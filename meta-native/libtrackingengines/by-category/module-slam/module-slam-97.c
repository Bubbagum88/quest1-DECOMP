// module-slam part 97 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00b0d824  FUN_00b0d824  [none]
//   00b0d9e8  FUN_00b0d9e8  [none]
//   00b0de2c  FUN_00b0de2c  [none]
//   00b0df2c  FUN_00b0df2c  [none]
//   00b0e008  FUN_00b0e008  [none]
//   00b0e354  FUN_00b0e354  [none]
//   00b0e3f8  FUN_00b0e3f8  [none]
//   00b198c8  FUN_00b198c8  [none]
//   00b19d50  FUN_00b19d50  [none]
//   00b1a400  FUN_00b1a400  [none]
//   00b1a860  FUN_00b1a860  [none]
//   00b1ae94  FUN_00b1ae94  [none]
//   00b1b2f0  FUN_00b1b2f0  [none]
//   00b1b838  FUN_00b1b838  [none]
//   00b1c5a4  FUN_00b1c5a4  [none]
//   00b1caac  FUN_00b1caac  [none]
//   00b1cfb0  FUN_00b1cfb0  [none]
//   00b1d334  FUN_00b1d334  [none]
//   00b1d424  FUN_00b1d424  [none]
//   00b1d6ac  FUN_00b1d6ac  [none]
//   00b1e660  FUN_00b1e660  [none]
//   00b1e804  FUN_00b1e804  [none]
//   00b1ed18  FUN_00b1ed18  [none]
//   00b1ee70  FUN_00b1ee70  [none]
//   00b1ef68  FUN_00b1ef68  [none]
//   00b1f0a0  FUN_00b1f0a0  [none]
//   00b1f418  FUN_00b1f418  [none]
//   00b1f550  FUN_00b1f550  [none]
//   00b1f6bc  FUN_00b1f6bc  [none]
//   00b1f70c  FUN_00b1f70c  [none]
//   00b1f814  FUN_00b1f814  [none]
//   00b1f97c  FUN_00b1f97c  [none]
//   00b1fae4  FUN_00b1fae4  [none]
//   00b1fc78  FUN_00b1fc78  [none]
//   00b1fe24  FUN_00b1fe24  [none]
//   00b20264  FUN_00b20264  [none]
//   00b20474  FUN_00b20474  [none]
//   00b20638  FUN_00b20638  [none]
//   00b209e4  FUN_00b209e4  [none]
//   00b20b30  FUN_00b20b30  [none]
//   00b20c7c  FUN_00b20c7c  [none]
//   00b20d6c  FUN_00b20d6c  [none]
//   00b20fa8  FUN_00b20fa8  [none]
//   00b21110  FUN_00b21110  [none]
//   00b21200  FUN_00b21200  [none]
//   00b214b4  FUN_00b214b4  [none]
//   00b216d0  FUN_00b216d0  [none]
//   00b217c0  FUN_00b217c0  [none]
//   00b21a00  FUN_00b21a00  [none]
//   00b21c08  FUN_00b21c08  [none]
//   00b21c88  FUN_00b21c88  [none]
//   00b21d90  FUN_00b21d90  [none]
//   00b21ee8  FUN_00b21ee8  [none]
//   00b221bc  FUN_00b221bc  [none]

// ==== 00b0d824  FUN_00b0d824  size=428

uint FUN_00b0d824(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  long *plVar10;
  uint uVar11;
  
  FUN_01910b30(param_1 + 0xc);
  if (*(ulong *)(param_1 + 0x50) < *(ulong *)(param_1 + 0x40)) {
                    /* try { // try from 00b0d854 to 00b0d857 has its CatchHandler @ 00b0d9d4 */
    uVar6 = FUN_0084afe8();
    uVar9 = (uint)uVar6;
    uVar1 = *(long *)(param_1 + 0x48) + *(long *)(param_1 + 0x50);
    *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
    uVar7 = 0;
    if (*(ulong *)(param_1 + 0x40) <= uVar1) {
      uVar7 = *(ulong *)(param_1 + 0x40);
    }
    puVar2 = (undefined8 *)(*(long *)(param_1 + 0x38) + (uVar1 - uVar7) * 0x10);
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    uVar11 = (uint)((ulong)uVar6 >> 8);
    if (*(long *)(param_1 + 0x58) == 0) {
      uVar9 = uVar9 | 2;
      uVar11 = uVar11 & 0xffffff;
    }
    else {
      *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + -1;
      uVar11 = uVar11 & 0xffffff;
    }
  }
  else {
                    /* try { // try from 00b0d8ac to 00b0d8af has its CatchHandler @ 00b0d9d0 */
    uVar6 = FUN_0084afe8();
    iVar5 = *(int *)(param_1 + 8);
    uVar11 = (uint)((ulong)uVar6 >> 8);
    uVar9 = (uint)uVar6;
    if (iVar5 == 0) {
      lVar8 = *(long *)(param_1 + 0x38);
      uVar7 = (*(long *)(param_1 + 0x50) + *(long *)(param_1 + 0x48)) - 1;
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar7) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      uVar6 = *param_2;
      uVar4 = param_2[1];
      *param_2 = 0;
      param_2[1] = 0;
      puVar2 = (undefined8 *)(lVar8 + (uVar7 - uVar1) * 0x10);
      plVar10 = (long *)puVar2[1];
      *puVar2 = uVar6;
      puVar2[1] = uVar4;
      if ((plVar10 != (long *)0x0) &&
         (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar8 == 0)) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        FUN_01910a4c(plVar10);
      }
    }
    else if (iVar5 == 1) {
      uVar7 = *(ulong *)(param_1 + 0x40);
      uVar3 = *(ulong *)(param_1 + 0x48);
      lVar8 = *(long *)(param_1 + 0x38);
      uVar6 = *param_2;
      uVar4 = param_2[1];
      *param_2 = 0;
      param_2[1] = 0;
      uVar1 = 0;
      if (uVar7 <= uVar3) {
        uVar1 = uVar7;
      }
      puVar2 = (undefined8 *)(lVar8 + (uVar3 - uVar1) * 0x10);
      plVar10 = (long *)puVar2[1];
      *puVar2 = uVar6;
      puVar2[1] = uVar4;
      if ((plVar10 != (long *)0x0) &&
         (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar8 == 0)) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        FUN_01910a4c(plVar10);
      }
      uVar1 = *(long *)(param_1 + 0x48) + 1;
      uVar7 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar1) {
        uVar7 = *(ulong *)(param_1 + 0x40);
      }
      *(ulong *)(param_1 + 0x48) = uVar1 - uVar7;
    }
    else if (iVar5 == 2) {
      uVar9 = uVar9 | 1;
    }
  }
  FUN_01910b6c(param_1 + 0xc);
  return uVar9 & 0xff | uVar11 << 8;
}


// ==== 00b0d9e8  FUN_00b0d9e8  size=948

void FUN_00b0d9e8(undefined8 *param_1,long param_2,long param_3)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  void *pvVar11;
  long lVar12;
  long lVar13;
  void *pvVar14;
  
  puVar2 = PTR_DAT_01997970;
  lVar5 = param_1[2];
  pvVar11 = (void *)*param_1;
  lVar12 = param_3 - param_2;
  uVar9 = lVar12 >> 5;
  if ((ulong)(lVar5 - (long)pvVar11 >> 5) < uVar9) {
    if (pvVar11 != (void *)0x0) {
      pvVar14 = (void *)param_1[1];
      pvVar4 = pvVar11;
      if (pvVar14 != pvVar11) {
        do {
          if (*(long *)((long)pvVar14 + -0x18) != 0) {
            FUN_0192a790(0xffffffff,puVar2 + (long)*(int *)((long)pvVar14 + -8) * 4);
          }
          plVar8 = *(long **)((long)pvVar14 + -0x10);
          pvVar14 = (void *)((long)pvVar14 + -0x20);
          if ((plVar8 != (long *)0x0) &&
             (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar5 == 0)) {
            (**(code **)(*plVar8 + 0x10))(plVar8);
            FUN_01910a4c(plVar8);
          }
        } while (pvVar11 != pvVar14);
        pvVar4 = (void *)*param_1;
      }
      param_1[1] = pvVar11;
      free(pvVar4);
      lVar5 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (lVar12 < 0) {
LAB_00b0dd94:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    if (uVar9 <= (ulong)(lVar5 >> 4)) {
      uVar9 = lVar5 >> 4;
    }
    if (0x3fffffffffffffe < (ulong)(lVar5 >> 5)) {
      uVar9 = 0x7ffffffffffffff;
    }
    if (uVar9 >> 0x3b != 0) goto LAB_00b0dd94;
    pvVar14 = (void *)FUN_0068b3fc(uVar9 * 0x20);
    *param_1 = pvVar14;
    param_1[1] = pvVar14;
    param_1[2] = (void *)((long)pvVar14 + uVar9 * 0x20);
    puVar2 = PTR_DAT_01997970;
    if (param_2 == param_3) goto LAB_00b0dd70;
    lVar5 = 0;
    do {
      lVar13 = param_2 + lVar5;
      lVar3 = *(long *)(lVar13 + 8);
      lVar10 = *(long *)(lVar13 + 0x10);
      iVar1 = *(int *)(lVar13 + 0x18);
      if (lVar10 != 0) {
        FUN_0192a820(1,lVar10 + 8);
      }
      *(long *)((long)pvVar14 + lVar5 + 8) = lVar3;
      *(long *)((long)pvVar14 + lVar5 + 0x10) = lVar10;
      *(int *)((long)pvVar14 + lVar5 + 0x18) = iVar1;
      if (lVar3 != 0) {
        FUN_0192a790(1,puVar2 + (long)iVar1 * 4);
      }
      lVar5 = lVar5 + 0x20;
    } while (lVar12 != lVar5);
  }
  else {
    lVar12 = param_1[1];
    uVar7 = lVar12 - (long)pvVar11;
    lVar5 = param_2 + uVar7;
    if (uVar9 <= (ulong)((long)uVar7 >> 5)) {
      lVar5 = param_3;
    }
    pvVar4 = pvVar11;
    if (lVar5 != param_2) {
      lVar13 = 0;
      do {
        lVar3 = param_2 + lVar13;
        iVar1 = *(int *)(lVar3 + 0x18);
        if (*(long *)((long)pvVar11 + lVar13 + 8) != 0) {
          FUN_0192a790(0xffffffff,puVar2 + (long)*(int *)((long)pvVar11 + lVar13 + 0x18) * 4);
        }
        lVar10 = *(long *)(lVar3 + 8);
        lVar3 = *(long *)(lVar3 + 0x10);
        if (lVar3 != 0) {
          FUN_0192a820(1,lVar3 + 8);
        }
        *(long *)((long)pvVar11 + lVar13 + 8) = lVar10;
        plVar8 = *(long **)((long)pvVar11 + lVar13 + 0x10);
        *(long *)((long)pvVar11 + lVar13 + 0x10) = lVar3;
        if (plVar8 != (long *)0x0) {
          lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
          if (lVar3 == 0) {
            (**(code **)(*plVar8 + 0x10))(plVar8);
            FUN_01910a4c(plVar8);
          }
          lVar10 = *(long *)((long)pvVar11 + lVar13 + 8);
        }
        *(int *)((long)pvVar11 + lVar13 + 0x18) = iVar1;
        if (lVar10 != 0) {
          FUN_0192a790(1,puVar2 + (long)iVar1 * 4);
        }
        lVar13 = lVar13 + 0x20;
      } while (lVar5 - param_2 != lVar13);
      pvVar4 = (void *)((long)pvVar11 + lVar13);
    }
    puVar2 = PTR_DAT_01997970;
    pvVar14 = (void *)param_1[1];
    if (uVar9 <= (ulong)((long)uVar7 >> 5)) {
      while (pvVar14 != pvVar4) {
        if (*(long *)((long)pvVar14 + -0x18) != 0) {
          FUN_0192a790(0xffffffff,puVar2 + (long)*(int *)((long)pvVar14 + -8) * 4);
        }
        plVar8 = *(long **)((long)pvVar14 + -0x10);
        pvVar14 = (void *)((long)pvVar14 + -0x20);
        if ((plVar8 != (long *)0x0) &&
           (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar5 == 0)) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_01910a4c(plVar8);
        }
      }
      param_1[1] = pvVar4;
      return;
    }
    if (lVar5 == param_3) goto LAB_00b0dd70;
    uVar9 = uVar7;
    if ((long)uVar7 < 0) {
      uVar9 = 0xffffffffffffffff;
    }
    uVar6 = (long)pvVar11 - lVar12;
    if (0 < (long)uVar9) {
      uVar9 = 1;
    }
    if ((long)uVar6 <= (long)uVar7) {
      uVar6 = uVar7;
    }
    lVar5 = 0;
    do {
      lVar12 = param_2 + uVar7 + lVar5;
      lVar13 = *(long *)(lVar12 + 8);
      lVar3 = *(long *)(lVar12 + 0x10);
      iVar1 = *(int *)(lVar12 + 0x18);
      if (lVar3 != 0) {
        FUN_0192a820(1,lVar3 + 8);
      }
      *(long *)((long)pvVar14 + lVar5 + 8) = lVar13;
      *(long *)((long)pvVar14 + lVar5 + 0x10) = lVar3;
      *(int *)((long)pvVar14 + lVar5 + 0x18) = iVar1;
      if (lVar13 != 0) {
        FUN_0192a790(1,puVar2 + (long)iVar1 * 4);
      }
      lVar5 = lVar5 + 0x20;
    } while ((param_3 + uVar9 * (uVar6 >> 5) * -0x20) - param_2 != lVar5);
  }
  pvVar14 = (void *)((long)pvVar14 + lVar5);
LAB_00b0dd70:
  param_1[1] = pvVar14;
  return;
}


// ==== 00b0de2c  FUN_00b0de2c  size=200

void FUN_00b0de2c(undefined8 *param_1,int param_2)

{
  void *pvVar1;
  void *__s;
  size_t __n;
  long lVar2;
  
  lVar2 = (long)param_2;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = lVar2;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  if (param_2 == 0) {
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    return;
  }
  if (-1 < param_2) {
    __n = lVar2 * 0x20;
                    /* try { // try from 00b0de68 to 00b0de6f has its CatchHandler @ 00b0df04 */
    pvVar1 = (void *)FUN_0068b3fc(__n);
    param_1[8] = pvVar1;
    param_1[10] = (void *)((long)pvVar1 + lVar2 * 0x20);
    memset(pvVar1,0,__n);
    param_1[9] = (void *)(__n + (long)pvVar1);
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xb] = 0;
                    /* try { // try from 00b0dea0 to 00b0dea7 has its CatchHandler @ 00b0def4 */
    __s = (void *)FUN_0068b3fc(lVar2 << 2);
    pvVar1 = (void *)((long)__s + lVar2 * 4);
    param_1[0xb] = __s;
    param_1[0xd] = pvVar1;
    memset(__s,0xff,lVar2 << 2);
    param_1[0xc] = pvVar1;
    return;
  }
                    /* try { // try from 00b0deec to 00b0def3 has its CatchHandler @ 00b0df04 */
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1 + 8);
}


// ==== 00b0df2c  FUN_00b0df2c  size=220

void FUN_00b0df2c(long param_1)

{
  void *__s;
  ulong uVar1;
  ulong uVar2;
  
  FUN_01910b30();
  if (*(long *)(param_1 + 0x28) != 0) {
    __s = *(void **)(param_1 + 0x58);
    uVar1 = 0;
    do {
      if (-1 < *(int *)((long)__s + uVar1 * 4)) {
        uVar2 = *(ulong *)(param_1 + 0x38);
        if (uVar1 <= uVar2) goto LAB_00b0dfd0;
        goto LAB_00b0df78;
      }
      uVar2 = *(ulong *)(param_1 + 0x38);
      uVar1 = uVar1 + 1;
    } while (uVar1 <= uVar2);
    if (uVar1 <= uVar2) {
LAB_00b0dfd0:
      do {
        if (-1 < *(int *)((long)__s + uVar1 * 4)) {
          *(undefined4 *)((long)__s + uVar1 * 4) = 0xffffffff;
          uVar2 = *(ulong *)(param_1 + 0x38);
          *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + -1;
          if (uVar2 != 0) {
            do {
              if (-1 < *(int *)(*(long *)(param_1 + 0x58) + uVar2 * 4)) break;
              uVar2 = uVar2 - 1;
              *(ulong *)(param_1 + 0x38) = uVar2;
            } while (uVar2 != 0);
          }
        }
        __s = *(void **)(param_1 + 0x58);
        uVar1 = uVar1 + 1;
      } while (uVar1 <= uVar2);
    }
LAB_00b0df78:
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    uVar1 = *(long *)(param_1 + 0x60) - (long)__s;
    if (0 < (long)uVar1) {
      uVar1 = uVar1 >> 2;
      memset(__s,0xff,(uVar1 - (uVar1 != 0)) * 4 + 4);
    }
  }
  FUN_01910b6c(param_1);
  return;
}


// ==== 00b0e008  FUN_00b0e008  size=812

undefined4 FUN_00b0e008(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong *puVar5;
  undefined4 uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  undefined8 local_68;
  undefined8 local_60;
  undefined2 local_54;
  undefined1 local_52;
  undefined8 local_48;
  
  FUN_01910b30();
  uVar11 = 0;
  do {
    if (-1 < *(int *)(*(long *)(param_1 + 0x58) + uVar11 * 4)) {
      if (uVar11 != *(long *)(param_1 + 0x38) + 1U) goto LAB_00b0e0d0;
      goto LAB_00b0e070;
    }
    uVar11 = uVar11 + 1;
  } while (uVar11 <= *(ulong *)(param_1 + 0x38));
  if (uVar11 != *(ulong *)(param_1 + 0x38) + 1) {
LAB_00b0e0d0:
    do {
      local_48 = *(ulong *)(*(long *)(param_1 + 0x40) + uVar11 * 0x20);
                    /* try { // try from 00b0e0e0 to 00b0e0eb has its CatchHandler @ 00b0e340 */
      uVar7 = FUN_00b8c5a8(param_3,&local_48);
      uVar8 = *(ulong *)(param_1 + 0x38);
      if ((uVar7 & 1) == 0) {
        uVar7 = uVar8 + 1;
        if (uVar11 != uVar7) {
          lVar9 = (long)*(int *)(*(long *)(param_1 + 0x40) + uVar11 * 0x20);
          if (-1 < *(int *)(*(long *)(param_1 + 0x58) + lVar9 * 4)) {
            *(undefined4 *)(*(long *)(param_1 + 0x58) + lVar9 * 4) = 0xffffffff;
            uVar8 = *(ulong *)(param_1 + 0x38);
            *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + -1;
            if (uVar8 != 0) {
              do {
                if (-1 < *(int *)(*(long *)(param_1 + 0x58) + uVar8 * 4)) break;
                uVar8 = uVar8 - 1;
                *(ulong *)(param_1 + 0x38) = uVar8;
              } while (uVar8 != 0);
            }
          }
          do {
            uVar11 = uVar11 + 1;
            if (uVar8 < uVar11) break;
          } while (*(int *)(*(long *)(param_1 + 0x58) + uVar11 * 4) < 0);
          goto LAB_00b0e0bc;
        }
      }
      else {
        do {
          uVar11 = uVar11 + 1;
          if (uVar8 < uVar11) break;
        } while (*(int *)(*(long *)(param_1 + 0x58) + uVar11 * 4) < 0);
LAB_00b0e0bc:
        uVar7 = uVar8 + 1;
        if (uVar7 < uVar11) {
          uVar11 = uVar8 + 1;
        }
      }
    } while (uVar11 != uVar7);
  }
LAB_00b0e070:
  uVar2 = *(uint *)(param_3 + 4);
  if (*(int *)(param_3 + 0xc) == 0) {
    uVar11 = (ulong)(uVar2 + 1);
LAB_00b0e18c:
    if (uVar2 + 1 == (int)uVar11) goto LAB_00b0e198;
  }
  else if ((int)uVar2 < 1) {
    uVar11 = 0;
    if (uVar2 == 0xffffffff) goto LAB_00b0e198;
  }
  else {
    uVar11 = 0;
    do {
      if (-1 < *(int *)(*(long *)(param_3 + 0x10) + uVar11 * 4)) goto LAB_00b0e18c;
      uVar11 = uVar11 + 1;
    } while (uVar2 != uVar11);
    uVar11 = (ulong)uVar2;
    if (uVar2 + 1 == uVar2) goto LAB_00b0e198;
  }
  lVar9 = *(long *)(param_3 + 0x10);
  do {
    local_48 = uVar11 & 0xffffffff;
    uVar8 = -(local_48 >> 0x1f) & 0xfffffffc00000000 | local_48 << 2;
    uVar3 = *(uint *)(lVar9 + uVar8);
    iVar12 = (int)uVar11;
    local_48 = local_48 | (ulong)uVar3 << 0x20;
    if (*(uint *)(*(long *)(param_1 + 0x58) + uVar8) == uVar3) {
                    /* try { // try from 00b0e224 to 00b0e22f has its CatchHandler @ 00b0e338 */
      uVar6 = FUN_00b8c5e0(param_3,&local_48);
      *(undefined4 *)(*(long *)(param_1 + 0x40) + (long)(int)local_48 * 0x20 + 0x1c) = uVar6;
    }
    else {
      local_68 = 0xffffffffffffffff;
                    /* try { // try from 00b0e250 to 00b0e25f has its CatchHandler @ 00b0e33c */
      local_60 = *(undefined8 *)(*(long *)(param_3 + 0x5b8) + (long)iVar12 * 0x1e0);
      FUN_00cba174(param_2,&local_60,&local_68);
                    /* try { // try from 00b0e268 to 00b0e273 has its CatchHandler @ 00b0e334 */
      iVar10 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))((long *)(param_2 + 0x2b0),&local_68)
      ;
      puVar5 = (ulong *)(*(long *)(param_2 + 0x360) + (long)iVar10 * 0xc0);
      uVar7 = puVar5[1];
      uVar8 = *puVar5;
                    /* try { // try from 00b0e284 to 00b0e28f has its CatchHandler @ 00b0e33c */
      uVar6 = FUN_00b8c5e0(param_3,&local_48);
      uVar11 = (ulong)(int)local_48;
      if (*(int *)(*(long *)(param_1 + 0x58) + uVar11 * 4) < 1) {
        uVar1 = uVar11;
        if (uVar11 <= *(ulong *)(param_1 + 0x38)) {
          uVar1 = *(ulong *)(param_1 + 0x38);
        }
        *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + 1;
        *(ulong *)(param_1 + 0x38) = uVar1;
      }
      puVar5 = (ulong *)(*(long *)(param_1 + 0x40) + uVar11 * 0x20);
      *puVar5 = local_48;
      puVar5[2] = uVar7;
      puVar5[1] = uVar8;
      *(undefined1 *)(puVar5 + 3) = 0;
      *(undefined4 *)((long)puVar5 + 0x1c) = uVar6;
      *(undefined1 *)((long)puVar5 + 0x1b) = local_52;
      *(undefined2 *)((long)puVar5 + 0x19) = local_54;
      *(undefined4 *)(*(long *)(param_1 + 0x58) + uVar11 * 4) = local_48._4_4_;
    }
    iVar4 = *(int *)(param_3 + 4);
    lVar9 = *(long *)(param_3 + 0x10);
    iVar10 = iVar4;
    if ((long)iVar4 <= (long)iVar12) {
      iVar10 = iVar12;
    }
    iVar10 = iVar10 + 1;
    uVar8 = (long)iVar12 + 1;
    do {
      uVar11 = uVar8;
      if ((long)iVar4 <= (long)(uVar11 - 1)) goto LAB_00b0e1ec;
      uVar8 = uVar11 + 1;
    } while (*(int *)(lVar9 + uVar11 * 4) < 0);
    iVar10 = (int)(uVar11 + 1) + -1;
LAB_00b0e1ec:
  } while (uVar2 + 1 != iVar10);
LAB_00b0e198:
  uVar6 = *(undefined4 *)(param_1 + 0x30);
  FUN_01910b6c(param_1);
  return uVar6;
}


// ==== 00b0e354  FUN_00b0e354  size=100

undefined1  [16] FUN_00b0e354(long param_1,ulong param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  FUN_01910b30();
  if (*(int *)(*(long *)(param_1 + 0x58) +
              (-(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2)) ==
      (int)(param_2 >> 0x20)) {
    lVar1 = *(long *)(param_1 + 0x40) + (long)(int)param_2 * 0x20;
    uVar2 = *(undefined8 *)(lVar1 + 8);
    uVar3 = *(undefined8 *)(lVar1 + 0x10);
  }
  else {
    uVar2 = 0;
    uVar3 = 0;
  }
  FUN_01910b6c(param_1);
  auVar4._8_8_ = uVar3;
  auVar4._0_8_ = uVar2;
  return auVar4;
}


// ==== 00b0e3f8  FUN_00b0e3f8  size=716

byte FUN_00b0e3f8(char *param_1,long param_2,long *param_3,long param_4,int *param_5)

{
  char cVar1;
  ulong uVar2;
  undefined *puVar3;
  uint uVar4;
  ulong uVar5;
  byte bVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  long *plVar10;
  double dVar11;
  double dVar12;
  
  dVar11 = *(double *)(PTR_DAT_0199c6f0 + 0x10);
  if (*param_5 == 1) {
    if (2 < (*(uint *)(PTR_PTR_0199c6e0 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199c6e0,*(undefined8 *)(PTR_PTR_0199c6e0 + 8),
                         "Relocalized into new context, starting mapper validation.",0x39);
    }
    uVar7 = *(undefined8 *)(param_2 + 0x28);
    *param_1 = '\x01';
    *(undefined8 *)(param_1 + 8) = uVar7;
LAB_00b0e480:
    puVar3 = PTR_DAT_0199c6f8;
    dVar12 = (double)(*(long *)(param_2 + 0x28) - *(long *)(param_1 + 8)) / 1000000000.0;
    if (*(double *)(PTR_DAT_0199c6f8 + 0x10) <= dVar12) {
      bVar6 = 1;
      cVar1 = *param_1;
    }
    else {
      if (2 < (*(uint *)(PTR_PTR_0199c6e0 + 0x10) & 0xf)) {
        uVar5 = FUN_0192a820(1,&DAT_019acf78);
        uVar2 = 0;
        if (DAT_019acf80 != 0) {
          uVar2 = uVar5 / DAT_019acf80;
        }
        if (uVar5 == uVar2 * DAT_019acf80) {
          FUN_006e05c4(*(double *)(puVar3 + 0x10) - dVar12,PTR_PTR_0199c6e0,3,
                       "Pausing map building until validation is complete. {} seconds remaining",
                       0x47);
        }
      }
      bVar6 = 0;
      cVar1 = *param_1;
    }
    if (((cVar1 == '\0') ||
        ((double)(*(long *)(param_2 + 0x28) - *(long *)(param_1 + 8)) / 1000000000.0 <=
         dVar11 + -1.0)) ||
       ((ulong)(long)*(int *)(PTR_DAT_0199c700 + 0x10) <=
        (ulong)((*(long *)(param_2 + 0x670) - *(long *)(param_2 + 0x668) >> 2) +
               (*(long *)(param_2 + 0x60) - *(long *)(param_2 + 0x58) >> 3)))) goto LAB_00b0e5d4;
    if ((PTR_PTR_0199c6e0[0x10] & 0xe) != 0) {
      FUN_0069c7cc(PTR_PTR_0199c6e0,2,"Too few visible points: {}. Stopping validation.",0x30);
    }
    *param_1 = '\0';
  }
  else if (*param_1 != '\0') goto LAB_00b0e480;
  bVar6 = 1;
LAB_00b0e5d4:
  if (*(long *)(param_4 + 0x18) == 0) {
    if (*(long *)(param_4 + 0x48) == 0) {
      if (*(long *)(param_4 + 0x78) == 0) {
        if (*(long *)(param_4 + 0xa8) == 0) {
          return 0;
        }
        uVar8 = 3;
      }
      else {
        uVar8 = 2;
      }
    }
    else {
      uVar8 = 1;
    }
  }
  else {
    uVar8 = 0;
  }
  do {
    plVar10 = *(long **)(param_4 + (long)(int)uVar8 * 0x30 + 0x18);
    if (((plVar10 != (long *)0x0) && (*(char *)(param_4 + (long)(int)uVar8 * 0x30 + 0x28) != '\0'))
       && ((*plVar10 == *param_3 && (plVar10[1] == param_3[1])))) {
      return bVar6 ^ 1 | PTR_DAT_0199c708[0x10] & 1;
    }
    uVar9 = 4;
    if (4 < uVar8 + 1) {
      uVar9 = uVar8 + 1;
    }
    do {
      uVar4 = uVar9;
      if (uVar9 - 1 == uVar8) break;
      uVar8 = uVar8 + 1;
      uVar4 = uVar8;
    } while (*(long *)(param_4 + (ulong)uVar8 * 0x30 + 0x18) == 0);
    uVar8 = uVar4;
    if (uVar8 == 4) {
      return 0;
    }
  } while( true );
}


// ==== 00b198c8  FUN_00b198c8  size=1112

int FUN_00b198c8(long param_1,undefined8 param_2,int param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  int *piVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ushort *__s;
  ulong uVar10;
  ushort *puVar11;
  ushort *puVar12;
  ulong uVar13;
  ulong uVar14;
  int *piVar15;
  size_t __n;
  long lVar16;
  ushort *puVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int local_78 [2];
  uint local_70 [2];
  int local_68 [2];
  
  uVar8 = *(uint *)(param_1 + 0x21c);
  if (uVar8 == 0) {
    puVar17 = (ushort *)0x0;
    __s = (ushort *)0x0;
  }
  else {
    __n = (ulong)uVar8 * 2;
    __s = (ushort *)FUN_0068b3fc(__n);
    memset(__s,0,__n);
    puVar17 = __s + uVar8;
  }
                    /* try { // try from 00b19930 to 00b1993f has its CatchHandler @ 00b19d20 */
  iVar7 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0,param_2);
  puVar5 = PTR_DAT_0199a4c0;
  piVar15 = (int *)(*(long *)(param_1 + 0x290) + (long)iVar7 * 0x150 + 0xac);
  if (((*PTR_DAT_0199a4b8 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199a4b8), iVar7 != 0)) {
    *(undefined4 *)puVar5 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199a4b8);
  }
  puVar6 = PTR_DAT_0199ad30;
  iVar7 = *piVar15;
  if (iVar7 != *(int *)puVar5) {
    plVar1 = (long *)(param_1 + 0x680);
    plVar2 = (long *)(param_1 + 0x6f0);
    plVar3 = (long *)(param_1 + 0x3f0);
    do {
                    /* try { // try from 00b199f8 to 00b19a03 has its CatchHandler @ 00b19d30 */
      local_68[0] = iVar7;
      uVar10 = (**(code **)(*plVar1 + 0x38))(plVar1,local_68);
      uVar8 = (uint)uVar10;
      if (((-1 < (int)uVar8) && (uVar8 < *(uint *)(param_1 + 0x6bc))) &&
         ((*(ulong *)(*(long *)(param_1 + 0x6a0) + (ulong)(uVar8 >> 6) * 8) >> (uVar10 & 0x3f) & 1)
          != 0)) {
                    /* try { // try from 00b19a30 to 00b19a3b has its CatchHandler @ 00b19d28 */
        uVar10 = (**(code **)(*plVar1 + 0x38))(plVar1,local_68);
        local_70[0] = *(uint *)(*(long *)(param_1 + 0x6d8) +
                               (-(uVar10 >> 0x1f & 1) & 0xfffffff800000000 |
                               (uVar10 & 0xffffffff) << 3)) & 0x7fffffff;
                    /* try { // try from 00b19a5c to 00b19a67 has its CatchHandler @ 00b19d24 */
        iVar7 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x38))((long *)(param_1 + 0x5f0),local_70)
        ;
        lVar16 = *(long *)(param_1 + 0x668);
        if (((*PTR_DAT_0199ad28 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199ad28), iVar9 != 0))
        {
          *(undefined4 *)puVar6 = 0xffffffff;
          FUN_01921464(PTR_DAT_0199ad28);
        }
        for (piVar18 = (int *)(lVar16 + (long)iVar7 * 0xb0 + 0x90); *piVar18 != *(int *)puVar6;
            piVar18 = (int *)(*(long *)(param_1 + 0x730) + (long)*piVar18 * 4)) {
                    /* try { // try from 00b19ab8 to 00b19ae7 has its CatchHandler @ 00b19d38 */
          local_78[0] = *piVar18;
          iVar7 = (**(code **)(*plVar2 + 0x38))(plVar2,local_78);
          lVar16 = *(long *)(param_1 + 0x790);
          piVar4 = (int *)(lVar16 + (long)iVar7 * 0x40 + 0x34);
          uVar10 = (**(code **)(*plVar3 + 0x30))(plVar3,piVar4);
          uVar8 = (uint)uVar10;
          if (((-1 < (int)uVar8) && (uVar8 < *(uint *)(param_1 + 0x42c))) &&
             (((*(ulong *)(*(long *)(param_1 + 0x410) + (ulong)(uVar8 >> 6) * 8) >> (uVar10 & 0x3f)
               & 1) != 0 &&
              (*(int *)(*(long *)(param_1 + 0x430) + (long)*piVar4 * 4) ==
               *(int *)(lVar16 + (long)iVar7 * 0x40 + 0x38))))) {
                    /* try { // try from 00b19b30 to 00b19b5b has its CatchHandler @ 00b19d34 */
            iVar7 = (**(code **)(*plVar2 + 0x38))(plVar2,local_78);
            iVar7 = (**(code **)(*plVar3 + 0x30))
                              (plVar3,*(long *)(param_1 + 0x790) + (long)iVar7 * 0x40 + 0x34);
            lVar16 = *(long *)(param_1 + 0x460);
            piVar4 = (int *)(lVar16 + (long)iVar7 * 0x120 + 0x30);
                    /* try { // try from 00b19b80 to 00b19b87 has its CatchHandler @ 00b19d2c */
            uVar10 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))
                               ((long *)(param_1 + 0x1e0),piVar4);
            uVar8 = (uint)uVar10;
            if ((((-1 < (int)uVar8) && (uVar8 < *(uint *)(param_1 + 0x21c))) &&
                ((*(ulong *)(*(long *)(param_1 + 0x200) + (ulong)(uVar8 >> 6) * 8) >>
                  (uVar10 & 0x3f) & 1) != 0)) &&
               (*(int *)(*(long *)(param_1 + 0x220) + (long)*piVar4 * 4) ==
                *(int *)(lVar16 + (long)iVar7 * 0x120 + 0x34))) {
              iVar7 = *(int *)(*(long *)(param_1 + 0x460) + (long)iVar7 * 0x120 + 0x30);
              __s[iVar7] = __s[iVar7] + 1;
            }
          }
        }
      }
      piVar15 = (int *)(*(long *)(param_1 + 0x6c0) + (long)*piVar15 * 4);
      iVar7 = *piVar15;
    } while (iVar7 != *(int *)puVar5);
  }
  if (__s == puVar17) {
    iVar7 = 0;
  }
  else {
    uVar10 = (long)puVar17 + (-2 - (long)__s);
    if (uVar10 < 6) {
      iVar7 = 0;
      puVar11 = __s;
    }
    else {
      uVar10 = (uVar10 >> 1) + 1;
      uVar13 = uVar10 & 0xfffffffffffffffc;
      puVar12 = __s + 2;
      iVar7 = 0;
      iVar9 = 0;
      puVar11 = __s + uVar13;
      iVar19 = 0;
      iVar20 = 0;
      uVar14 = uVar13;
      do {
        uVar14 = uVar14 - 4;
        iVar7 = iVar7 + (uint)(-(param_3 < (int)(uint)puVar12[-2]) & 1);
        iVar9 = iVar9 + (uint)(-(param_3 < (int)(uint)puVar12[-1]) & 1);
        iVar19 = iVar19 + (uint)(-(param_3 < (int)(uint)*puVar12) & 1);
        iVar20 = iVar20 + (uint)(-(param_3 < (int)(uint)puVar12[1]) & 1);
        puVar12 = puVar12 + 4;
      } while (uVar14 != 0);
      iVar7 = iVar19 + iVar7 + iVar20 + iVar9;
      if (uVar10 == uVar13) goto LAB_00b19ccc;
    }
    do {
      puVar12 = puVar11 + 1;
      if (param_3 < (int)(uint)*puVar11) {
        iVar7 = iVar7 + 1;
      }
      puVar11 = puVar12;
    } while (puVar17 != puVar12);
  }
LAB_00b19ccc:
  if (__s != (ushort *)0x0) {
    free(__s);
  }
  return iVar7;
}


// ==== 00b19d50  FUN_00b19d50  size=1452

void FUN_00b19d50(undefined8 param_1,long *param_2,long param_3,undefined8 param_4)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  code *pcVar16;
  undefined8 uVar17;
  undefined8 local_1c8;
  undefined8 local_1c0;
  int local_1b8;
  int iStack_1b4;
  uint local_1b0;
  int iStack_1ac;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  undefined8 *local_198;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined1 local_f0 [8];
  undefined4 local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  plVar1 = param_2 + 0x3c;
  iVar7 = (**(code **)(param_2[0x3c] + 0x30))(plVar1,param_3 + 0x9c);
  lVar15 = param_2[0x52] + (long)iVar7 * 0x150;
  iVar7 = *(int *)(lVar15 + 0x70);
  iVar2 = *(int *)(lVar15 + 0x74);
  local_1a8 = (undefined8 *)0x0;
  local_1a0 = (undefined8 *)0x0;
  local_198 = (undefined8 *)0x0;
  uVar11 = *(uint *)((long)param_2 + 0x3c);
  if (uVar11 != 0) {
                    /* try { // try from 00b19dc0 to 00b19dc3 has its CatchHandler @ 00b1a308 */
    local_1a0 = (undefined8 *)FUN_0068b3fc((ulong)uVar11 << 5);
    local_198 = local_1a0 + (ulong)uVar11 * 4;
  }
  local_1a8 = local_1a0;
                    /* try { // try from 00b19dd4 to 00b19e27 has its CatchHandler @ 00b1a30c */
  uVar8 = FUN_016deb68(param_2[0xc]);
  plVar13 = (long *)param_2[0x12];
  lVar15 = param_2[0xc];
  if (plVar13 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_2 + 0xe == plVar13) {
    local_120[0] = &local_140;
    (**(code **)(*plVar13 + 0x18))(plVar13,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar13 + 0x10))();
  }
  FUN_007da144(local_f0,uVar8,lVar15,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00b19e64:
    (*pcVar16)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar16 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00b19e64;
  }
  local_140 = local_f0._0_4_;
  uStack_13c = local_f0._4_4_;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 00b19ea0 to 00b19ecb has its CatchHandler @ 00b1a300 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar8 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
  }
  else {
                    /* try { // try from 00b19ef4 to 00b19f1f has its CatchHandler @ 00b1a2fc */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007da144(local_190,uVar8,local_e0,local_a0);
  if (local_a0 == local_80) {
    pcVar16 = *(code **)(*local_80 + 0x20);
LAB_00b19f5c:
    (*pcVar16)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar16 = *(code **)(*local_80 + 0x28);
    goto LAB_00b19f5c;
  }
  if (local_140 != local_190[0]) {
    do {
      local_a0[0] = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 00b19fc4 to 00b19fef has its CatchHandler @ 00b1a334 */
      iVar9 = (**(code **)(*param_2 + 0x30))(param_2,local_a0);
      iVar9 = (**(code **)(param_2[0x3c] + 0x30))(plVar1,param_2[0x14] + (long)iVar9 * 0xd0 + 0x80);
                    /* try { // try from 00b1a000 to 00b1a067 has its CatchHandler @ 00b1a338 */
      local_1b8 = iVar7;
      iStack_1b4 = iVar2;
      iVar10 = (**(code **)(*param_2 + 0x30))(param_2,local_a0);
      iVar10 = (**(code **)(param_2[0x3c] + 0x30))
                         (plVar1,param_2[0x14] + (long)iVar10 * 0xd0 + 0x80);
      local_1c0 = *(undefined8 *)(param_2[0x52] + (long)iVar10 * 0x150 + 0x70);
      FUN_00cba9e4(&local_1b0,param_2,&local_1b8,&local_1c0);
      uVar14 = (**(code **)(param_2[0x56] + 0x38))(param_2 + 0x56,&local_1b0);
      uVar11 = (uint)uVar14;
      if ((((-1 < (int)uVar11) && (uVar11 < *(uint *)((long)param_2 + 0x2ec))) &&
          ((*(ulong *)(param_2[0x5a] + (ulong)(uVar11 >> 6) * 8) >> (uVar14 & 0x3f) & 1) != 0)) &&
         (*(int *)(param_2[0x5e] + (long)(int)local_1b0 * 4) == iStack_1ac)) {
        lVar15 = param_2[0x52] + (long)iVar9 * 0x150;
        iVar10 = *(int *)(lVar15 + 0x70);
        iVar3 = *(int *)(lVar15 + 0x74);
        if (local_1a0 < local_198) {
          *local_1a0 = 0;
          local_1a0[1] = 0;
          *(undefined8 *)((long)local_1a0 + 4) = 0xffffffffffffffff;
          local_1a0[2] = 0;
          local_1a0[3] = 0;
          local_1a0 = local_1a0 + 4;
        }
        else {
                    /* try { // try from 00b1a0dc to 00b1a0e3 has its CatchHandler @ 00b1a304 */
          FUN_00b1d334(&local_1a8);
        }
        puVar6 = local_1a0;
                    /* try { // try from 00b1a0f0 to 00b1a0fb has its CatchHandler @ 00b1a324 */
        iVar12 = (**(code **)(*param_2 + 0x30))(param_2,local_a0);
        puVar4 = (undefined8 *)(param_2[0x14] + (long)iVar12 * 0xd0);
        uVar17 = *puVar4;
        puVar6[-1] = puVar4[1];
        puVar6[-2] = uVar17;
        *(bool *)(puVar6 + -4) = iVar10 == iVar7 && iVar3 == iVar2;
        *(undefined4 *)((long)puVar6 + -0x1c) =
             *(undefined4 *)(param_2[0x52] + (long)iVar9 * 0x150 + 0xb0);
                    /* try { // try from 00b1a144 to 00b1a173 has its CatchHandler @ 00b1a328 */
        iVar9 = (**(code **)(*param_2 + 0x30))(param_2,local_a0);
        local_1c8 = *(undefined8 *)(param_2[0x14] + (long)iVar9 * 0xd0 + 0x80);
        uVar8 = FUN_00b198c8(param_2,&local_1c8,3);
        *(undefined4 *)(puVar6 + -3) = uVar8;
                    /* try { // try from 00b1a180 to 00b1a18b has its CatchHandler @ 00b1a320 */
        iVar9 = (**(code **)(*param_2 + 0x30))(param_2,local_a0);
        *(undefined1 *)((long)puVar6 + -0x1e) =
             *(undefined1 *)(param_2[0x14] + (long)iVar9 * 0xd0 + 0xc1);
                    /* try { // try from 00b1a1a8 to 00b1a1b3 has its CatchHandler @ 00b1a31c */
        iVar9 = (**(code **)(*param_2 + 0x30))(param_2,local_a0);
        *(undefined1 *)((long)puVar6 + -0x1f) =
             *(undefined1 *)(param_2[0x14] + (long)iVar9 * 0xd0 + 0xc0);
      }
                    /* try { // try from 00b1a1d0 to 00b1a20b has its CatchHandler @ 00b1a330 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_1b0 = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b1a2f4 to 00b1a2f7 has its CatchHandler @ 00b1a32c */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,&local_1b0);
        uStack_13c = (undefined4)local_a0[0];
        local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar16 = *(code **)(*local_150 + 0x20);
LAB_00b1a224:
    (*pcVar16)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar16 = *(code **)(*local_150 + 0x28);
    goto LAB_00b1a224;
  }
  if (local_120 == local_100) {
    pcVar16 = *(code **)(*local_100 + 8);
LAB_00b1a254:
    (*pcVar16)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar16 = *(code **)(*local_100 + 10);
    goto LAB_00b1a254;
  }
  if (alStack_d0 == local_b0) {
    pcVar16 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00b1a288;
    pcVar16 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar16)();
LAB_00b1a288:
  lVar15 = (long)local_1a0 - (long)local_1a8;
  if ((lVar15 == -0x20) || ((local_1a8 == (undefined8 *)0x0 && (lVar15 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 00b1a2a4 to 00b1a2ab has its CatchHandler @ 00b1a308 */
  FUN_00b5d13c(param_1,lVar15 >> 5,local_1a8,param_4);
  if (local_1a8 != (undefined8 *)0x0) {
    local_1a0 = local_1a8;
    free(local_1a8);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b1a400  FUN_00b1a400  size=940

void FUN_00b1a400(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  code *pcVar5;
  long lVar6;
  undefined8 local_188;
  uint local_180 [8];
  long alStack_160 [4];
  long *local_140;
  uint local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  long local_120;
  uint *local_110 [4];
  uint **local_f0;
  undefined1 local_e0 [8];
  undefined4 local_d8;
  long local_d0;
  long alStack_c0 [4];
  long *local_a0;
  long local_90 [4];
  long *local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *param_1 = -1;
  uVar2 = FUN_016deb68(param_2[0xc]);
  plVar4 = (long *)param_2[0x12];
  lVar6 = param_2[0xc];
  if (plVar4 == (long *)0x0) {
    local_110[0] = (uint *)0x0;
  }
  else if (param_2 + 0xe == plVar4) {
    local_110[0] = &local_130;
    (**(code **)(*plVar4 + 0x18))(plVar4,&local_130);
  }
  else {
    local_110[0] = (uint *)(**(code **)(*plVar4 + 0x10))(plVar4);
  }
  FUN_007da144(local_e0,uVar2,lVar6,&local_130);
  if (&local_130 == local_110[0]) {
    pcVar5 = *(code **)(*(long *)local_110[0] + 0x20);
LAB_00b1a4d4:
    (*pcVar5)();
  }
  else if (local_110[0] != (uint *)0x0) {
    pcVar5 = *(code **)(*(long *)local_110[0] + 0x28);
    goto LAB_00b1a4d4;
  }
  local_130 = local_e0._0_4_;
  uStack_12c = local_e0._4_4_;
  local_128 = local_d8;
  local_120 = local_d0;
  if (local_a0 == (long *)0x0) {
    local_f0 = (uint **)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_f0 = local_110;
    (**(code **)(*local_a0 + 0x18))();
  }
  else {
                    /* try { // try from 00b1a510 to 00b1a53b has its CatchHandler @ 00b1a7b0 */
    local_f0 = (uint **)(**(code **)(*local_a0 + 0x10))();
  }
  uVar2 = *(undefined4 *)(local_d0 + 0x34);
  if (local_a0 == (long *)0x0) {
    local_70 = (long *)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_70 = local_90;
    (**(code **)(*local_a0 + 0x18))(local_a0,local_90);
  }
  else {
                    /* try { // try from 00b1a564 to 00b1a58f has its CatchHandler @ 00b1a7ac */
    local_70 = (long *)(**(code **)(*local_a0 + 0x10))();
  }
  FUN_007da144(local_180,uVar2,local_d0,local_90);
  if (local_90 == local_70) {
    pcVar5 = *(code **)(*local_70 + 0x20);
LAB_00b1a5cc:
    (*pcVar5)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar5 = *(code **)(*local_70 + 0x28);
    goto LAB_00b1a5cc;
  }
  if (local_130 != local_180[0]) {
    do {
      local_90[0] = CONCAT44(local_128,uStack_12c);
                    /* try { // try from 00b1a630 to 00b1a63b has its CatchHandler @ 00b1a7c0 */
      iVar3 = (**(code **)(*param_2 + 0x30))(param_2,local_90);
      if (*(char *)(param_2[0x14] + (long)iVar3 * 0xd0 + 0xc2) != '\0') {
        local_188 = 0xffffffffffffffff;
                    /* try { // try from 00b1a664 to 00b1a66f has its CatchHandler @ 00b1a7b8 */
        FUN_00cba174(param_2,param_2[0x14] + (long)iVar3 * 0xd0 + 0x80,&local_188);
                    /* try { // try from 00b1a678 to 00b1a683 has its CatchHandler @ 00b1a7bc */
        iVar3 = (**(code **)(param_2[0x56] + 0x30))(param_2 + 0x56,&local_188);
        plVar4 = (long *)(param_2[0x6c] + (long)iVar3 * 0xc0);
        if ((*plVar4 == *param_3) && (plVar4[1] == param_3[1])) {
          *param_1 = local_90[0];
        }
      }
                    /* try { // try from 00b1a6c0 to 00b1a6fb has its CatchHandler @ 00b1a7c4 */
      local_130 = FUN_016debec(local_120,local_130);
      if (local_130 < *(uint *)(local_120 + 0x34)) {
        local_188 = CONCAT44(local_188._4_4_,local_130);
        if (local_f0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b1a7a4 to 00b1a7a7 has its CatchHandler @ 00b1a7b4 */
          FUN_0069f780();
        }
        (**(code **)(*local_f0 + 0xc))(local_90,local_f0,&local_188);
        uStack_12c = (undefined4)local_90[0];
        local_128 = (undefined4)((ulong)local_90[0] >> 0x20);
      }
    } while (local_130 != local_180[0]);
  }
  if (alStack_160 == local_140) {
    pcVar5 = *(code **)(*local_140 + 0x20);
LAB_00b1a714:
    (*pcVar5)();
  }
  else if (local_140 != (long *)0x0) {
    pcVar5 = *(code **)(*local_140 + 0x28);
    goto LAB_00b1a714;
  }
  if (local_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 8);
LAB_00b1a744:
    (*pcVar5)();
  }
  else if (local_f0 != (uint **)0x0) {
    pcVar5 = *(code **)(*local_f0 + 10);
    goto LAB_00b1a744;
  }
  if (alStack_c0 == local_a0) {
    pcVar5 = *(code **)(*local_a0 + 0x20);
  }
  else {
    if (local_a0 == (long *)0x0) goto LAB_00b1a778;
    pcVar5 = *(code **)(*local_a0 + 0x28);
  }
  (*pcVar5)();
LAB_00b1a778:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b1a860  FUN_00b1a860  size=1492

void FUN_00b1a860(ulong param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  bool bVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined8 *puVar6;
  void **ppvVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  ulong uVar23;
  void *local_108;
  void *local_100;
  undefined8 local_f8;
  void *local_f0;
  void *local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  ulong uStack_d0;
  undefined8 local_c8;
  undefined4 local_b8 [2];
  void **local_b0;
  void **local_a8;
  undefined8 local_a0;
  ulong uStack_98;
  undefined8 local_90;
  undefined8 *local_80;
  ulong uStack_78;
  undefined8 local_70;
  
  puVar22 = (undefined8 *)*param_4;
  puVar6 = (undefined8 *)param_4[1];
  uVar8 = FUN_016ec6a0();
  if ((uVar8 & 1) == 0) {
    local_80 = param_3;
    uStack_78 = param_1;
    local_70 = param_2;
    FUN_00b1e804(puVar22,puVar6,&local_80);
  }
  else {
    lVar13 = (long)puVar6 - (long)puVar22;
    local_f0 = (void *)0x0;
    local_e8 = (void *)0x0;
    local_e0 = 0;
    local_108 = (void *)0x0;
    local_100 = (void *)0x0;
    local_f8 = 0;
    if (0xf < lVar13) {
      if (lVar13 < 0x100) {
        puVar14 = puVar22 + 1;
        local_a0 = param_3;
        uStack_98 = param_1;
        local_90 = param_2;
        if (puVar14 != puVar6) {
                    /* try { // try from 00b1a928 to 00b1a937 has its CatchHandler @ 00b1ae34 */
          uVar8 = FUN_00b1d424(&local_a0,puVar14,puVar22);
          if ((uVar8 & 1) == 0) {
            do {
              puVar18 = puVar14 + 1;
              if (puVar6 <= puVar18) break;
                    /* try { // try from 00b1a9d8 to 00b1a9e7 has its CatchHandler @ 00b1ae38 */
              uVar8 = FUN_00b1d424(&local_a0,puVar18,puVar14);
              puVar14 = puVar18;
            } while ((uVar8 & 1) == 0);
          }
          else {
            lVar13 = 0;
            do {
              lVar11 = lVar13;
              puVar18 = (undefined8 *)((long)puVar22 + lVar11 + 0x10);
              puVar14 = (undefined8 *)((long)puVar22 + lVar11 + 8);
              if (puVar6 <= puVar18) break;
                    /* try { // try from 00b1a958 to 00b1a967 has its CatchHandler @ 00b1ae3c */
              uVar8 = FUN_00b1d424(&local_a0,puVar18,puVar14);
              lVar13 = lVar11 + 8;
            } while ((uVar8 & 1) != 0);
            if ((puVar22 < puVar14) && (lVar11 != -0x10)) {
              lVar13 = 0;
              puVar14 = puVar22;
              do {
                uVar3 = *(undefined4 *)puVar14;
                uVar4 = *(undefined4 *)((long)puVar14 + 4);
                *puVar14 = 0xffffffffffffffff;
                lVar16 = lVar11 + lVar13;
                *(undefined4 *)puVar14 = *(undefined4 *)((long)puVar22 + lVar16 + 8);
                *(undefined4 *)((long)puVar14 + 4) = *(undefined4 *)((long)puVar22 + lVar16 + 0xc);
                lVar15 = lVar13 + lVar11;
                puVar14 = puVar14 + 1;
                lVar13 = lVar13 + -8;
                *(undefined4 *)((long)puVar22 + lVar16 + 8) = uVar3;
                *(undefined4 *)((long)puVar22 + lVar16 + 0xc) = uVar4;
              } while (puVar14 < (undefined8 *)((long)puVar22 + lVar15));
            }
          }
          puVar14 = puVar18 + 1;
          if (puVar18 != puVar22) {
            puVar14 = puVar18;
          }
          for (; puVar14 < puVar6; puVar14 = puVar14 + 1) {
            local_d8 = (undefined8 *)*puVar14;
            *puVar14 = 0xffffffffffffffff;
            puVar12 = puVar14;
            local_70 = param_2;
            uStack_78 = param_1;
            local_80 = param_3;
            puVar18 = puVar22;
            if ((long)puVar14 - (long)puVar22 != 0) {
              uVar8 = (long)puVar14 - (long)puVar22 >> 3;
              do {
                uVar23 = uVar8 >> 1;
                    /* try { // try from 00b1aa58 to 00b1aa67 has its CatchHandler @ 00b1ae50 */
                uVar9 = FUN_00b1d424(&local_80,&local_d8,puVar18 + uVar23);
                uVar20 = uVar8 + ~uVar23;
                uVar8 = uVar23;
                if ((uVar9 & 1) == 0) {
                  puVar18 = puVar18 + uVar23 + 1;
                  uVar8 = uVar20;
                }
              } while (uVar8 != 0);
            }
            while (puVar18 < puVar12) {
              puVar19 = puVar12 + -1;
              *puVar12 = *puVar19;
              *puVar19 = 0xffffffffffffffff;
              puVar12 = puVar19;
            }
            *(undefined4 *)puVar18 = (undefined4)local_d8;
            *(undefined4 *)((long)puVar18 + 4) = local_d8._4_4_;
          }
        }
      }
      else {
        uVar20 = lVar13 >> 3;
        uVar8 = 0;
        local_b0 = &local_f0;
        local_a8 = &local_108;
        local_b8[0] = 7;
        uVar9 = uVar20;
        do {
          uVar23 = uVar9 >> 1;
          uVar8 = uVar9 & 1 | uVar8;
          bVar1 = 0x3f < uVar9;
          uVar9 = uVar23;
        } while (bVar1);
        uVar8 = uVar8 + uVar23;
        do {
          puVar14 = puVar22 + 1;
          local_d8 = param_3;
          uStack_d0 = param_1;
          local_c8 = param_2;
          if (puVar14 == puVar6) {
            uVar9 = 1;
            uVar23 = uVar9;
            if (1 < (long)uVar8) goto LAB_00b1abe8;
          }
          else {
                    /* try { // try from 00b1ab18 to 00b1ab27 has its CatchHandler @ 00b1ae44 */
            uVar9 = FUN_00b1d424(&local_d8,puVar14,puVar22);
            if ((uVar9 & 1) == 0) {
              do {
                puVar18 = puVar14 + 1;
                if (puVar6 <= puVar18) break;
                    /* try { // try from 00b1abb0 to 00b1abbf has its CatchHandler @ 00b1ae48 */
                uVar9 = FUN_00b1d424(&local_d8,puVar18,puVar14);
                puVar14 = puVar18;
              } while ((uVar9 & 1) == 0);
            }
            else {
              lVar13 = 0;
              do {
                lVar11 = lVar13;
                puVar18 = (undefined8 *)((long)puVar22 + lVar11 + 0x10);
                puVar14 = (undefined8 *)((long)puVar22 + lVar11 + 8);
                if (puVar6 <= puVar18) break;
                    /* try { // try from 00b1ab48 to 00b1ab57 has its CatchHandler @ 00b1ae4c */
                uVar9 = FUN_00b1d424(&local_d8,puVar18,puVar14);
                lVar13 = lVar11 + 8;
              } while ((uVar9 & 1) != 0);
              if ((puVar22 < puVar14) && (puVar12 = puVar22, lVar11 != -0x10)) {
                do {
                  uVar3 = *(undefined4 *)puVar12;
                  uVar4 = *(undefined4 *)((long)puVar12 + 4);
                  *puVar12 = 0xffffffffffffffff;
                  *(undefined4 *)puVar12 = *(undefined4 *)puVar14;
                  *(undefined4 *)((long)puVar12 + 4) = *(undefined4 *)((long)puVar14 + 4);
                  puVar19 = puVar14 + -1;
                  *(undefined4 *)puVar14 = uVar3;
                  *(undefined4 *)((long)puVar14 + 4) = uVar4;
                  puVar12 = puVar12 + 1;
                  puVar14 = puVar19;
                } while (puVar12 < puVar19);
              }
            }
            uVar9 = (long)puVar18 - (long)puVar22 >> 3;
            uVar23 = uVar9;
            if ((long)uVar9 < (long)uVar8) {
LAB_00b1abe8:
              uVar9 = uVar8;
              if ((long)uVar20 <= (long)uVar8) {
                uVar9 = uVar20;
              }
              puVar14 = puVar22 + uVar23 + 1;
              if (uVar23 != 0) {
                puVar14 = puVar22 + uVar23;
              }
              for (; puVar14 < puVar22 + uVar9; puVar14 = puVar14 + 1) {
                local_a0 = (undefined8 *)*puVar14;
                *puVar14 = 0xffffffffffffffff;
                puVar12 = puVar14;
                local_70 = param_2;
                puVar18 = puVar22;
                if ((long)puVar14 - (long)puVar22 != 0) {
                  uVar23 = (long)puVar14 - (long)puVar22 >> 3;
                  local_80 = param_3;
                  uStack_78 = param_1;
                  do {
                    uVar21 = uVar23 >> 1;
                    /* try { // try from 00b1ac90 to 00b1ac9f has its CatchHandler @ 00b1ae58 */
                    uVar10 = FUN_00b1d424(&local_80,&local_a0,puVar18 + uVar21);
                    uVar2 = uVar23 + ~uVar21;
                    uVar23 = uVar21;
                    if ((uVar10 & 1) == 0) {
                      puVar18 = puVar18 + uVar21 + 1;
                      uVar23 = uVar2;
                    }
                  } while (uVar23 != 0);
                }
                while (puVar18 < puVar12) {
                  puVar19 = puVar12 + -1;
                  *puVar12 = *puVar19;
                  *puVar19 = 0xffffffffffffffff;
                  puVar12 = puVar19;
                }
                *(undefined4 *)puVar18 = (undefined4)local_a0;
                *(undefined4 *)((long)puVar18 + 4) = local_a0._4_4_;
              }
            }
          }
          ppvVar7 = local_a8;
          puVar14 = (undefined8 *)local_a8[1];
          local_80 = puVar22;
          uStack_78 = uVar9;
          if (puVar14 < local_a8[2]) {
            puVar14[1] = uVar9;
            *puVar14 = puVar22;
            local_a8[1] = puVar14 + 2;
          }
          else {
                    /* try { // try from 00b1acec to 00b1acf7 has its CatchHandler @ 00b1ae44 */
            FUN_00732258(local_a8,&local_80);
          }
          pvVar5 = *ppvVar7;
          lVar13 = (long)ppvVar7[1] - (long)pvVar5;
          while (uVar23 = lVar13 >> 4, 1 < uVar23) {
            lVar11 = uVar23 - 2;
            if (lVar13 < 0x21) {
              lVar16 = *(long *)((long)pvVar5 + lVar11 * 0x10 + 8);
              lVar15 = *(long *)((long)pvVar5 + uVar23 * 0x10 + -8);
LAB_00b1ada8:
              if (lVar15 < lVar16) break;
              local_a0 = param_3;
              uStack_98 = param_1;
              local_90 = param_2;
              FUN_00b1d6ac(local_b8,lVar11,&local_a0);
            }
            else {
              lVar16 = *(long *)((long)pvVar5 + lVar11 * 0x10 + 8);
              lVar15 = *(long *)((long)pvVar5 + uVar23 * 0x10 + -8);
              lVar17 = *(long *)((long)pvVar5 + (uVar23 - 3) * 0x10 + 8);
              if ((lVar15 + lVar16 < lVar17) &&
                 ((lVar13 < 0x31 ||
                  (lVar16 + lVar17 < *(long *)((long)pvVar5 + uVar23 * 0x10 + -0x38)))))
              goto LAB_00b1ada8;
              lVar13 = uVar23 - 3;
              if (lVar15 <= lVar17) {
                lVar13 = lVar11;
              }
                    /* try { // try from 00b1ad20 to 00b1adc3 has its CatchHandler @ 00b1ae54 */
              local_80 = param_3;
              uStack_78 = param_1;
              local_70 = param_2;
              FUN_00b1d6ac(local_b8,lVar13,&local_80);
            }
            pvVar5 = *local_a8;
            ppvVar7 = local_a8;
            lVar13 = (long)local_a8[1] - (long)pvVar5;
          }
          uVar20 = uVar20 - uVar9;
          puVar22 = puVar22 + uVar9;
        } while (uVar20 != 0);
        pvVar5 = *ppvVar7;
        lVar13 = (long)ppvVar7[1] - (long)pvVar5;
        while (uVar8 = lVar13 >> 4, 1 < uVar8) {
          lVar11 = uVar8 - 2;
          if ((0x20 < lVar13) &&
             (lVar11 = uVar8 - 3,
             *(long *)((long)pvVar5 + uVar8 * 0x10 + -8) <=
             *(long *)((long)pvVar5 + (uVar8 - 3) * 0x10 + 8))) {
            lVar11 = uVar8 - 2;
          }
                    /* try { // try from 00b1ae0c to 00b1ae17 has its CatchHandler @ 00b1ae40 */
          local_80 = param_3;
          uStack_78 = param_1;
          local_70 = param_2;
          FUN_00b1d6ac(local_b8,lVar11,&local_80);
          pvVar5 = *local_a8;
          lVar13 = (long)local_a8[1] - (long)pvVar5;
        }
      }
    }
    if (local_108 != (void *)0x0) {
      local_100 = local_108;
      free(local_108);
    }
    if (local_f0 != (void *)0x0) {
      local_e8 = local_f0;
      free(local_f0);
    }
  }
  return;
}


// ==== 00b1ae94  FUN_00b1ae94  size=940

void FUN_00b1ae94(long *param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 *puVar7;
  long lVar8;
  char *pcVar9;
  undefined8 uVar10;
  uint local_194;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined1 local_f0 [8];
  undefined4 local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_016deb68(param_1[0xc]);
  plVar5 = (long *)param_1[0x12];
  lVar8 = param_1[0xc];
  if (plVar5 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_1 + 0xe == plVar5) {
    local_120[0] = &local_140;
    (**(code **)(*plVar5 + 0x18))(plVar5,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar5 + 0x10))(plVar5);
  }
  FUN_007da144(local_f0,uVar2,lVar8,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar6 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00b1af60:
    (*pcVar6)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar6 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00b1af60;
  }
  local_140 = local_f0._0_4_;
  uStack_13c = local_f0._4_4_;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 00b1af9c to 00b1afc7 has its CatchHandler @ 00b1b244 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar2 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
  }
  else {
                    /* try { // try from 00b1aff0 to 00b1b01b has its CatchHandler @ 00b1b240 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007da144(local_190,uVar2,local_e0,local_a0);
  if (local_a0 == local_80) {
    pcVar6 = *(code **)(*local_80 + 0x20);
LAB_00b1b058:
    (*pcVar6)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar6 = *(code **)(*local_80 + 0x28);
    goto LAB_00b1b058;
  }
  if (local_140 != local_190[0]) {
    do {
      local_a0[0] = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 00b1b0cc to 00b1b0f7 has its CatchHandler @ 00b1b254 */
      iVar3 = (**(code **)(*param_1 + 0x30))(param_1,local_a0);
      iVar3 = (**(code **)(param_1[0x3c] + 0x30))
                        (param_1 + 0x3c,param_1[0x14] + (long)iVar3 * 0xd0 + 0x80);
      lVar8 = param_1[0x52];
      pcVar9 = (char *)(lVar8 + (long)iVar3 * 0x150 + 0xe8);
      if (*pcVar9 == '\0') {
                    /* try { // try from 00b1b114 to 00b1b11f has its CatchHandler @ 00b1b248 */
        iVar4 = (**(code **)(*param_1 + 0x30))(param_1,local_a0);
        lVar8 = lVar8 + (long)iVar3 * 0x150;
        puVar7 = (undefined8 *)(param_1[0x14] + (long)iVar4 * 0xd0);
        if (*pcVar9 == '\0') {
          uVar10 = *puVar7;
          *(undefined8 *)(lVar8 + 0xf8) = puVar7[1];
          *(undefined8 *)(lVar8 + 0xf0) = uVar10;
          *pcVar9 = '\x01';
        }
        else {
          uVar10 = *puVar7;
          *(undefined8 *)(lVar8 + 0xf8) = puVar7[1];
          *(undefined8 *)(lVar8 + 0xf0) = uVar10;
        }
      }
                    /* try { // try from 00b1b15c to 00b1b197 has its CatchHandler @ 00b1b250 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_194 = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b1b238 to 00b1b23b has its CatchHandler @ 00b1b24c */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,&local_194);
        uStack_13c = (undefined4)local_a0[0];
        local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar6 = *(code **)(*local_150 + 0x20);
LAB_00b1b1a4:
    (*pcVar6)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar6 = *(code **)(*local_150 + 0x28);
    goto LAB_00b1b1a4;
  }
  if (local_120 == local_100) {
    pcVar6 = *(code **)(*local_100 + 8);
LAB_00b1b1d4:
    (*pcVar6)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar6 = *(code **)(*local_100 + 10);
    goto LAB_00b1b1d4;
  }
  if (alStack_d0 == local_b0) {
    pcVar6 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00b1b208;
    pcVar6 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar6)();
LAB_00b1b208:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b1b2f0  FUN_00b1b2f0  size=1168

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b1b2f0(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  long *plVar6;
  code *pcVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  uint local_1a0 [8];
  long alStack_180 [4];
  long *local_160;
  uint local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  long local_140;
  uint *local_130 [4];
  uint **local_110;
  undefined1 local_100 [8];
  undefined4 local_f8;
  long local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  float local_98;
  long *local_90;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  iVar3 = (**(code **)(param_2[0x3c] + 0x30))(param_2 + 0x3c);
  local_1a8 = *(undefined8 *)(param_2[0x52] + (long)iVar3 * 0x150 + 0x70);
  local_1b0 = 0xffffffffffffffff;
  FUN_00cba09c(param_2,&local_1a8,&local_1b0);
  *param_1 = 0xffffffffffffffff;
  uVar4 = FUN_016deb68(param_2[0xc]);
  plVar6 = (long *)param_2[0x12];
  lVar8 = param_2[0xc];
  if (plVar6 == (long *)0x0) {
    local_130[0] = (uint *)0x0;
  }
  else if (param_2 + 0xe == plVar6) {
    local_130[0] = &local_150;
    (**(code **)(*plVar6 + 0x18))(plVar6,&local_150);
  }
  else {
    local_130[0] = (uint *)(**(code **)(*plVar6 + 0x10))(plVar6);
  }
  FUN_007da144(local_100,uVar4,lVar8,&local_150);
  if (&local_150 == local_130[0]) {
    pcVar7 = *(code **)(*(long *)local_130[0] + 0x20);
LAB_00b1b408:
    (*pcVar7)();
  }
  else if (local_130[0] != (uint *)0x0) {
    pcVar7 = *(code **)(*(long *)local_130[0] + 0x28);
    goto LAB_00b1b408;
  }
  local_150 = local_100._0_4_;
  uStack_14c = local_100._4_4_;
  local_148 = local_f8;
  local_140 = local_f0;
  if (local_c0 == (long *)0x0) {
    local_110 = (uint **)0x0;
  }
  else if (alStack_e0 == local_c0) {
    local_110 = local_130;
    (**(code **)(*local_c0 + 0x18))();
  }
  else {
                    /* try { // try from 00b1b444 to 00b1b46f has its CatchHandler @ 00b1b784 */
    local_110 = (uint **)(**(code **)(*local_c0 + 0x10))();
  }
  uVar4 = *(undefined4 *)(local_f0 + 0x34);
  if (local_c0 == (long *)0x0) {
    local_90 = (long *)0x0;
  }
  else if (alStack_e0 == local_c0) {
    local_90 = &local_b0;
    (**(code **)(*local_c0 + 0x18))(local_c0,&local_b0);
  }
  else {
                    /* try { // try from 00b1b498 to 00b1b4c3 has its CatchHandler @ 00b1b780 */
    local_90 = (long *)(**(code **)(*local_c0 + 0x10))();
  }
  FUN_007da144(local_1a0,uVar4,local_f0,&local_b0);
  if (&local_b0 == local_90) {
    pcVar7 = *(code **)(*local_90 + 0x20);
LAB_00b1b500:
    (*pcVar7)();
  }
  else if (local_90 != (long *)0x0) {
    pcVar7 = *(code **)(*local_90 + 0x28);
    goto LAB_00b1b500;
  }
  uVar2 = _UNK_00415c78;
  lVar8 = _DAT_00415c70;
  if (local_150 != local_1a0[0]) {
    fVar10 = 3.4028235e+38;
    do {
      local_1b8 = CONCAT44(local_148,uStack_14c);
                    /* try { // try from 00b1b580 to 00b1b58b has its CatchHandler @ 00b1b794 */
      iVar3 = (**(code **)(*param_2 + 0x30))(param_2,&local_1b8);
      local_b0 = *(long *)(param_2[0x14] + (long)iVar3 * 0xd0 + 0x80);
                    /* try { // try from 00b1b5a8 to 00b1b5b3 has its CatchHandler @ 00b1b798 */
      iVar3 = (**(code **)(param_2[0x3c] + 0x38))(param_2 + 0x3c,&local_b0);
      if ((*(int *)(param_2[0x52] + (long)iVar3 * 0x150 + 0x70) == (int)local_1a8) &&
         (*(int *)(param_2[0x52] + (long)iVar3 * 0x150 + 0x74) == local_1a8._4_4_)) {
        local_a0 = 0;
        local_98 = 0.0;
        uStack_a8 = uVar2;
        local_b0 = lVar8;
        local_1c8 = *param_3;
        local_1d0 = local_1b8;
        uStack_1c0 = 0xffffffffffffffff;
                    /* try { // try from 00b1b60c to 00b1b623 has its CatchHandler @ 00b1b78c */
        uVar5 = FUN_007d26a8(&local_1c8,&local_1d0,param_2,&uStack_1c0,&local_b0);
                    /* try { // try from 00b1b630 to 00b1b63b has its CatchHandler @ 00b1b788 */
        if (((uVar5 & 1) != 0) &&
           (iVar3 = (**(code **)(param_2[0x56] + 0x38))(param_2 + 0x56,&uStack_1c0),
           *(int *)(param_2[0x6c] + (long)iVar3 * 0xc0 + 0x90) == 1)) {
          fVar9 = (float)local_a0 +
                  (float)local_a0 * (local_a0._4_4_ + local_a0._4_4_ * local_98 * local_98);
          if (SQRT(fVar9) < fVar10) {
            *param_1 = local_1b8;
            fVar10 = fVar9;
          }
        }
      }
                    /* try { // try from 00b1b68c to 00b1b6c7 has its CatchHandler @ 00b1b79c */
      local_150 = FUN_016debec(local_140,local_150);
      if (local_150 < *(uint *)(local_140 + 0x34)) {
        local_1b8 = CONCAT44(local_1b8._4_4_,local_150);
        if (local_110 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b1b778 to 00b1b77b has its CatchHandler @ 00b1b790 */
          FUN_0069f780();
        }
        (**(code **)(*local_110 + 0xc))(&local_b0,local_110,&local_1b8);
        uStack_14c = (undefined4)local_b0;
        local_148 = (undefined4)((ulong)local_b0 >> 0x20);
      }
    } while (local_150 != local_1a0[0]);
  }
  if (alStack_180 == local_160) {
    pcVar7 = *(code **)(*local_160 + 0x20);
LAB_00b1b6e0:
    (*pcVar7)();
  }
  else if (local_160 != (long *)0x0) {
    pcVar7 = *(code **)(*local_160 + 0x28);
    goto LAB_00b1b6e0;
  }
  if (local_130 == local_110) {
    pcVar7 = *(code **)(*local_110 + 8);
LAB_00b1b710:
    (*pcVar7)();
  }
  else if (local_110 != (uint **)0x0) {
    pcVar7 = *(code **)(*local_110 + 10);
    goto LAB_00b1b710;
  }
  if (alStack_e0 == local_c0) {
    pcVar7 = *(code **)(*local_c0 + 0x20);
  }
  else {
    if (local_c0 == (long *)0x0) goto LAB_00b1b744;
    pcVar7 = *(code **)(*local_c0 + 0x28);
  }
  (*pcVar7)();
LAB_00b1b744:
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b1b838  FUN_00b1b838  size=2884

/* WARNING: Type propagation algorithm not settling */

void FUN_00b1b838(long *param_1,long *param_2,int *param_3,undefined **param_4)

{
  undefined ***pppuVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  undefined4 uVar7;
  int iVar8;
  long *plVar9;
  code *pcVar10;
  long lVar11;
  byte local_270 [8];
  ulong local_268;
  void *local_260;
  undefined8 local_258;
  ulong local_250;
  undefined **local_248;
  byte local_240 [8];
  undefined *local_238;
  undefined *local_230;
  byte local_228 [8];
  ulong local_220;
  undefined *local_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined *local_1f8 [2];
  undefined *local_1e8;
  undefined *puStack_1e0;
  undefined **local_1d8;
  undefined *local_1d0;
  ulong uStack_1c8;
  undefined **local_1c0;
  undefined8 uStack_1b8;
  undefined **local_1b0;
  undefined8 uStack_1a8;
  undefined **local_1a0;
  undefined8 uStack_198;
  undefined ***local_190;
  uint local_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  long local_170;
  long alStack_160 [4];
  long *local_140;
  uint local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined *local_120;
  uint *local_110 [4];
  uint **local_f0;
  undefined *local_e0;
  ulong local_d8;
  undefined *local_d0;
  undefined *puStack_c8;
  undefined **local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a8;
  undefined ***local_a0;
  undefined8 local_98;
  undefined ***local_90;
  undefined8 local_88;
  undefined ***local_80;
  undefined8 local_78;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  local_d0 = param_4[2];
  local_e0 = PTR_DAT_01997928 + 0x10;
  puStack_c8 = local_d0;
  local_c0 = param_4;
  FUN_0068fde8(&local_e0,"AnchorSoA report:\n",0x12,0,&local_130,0);
  uVar7 = FUN_016deb68(param_1[0xc]);
  plVar9 = (long *)param_1[0x12];
  lVar11 = param_1[0xc];
  if (plVar9 == (long *)0x0) {
    local_c0 = (undefined **)0x0;
  }
  else if (param_1 + 0xe == plVar9) {
    local_c0 = &local_e0;
    (**(code **)(*plVar9 + 0x18))(plVar9,&local_e0);
  }
  else {
    local_c0 = (undefined **)(**(code **)(*plVar9 + 0x10))(plVar9);
  }
  FUN_007da144(&local_130,uVar7,lVar11,&local_e0);
  if (&local_e0 == local_c0) {
    pcVar10 = *(code **)(*local_c0 + 0x20);
LAB_00b1b948:
    (*pcVar10)();
  }
  else if (local_c0 != (undefined **)0x0) {
    pcVar10 = *(code **)(*local_c0 + 0x28);
    goto LAB_00b1b948;
  }
  local_180 = local_130;
  uStack_17c = uStack_12c;
  local_178 = local_128;
  local_170 = (long)local_120;
  if (local_f0 == (uint **)0x0) {
    local_140 = (long *)0x0;
  }
  else if (local_110 == local_f0) {
    local_140 = alStack_160;
    (**(code **)(*local_f0 + 6))();
  }
  else {
                    /* try { // try from 00b1b984 to 00b1b9af has its CatchHandler @ 00b1c388 */
    local_140 = (long *)(**(code **)(*local_f0 + 4))();
  }
  uVar7 = *(undefined4 *)((long)local_120 + 0x34);
  if (local_f0 == (uint **)0x0) {
    local_c0 = (undefined **)0x0;
  }
  else if (local_110 == local_f0) {
    local_c0 = &local_e0;
    (**(code **)(*local_f0 + 6))(local_f0,&local_e0);
  }
  else {
                    /* try { // try from 00b1b9d8 to 00b1ba03 has its CatchHandler @ 00b1c384 */
    local_c0 = (undefined **)(**(code **)(*local_f0 + 4))();
  }
  FUN_007da144(&local_1d0,uVar7,local_120,&local_e0);
  if (&local_e0 == local_c0) {
    pcVar10 = *(code **)(*local_c0 + 0x20);
LAB_00b1ba44:
    (*pcVar10)();
  }
  else if (local_c0 != (undefined **)0x0) {
    pcVar10 = *(code **)(*local_c0 + 0x28);
    goto LAB_00b1ba44;
  }
  if (local_180 != (uint)local_1d0) {
    puVar3 = PTR_DAT_01997928 + 0x10;
    plVar9 = param_1 + 0x3c;
    pppuVar1 = (undefined ***)0x3b0676;
    do {
      local_200 = CONCAT44(local_178,uStack_17c);
                    /* try { // try from 00b1baf4 to 00b1baff has its CatchHandler @ 00b1c394 */
      iVar8 = (**(code **)(*param_1 + 0x30))(param_1,&local_200);
      uStack_208 = *(undefined8 *)(param_1[0x14] + (long)iVar8 * 0xd0 + 0x80);
      local_210 = 0xffffffffffffffff;
                    /* try { // try from 00b1bb14 to 00b1bb23 has its CatchHandler @ 00b1c398 */
      FUN_00cba174(param_1,&uStack_208,&local_210);
                    /* try { // try from 00b1bb2c to 00b1bb4b has its CatchHandler @ 00b1c450 */
      iVar8 = (**(code **)(*param_1 + 0x30))(param_1,&local_200);
      FUN_007369a0(&local_e0,param_1[0x14] + (long)iVar8 * 0xd0);
                    /* try { // try from 00b1bb4c to 00b1bb63 has its CatchHandler @ 00b1c39c */
      FUN_01911fec(local_228,&local_e0,0,8,&local_e0);
      if (((ulong)local_e0 & 1) != 0) {
        free(local_d0);
      }
                    /* try { // try from 00b1bb7c to 00b1bb9b has its CatchHandler @ 00b1c458 */
      iVar8 = (**(code **)(*plVar9 + 0x30))(plVar9,&uStack_208);
      FUN_0071614c(&local_e0,param_1[0x52] + (long)iVar8 * 0x150);
                    /* try { // try from 00b1bb9c to 00b1bbb3 has its CatchHandler @ 00b1c3b0 */
      FUN_01911fec(local_240,&local_e0,0,8,&local_e0);
      if (((ulong)local_e0 & 1) != 0) {
        free(local_d0);
      }
                    /* try { // try from 00b1bbcc to 00b1bbef has its CatchHandler @ 00b1c408 */
      iVar8 = (**(code **)(*plVar9 + 0x30))(plVar9,&uStack_208);
      FUN_0071614c(&local_e0,param_1[0x52] + (long)iVar8 * 0x150 + 0x40);
                    /* try { // try from 00b1bbf0 to 00b1bc07 has its CatchHandler @ 00b1c3c4 */
      FUN_01911fec(&local_258,&local_e0,0,8,&local_e0);
      if (((ulong)local_e0 & 1) != 0) {
        free(local_d0);
      }
                    /* try { // try from 00b1bc20 to 00b1bc3f has its CatchHandler @ 00b1c410 */
      iVar8 = (**(code **)(param_1[0x56] + 0x30))(param_1 + 0x56,&local_210);
      FUN_0071614c(&local_e0,param_1[0x6c] + (long)iVar8 * 0xc0);
                    /* try { // try from 00b1bc40 to 00b1bc57 has its CatchHandler @ 00b1c3d8 */
      FUN_01911fec(local_270,&local_e0,0,8,&local_e0);
      if (((ulong)local_e0 & 1) != 0) {
        free(local_d0);
      }
                    /* try { // try from 00b1bc70 to 00b1bc7b has its CatchHandler @ 00b1c3ec */
      iVar8 = (**(code **)(*param_1 + 0x30))(param_1,&local_200);
      cVar5 = *(char *)(param_1[0x14] + (long)iVar8 * 0xd0 + 0xc0);
                    /* try { // try from 00b1bc94 to 00b1bc9f has its CatchHandler @ 00b1c3f0 */
      iVar8 = (**(code **)(*param_1 + 0x30))(param_1,&local_200);
      cVar4 = *(char *)(param_1[0x14] + (long)iVar8 * 0xd0 + 0xc1);
                    /* try { // try from 00b1bcb8 to 00b1bdb7 has its CatchHandler @ 00b1c418 */
      iVar8 = (**(code **)(*param_1 + 0x30))(param_1,&local_200);
      local_e0 = (undefined *)((ulong)local_228 | 1);
      local_d8 = (ulong)(local_228[0] >> 1);
      if ((local_228[0] & 1) != 0) {
        local_e0 = local_218;
        local_d8 = local_220;
      }
      puStack_c8 = (undefined *)(ulong)(local_240[0] >> 1);
      local_d0 = (undefined *)((ulong)local_240 | 1);
      if ((local_240[0] & 1) != 0) {
        local_d0 = local_230;
        puStack_c8 = local_238;
      }
      uStack_b8 = local_258 >> 1 & 0x7f;
      local_c0 = (undefined **)((ulong)&local_258 | 1);
      if ((local_258 & 1) != 0) {
        uStack_b8 = local_250;
        local_c0 = local_248;
      }
      local_a8 = (ulong)(local_270[0] >> 1);
      local_b0 = (void *)((ulong)local_270 | 1);
      if ((local_270[0] & 1) != 0) {
        local_a8 = local_268;
        local_b0 = local_260;
      }
      local_a0 = (undefined ***)&DAT_003b1664;
      if (cVar5 != '\0') {
        local_a0 = pppuVar1;
      }
      local_90 = (undefined ***)&DAT_003b1664;
      if (cVar4 != '\0') {
        local_90 = pppuVar1;
      }
      local_80 = (undefined ***)&DAT_003b1664;
      if (*(char *)(param_1[0x14] + (long)iVar8 * 0xd0 + 0xc2) != '\0') {
        local_80 = pppuVar1;
      }
      local_98 = 0;
      local_88 = 0;
      local_78 = 0;
      local_1e8 = param_4[2];
      local_1f8[0] = puVar3;
      puStack_1e0 = local_1e8;
      local_1d8 = param_4;
      FUN_0068fde8(local_1f8,
                   "\tanchor {} -> kr {} -> L1 {} -> root {}: registered {}, persistent {}, worldOrigin {}\n"
                   ,0x56,0xcccdddd,&local_e0,0);
      if ((local_270[0] & 1) != 0) {
        free(local_260);
      }
      if ((local_258 & 1) != 0) {
        free(local_248);
      }
      if ((local_240[0] & 1) != 0) {
        free(local_230);
      }
      if ((local_228[0] & 1) != 0) {
        free(local_218);
      }
                    /* try { // try from 00b1bdec to 00b1be27 has its CatchHandler @ 00b1c400 */
      local_180 = FUN_016debec(local_170,local_180);
      if (local_180 < *(uint *)(local_170 + 0x34)) {
        local_1f8[0] = (undefined *)CONCAT44(local_1f8[0]._4_4_,local_180);
        if (local_140 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b1c374 to 00b1c377 has its CatchHandler @ 00b1c38c */
          FUN_0069f780();
        }
        (**(code **)(*local_140 + 0x30))(&local_e0,local_140,local_1f8);
        uStack_17c = SUB84(local_e0,0);
        local_178 = (undefined4)((ulong)local_e0 >> 0x20);
      }
    } while (local_180 != (uint)local_1d0);
  }
  if (&local_1b0 == local_190) {
    pcVar10 = (code *)(*local_190)[4];
LAB_00b1be7c:
    (*pcVar10)();
  }
  else if (local_190 != (undefined ***)0x0) {
    pcVar10 = (code *)(*local_190)[5];
    goto LAB_00b1be7c;
  }
  if (alStack_160 == local_140) {
    (**(code **)(*local_140 + 0x20))();
  }
  else if (local_140 != (long *)0x0) {
    (**(code **)(*local_140 + 0x28))();
  }
  if (local_110 == local_f0) {
    pcVar10 = *(code **)(*local_f0 + 8);
LAB_00b1bee8:
    (*pcVar10)();
  }
  else if (local_f0 != (uint **)0x0) {
    pcVar10 = *(code **)(*local_f0 + 10);
    goto LAB_00b1bee8;
  }
  local_d0 = param_4[2];
  local_e0 = PTR_DAT_01997928 + 0x10;
  puStack_c8 = local_d0;
  local_c0 = param_4;
  FUN_0068fde8(&local_e0,"AnchorSharedMemoryState report:\n",0x20,0,&local_130,0);
  uVar7 = FUN_016deb68(param_2[0xc]);
  plVar9 = (long *)param_2[0x12];
  lVar11 = param_2[0xc];
  if (plVar9 == (long *)0x0) {
    local_110[0] = (uint *)0x0;
  }
  else if (param_2 + 0xe == plVar9) {
    local_110[0] = &local_130;
    (**(code **)(*plVar9 + 0x18))(plVar9,&local_130);
  }
  else {
    local_110[0] = (uint *)(**(code **)(*plVar9 + 0x10))(plVar9);
  }
  FUN_0084534c(&local_e0,uVar7,lVar11,&local_130);
  if (&local_130 == local_110[0]) {
    pcVar10 = *(code **)(*(long *)local_110[0] + 0x20);
LAB_00b1bfc4:
    (*pcVar10)();
  }
  else if (local_110[0] != (uint *)0x0) {
    pcVar10 = *(code **)(*(long *)local_110[0] + 0x28);
    goto LAB_00b1bfc4;
  }
  local_130 = (uint)local_e0;
  uStack_12c = (undefined4)((ulong)local_e0 >> 0x20);
  local_128 = (undefined4)local_d8;
  local_120 = local_d0;
  if (local_a0 == (undefined ***)0x0) {
    local_f0 = (uint **)0x0;
  }
  else if (&local_c0 == local_a0) {
    local_f0 = local_110;
    (*(code *)(*local_a0)[3])();
  }
  else {
                    /* try { // try from 00b1c000 to 00b1c02b has its CatchHandler @ 00b1c380 */
    local_f0 = (uint **)(*(code *)(*local_a0)[2])();
  }
  puVar3 = local_d0;
  uVar7 = *(undefined4 *)(local_d0 + 0x34);
  if (local_a0 == (undefined ***)0x0) {
    local_1b0 = (undefined **)0x0;
  }
  else if (&local_c0 == local_a0) {
    local_1b0 = &local_1d0;
    (*(code *)(*local_a0)[3])(local_a0,&local_1d0);
  }
  else {
                    /* try { // try from 00b1c054 to 00b1c07f has its CatchHandler @ 00b1c37c */
    local_1b0 = (undefined **)(*(code *)(*local_a0)[2])();
  }
  FUN_0084534c(&local_180,uVar7,puVar3,&local_1d0);
  if (&local_1d0 == local_1b0) {
    pcVar10 = *(code **)(*local_1b0 + 0x20);
LAB_00b1c0bc:
    (*pcVar10)();
  }
  else if (local_1b0 != (undefined **)0x0) {
    pcVar10 = *(code **)(*local_1b0 + 0x28);
    goto LAB_00b1c0bc;
  }
  if (local_130 != local_180) {
    ppuVar2 = (undefined **)0x3b0676;
    puVar3 = PTR_DAT_01997928 + 0x10;
    do {
      local_258 = CONCAT44(local_128,uStack_12c);
                    /* try { // try from 00b1c14c to 00b1c16f has its CatchHandler @ 00b1c4ec */
      iVar8 = (**(code **)(*param_2 + 0x30))(param_2,&local_258);
      FUN_0077ad00(local_240,param_2[0x14] + (long)iVar8 * 0x80 + 8);
                    /* try { // try from 00b1c170 to 00b1c187 has its CatchHandler @ 00b1c3f4 */
      FUN_01911fec(local_228,local_240,0,8,local_240);
                    /* try { // try from 00b1c190 to 00b1c19b has its CatchHandler @ 00b1c3fc */
      iVar8 = (**(code **)(*param_2 + 0x30))(param_2,&local_258);
      cVar5 = *(char *)(param_2[0x14] + (long)iVar8 * 0x80 + 0x70);
                    /* try { // try from 00b1c1b4 to 00b1c257 has its CatchHandler @ 00b1c4f4 */
      iVar8 = (**(code **)(*param_2 + 0x30))(param_2,&local_258);
      local_1a0 = (undefined **)&DAT_003b1664;
      if (((int)local_258 == *param_3) && (local_1a0 = ppuVar2, local_258._4_4_ != param_3[1])) {
        local_1a0 = (undefined **)&DAT_003b1664;
      }
      uStack_1c8 = (ulong)(local_228[0] >> 1);
      local_1d0 = (undefined *)((ulong)local_228 | 1);
      if ((local_228[0] & 1) != 0) {
        uStack_1c8 = local_220;
        local_1d0 = local_218;
      }
      uStack_198 = 0;
      local_1c0 = (undefined **)&DAT_003b1664;
      if (cVar5 != '\0') {
        local_1c0 = ppuVar2;
      }
      uStack_1b8 = 0;
      local_1b0 = (undefined **)&DAT_003b1664;
      if (*(char *)(param_2[0x14] + (long)iVar8 * 0x80 + 0x71) != '\0') {
        local_1b0 = ppuVar2;
      }
      uStack_1a8 = 0;
      local_1e8 = param_4[2];
      local_1f8[0] = puVar3;
      puStack_1e0 = local_1e8;
      local_1d8 = param_4;
      FUN_0068fde8(local_1f8,"\tanchor {}: registered {}, persistent {}, nearby {}\n",0x34,0xcccd,
                   &local_1d0,0);
      if ((local_228[0] & 1) != 0) {
        free(local_218);
      }
      if ((local_240[0] & 1) != 0) {
        free(local_230);
      }
                    /* try { // try from 00b1c280 to 00b1c2bb has its CatchHandler @ 00b1c404 */
      local_130 = FUN_016debec(local_120,local_130);
      if (local_130 < *(uint *)(local_120 + 0x34)) {
        local_1f8[0] = (undefined *)CONCAT44(local_1f8[0]._4_4_,local_130);
        if (local_f0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b1c370 to 00b1c373 has its CatchHandler @ 00b1c390 */
          FUN_0069f780();
        }
        (**(code **)(*local_f0 + 0xc))(&local_1d0,local_f0,local_1f8);
        uStack_12c = SUB84(local_1d0,0);
        local_128 = (undefined4)((ulong)local_1d0 >> 0x20);
      }
    } while (local_130 != local_180);
  }
  if (alStack_160 == local_140) {
    (**(code **)(*local_140 + 0x20))();
  }
  else if (local_140 != (long *)0x0) {
    (**(code **)(*local_140 + 0x28))();
  }
  if (local_110 == local_f0) {
    pcVar10 = *(code **)(*local_f0 + 8);
LAB_00b1c30c:
    (*pcVar10)();
  }
  else if (local_f0 != (uint **)0x0) {
    pcVar10 = *(code **)(*local_f0 + 10);
    goto LAB_00b1c30c;
  }
  if (&local_c0 == local_a0) {
    pcVar10 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00b1c340;
    pcVar10 = (code *)(*local_a0)[5];
  }
  (*pcVar10)();
LAB_00b1c340:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b1c5a4  FUN_00b1c5a4  size=1112

int FUN_00b1c5a4(long *param_1,undefined8 param_2)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  code *pcVar8;
  int iVar9;
  long lVar10;
  undefined8 local_190;
  undefined8 local_188;
  uint local_180 [8];
  long alStack_160 [4];
  long *local_140;
  uint local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  long local_120;
  uint *local_110 [4];
  uint **local_f0;
  undefined1 local_e0 [8];
  undefined4 local_d8;
  long local_d0;
  long alStack_c0 [4];
  long *local_a0;
  long local_90 [4];
  long *local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_188 = 0xffffffffffffffff;
  FUN_00cba174(param_1,param_2,&local_188);
  uVar6 = (**(code **)(param_1[0x56] + 0x30))(param_1 + 0x56,&local_188);
  uVar3 = (uint)uVar6;
  if (((-1 < (int)uVar3) && (uVar3 < *(uint *)((long)param_1 + 0x2ec))) &&
     ((*(ulong *)(param_1[0x5a] + (ulong)(uVar3 >> 6) * 8) >> (uVar6 & 0x3f) & 1) != 0)) {
    if (*(int *)(param_1[0x5e] + (long)(int)local_188 * 4) == local_188._4_4_) {
      uVar4 = FUN_016deb68(param_1[0xc]);
      plVar7 = (long *)param_1[0x12];
      lVar10 = param_1[0xc];
      if (plVar7 == (long *)0x0) {
        local_110[0] = (uint *)0x0;
      }
      else if (param_1 + 0xe == plVar7) {
        local_110[0] = &local_130;
        (**(code **)(*plVar7 + 0x18))(plVar7,&local_130);
      }
      else {
        local_110[0] = (uint *)(**(code **)(*plVar7 + 0x10))(plVar7);
      }
      FUN_007da144(local_e0,uVar4,lVar10,&local_130);
      if (&local_130 == local_110[0]) {
        pcVar8 = *(code **)(*(long *)local_110[0] + 0x20);
LAB_00b1c6fc:
        (*pcVar8)();
      }
      else if (local_110[0] != (uint *)0x0) {
        pcVar8 = *(code **)(*(long *)local_110[0] + 0x28);
        goto LAB_00b1c6fc;
      }
      local_130 = local_e0._0_4_;
      uStack_12c = local_e0._4_4_;
      local_128 = local_d8;
      local_120 = local_d0;
      if (local_a0 == (long *)0x0) {
        local_f0 = (uint **)0x0;
      }
      else if (alStack_c0 == local_a0) {
        local_f0 = local_110;
        (**(code **)(*local_a0 + 0x18))();
      }
      else {
                    /* try { // try from 00b1c738 to 00b1c763 has its CatchHandler @ 00b1ca00 */
        local_f0 = (uint **)(**(code **)(*local_a0 + 0x10))();
      }
      uVar4 = *(undefined4 *)(local_d0 + 0x34);
      if (local_a0 == (long *)0x0) {
        local_70 = (long *)0x0;
      }
      else if (alStack_c0 == local_a0) {
        local_70 = local_90;
        (**(code **)(*local_a0 + 0x18))(local_a0,local_90);
      }
      else {
                    /* try { // try from 00b1c78c to 00b1c7b7 has its CatchHandler @ 00b1c9fc */
        local_70 = (long *)(**(code **)(*local_a0 + 0x10))();
      }
      FUN_007da144(local_180,uVar4,local_d0,local_90);
      if (local_90 == local_70) {
        pcVar8 = *(code **)(*local_70 + 0x20);
LAB_00b1c7f4:
        (*pcVar8)();
      }
      else if (local_70 != (long *)0x0) {
        pcVar8 = *(code **)(*local_70 + 0x28);
        goto LAB_00b1c7f4;
      }
      if (local_130 == local_180[0]) {
        iVar9 = 0;
      }
      else {
        iVar9 = 0;
        do {
          local_90[0] = CONCAT44(local_128,uStack_12c);
                    /* try { // try from 00b1c868 to 00b1c89b has its CatchHandler @ 00b1ca10 */
          iVar5 = (**(code **)(*param_1 + 0x30))(param_1,local_90);
          lVar10 = param_1[0x14];
          piVar1 = (int *)(lVar10 + (long)iVar5 * 0xd0 + 0x80);
          uVar6 = (**(code **)(param_1[0x3c] + 0x30))(param_1 + 0x3c,piVar1);
          uVar3 = (uint)uVar6;
          if (((-1 < (int)uVar3) && (uVar3 < *(uint *)((long)param_1 + 0x21c))) &&
             (((*(ulong *)(param_1[0x40] + (ulong)(uVar3 >> 6) * 8) >> (uVar6 & 0x3f) & 1) != 0 &&
              (*(int *)(param_1[0x44] + (long)*piVar1 * 4) ==
               *(int *)(lVar10 + (long)iVar5 * 0xd0 + 0x84))))) {
            local_190 = 0xffffffffffffffff;
                    /* try { // try from 00b1c8f0 to 00b1c917 has its CatchHandler @ 00b1ca04 */
            iVar5 = (**(code **)(*param_1 + 0x30))(param_1,local_90);
            FUN_00cba174(param_1,param_1[0x14] + (long)iVar5 * 0xd0 + 0x80,&local_190);
            if ((int)local_190 == (int)local_188) {
              if (local_190._4_4_ == local_188._4_4_) {
                iVar9 = iVar9 + 1;
              }
            }
          }
                    /* try { // try from 00b1c940 to 00b1c97b has its CatchHandler @ 00b1ca0c */
          local_130 = FUN_016debec(local_120,local_130);
          if (local_130 < *(uint *)(local_120 + 0x34)) {
            local_190 = CONCAT44(local_190._4_4_,local_130);
            if (local_f0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b1c9f4 to 00b1c9f7 has its CatchHandler @ 00b1ca08 */
              FUN_0069f780();
            }
            (**(code **)(*local_f0 + 0xc))(local_90,local_f0,&local_190);
            uStack_12c = (undefined4)local_90[0];
            local_128 = (undefined4)((ulong)local_90[0] >> 0x20);
          }
        } while (local_130 != local_180[0]);
      }
      if (alStack_160 == local_140) {
        pcVar8 = *(code **)(*local_140 + 0x20);
LAB_00b1c988:
        (*pcVar8)();
      }
      else if (local_140 != (long *)0x0) {
        pcVar8 = *(code **)(*local_140 + 0x28);
        goto LAB_00b1c988;
      }
      if (local_110 == local_f0) {
        pcVar8 = *(code **)(*local_f0 + 8);
LAB_00b1c9b8:
        (*pcVar8)();
      }
      else if (local_f0 != (uint **)0x0) {
        pcVar8 = *(code **)(*local_f0 + 10);
        goto LAB_00b1c9b8;
      }
      if (alStack_c0 == local_a0) {
        (**(code **)(*local_a0 + 0x20))();
      }
      else if (local_a0 != (long *)0x0) {
        (**(code **)(*local_a0 + 0x28))();
      }
      goto LAB_00b1c66c;
    }
  }
  iVar9 = 0;
LAB_00b1c66c:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar9;
}


// ==== 00b1caac  FUN_00b1caac  size=1108

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b1caac(undefined8 *param_1,int *param_2,long param_3,long *param_4,int param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  float fVar9;
  long *plVar10;
  code *pcVar11;
  undefined8 uVar12;
  float fVar13;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined8 local_1b0;
  undefined8 local_1a8;
  uint local_1a0 [8];
  long alStack_180 [4];
  long *local_160;
  uint local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  long local_140;
  uint *local_130 [4];
  uint **local_110;
  undefined1 local_100 [8];
  undefined4 local_f8;
  long local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long local_b0;
  long lStack_a8;
  undefined8 local_a0;
  float local_98;
  long *local_90;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  uVar8 = (**(code **)(*(long *)(param_3 + 0x1e0) + 0x30))(param_3 + 0x1e0,param_2);
  uVar5 = (uint)uVar8;
  if (((((int)uVar5 < 0) || (*(uint *)(param_3 + 0x21c) <= uVar5)) ||
      ((*(ulong *)(*(long *)(param_3 + 0x200) + (ulong)(uVar5 >> 6) * 8) >> (uVar8 & 0x3f) & 1) == 0
      )) || (*(int *)(*(long *)(param_3 + 0x220) + (long)*param_2 * 4) != param_2[1])) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"map.isValid(nearbyKeyrig)","keyrig handle is invalid",0x18);
  }
  *param_1 = 0xffffffffffffffff;
  uVar6 = FUN_016deb68(*(undefined8 *)(param_3 + 0x60));
  plVar10 = *(long **)(param_3 + 0x90);
  uVar12 = *(undefined8 *)(param_3 + 0x60);
  if (plVar10 == (long *)0x0) {
    local_130[0] = (uint *)0x0;
  }
  else if ((long *)(param_3 + 0x70) == plVar10) {
    local_130[0] = &local_150;
    (**(code **)(*plVar10 + 0x18))(plVar10,&local_150);
  }
  else {
    local_130[0] = (uint *)(**(code **)(*plVar10 + 0x10))(plVar10);
  }
  FUN_007da144(local_100,uVar6,uVar12,&local_150);
  if (&local_150 == local_130[0]) {
    pcVar11 = *(code **)(*(long *)local_130[0] + 0x20);
LAB_00b1cbe0:
    (*pcVar11)();
  }
  else if (local_130[0] != (uint *)0x0) {
    pcVar11 = *(code **)(*(long *)local_130[0] + 0x28);
    goto LAB_00b1cbe0;
  }
  local_150 = local_100._0_4_;
  uStack_14c = local_100._4_4_;
  local_148 = local_f8;
  local_140 = local_f0;
  if (local_c0 == (long *)0x0) {
    local_110 = (uint **)0x0;
  }
  else if (alStack_e0 == local_c0) {
    local_110 = local_130;
    (**(code **)(*local_c0 + 0x18))();
  }
  else {
                    /* try { // try from 00b1cc1c to 00b1cc47 has its CatchHandler @ 00b1cf04 */
    local_110 = (uint **)(**(code **)(*local_c0 + 0x10))();
  }
  uVar6 = *(undefined4 *)(local_f0 + 0x34);
  if (local_c0 == (long *)0x0) {
    local_90 = (long *)0x0;
  }
  else if (alStack_e0 == local_c0) {
    local_90 = &local_b0;
    (**(code **)(*local_c0 + 0x18))(local_c0,&local_b0);
  }
  else {
                    /* try { // try from 00b1cc70 to 00b1cc9b has its CatchHandler @ 00b1cf00 */
    local_90 = (long *)(**(code **)(*local_c0 + 0x10))();
  }
  FUN_007da144(local_1a0,uVar6,local_f0,&local_b0);
  if (&local_b0 == local_90) {
    pcVar11 = *(code **)(*local_90 + 0x20);
LAB_00b1ccd8:
    (*pcVar11)();
  }
  else if (local_90 != (long *)0x0) {
    pcVar11 = *(code **)(*local_90 + 0x28);
    goto LAB_00b1ccd8;
  }
  lVar3 = _UNK_00415c78;
  lVar2 = _DAT_00415c70;
  if (local_150 != local_1a0[0]) {
    fVar9 = 3.4028235e+38;
    do {
      uVar4 = local_148;
      uVar6 = uStack_14c;
      lStack_a8 = lVar3;
      local_b0 = lVar2;
      local_a0 = 0;
      local_98 = 0.0;
      local_1b0 = *(undefined8 *)param_2;
      local_1b8 = uStack_14c;
      uStack_1b4 = local_148;
      local_1a8 = 0xffffffffffffffff;
                    /* try { // try from 00b1cd70 to 00b1cd87 has its CatchHandler @ 00b1cf10 */
      uVar8 = FUN_007d26a8(&local_1b0,&local_1b8,param_3,&local_1a8,&local_b0);
                    /* try { // try from 00b1cd94 to 00b1cd9f has its CatchHandler @ 00b1cf08 */
      if (((uVar8 & 1) != 0) &&
         (iVar7 = (**(code **)(*(long *)(param_3 + 0x2b0) + 0x38))
                            ((long *)(param_3 + 0x2b0),&local_1a8),
         *(int *)(*(long *)(param_3 + 0x360) + (long)iVar7 * 0xc0 + 0x90) <= param_5)) {
        fVar13 = SQRT((float)local_a0 +
                      (float)local_a0 * (local_a0._4_4_ + local_a0._4_4_ * local_98 * local_98));
        if (fVar13 < fVar9) {
          *(undefined4 *)param_1 = uVar6;
          *(undefined4 *)((long)param_1 + 4) = uVar4;
          *(float *)(param_4 + 2) = (float)local_a0;
          *(float *)((long)param_4 + 0x14) = local_a0._4_4_;
          param_4[1] = lStack_a8;
          *param_4 = local_b0;
          *(float *)(param_4 + 3) = local_98;
          fVar9 = fVar13;
        }
      }
                    /* try { // try from 00b1cdfc to 00b1ce37 has its CatchHandler @ 00b1cf14 */
      local_150 = FUN_016debec(local_140,local_150);
      if (local_150 < *(uint *)(local_140 + 0x34)) {
        local_1a8 = CONCAT44(local_1a8._4_4_,local_150);
        if (local_110 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b1cef8 to 00b1cefb has its CatchHandler @ 00b1cf0c */
          FUN_0069f780();
        }
        (**(code **)(*local_110 + 0xc))(&local_b0,local_110,&local_1a8);
        uStack_14c = (undefined4)local_b0;
        local_148 = (undefined4)((ulong)local_b0 >> 0x20);
      }
    } while (local_150 != local_1a0[0]);
  }
  if (alStack_180 == local_160) {
    pcVar11 = *(code **)(*local_160 + 0x20);
LAB_00b1ce44:
    (*pcVar11)();
  }
  else if (local_160 != (long *)0x0) {
    pcVar11 = *(code **)(*local_160 + 0x28);
    goto LAB_00b1ce44;
  }
  if (local_130 == local_110) {
    pcVar11 = *(code **)(*local_110 + 8);
LAB_00b1ce74:
    (*pcVar11)();
  }
  else if (local_110 != (uint **)0x0) {
    pcVar11 = *(code **)(*local_110 + 10);
    goto LAB_00b1ce74;
  }
  if (alStack_e0 == local_c0) {
    pcVar11 = *(code **)(*local_c0 + 0x20);
  }
  else {
    if (local_c0 == (long *)0x0) goto LAB_00b1cea8;
    pcVar11 = *(code **)(*local_c0 + 0x28);
  }
  (*pcVar11)();
LAB_00b1cea8:
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b1cfb0  FUN_00b1cfb0  size=900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b1cfb0(undefined8 *param_1,undefined8 param_2,long *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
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
  double dVar33;
  float fVar34;
  float fVar35;
  float fVar37;
  undefined1 auVar36 [16];
  undefined8 local_a8;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  float local_80;
  float fStack_7c;
  float local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_98 = *param_4;
  iVar9 = FUN_00b1c5a4(param_3,&local_98);
  if ((param_3[1] == param_3[2]) || (*(int *)(PTR_DAT_01998220 + 0x10) <= iVar9)) {
LAB_00b1d078:
    local_80 = 0.0;
    fStack_7c = 0.0;
    local_78 = 0.0;
    uStack_88 = _UNK_00415c78;
    local_90 = _DAT_00415c70;
    local_a8 = *param_4;
    FUN_00b1caac(auStack_a0,&local_a8,param_3,&local_90,0x7fffffff);
    iVar9 = (**(code **)(*param_3 + 0x30))(param_3,auStack_a0);
    fVar13 = -(float)local_90;
    fVar14 = -(float)((ulong)local_90 >> 0x20);
    fVar19 = -(float)uStack_88;
    fVar15 = *(float *)((ulong)&local_90 | 0xc);
    fVar22 = *(float *)(param_5 + 1);
    fVar26 = *(float *)((long)param_5 + 0xc);
    fVar28 = *(float *)(param_5 + 3);
    auVar21._0_4_ = fVar13 * fVar13;
    auVar21._4_4_ = fVar14 * fVar14;
    auVar21._8_4_ = fVar19 * fVar19;
    auVar21._12_4_ = fVar15 * fVar15;
    auVar36 = NEON_ext(auVar21,auVar21,8,1);
    fVar20 = SQRT(auVar21._0_4_ + auVar21._4_4_ + auVar36._0_4_ + auVar36._4_4_);
    fVar13 = fVar13 / fVar20;
    fVar14 = fVar14 / fVar20;
    fVar19 = fVar19 / fVar20;
    fVar15 = fVar15 / fVar20;
    auVar36._4_4_ = fVar14;
    auVar36._0_4_ = fVar13;
    auVar36._8_4_ = fVar19;
    auVar36._12_4_ = fVar15;
    auVar4._4_4_ = fVar14;
    auVar4._0_4_ = fVar13;
    auVar4._8_4_ = fVar19;
    auVar4._12_4_ = fVar15;
    auVar36 = NEON_ext(auVar36,auVar4,8,1);
    fVar23 = auVar36._0_4_;
    fVar25 = (float)((ulong)*param_5 >> 0x20);
    auVar5._4_4_ = fVar14;
    auVar5._0_4_ = fVar13;
    auVar5._8_4_ = fVar19;
    auVar5._12_4_ = fVar15;
    auVar6._4_4_ = fVar14;
    auVar6._0_4_ = fVar13;
    auVar6._8_4_ = fVar19;
    auVar6._12_4_ = fVar15;
    auVar36 = NEON_ext(auVar5,auVar6,4,1);
    fVar18 = local_80 * fVar14 - fStack_7c * fVar13;
    fVar35 = auVar36._0_4_;
    fVar37 = auVar36._4_4_;
    dVar16 = (double)CONCAT44(local_78 * fVar13,fStack_7c * fVar23) -
             (double)CONCAT44(local_80 * fVar37,local_78 * fVar35);
    fVar24 = (float)*param_5;
    fVar20 = (float)param_5[2];
    fVar29 = (float)((ulong)param_5[2] >> 0x20);
    fVar18 = fVar18 + fVar18;
    dVar33 = (double)CONCAT44(fVar37 * fVar20,fVar35 * fVar28) -
             (double)CONCAT44(fVar13 * fVar28,fVar23 * fVar29);
    fVar30 = (fVar24 * fVar15 + fVar26 * fVar13 + fVar22 * fVar14) - fVar25 * fVar19;
    fVar31 = fVar13 * fVar29 - fVar14 * fVar20;
    fVar27 = ((fVar26 * fVar15 - fVar24 * fVar13) - fVar14 * fVar25) - fVar22 * fVar19;
    fVar32 = SUB84(dVar33,0);
    fVar34 = (float)((ulong)dVar33 >> 0x20);
    fVar32 = fVar32 + fVar32;
    fVar34 = fVar34 + fVar34;
    fVar31 = fVar31 + fVar31;
    fVar19 = SUB84(dVar16,0);
    fVar17 = (float)((ulong)dVar16 >> 0x20);
    fVar19 = fVar19 + fVar19;
    fVar17 = fVar17 + fVar17;
    dVar16 = (double)CONCAT44(fVar22 * fVar15 + fVar37 * fVar26 + fVar25 * fVar13,
                              fVar25 * fVar15 + fVar35 * fVar26 + fVar24 * fVar23) -
             (double)CONCAT44(fVar24 * fVar14,fVar13 * fVar22);
    fVar24 = SUB84(dVar16,0);
    fVar25 = (float)((ulong)dVar16 >> 0x20);
    dVar16 = (double)CONCAT44(fVar37 * fVar32,fVar35 * fVar31) -
             (double)CONCAT44(fVar13 * fVar31,fVar23 * fVar34);
    dVar33 = (double)CONCAT44(fVar37 * fVar19,fVar35 * fVar18) -
             (double)CONCAT44(fVar13 * fVar18,fVar23 * fVar17);
    fVar23 = fVar30 * fVar30;
    fVar22 = fVar24 * fVar24;
    puVar12 = (undefined8 *)(param_3[0x14] + (long)iVar9 * 0xd0);
    auVar7._4_4_ = fVar22;
    auVar7._0_4_ = fVar23;
    auVar7._8_4_ = fVar25 * fVar25;
    auVar7._12_4_ = fVar27 * fVar27;
    auVar8._4_4_ = fVar22;
    auVar8._0_4_ = fVar23;
    auVar8._8_4_ = fVar25 * fVar25;
    auVar8._12_4_ = fVar27 * fVar27;
    auVar36 = NEON_ext(auVar7,auVar8,8,1);
    uVar1 = *puVar12;
    uVar2 = puVar12[1];
    *(float *)(param_1 + 7) =
         (fVar13 * fVar17 - fVar14 * fVar19) + (fVar18 * fVar15 - local_78) +
         (fVar13 * fVar34 - fVar14 * fVar32) + fVar28 + fVar31 * fVar15;
    fVar13 = SQRT(fVar23 + fVar22 + auVar36._0_4_ + auVar36._4_4_);
    param_1[2] = uVar1;
    param_1[3] = uVar2;
    param_1[6] = CONCAT44(-fStack_7c + fVar17 * fVar15 + (float)((ulong)dVar33 >> 0x20) +
                          fVar29 + fVar34 * fVar15 + (float)((ulong)dVar16 >> 0x20),
                          -local_80 + fVar19 * fVar15 + SUB84(dVar33,0) +
                          fVar20 + fVar32 * fVar15 + SUB84(dVar16,0));
    param_1[5] = CONCAT44(fVar27 / fVar13,fVar25 / fVar13);
    param_1[4] = CONCAT44(fVar24 / fVar13,fVar30 / fVar13);
    *(undefined1 *)param_1 = 1;
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return;
    }
  }
  else {
    FUN_00cb7eb8(&local_90,param_3,param_2);
    uVar11 = (**(code **)(*param_3 + 0x30))(param_3,&local_90);
    uVar10 = (uint)uVar11;
    if ((-1 < (int)uVar10) &&
       ((uVar10 < *(uint *)((long)param_3 + 0x3c) &&
        ((*(ulong *)(param_3[4] + (ulong)(uVar10 >> 6) * 8) >> (uVar11 & 0x3f) & 1) != 0)))) {
      if (*(int *)(param_3[8] + (long)(int)local_90 * 4) == local_90._4_4_) goto LAB_00b1d078;
    }
    iVar9 = (**(code **)(param_3[0x3c] + 0x30))(param_3 + 0x3c,param_4);
    auVar36 = *(undefined1 (*) [16])(param_3[0x52] + (long)iVar9 * 0x150);
    local_60 = *param_4;
    uStack_88 = auVar36._8_8_;
    local_90 = auVar36._0_8_;
    local_78 = (float)param_5[1];
    uStack_74 = (undefined4)((ulong)param_5[1] >> 0x20);
    local_80 = (float)*param_5;
    fStack_7c = (float)((ulong)*param_5 >> 0x20);
    local_70 = param_5[2];
    local_68 = *(undefined4 *)(param_5 + 3);
    FUN_00843260(auStack_a0,param_3,param_2,&local_90);
    iVar9 = (**(code **)(*param_3 + 0x30))(param_3,auStack_a0);
    *(undefined1 *)(param_3[0x14] + (long)iVar9 * 0xd0 + 0xc0) = 1;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b1d334  FUN_00b1d334  size=240

void FUN_00b1d334(undefined8 *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__src;
  void *__dest;
  ulong uVar3;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 5) + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[2] - (long)__src >> 4;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x3fffffffffffffe < (ulong)(param_1[2] - (long)__src >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 5);
  }
  puVar2 = (undefined8 *)((long)__dest + ((long)__n >> 5) * 0x20);
  *puVar2 = 0;
  puVar2[1] = 0;
  *(undefined8 *)((long)puVar2 + 4) = 0xffffffffffffffff;
  puVar2[2] = 0;
  puVar2[3] = 0;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 4;
  param_1[2] = (void *)((long)__dest + uVar1 * 0x20);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00b1d424  FUN_00b1d424  size=648

bool FUN_00b1d424(undefined8 *param_1,int *param_2,int *param_3)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  long *plVar5;
  
  piVar4 = (int *)*param_1;
  if ((*param_3 == *piVar4) && (param_3[1] == piVar4[1])) {
LAB_00b1d4c8:
    bVar2 = true;
  }
  else {
    if ((*param_2 != *piVar4) || (param_2[1] != piVar4[1])) {
      plVar5 = (long *)param_1[1];
      plVar1 = (long *)param_1[2];
      iVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,param_3);
      iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,plVar1[0x14] + (long)iVar3 * 0x80);
      if (*(char *)(plVar5[0x14] + (long)iVar3 * 0xd0 + 0xc2) != '\0') goto LAB_00b1d4c8;
      plVar5 = (long *)param_1[1];
      plVar1 = (long *)param_1[2];
      iVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,param_2);
      iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,plVar1[0x14] + (long)iVar3 * 0x80);
      if (*(char *)(plVar5[0x14] + (long)iVar3 * 0xd0 + 0xc2) == '\0') {
        plVar5 = (long *)param_1[2];
        iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,param_2);
        if (*(char *)(plVar5[0x14] + (long)iVar3 * 0x80 + 0x71) == '\0') {
          plVar5 = (long *)param_1[2];
          iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,param_3);
          if (*(char *)(plVar5[0x14] + (long)iVar3 * 0x80 + 0x71) != '\0') goto LAB_00b1d4c8;
        }
        plVar5 = (long *)param_1[2];
        iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,param_2);
        if (*(char *)(plVar5[0x14] + (long)iVar3 * 0x80 + 0x71) != '\0') {
          plVar5 = (long *)param_1[2];
          iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,param_3);
          if (*(char *)(plVar5[0x14] + (long)iVar3 * 0x80 + 0x71) == '\0') goto LAB_00b1d518;
        }
        plVar5 = (long *)param_1[2];
        iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,param_2);
        if (*(char *)(plVar5[0x14] + (long)iVar3 * 0x80 + 0x70) == '\0') {
          plVar5 = (long *)param_1[2];
          iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,param_3);
          if (*(char *)(plVar5[0x14] + (long)iVar3 * 0x80 + 0x70) != '\0') goto LAB_00b1d4c8;
        }
        plVar5 = (long *)param_1[2];
        iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,param_2);
        if (*(char *)(plVar5[0x14] + (long)iVar3 * 0x80 + 0x70) == '\0') {
LAB_00b1d638:
          return *param_2 < *param_3;
        }
        plVar5 = (long *)param_1[2];
        iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,param_3);
        if (*(char *)(plVar5[0x14] + (long)iVar3 * 0x80 + 0x70) != '\0') goto LAB_00b1d638;
      }
    }
LAB_00b1d518:
    bVar2 = false;
  }
  return bVar2;
}


// ==== 00b1d6ac  FUN_00b1d6ac  size=4020

void FUN_00b1d6ac(int *param_1,long param_2,undefined8 *param_3)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  undefined8 *puVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  int iVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 *local_150;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  lVar7 = **(long **)(param_1 + 4);
  lVar11 = (*(long **)(param_1 + 4))[1];
  plVar1 = (long *)(lVar7 + param_2 * 0x10);
  puVar12 = (undefined8 *)(lVar7 + (param_2 + 1) * 0x10);
  lVar19 = *plVar1;
  uVar17 = plVar1[1];
  puVar21 = (undefined8 *)*puVar12;
  lVar23 = puVar12[1];
  plVar1[1] = lVar23 + uVar17;
  if ((lVar11 - lVar7 >> 4) + -3 == param_2) {
    lVar7 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar27 = *(undefined8 *)(lVar7 + 0x20);
    puVar12 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar12[1] = *(undefined8 *)(lVar7 + 0x28);
    *puVar12 = uVar27;
  }
  *(long *)(*(long *)(param_1 + 4) + 8) = *(long *)(*(long *)(param_1 + 4) + 8) + -0x10;
  uStack_d8 = param_3[1];
  local_e0 = *param_3;
  uStack_c8 = param_3[3];
  uStack_d0 = param_3[2];
  uVar5 = FUN_00b1d424(&local_e0,puVar21,lVar19);
  if ((uVar5 & 1) == 0) {
    if (((long)uVar17 < 2) || (uVar5 = FUN_00b1d424(&local_e0,puVar21,lVar19 + 8), (uVar5 & 1) != 0)
       ) {
      uVar22 = 0;
      uVar5 = 1;
    }
    else {
      uVar5 = 1;
      do {
        uVar22 = uVar5;
        uVar6 = uVar22 << 1 | 1;
        uVar5 = uVar17;
        if (0 < (long)uVar6) {
          uVar5 = uVar6;
        }
      } while (((long)uVar5 < (long)uVar17) &&
              (uVar6 = FUN_00b1d424(&local_e0,puVar21,lVar19 + uVar5 * 8), (uVar6 & 1) == 0));
    }
    uVar6 = uVar17;
    if ((long)uVar5 <= (long)uVar17) {
      uVar6 = uVar5;
    }
  }
  else {
    uVar22 = 0xffffffffffffffff;
    uVar6 = 0;
  }
  puVar12 = (undefined8 *)(lVar19 + uVar22 * 8 + 8);
  lVar7 = (lVar19 + uVar6 * 8) - (long)puVar12;
  uStack_78 = uStack_d8;
  local_80 = local_e0;
  uStack_68 = uStack_c8;
  uStack_70 = uStack_d0;
  if (lVar7 != 0) {
    uVar5 = lVar7 >> 3;
    do {
      uVar25 = uVar5 >> 1;
      uVar6 = FUN_00b1d424(&local_80,puVar21,puVar12 + uVar25);
      uVar22 = uVar5 + ~uVar25;
      uVar5 = uVar25;
      if ((uVar6 & 1) == 0) {
        puVar12 = puVar12 + uVar25 + 1;
        uVar5 = uVar22;
      }
    } while (uVar5 != 0);
  }
  uVar22 = (long)puVar12 - lVar19;
  uVar5 = uVar17 - ((long)uVar22 >> 3);
  if (uVar5 == 0) {
    return;
  }
  uStack_f8 = param_3[1];
  local_100 = *param_3;
  uStack_e8 = param_3[3];
  uStack_f0 = param_3[2];
  uVar6 = uVar5 - 1;
  lVar7 = FUN_00b1e660(puVar12 + uVar6,puVar21,lVar23,lVar23 + -1,&local_100);
  if (lVar7 == 0) {
    return;
  }
  if (lVar7 < (long)uVar5) {
    uStack_138 = param_3[1];
    local_140 = *param_3;
    uStack_128 = param_3[3];
    uStack_130 = param_3[2];
    if (uVar5 != 1) {
      if (lVar7 != 1) {
        FUN_007450dc(*(undefined8 *)(param_1 + 2),puVar21,puVar21 + lVar7);
        puVar10 = (undefined8 *)(lVar19 + uVar17 * 8);
        puVar21 = puVar21 + lVar7 + -1;
        lVar11 = **(long **)(param_1 + 2);
        *(undefined4 *)puVar21 = *(undefined4 *)(puVar10 + -1);
        uVar17 = uVar22;
        if ((long)uVar22 < 0) {
          uVar17 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar17) {
          uVar17 = 1;
        }
        *(undefined4 *)((long)puVar21 + 4) = *(undefined4 *)((long)puVar10 + -4);
        puVar10[-1] = 0xffffffffffffffff;
        uVar5 = lVar19 - (long)puVar12;
        if (lVar19 - (long)puVar12 <= (long)uVar22) {
          uVar5 = uVar22;
        }
        puVar14 = (undefined8 *)(lVar11 + lVar7 * 8 + -8);
        puVar21 = puVar21 + -1;
        iVar4 = *param_1;
LAB_00b1da1c:
        iVar26 = iVar4;
        lVar23 = 0;
        lVar11 = 0;
        puVar16 = puVar10 + -2;
        puVar15 = puVar14;
        do {
          while (puVar10 = puVar21, uVar22 = FUN_00b1d424(&local_140,puVar15,puVar16),
                (uVar22 & 1) == 0) {
            lVar7 = lVar7 + -1;
            *(undefined4 *)puVar10 = *(undefined4 *)puVar15;
            *(undefined4 *)((long)puVar10 + 4) = *(undefined4 *)((long)puVar15 + 4);
            puVar14 = puVar15 + -1;
            *puVar15 = 0xffffffffffffffff;
            puVar20 = puVar10 + -1;
            if (lVar7 == 1) {
              puVar10 = puVar16 + 1;
              goto LAB_00b1e2ec;
            }
            lVar11 = 0;
            lVar23 = lVar23 + 1;
            puVar15 = puVar14;
            puVar21 = puVar20;
            if (iVar26 <= lVar23) goto LAB_00b1dac4;
          }
          uVar6 = uVar6 - 1;
          *(undefined4 *)puVar10 = *(undefined4 *)puVar16;
          *(undefined4 *)((long)puVar10 + 4) = *(undefined4 *)((long)puVar16 + 4);
          *puVar16 = 0xffffffffffffffff;
          puVar14 = puVar15;
          puVar21 = puVar10 + -1;
          if (uVar6 == 0) goto LAB_00b1e358;
          lVar23 = 0;
          lVar11 = lVar11 + 1;
          puVar16 = puVar16 + -1;
        } while (lVar11 < iVar26);
LAB_00b1dac4:
        puVar21 = puVar10 + -1;
        local_150 = puVar16 + 1;
        lVar11 = lVar7;
        iVar4 = iVar26;
LAB_00b1dacc:
        iVar26 = iVar4;
        lVar23 = uVar6 - 1;
        uStack_98 = uStack_138;
        local_a0 = local_140;
        uStack_88 = uStack_128;
        uStack_90 = uStack_130;
        uVar25 = FUN_00b1d424(&local_a0,puVar15,puVar12 + lVar23);
        uVar22 = uVar6;
        lVar7 = lVar23;
        if ((uVar25 & 1) != 0) {
          if (((long)uVar6 < 2) ||
             (uVar22 = FUN_00b1d424(&local_a0,puVar15,puVar12 + (uVar6 - 2)), (uVar22 & 1) == 0)) {
            uVar22 = 0;
            uVar25 = 1;
          }
          else {
            uVar25 = 1;
            do {
              uVar22 = uVar25;
              uVar8 = uVar22 << 1 | 1;
              uVar25 = uVar6;
              if (0 < (long)uVar8) {
                uVar25 = uVar8;
              }
            } while (((long)uVar25 < (long)uVar6) &&
                    (uVar8 = FUN_00b1d424(&local_a0,puVar15,puVar12 + (lVar23 - uVar25)),
                    (uVar8 & 1) != 0));
          }
          uVar8 = uVar6;
          if ((long)uVar25 <= (long)uVar6) {
            uVar8 = uVar25;
          }
          lVar7 = lVar23 - uVar8;
          uVar22 = lVar23 - uVar22;
        }
        puVar14 = puVar12 + lVar7 + 1;
        lVar7 = (long)puVar12 + (uVar22 * 8 - (long)puVar14);
        uStack_78 = uStack_98;
        local_80 = local_a0;
        uStack_68 = uStack_88;
        uStack_70 = uStack_90;
        if (lVar7 != 0) {
          uVar22 = lVar7 >> 3;
          do {
            uVar24 = uVar22 >> 1;
            uVar8 = FUN_00b1d424(&local_80,puVar15,puVar14 + uVar24);
            uVar25 = uVar22 + ~uVar24;
            uVar22 = uVar24;
            if ((uVar8 & 1) == 0) {
              puVar14 = puVar14 + uVar24 + 1;
              uVar22 = uVar25;
            }
          } while (uVar22 != 0);
        }
        uVar22 = (long)puVar14 - (long)puVar12;
        lVar23 = uVar6 - ((long)uVar22 >> 3);
        puVar10 = local_150;
        if (lVar23 != 0) {
          uVar25 = uVar22;
          if ((long)uVar22 < 0) {
            uVar25 = 0xffffffffffffffff;
          }
          uVar8 = (lVar19 + uVar17 * (uVar5 >> 3) * 8) - (long)puVar14;
          if (0 < (long)uVar25) {
            uVar25 = 1;
          }
          if ((long)uVar8 <= (long)uVar22) {
            uVar8 = uVar22;
          }
          puVar10 = local_150 + -lVar23;
          lVar7 = uVar25 * (uVar8 >> 3) * 8 + uVar6 * -8;
          puVar13 = (undefined4 *)((long)puVar21 + 4);
          do {
            puVar14 = local_150 + -1;
            lVar7 = lVar7 + 8;
            puVar13[-1] = *(undefined4 *)puVar14;
            *puVar13 = *(undefined4 *)((long)local_150 + -4);
            *puVar14 = 0xffffffffffffffff;
            puVar13 = puVar13 + -2;
            local_150 = puVar14;
          } while (lVar7 != 0);
          puVar21 = puVar21 + -lVar23;
          uVar6 = (long)uVar22 >> 3;
          if (uVar22 == 0) {
            uVar6 = 0;
            puVar14 = puVar15;
            puVar16 = puVar10;
            lVar7 = lVar11;
LAB_00b1e358:
            if (0 < iVar26) {
              iVar26 = 1;
            }
            *param_1 = iVar26;
            puVar10 = puVar16;
            puVar20 = puVar21;
            if (lVar7 != 1) {
              if (lVar7 == 0) {
                return;
              }
              puVar14 = (undefined8 *)**(undefined8 **)(param_1 + 2);
              uVar17 = lVar7 * 8 - 8;
              puVar12 = puVar21 + (1 - lVar7);
              puVar10 = puVar14;
              if ((0x37 < uVar17) &&
                 ((uVar17 = uVar17 >> 3, puVar14 + lVar7 <= puVar12 ||
                  (puVar21 + (uVar17 - lVar7) + 2 <= puVar14)))) {
                uVar17 = uVar17 + 1;
                uVar22 = uVar17 & 0x3ffffffffffffff8;
                puVar12 = puVar12 + uVar22;
                puVar10 = puVar14 + 4;
                puVar21 = puVar21 + (5 - lVar7);
                uVar5 = uVar22;
                do {
                  uVar27 = puVar10[-4];
                  uVar29 = puVar10[-1];
                  uVar28 = puVar10[-2];
                  uVar31 = puVar10[1];
                  uVar30 = *puVar10;
                  uVar33 = puVar10[3];
                  uVar32 = puVar10[2];
                  uVar5 = uVar5 - 8;
                  puVar21[-3] = puVar10[-3];
                  puVar21[-4] = uVar27;
                  puVar21[-1] = uVar29;
                  puVar21[-2] = uVar28;
                  puVar21[1] = uVar31;
                  *puVar21 = uVar30;
                  puVar21[3] = uVar33;
                  puVar21[2] = uVar32;
                  puVar10[-3] = 0xffffffffffffffff;
                  puVar10[-4] = 0xffffffffffffffff;
                  puVar10[-1] = 0xffffffffffffffff;
                  puVar10[-2] = 0xffffffffffffffff;
                  puVar10[1] = 0xffffffffffffffff;
                  *puVar10 = 0xffffffffffffffff;
                  puVar10[3] = 0xffffffffffffffff;
                  puVar10[2] = 0xffffffffffffffff;
                  puVar10 = puVar10 + 8;
                  puVar21 = puVar21 + 8;
                } while (uVar5 != 0);
                puVar10 = puVar14 + uVar22;
                if (uVar17 == uVar22) {
                  return;
                }
              }
              do {
                *(undefined4 *)puVar12 = *(undefined4 *)puVar10;
                *(undefined4 *)((long)puVar12 + 4) = *(undefined4 *)((long)puVar10 + 4);
                puVar21 = puVar10 + 1;
                *puVar10 = 0xffffffffffffffff;
                puVar12 = puVar12 + 1;
                puVar10 = puVar21;
              } while (puVar21 != puVar14 + lVar7);
              return;
            }
LAB_00b1e370:
            if (uVar6 != 0) {
              lVar7 = uVar6 * -8;
              puVar13 = (undefined4 *)((long)puVar20 + 4);
              do {
                puVar12 = puVar10 + -1;
                lVar7 = lVar7 + 8;
                puVar13[-1] = *(undefined4 *)puVar12;
                *puVar13 = *(undefined4 *)((long)puVar10 + -4);
                *puVar12 = 0xffffffffffffffff;
                puVar13 = puVar13 + -2;
                puVar10 = puVar12;
              } while (lVar7 != 0);
            }
            *(undefined4 *)(puVar20 + -uVar6) = *(undefined4 *)puVar14;
            *(undefined4 *)((long)(puVar20 + -uVar6) + 4) = *(undefined4 *)((long)puVar14 + 4);
            *puVar14 = 0xffffffffffffffff;
            return;
          }
        }
        lVar7 = lVar11 + -1;
        puVar14 = puVar15 + -1;
        *(undefined4 *)puVar21 = *(undefined4 *)puVar15;
        puVar20 = puVar21 + -1;
        *(undefined4 *)((long)puVar21 + 4) = *(undefined4 *)((long)puVar15 + 4);
        *puVar15 = 0xffffffffffffffff;
        if (lVar7 == 1) goto LAB_00b1e2ec;
        local_150 = puVar10 + -1;
        uStack_b8 = uStack_138;
        local_c0 = local_140;
        uStack_a8 = uStack_128;
        uStack_b0 = uStack_130;
        lVar9 = FUN_00b1e660(local_150,**(undefined8 **)(param_1 + 2),lVar7,lVar11 + -2,&local_c0);
        lVar3 = lVar7 - lVar9;
        if (lVar3 != 0) {
          puVar20 = puVar20 + -lVar3;
          puVar14 = puVar14 + -lVar3;
          uVar22 = (lVar11 * 8 + lVar9 * -8) - 0x10;
          puVar16 = puVar14 + 1;
          puVar18 = puVar20;
          if (uVar22 < 0x38) {
LAB_00b1dd64:
            puVar13 = (undefined4 *)((long)puVar18 + 0xc);
            do {
              puVar13[-1] = *(undefined4 *)puVar16;
              *puVar13 = *(undefined4 *)((long)puVar16 + 4);
              puVar21 = puVar16 + 1;
              *puVar16 = 0xffffffffffffffff;
              puVar16 = puVar21;
              puVar13 = puVar13 + 2;
            } while (puVar21 != puVar15);
          }
          else {
            lVar7 = (lVar9 + (uVar22 >> 3)) - lVar11;
            lVar11 = lVar9 - lVar11;
            if ((puVar21 + lVar11 + 1 < puVar15 + lVar7 + 2) && (puVar16 < puVar21 + lVar7 + 2))
            goto LAB_00b1dd64;
            uVar22 = (uVar22 >> 3) + 1;
            uVar8 = uVar22 & 0x3ffffffffffffff8;
            puVar16 = puVar16 + uVar8;
            puVar18 = puVar15 + lVar11 + 5;
            puVar21 = puVar21 + lVar11 + 5;
            uVar25 = uVar8;
            do {
              uVar27 = puVar18[-4];
              uVar29 = puVar18[-1];
              uVar28 = puVar18[-2];
              uVar31 = puVar18[1];
              uVar30 = *puVar18;
              uVar33 = puVar18[3];
              uVar32 = puVar18[2];
              uVar25 = uVar25 - 8;
              puVar21[-3] = puVar18[-3];
              puVar21[-4] = uVar27;
              puVar21[-1] = uVar29;
              puVar21[-2] = uVar28;
              puVar21[1] = uVar31;
              *puVar21 = uVar30;
              puVar21[3] = uVar33;
              puVar21[2] = uVar32;
              puVar18[-3] = 0xffffffffffffffff;
              puVar18[-4] = 0xffffffffffffffff;
              puVar18[-1] = 0xffffffffffffffff;
              puVar18[-2] = 0xffffffffffffffff;
              puVar18[1] = 0xffffffffffffffff;
              *puVar18 = 0xffffffffffffffff;
              puVar18[3] = 0xffffffffffffffff;
              puVar18[2] = 0xffffffffffffffff;
              puVar18 = puVar18 + 8;
              puVar21 = puVar21 + 8;
            } while (uVar25 != 0);
            puVar18 = puVar20 + uVar8;
            if (uVar22 != uVar8) goto LAB_00b1dd64;
          }
          puVar16 = puVar10;
          lVar7 = lVar9;
          puVar21 = puVar20;
          if (lVar9 < 2) goto LAB_00b1e358;
        }
        uVar6 = uVar6 - 1;
        puVar21 = puVar20 + -1;
        *(undefined4 *)puVar20 = *(undefined4 *)(puVar10 + -1);
        *(undefined4 *)((long)puVar20 + 4) = *(undefined4 *)((long)puVar10 + -4);
        puVar10[-1] = 0xffffffffffffffff;
        puVar16 = local_150;
        if (uVar6 == 0) goto LAB_00b1e358;
        puVar15 = puVar14;
        lVar11 = lVar7;
        iVar4 = iVar26 + -1;
        if ((6 < lVar23) || (6 < lVar3)) goto LAB_00b1dacc;
        iVar4 = 2;
        if (0 < iVar26) {
          iVar4 = iVar26 + 1;
        }
        goto LAB_00b1da1c;
      }
      uVar27 = *puVar21;
      *puVar21 = 0xffffffffffffffff;
      while (puVar12 != puVar21) {
        puVar10 = puVar21 + -1;
        *(undefined4 *)puVar21 = *(undefined4 *)puVar10;
        *(undefined4 *)((long)puVar21 + 4) = *(undefined4 *)((long)puVar21 + -4);
        *puVar10 = 0xffffffffffffffff;
        puVar21 = puVar10;
      }
LAB_00b1d98c:
      *puVar12 = uVar27;
      return;
    }
    uVar27 = *puVar12;
    *puVar12 = 0xffffffffffffffff;
    if (puVar12 + 1 == puVar21 + lVar7) {
LAB_00b1d994:
      *puVar12 = uVar27;
      return;
    }
    do {
      puVar10 = puVar12 + 1;
      *(undefined4 *)puVar12 = *(undefined4 *)puVar10;
      *(undefined4 *)((long)puVar12 + 4) = *(undefined4 *)((long)puVar12 + 0xc);
      *puVar10 = 0xffffffffffffffff;
      puVar12 = puVar10;
    } while (puVar21 + lVar7 + -1 != puVar10);
  }
  else {
    uStack_118 = param_3[1];
    local_120 = *param_3;
    uStack_108 = param_3[3];
    uStack_110 = param_3[2];
    if (uVar5 != 1) {
      uVar6 = lVar7 - 1;
      if (uVar6 != 0) {
        FUN_007450dc(*(undefined8 *)(param_1 + 2),puVar12,lVar19 + uVar17 * 8);
        puVar14 = (undefined8 *)**(undefined8 **)(param_1 + 2);
        puVar10 = puVar12 + 1;
        *(undefined4 *)puVar12 = *(undefined4 *)puVar21;
        *(undefined4 *)(lVar19 + ((long)uVar22 >> 3) * 8 + 4) = *(undefined4 *)((long)puVar21 + 4);
        puVar12 = puVar21 + 1;
        *puVar21 = 0xffffffffffffffff;
        iVar4 = *param_1;
LAB_00b1de28:
        iVar26 = iVar4;
        lVar7 = 0;
        uVar17 = 0;
        puVar21 = puVar14;
        do {
          while (uVar22 = FUN_00b1d424(&local_120,puVar12,puVar21), iVar4 = iVar26,
                (uVar22 & 1) == 0) {
            uVar5 = uVar5 - 1;
            *(undefined4 *)puVar10 = *(undefined4 *)puVar21;
            *(undefined4 *)((long)puVar10 + 4) = *(undefined4 *)((long)puVar21 + 4);
            puVar14 = puVar21 + 1;
            *puVar21 = 0xffffffffffffffff;
            puVar10 = puVar10 + 1;
            puVar21 = puVar14;
            if (uVar5 == 1) goto LAB_00b1e314;
            lVar7 = 0;
            uVar17 = uVar17 + 1;
            puVar16 = puVar10;
            puVar15 = puVar12;
            uVar22 = uVar6;
            if ((long)iVar26 <= (long)uVar17) goto LAB_00b1defc;
          }
          uVar17 = 0;
          uVar22 = uVar6 - 1;
          *(undefined4 *)puVar10 = *(undefined4 *)puVar12;
          *(undefined4 *)((long)puVar10 + 4) = *(undefined4 *)((long)puVar12 + 4);
          puVar15 = puVar12 + 1;
          *puVar12 = 0xffffffffffffffff;
          puVar10 = puVar10 + 1;
          puVar12 = puVar15;
          uVar6 = uVar17;
          if (uVar22 == 0) goto LAB_00b1e4a8;
          lVar7 = lVar7 + 1;
          puVar16 = puVar10;
          puVar14 = puVar21;
          uVar6 = uVar22;
        } while (lVar7 < iVar26);
LAB_00b1defc:
        iVar26 = iVar4;
        uStack_98 = uStack_118;
        local_a0 = local_120;
        uStack_88 = uStack_108;
        uStack_90 = uStack_110;
        uVar17 = FUN_00b1d424(&local_a0,puVar15,puVar14);
        if ((uVar17 & 1) == 0) {
          if (((long)uVar5 < 2) ||
             (uVar17 = FUN_00b1d424(&local_a0,puVar15,puVar14 + 1), (uVar17 & 1) != 0)) {
            uVar6 = 0;
            uVar17 = 1;
          }
          else {
            uVar17 = 1;
            do {
              uVar6 = uVar17;
              uVar25 = uVar6 << 1 | 1;
              uVar17 = uVar5;
              if (0 < (long)uVar25) {
                uVar17 = uVar25;
              }
            } while (((long)uVar17 < (long)uVar5) &&
                    (uVar25 = FUN_00b1d424(&local_a0,puVar15,puVar14 + uVar17), (uVar25 & 1) == 0));
          }
          uVar25 = uVar5;
          if ((long)uVar17 <= (long)uVar5) {
            uVar25 = uVar17;
          }
        }
        else {
          uVar6 = 0xffffffffffffffff;
          uVar25 = 0;
        }
        puVar12 = puVar14 + uVar6 + 1;
        lVar7 = (long)puVar14 + (uVar25 * 8 - (long)puVar12);
        uStack_78 = uStack_98;
        local_80 = local_a0;
        uStack_68 = uStack_88;
        uStack_70 = uStack_90;
        if (lVar7 != 0) {
          uVar17 = lVar7 >> 3;
          do {
            uVar8 = uVar17 >> 1;
            uVar25 = FUN_00b1d424(&local_80,puVar15,puVar12 + uVar8);
            uVar6 = uVar17 + ~uVar8;
            uVar17 = uVar8;
            if ((uVar25 & 1) == 0) {
              puVar12 = puVar12 + uVar8 + 1;
              uVar17 = uVar6;
            }
          } while (uVar17 != 0);
        }
        uVar17 = (long)puVar12 - (long)puVar14;
        puVar21 = puVar14;
        if (uVar17 != 0) {
          lVar7 = (long)uVar17 >> 3;
          uVar6 = uVar17;
          if ((long)uVar17 < 0) {
            uVar6 = 0xffffffffffffffff;
          }
          puVar21 = puVar14 + lVar7;
          puVar10 = puVar16 + lVar7;
          if (0 < (long)uVar6) {
            uVar6 = 1;
          }
          uVar25 = (long)puVar14 - (long)puVar12;
          if ((long)puVar14 - (long)puVar12 <= (long)uVar17) {
            uVar25 = uVar17;
          }
          lVar19 = uVar6 * (uVar25 >> 3) * 8;
          do {
            puVar13 = (undefined4 *)((long)puVar16 + lVar19 + -8);
            lVar11 = lVar19 + -8;
            *puVar13 = *(undefined4 *)((long)puVar14 + lVar19 + -8);
            puVar13[1] = *(undefined4 *)((long)puVar14 + lVar19 + -4);
            *(undefined8 *)((long)puVar14 + lVar19 + -8) = 0xffffffffffffffff;
            lVar19 = lVar11;
          } while (lVar11 != 0);
          uVar5 = uVar5 - lVar7;
          puVar16 = puVar10;
          puVar12 = puVar15;
          uVar6 = uVar22;
          if ((long)uVar5 < 2) goto LAB_00b1e4a8;
        }
        puVar14 = puVar15 + 1;
        uVar6 = uVar22 - 1;
        puVar10 = puVar16 + 1;
        *(undefined4 *)puVar16 = *(undefined4 *)puVar15;
        *(undefined4 *)((long)puVar16 + 4) = *(undefined4 *)((long)puVar15 + 4);
        *puVar15 = 0xffffffffffffffff;
        puVar12 = puVar14;
        if (uVar6 == 0) goto LAB_00b1e4a8;
        uStack_b8 = uStack_118;
        local_c0 = local_120;
        uStack_a8 = uStack_108;
        uStack_b0 = uStack_110;
        uVar25 = FUN_00b1d424(&local_c0,puVar14,puVar21);
        if ((uVar25 & 1) == 0) {
          uVar8 = 0xffffffffffffffff;
          uVar25 = 0;
        }
        else {
          if (((long)uVar22 < 3) ||
             (uVar25 = FUN_00b1d424(&local_c0,puVar15 + 2,puVar21), (uVar25 & 1) == 0)) {
            uVar8 = 0;
            uVar25 = 1;
          }
          else {
            uVar25 = 1;
            do {
              uVar8 = uVar25;
              uVar24 = uVar8 << 1 | 1;
              uVar25 = uVar6;
              if (0 < (long)uVar24) {
                uVar25 = uVar24;
              }
            } while (((long)uVar25 < (long)uVar6) &&
                    (uVar24 = FUN_00b1d424(&local_c0,puVar14 + uVar25,puVar21), (uVar24 & 1) != 0));
          }
          if ((long)uVar22 <= (long)uVar25) {
            uVar25 = uVar6;
          }
        }
        puVar20 = puVar14 + uVar8 + 1;
        lVar7 = (long)puVar14 + (uVar25 * 8 - (long)puVar20);
        uStack_78 = uStack_b8;
        local_80 = local_c0;
        uStack_68 = uStack_a8;
        uStack_70 = uStack_b0;
        if (lVar7 == 0) {
          uVar25 = (long)puVar20 - (long)puVar14;
        }
        else {
          uVar22 = lVar7 >> 3;
          puVar18 = puVar20;
          do {
            uVar8 = uVar22 >> 1;
            uVar25 = FUN_00b1d424(&local_80,puVar18 + uVar8,puVar21);
            puVar20 = puVar18 + uVar8 + 1;
            uVar22 = uVar22 + ~uVar8;
            if ((uVar25 & 1) == 0) {
              puVar20 = puVar18;
              uVar22 = uVar8;
            }
            puVar18 = puVar20;
          } while (uVar22 != 0);
          uVar25 = (long)puVar20 - (long)puVar14;
        }
        if (uVar25 != 0) {
          uVar22 = uVar25;
          if ((long)uVar25 < 0) {
            uVar22 = 0xffffffffffffffff;
          }
          uVar8 = (long)puVar14 - (long)puVar20;
          if (0 < (long)uVar22) {
            uVar22 = 1;
          }
          uVar24 = uVar25;
          if ((long)uVar25 <= (long)uVar8) {
            uVar24 = uVar8;
          }
          lVar7 = (long)uVar25 >> 3;
          uVar22 = uVar22 * (uVar24 >> 3) * 8 - 8;
          puVar12 = puVar15 + lVar7 + 1;
          puVar20 = puVar10;
          if (uVar22 < 0x38) {
LAB_00b1e24c:
            do {
              *(undefined4 *)puVar20 = *(undefined4 *)puVar14;
              *(undefined4 *)((long)puVar20 + 4) = *(undefined4 *)((long)puVar14 + 4);
              puVar15 = puVar14 + 1;
              *puVar14 = 0xffffffffffffffff;
              puVar20 = puVar20 + 1;
              puVar14 = puVar15;
            } while (puVar15 != puVar12);
          }
          else {
            uVar24 = uVar25;
            if ((long)uVar25 < 0) {
              uVar24 = 0xffffffffffffffff;
            }
            if (0 < (long)uVar24) {
              uVar24 = 1;
            }
            uVar2 = uVar25;
            if ((long)uVar25 <= (long)uVar8) {
              uVar2 = uVar8;
            }
            lVar19 = uVar24 * (uVar2 >> 3);
            if ((puVar10 < puVar15 + lVar19 + 1) && (puVar14 < puVar16 + lVar19 + 1))
            goto LAB_00b1e24c;
            uVar22 = (uVar22 >> 3) + 1;
            uVar24 = uVar22 & 0x3ffffffffffffff8;
            puVar14 = puVar14 + uVar24;
            puVar15 = puVar15 + 5;
            puVar16 = puVar16 + 5;
            uVar8 = uVar24;
            do {
              uVar27 = puVar15[-4];
              uVar29 = puVar15[-1];
              uVar28 = puVar15[-2];
              uVar31 = puVar15[1];
              uVar30 = *puVar15;
              uVar33 = puVar15[3];
              uVar32 = puVar15[2];
              uVar8 = uVar8 - 8;
              puVar16[-3] = puVar15[-3];
              puVar16[-4] = uVar27;
              puVar16[-1] = uVar29;
              puVar16[-2] = uVar28;
              puVar16[1] = uVar31;
              *puVar16 = uVar30;
              puVar16[3] = uVar33;
              puVar16[2] = uVar32;
              puVar15[-3] = 0xffffffffffffffff;
              puVar15[-4] = 0xffffffffffffffff;
              puVar15[-1] = 0xffffffffffffffff;
              puVar15[-2] = 0xffffffffffffffff;
              puVar15[1] = 0xffffffffffffffff;
              *puVar15 = 0xffffffffffffffff;
              puVar15[3] = 0xffffffffffffffff;
              puVar15[2] = 0xffffffffffffffff;
              puVar15 = puVar15 + 8;
              puVar16 = puVar16 + 8;
            } while (uVar8 != 0);
            puVar20 = puVar10 + uVar24;
            if (uVar22 != uVar24) goto LAB_00b1e24c;
          }
          uVar6 = uVar6 - lVar7;
          puVar10 = puVar10 + lVar7;
          if (uVar6 == 0) {
            uVar6 = 0;
LAB_00b1e4a8:
            if (0 < iVar26) {
              iVar26 = 1;
            }
            *param_1 = iVar26;
            if (uVar5 != 1) {
              if (uVar5 == 0) {
                return;
              }
              uVar17 = uVar5 * 8 - 8;
              puVar12 = puVar21;
              if ((0x37 < uVar17) && ((puVar21 + uVar5 <= puVar10 || (puVar10 + uVar5 <= puVar21))))
              {
                uVar17 = (uVar17 >> 3) + 1;
                uVar6 = uVar17 & 0x3ffffffffffffff8;
                puVar14 = puVar10 + 4;
                puVar10 = puVar10 + uVar6;
                puVar12 = puVar21 + uVar6;
                puVar15 = puVar21 + 4;
                uVar22 = uVar6;
                do {
                  uVar27 = puVar15[-4];
                  uVar29 = puVar15[-1];
                  uVar28 = puVar15[-2];
                  uVar31 = puVar15[1];
                  uVar30 = *puVar15;
                  uVar33 = puVar15[3];
                  uVar32 = puVar15[2];
                  uVar22 = uVar22 - 8;
                  puVar14[-3] = puVar15[-3];
                  puVar14[-4] = uVar27;
                  puVar14[-1] = uVar29;
                  puVar14[-2] = uVar28;
                  puVar14[1] = uVar31;
                  *puVar14 = uVar30;
                  puVar14[3] = uVar33;
                  puVar14[2] = uVar32;
                  puVar15[-3] = 0xffffffffffffffff;
                  puVar15[-4] = 0xffffffffffffffff;
                  puVar15[-1] = 0xffffffffffffffff;
                  puVar15[-2] = 0xffffffffffffffff;
                  puVar15[1] = 0xffffffffffffffff;
                  *puVar15 = 0xffffffffffffffff;
                  puVar15[3] = 0xffffffffffffffff;
                  puVar15[2] = 0xffffffffffffffff;
                  puVar14 = puVar14 + 8;
                  puVar15 = puVar15 + 8;
                } while (uVar22 != 0);
                if (uVar17 == uVar6) {
                  return;
                }
              }
              do {
                *(undefined4 *)puVar10 = *(undefined4 *)puVar12;
                *(undefined4 *)((long)puVar10 + 4) = *(undefined4 *)((long)puVar12 + 4);
                puVar14 = puVar12 + 1;
                *puVar12 = 0xffffffffffffffff;
                puVar10 = puVar10 + 1;
                puVar12 = puVar14;
              } while (puVar14 != puVar21 + uVar5);
              return;
            }
            goto LAB_00b1e4c0;
          }
        }
        uVar5 = uVar5 - 1;
        puVar14 = puVar21 + 1;
        *(undefined4 *)puVar10 = *(undefined4 *)puVar21;
        *(undefined4 *)((long)puVar10 + 4) = *(undefined4 *)((long)puVar21 + 4);
        puVar10 = puVar10 + 1;
        *puVar21 = 0xffffffffffffffff;
        puVar21 = puVar14;
        if (uVar5 == 1) goto LAB_00b1e314;
        puVar16 = puVar10;
        puVar15 = puVar12;
        uVar22 = uVar6;
        iVar4 = iVar26 + -1;
        if ((0x30 < (long)uVar17) || (0x30 < (long)uVar25)) goto LAB_00b1defc;
        iVar4 = 2;
        if (0 < iVar26) {
          iVar4 = iVar26 + 1;
        }
        goto LAB_00b1de28;
      }
      uVar27 = *puVar21;
      *puVar21 = 0xffffffffffffffff;
      while (puVar12 != puVar21) {
        puVar10 = puVar21 + -1;
        *(undefined4 *)puVar21 = *(undefined4 *)puVar10;
        *(undefined4 *)((long)puVar21 + 4) = *(undefined4 *)((long)puVar21 + -4);
        *puVar10 = 0xffffffffffffffff;
        puVar21 = puVar10;
      }
      goto LAB_00b1d98c;
    }
    uVar27 = *puVar12;
    *puVar12 = 0xffffffffffffffff;
    if (puVar12 + 1 == puVar21 + lVar7) goto LAB_00b1d994;
    do {
      puVar10 = puVar12 + 1;
      *(undefined4 *)puVar12 = *(undefined4 *)puVar10;
      *(undefined4 *)((long)puVar12 + 4) = *(undefined4 *)((long)puVar12 + 0xc);
      *puVar10 = 0xffffffffffffffff;
      puVar12 = puVar10;
    } while (puVar21 + lVar7 + -1 != puVar10);
  }
  *puVar10 = uVar27;
  return;
LAB_00b1e2ec:
  if (0 < iVar26) {
    iVar26 = 1;
  }
  *param_1 = iVar26;
  goto LAB_00b1e370;
LAB_00b1e314:
  if (0 < iVar26) {
    iVar26 = 1;
  }
  *param_1 = iVar26;
LAB_00b1e4c0:
  if (uVar6 != 0) {
    uVar17 = uVar6 * 8 - 8;
    puVar14 = puVar10;
    puVar15 = puVar12;
    if ((0x37 < uVar17) && ((puVar12 + uVar6 <= puVar10 || (puVar10 + uVar6 <= puVar12)))) {
      uVar17 = (uVar17 >> 3) + 1;
      uVar22 = uVar17 & 0x3ffffffffffffff8;
      puVar14 = puVar10 + uVar22;
      puVar15 = puVar12 + uVar22;
      puVar16 = puVar10 + 4;
      puVar20 = puVar12 + 4;
      uVar5 = uVar22;
      do {
        uVar27 = puVar20[-4];
        uVar29 = puVar20[-1];
        uVar28 = puVar20[-2];
        uVar31 = puVar20[1];
        uVar30 = *puVar20;
        uVar33 = puVar20[3];
        uVar32 = puVar20[2];
        uVar5 = uVar5 - 8;
        puVar16[-3] = puVar20[-3];
        puVar16[-4] = uVar27;
        puVar16[-1] = uVar29;
        puVar16[-2] = uVar28;
        puVar16[1] = uVar31;
        *puVar16 = uVar30;
        puVar16[3] = uVar33;
        puVar16[2] = uVar32;
        puVar20[-3] = 0xffffffffffffffff;
        puVar20[-4] = 0xffffffffffffffff;
        puVar20[-1] = 0xffffffffffffffff;
        puVar20[-2] = 0xffffffffffffffff;
        puVar20[1] = 0xffffffffffffffff;
        *puVar20 = 0xffffffffffffffff;
        puVar20[3] = 0xffffffffffffffff;
        puVar20[2] = 0xffffffffffffffff;
        puVar16 = puVar16 + 8;
        puVar20 = puVar20 + 8;
      } while (uVar5 != 0);
      if (uVar17 == uVar22) goto LAB_00b1e574;
    }
    do {
      *(undefined4 *)puVar14 = *(undefined4 *)puVar15;
      *(undefined4 *)((long)puVar14 + 4) = *(undefined4 *)((long)puVar15 + 4);
      puVar16 = puVar15 + 1;
      *puVar15 = 0xffffffffffffffff;
      puVar14 = puVar14 + 1;
      puVar15 = puVar16;
    } while (puVar16 != puVar12 + uVar6);
  }
LAB_00b1e574:
  *(undefined4 *)(puVar10 + uVar6) = *(undefined4 *)puVar21;
  *(undefined4 *)((long)(puVar10 + uVar6) + 4) = *(undefined4 *)((long)puVar21 + 4);
  *puVar21 = 0xffffffffffffffff;
  return;
}


// ==== 00b1e660  FUN_00b1e660  size=420

long FUN_00b1e660(undefined8 param_1,long param_2,long param_3,long param_4,undefined8 *param_5)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uVar1 = FUN_00b1d424(param_5,param_2 + param_4 * 8,param_1);
  if ((uVar1 & 1) == 0) {
    uVar1 = param_4 + 1;
    if ((param_4 < 1) ||
       (uVar5 = FUN_00b1d424(param_5,param_2 + param_4 * 8 + -8,param_1), (uVar5 & 1) != 0)) {
      uVar6 = 0;
      uVar5 = 1;
    }
    else {
      uVar5 = 1;
      do {
        uVar6 = uVar5;
        uVar2 = uVar6 << 1 | 1;
        uVar5 = uVar1;
        if (0 < (long)uVar2) {
          uVar5 = uVar2;
        }
      } while (((long)uVar5 <= param_4) &&
              (uVar2 = FUN_00b1d424(param_5,param_2 + (param_4 - uVar5) * 8,param_1),
              (uVar2 & 1) == 0));
    }
    if ((long)uVar5 <= (long)uVar1) {
      uVar1 = uVar5;
    }
    uVar1 = -uVar1;
    uVar5 = -uVar6;
  }
  else {
    uVar5 = param_3 - param_4;
    if (((long)uVar5 < 2) ||
       (uVar1 = FUN_00b1d424(param_5,param_2 + param_4 * 8 + 8,param_1), (uVar1 & 1) == 0)) {
      uVar1 = 0;
      uVar6 = 1;
    }
    else {
      uVar6 = 1;
      do {
        uVar1 = uVar6;
        uVar2 = uVar1 << 1 | 1;
        uVar6 = uVar5;
        if (0 < (long)uVar2) {
          uVar6 = uVar2;
        }
      } while (((long)uVar6 < (long)uVar5) &&
              (uVar2 = FUN_00b1d424(param_5,param_2 + (uVar6 + param_4) * 8,param_1),
              (uVar2 & 1) != 0));
    }
    if ((long)uVar6 <= (long)uVar5) {
      uVar5 = uVar6;
    }
  }
  uStack_58 = param_5[1];
  local_60 = *param_5;
  uStack_48 = param_5[3];
  uStack_50 = param_5[2];
  lVar4 = param_2 + (uVar1 + param_4) * 8 + 8;
  lVar3 = (param_2 + (uVar5 + param_4) * 8) - lVar4;
  if (lVar3 != 0) {
    uVar1 = lVar3 >> 3;
    lVar3 = lVar4;
    do {
      uVar6 = uVar1 >> 1;
      lVar4 = lVar3 + uVar6 * 8;
      uVar5 = FUN_00b1d424(&local_60,lVar4,param_1);
      lVar4 = lVar4 + 8;
      uVar1 = uVar1 + ~uVar6;
      if ((uVar5 & 1) == 0) {
        lVar4 = lVar3;
        uVar1 = uVar6;
      }
      lVar3 = lVar4;
    } while (uVar1 != 0);
  }
  return lVar4 - param_2 >> 3;
}


// ==== 00b1e804  FUN_00b1e804  size=1300

void FUN_00b1e804(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 local_68;
  
LAB_00b1e830:
  puVar9 = param_2 + -1;
  puVar7 = param_1;
LAB_00b1e83c:
  param_1 = puVar7;
  lVar8 = (long)param_2 - (long)param_1;
  uVar6 = lVar8 >> 3;
  switch(uVar6) {
  case 0:
  case 1:
    goto switchD_00b1eb64_caseD_0;
  case 2:
    uVar6 = FUN_00b1d424(param_3,puVar9,param_1);
    if ((uVar6 & 1) == 0) {
      return;
    }
    uVar16 = *param_1;
    *param_1 = 0xffffffffffffffff;
    *(undefined4 *)param_1 = *(undefined4 *)(param_2 + -1);
    *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + -4);
    param_2[-1] = uVar16;
    return;
  case 3:
    FUN_00b1ed18(param_1,param_1 + 1,puVar9,param_3);
    return;
  case 4:
    FUN_00b1ee70(param_1,param_1 + 1,param_1 + 2,puVar9,param_3);
    return;
  case 5:
    FUN_00b1ef68(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar9,param_3);
    return;
  default:
    if (0x37 < lVar8) {
      uVar5 = uVar6;
      if ((long)uVar6 < 0) {
        uVar5 = uVar6 + 1;
      }
      puVar7 = (undefined8 *)((long)param_1 + (uVar5 & 0x3ffffffffffffffe) * 4);
      if (lVar8 < 0x1f39) {
        iVar4 = FUN_00b1ed18(param_1,puVar7,puVar9,param_3);
      }
      else {
        uVar5 = uVar6 + 3;
        if (-1 < (long)uVar6) {
          uVar5 = uVar6;
        }
        lVar8 = (uVar5 & 0x7ffffffffffffffc) * 2;
        iVar4 = FUN_00b1ef68(param_1,(long)param_1 + lVar8,puVar7,(long)puVar7 + lVar8,puVar9,
                             param_3);
      }
      uVar6 = FUN_00b1d424(param_3,param_1,puVar7);
      puVar14 = param_2 + -2;
      if ((uVar6 & 1) == 0) goto LAB_00b1e8f4;
      puVar14 = param_1 + 1;
      puVar10 = puVar9;
      if (puVar14 < puVar9) goto LAB_00b1e944;
      goto LAB_00b1e8e4;
    }
    FUN_00b1ed18(param_1,param_1 + 1,param_1 + 2,param_3);
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar8 = 0;
    puVar7 = param_1 + 3;
    puVar9 = param_1 + 2;
  }
LAB_00b1ecac:
  puVar14 = puVar7;
  uVar6 = FUN_00b1d424(param_3,puVar14,puVar9);
  if ((uVar6 & 1) != 0) {
    local_68 = *puVar14;
    *puVar14 = 0xffffffffffffffff;
    lVar3 = lVar8;
    do {
      lVar12 = lVar3;
      uVar2 = *(undefined4 *)((long)param_1 + lVar12 + 0x10);
      *(undefined8 *)((long)param_1 + lVar12 + 0x10) = 0xffffffffffffffff;
      *(undefined4 *)((long)param_1 + lVar12 + 0x18) = uVar2;
      *(undefined4 *)((long)param_1 + lVar12 + 0x1c) =
           *(undefined4 *)((long)param_1 + lVar12 + 0x14);
      puVar7 = param_1;
      if (lVar12 == -0x10) goto LAB_00b1ec8c;
      uVar6 = FUN_00b1d424(param_3,&local_68,(long)param_1 + lVar12 + 8);
      lVar3 = lVar12 + -8;
    } while ((uVar6 & 1) != 0);
    puVar7 = (undefined8 *)((long)param_1 + lVar12 + 0x10);
LAB_00b1ec8c:
    *(undefined4 *)puVar7 = (undefined4)local_68;
    *(undefined4 *)((long)puVar7 + 4) = local_68._4_4_;
  }
  lVar8 = lVar8 + 8;
  puVar7 = puVar14 + 1;
  puVar9 = puVar14;
  if (puVar14 + 1 == param_2) {
switchD_00b1eb64_caseD_0:
    return;
  }
  goto LAB_00b1ecac;
LAB_00b1e8f4:
  while (puVar10 = puVar14, param_1 != puVar10) {
    uVar6 = FUN_00b1d424(param_3,puVar10,puVar7);
    puVar14 = puVar10 + -1;
    if ((uVar6 & 1) != 0) goto code_r0x00b1e914;
  }
  puVar14 = param_1 + 1;
  uVar6 = FUN_00b1d424(param_3,param_1,puVar9);
  if ((uVar6 & 1) == 0) {
    if (puVar14 == puVar9) {
      return;
    }
    puVar14 = param_1 + 2;
    while (uVar6 = FUN_00b1d424(param_3,param_1,puVar14 + -1), (uVar6 & 1) == 0) {
      puVar14 = puVar14 + 1;
      if (param_2 == puVar14) {
        return;
      }
    }
    uVar16 = puVar14[-1];
    puVar14[-1] = 0xffffffffffffffff;
    *(undefined4 *)(puVar14 + -1) = *(undefined4 *)(param_2 + -1);
    *(undefined4 *)((long)puVar14 + -4) = *(undefined4 *)((long)param_2 + -4);
    param_2[-1] = uVar16;
  }
  puVar10 = puVar9;
  if (puVar14 == puVar9) {
    return;
  }
  while( true ) {
    puVar7 = puVar14 + -1;
    do {
      puVar13 = puVar7;
      puVar7 = puVar13 + 1;
      uVar6 = FUN_00b1d424(param_3,param_1,puVar7);
    } while ((uVar6 & 1) == 0);
    puVar14 = puVar13 + 2;
    do {
      puVar11 = puVar10;
      puVar10 = puVar11 + -1;
      uVar6 = FUN_00b1d424(param_3,param_1,puVar10);
    } while ((uVar6 & 1) != 0);
    if (puVar10 <= puVar7) break;
    uVar16 = *puVar7;
    *puVar7 = 0xffffffffffffffff;
    *(undefined4 *)puVar7 = *(undefined4 *)puVar10;
    *(undefined4 *)((long)puVar13 + 0xc) = *(undefined4 *)((long)puVar11 + -4);
    *puVar10 = uVar16;
  }
  goto LAB_00b1e83c;
code_r0x00b1e914:
  uVar16 = *param_1;
  *param_1 = 0xffffffffffffffff;
  iVar4 = iVar4 + 1;
  *(undefined4 *)param_1 = *(undefined4 *)puVar10;
  *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)puVar10 + 4);
  *puVar10 = uVar16;
  puVar14 = param_1 + 1;
  if (puVar14 < puVar10) {
LAB_00b1e944:
    while( true ) {
      puVar13 = puVar14 + -1;
      do {
        puVar11 = puVar13;
        puVar13 = puVar11 + 1;
        uVar6 = FUN_00b1d424(param_3,puVar13,puVar7);
      } while ((uVar6 & 1) != 0);
      puVar14 = puVar11 + 2;
      do {
        puVar15 = puVar10;
        puVar10 = puVar15 + -1;
        uVar6 = FUN_00b1d424(param_3,puVar10,puVar7);
      } while ((uVar6 & 1) == 0);
      if (puVar10 < puVar13) break;
      uVar16 = *puVar13;
      *puVar13 = 0xffffffffffffffff;
      iVar4 = iVar4 + 1;
      puVar1 = puVar10;
      if (puVar7 != puVar13) {
        puVar1 = puVar7;
      }
      *(undefined4 *)puVar13 = *(undefined4 *)puVar10;
      *(undefined4 *)((long)puVar11 + 0xc) = *(undefined4 *)((long)puVar15 + -4);
      *puVar10 = uVar16;
      puVar7 = puVar1;
    }
    if (puVar13 == puVar7) goto LAB_00b1e9f8;
  }
  else {
LAB_00b1e8e4:
    puVar13 = param_1 + 1;
    if (puVar13 == puVar7) goto LAB_00b1e9f8;
  }
  uVar6 = FUN_00b1d424(param_3,puVar7,puVar13);
  if ((uVar6 & 1) != 0) {
    uVar16 = *puVar13;
    *puVar13 = 0xffffffffffffffff;
    iVar4 = iVar4 + 1;
    *(undefined4 *)puVar13 = *(undefined4 *)puVar7;
    *(undefined4 *)((long)puVar13 + 4) = *(undefined4 *)((long)puVar7 + 4);
    *puVar7 = uVar16;
  }
LAB_00b1e9f8:
  if (iVar4 == 0) {
    uVar6 = FUN_00b1f0a0(param_1,puVar13,param_3);
    uVar5 = FUN_00b1f0a0(puVar13 + 1,param_2,param_3);
    if ((uVar5 & 1) != 0) goto LAB_00b1eb44;
    puVar7 = puVar13 + 1;
    if ((uVar6 & 1) != 0) goto LAB_00b1e83c;
  }
  if ((long)param_2 - (long)puVar13 <= (long)puVar13 - (long)param_1) {
    FUN_00b1e804(puVar13 + 1,param_2,param_3);
    param_2 = puVar13;
    goto LAB_00b1e830;
  }
  FUN_00b1e804(param_1,puVar13,param_3);
  puVar7 = puVar13 + 1;
  goto LAB_00b1e83c;
LAB_00b1eb44:
  param_2 = puVar13;
  if ((uVar6 & 1) != 0) {
    return;
  }
  goto LAB_00b1e830;
}


// ==== 00b1ed18  FUN_00b1ed18  size=344

undefined8
FUN_00b1ed18(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  uVar3 = FUN_00b1d424(param_4,param_2,param_1);
  uVar4 = FUN_00b1d424(param_4,param_3,param_2);
  if ((uVar3 & 1) == 0) {
    if ((uVar4 & 1) == 0) {
      return 0;
    }
    uVar5 = *param_2;
    *param_2 = 0xffffffffffffffff;
    *(undefined4 *)param_2 = *(undefined4 *)param_3;
    *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
    *param_3 = uVar5;
    uVar3 = FUN_00b1d424(param_4,param_2,param_1);
    if ((uVar3 & 1) == 0) {
      return 1;
    }
    uVar5 = *param_1;
    *param_1 = 0xffffffffffffffff;
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
    *param_2 = uVar5;
  }
  else {
    uVar1 = *(undefined4 *)param_1;
    uVar2 = *(undefined4 *)((long)param_1 + 4);
    *param_1 = 0xffffffffffffffff;
    if ((uVar4 & 1) != 0) {
      *(undefined4 *)param_1 = *(undefined4 *)param_3;
      *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_3 + 4);
      *(undefined4 *)param_3 = uVar1;
      *(undefined4 *)((long)param_3 + 4) = uVar2;
      return 1;
    }
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
    *(undefined4 *)param_2 = uVar1;
    *(undefined4 *)((long)param_2 + 4) = uVar2;
    uVar3 = FUN_00b1d424(param_4,param_3,param_2);
    if ((uVar3 & 1) == 0) {
      return 1;
    }
    uVar5 = *param_2;
    *param_2 = 0xffffffffffffffff;
    *(undefined4 *)param_2 = *(undefined4 *)param_3;
    *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
    *param_3 = uVar5;
  }
  return 2;
}


// ==== 00b1ee70  FUN_00b1ee70  size=248

int FUN_00b1ee70(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                undefined8 param_5)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_00b1ed18();
  uVar2 = FUN_00b1d424(param_5,param_4,param_3);
  if ((uVar2 & 1) != 0) {
    uVar3 = *param_3;
    *param_3 = 0xffffffffffffffff;
    *(undefined4 *)param_3 = *(undefined4 *)param_4;
    *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)param_4 + 4);
    *param_4 = uVar3;
    uVar2 = FUN_00b1d424(param_5,param_3,param_2);
    if ((uVar2 & 1) == 0) {
      iVar1 = iVar1 + 1;
    }
    else {
      uVar3 = *param_2;
      *param_2 = 0xffffffffffffffff;
      *(undefined4 *)param_2 = *(undefined4 *)param_3;
      *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
      *param_3 = uVar3;
      uVar2 = FUN_00b1d424(param_5,param_2,param_1);
      if ((uVar2 & 1) == 0) {
        iVar1 = iVar1 + 2;
      }
      else {
        uVar3 = *param_1;
        *param_1 = 0xffffffffffffffff;
        iVar1 = iVar1 + 3;
        *(undefined4 *)param_1 = *(undefined4 *)param_2;
        *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
        *param_2 = uVar3;
      }
    }
  }
  return iVar1;
}


// ==== 00b1ef68  FUN_00b1ef68  size=312

int FUN_00b1ef68(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                undefined8 *param_5,undefined8 param_6)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_00b1ee70();
  uVar2 = FUN_00b1d424(param_6,param_5,param_4);
  if ((uVar2 & 1) != 0) {
    uVar3 = *param_4;
    *param_4 = 0xffffffffffffffff;
    *(undefined4 *)param_4 = *(undefined4 *)param_5;
    *(undefined4 *)((long)param_4 + 4) = *(undefined4 *)((long)param_5 + 4);
    *param_5 = uVar3;
    uVar2 = FUN_00b1d424(param_6,param_4,param_3);
    if ((uVar2 & 1) == 0) {
      iVar1 = iVar1 + 1;
    }
    else {
      uVar3 = *param_3;
      *param_3 = 0xffffffffffffffff;
      *(undefined4 *)param_3 = *(undefined4 *)param_4;
      *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)param_4 + 4);
      *param_4 = uVar3;
      uVar2 = FUN_00b1d424(param_6,param_3,param_2);
      if ((uVar2 & 1) == 0) {
        iVar1 = iVar1 + 2;
      }
      else {
        uVar3 = *param_2;
        *param_2 = 0xffffffffffffffff;
        *(undefined4 *)param_2 = *(undefined4 *)param_3;
        *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
        *param_3 = uVar3;
        uVar2 = FUN_00b1d424(param_6,param_2,param_1);
        if ((uVar2 & 1) == 0) {
          iVar1 = iVar1 + 3;
        }
        else {
          uVar3 = *param_1;
          *param_1 = 0xffffffffffffffff;
          iVar1 = iVar1 + 4;
          *(undefined4 *)param_1 = *(undefined4 *)param_2;
          *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
          *param_2 = uVar3;
        }
      }
    }
  }
  return iVar1;
}


// ==== 00b1f0a0  FUN_00b1f0a0  size=492

uint FUN_00b1f0a0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint extraout_w9;
  uint extraout_w9_00;
  uint uVar7;
  undefined8 *puVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 local_48;
  
  uVar4 = 1;
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    break;
  case 2:
    uVar3 = FUN_00b1d424(param_3,param_2 + -1,param_1);
    if ((uVar3 & 1) == 0) {
      uVar4 = 1;
    }
    else {
      uVar12 = *param_1;
      *param_1 = 0xffffffffffffffff;
      *(undefined4 *)param_1 = *(undefined4 *)(param_2 + -1);
      *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + -4);
      param_2[-1] = uVar12;
      uVar4 = 1;
    }
    break;
  case 3:
    FUN_00b1ed18(param_1,param_1 + 1,param_2 + -1,param_3);
    uVar4 = 1;
    break;
  case 4:
    FUN_00b1ee70(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    uVar4 = 1;
    break;
  case 5:
    FUN_00b1ef68(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1,param_3);
    uVar4 = 1;
    break;
  default:
    FUN_00b1ed18(param_1,param_1 + 1,param_1 + 2,param_3);
    uVar7 = extraout_w9;
    if (param_1 + 3 != param_2) {
      lVar9 = 0;
      iVar10 = 0;
      puVar5 = param_1 + 3;
      puVar8 = param_1 + 2;
      do {
        puVar6 = puVar5;
        uVar3 = FUN_00b1d424(param_3,puVar6,puVar8);
        uVar7 = extraout_w9_00;
        if ((uVar3 & 1) != 0) {
          local_48 = *puVar6;
          *puVar6 = 0xffffffffffffffff;
          lVar2 = lVar9;
          do {
            lVar11 = lVar2;
            uVar1 = *(undefined4 *)((long)param_1 + lVar11 + 0x10);
            *(undefined8 *)((long)param_1 + lVar11 + 0x10) = 0xffffffffffffffff;
            *(undefined4 *)((long)param_1 + lVar11 + 0x18) = uVar1;
            *(undefined4 *)((long)param_1 + lVar11 + 0x1c) =
                 *(undefined4 *)((long)param_1 + lVar11 + 0x14);
            puVar5 = param_1;
            if (lVar11 == -0x10) goto LAB_00b1f15c;
            uVar3 = FUN_00b1d424(param_3,&local_48,(long)param_1 + lVar11 + 8);
            lVar2 = lVar11 + -8;
          } while ((uVar3 & 1) != 0);
          puVar5 = (undefined8 *)((long)param_1 + lVar11 + 0x10);
LAB_00b1f15c:
          iVar10 = iVar10 + 1;
          *(undefined4 *)puVar5 = (undefined4)local_48;
          *(uint *)((long)puVar5 + 4) = local_48._4_4_;
          uVar7 = local_48._4_4_;
          if (iVar10 == 8) {
            uVar4 = 0;
            uVar7 = (uint)(puVar6 + 1 == param_2);
            goto LAB_00b1f26c;
          }
        }
        lVar9 = lVar9 + 8;
        puVar5 = puVar6 + 1;
        puVar8 = puVar6;
      } while (puVar6 + 1 != param_2);
    }
    uVar4 = 1;
LAB_00b1f26c:
    uVar4 = uVar4 | uVar7;
  }
  return uVar4 & 1;
}


// ==== 00b1f418  FUN_00b1f418  size=312

void FUN_00b1f418(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  
  puVar2 = PTR_DAT_0199ce30;
  if ((*PTR_DAT_0199ce28 & 1) == 0) {
    iVar3 = FUN_0192134c(PTR_DAT_0199ce28);
    puVar1 = PTR_DAT_01998f48;
    if (iVar3 != 0) {
      *(char **)(puVar2 + 8) = "int16_t";
      *(undefined8 *)(puVar2 + 0x10) = 2;
      *(undefined4 *)(puVar2 + 0x18) = 0x9f48e92a;
      puVar2[0x1c] = 1;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_0199ce28);
    }
  }
  if (((*PTR_DAT_0199ce28 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_0199ce28), puVar1 = PTR_DAT_01998f48, iVar3 != 0)) {
    *(char **)(puVar2 + 8) = "int16_t";
    *(undefined8 *)(puVar2 + 0x10) = 2;
    *(undefined4 *)(puVar2 + 0x18) = 0x9f48e92a;
    puVar2[0x1c] = 1;
    *(undefined **)puVar2 = puVar1 + 0x10;
    FUN_01921464(PTR_DAT_0199ce28);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar4 = (undefined8 *)FUN_0068b3fc(0x40);
  puVar4[1] = 0;
  puVar4[2] = puVar2;
  param_1[1] = puVar4 + 8;
  param_1[2] = puVar4 + 8;
  puVar4[5] = 2;
  puVar4[6] = puVar2;
  *param_1 = puVar4;
  *(undefined4 *)(puVar4 + 3) = 0;
  *(undefined4 *)(puVar4 + 7) = 0;
  *puVar4 = "width";
  puVar4[4] = "height";
  return;
}


// ==== 00b1f550  FUN_00b1f550  size=312

undefined * FUN_00b1f550(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  if (((DAT_019c20a0 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019c20a0), iVar3 != 0)) {
    if (((*PTR_DAT_0199ce38 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_0199ce38), puVar2 = PTR_DAT_0199ce40, puVar1 = PTR_DAT_01998f48
       , iVar3 != 0)) {
      *(char **)(PTR_DAT_0199ce40 + 8) = "AnchorHandle";
      *(undefined8 *)(puVar2 + 0x10) = 8;
      *(undefined4 *)(puVar2 + 0x18) = 0x5dee7f4c;
      puVar2[0x1c] = 1;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_0199ce38);
    }
                    /* try { // try from 00b1f59c to 00b1f5ab has its CatchHandler @ 00b1f6a4 */
    uVar4 = FUN_017663b4();
    local_28 = (undefined8 *)FUN_0068b3fc(0x40);
    puVar1 = PTR_DAT_0199ce40;
    local_20 = local_28 + 8;
    local_28[1] = 0;
    local_28[2] = puVar1;
    *(undefined4 *)(local_28 + 3) = 0;
    *(undefined4 *)(local_28 + 7) = 0;
    *local_28 = "handle";
    local_28[4] = "uuid";
    local_28[5] = 8;
    local_28[6] = uVar4;
                    /* try { // try from 00b1f5ec to 00b1f60b has its CatchHandler @ 00b1f688 */
    local_18 = local_20;
    FUN_00b25a14(&DAT_019c2260,"AnchorInfo",0x20,1,&local_28);
    if (local_28 != (undefined8 *)0x0) {
      local_20 = local_28;
      free(local_28);
    }
    FUN_01921464(&DAT_019c20a0);
  }
  return &DAT_019c2260;
}


// ==== 00b1f6bc  FUN_00b1f6bc  size=80

void FUN_00b1f6bc(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  uVar1 = FUN_00efcdc0();
  *param_1 = uVar1;
  FUN_01766590(&local_40,param_2 + 8);
  param_1[2] = uStack_38;
  param_1[1] = local_40;
  param_1[3] = local_30;
  return;
}


// ==== 00b1f70c  FUN_00b1f70c  size=212

undefined * FUN_00b1f70c(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  if (((DAT_019c20a8 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c20a8), iVar1 != 0)) {
                    /* try { // try from 00b1f750 to 00b1f767 has its CatchHandler @ 00b1f7fc */
    uVar2 = FUN_017663b4();
    uVar3 = FUN_01766848();
    local_38 = (undefined8 *)FUN_0068b3fc(0x40);
    local_30 = local_38 + 8;
    local_38[1] = 0;
    local_38[2] = uVar2;
    *(undefined4 *)(local_38 + 3) = 0;
    local_38[5] = 0x18;
    local_38[6] = uVar3;
    *(undefined4 *)(local_38 + 7) = 0;
    *local_38 = "newAnchor";
    local_38[4] = "T_newAnchor_originalAnchor";
                    /* try { // try from 00b1f7a0 to 00b1f7bf has its CatchHandler @ 00b1f7e0 */
    local_28 = local_30;
    FUN_00b25a14(&DAT_019c22c0,"RebaseInfo",0x38,1,&local_38);
    if (local_38 != (undefined8 *)0x0) {
      local_30 = local_38;
      free(local_38);
    }
    FUN_01921464(&DAT_019c20a8);
  }
  return &DAT_019c22c0;
}


// ==== 00b1f814  FUN_00b1f814  size=308

undefined * FUN_00b1f814(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  if (((DAT_019c20b0 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019c20b0), iVar3 != 0)) {
    if (((*PTR_DAT_01999090 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_01999090), puVar2 = PTR_DAT_01999098, puVar1 = PTR_DAT_01998f48
       , iVar3 != 0)) {
      *(char **)(PTR_DAT_01999098 + 8) = "bool";
      *(undefined8 *)(puVar2 + 0x10) = 1;
      puVar2[0x1c] = 1;
      *(undefined4 *)(puVar2 + 0x18) = 0x7c94b391;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_01999090);
    }
                    /* try { // try from 00b1f860 to 00b1f86f has its CatchHandler @ 00b1f964 */
    uVar4 = FUN_00b1f550();
    local_28 = (undefined8 *)FUN_0068b3fc(0x40);
    puVar1 = PTR_DAT_01999098;
    local_20 = local_28 + 8;
    local_28[1] = 0;
    local_28[2] = puVar1;
    *(undefined4 *)(local_28 + 3) = 0;
    *(undefined4 *)(local_28 + 7) = 0;
    *local_28 = "hasValue";
    local_28[4] = "value";
    local_28[5] = 8;
    local_28[6] = uVar4;
                    /* try { // try from 00b1f8b0 to 00b1f8cf has its CatchHandler @ 00b1f948 */
    local_18 = local_20;
    FUN_00b25a14(&DAT_019c2320,"AnchorOpt<AnchorInfo>",0x28,1,&local_28);
    if (local_28 != (undefined8 *)0x0) {
      local_20 = local_28;
      free(local_28);
    }
    FUN_01921464(&DAT_019c20b0);
  }
  return &DAT_019c2320;
}


// ==== 00b1f97c  FUN_00b1f97c  size=308

undefined * FUN_00b1f97c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  if (((DAT_019c20b8 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019c20b8), iVar3 != 0)) {
    if (((*PTR_DAT_01999090 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_01999090), puVar2 = PTR_DAT_01999098, puVar1 = PTR_DAT_01998f48
       , iVar3 != 0)) {
      *(char **)(PTR_DAT_01999098 + 8) = "bool";
      *(undefined8 *)(puVar2 + 0x10) = 1;
      puVar2[0x1c] = 1;
      *(undefined4 *)(puVar2 + 0x18) = 0x7c94b391;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_01999090);
    }
                    /* try { // try from 00b1f9c8 to 00b1f9d7 has its CatchHandler @ 00b1facc */
    uVar4 = FUN_00b1f70c();
    local_28 = (undefined8 *)FUN_0068b3fc(0x40);
    puVar1 = PTR_DAT_01999098;
    local_20 = local_28 + 8;
    local_28[1] = 0;
    local_28[2] = puVar1;
    *(undefined4 *)(local_28 + 3) = 0;
    *(undefined4 *)(local_28 + 7) = 0;
    *local_28 = "hasValue";
    local_28[4] = "value";
    local_28[5] = 8;
    local_28[6] = uVar4;
                    /* try { // try from 00b1fa18 to 00b1fa37 has its CatchHandler @ 00b1fab0 */
    local_18 = local_20;
    FUN_00b25a14(&DAT_019c2380,"AnchorOpt<RebaseInfo>",0x40,1,&local_28);
    if (local_28 != (undefined8 *)0x0) {
      local_20 = local_28;
      free(local_28);
    }
    FUN_01921464(&DAT_019c20b8);
  }
  return &DAT_019c2380;
}


// ==== 00b1fae4  FUN_00b1fae4  size=352

undefined * FUN_00b1fae4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  if (((DAT_019c20c0 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019c20c0), iVar3 != 0)) {
    if (((*PTR_DAT_0199ce38 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_0199ce38), puVar2 = PTR_DAT_0199ce40, puVar1 = PTR_DAT_01998f48
       , iVar3 != 0)) {
      *(char **)(PTR_DAT_0199ce40 + 8) = "AnchorHandle";
      *(undefined8 *)(puVar2 + 0x10) = 8;
      *(undefined4 *)(puVar2 + 0x18) = 0x5dee7f4c;
      puVar2[0x1c] = 1;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_0199ce38);
    }
                    /* try { // try from 00b1fb38 to 00b1fb4f has its CatchHandler @ 00b1fc60 */
    uVar4 = FUN_017663b4();
    uVar5 = FUN_00b1f97c();
    local_38 = (undefined8 *)FUN_0068b3fc(0x60);
    puVar1 = PTR_DAT_0199ce40;
    local_30 = local_38 + 0xc;
    local_38[1] = 0;
    local_38[2] = puVar1;
    *(undefined4 *)(local_38 + 3) = 0;
    *(undefined4 *)(local_38 + 7) = 0;
    *(undefined4 *)(local_38 + 0xb) = 0;
    *local_38 = "handle";
    local_38[4] = "uuid";
    local_38[5] = 8;
    local_38[6] = uVar4;
    local_38[8] = "rebaseInfo";
    local_38[9] = 0x20;
    local_38[10] = uVar5;
                    /* try { // try from 00b1fba8 to 00b1fbc7 has its CatchHandler @ 00b1fc44 */
    local_28 = local_30;
    FUN_00b25a14(&DAT_019c23e0,"RegistrationResult",0x60,1,&local_38);
    if (local_38 != (undefined8 *)0x0) {
      local_30 = local_38;
      free(local_38);
    }
    FUN_01921464(&DAT_019c20c0);
  }
  return &DAT_019c23e0;
}


// ==== 00b1fc78  FUN_00b1fc78  size=320

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b1fc78(undefined8 *param_1,long param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  *(undefined4 *)(param_1 + 9) = 0;
  uVar3 = _UNK_004137b8;
  uVar2 = _DAT_004137b0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined8 *)((long)param_1 + 0x54) = uVar3;
  *(undefined8 *)((long)param_1 + 0x4c) = uVar2;
                    /* try { // try from 00b1fcb8 to 00b1fcbb has its CatchHandler @ 00b1fdf8 */
  uVar4 = FUN_00efcdc0();
  *param_1 = uVar4;
                    /* try { // try from 00b1fcc4 to 00b1fccb has its CatchHandler @ 00b1fdf4 */
  FUN_01766590(&local_50,param_2 + 8);
  pvVar5 = (void *)param_1[1];
  if (pvVar5 != (void *)0x0) {
    param_1[2] = pvVar5;
    free(pvVar5);
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  param_1[2] = CONCAT44(uStack_44,uStack_48);
  param_1[1] = local_50;
  param_1[3] = CONCAT44(uStack_3c,local_40);
  cVar1 = *(char *)(param_2 + 0x20);
  local_58 = 0;
  local_60 = 0;
  if (cVar1 == '\0') {
    uVar4 = 0;
    uStack_78 = 0;
    local_80 = 0;
    pvVar5 = (void *)param_1[5];
    *(undefined1 *)(param_1 + 4) = 0;
  }
  else {
                    /* try { // try from 00b1fd0c to 00b1fd13 has its CatchHandler @ 00b1fdf0 */
    FUN_01766590(&local_50,param_2 + 0x30);
    local_80 = local_50;
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    uVar4 = CONCAT44(uStack_3c,local_40);
                    /* try { // try from 00b1fd24 to 00b1fd2b has its CatchHandler @ 00b1fdb8 */
    FUN_01766a70(&local_50,param_2 + 0x40);
    uVar3 = CONCAT44(uStack_38,uStack_3c);
    uVar2 = CONCAT44(local_40,uStack_44);
    pvVar5 = (void *)param_1[5];
    *(char *)(param_1 + 4) = cVar1;
    local_58 = uStack_48;
    local_60 = local_50;
  }
  if (pvVar5 != (void *)0x0) {
    param_1[6] = pvVar5;
    free(pvVar5);
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
  }
  param_1[6] = uStack_78;
  param_1[5] = local_80;
  *(undefined4 *)(param_1 + 9) = local_58;
  param_1[7] = uVar4;
  param_1[8] = local_60;
  *(undefined8 *)((long)param_1 + 0x54) = uVar3;
  *(undefined8 *)((long)param_1 + 0x4c) = uVar2;
  return;
}


// ==== 00b1fe24  FUN_00b1fe24  size=308

undefined * FUN_00b1fe24(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  if (((DAT_019c20c8 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019c20c8), iVar3 != 0)) {
    if (((*PTR_DAT_01999090 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_01999090), puVar2 = PTR_DAT_01999098, puVar1 = PTR_DAT_01998f48
       , iVar3 != 0)) {
      *(char **)(PTR_DAT_01999098 + 8) = "bool";
      *(undefined8 *)(puVar2 + 0x10) = 1;
      puVar2[0x1c] = 1;
      *(undefined4 *)(puVar2 + 0x18) = 0x7c94b391;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_01999090);
    }
                    /* try { // try from 00b1fe70 to 00b1fe7f has its CatchHandler @ 00b1ff74 */
    uVar4 = FUN_00b1fae4();
    local_28 = (undefined8 *)FUN_0068b3fc(0x40);
    puVar1 = PTR_DAT_01999098;
    local_20 = local_28 + 8;
    local_28[1] = 0;
    local_28[2] = puVar1;
    *(undefined4 *)(local_28 + 3) = 0;
    *(undefined4 *)(local_28 + 7) = 0;
    *local_28 = "hasValue";
    local_28[4] = "value";
    local_28[5] = 8;
    local_28[6] = uVar4;
                    /* try { // try from 00b1fec0 to 00b1fedf has its CatchHandler @ 00b1ff58 */
    local_18 = local_20;
    FUN_00b25a14(&DAT_019c2440,"AnchorOpt<RegistrationResult>",0x68,1,&local_28);
    if (local_28 != (undefined8 *)0x0) {
      local_20 = local_28;
      free(local_28);
    }
    FUN_01921464(&DAT_019c20c8);
  }
  return &DAT_019c2440;
}


// ==== 00b20264  FUN_00b20264  size=332

void FUN_00b20264(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined1 local_b0 [8];
  undefined8 local_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  undefined1 local_88;
  void *local_80;
  void *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 local_48;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00b20294 to 00b2029b has its CatchHandler @ 00b203b0 */
  FUN_00b20474(param_1,param_2[1] - *param_2 >> 7);
  lVar3 = param_2[1];
  for (lVar1 = *param_2; lVar1 != lVar3; lVar1 = lVar1 + 0x80) {
                    /* try { // try from 00b202c8 to 00b202d3 has its CatchHandler @ 00b2040c */
    FUN_00ae45c0(local_b0,lVar1);
    puVar2 = (undefined1 *)param_1[1];
    if (puVar2 < (undefined1 *)param_1[2]) {
      *puVar2 = local_b0[0];
      *(undefined8 *)(puVar2 + 0x18) = 0;
      *(undefined8 *)(puVar2 + 0x20) = 0;
      *(undefined8 *)(puVar2 + 8) = local_a8;
      *(undefined8 *)(puVar2 + 0x10) = 0;
      *(void **)(puVar2 + 0x10) = local_a0;
      *(void **)(puVar2 + 0x18) = local_98;
      *(undefined8 *)(puVar2 + 0x20) = local_90;
      local_a0 = (void *)0x0;
      local_98 = (void *)0x0;
      local_90 = 0;
      *(undefined8 *)(puVar2 + 0x38) = 0;
      *(undefined8 *)(puVar2 + 0x40) = 0;
      *(undefined8 *)(puVar2 + 0x30) = 0;
      puVar2[0x28] = local_88;
      *(void **)(puVar2 + 0x30) = local_80;
      *(void **)(puVar2 + 0x38) = local_78;
      *(undefined8 *)(puVar2 + 0x40) = local_70;
      local_80 = (void *)0x0;
      local_78 = (void *)0x0;
      local_70 = 0;
      *(undefined8 *)(puVar2 + 0x5c) = uStack_54;
      *(ulong *)(puVar2 + 0x54) = CONCAT44(uStack_58,local_5c);
      *(ulong *)(puVar2 + 0x50) = CONCAT44(local_5c,uStack_60);
      *(undefined8 *)(puVar2 + 0x48) = uStack_68;
      *(undefined4 *)(puVar2 + 0x68) = local_48;
      param_1[1] = puVar2 + 0x70;
    }
    else {
                    /* try { // try from 00b20368 to 00b20373 has its CatchHandler @ 00b203c0 */
      FUN_00b2660c(param_1,local_b0);
      if (local_80 != (void *)0x0) {
        local_78 = local_80;
        free(local_80);
      }
    }
    if (local_a0 != (void *)0x0) {
      local_98 = local_a0;
      free(local_a0);
    }
  }
  return;
}


// ==== 00b20474  FUN_00b20474  size=452

void FUN_00b20474(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 uVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  void *pvVar9;
  void *__ptr;
  long lVar10;
  undefined8 uVar11;
  void *__ptr_00;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  __ptr_00 = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr_00 >> 4) * 0x6db6db6db6db6db7) < param_2) {
    if (0x249249249249249 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar12 = param_1[1];
    lVar8 = FUN_0068b3fc(param_2 * 0x70);
    lVar6 = lVar12 - (long)__ptr_00;
    lVar1 = lVar8 + lVar6;
    lVar2 = lVar8 + param_2 * 0x70;
    if (lVar6 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      lVar10 = 0;
      do {
        lVar3 = lVar12 + lVar10;
        lVar4 = lVar8 + (lVar6 >> 4) * 0x10 + lVar10;
        lVar10 = lVar10 + -0x70;
        *(undefined1 *)(lVar4 + -0x70) = *(undefined1 *)(lVar3 + -0x70);
        uVar11 = *(undefined8 *)(lVar3 + -0x68);
        *(undefined8 *)(lVar4 + -0x58) = 0;
        *(undefined8 *)(lVar4 + -0x50) = 0;
        *(undefined8 *)(lVar4 + -0x68) = uVar11;
        *(undefined8 *)(lVar4 + -0x60) = 0;
        *(undefined8 *)(lVar4 + -0x60) = *(undefined8 *)(lVar3 + -0x60);
        *(undefined8 *)(lVar4 + -0x58) = *(undefined8 *)(lVar3 + -0x58);
        *(undefined8 *)(lVar4 + -0x50) = *(undefined8 *)(lVar3 + -0x50);
        uVar5 = *(undefined1 *)(lVar3 + -0x48);
        *(undefined8 *)(lVar3 + -0x58) = 0;
        *(undefined8 *)(lVar3 + -0x50) = 0;
        *(undefined8 *)(lVar3 + -0x60) = 0;
        *(undefined8 *)(lVar4 + -0x38) = 0;
        *(undefined8 *)(lVar4 + -0x30) = 0;
        *(undefined8 *)(lVar4 + -0x40) = 0;
        *(undefined1 *)(lVar4 + -0x48) = uVar5;
        *(undefined8 *)(lVar4 + -0x40) = *(undefined8 *)(lVar3 + -0x40);
        *(undefined8 *)(lVar4 + -0x38) = *(undefined8 *)(lVar3 + -0x38);
        *(undefined8 *)(lVar4 + -0x30) = *(undefined8 *)(lVar3 + -0x30);
        uVar13 = *(undefined8 *)(lVar3 + -0x20);
        uVar11 = *(undefined8 *)(lVar3 + -0x28);
        uVar14 = *(undefined8 *)(lVar3 + -0x1c);
        *(undefined8 *)(lVar3 + -0x40) = 0;
        *(undefined8 *)(lVar3 + -0x38) = 0;
        *(undefined8 *)(lVar3 + -0x30) = 0;
        *(undefined8 *)(lVar4 + -0x14) = *(undefined8 *)(lVar3 + -0x14);
        *(undefined8 *)(lVar4 + -0x1c) = uVar14;
        *(undefined8 *)(lVar4 + -0x20) = uVar13;
        *(undefined8 *)(lVar4 + -0x28) = uVar11;
        *(undefined4 *)(lVar4 + -8) = *(undefined4 *)(lVar3 + -8);
      } while ((long)__ptr_00 - lVar12 != lVar10);
      __ptr_00 = (void *)*param_1;
      pvVar9 = (void *)param_1[1];
      *param_1 = lVar8 + (lVar6 >> 4) * 0x10 + lVar10;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (pvVar7 = pvVar9, pvVar7 != __ptr_00) {
        pvVar9 = *(void **)((long)pvVar7 + -0x40);
        if (pvVar9 != (void *)0x0) {
          *(void **)((long)pvVar7 + -0x38) = pvVar9;
          free(pvVar9);
        }
        __ptr = *(void **)((long)pvVar7 + -0x60);
        pvVar9 = (void *)((long)pvVar7 + -0x70);
        if (__ptr != (void *)0x0) {
          *(void **)((long)pvVar7 + -0x58) = __ptr;
          free(__ptr);
        }
      }
    }
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
      return;
    }
  }
  return;
}


// ==== 00b20638  FUN_00b20638  size=172

undefined * FUN_00b20638(void)

{
  int iVar1;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_30;
  void *pvStack_28;
  undefined8 local_20;
  
  if (((DAT_019c20e0 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c20e0), iVar1 != 0)) {
                    /* try { // try from 00b20674 to 00b2067b has its CatchHandler @ 00b20710 */
    FUN_00b20728(&local_50);
    local_20 = local_40;
    pvStack_28 = pvStack_48;
    local_30 = local_50;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
                    /* try { // try from 00b20694 to 00b206b3 has its CatchHandler @ 00b206e4 */
    FUN_00b25a14(&DAT_019c2560,"AnchorOpt<std::vector<SlamAnchorResult<RegistrationResult>>>",0x20,1
                 ,&local_30);
    if (local_30 != (void *)0x0) {
      pvStack_28 = local_30;
      free(local_30);
    }
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_01921464(&DAT_019c20e0);
  }
  return &DAT_019c2560;
}


// ==== 00b209e4  FUN_00b209e4  size=280

undefined * FUN_00b209e4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  if (((DAT_019c20f0 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019c20f0), iVar3 != 0)) {
    if (((*PTR_DAT_0199ce70 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_0199ce70), puVar2 = PTR_DAT_0199ce78, puVar1 = PTR_DAT_01998f48
       , iVar3 != 0)) {
      *(char **)(PTR_DAT_0199ce78 + 8) = "int64_t";
      *(undefined8 *)(puVar2 + 0x10) = 8;
      *(undefined4 *)(puVar2 + 0x18) = 0x9f4b9e8d;
      puVar2[0x1c] = 1;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_0199ce70);
    }
                    /* try { // try from 00b20a30 to 00b20a37 has its CatchHandler @ 00b20b18 */
    local_28 = (undefined8 *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_0199ce78;
    local_20 = local_28 + 4;
    *(undefined4 *)(local_28 + 3) = 0;
    *local_28 = "nanoseconds";
    local_28[1] = 0;
    local_28[2] = puVar1;
                    /* try { // try from 00b20a60 to 00b20a7f has its CatchHandler @ 00b20afc */
    local_18 = local_20;
    FUN_00b25a14(&DAT_019c2620,"ProcessingClockDuration",8,1,&local_28);
    if (local_28 != (undefined8 *)0x0) {
      local_20 = local_28;
      free(local_28);
    }
    FUN_01921464(&DAT_019c20f0);
  }
  return &DAT_019c2620;
}


// ==== 00b20b30  FUN_00b20b30  size=280

undefined * FUN_00b20b30(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  if (((DAT_019c20f8 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019c20f8), iVar3 != 0)) {
    if (((*PTR_DAT_0199ce70 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_0199ce70), puVar2 = PTR_DAT_0199ce78, puVar1 = PTR_DAT_01998f48
       , iVar3 != 0)) {
      *(char **)(PTR_DAT_0199ce78 + 8) = "int64_t";
      *(undefined8 *)(puVar2 + 0x10) = 8;
      *(undefined4 *)(puVar2 + 0x18) = 0x9f4b9e8d;
      puVar2[0x1c] = 1;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_0199ce70);
    }
                    /* try { // try from 00b20b7c to 00b20b83 has its CatchHandler @ 00b20c64 */
    local_28 = (undefined8 *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_0199ce78;
    local_20 = local_28 + 4;
    *(undefined4 *)(local_28 + 3) = 0;
    *local_28 = "nanoseconds";
    local_28[1] = 0;
    local_28[2] = puVar1;
                    /* try { // try from 00b20bac to 00b20bcb has its CatchHandler @ 00b20c48 */
    local_18 = local_20;
    FUN_00b25a14(&DAT_019c2680,"TrackingClockTimestamp",8,1,&local_28);
    if (local_28 != (undefined8 *)0x0) {
      local_20 = local_28;
      free(local_28);
    }
    FUN_01921464(&DAT_019c20f8);
  }
  return &DAT_019c2680;
}


// ==== 00b20c7c  FUN_00b20c7c  size=172

undefined * FUN_00b20c7c(void)

{
  int iVar1;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_30;
  void *pvStack_28;
  undefined8 local_20;
  
  if (((DAT_019c2100 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c2100), iVar1 != 0)) {
                    /* try { // try from 00b20cb8 to 00b20cbf has its CatchHandler @ 00b20d54 */
    FUN_00b20d6c(&local_50);
    local_20 = local_40;
    pvStack_28 = pvStack_48;
    local_30 = local_50;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
                    /* try { // try from 00b20cd8 to 00b20cf7 has its CatchHandler @ 00b20d28 */
    FUN_00b25a14(&DAT_019c26e0,"LocalizationPrior",0xf0,1,&local_30);
    if (local_30 != (void *)0x0) {
      pvStack_28 = local_30;
      free(local_30);
    }
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_01921464(&DAT_019c2100);
  }
  return &DAT_019c26e0;
}


// ==== 00b20d6c  FUN_00b20d6c  size=572

void FUN_00b20d6c(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  
  puVar3 = PTR_DAT_0199ce88;
  if (((*PTR_DAT_0199ce80 & 1) == 0) &&
     (iVar5 = FUN_0192134c(PTR_DAT_0199ce80), puVar1 = PTR_DAT_01998f48, iVar5 != 0)) {
    *(char **)(puVar3 + 8) = "vega::PriorType";
    *(undefined8 *)(puVar3 + 0x10) = 4;
    *(undefined4 *)(puVar3 + 0x18) = 0x13445d0a;
    puVar3[0x1c] = 1;
    *(undefined **)puVar3 = puVar1 + 0x10;
    FUN_01921464(PTR_DAT_0199ce80);
  }
  uVar6 = FUN_017663b4();
  uVar7 = FUN_017663b4();
  uVar8 = FUN_00b20b30();
  uVar9 = FUN_01766848();
  puVar1 = PTR_DAT_0199ce98;
  if (((*PTR_DAT_0199ce90 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_0199ce90), iVar5 != 0)) {
    puVar1[0x1c] = 0;
    puVar4 = PTR_DAT_0199cea0;
    *(char **)(puVar1 + 8) = "std::array<>";
    *(undefined8 *)(puVar1 + 0x10) = 0x90;
    *(undefined4 *)(puVar1 + 0x18) = 0x8037a05d;
    *(undefined **)puVar1 = puVar4 + 0x10;
    puVar4 = PTR_DAT_0199ceb0;
    if (((*PTR_DAT_0199cea8 & 1) == 0) &&
       (iVar5 = FUN_0192134c(PTR_DAT_0199cea8), puVar2 = PTR_DAT_01998f48, iVar5 != 0)) {
      *(char **)(puVar4 + 8) = "float";
      *(undefined8 *)(puVar4 + 0x10) = 4;
      *(undefined4 *)(puVar4 + 0x18) = 0xf71e19b;
      puVar4[0x1c] = 1;
      *(undefined **)puVar4 = puVar2 + 0x10;
      FUN_01921464(PTR_DAT_0199cea8);
    }
    *(undefined **)(puVar1 + 0x20) = puVar4;
    FUN_01921464(PTR_DAT_0199ce90);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar10 = (undefined8 *)FUN_0068b3fc(0xc0);
  puVar10[4] = "knownAnchor";
  puVar10[5] = 8;
  puVar10[2] = puVar3;
  puVar10[6] = uVar6;
  puVar10[10] = uVar7;
  puVar10[0xd] = 0x38;
  puVar10[0xe] = uVar8;
  param_1[1] = puVar10 + 0x18;
  param_1[2] = puVar10 + 0x18;
  puVar10[0x11] = 0x40;
  puVar10[0x12] = uVar9;
  puVar10[0x15] = 0x5c;
  puVar10[0x16] = puVar1;
  *param_1 = puVar10;
  *(undefined4 *)(puVar10 + 3) = 0;
  *(undefined4 *)(puVar10 + 7) = 0;
  *(undefined4 *)(puVar10 + 0xb) = 0;
  *(undefined4 *)(puVar10 + 0xf) = 0;
  *(undefined4 *)(puVar10 + 0x13) = 0;
  *(undefined4 *)(puVar10 + 0x17) = 0;
  *puVar10 = "type";
  puVar10[1] = 0;
  puVar10[8] = "targetAnchor";
  puVar10[9] = 0x20;
  puVar10[0xc] = "ts";
  puVar10[0x10] = "T_known_target_at_ts";
  puVar10[0x14] = "cov_known_target_at_ts";
  return;
}


// ==== 00b20fa8  FUN_00b20fa8  size=308

undefined * FUN_00b20fa8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  if (((DAT_019c2108 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019c2108), iVar3 != 0)) {
    if (((*PTR_DAT_01999090 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_01999090), puVar2 = PTR_DAT_01999098, puVar1 = PTR_DAT_01998f48
       , iVar3 != 0)) {
      *(char **)(PTR_DAT_01999098 + 8) = "bool";
      *(undefined8 *)(puVar2 + 0x10) = 1;
      puVar2[0x1c] = 1;
      *(undefined4 *)(puVar2 + 0x18) = 0x7c94b391;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_01999090);
    }
                    /* try { // try from 00b20ff4 to 00b21003 has its CatchHandler @ 00b210f8 */
    uVar4 = FUN_00b20c7c();
    local_28 = (undefined8 *)FUN_0068b3fc(0x40);
    puVar1 = PTR_DAT_01999098;
    local_20 = local_28 + 8;
    local_28[1] = 0;
    local_28[2] = puVar1;
    *(undefined4 *)(local_28 + 3) = 0;
    *(undefined4 *)(local_28 + 7) = 0;
    *local_28 = "hasValue";
    local_28[4] = "value";
    local_28[5] = 8;
    local_28[6] = uVar4;
                    /* try { // try from 00b21044 to 00b21063 has its CatchHandler @ 00b210dc */
    local_18 = local_20;
    FUN_00b25a14(&DAT_019c2740,"AnchorOpt<LocalizationPrior>",0xf8,1,&local_28);
    if (local_28 != (undefined8 *)0x0) {
      local_20 = local_28;
      free(local_28);
    }
    FUN_01921464(&DAT_019c2108);
  }
  return &DAT_019c2740;
}


// ==== 00b21110  FUN_00b21110  size=172

undefined * FUN_00b21110(void)

{
  int iVar1;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_30;
  void *pvStack_28;
  undefined8 local_20;
  
  if (((DAT_019c2110 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c2110), iVar1 != 0)) {
                    /* try { // try from 00b2114c to 00b21153 has its CatchHandler @ 00b211e8 */
    FUN_00b21200(&local_50);
    local_20 = local_40;
    pvStack_28 = pvStack_48;
    local_30 = local_50;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
                    /* try { // try from 00b2116c to 00b2118b has its CatchHandler @ 00b211bc */
    FUN_00b25a14(&DAT_019c27a0,"LocalizationRequest",0x128,1,&local_30);
    if (local_30 != (void *)0x0) {
      pvStack_28 = local_30;
      free(local_30);
    }
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_01921464(&DAT_019c2110);
  }
  return &DAT_019c27a0;
}


// ==== 00b21200  FUN_00b21200  size=692

void FUN_00b21200(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  
  uVar7 = FUN_017663b4();
  puVar5 = PTR_DAT_0199cec0;
  if (((*PTR_DAT_0199ceb8 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199ceb8), puVar1 = PTR_DAT_01998f48, iVar6 != 0)) {
    *(char **)(puVar5 + 8) = "vega::LocalizationType";
    *(undefined8 *)(puVar5 + 0x10) = 4;
    *(undefined4 *)(puVar5 + 0x18) = 0xff559947;
    puVar5[0x1c] = 1;
    *(undefined **)puVar5 = puVar1 + 0x10;
    FUN_01921464(PTR_DAT_0199ceb8);
  }
  puVar1 = PTR_DAT_0199ced0;
  if (((*PTR_DAT_0199cec8 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199cec8), puVar2 = PTR_DAT_01998f48, iVar6 != 0)) {
    *(char **)(puVar1 + 8) = "vega::LocalizationPriority";
    *(undefined8 *)(puVar1 + 0x10) = 4;
    *(undefined4 *)(puVar1 + 0x18) = 0x9c4111e7;
    puVar1[0x1c] = 1;
    *(undefined **)puVar1 = puVar2 + 0x10;
    FUN_01921464(PTR_DAT_0199cec8);
  }
  uVar8 = FUN_00b209e4();
  uVar9 = FUN_00b20fa8();
  puVar2 = PTR_DAT_01999098;
  if (((*PTR_DAT_01999090 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01999090), puVar3 = PTR_DAT_01998f48, iVar6 != 0)) {
    *(char **)(puVar2 + 8) = "bool";
    *(undefined8 *)(puVar2 + 0x10) = 1;
    puVar2[0x1c] = 1;
    *(undefined4 *)(puVar2 + 0x18) = 0x7c94b391;
    *(undefined **)puVar2 = puVar3 + 0x10;
    FUN_01921464(PTR_DAT_01999090);
  }
  puVar3 = PTR_DAT_0199cee0;
  if (((*PTR_DAT_0199ced8 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199ced8), puVar4 = PTR_DAT_01998f48, iVar6 != 0)) {
    *(char **)(puVar3 + 8) = "perception::mapper::AnchorSource";
    *(undefined8 *)(puVar3 + 0x10) = 4;
    *(undefined4 *)(puVar3 + 0x18) = 0xbb19f977;
    puVar3[0x1c] = 1;
    *(undefined **)puVar3 = puVar4 + 0x10;
    FUN_01921464(PTR_DAT_0199ced8);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar10 = (undefined8 *)FUN_0068b3fc(0xe0);
  puVar10[2] = uVar7;
  puVar10[6] = puVar5;
  puVar10[10] = puVar1;
  puVar10[0xe] = uVar8;
  puVar10[0x12] = uVar9;
  puVar10[0x16] = puVar2;
  puVar10[0x1a] = puVar3;
  param_1[1] = puVar10 + 0x1c;
  param_1[2] = puVar10 + 0x1c;
  *param_1 = puVar10;
  puVar10[4] = "localizationType";
  puVar10[5] = 0x18;
  *(undefined4 *)(puVar10 + 3) = 0;
  *(undefined4 *)(puVar10 + 7) = 0;
  *(undefined4 *)(puVar10 + 0xb) = 0;
  *(undefined4 *)(puVar10 + 0xf) = 0;
  *(undefined4 *)(puVar10 + 0x13) = 0;
  *(undefined4 *)(puVar10 + 0x17) = 0;
  puVar10[8] = "priority";
  puVar10[9] = 0x1c;
  *(undefined4 *)(puVar10 + 0x1b) = 0;
  *puVar10 = "anchorUuid";
  puVar10[1] = 0;
  puVar10[0xc] = "timeout";
  puVar10[0xd] = 0x20;
  puVar10[0x10] = "prior";
  puVar10[0x11] = 0x28;
  puVar10[0x14] = "forcePrior";
  puVar10[0x15] = 0x120;
  puVar10[0x18] = "anchorSource";
  puVar10[0x19] = 0x124;
  return;
}


// ==== 00b214b4  FUN_00b214b4  size=520

void FUN_00b214b4(undefined1 (*param_1) [16],long param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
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
  undefined4 uVar26;
  undefined4 uVar27;
  undefined8 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined8 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  
  *(undefined8 *)*param_1 = 0;
  *(undefined8 *)(*param_1 + 8) = 0;
  *(undefined8 *)(param_1[1] + 8) = 0;
  param_1[2][0] = 0;
  *(undefined4 *)(param_1[0x11] + 4) = 1;
                    /* try { // try from 00b214e8 to 00b214eb has its CatchHandler @ 00b216bc */
  auVar40 = FUN_01766510();
  *param_1 = auVar40;
  *(undefined8 *)param_1[1] = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1[1] + 8) = *(undefined8 *)(param_2 + 0x20);
  if (*(char *)(param_2 + 0x28) == '\0') {
    if (param_1[2][0] != '\0') {
      param_1[2][0] = 0;
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0x30);
                    /* try { // try from 00b21510 to 00b2153b has its CatchHandler @ 00b216c0 */
    auVar40 = FUN_01766510(param_2 + 0x38);
    auVar41 = FUN_01766510(param_2 + 0x50);
    uVar3 = *(undefined8 *)(param_2 + 0x68);
    FUN_01766a8c(&local_70,param_2 + 0x70);
    uVar4 = *(undefined8 *)(param_2 + 0x8c);
    uVar16 = *(undefined4 *)(param_2 + 0xec);
    uVar8 = *(undefined8 *)(param_2 + 0x94);
    uVar20 = *(undefined4 *)(param_2 + 0xf4);
    uVar12 = *(undefined8 *)(param_2 + 0x9c);
    uVar5 = *(undefined4 *)(param_2 + 0xa4);
    uVar17 = *(undefined4 *)(param_2 + 0x104);
    uVar24 = *(undefined4 *)(param_2 + 0xfc);
    uVar9 = *(undefined4 *)(param_2 + 0xac);
    uVar28 = *(undefined8 *)(param_2 + 0xc0);
    uVar32 = *(undefined8 *)(param_2 + 200);
    uVar21 = *(undefined4 *)(param_2 + 0x10c);
    uVar13 = *(undefined4 *)(param_2 + 0xb4);
    uVar36 = *(undefined8 *)(param_2 + 0xd0);
    uVar25 = *(undefined4 *)(param_2 + 0x114);
    uVar29 = *(undefined4 *)(param_2 + 0xd8);
    uVar33 = *(undefined4 *)(param_2 + 0xe0);
    uVar22 = *(undefined4 *)(param_2 + 0x98);
    uVar37 = *(undefined4 *)(param_2 + 0xe8);
    uVar6 = *(undefined4 *)(param_2 + 0xbc);
    uVar14 = *(undefined4 *)(param_2 + 0xcc);
    uVar30 = *(undefined4 *)(param_2 + 0xf0);
    uVar18 = *(undefined4 *)(param_2 + 0x90);
    uVar26 = *(undefined4 *)(param_2 + 0xa0);
    uVar34 = *(undefined4 *)(param_2 + 0xf8);
    uVar10 = *(undefined4 *)(param_2 + 0xc4);
    uVar38 = *(undefined4 *)(param_2 + 0x100);
    uVar19 = *(undefined4 *)(param_2 + 0xa8);
    uVar23 = *(undefined4 *)(param_2 + 0xb0);
    uVar27 = *(undefined4 *)(param_2 + 0xb8);
    uVar7 = *(undefined4 *)(param_2 + 0xd4);
    uVar11 = *(undefined4 *)(param_2 + 0xdc);
    cVar2 = param_1[2][0];
    uVar15 = *(undefined4 *)(param_2 + 0xe4);
    uVar31 = *(undefined4 *)(param_2 + 0x108);
    uVar35 = *(undefined4 *)(param_2 + 0x110);
    uVar39 = *(undefined4 *)(param_2 + 0x118);
    *(undefined4 *)param_1[3] = uVar1;
    *(undefined1 (*) [16])(param_1[3] + 8) = auVar40;
    *(undefined1 (*) [16])(param_1[4] + 8) = auVar41;
    *(undefined8 *)(param_1[5] + 8) = uVar3;
    *(undefined8 *)(param_1[6] + 8) = uStack_68;
    *(undefined8 *)param_1[6] = local_70;
    *(undefined8 *)param_1[7] = local_60;
    *(undefined4 *)(param_1[7] + 8) = local_58;
    *(ulong *)(param_1[8] + 8) = CONCAT44(uVar7,uVar6);
    *(ulong *)param_1[8] = CONCAT44(uVar5,(int)uVar4);
    *(ulong *)(param_1[9] + 8) = CONCAT44(uVar19,uVar18);
    *(ulong *)param_1[9] = CONCAT44(uVar17,uVar16);
    *(ulong *)(param_1[10] + 8) = CONCAT44(uVar31,uVar30);
    *(ulong *)param_1[10] = CONCAT44(uVar29,(int)uVar28);
    *(ulong *)(param_1[0xb] + 8) = CONCAT44(uVar11,uVar10);
    *(ulong *)param_1[0xb] = CONCAT44(uVar9,(int)uVar8);
    *(ulong *)(param_1[0xc] + 8) = CONCAT44(uVar23,uVar22);
    *(ulong *)param_1[0xc] = CONCAT44(uVar21,uVar20);
    *(ulong *)(param_1[0xd] + 8) = CONCAT44(uVar35,uVar34);
    *(ulong *)param_1[0xd] = CONCAT44(uVar33,(int)uVar32);
    *(ulong *)(param_1[0xe] + 8) = CONCAT44(uVar15,uVar14);
    *(ulong *)param_1[0xe] = CONCAT44(uVar13,(int)uVar12);
    *(ulong *)(param_1[0xf] + 8) = CONCAT44(uVar27,uVar26);
    *(ulong *)param_1[0xf] = CONCAT44(uVar25,uVar24);
    *(ulong *)(param_1[0x10] + 8) = CONCAT44(uVar39,uVar38);
    *(ulong *)param_1[0x10] = CONCAT44(uVar37,(int)uVar36);
    if (cVar2 == '\0') {
      param_1[2][0] = 1;
    }
  }
  param_1[0x11][0] = *(undefined1 *)(param_2 + 0x120);
  *(undefined4 *)(param_1[0x11] + 4) = *(undefined4 *)(param_2 + 0x124);
  return;
}


// ==== 00b216d0  FUN_00b216d0  size=172

undefined * FUN_00b216d0(void)

{
  int iVar1;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_30;
  void *pvStack_28;
  undefined8 local_20;
  
  if (((DAT_019c2118 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c2118), iVar1 != 0)) {
                    /* try { // try from 00b2170c to 00b21713 has its CatchHandler @ 00b217a8 */
    FUN_00b217c0(&local_50);
    local_20 = local_40;
    pvStack_28 = pvStack_48;
    local_30 = local_50;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
                    /* try { // try from 00b2172c to 00b2174b has its CatchHandler @ 00b2177c */
    FUN_00b25a14(&DAT_019c2800,"DilationSettings",0x10,1,&local_30);
    if (local_30 != (void *)0x0) {
      pvStack_28 = local_30;
      free(local_30);
    }
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_01921464(&DAT_019c2118);
  }
  return &DAT_019c2800;
}


// ==== 00b217c0  FUN_00b217c0  size=576

void FUN_00b217c0(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 *puVar6;
  
  puVar4 = PTR_DAT_0199cef0;
  if (((*PTR_DAT_0199cee8 & 1) == 0) &&
     (iVar5 = FUN_0192134c(PTR_DAT_0199cee8), puVar1 = PTR_DAT_01998f48, iVar5 != 0)) {
    *(char **)(puVar4 + 8) = "double";
    *(undefined8 *)(puVar4 + 0x10) = 8;
    *(undefined4 *)(puVar4 + 0x18) = 0xf93d5b20;
    puVar4[0x1c] = 1;
    *(undefined **)puVar4 = puVar1 + 0x10;
    FUN_01921464(PTR_DAT_0199cee8);
  }
  puVar1 = PTR_DAT_019990c0;
  if (((*PTR_DAT_019990b8 & 1) == 0) &&
     (iVar5 = FUN_0192134c(PTR_DAT_019990b8), puVar2 = PTR_DAT_01998f48, iVar5 != 0)) {
    *(char **)(puVar1 + 8) = "int32_t";
    *(undefined8 *)(puVar1 + 0x10) = 4;
    *(undefined4 *)(puVar1 + 0x18) = 0x9f49f0e8;
    puVar1[0x1c] = 1;
    *(undefined **)puVar1 = puVar2 + 0x10;
    FUN_01921464(PTR_DAT_019990b8);
  }
  puVar2 = PTR_DAT_01999098;
  if ((*PTR_DAT_01999090 & 1) == 0) {
    iVar5 = FUN_0192134c(PTR_DAT_01999090);
    puVar3 = PTR_DAT_01998f48;
    if (iVar5 != 0) {
      *(char **)(puVar2 + 8) = "bool";
      *(undefined8 *)(puVar2 + 0x10) = 1;
      puVar2[0x1c] = 1;
      *(undefined4 *)(puVar2 + 0x18) = 0x7c94b391;
      *(undefined **)puVar2 = puVar3 + 0x10;
      FUN_01921464(PTR_DAT_01999090);
    }
  }
  if (((*PTR_DAT_01999090 & 1) == 0) &&
     (iVar5 = FUN_0192134c(PTR_DAT_01999090), puVar3 = PTR_DAT_01998f48, iVar5 != 0)) {
    *(char **)(puVar2 + 8) = "bool";
    *(undefined8 *)(puVar2 + 0x10) = 1;
    puVar2[0x1c] = 1;
    *(undefined4 *)(puVar2 + 0x18) = 0x7c94b391;
    *(undefined **)puVar2 = puVar3 + 0x10;
    FUN_01921464(PTR_DAT_01999090);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar6 = (undefined8 *)FUN_0068b3fc(0x80);
  puVar6[4] = "nL1";
  puVar6[2] = puVar4;
  puVar6[5] = 8;
  puVar6[6] = puVar1;
  puVar6[9] = 0xc;
  puVar6[10] = puVar2;
  param_1[1] = puVar6 + 0x10;
  param_1[2] = puVar6 + 0x10;
  puVar6[0xd] = 0xd;
  puVar6[0xe] = puVar2;
  *param_1 = puVar6;
  *(undefined4 *)(puVar6 + 3) = 0;
  *(undefined4 *)(puVar6 + 7) = 0;
  *(undefined4 *)(puVar6 + 0xb) = 0;
  *(undefined4 *)(puVar6 + 0xf) = 0;
  *puVar6 = "distanceM";
  puVar6[1] = 0;
  puVar6[8] = "includeKCIfExists";
  puVar6[0xc] = "minimal";
  return;
}


// ==== 00b21a00  FUN_00b21a00  size=172

undefined * FUN_00b21a00(void)

{
  int iVar1;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_30;
  void *pvStack_28;
  undefined8 local_20;
  
  if (((DAT_019c2120 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c2120), iVar1 != 0)) {
                    /* try { // try from 00b21a3c to 00b21a43 has its CatchHandler @ 00b21ad8 */
    FUN_00b21af0(&local_50);
    local_20 = local_40;
    pvStack_28 = pvStack_48;
    local_30 = local_50;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
                    /* try { // try from 00b21a5c to 00b21a7b has its CatchHandler @ 00b21aac */
    FUN_00b25a14(&DAT_019c2860,"ExportRequest",0x30,1,&local_30);
    if (local_30 != (void *)0x0) {
      pvStack_28 = local_30;
      free(local_30);
    }
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_01921464(&DAT_019c2120);
  }
  return &DAT_019c2860;
}


// ==== 00b21c08  FUN_00b21c08  size=128

void FUN_00b21c08(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined2 *)((long)param_1 + 0x2c) = 0;
  param_1[3] = 0;
  param_1[4] = 0xbff0000000000000;
  *(undefined4 *)(param_1 + 5) = 0xffffffff;
  *param_1 = *param_2;
  FUN_01766744(&local_40,param_2 + 1);
  param_1[2] = uStack_38;
  param_1[1] = local_40;
  bVar2 = *(byte *)((long)param_2 + 0x2d);
  bVar3 = *(byte *)((long)param_2 + 0x2c);
  uVar4 = param_2[4];
  uVar1 = *(undefined4 *)(param_2 + 5);
  param_1[3] = local_30;
  param_1[4] = uVar4;
  *(undefined4 *)(param_1 + 5) = uVar1;
  *(ushort *)((long)param_1 + 0x2c) = (ushort)(((ulong)bVar2 << 0x28) >> 0x20) | (ushort)bVar3;
  return;
}


// ==== 00b21c88  FUN_00b21c88  size=212

undefined * FUN_00b21c88(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  if (((DAT_019c2128 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c2128), iVar1 != 0)) {
                    /* try { // try from 00b21ccc to 00b21ce3 has its CatchHandler @ 00b21d78 */
    uVar2 = FUN_017663b4();
    uVar3 = FUN_00b1f97c();
    local_38 = (undefined8 *)FUN_0068b3fc(0x40);
    local_30 = local_38 + 8;
    local_38[1] = 0;
    local_38[2] = uVar2;
    *(undefined4 *)(local_38 + 3) = 0;
    local_38[5] = 0x18;
    local_38[6] = uVar3;
    *(undefined4 *)(local_38 + 7) = 0;
    *local_38 = "importedAnchor";
    local_38[4] = "rebaseInfo";
                    /* try { // try from 00b21d1c to 00b21d3b has its CatchHandler @ 00b21d5c */
    local_28 = local_30;
    FUN_00b25a14(&DAT_019c28c0,"ImportResult",0x58,1,&local_38);
    if (local_38 != (undefined8 *)0x0) {
      local_30 = local_38;
      free(local_38);
    }
    FUN_01921464(&DAT_019c2128);
  }
  return &DAT_019c28c0;
}


// ==== 00b21d90  FUN_00b21d90  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b21d90(undefined8 *param_1,long param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[2] = 0;
  uVar4 = _UNK_004137b8;
  uVar3 = _DAT_004137b0;
  uStack_68 = 0;
  local_70 = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((long)param_1 + 0x4c) = uVar4;
  *(undefined8 *)((long)param_1 + 0x44) = uVar3;
  FUN_01766590(&local_50);
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  param_1[1] = CONCAT44(uStack_44,uStack_48);
  *param_1 = local_50;
  param_1[2] = CONCAT44(uStack_3c,local_40);
  cVar1 = *(char *)(param_2 + 0x10);
  local_58 = 0;
  local_60 = 0;
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
                    /* try { // try from 00b21e1c to 00b21e23 has its CatchHandler @ 00b21ec8 */
    FUN_01766590(&local_50,param_2 + 0x20);
    uStack_68 = CONCAT44(uStack_44,uStack_48);
    uVar2 = CONCAT44(uStack_3c,local_40);
    local_70 = local_50;
                    /* try { // try from 00b21e34 to 00b21e3b has its CatchHandler @ 00b21e90 */
    FUN_01766a70(&local_50,param_2 + 0x30);
    uVar4 = CONCAT44(uStack_38,uStack_3c);
    uVar3 = CONCAT44(local_40,uStack_44);
    local_60 = local_50;
    local_58 = uStack_48;
  }
  *(char *)(param_1 + 3) = cVar1;
  *(undefined4 *)(param_1 + 8) = local_58;
  param_1[6] = uVar2;
  param_1[7] = local_60;
  param_1[5] = uStack_68;
  param_1[4] = local_70;
  *(undefined8 *)((long)param_1 + 0x4c) = uVar4;
  *(undefined8 *)((long)param_1 + 0x44) = uVar3;
  return;
}


// ==== 00b21ee8  FUN_00b21ee8  size=308

undefined * FUN_00b21ee8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  if (((DAT_019c2130 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019c2130), iVar3 != 0)) {
    if (((*PTR_DAT_01999090 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_01999090), puVar2 = PTR_DAT_01999098, puVar1 = PTR_DAT_01998f48
       , iVar3 != 0)) {
      *(char **)(PTR_DAT_01999098 + 8) = "bool";
      *(undefined8 *)(puVar2 + 0x10) = 1;
      puVar2[0x1c] = 1;
      *(undefined4 *)(puVar2 + 0x18) = 0x7c94b391;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_01999090);
    }
                    /* try { // try from 00b21f34 to 00b21f43 has its CatchHandler @ 00b22038 */
    uVar4 = FUN_00b21c88();
    local_28 = (undefined8 *)FUN_0068b3fc(0x40);
    puVar1 = PTR_DAT_01999098;
    local_20 = local_28 + 8;
    local_28[1] = 0;
    local_28[2] = puVar1;
    *(undefined4 *)(local_28 + 3) = 0;
    *(undefined4 *)(local_28 + 7) = 0;
    *local_28 = "hasValue";
    local_28[4] = "value";
    local_28[5] = 8;
    local_28[6] = uVar4;
                    /* try { // try from 00b21f84 to 00b21fa3 has its CatchHandler @ 00b2201c */
    local_18 = local_20;
    FUN_00b25a14(&DAT_019c2920,"AnchorOpt<ImportResult>",0x60,1,&local_28);
    if (local_28 != (undefined8 *)0x0) {
      local_20 = local_28;
      free(local_28);
    }
    FUN_01921464(&DAT_019c2130);
  }
  return &DAT_019c2920;
}


// ==== 00b221bc  FUN_00b221bc  size=348

void FUN_00b221bc(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined1 local_a8 [8];
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  undefined1 local_88;
  void *local_80;
  void *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 local_48;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00b22200 to 00b22207 has its CatchHandler @ 00b22318 */
  FUN_00b223dc(param_1,(param_2[1] - *param_2 >> 4) * 0x6db6db6db6db6db7);
  lVar3 = param_2[1];
  for (lVar1 = *param_2; lVar1 != lVar3; lVar1 = lVar1 + 0x70) {
                    /* try { // try from 00b22234 to 00b2223f has its CatchHandler @ 00b22374 */
    FUN_00b2259c(local_a8,lVar1);
    puVar2 = (undefined1 *)param_1[1];
    if (puVar2 < (undefined1 *)param_1[2]) {
      *(undefined8 *)(puVar2 + 0x10) = 0;
      *(undefined8 *)(puVar2 + 0x18) = 0;
      *(undefined8 *)(puVar2 + 8) = 0;
      *puVar2 = local_a8[0];
      *(void **)(puVar2 + 8) = local_a0;
      *(void **)(puVar2 + 0x10) = local_98;
      *(undefined8 *)(puVar2 + 0x18) = local_90;
      local_a0 = (void *)0x0;
      local_98 = (void *)0x0;
      local_90 = 0;
      *(undefined8 *)(puVar2 + 0x30) = 0;
      *(undefined8 *)(puVar2 + 0x38) = 0;
      *(undefined8 *)(puVar2 + 0x28) = 0;
      puVar2[0x20] = local_88;
      *(void **)(puVar2 + 0x28) = local_80;
      *(void **)(puVar2 + 0x30) = local_78;
      *(undefined8 *)(puVar2 + 0x38) = local_70;
      local_80 = (void *)0x0;
      local_78 = (void *)0x0;
      local_70 = 0;
      *(undefined8 *)(puVar2 + 0x54) = uStack_54;
      *(ulong *)(puVar2 + 0x4c) = CONCAT44(uStack_58,local_5c);
      *(ulong *)(puVar2 + 0x48) = CONCAT44(local_5c,uStack_60);
      *(undefined8 *)(puVar2 + 0x40) = uStack_68;
      *(undefined4 *)(puVar2 + 0x60) = local_48;
      param_1[1] = puVar2 + 0x68;
    }
    else {
                    /* try { // try from 00b222d0 to 00b222db has its CatchHandler @ 00b22328 */
      FUN_00b2723c(param_1,local_a8);
      if (local_80 != (void *)0x0) {
        local_78 = local_80;
        free(local_80);
      }
    }
    if (local_a0 != (void *)0x0) {
      local_98 = local_a0;
      free(local_a0);
    }
  }
  return;
}


