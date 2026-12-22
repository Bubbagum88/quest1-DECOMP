// module-slam part 37 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0091f224  FUN_0091f224  [none]
//   0091f274  FUN_0091f274  [none]
//   0091f284  FUN_0091f284  [none]
//   0091f62c  FUN_0091f62c  [none]
//   0091f6f4  FUN_0091f6f4  [none]
//   0091f808  FUN_0091f808  [none]
//   0091f980  FUN_0091f980  [none]
//   0091fa9c  FUN_0091fa9c  [none]
//   0091fb64  FUN_0091fb64  [none]
//   0091fbac  FUN_0091fbac  [none]
//   0091fcd0  FUN_0091fcd0  [none]
//   0091fddc  FUN_0091fddc  [none]
//   0091fea0  FUN_0091fea0  [none]
//   0091fff8  FUN_0091fff8  [none]
//   009201f4  FUN_009201f4  [none]
//   00920318  FUN_00920318  [none]
//   009203a8  FUN_009203a8  [none]
//   00920640  FUN_00920640  [none]
//   00920814  FUN_00920814  [none]
//   00920b34  FUN_00920b34  [none]
//   0092109c  FUN_0092109c  [none]
//   009212bc  FUN_009212bc  [none]
//   009213d8  FUN_009213d8  [none]
//   009217fc  FUN_009217fc  [none]
//   00921854  FUN_00921854  [none]
//   00921878  FUN_00921878  [none]
//   009218a8  FUN_009218a8  [none]
//   009218bc  FUN_009218bc  [none]
//   009229c8  FUN_009229c8  [none]
//   009229d0  FUN_009229d0  [none]
//   00922d50  FUN_00922d50  [none]
//   00922e2c  FUN_00922e2c  [none]
//   00922efc  FUN_00922efc  [none]
//   00923038  FUN_00923038  [none]
//   009236c0  FUN_009236c0  [none]
//   00923880  FUN_00923880  [none]
//   009239c8  FUN_009239c8  [none]
//   00923b6c  FUN_00923b6c  [none]
//   00923dc8  FUN_00923dc8  [none]
//   009248c0  FUN_009248c0  [none]
//   00924b58  FUN_00924b58  [none]
//   00925100  FUN_00925100  [none]
//   009251e8  FUN_009251e8  [none]
//   0092520c  FUN_0092520c  [none]
//   00925240  FUN_00925240  [none]
//   00925258  FUN_00925258  [none]
//   00925be8  FUN_00925be8  [none]
//   009267d4  FUN_009267d4  [none]
//   0092696c  FUN_0092696c  [none]
//   00926d3c  FUN_00926d3c  [none]
//   00926f40  FUN_00926f40  [none]
//   00926ffc  FUN_00926ffc  [none]
//   009271bc  FUN_009271bc  [none]
//   00927234  FUN_00927234  [none]
//   009273e4  FUN_009273e4  [none]
//   00927524  FUN_00927524  [none]
//   009279d4  FUN_009279d4  [none]
//   00927cb0  FUN_00927cb0  [none]
//   00927e58  FUN_00927e58  [none]
//   00927f80  FUN_00927f80  [none]
//   0092801c  FUN_0092801c  [none]
//   009280b8  FUN_009280b8  [none]
//   009280cc  FUN_009280cc  [none]
//   009280f4  FUN_009280f4  [none]
//   00928618  FUN_00928618  [none]
//   0092877c  FUN_0092877c  [none]
//   00928844  FUN_00928844  [none]
//   009288b0  FUN_009288b0  [none]

// ==== 0091f224  FUN_0091f224  size=80

void FUN_0091f224(long param_1)

{
  long *plVar1;
  undefined8 local_8;
  
  plVar1 = *(long **)(param_1 + 0x268);
  if (plVar1 != (long *)0x0) {
    local_8 = *(undefined8 *)(param_1 + 0x188);
    (**(code **)(*plVar1 + 0x30))(plVar1,*(undefined8 *)(param_1 + 8),&local_8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(geoInfoCollectionManager_) != nullptr",&DAT_0040e0d9,0);
}


// ==== 0091f274  FUN_0091f274  size=16

void FUN_0091f274(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0091f280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x268) + 0x18))();
  return;
}


// ==== 0091f284  FUN_0091f284  size=936

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0091f284(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 *__ptr;
  void *__ptr_00;
  undefined8 uVar4;
  int *piVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    pvVar3 = *(void **)(param_1 + 0x50);
    uVar10 = 0;
    do {
      if (-1 < *(short *)((long)pvVar3 + uVar10 * 2)) {
        if (uVar10 <= *(ulong *)(param_1 + 0x30)) goto LAB_0091f2dc;
        goto LAB_0091f2fc;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 <= *(ulong *)(param_1 + 0x30));
    if (uVar10 <= *(ulong *)(param_1 + 0x30)) {
LAB_0091f2dc:
      do {
        FUN_0091fddc((long *)(param_1 + 0x20),uVar10);
        uVar10 = uVar10 + 1;
      } while (uVar10 <= *(ulong *)(param_1 + 0x30));
      pvVar3 = *(void **)(param_1 + 0x50);
    }
LAB_0091f2fc:
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    uVar10 = *(long *)(param_1 + 0x58) - (long)pvVar3;
    if (0 < (long)uVar10) {
      uVar10 = uVar10 >> 1;
      memset(pvVar3,0xff,(uVar10 - (uVar10 != 0)) * 2 + 2);
    }
  }
  puVar1 = *(undefined8 **)(param_1 + 0x68);
  puVar11 = *(undefined8 **)(param_1 + 0x70);
  while (puVar11 != puVar1) {
    puVar11 = puVar11 + -1;
    pvVar3 = (void *)*puVar11;
    *puVar11 = 0;
    if (pvVar3 != (void *)0x0) {
      puVar12 = *(undefined8 **)((long)pvVar3 + 8);
      if (puVar12 != (undefined8 *)0x0) {
        puVar13 = *(undefined8 **)((long)pvVar3 + 0x10);
        __ptr = puVar12;
        if (puVar13 != puVar12) {
          do {
            puVar13 = puVar13 + -1;
            __ptr_00 = (void *)*puVar13;
            *puVar13 = 0;
            if (__ptr_00 != (void *)0x0) {
              free(__ptr_00);
            }
          } while (puVar12 != puVar13);
          __ptr = *(undefined8 **)((long)pvVar3 + 8);
        }
        *(undefined8 **)((long)pvVar3 + 0x10) = puVar12;
        free(__ptr);
      }
      free(pvVar3);
    }
  }
  *(undefined8 **)(param_1 + 0x70) = puVar1;
  if (*(long *)(param_1 + 0x80) != 0) {
    pvVar3 = *(void **)(param_1 + 0xb0);
    uVar10 = 0;
    do {
      if (-1 < *(short *)((long)pvVar3 + uVar10 * 2)) {
        uVar6 = *(ulong *)(param_1 + 0x90);
        if (uVar6 < uVar10) goto LAB_0091f3dc;
        goto LAB_0091f45c;
      }
      uVar6 = *(ulong *)(param_1 + 0x90);
      uVar10 = uVar10 + 1;
    } while (uVar10 <= uVar6);
    if (uVar10 <= uVar6) {
LAB_0091f45c:
      do {
        if (-1 < *(short *)((long)pvVar3 + uVar10 * 2)) {
          *(undefined2 *)((long)pvVar3 + uVar10 * 2) = 0xffff;
          uVar6 = *(ulong *)(param_1 + 0x90);
          *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x88) + -1;
          if (uVar6 != 0) {
            do {
              if (-1 < *(short *)(*(long *)(param_1 + 0xb0) + uVar6 * 2)) break;
              uVar6 = uVar6 - 1;
              *(ulong *)(param_1 + 0x90) = uVar6;
            } while (uVar6 != 0);
          }
        }
        pvVar3 = *(void **)(param_1 + 0xb0);
        uVar10 = uVar10 + 1;
      } while (uVar10 <= uVar6);
    }
LAB_0091f3dc:
    *(undefined8 *)(param_1 + 0x88) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
    uVar10 = *(long *)(param_1 + 0xb8) - (long)pvVar3;
    if (0 < (long)uVar10) {
      uVar10 = uVar10 >> 1;
      memset(pvVar3,0xff,(uVar10 - (uVar10 != 0)) * 2 + 2);
    }
  }
  if (*(long *)(param_1 + 200) != 0) {
    pvVar3 = *(void **)(param_1 + 0xf8);
    uVar10 = 0;
    do {
      if (-1 < *(short *)((long)pvVar3 + uVar10 * 2)) {
        uVar6 = *(ulong *)(param_1 + 0xd8);
        if (uVar6 < uVar10) goto LAB_0091f4a0;
        goto LAB_0091f564;
      }
      uVar6 = *(ulong *)(param_1 + 0xd8);
      uVar10 = uVar10 + 1;
    } while (uVar10 <= uVar6);
    if (uVar10 <= uVar6) {
LAB_0091f564:
      do {
        if (-1 < *(short *)((long)pvVar3 + uVar10 * 2)) {
          *(undefined2 *)((long)pvVar3 + uVar10 * 2) = 0xffff;
          uVar6 = *(ulong *)(param_1 + 0xd8);
          *(long *)(param_1 + 0xd0) = *(long *)(param_1 + 0xd0) + -1;
          if (uVar6 != 0) {
            do {
              if (-1 < *(short *)(*(long *)(param_1 + 0xf8) + uVar6 * 2)) break;
              uVar6 = uVar6 - 1;
              *(ulong *)(param_1 + 0xd8) = uVar6;
            } while (uVar6 != 0);
          }
        }
        pvVar3 = *(void **)(param_1 + 0xf8);
        uVar10 = uVar10 + 1;
      } while (uVar10 <= uVar6);
    }
LAB_0091f4a0:
    *(undefined8 *)(param_1 + 0xd0) = 0;
    *(undefined8 *)(param_1 + 0xd8) = 0;
    uVar10 = *(long *)(param_1 + 0x100) - (long)pvVar3;
    if (0 < (long)uVar10) {
      uVar10 = uVar10 >> 1;
      memset(pvVar3,0xff,(uVar10 - (uVar10 != 0)) * 2 + 2);
    }
  }
  uVar2 = _UNK_00415c78;
  uVar4 = _DAT_00415c70;
  *(undefined8 *)(param_1 + 0x188) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x198) = uVar2;
  *(undefined8 *)(param_1 + 400) = uVar4;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  lVar9 = *(long *)(param_1 + 0x1b8);
  puVar1 = *(undefined8 **)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 0x28) = 0;
  lVar7 = *(long *)(lVar9 + 0x10) - (long)puVar1;
  while (uVar10 = lVar7 >> 3, 2 < uVar10) {
    free((void *)*puVar1);
    puVar1 = (undefined8 *)(*(long *)(lVar9 + 8) + 8);
    *(undefined8 **)(lVar9 + 8) = puVar1;
    lVar7 = *(long *)(lVar9 + 0x10) - (long)puVar1;
  }
  if (uVar10 == 1) {
    uVar4 = 0x2a;
  }
  else {
    if (uVar10 != 2) goto LAB_0091f5a4;
    uVar4 = 0x55;
  }
  *(undefined8 *)(lVar9 + 0x20) = uVar4;
LAB_0091f5a4:
  piVar5 = *(int **)(param_1 + 0x228);
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  if (piVar5 != (int *)0x0) {
    if (0 < *piVar5) {
      lVar9 = 0;
      lVar7 = 0;
      do {
        lVar8 = lVar9 >> 0x2f;
        lVar7 = lVar7 + 1;
        lVar9 = lVar9 + 0x1000000000000;
        *(undefined2 *)(*(long *)(piVar5 + 4) + lVar8) = 0xffff;
      } while (lVar7 < *piVar5);
    }
    piVar5[1] = 0xffff;
    *(undefined2 *)(piVar5 + 2) = 0;
  }
  if (*(char *)(param_1 + 0x240) != '\0') {
    *(undefined1 *)(param_1 + 0x240) = 0;
  }
  *(undefined1 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined8 *)(param_1 + 0x248) = 0;
  return;
}


// ==== 0091f62c  FUN_0091f62c  size=176

void FUN_0091f62c(uint *param_1,uint param_2,long param_3,long param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  uint local_24;
  
  *param_1 = param_2;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  *(long *)(param_1 + 4) = param_3;
  lVar2 = *(long *)(param_4 + 0x20);
  if (lVar2 == 0) {
    param_1[0x10] = 0;
    param_1[0x11] = 0;
  }
  else if (param_4 == lVar2) {
    *(uint **)(param_1 + 0x10) = param_1 + 8;
                    /* try { // try from 0091f688 to 0091f68f has its CatchHandler @ 0091f6dc */
    (**(code **)(**(long **)(param_4 + 0x20) + 0x18))(*(long **)(param_4 + 0x20),param_1 + 8);
  }
  else {
    *(long *)(param_1 + 0x10) = lVar2;
    *(undefined8 *)(param_4 + 0x20) = 0;
  }
  local_24 = *param_1;
  if (local_24 < *(uint *)(param_3 + 0x34)) {
    plVar1 = *(long **)(param_1 + 0x10);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
                    /* try { // try from 0091f6b4 to 0091f6db has its CatchHandler @ 0091f6e0 */
    (**(code **)(*plVar1 + 0x30))(&local_30,plVar1,&local_24);
    *(undefined8 *)(param_1 + 1) = local_30;
  }
  return;
}


// ==== 0091f6f4  FUN_0091f6f4  size=276

void FUN_0091f6f4(uint *param_1,long param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  
  if (*(long *)(param_2 + 8) != *(long *)(param_2 + 0x10)) {
    uVar1 = *(uint *)(*(long *)(param_2 + 0x10) + -4);
    iVar2 = 0x40;
    if ((ulong)(uVar1 + 1) == *(long *)(param_2 + 0x18) - *(long *)(param_2 + 8) >> 2) {
      iVar2 = 0x40 - *(int *)(param_2 + 0x38);
    }
    uVar4 = *(ulong *)(*(long *)(param_2 + 0x20) + (ulong)uVar1 * 8);
    uVar3 = ~uVar4;
    uVar3 = (uVar3 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar3 & 0x5555555555555555) << 1;
    uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
    uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    uVar3 = LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20);
    uVar4 = 1L << (uVar3 & 0x3f) | uVar4;
    uVar6 = CONCAT17(POPCOUNT((char)(uVar4 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar4 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar4 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar4 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar4 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar4 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar4 >> 
                                                  8)),POPCOUNT((char)uVar4))))))));
    uVar5 = NEON_uaddlv(uVar6,1);
    *(ulong *)(*(long *)(param_2 + 0x20) + (ulong)uVar1 * 8) = uVar4;
    if (iVar2 == (int)CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar5)) {
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -4;
    }
    uVar1 = (int)uVar3 + uVar1 * 0x40;
    uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
    *(uint *)(*(long *)(param_2 + 0x78) + uVar3) =
         *(uint *)(*(long *)(param_2 + 0x78) + uVar3) & 0x80000000 | *param_3 & 0x7fffffff;
    *(uint *)(*(long *)(param_2 + 0x58) + uVar3) =
         *(uint *)(*(long *)(param_2 + 0x58) + uVar3) | 0x7fffffff;
    *(undefined2 *)(*(long *)(param_2 + 0x90) + (long)(int)uVar1 * 2) = 0xffff;
    if (*(long *)(param_2 + 0xc0) == *(long *)(param_2 + 200)) {
      *(undefined8 *)(*(long *)(param_2 + 0xa8) + (long)(int)uVar1 * 8) = 0;
    }
    *param_1 = uVar1 & 0x1fffff |
               (*(uint *)(*(long *)(param_2 + 0x40) + (long)(int)uVar1 * 4) & 0x3ff) << 0x15 |
               *param_1 & 0x80000000;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,*(undefined4 *)(param_2 + 0x3c)
              );
}


// ==== 0091f808  FUN_0091f808  size=368

void FUN_0091f808(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_50 [5];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
                    /* try { // try from 0091f8f4 to 0091f8fb has its CatchHandler @ 0091f978 */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 0091f91c to 0091f923 has its CatchHandler @ 0091f978 */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 0091f944 to 0091f94f has its CatchHandler @ 0091f978 */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 0091f878 to 0091f87f has its CatchHandler @ 0091f97c */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_0091f860;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_0091f860;
    }
                    /* try { // try from 0091f8a4 to 0091f8af has its CatchHandler @ 0091f97c */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_0091f860:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0091f980  FUN_0091f980  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0091f980(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 *puStack_140;
  undefined *local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  ulong uStack_120;
  undefined8 local_118;
  undefined *apuStack_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  puStack_140 = &local_158;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_120 = (ulong)param_9 & 1;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_138 = PTR_FUN_01997438;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0091fa0c to 0091fa37 has its CatchHandler @ 0091fa7c */
  local_158 = param_7;
  uStack_150 = param_5;
  local_148 = param_6;
  uStack_130 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0x73fd,&uStack_150,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0091fa9c  FUN_0091fa9c  size=200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0091fa9c(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,ulong param_6)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_140;
  undefined1 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined8 local_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 uStack_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_128 = _UNK_004125e8;
  local_130 = _DAT_004125e0;
                    /* try { // try from 0091faec to 0091fb43 has its CatchHandler @ 0091fb44 */
  local_140 = puVar1;
  local_138 = auStack_120;
  FUN_0069f1a8(param_1 & 1,&local_140,param_2);
  uStack_98 = 0;
  local_90 = param_6 & 1;
  uStack_88 = 0;
  local_68 = local_130;
  uStack_60 = local_130;
  local_78[0] = PTR_DAT_01997350 + 0x10;
  local_a0 = param_5;
  local_58 = (undefined1 *)&local_140;
  FUN_0068fde8(local_78,param_3,param_4,0x73,&local_a0,0);
  uVar2 = FUN_0068fc8c(&local_140);
                    /* catch() { ... } // from try @ 0091faec with catch @ 0091fb44 */
  local_140 = puVar1;
  if (local_138 != auStack_120) {
    free(local_138);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 0091fb64  FUN_0091fb64  size=72

long FUN_0091fb64(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN10perception11createModelIfEEN_0199abf8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN10perception11createModelIfEEN_0199abf8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 0091fbac  FUN_0091fbac  size=292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0091fbac(uint *param_1,long param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (*(long *)(param_2 + 8) != *(long *)(param_2 + 0x10)) {
    uVar1 = *(uint *)(*(long *)(param_2 + 0x10) + -4);
    iVar3 = 0x40;
    if ((ulong)(uVar1 + 1) == *(long *)(param_2 + 0x18) - *(long *)(param_2 + 8) >> 2) {
      iVar3 = 0x40 - *(int *)(param_2 + 0x38);
    }
    uVar5 = *(ulong *)(*(long *)(param_2 + 0x20) + (ulong)uVar1 * 8);
    uVar4 = ~uVar5;
    uVar4 = (uVar4 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar4 & 0x5555555555555555) << 1;
    uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
    uVar4 = LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20);
    uVar5 = 1L << (uVar4 & 0x3f) | uVar5;
    uVar7 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar5 >> 
                                                  8)),POPCOUNT((char)uVar5))))))));
    uVar6 = NEON_uaddlv(uVar7,1);
    *(ulong *)(*(long *)(param_2 + 0x20) + (ulong)uVar1 * 8) = uVar5;
    if (iVar3 == (int)CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar6)) {
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -4;
    }
    uVar7 = _DAT_00411d50;
    uVar1 = (int)uVar4 + uVar1 * 0x40;
    puVar2 = (undefined8 *)(*(long *)(param_2 + 0x78) + (long)(int)uVar1 * 0xb0);
    uVar8 = *param_3;
    puVar2[0x13] = _UNK_00411d58;
    puVar2[0x12] = uVar7;
    puVar2[0xc] = 0;
    *(undefined8 *)((long)puVar2 + 0x84) = uVar8;
    *(undefined4 *)(puVar2 + 0xd) = 0;
    *(undefined4 *)(puVar2 + 0x14) = 0;
    *(undefined1 *)((long)puVar2 + 0xad) = 0;
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[3] = 0;
    puVar2[2] = 0;
    *(uint *)((long)puVar2 + 0x8c) = *(uint *)((long)puVar2 + 0x8c) | 0x7fffffff;
    *(undefined4 *)(puVar2 + 4) = 0;
    uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
    *(uint *)(*(long *)(param_2 + 0x58) + uVar4) =
         *(uint *)(*(long *)(param_2 + 0x58) + uVar4) | 0x7fffffff;
    *param_1 = uVar1 & 0x1fffff | (*(uint *)(*(long *)(param_2 + 0x40) + uVar4) & 0x3ff) << 0x15 |
               *param_1 & 0x80000000;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,*(undefined4 *)(param_2 + 0x3c)
              );
}


// ==== 0091fcd0  FUN_0091fcd0  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0091fcd0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined4 local_124;
  undefined4 *local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_120 = &local_124;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_118 = PTR_FUN_0199a4c8;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0091fd4c to 0091fd77 has its CatchHandler @ 0091fdbc */
  local_124 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0091fddc  FUN_0091fddc  size=196

void FUN_0091fddc(long param_1,long param_2)

{
  void *__ptr;
  undefined8 *__ptr_00;
  long lVar1;
  void *__ptr_01;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if (-1 < *(short *)(*(long *)(param_1 + 0x30) + param_2 * 2)) {
    lVar1 = *(long *)(param_1 + 0x18) + param_2 * 0x10;
    __ptr_01 = *(void **)(lVar1 + 8);
    *(undefined8 *)(lVar1 + 8) = 0;
    if (__ptr_01 != (void *)0x0) {
      puVar2 = *(undefined8 **)((long)__ptr_01 + 8);
      if (puVar2 != (undefined8 *)0x0) {
        puVar3 = *(undefined8 **)((long)__ptr_01 + 0x10);
        __ptr_00 = puVar2;
        if (puVar3 != puVar2) {
          do {
            puVar3 = puVar3 + -1;
            __ptr = (void *)*puVar3;
            *puVar3 = 0;
            if (__ptr != (void *)0x0) {
              free(__ptr);
            }
          } while (puVar2 != puVar3);
          __ptr_00 = *(undefined8 **)((long)__ptr_01 + 8);
        }
        *(undefined8 **)((long)__ptr_01 + 0x10) = puVar2;
        free(__ptr_00);
      }
      free(__ptr_01);
    }
    *(undefined2 *)(*(long *)(param_1 + 0x30) + param_2 * 2) = 0xffff;
    lVar1 = *(long *)(param_1 + 0x10);
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
    if (lVar1 != 0) {
      do {
        if (-1 < *(short *)(*(long *)(param_1 + 0x30) + lVar1 * 2)) {
          return;
        }
        lVar1 = lVar1 + -1;
        *(long *)(param_1 + 0x10) = lVar1;
      } while (lVar1 != 0);
    }
  }
  return;
}


// ==== 0091fea0  FUN_0091fea0  size=344

ulong FUN_0091fea0(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  if (*(long *)(param_1 + 8) != *(long *)(param_1 + 0x10)) {
    uVar2 = *(uint *)(*(long *)(param_1 + 0x10) + -4);
    iVar4 = 0x40;
    if ((ulong)(uVar2 + 1) == *(long *)(param_1 + 0x18) - *(long *)(param_1 + 8) >> 2) {
      iVar4 = 0x40 - *(int *)(param_1 + 0x38);
    }
    uVar7 = *(ulong *)(*(long *)(param_1 + 0x20) + (ulong)uVar2 * 8);
    uVar5 = ~uVar7;
    uVar5 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
    uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
    uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
    uVar5 = LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20);
    uVar7 = 1L << (uVar5 & 0x3f) | uVar7;
    uVar6 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar7 >> 
                                                  8)),POPCOUNT((char)uVar7))))))));
    uVar8 = NEON_uaddlv(uVar6,1);
    *(ulong *)(*(long *)(param_1 + 0x20) + (ulong)uVar2 * 8) = uVar7;
    if (iVar4 == (int)CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar8)) {
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -4;
    }
    uVar6 = *param_2;
    uVar5 = (ulong)((int)uVar5 + uVar2 * 0x40);
    puVar3 = (undefined8 *)(*(long *)(param_1 + 0x40) + uVar5 * 400);
    uVar9 = *param_4;
    uVar11 = *param_8;
    puVar3[1] = param_2[1];
    *puVar3 = uVar6;
    uVar6 = *param_3;
    puVar3[3] = param_3[1];
    puVar3[2] = uVar6;
    uVar1 = *(undefined4 *)(param_3 + 3);
    uVar6 = param_3[2];
    puVar3[6] = uVar9;
    *(undefined4 *)(puVar3 + 5) = uVar1;
    puVar3[4] = uVar6;
    uVar6 = *param_3;
    puVar3[9] = param_3[1];
    puVar3[8] = uVar6;
    uVar6 = param_3[2];
    *(undefined4 *)(puVar3 + 0xb) = *(undefined4 *)(param_3 + 3);
    puVar3[10] = uVar6;
    uVar10 = param_6[0xc];
    uVar9 = param_6[0xf];
    uVar6 = param_6[0xe];
    uVar13 = param_6[9];
    uVar12 = param_6[8];
    uVar15 = param_6[0xb];
    uVar14 = param_6[10];
    puVar3[0x19] = param_6[0xd];
    puVar3[0x18] = uVar10;
    puVar3[0x1b] = uVar9;
    puVar3[0x1a] = uVar6;
    puVar3[0x15] = uVar13;
    puVar3[0x14] = uVar12;
    puVar3[0x17] = uVar15;
    puVar3[0x16] = uVar14;
    uVar10 = param_6[0x14];
    uVar9 = param_6[0x17];
    uVar6 = param_6[0x16];
    uVar13 = param_6[0x11];
    uVar12 = param_6[0x10];
    uVar15 = param_6[0x13];
    uVar14 = param_6[0x12];
    puVar3[0x21] = param_6[0x15];
    puVar3[0x20] = uVar10;
    puVar3[0x23] = uVar9;
    puVar3[0x22] = uVar6;
    puVar3[0x1d] = uVar13;
    puVar3[0x1c] = uVar12;
    puVar3[0x1f] = uVar15;
    puVar3[0x1e] = uVar14;
    uVar10 = param_6[0x1c];
    uVar9 = param_6[0x1f];
    uVar6 = param_6[0x1e];
    uVar13 = param_6[0x19];
    uVar12 = param_6[0x18];
    uVar15 = param_6[0x1b];
    uVar14 = param_6[0x1a];
    puVar3[0x29] = param_6[0x1d];
    puVar3[0x28] = uVar10;
    puVar3[0x2b] = uVar9;
    puVar3[0x2a] = uVar6;
    puVar3[0x25] = uVar13;
    puVar3[0x24] = uVar12;
    puVar3[0x27] = uVar15;
    puVar3[0x26] = uVar14;
    uVar10 = param_6[4];
    uVar9 = param_6[7];
    uVar6 = param_6[6];
    uVar15 = param_6[1];
    uVar14 = *param_6;
    uVar13 = param_6[3];
    uVar12 = param_6[2];
    puVar3[0x11] = param_6[5];
    puVar3[0x10] = uVar10;
    puVar3[0x13] = uVar9;
    puVar3[0x12] = uVar6;
    puVar3[0xd] = uVar15;
    puVar3[0xc] = uVar14;
    puVar3[0xf] = uVar13;
    puVar3[0xe] = uVar12;
    uVar10 = *param_7;
    uVar9 = param_7[3];
    uVar6 = param_7[2];
    puVar3[0x2d] = param_7[1];
    puVar3[0x2c] = uVar10;
    puVar3[0x2f] = uVar9;
    puVar3[0x2e] = uVar6;
    uVar1 = *(undefined4 *)(param_5 + 1);
    uVar6 = *param_5;
    *(undefined4 *)((long)puVar3 + 0x18c) = uVar11;
    *(undefined4 *)(puVar3 + 0x31) = uVar1;
    puVar3[0x30] = uVar6;
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,*(undefined4 *)(param_1 + 0x3c)
              );
}


// ==== 0091fff8  FUN_0091fff8  size=416

void FUN_0091fff8(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x55) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 009200cc to 009200d3 has its CatchHandler @ 009201a8 */
      local_58 = FUN_0068b3fc(0xff0);
                    /* try { // try from 009200dc to 009200e7 has its CatchHandler @ 00920198 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 00920104 to 0092010f has its CatchHandler @ 009201ac */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0xff0);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0xff0);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x55;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 009201f4  FUN_009201f4  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009201f4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 *param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined4 local_134;
  undefined4 *local_130;
  undefined *puStack_128;
  undefined1 *local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  local_120 = (undefined1 *)&local_140;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_140 = *param_6;
  local_f0 = &local_e8;
  local_130 = &local_134;
  puStack_128 = PTR_FUN_0199a4c8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_118 = PTR_FUN_0199ac00;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00920288 to 009202b3 has its CatchHandler @ 009202f8 */
  local_134 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xff,&local_130,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00920318  FUN_00920318  size=144

void FUN_00920318(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_009203a8(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 009203a8  FUN_009203a8  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_009203a8(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 009203fc to 00920403 has its CatchHandler @ 00920618 */
  local_290 = auStack_278;
  FUN_00920640(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_009205a8;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 00920480 to 00920613 has its CatchHandler @ 0092061c */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_009204e8:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_009204e8;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00920584:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_00920584;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_009205a8:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00920640  FUN_00920640  size=388

void FUN_00920640(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00920698 to 009206a3 has its CatchHandler @ 009207e8 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 009206bc to 009206c7 has its CatchHandler @ 009207cc */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 009206d0 to 009206db has its CatchHandler @ 009207c4 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 009206dc to 0092070f has its CatchHandler @ 009207d0 */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 00920744 to 0092078f has its CatchHandler @ 009207f8 */
  FUN_00920814(&local_130,param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 00920814  FUN_00920814  size=460

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00920814(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  ushort local_168 [8];
  void *local_158;
  ushort local_150 [8];
  void *local_140;
  ushort local_138 [8];
  void *local_128;
  ushort local_120 [8];
  void *local_110;
  ushort local_108;
  undefined1 local_106;
  void *local_f8;
  ushort local_f0;
  undefined1 local_ee;
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_90;
  void *local_80;
  byte local_78;
  void *local_68;
  byte local_60;
  void *local_50;
  byte local_48;
  void *local_38;
  
  local_ee = 0;
  local_106 = 0;
  local_120[0] = 0;
  local_138[0] = 0;
  local_150[0] = 0;
  local_f0 = 0x2002;
  local_108 = 0xa02;
  local_168[0] = 0;
                    /* try { // try from 00920850 to 00920883 has its CatchHandler @ 00920ac8 */
  FUN_0092109c(local_d8,0xffffffff,0,&local_f0,&local_108,local_120,local_138,local_150,local_168,
               0x20);
                    /* try { // try from 00920884 to 00920893 has its CatchHandler @ 009209e0 */
  uVar1 = FUN_00920b34(param_1,param_2,local_d8);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_d8[0] & 1) != 0) {
    free(local_c8);
  }
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  if ((local_138[0] & 1) != 0) {
    free(local_128);
  }
  if ((local_120[0] & 1) != 0) {
    free(local_110);
  }
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  return uVar1;
}


// ==== 00920b34  FUN_00920b34  size=1264

long * FUN_00920b34(long *param_1,undefined4 *param_2,byte *param_3)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  byte *pbVar6;
  bool bVar7;
  undefined *puVar8;
  char cVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 local_1a8;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar4 = *(int *)(param_3 + 0xac);
  if (iVar4 == -2) {
    lVar11 = 6;
  }
  else if ((iVar4 == -1) || (lVar11 = (long)iVar4, iVar4 == 0)) {
    local_1a8 = 0;
    bVar7 = true;
    bVar5 = param_3[0xb0];
    goto joined_r0x00920bb8;
  }
  bVar7 = false;
  local_1a8 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar11;
  bVar5 = param_3[0xb0];
joined_r0x00920bb8:
  if ((bVar5 & 1) == 0) {
    lVar13 = *(long *)PTR_PTR_01997930;
    lVar11 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar2 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00920c00 to 00920c13 has its CatchHandler @ 0092103c */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f94a8(*param_2,local_178 + 2);
                    /* try { // try from 00920c14 to 00920c1f has its CatchHandler @ 00921038 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar14 = (ulong)(local_190[0] >> 1);
    }
    else {
      uVar14 = local_188 & ((long)local_188 >> 0x3f ^ 0xffffffffffffffffU);
      free(pvStack_180);
    }
    puVar8 = PTR_DAT_01997938;
    local_178[0] = lVar13;
    *(long *)((long)local_178 + *(long *)(lVar13 + -0x18)) = lVar11;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00920cbc to 00920ccf has its CatchHandler @ 0092103c */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f94a8(param_2[1],local_178 + 2);
                    /* try { // try from 00920cd0 to 00920cdb has its CatchHandler @ 00921038 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar12 = (ulong)(local_190[0] >> 1);
      if (local_190[0] >> 1 <= uVar14) {
        uVar12 = uVar14;
      }
    }
    else {
      uVar12 = local_188;
      if ((long)local_188 <= (long)uVar14) {
        uVar12 = uVar14;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar13;
    *(long *)((long)local_178 + *(long *)(lVar13 + -0x18)) = lVar11;
    apuStack_160[0] = puVar8 + 0x10;
    local_178[2] = lVar2;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
  }
  else {
    uVar12 = 0;
  }
  lVar11 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar4 = *(int *)(lVar11 + 0x90);
  uVar15 = *(undefined8 *)(lVar11 + 0x18);
  if (iVar4 == -1) {
    FUN_018f668c(local_178,lVar11);
                    /* try { // try from 00920d78 to 00920d97 has its CatchHandler @ 00921024 */
    plVar10 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar9 = (**(code **)(*plVar10 + 0x38))(plVar10,0x20);
    FUN_0190cce0(local_178);
    iVar4 = (int)cVar9;
    *(int *)(lVar11 + 0x90) = iVar4;
  }
  uVar14 = *(ulong *)(param_3 + 8);
  pbVar3 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar3 = param_3 + 1;
    uVar14 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar3,uVar14);
  pbVar3 = param_3 + 0x31;
  uVar14 = (ulong)(param_3[0x30] >> 1);
  pbVar6 = pbVar3;
  if ((param_3[0x30] & 1) != 0) {
    uVar14 = *(ulong *)(param_3 + 0x38);
    pbVar6 = *(byte **)(param_3 + 0x40);
  }
  pbVar1 = param_3 + 0x49;
  FUN_01910e40(param_1,pbVar6,uVar14);
  if (uVar12 == 0) {
    FUN_018f94a8(*param_2,param_1);
    uVar14 = (ulong)(param_3[0x48] >> 1);
    pbVar6 = pbVar1;
    if ((param_3[0x48] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x50);
      pbVar6 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar6,uVar14);
    uVar14 = (ulong)(param_3[0x60] >> 1);
    pbVar6 = param_3 + 0x61;
    if ((param_3[0x60] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x68);
      pbVar6 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar6,uVar14);
    uVar14 = (ulong)(param_3[0x78] >> 1);
    pbVar6 = param_3 + 0x79;
    if ((param_3[0x78] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x80);
      pbVar6 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar6,uVar14);
    uVar14 = (ulong)(param_3[0x30] >> 1);
    if ((param_3[0x30] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x38);
      pbVar3 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar3,uVar14);
  }
  else {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar12;
    FUN_018f94a8(*param_2,param_1);
    uVar14 = (ulong)(param_3[0x48] >> 1);
    pbVar6 = pbVar1;
    if ((param_3[0x48] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x50);
      pbVar6 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar6,uVar14);
    uVar14 = (ulong)(param_3[0x60] >> 1);
    pbVar6 = param_3 + 0x61;
    if ((param_3[0x60] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x68);
      pbVar6 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar6,uVar14);
    uVar14 = (ulong)(param_3[0x78] >> 1);
    pbVar6 = param_3 + 0x79;
    if ((param_3[0x78] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x80);
      pbVar6 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar6,uVar14);
    uVar14 = (ulong)(param_3[0x30] >> 1);
    if ((param_3[0x30] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x38);
      pbVar3 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar3,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar12;
  }
  FUN_018f94a8(param_2[1],param_1);
  uVar14 = (ulong)(param_3[0x48] >> 1);
  if ((param_3[0x48] & 1) != 0) {
    uVar14 = *(ulong *)(param_3 + 0x50);
    pbVar1 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar1,uVar14);
  uVar14 = (ulong)(param_3[0x18] >> 1);
  pbVar3 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar14 = *(ulong *)(param_3 + 0x20);
    pbVar3 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar3,uVar14);
  if (!bVar7) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1a8;
  }
  if (uVar12 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar4;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar15;
  }
  return param_1;
}


// ==== 0092109c  FUN_0092109c  size=284

void FUN_0092109c(long param_1,undefined4 param_2,uint param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                 undefined1 param_10)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  
  FUN_01911874(param_1,param_8);
  pbVar1 = (byte *)(param_1 + 0x18);
                    /* try { // try from 009210e0 to 009210eb has its CatchHandler @ 009211f8 */
  FUN_01911874(pbVar1,param_9);
                    /* try { // try from 009210f0 to 009210fb has its CatchHandler @ 009211e8 */
  FUN_01911874(param_1 + 0x30,param_6);
                    /* try { // try from 00921100 to 0092110b has its CatchHandler @ 009211d8 */
  FUN_01911874(param_1 + 0x48,param_7);
                    /* try { // try from 00921110 to 0092111b has its CatchHandler @ 009211c8 */
  FUN_01911874(param_1 + 0x60,param_5);
  *(undefined2 *)(param_1 + 0x78) = 0;
                    /* try { // try from 00921128 to 00921133 has its CatchHandler @ 009211b8 */
  FUN_01911874(param_1 + 0x90,param_4);
  *(undefined4 *)(param_1 + 0xac) = param_2;
  *(uint *)(param_1 + 0xb0) = param_3;
  *(undefined1 *)(param_1 + 0xa8) = param_10;
  if ((param_3 & 1) == 0) {
    if ((*pbVar1 & 1) == 0) {
      uVar2 = (uint)(*pbVar1 >> 1);
    }
    else {
      uVar2 = (uint)*(undefined8 *)(param_1 + 0x20);
    }
    lVar3 = (long)(int)uVar2;
    while (0 < lVar3) {
      lVar4 = param_1 + 0x19;
      if ((*pbVar1 & 1) != 0) {
        lVar4 = *(long *)(param_1 + 0x28);
      }
      if (*(char *)(lVar4 + lVar3 + -1) == '\n') {
        return;
      }
                    /* try { // try from 00921188 to 00921193 has its CatchHandler @ 00921208 */
      FUN_01912134((undefined2 *)(param_1 + 0x78),0x20);
      lVar3 = lVar3 + -1;
    }
  }
  return;
}


// ==== 009212bc  FUN_009212bc  size=284

void FUN_009212bc(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *__ptr;
  void *__ptr_00;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  
  lVar8 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1;
  uVar5 = lVar2 >> 2;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0xffffffffffffffe < (ulong)(lVar2 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 << 3);
  }
  uVar6 = *param_2;
  puVar3 = (undefined8 *)(lVar2 + lVar8 * 8);
  *param_2 = 0;
  puVar4 = puVar3 + 1;
  *puVar3 = uVar6;
  __ptr = (undefined8 *)*param_1;
  puVar7 = (undefined8 *)param_1[1];
  lVar2 = lVar2 + uVar1 * 8;
  if (puVar7 == __ptr) {
    *param_1 = (long)puVar3;
    param_1[1] = (long)puVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      puVar7 = puVar7 + -1;
      uVar6 = *puVar7;
      *puVar7 = 0;
      puVar3 = puVar3 + -1;
      *puVar3 = uVar6;
    } while (__ptr != puVar7);
    __ptr = (undefined8 *)*param_1;
    puVar7 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar3;
    param_1[1] = (long)puVar4;
    param_1[2] = lVar2;
    while (puVar7 != __ptr) {
      puVar7 = puVar7 + -1;
      __ptr_00 = (void *)*puVar7;
      *puVar7 = 0;
      if (__ptr_00 != (void *)0x0) {
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 009213d8  FUN_009213d8  size=432

void FUN_009213d8(int *param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined2 *__s;
  void *__s_00;
  long lVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  size_t __n;
  long lVar7;
  
  *(undefined2 *)(param_1 + 2) = 0;
  *param_1 = param_3;
  param_1[1] = 0xffff;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  if (param_3 == 0) {
    *param_1 = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
  }
  else {
    if (param_3 < 0) {
                    /* try { // try from 00921578 to 0092157f has its CatchHandler @ 009215b4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 6);
    }
    lVar7 = (long)param_3;
                    /* try { // try from 0092141c to 00921423 has its CatchHandler @ 009215b4 */
    __s = (undefined2 *)FUN_0068b3fc(lVar7 * 2);
    *(undefined2 **)(param_1 + 6) = __s;
    *(undefined2 **)(param_1 + 10) = __s + lVar7;
    memset(__s,0,lVar7 * 2);
    *(undefined2 **)(param_1 + 8) = __s + lVar7;
    *param_1 = param_3;
    *(undefined2 **)(param_1 + 4) = __s;
    *__s = 0xffff;
    if (param_3 == 1) {
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
    }
    else {
      __s[1] = 0xffff;
      if (2 < *param_1) {
        lVar3 = 0x2000000000000;
        lVar4 = 2;
        do {
          lVar5 = lVar3 >> 0x2f;
          lVar4 = lVar4 + 1;
          lVar3 = lVar3 + 0x1000000000000;
          *(undefined2 *)(*(long *)(param_1 + 4) + lVar5) = 0xffff;
        } while (lVar4 < *param_1);
      }
      piVar6 = param_1 + 0xc;
      piVar6[0] = 0;
      piVar6[1] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      if (param_3 == 0) goto LAB_00921530;
      if (param_3 < 0) {
                    /* try { // try from 00921580 to 00921587 has its CatchHandler @ 00921588 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(piVar6);
      }
    }
                    /* try { // try from 009214e4 to 009214eb has its CatchHandler @ 00921588 */
    __s_00 = (void *)FUN_0068b3fc(lVar7 * 0xc);
    __n = ((lVar7 * 0xc - 0xcU) / 0xc) * 0xc + 0xc;
    *(void **)(param_1 + 0xc) = __s_00;
    *(void **)(param_1 + 0x10) = (void *)((long)__s_00 + lVar7 * 0xc);
    memset(__s_00,0,__n);
    *(size_t *)(param_1 + 0xe) = (long)__s_00 + __n;
  }
LAB_00921530:
  puVar2 = PTR_free_01999140;
  puVar1 = PTR_FUN_01999138;
  piVar6 = param_1 + 0x12;
  piVar6[0] = 0;
  piVar6[1] = 0x1010000;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined **)(param_1 + 0x16) = puVar1;
  *(undefined **)(param_1 + 0x18) = puVar2;
                    /* try { // try from 00921558 to 00921563 has its CatchHandler @ 0092158c */
  FUN_0176beb4(piVar6,param_2 * param_2,param_3,param_2 * param_2);
  return;
}


// ==== 009217fc  FUN_009217fc  size=88

void FUN_009217fc(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  undefined8 *puVar1;
  
  *param_1 = (long)(PTR_DAT_0199ac30 + 0x10);
  puVar1 = (undefined8 *)FUN_0068b3fc(0x20);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = param_4;
  *(undefined4 *)(puVar1 + 3) = param_5;
  param_1[1] = (long)puVar1;
  return;
}


// ==== 00921854  FUN_00921854  size=36

void FUN_00921854(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[1];
  *param_1 = (long)(PTR_DAT_0199ac30 + 0x10);
  param_1[1] = 0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00921878  FUN_00921878  size=48

void FUN_00921878(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[1];
  *param_1 = (long)(PTR_DAT_0199ac30 + 0x10);
  param_1[1] = 0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 009218a8  FUN_009218a8  size=20

void FUN_009218a8(long param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_009218bc(*(undefined8 *)(param_1 + 8),param_2,0,0,param_3);
  return;
}


// ==== 009218bc  FUN_009218bc  size=3552

void FUN_009218bc(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,uint param_6)

{
  uint uVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  ushort uVar6;
  ushort uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  double dVar11;
  long lVar12;
  void *pvVar13;
  void *pvVar14;
  long *plVar15;
  undefined8 *puVar16;
  ulong *puVar17;
  uint uVar18;
  ulong uVar19;
  long *plVar20;
  ulong *puVar21;
  void *pvVar22;
  ulong uVar23;
  ulong uVar24;
  double *pdVar25;
  ulong *puVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  int iVar30;
  long *plVar31;
  ulong *puVar32;
  ulong uVar33;
  void *pvVar34;
  ulong uVar35;
  int iVar36;
  void *pvVar37;
  long lVar38;
  undefined2 uVar39;
  undefined8 uVar40;
  double dVar41;
  double dVar42;
  undefined1 auVar43 [16];
  ulong *local_1d0;
  ulong *local_1c8;
  void *local_1c0;
  void *local_1b8;
  void *local_1a0;
  ulong uStack_198;
  long *local_190;
  ulong local_188;
  float local_180;
  undefined1 auStack_170 [8];
  int local_168;
  long *local_160;
  long *local_158;
  void *local_148;
  void *local_140;
  undefined8 uStack_138;
  void *local_130;
  void *local_128;
  void *local_120;
  long *local_118;
  undefined8 uStack_110;
  char *local_108;
  long *local_100;
  long *local_f8;
  char local_e8;
  byte local_c8;
  void *local_b8;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  long *local_90;
  long *plStack_88;
  double local_80;
  long local_78;
  
  lVar9 = tpidr_el0;
  local_78 = *(long *)(lVar9 + 0x28);
  if ((long *)param_2[1] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(loaderEnum_) != nullptr","Loader Enum is Null!",0x14);
  }
  if (param_2[2] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(loader_) != nullptr","Loader is Null!",0xf);
  }
  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(closestWifiScanProvider_) != nullptr","Wifi Scan Provider is Null!",0x1b);
  }
  (**(code **)(*(long *)param_2[1] + 0x40))(&local_118);
  plVar31 = local_118;
  local_118 = (long *)0x0;
                    /* try { // try from 0092192c to 00921937 has its CatchHandler @ 00922738 */
  FUN_00922d50(auStack_170,plVar31);
  plVar10 = local_118;
  if ((plVar31 != (long *)0x0) &&
     (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar31 + 1), plVar10 = local_118, lVar12 == 0)) {
    (**(code **)(*plVar31 + 0x10))(plVar31);
    plVar10 = local_118;
  }
  local_118 = plVar10;
  if ((plVar10 != (long *)0x0) &&
     (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar12 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
  }
  if (local_168 == 0) {
    if (param_6 == 0) {
      local_118 = (long *)0x37a709;
      uStack_110 = 0;
      local_108 = "0";
      local_100 = (long *)0x0;
                    /* try { // try from 00922638 to 00922653 has its CatchHandler @ 00922820 */
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("maxSubmaps > 0",&local_118,&DAT_0040e0d9,0);
    }
    uStack_198 = 0;
    local_1a0 = (void *)0x0;
    local_188 = 0;
    local_190 = (long *)0x0;
    local_180 = 1.0;
    uVar19 = (long)local_158 - (long)local_160 >> 4;
    uVar1 = (uint)uVar19;
    if (param_6 <= uVar19) {
      uVar1 = param_6;
    }
                    /* try { // try from 00921a18 to 00921a1f has its CatchHandler @ 009226d0 */
    (**(code **)(*(long *)*param_2 + 0x10))(&local_118);
    plVar10 = local_158;
    dVar11 = DAT_00418a30;
    if (((char)local_108 == '\0') ||
       ((ulong)(((long)local_f8 - (long)local_100 >> 4) * -0x5555555555555555) < 3)) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    else {
      if (local_160 != local_158) {
        plVar31 = local_160;
        do {
                    /* try { // try from 00921b20 to 00921b27 has its CatchHandler @ 009227e4 */
          (**(code **)(*(long *)param_2[2] + 0x98))(&local_90,(long *)param_2[2],plVar31);
          plVar15 = local_90;
          local_90 = (long *)0x0;
                    /* try { // try from 00921b30 to 00921b3b has its CatchHandler @ 00922790 */
          FUN_00922e2c(&local_1d0,plVar15);
          if ((plVar15 == (long *)0x0) ||
             (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar12 != 0)) {
            if (local_90 != (long *)0x0) goto LAB_00921b58;
LAB_00921b68:
            if ((int)local_1c8 == 0) goto LAB_00921c2c;
LAB_00921b70:
            pvVar14 = local_1c0;
            if (local_1c0 != (void *)0x0) {
              while (pvVar22 = local_1b8, pvVar22 != pvVar14) {
                pvVar34 = *(void **)((long)pvVar22 + -0x20);
                local_1b8 = (void *)((long)pvVar22 + -0x38);
                if (pvVar34 != (void *)0x0) {
                  pvVar13 = pvVar34;
                  pvVar37 = *(void **)((long)pvVar22 + -0x18);
                  if (*(void **)((long)pvVar22 + -0x18) != pvVar34) {
                    do {
                      pvVar13 = *(void **)((long)pvVar37 + -0x20);
                      if (pvVar13 != (void *)0x0) {
                        *(void **)((long)pvVar37 + -0x18) = pvVar13;
                        free(pvVar13);
                      }
                      pvVar13 = (void *)((long)pvVar37 + -0x38);
                      if ((*(byte *)((long)pvVar37 + -0x38) & 1) != 0) {
                        free(*(void **)((long)pvVar37 + -0x28));
                      }
                      pvVar37 = pvVar13;
                    } while (pvVar34 != pvVar13);
                    pvVar13 = *(void **)((long)pvVar22 + -0x20);
                  }
                  *(void **)((long)pvVar22 + -0x18) = pvVar34;
                  free(pvVar13);
                }
              }
              goto LAB_00921af8;
            }
          }
          else {
            (**(code **)(*plVar15 + 0x10))(plVar15);
            if (local_90 == (long *)0x0) goto LAB_00921b68;
LAB_00921b58:
            plVar15 = local_90;
            lVar12 = FUN_0192a880(0xffffffffffffffff,local_90 + 1);
            if (lVar12 != 0) goto LAB_00921b68;
            (**(code **)(*plVar15 + 0x10))(plVar15);
            if ((int)local_1c8 != 0) goto LAB_00921b70;
LAB_00921c2c:
            plVar20 = local_f8;
            plVar15 = local_100;
            if ((char)local_108 == '\0') {
                    /* try { // try from 00922658 to 00922667 has its CatchHandler @ 009226c8 */
              FUN_0191138c(&local_90,
                           "Attempted to access the value of an uninitialized optional object.");
              local_90 = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00922678 to 0092267f has its CatchHandler @ 009226b8 */
              FUN_006be334(&local_90);
LAB_00922680:
                    /* try { // try from 00922680 to 0092268b has its CatchHandler @ 009226e0 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            local_130 = (void *)0x0;
            local_128 = (void *)0x0;
            local_120 = (void *)0x0;
            if ((long)local_f8 - (long)local_100 == 0) {
              pvVar14 = (void *)0x0;
            }
            else {
              lVar12 = (long)local_f8 - (long)local_100 >> 4;
              if (0xaaaaaaaaaaaaaaa < (ulong)(lVar12 * -0x5555555555555555)) goto LAB_00922680;
                    /* try { // try from 00921c7c to 00921c7f has its CatchHandler @ 009226dc */
              pvVar14 = (void *)FUN_0068b3fc(lVar12 * 8);
              local_120 = (void *)((long)pvVar14 + lVar12 * 8);
            }
            pvVar22 = pvVar14;
            local_130 = pvVar14;
            local_128 = pvVar14;
            if (plVar15 != plVar20) {
              do {
                local_90 = (long *)*plVar15;
                plStack_88 = (long *)(ulong)*(ushort *)(plVar15 + 2);
                local_80 = (double)(int)*(char *)((long)plVar15 + 0x12);
                    /* try { // try from 00921cd0 to 00921cdb has its CatchHandler @ 009227f4 */
                FUN_00922efc(&local_130,&local_90);
                pvVar34 = local_128;
                pvVar14 = local_130;
                plVar15 = plVar15 + 6;
              } while (plVar15 != plVar20);
              pvVar22 = local_130;
              if (local_130 != local_128) {
                dVar41 = 0.0;
                do {
                  dVar42 = pow(10.0,*(double *)((long)pvVar22 + 0x10) * dVar11);
                  *(double *)((long)pvVar22 + 0x10) = dVar42;
                  pvVar22 = (void *)((long)pvVar22 + 0x18);
                  dVar41 = dVar41 + ABS(dVar42);
                } while (pvVar34 != pvVar22);
                uVar19 = (long)pvVar34 + (-0x18 - (long)pvVar14);
                pvVar13 = pvVar14;
                pvVar22 = pvVar34;
                if (0x2f < uVar19) {
                  uVar19 = uVar19 / 0x18 + 1;
                  uVar24 = uVar19 & 0x1ffffffffffffffe;
                  pvVar13 = (void *)((long)pvVar14 + uVar24 * 0x18);
                  pdVar25 = (double *)((long)pvVar14 + 0x28);
                  uVar23 = uVar24;
                  do {
                    uVar23 = uVar23 - 2;
                    pdVar25[-3] = pdVar25[-3] / dVar41;
                    *pdVar25 = *pdVar25 / dVar41;
                    pdVar25 = pdVar25 + 6;
                  } while (uVar23 != 0);
                  if (uVar19 == uVar24) goto LAB_00921d9c;
                }
                do {
                  *(double *)((long)pvVar13 + 0x10) = *(double *)((long)pvVar13 + 0x10) / dVar41;
                  pvVar13 = (void *)((long)pvVar13 + 0x18);
                } while (pvVar34 != pvVar13);
              }
            }
LAB_00921d9c:
            FUN_00923038(pvVar14,pvVar22);
                    /* try { // try from 00921da8 to 00921daf has its CatchHandler @ 00922734 */
            plVar15 = (long *)FUN_0068f824(&local_1c0);
            lVar3 = plVar15[1];
            for (lVar12 = *plVar15; lVar12 != lVar3; lVar12 = lVar12 + 0x38) {
              local_140 = (void *)0x0;
              uStack_138 = 0;
              local_148 = (void *)0x0;
                    /* try { // try from 00921e14 to 00921e1b has its CatchHandler @ 009227f0 */
              plVar15 = (long *)FUN_008f5830(lVar12);
              lVar38 = *plVar15;
              lVar4 = plVar15[1];
              if (lVar38 == lVar4) {
                pvVar14 = (void *)0x0;
                pvVar34 = (void *)0x0;
              }
              else {
                do {
                    /* try { // try from 00921e40 to 00921e47 has its CatchHandler @ 00922828 */
                  puVar16 = (undefined8 *)FUN_008f5830(lVar38);
                  pcVar5 = (char *)puVar16[1];
                  pvVar14 = local_148;
                  pvVar22 = local_140;
                  for (pcVar2 = (char *)*puVar16; local_148 = pvVar14, local_140 = pvVar22,
                      pcVar2 != pcVar5; pcVar2 = pcVar2 + 0x18) {
                    /* try { // try from 00921e64 to 00921e6f has its CatchHandler @ 0092282c */
                    FUN_01911874(&local_b0,lVar38);
                    uVar6 = *(ushort *)(pcVar2 + 2);
                    /* try { // try from 00921e74 to 00921e9f has its CatchHandler @ 0092284c */
                    local_90 = (long *)FUN_01912f5c(&local_b0,0,10);
                    local_80 = (double)(int)*pcVar2;
                    plStack_88 = (long *)(ulong)uVar6;
                    FUN_00922efc(&local_148,&local_90);
                    if ((local_b0 & 1) != 0) {
                      free(local_a0);
                    }
                    pvVar14 = local_148;
                    pvVar22 = local_140;
                  }
                  lVar38 = lVar38 + 0x38;
                } while (lVar38 != lVar4);
                pvVar34 = pvVar14;
                if (pvVar14 != pvVar22) {
                  dVar41 = 0.0;
                  do {
                    dVar42 = pow(10.0,*(double *)((long)pvVar34 + 0x10) * dVar11);
                    *(double *)((long)pvVar34 + 0x10) = dVar42;
                    pvVar34 = (void *)((long)pvVar34 + 0x18);
                    dVar41 = dVar41 + ABS(dVar42);
                  } while (pvVar22 != pvVar34);
                  uVar19 = (long)pvVar22 + (-0x18 - (long)pvVar14);
                  pvVar13 = pvVar14;
                  pvVar34 = pvVar22;
                  if (0x2f < uVar19) {
                    uVar19 = uVar19 / 0x18 + 1;
                    uVar24 = uVar19 & 0x1ffffffffffffffe;
                    pvVar13 = (void *)((long)pvVar14 + uVar24 * 0x18);
                    pdVar25 = (double *)((long)pvVar14 + 0x28);
                    uVar23 = uVar24;
                    do {
                      uVar23 = uVar23 - 2;
                      pdVar25[-3] = pdVar25[-3] / dVar41;
                      *pdVar25 = *pdVar25 / dVar41;
                      pdVar25 = pdVar25 + 6;
                    } while (uVar23 != 0);
                    if (uVar19 == uVar24) goto LAB_00921f68;
                  }
                  do {
                    *(double *)((long)pvVar13 + 0x10) = *(double *)((long)pvVar13 + 0x10) / dVar41;
                    pvVar13 = (void *)((long)pvVar13 + 0x18);
                  } while (pvVar22 != pvVar13);
                }
              }
LAB_00921f68:
              FUN_00923038(pvVar14,pvVar34);
                    /* try { // try from 00921f74 to 00921f7f has its CatchHandler @ 009227ec */
              puVar21 = (ulong *)FUN_0068f824(lVar12);
              if (local_128 != local_130) {
                uVar19 = 0;
                iVar30 = 0;
                iVar36 = 0;
                pvVar14 = local_130;
                pvVar22 = local_128;
                pvVar34 = local_130;
                do {
                  pvVar13 = local_148;
                  uVar23 = uStack_198;
                  uVar33 = (ulong)iVar36;
                  uVar24 = ((long)local_140 - (long)local_148 >> 3) * -0x5555555555555555;
                  if (uVar24 < uVar33 || uVar24 - uVar33 == 0) break;
                  puVar17 = (ulong *)((long)pvVar34 + uVar19 * 0x18);
                  puVar26 = (ulong *)((long)local_148 + uVar33 * 0x18);
                  uVar27 = *puVar17;
                  uVar29 = *puVar26;
                  uVar6 = (ushort)puVar17[1];
                  uVar7 = (ushort)puVar26[1];
                  uVar24 = 0x18;
                  if ((uVar27 == uVar29) && (uVar6 == uVar7)) {
                    plStack_88 = (long *)plVar31[1];
                    local_90 = (long *)*plVar31;
                    uStack_a8 = puVar21[1];
                    local_b0 = *puVar21;
                    uVar27 = *puVar21;
                    uVar29 = puVar21[1];
                    uVar35 = uVar29 ^ uVar27;
                    if (uStack_198 == 0) {
LAB_00922114:
                    /* try { // try from 00922114 to 0092211b has its CatchHandler @ 0092281c */
                      plVar15 = (long *)FUN_0068b3fc(0x48);
                      uVar29 = puVar21[1];
                      uVar27 = *puVar21;
                      plVar15[4] = 0x4000000000000000;
                      plVar15[3] = uVar29;
                      plVar15[2] = uVar27;
                      *plVar15 = 0;
                      plVar15[1] = uVar35;
                      plVar15[6] = (long)plStack_88;
                      plVar15[5] = (long)local_90;
                      plVar15[8] = uStack_a8;
                      plVar15[7] = local_b0;
                      if ((uVar23 == 0) || (local_180 * (float)uVar23 < (float)(local_188 + 1))) {
                        uVar24 = (ulong)(uVar23 < 3 || (uVar23 & uVar23 - 1) != 0) | uVar23 << 1;
                        uVar27 = (ulong)((float)(local_188 + 1) / local_180);
                        if (uVar27 <= uVar24) {
                          uVar27 = uVar24;
                        }
                        if (uVar27 - 1 == 0) {
                          uVar27 = 2;
                        }
                        else if ((uVar27 & uVar27 - 1) != 0) {
                    /* try { // try from 009221c8 to 00922263 has its CatchHandler @ 00922804 */
                          uVar27 = FUN_018f5d60(uVar27);
                          uVar23 = uStack_198;
                        }
                        if (uVar23 < uVar27) {
                          FUN_00845f08(&local_1a0,uVar27);
                        }
                        else if (uVar27 < uVar23) {
                          uVar24 = (ulong)((float)local_188 / local_180);
                          if ((uVar23 < 3) ||
                             (uVar40 = CONCAT17(POPCOUNT((char)(uVar23 >> 0x38)),
                                                CONCAT16(POPCOUNT((char)(uVar23 >> 0x30)),
                                                         CONCAT15(POPCOUNT((char)(uVar23 >> 0x28)),
                                                                  CONCAT14(POPCOUNT((char)(uVar23 >>
                                                                                          0x20)),
                                                                           CONCAT13(POPCOUNT((char)(
                                                  uVar23 >> 0x18)),
                                                  CONCAT12(POPCOUNT((char)(uVar23 >> 0x10)),
                                                           CONCAT11(POPCOUNT((char)(uVar23 >> 8)),
                                                                    POPCOUNT((char)uVar23)))))))),
                             uVar39 = NEON_uaddlv(uVar40,1),
                             1 < (CONCAT62((int6)((ulong)uVar40 >> 0x10),uVar39) & 0xffffffff))) {
                            uVar24 = FUN_018f5d60();
                          }
                          else if (1 < uVar24) {
                            uVar24 = 1L << (-LZCOUNT(uVar24 - 1) & 0x3fU);
                          }
                          if (uVar24 <= uVar27) {
                            uVar24 = uVar27;
                          }
                          if (uVar24 < uVar23) {
                            FUN_00845f08(&local_1a0);
                          }
                        }
                        uVar23 = uStack_198;
                        if ((uStack_198 & uStack_198 - 1) == 0) {
                          uVar35 = uStack_198 - 1 & uVar35;
                          plVar20 = *(long **)((long)local_1a0 + uVar35 * 8);
                          goto joined_r0x009222e8;
                        }
                        if (uStack_198 <= uVar35) {
                          uVar24 = 0;
                          if (uStack_198 != 0) {
                            uVar24 = uVar35 / uStack_198;
                          }
                          uVar35 = uVar35 - uVar24 * uStack_198;
                          plVar20 = *(long **)((long)local_1a0 + uVar35 * 8);
                          goto joined_r0x009222e8;
                        }
                        plVar20 = *(long **)((long)local_1a0 + uVar35 * 8);
                        if (plVar20 != (long *)0x0) goto LAB_00922174;
LAB_00922284:
                        *plVar15 = (long)local_190;
                        *(long ***)((long)local_1a0 + uVar35 * 8) = &local_190;
                        local_190 = plVar15;
                        if (*plVar15 != 0) {
                          uVar24 = *(ulong *)(*plVar15 + 8);
                          if ((uVar23 & uVar23 - 1) == 0) {
                            uVar24 = uVar24 & uVar23 - 1;
                          }
                          else if (uVar23 <= uVar24) {
                            uVar27 = 0;
                            if (uVar23 != 0) {
                              uVar27 = uVar24 / uVar23;
                            }
                            uVar24 = uVar24 - uVar27 * uVar23;
                          }
                          plVar20 = (long *)((long)local_1a0 + uVar24 * 8);
                          goto LAB_00922308;
                        }
                      }
                      else {
                        plVar20 = *(long **)((long)local_1a0 + uVar24 * 8);
                        uVar35 = uVar24;
joined_r0x009222e8:
                        if (plVar20 == (long *)0x0) goto LAB_00922284;
LAB_00922174:
                        *plVar15 = *plVar20;
LAB_00922308:
                        *plVar20 = (long)plVar15;
                      }
                      local_188 = local_188 + 1;
                      pvVar14 = local_130;
                      pvVar22 = local_128;
                    }
                    else {
                      uVar28 = uStack_198 - 1;
                      if ((uStack_198 & uVar28) == 0) {
                        uVar24 = uVar28 & uVar35;
                        plVar15 = *(long **)((long)local_1a0 + uVar24 * 8);
                        if (plVar15 == (long *)0x0) goto LAB_00922114;
                        do {
                          plVar15 = (long *)*plVar15;
                          if ((plVar15 == (long *)0x0) ||
                             ((plVar15[1] != uVar35 && ((plVar15[1] & uVar28) != uVar24))))
                          goto LAB_00922114;
                        } while ((plVar15[2] != uVar27) || (plVar15[3] != uVar29));
                      }
                      else {
                        uVar24 = uVar35;
                        if (uStack_198 <= uVar35) {
                          uVar24 = 0;
                          if (uStack_198 != 0) {
                            uVar24 = uVar35 / uStack_198;
                          }
                          uVar24 = uVar35 - uVar24 * uStack_198;
                        }
                        plVar15 = *(long **)((long)local_1a0 + uVar24 * 8);
                        if (plVar15 == (long *)0x0) goto LAB_00922114;
                        do {
                          plVar15 = (long *)*plVar15;
                          if (plVar15 == (long *)0x0) goto LAB_00922114;
                          uVar28 = plVar15[1];
                          if (uVar28 != uVar35) {
                            if (uStack_198 <= uVar28) {
                              uVar8 = 0;
                              if (uStack_198 != 0) {
                                uVar8 = uVar28 / uStack_198;
                              }
                              uVar28 = uVar28 - uVar8 * uStack_198;
                            }
                            if (uVar28 != uVar24) goto LAB_00922114;
                          }
                        } while ((plVar15[2] != uVar27) || (plVar15[3] != uVar29));
                      }
                    }
                    dVar41 = *(double *)((long)pvVar34 + uVar19 * 0x18 + 0x10);
                    dVar42 = *(double *)((long)pvVar13 + uVar33 * 0x18 + 0x10);
                    iVar30 = iVar30 + 1;
                    iVar36 = iVar36 + 1;
                    plVar15[4] = (long)((double)plVar15[4] +
                                       ((ABS(dVar41 - dVar42) - ABS(dVar41)) - ABS(dVar42)));
                    pvVar34 = pvVar14;
                  }
                  else if ((uVar27 < uVar29) || ((uVar27 <= uVar29 && (uVar6 < uVar7)))) {
                    iVar30 = iVar30 + 1;
                  }
                  else {
                    iVar36 = iVar36 + 1;
                  }
                  uVar19 = (ulong)iVar30;
                  uVar23 = ((long)pvVar22 - (long)pvVar34 >> 3) * -0x5555555555555555;
                } while (uVar19 <= uVar23 && uVar23 - uVar19 != 0);
              }
              if (local_148 != (void *)0x0) {
                local_140 = local_148;
                free(local_148);
              }
            }
            if (local_130 != (void *)0x0) {
              local_128 = local_130;
              free(local_130);
            }
            pvVar14 = local_1c0;
            if (local_1c0 != (void *)0x0) {
              while (pvVar22 = local_1b8, pvVar22 != pvVar14) {
                pvVar34 = *(void **)((long)pvVar22 + -0x20);
                local_1b8 = (void *)((long)pvVar22 + -0x38);
                if (pvVar34 != (void *)0x0) {
                  pvVar13 = pvVar34;
                  pvVar37 = *(void **)((long)pvVar22 + -0x18);
                  if (*(void **)((long)pvVar22 + -0x18) != pvVar34) {
                    do {
                      pvVar13 = *(void **)((long)pvVar37 + -0x20);
                      if (pvVar13 != (void *)0x0) {
                        *(void **)((long)pvVar37 + -0x18) = pvVar13;
                        free(pvVar13);
                      }
                      pvVar13 = (void *)((long)pvVar37 + -0x38);
                      if ((*(byte *)((long)pvVar37 + -0x38) & 1) != 0) {
                        free(*(void **)((long)pvVar37 + -0x28));
                      }
                      pvVar37 = pvVar13;
                    } while (pvVar34 != pvVar13);
                    pvVar13 = *(void **)((long)pvVar22 + -0x20);
                  }
                  *(void **)((long)pvVar22 + -0x18) = pvVar34;
                  free(pvVar13);
                }
              }
LAB_00921af8:
              local_1b8 = pvVar14;
              free(local_1c0);
            }
          }
          plVar31 = plVar31 + 2;
        } while (plVar31 != plVar10);
      }
      if ((int)param_2[3] == 0) {
                    /* try { // try from 00922524 to 0092252f has its CatchHandler @ 0092269c */
        FUN_009229d0(param_1,uVar1,local_190);
      }
      else {
        uVar18 = uVar1;
        if (uVar1 < 0x15) {
          uVar18 = 0x14;
        }
                    /* try { // try from 0092240c to 00922413 has its CatchHandler @ 009226a0 */
        FUN_009229d0(&local_90,uVar18,local_190);
        lVar12 = (long)plStack_88 - (long)local_90;
        if ((lVar12 == -0x10) || ((local_90 == (long *)0x0 && (lVar12 != 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
                    /* try { // try from 00922430 to 00922467 has its CatchHandler @ 009226a8 */
        auVar43 = FUN_0170a1e0(lVar12 >> 4,local_90,param_4,param_5);
        lVar12 = (long)(int)uVar1;
        FUN_00bdc878(&local_1d0,0x7f7fffff,param_2[2],auVar43._0_8_,auVar43._8_8_,lVar12);
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        if (uVar1 == 0) {
          puVar21 = (ulong *)0x0;
          puVar17 = (ulong *)0x0;
          if (local_1d0 != local_1c8) goto LAB_00922548;
        }
        else {
          if ((int)uVar1 < 0) {
                    /* try { // try from 0092268c to 00922697 has its CatchHandler @ 009226a4 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00922480 to 00922483 has its CatchHandler @ 009226a4 */
          puVar17 = (ulong *)FUN_0068b3fc(lVar12 << 4);
          puVar21 = puVar17 + lVar12 * 2;
          *param_1 = puVar17;
          param_1[1] = puVar17;
          param_1[2] = puVar21;
          if (local_1d0 != local_1c8) {
LAB_00922548:
            uStack_a8 = local_1d0[1];
            local_b0 = *local_1d0;
            puVar26 = local_1d0;
            puVar32 = local_1d0;
            if (puVar21 <= puVar17) goto LAB_00922578;
            do {
              puVar17[1] = uStack_a8;
              *puVar17 = local_b0;
              param_1[1] = puVar17 + 2;
              while( true ) {
                if (local_1c8 + -8 == puVar26) goto LAB_009225a8;
                puVar17 = (ulong *)param_1[1];
                puVar32 = puVar26 + 8;
                uStack_a8 = puVar26[9];
                local_b0 = *puVar32;
                puVar26 = puVar32;
                if (puVar17 < (ulong *)param_1[2]) break;
LAB_00922578:
                    /* try { // try from 00922578 to 00922583 has its CatchHandler @ 009226e4 */
                FUN_00732258(param_1,&local_b0);
                puVar26 = puVar32;
              }
            } while( true );
          }
        }
LAB_009225a8:
        if (local_1d0 != (ulong *)0x0) {
          free(local_1d0);
        }
        if (local_90 != (long *)0x0) {
          plStack_88 = local_90;
          free(local_90);
        }
      }
    }
    pvVar14 = local_1a0;
    plVar10 = local_190;
    if ((char)local_108 != '\0') {
      if (local_e8 != '\0') {
        if ((local_c8 & 1) != 0) {
          free(local_b8);
        }
        local_e8 = '\0';
      }
      plVar31 = local_100;
      pvVar14 = local_1a0;
      plVar10 = local_190;
      if (local_100 != (long *)0x0) {
        while (plVar10 = local_f8, plVar10 != plVar31) {
          local_f8 = plVar10 + -6;
          if ((*(byte *)(plVar10 + -3) & 1) != 0) {
            free((void *)plVar10[-1]);
          }
        }
        local_f8 = plVar31;
        free(local_100);
        pvVar14 = local_1a0;
        plVar10 = local_190;
      }
    }
    while (plVar10 != (long *)0x0) {
      plVar31 = (long *)*plVar10;
      local_1a0 = pvVar14;
      free(plVar10);
      pvVar14 = local_1a0;
      plVar10 = plVar31;
    }
    local_1a0 = (void *)0x0;
    if (pvVar14 != (void *)0x0) {
      free(pvVar14);
    }
  }
  else {
    if ((PTR_PTR_0199ac20[0x10] & 0xf) != 0) {
                    /* try { // try from 00921980 to 0092199b has its CatchHandler @ 009226d8 */
      FUN_006e48d0(PTR_PTR_0199ac20,1,"Failed to enumerate reloc DC: {}",0x20);
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (local_160 != (long *)0x0) {
    local_158 = local_160;
    free(local_160);
  }
  if (*(long *)(lVar9 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009229c8  FUN_009229c8  size=8

void FUN_009229c8(long param_1)

{
  FUN_009218bc(*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 009229d0  FUN_009229d0  size=756

void FUN_009229d0(long *param_1,int param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  size_t __n;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *local_90;
  long *local_88;
  long *local_80;
  long *local_78;
  long *local_70;
  long *local_68;
  
  local_78 = (long *)0x0;
  local_70 = (long *)0x0;
  local_68 = (long *)0x0;
  if (param_3 == (long *)0x0) {
    plVar6 = (long *)0x0;
    plVar9 = (long *)0x0;
  }
  else {
    plVar7 = (long *)0x0;
    plVar6 = (long *)0x0;
    plVar8 = (long *)0x0;
    do {
      while (plVar6 == plVar7) {
        __n = (long)plVar7 - (long)plVar8;
        lVar3 = (long)__n >> 3;
        uVar1 = lVar3 * -0x3333333333333333 + 1;
        if (0x666666666666666 < uVar1) {
                    /* try { // try from 00922ca8 to 00922cbb has its CatchHandler @ 00922d34 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_78);
        }
        if (uVar1 <= (ulong)(lVar3 * -0x6666666666666666)) {
          uVar1 = lVar3 * -0x6666666666666666;
        }
        if (0x333333333333332 < (ulong)(lVar3 * -0x3333333333333333)) {
          uVar1 = 0x666666666666666;
        }
        if (uVar1 == 0) {
          lVar2 = 0;
        }
        else {
          if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00922a98 to 00922a9b has its CatchHandler @ 00922d24 */
          lVar2 = FUN_0068b3fc(uVar1 * 0x28);
        }
        lVar11 = param_3[5];
        lVar10 = param_3[4];
        lVar13 = param_3[7];
        lVar12 = param_3[6];
        plVar6 = (long *)(lVar2 + lVar3 * 8);
        plVar9 = (long *)((long)plVar6 - __n);
        plVar6[4] = param_3[8];
        plVar6[1] = lVar11;
        *plVar6 = lVar10;
        plVar6[3] = lVar13;
        plVar6[2] = lVar12;
        if (0 < (long)__n) {
          memcpy(plVar9,plVar8,__n);
        }
        plVar7 = (long *)(lVar2 + uVar1 * 0x28);
        plVar6 = plVar6 + 5;
        local_78 = plVar9;
        local_70 = plVar6;
        local_68 = plVar7;
        if (plVar8 != (long *)0x0) {
          free(plVar8);
        }
        param_3 = (long *)*param_3;
        plVar8 = plVar9;
        if (param_3 == (long *)0x0) goto LAB_00922b10;
      }
      lVar11 = param_3[5];
      lVar10 = param_3[4];
      lVar2 = param_3[7];
      lVar3 = param_3[6];
      plVar6[4] = param_3[8];
      plVar6[1] = lVar11;
      *plVar6 = lVar10;
      plVar6[3] = lVar2;
      plVar6[2] = lVar3;
      plVar6 = plVar6 + 5;
      param_3 = (long *)*param_3;
      plVar9 = plVar8;
      local_70 = plVar6;
    } while (param_3 != (long *)0x0);
  }
LAB_00922b10:
  FUN_00923dc8(plVar9,plVar6);
  plVar8 = (long *)0x0;
  local_90 = (long *)0x0;
  local_88 = (long *)0x0;
  local_80 = (long *)0x0;
  if (plVar9 == plVar6) {
    plVar7 = (long *)0x0;
  }
  else {
    plVar4 = (long *)0x0;
    plVar7 = (long *)0x0;
    do {
      if (plVar7 != plVar4) {
        plVar5 = plVar7;
        do {
          if ((*plVar5 == plVar9[1]) && (plVar5[1] == plVar9[2])) {
            if (plVar4 != plVar5) goto LAB_00922b78;
            break;
          }
          plVar5 = plVar5 + 2;
        } while (plVar5 != plVar4);
        if (plVar7 != plVar4) {
          do {
            if ((*plVar7 == plVar9[1]) && (plVar7[1] == plVar9[2])) {
              if (plVar4 != plVar7) goto LAB_00922b64;
              break;
            }
            plVar7 = plVar7 + 2;
          } while (plVar7 != plVar4);
        }
      }
      if (plVar4 == local_80) {
                    /* try { // try from 00922c04 to 00922c0b has its CatchHandler @ 00922d04 */
        FUN_00732258(&local_90);
        plVar8 = local_88;
      }
      else {
        lVar3 = plVar9[1];
        local_88 = plVar4 + 2;
        plVar4[1] = plVar9[2];
        *plVar4 = lVar3;
        plVar8 = local_88;
      }
LAB_00922b64:
      plVar4 = plVar8;
      plVar7 = local_90;
      plVar8 = plVar4;
      if ((ulong)(long)param_2 <= (ulong)((long)plVar4 - (long)local_90 >> 4)) break;
LAB_00922b78:
      plVar9 = plVar9 + 5;
    } while (plVar9 != plVar6);
  }
  lVar3 = (long)plVar8 - (long)plVar7;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (lVar3 != 0) {
    if (lVar3 < 0) {
                    /* try { // try from 00922cbc to 00922cc3 has its CatchHandler @ 00922cc4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00922c30 to 00922c37 has its CatchHandler @ 00922cc4 */
    plVar6 = (long *)FUN_0068b3fc(lVar3);
    *param_1 = (long)plVar6;
    param_1[1] = (long)plVar6;
    param_1[2] = (long)(plVar6 + (lVar3 >> 4) * 2);
    for (plVar9 = plVar7; plVar9 != plVar8; plVar9 = plVar9 + 2) {
      lVar3 = *plVar9;
      plVar6[1] = plVar9[1];
      *plVar6 = lVar3;
      plVar6 = plVar6 + 2;
    }
    param_1[1] = (long)plVar6;
  }
  if (plVar7 != (long *)0x0) {
    local_88 = plVar7;
    free(plVar7);
  }
  if (local_78 != (long *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return;
}


// ==== 00922d50  FUN_00922d50  size=216

void FUN_00922d50(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00922d7c to 00922d87 has its CatchHandler @ 00922e10 */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    uVar1 = *(undefined8 *)(param_2 + 0x88);
    param_1[3] = *(undefined8 *)(param_2 + 0x90);
    param_1[2] = uVar1;
    param_1[4] = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(param_2 + 0x88) = 0;
    *(undefined8 *)(param_2 + 0x90) = 0;
    *(undefined8 *)(param_2 + 0x98) = 0;
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00922df8 to 00922dff has its CatchHandler @ 00922e00 */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00922df8 with catch @ 00922e00 */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00922e2c  FUN_00922e2c  size=204

void FUN_00922e2c(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00922e58 to 00922e63 has its CatchHandler @ 00922ee0 */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    FUN_00ec9e54(param_1 + 2,param_2 + 0x88);
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00922ec8 to 00922ecf has its CatchHandler @ 00922ed0 */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00922ec8 with catch @ 00922ed0 */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00922efc  FUN_00922efc  size=316

void FUN_00922efc(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  void *__src;
  size_t __n;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar4 = (undefined8 *)param_1[1];
  if (puVar4 < (undefined8 *)param_1[2]) {
    uVar6 = param_2[1];
    uVar5 = *param_2;
    puVar4[2] = param_2[2];
    puVar4[1] = uVar6;
    *puVar4 = uVar5;
    param_1[1] = puVar4 + 3;
  }
  else {
    __src = (void *)*param_1;
    __n = (long)puVar4 - (long)__src;
    uVar1 = ((long)__n >> 3) * -0x5555555555555555 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = (long)param_1[2] - (long)__src >> 3;
    uVar3 = lVar2 * 0x5555555555555556;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0x555555555555554 < (ulong)(lVar2 * -0x5555555555555555)) {
      uVar1 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 0x18);
    }
    uVar6 = param_2[1];
    uVar5 = *param_2;
    puVar4 = (undefined8 *)(lVar2 + ((long)__n >> 3) * 8);
    puVar4[2] = param_2[2];
    puVar4[1] = uVar6;
    *puVar4 = uVar5;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar4 - __n),__src,__n);
    }
    *param_1 = (void *)((long)puVar4 - __n);
    param_1[1] = puVar4 + 3;
    param_1[2] = lVar2 + uVar1 * 0x18;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  return;
}


// ==== 00923038  FUN_00923038  size=1672

void FUN_00923038(ulong *param_1,ulong *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ulong *puVar3;
  int iVar4;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  long lVar14;
  long lVar15;
  
LAB_00923070:
  do {
    puVar13 = param_2 + -3;
    puVar11 = param_1;
LAB_0092307c:
    param_1 = puVar11;
    uVar5 = (long)param_2 - (long)param_1;
    switch(((long)uVar5 >> 3) * -0x5555555555555555) {
    case 0:
    case 1:
      goto switchD_0092349c_caseD_0;
    case 2:
      uVar8 = param_2[-3];
      uVar5 = *param_1;
      if (uVar8 < uVar5) {
        uVar2 = (ushort)param_1[1];
      }
      else {
        if (uVar5 < uVar8) {
          return;
        }
        uVar2 = (ushort)param_1[1];
        if (uVar2 <= (ushort)param_2[-2]) {
          return;
        }
      }
      *param_1 = uVar8;
      uVar8 = param_1[2];
      *(short *)(param_1 + 1) = (short)param_2[-2];
      param_1[2] = param_2[-1];
      param_2[-3] = uVar5;
      *(ushort *)(param_2 + -2) = uVar2;
      param_2[-1] = uVar8;
      return;
    case 3:
      FUN_009236c0(param_1,param_1 + 3,puVar13);
      return;
    case 4:
      FUN_00923880(param_1,param_1 + 3,param_1 + 6,puVar13);
      return;
    case 5:
      FUN_009239c8(param_1,param_1 + 3,param_1 + 6,param_1 + 9,puVar13);
      return;
    }
    if ((long)uVar5 < 0xa8) {
      FUN_009236c0(param_1,param_1 + 3,param_1 + 6);
      if (param_1 + 9 == param_2) {
        return;
      }
      lVar7 = 0;
      puVar13 = param_1 + 9;
      puVar11 = param_1 + 6;
      break;
    }
    if ((long)uVar5 < 0x5da9) {
      puVar11 = param_1 + ((ulong)((uint)uVar5 & 0xffff) / 0x30) * 3;
      iVar4 = FUN_009236c0(param_1,puVar11,puVar13);
      uVar5 = *param_1;
      uVar8 = *puVar11;
      if (uVar8 <= uVar5) goto LAB_00923118;
    }
    else {
      puVar11 = param_1 + (uVar5 / 0x30) * 3;
      iVar4 = FUN_009239c8(param_1,param_1 + (uVar5 / 0x60) * 3,puVar11,puVar11 + (uVar5 / 0x60) * 3
                           ,puVar13);
      uVar5 = *param_1;
      uVar8 = *puVar11;
      if (uVar8 <= uVar5) {
LAB_00923118:
        puVar6 = param_2 + -6;
        if ((uVar8 < uVar5) || ((ushort)puVar11[1] <= (ushort)param_1[1])) {
          for (; param_1 != puVar6; puVar6 = puVar6 + -3) {
            uVar10 = *puVar6;
            if ((uVar10 < uVar8) || ((uVar10 <= uVar8 && ((ushort)puVar6[1] < (ushort)puVar11[1]))))
            {
              *param_1 = uVar10;
              uVar8 = param_1[1];
              uVar10 = param_1[2];
              iVar4 = iVar4 + 1;
              *(short *)(param_1 + 1) = (short)puVar6[1];
              param_1[2] = puVar6[2];
              *puVar6 = uVar5;
              *(short *)(puVar6 + 1) = (short)uVar8;
              puVar6[2] = uVar10;
              puVar12 = param_1 + 3;
              if (puVar6 <= puVar12) goto LAB_00923140;
              goto LAB_00923280;
            }
          }
          uVar8 = *puVar13;
          puVar11 = param_1 + 3;
          if ((uVar8 <= uVar5) && ((uVar8 < uVar5 || ((ushort)param_2[-2] <= (ushort)param_1[1]))))
          {
            if (puVar11 == puVar13) {
              return;
            }
            puVar11 = param_1 + 6;
            while (uVar10 = puVar11[-3], uVar10 <= uVar5) {
              if ((uVar5 <= uVar10) && (uVar2 = (ushort)puVar11[-2], (ushort)param_1[1] < uVar2))
              goto LAB_009233ac;
              puVar11 = puVar11 + 3;
              if (param_2 == puVar11) {
                return;
              }
            }
            uVar2 = (ushort)puVar11[-2];
LAB_009233ac:
            puVar11[-3] = uVar8;
            uVar5 = puVar11[-1];
            *(short *)(puVar11 + -2) = (short)param_2[-2];
            puVar11[-1] = param_2[-1];
            param_2[-3] = uVar10;
            *(ushort *)(param_2 + -2) = uVar2;
            param_2[-1] = uVar5;
          }
          puVar6 = puVar13;
          if (puVar11 == puVar13) {
            return;
          }
          while( true ) {
            uVar8 = *param_1;
            uVar5 = *puVar11;
            while ((uVar5 <= uVar8 &&
                   ((uVar5 < uVar8 || ((ushort)puVar11[1] <= (ushort)param_1[1]))))) {
              puVar11 = puVar11 + 3;
              uVar5 = *puVar11;
            }
            do {
              do {
                puVar12 = puVar6;
                puVar6 = puVar12 + -3;
                uVar10 = *puVar6;
              } while (uVar8 < uVar10);
            } while ((uVar8 <= uVar10) && ((ushort)param_1[1] < (ushort)puVar12[-2]));
            if (puVar6 <= puVar11) break;
            *puVar11 = uVar10;
            uVar8 = puVar11[1];
            uVar10 = puVar11[2];
            *(short *)(puVar11 + 1) = (short)puVar12[-2];
            puVar11[2] = puVar12[-1];
            *puVar6 = uVar5;
            *(short *)(puVar12 + -2) = (short)uVar8;
            puVar12[-1] = uVar10;
            puVar11 = puVar11 + 3;
          }
          goto LAB_0092307c;
        }
      }
    }
    puVar12 = param_1 + 3;
    puVar6 = puVar13;
    if (puVar12 < puVar13) {
LAB_00923280:
      do {
        uVar5 = *puVar11;
        for (; (uVar8 = *puVar12, uVar8 < uVar5 ||
               ((uVar8 <= uVar5 && ((ushort)puVar12[1] < (ushort)puVar11[1]))));
            puVar12 = puVar12 + 3) {
        }
        puVar9 = puVar6 + -3;
        uVar10 = *puVar9;
        puVar3 = puVar6;
        puVar6 = puVar9;
        if (uVar5 <= uVar10) {
          do {
            if ((uVar10 <= uVar5) && ((ushort)puVar9[1] < (ushort)puVar11[1])) break;
            puVar9 = puVar9 + -3;
            uVar10 = *puVar9;
          } while (uVar5 <= uVar10);
          puVar3 = puVar9 + 3;
          puVar6 = puVar9;
        }
        if (puVar6 < puVar12) break;
        *puVar12 = uVar10;
        uVar5 = puVar12[1];
        uVar10 = puVar12[2];
        *(short *)(puVar12 + 1) = (short)puVar3[-2];
        iVar4 = iVar4 + 1;
        puVar9 = puVar6;
        if (puVar11 != puVar12) {
          puVar9 = puVar11;
        }
        puVar12[2] = puVar3[-1];
        *puVar6 = uVar8;
        *(short *)(puVar3 + -2) = (short)uVar5;
        puVar3[-1] = uVar10;
        puVar12 = puVar12 + 3;
        puVar11 = puVar9;
      } while( true );
    }
LAB_00923140:
    if (puVar12 != puVar11) {
      uVar8 = *puVar11;
      uVar5 = *puVar12;
      if (uVar8 < uVar5) {
        uVar2 = (ushort)puVar12[1];
      }
      else if ((uVar5 < uVar8) || (uVar2 = (ushort)puVar12[1], uVar2 <= (ushort)puVar11[1]))
      goto LAB_00923348;
      *puVar12 = uVar8;
      uVar8 = puVar12[2];
      iVar4 = iVar4 + 1;
      *(short *)(puVar12 + 1) = (short)puVar11[1];
      puVar12[2] = puVar11[2];
      *puVar11 = uVar5;
      *(ushort *)(puVar11 + 1) = uVar2;
      puVar11[2] = uVar8;
    }
LAB_00923348:
    if (iVar4 != 0) goto LAB_00923374;
    uVar5 = FUN_00923b6c(param_1,puVar12);
    uVar8 = FUN_00923b6c(puVar12 + 3,param_2);
    if ((uVar8 & 1) == 0) goto code_r0x00923370;
    param_2 = puVar12;
    if ((uVar5 & 1) != 0) {
      return;
    }
  } while( true );
LAB_00923590:
  puVar6 = puVar13;
  uVar5 = *puVar6;
  uVar8 = *puVar11;
  if (uVar5 < uVar8) {
    uVar2 = (ushort)puVar6[1];
LAB_009235c8:
    *puVar6 = uVar8;
    uVar8 = puVar6[2];
    puVar12 = puVar11 + 1;
    *(ushort *)(puVar6 + 1) = (ushort)*puVar12;
    puVar13 = puVar11 + 2;
    puVar6[2] = *puVar13;
    lVar15 = lVar7;
    if (puVar11 != param_1) {
      do {
        uVar10 = *(ulong *)((long)param_1 + lVar15 + 0x18);
        if (uVar5 < uVar10) {
          puVar12 = (ulong *)((long)param_1 + lVar15 + 0x20);
          uVar1 = (ushort)*puVar12;
        }
        else {
          if ((uVar10 < uVar5) ||
             (uVar1 = *(ushort *)((long)param_1 + lVar15 + 0x20), uVar1 <= uVar2)) {
            puVar13 = (ulong *)((long)param_1 + lVar15 + 0x40);
            puVar11 = (ulong *)((long)param_1 + lVar15 + 0x30);
            goto LAB_00923574;
          }
          puVar12 = puVar11 + -2;
        }
        *(ulong *)((long)param_1 + lVar15 + 0x30) = uVar10;
        lVar14 = lVar15 + -0x18;
        puVar11 = puVar11 + -3;
        *(ushort *)((long)param_1 + lVar15 + 0x38) = uVar1;
        *(undefined8 *)((long)param_1 + lVar15 + 0x40) =
             *(undefined8 *)((long)param_1 + lVar15 + 0x28);
        lVar15 = lVar14;
      } while (lVar14 != -0x30);
      puVar13 = param_1 + 2;
      puVar11 = param_1;
      puVar12 = param_1 + 1;
    }
LAB_00923574:
    *puVar11 = uVar5;
    *(ushort *)puVar12 = uVar2;
    *puVar13 = uVar8;
  }
  else if ((uVar5 <= uVar8) && (uVar2 = (ushort)puVar6[1], uVar2 < (ushort)puVar11[1]))
  goto LAB_009235c8;
  lVar7 = lVar7 + 0x18;
  puVar13 = puVar6 + 3;
  puVar11 = puVar6;
  if (puVar6 + 3 == param_2) {
switchD_0092349c_caseD_0:
    return;
  }
  goto LAB_00923590;
code_r0x00923370:
  puVar11 = puVar12 + 3;
  if ((uVar5 & 1) == 0) {
LAB_00923374:
    if (((long)param_2 - (long)puVar12 >> 3) * -0x5555555555555555 <=
        ((long)puVar12 - (long)param_1 >> 3) * -0x5555555555555555) {
      FUN_00923038(puVar12 + 3,param_2);
      param_2 = puVar12;
      goto LAB_00923070;
    }
    FUN_00923038(param_1,puVar12);
    puVar11 = puVar12 + 3;
  }
  goto LAB_0092307c;
}


// ==== 009236c0  FUN_009236c0  size=448

undefined8 FUN_009236c0(ulong *param_1,ulong *param_2,ulong *param_3)

{
  ushort uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = *param_2;
  uVar2 = *param_1;
  if ((uVar2 <= uVar3) && ((uVar2 < uVar3 || ((ushort)param_1[1] <= (ushort)param_2[1])))) {
    uVar2 = *param_3;
    if (uVar2 < uVar3) {
      uVar1 = (ushort)param_2[1];
    }
    else {
      if (uVar3 < uVar2) {
        return 0;
      }
      uVar1 = (ushort)param_2[1];
      if (uVar1 <= (ushort)param_3[1]) {
        return 0;
      }
    }
    *param_2 = uVar2;
    uVar2 = param_2[2];
    *(short *)(param_2 + 1) = (short)param_3[1];
    param_2[2] = param_3[2];
    *param_3 = uVar3;
    *(ushort *)(param_3 + 1) = uVar1;
    param_3[2] = uVar2;
    uVar3 = *param_2;
    uVar2 = *param_1;
    if (uVar3 < uVar2) {
      uVar1 = (ushort)param_1[1];
    }
    else {
      if (uVar2 < uVar3) {
        return 1;
      }
      uVar1 = (ushort)param_1[1];
      if (uVar1 <= (ushort)param_2[1]) {
        return 1;
      }
    }
    *param_1 = uVar3;
    uVar3 = param_1[2];
    *(short *)(param_1 + 1) = (short)param_2[1];
    param_1[2] = param_2[2];
    *param_2 = uVar2;
    *(ushort *)(param_2 + 1) = uVar1;
    param_2[2] = uVar3;
    return 2;
  }
  uVar4 = *param_3;
  if ((uVar4 < uVar3) || ((uVar4 <= uVar3 && ((ushort)param_3[1] < (ushort)param_2[1])))) {
    *param_1 = uVar4;
    uVar3 = param_1[1];
    uVar4 = param_1[2];
    *(short *)(param_1 + 1) = (short)param_3[1];
    param_1[2] = param_3[2];
    *param_3 = uVar2;
    *(short *)(param_3 + 1) = (short)uVar3;
    param_3[2] = uVar4;
    return 1;
  }
  *param_1 = uVar3;
  uVar1 = (ushort)param_1[1];
  uVar4 = param_1[2];
  *(short *)(param_1 + 1) = (short)param_2[1];
  param_1[2] = param_2[2];
  *param_2 = uVar2;
  *(ushort *)(param_2 + 1) = uVar1;
  param_2[2] = uVar4;
  uVar3 = *param_3;
  if (uVar2 <= uVar3) {
    if (uVar2 < uVar3) {
      return 1;
    }
    if (uVar1 <= (ushort)param_3[1]) {
      return 1;
    }
  }
  *param_2 = uVar3;
  *(short *)(param_2 + 1) = (short)param_3[1];
  param_2[2] = param_3[2];
  *param_3 = uVar2;
  *(ushort *)(param_3 + 1) = uVar1;
  param_3[2] = uVar4;
  return 2;
}


// ==== 00923880  FUN_00923880  size=328

int FUN_00923880(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  ushort uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  
  iVar2 = FUN_009236c0();
  uVar4 = *param_4;
  uVar3 = *param_3;
  if (uVar4 < uVar3) {
    uVar1 = (ushort)param_3[1];
  }
  else {
    if (uVar3 < uVar4) {
      return iVar2;
    }
    uVar1 = (ushort)param_3[1];
    if (uVar1 <= (ushort)param_4[1]) {
      return iVar2;
    }
  }
  *param_3 = uVar4;
  uVar4 = param_3[2];
  *(short *)(param_3 + 1) = (short)param_4[1];
  param_3[2] = param_4[2];
  *param_4 = uVar3;
  *(ushort *)(param_4 + 1) = uVar1;
  param_4[2] = uVar4;
  uVar4 = *param_3;
  uVar3 = *param_2;
  if (uVar4 < uVar3) {
    uVar1 = (ushort)param_2[1];
  }
  else {
    if (uVar3 < uVar4) {
      return iVar2 + 1;
    }
    uVar1 = (ushort)param_2[1];
    if (uVar1 <= (ushort)param_3[1]) {
      return iVar2 + 1;
    }
  }
  *param_2 = uVar4;
  uVar4 = param_2[2];
  *(short *)(param_2 + 1) = (short)param_3[1];
  param_2[2] = param_3[2];
  *param_3 = uVar3;
  *(ushort *)(param_3 + 1) = uVar1;
  param_3[2] = uVar4;
  uVar4 = *param_2;
  uVar3 = *param_1;
  if (uVar4 < uVar3) {
    uVar1 = (ushort)param_1[1];
  }
  else {
    if (uVar3 < uVar4) {
      return iVar2 + 2;
    }
    uVar1 = (ushort)param_1[1];
    if (uVar1 <= (ushort)param_2[1]) {
      return iVar2 + 2;
    }
  }
  *param_1 = uVar4;
  uVar4 = param_1[2];
  *(short *)(param_1 + 1) = (short)param_2[1];
  param_1[2] = param_2[2];
  *param_2 = uVar3;
  *(ushort *)(param_2 + 1) = uVar1;
  param_2[2] = uVar4;
  return iVar2 + 3;
}


// ==== 009239c8  FUN_009239c8  size=420

int FUN_009239c8(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,ulong *param_5)

{
  ushort uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  
  iVar2 = FUN_00923880();
  uVar4 = *param_5;
  uVar3 = *param_4;
  if (uVar4 < uVar3) {
    uVar1 = (ushort)param_4[1];
  }
  else {
    if (uVar3 < uVar4) {
      return iVar2;
    }
    uVar1 = (ushort)param_4[1];
    if (uVar1 <= (ushort)param_5[1]) {
      return iVar2;
    }
  }
  *param_4 = uVar4;
  uVar4 = param_4[2];
  *(short *)(param_4 + 1) = (short)param_5[1];
  param_4[2] = param_5[2];
  *param_5 = uVar3;
  *(ushort *)(param_5 + 1) = uVar1;
  param_5[2] = uVar4;
  uVar4 = *param_4;
  uVar3 = *param_3;
  if (uVar4 < uVar3) {
    uVar1 = (ushort)param_3[1];
  }
  else {
    if (uVar3 < uVar4) {
      return iVar2 + 1;
    }
    uVar1 = (ushort)param_3[1];
    if (uVar1 <= (ushort)param_4[1]) {
      return iVar2 + 1;
    }
  }
  *param_3 = uVar4;
  uVar4 = param_3[2];
  *(short *)(param_3 + 1) = (short)param_4[1];
  param_3[2] = param_4[2];
  *param_4 = uVar3;
  *(ushort *)(param_4 + 1) = uVar1;
  param_4[2] = uVar4;
  uVar4 = *param_3;
  uVar3 = *param_2;
  if (uVar4 < uVar3) {
    uVar1 = (ushort)param_2[1];
  }
  else {
    if (uVar3 < uVar4) {
      return iVar2 + 2;
    }
    uVar1 = (ushort)param_2[1];
    if (uVar1 <= (ushort)param_3[1]) {
      return iVar2 + 2;
    }
  }
  *param_2 = uVar4;
  uVar4 = param_2[2];
  *(short *)(param_2 + 1) = (short)param_3[1];
  param_2[2] = param_3[2];
  *param_3 = uVar3;
  *(ushort *)(param_3 + 1) = uVar1;
  param_3[2] = uVar4;
  uVar4 = *param_2;
  uVar3 = *param_1;
  if (uVar4 < uVar3) {
    uVar1 = (ushort)param_1[1];
  }
  else {
    if (uVar3 < uVar4) {
      return iVar2 + 3;
    }
    uVar1 = (ushort)param_1[1];
    if (uVar1 <= (ushort)param_2[1]) {
      return iVar2 + 3;
    }
  }
  *param_1 = uVar4;
  uVar4 = param_1[2];
  *(short *)(param_1 + 1) = (short)param_2[1];
  param_1[2] = param_2[2];
  *param_2 = uVar3;
  *(ushort *)(param_2 + 1) = uVar1;
  param_2[2] = uVar4;
  return iVar2 + 4;
}


// ==== 00923b6c  FUN_00923b6c  size=604

uint FUN_00923b6c(ulong *param_1,ulong *param_2)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  uint extraout_w9;
  uint uVar4;
  ushort uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong *puVar14;
  
  switch(((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555) {
  case 0:
  case 1:
    return 1;
  case 2:
    uVar11 = param_2[-3];
    uVar7 = *param_1;
    if (uVar11 < uVar7) {
      uVar5 = (ushort)param_1[1];
    }
    else {
      if (uVar7 < uVar11) {
        return 1;
      }
      uVar5 = (ushort)param_1[1];
      if (uVar5 <= (ushort)param_2[-2]) {
        return 1;
      }
    }
    *param_1 = uVar11;
    uVar11 = param_1[2];
    *(short *)(param_1 + 1) = (short)param_2[-2];
    param_1[2] = param_2[-1];
    param_2[-3] = uVar7;
    *(ushort *)(param_2 + -2) = uVar5;
    param_2[-1] = uVar11;
    break;
  case 3:
    FUN_009236c0(param_1,param_1 + 3,param_2 + -3);
    break;
  case 4:
    FUN_00923880(param_1,param_1 + 3,param_1 + 6,param_2 + -3);
    break;
  case 5:
    FUN_009239c8(param_1,param_1 + 3,param_1 + 6,param_1 + 9,param_2 + -3);
    break;
  default:
    FUN_009236c0(param_1,param_1 + 3,param_1 + 6);
    uVar4 = extraout_w9;
    if (param_1 + 9 != param_2) {
      lVar3 = 0;
      uVar4 = 0;
      puVar12 = param_1 + 9;
      puVar8 = param_1 + 6;
      do {
        puVar6 = puVar12;
        uVar7 = *puVar6;
        uVar11 = *puVar8;
        if (uVar7 < uVar11) {
          uVar5 = (ushort)puVar6[1];
LAB_00923c74:
          *puVar6 = uVar11;
          uVar11 = puVar6[2];
          puVar14 = puVar8 + 1;
          *(ushort *)(puVar6 + 1) = (ushort)*puVar14;
          puVar12 = puVar8 + 2;
          puVar6[2] = *puVar12;
          lVar10 = lVar3;
          if (puVar8 != param_1) {
            do {
              uVar13 = *(ulong *)((long)param_1 + lVar10 + 0x18);
              if (uVar7 < uVar13) {
                uVar1 = *(ushort *)((long)param_1 + lVar10 + 0x20);
              }
              else {
                lVar9 = lVar10;
                if ((uVar13 < uVar7) ||
                   (uVar1 = *(ushort *)((long)param_1 + lVar10 + 0x20), uVar1 <= uVar5)) break;
              }
              *(ulong *)((long)param_1 + lVar10 + 0x30) = uVar13;
              lVar9 = lVar10 + -0x18;
              *(ushort *)((long)param_1 + lVar10 + 0x38) = uVar1;
              *(undefined8 *)((long)param_1 + lVar10 + 0x40) =
                   *(undefined8 *)((long)param_1 + lVar10 + 0x28);
              lVar10 = lVar9;
            } while (lVar9 != -0x30);
            puVar14 = (ulong *)((long)param_1 + lVar9 + 0x38);
            puVar12 = (ulong *)((long)param_1 + lVar9 + 0x40);
            puVar8 = (ulong *)((long)param_1 + lVar9 + 0x30);
          }
          uVar4 = uVar4 + 1;
          *puVar8 = uVar7;
          *(ushort *)puVar14 = uVar5;
          *puVar12 = uVar11;
          if (uVar4 == 8) {
            uVar2 = 0;
            uVar4 = (uint)(puVar6 + 3 == param_2);
            goto LAB_00923db4;
          }
        }
        else if ((uVar7 <= uVar11) && (uVar5 = (ushort)puVar6[1], uVar5 < (ushort)puVar8[1]))
        goto LAB_00923c74;
        lVar3 = lVar3 + 0x18;
        puVar12 = puVar6 + 3;
        puVar8 = puVar6;
      } while (puVar6 + 3 != param_2);
    }
    uVar2 = 1;
LAB_00923db4:
    return uVar2 | uVar4 & 1;
  }
  return 1;
}


// ==== 00923dc8  FUN_00923dc8  size=2164

void FUN_00923dc8(double *param_1,double *param_2)

{
  double *pdVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  double dVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  long lVar15;
  double *pdVar16;
  long lVar17;
  double *pdVar18;
  double *pdVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double local_90;
  double dStack_88;
  double dStack_80;
  double dStack_78;
  double local_70;
  
  lVar2 = tpidr_el0;
  lVar7 = *(long *)(lVar2 + 0x28);
LAB_00923e08:
  pdVar16 = param_2 + -5;
  pdVar19 = param_2 + -10;
  pdVar13 = param_1;
LAB_00923e14:
  param_1 = pdVar13;
  uVar8 = (long)param_2 - (long)param_1;
  if ((ulong)(((long)uVar8 >> 3) * -0x3333333333333333) < 6) {
                    /* WARNING: Could not recover jumptable at 0x00924440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00924444 +
              (ulong)*(ushort *)(&DAT_00437526 + ((long)uVar8 >> 3) * -0x6666666666666666) * 4))();
    return;
  }
  if ((long)uVar8 < 0x4d8) {
    pdVar13 = param_1 + 10;
    dVar9 = *pdVar13;
    pdVar16 = param_1 + 5;
    dVar25 = *pdVar16;
    if (*param_1 <= dVar25) {
      if (dVar9 < dVar25) {
        dVar9 = param_1[9];
        dVar22 = param_1[6];
        dVar21 = *pdVar16;
        dVar20 = param_1[8];
        dVar25 = param_1[7];
        param_1[9] = param_1[0xe];
        param_1[6] = param_1[0xb];
        *pdVar16 = *pdVar13;
        param_1[8] = param_1[0xd];
        param_1[7] = param_1[0xc];
        param_1[0xe] = dVar9;
        param_1[0xb] = dVar22;
        *pdVar13 = dVar21;
        param_1[0xd] = dVar20;
        param_1[0xc] = dVar25;
        if (*pdVar16 < *param_1) {
          dVar9 = param_1[4];
          dVar22 = param_1[1];
          dVar21 = *param_1;
          dVar20 = param_1[3];
          dVar25 = param_1[2];
          param_1[4] = param_1[9];
          param_1[1] = param_1[6];
          *param_1 = *pdVar16;
          param_1[3] = param_1[8];
          param_1[2] = param_1[7];
          param_1[9] = dVar9;
          param_1[6] = dVar22;
          *pdVar16 = dVar21;
          param_1[8] = dVar20;
          param_1[7] = dVar25;
        }
      }
    }
    else {
      if (dVar25 <= dVar9) {
        dVar25 = param_1[4];
        dVar23 = param_1[1];
        dVar22 = *param_1;
        dVar21 = param_1[3];
        dVar20 = param_1[2];
        param_1[4] = param_1[9];
        param_1[1] = param_1[6];
        *param_1 = *pdVar16;
        param_1[3] = param_1[8];
        param_1[2] = param_1[7];
        param_1[9] = dVar25;
        param_1[6] = dVar23;
        *pdVar16 = dVar22;
        param_1[8] = dVar21;
        param_1[7] = dVar20;
        if (param_1[5] <= dVar9) goto LAB_009247f4;
        local_70 = param_1[9];
        dStack_88 = param_1[6];
        local_90 = *pdVar16;
        dStack_78 = param_1[8];
        dStack_80 = param_1[7];
        param_1[9] = param_1[0xe];
        param_1[6] = param_1[0xb];
        *pdVar16 = *pdVar13;
        param_1[8] = param_1[0xd];
        param_1[7] = param_1[0xc];
      }
      else {
        local_70 = param_1[4];
        dStack_88 = param_1[1];
        local_90 = *param_1;
        dStack_78 = param_1[3];
        dStack_80 = param_1[2];
        param_1[4] = param_1[0xe];
        param_1[1] = param_1[0xb];
        *param_1 = *pdVar13;
        param_1[3] = param_1[0xd];
        param_1[2] = param_1[0xc];
      }
      param_1[0xe] = local_70;
      param_1[0xb] = dStack_88;
      *pdVar13 = local_90;
      param_1[0xd] = dStack_78;
      param_1[0xc] = dStack_80;
    }
LAB_009247f4:
    if (param_1 + 0xf == param_2) goto LAB_0092488c;
    lVar15 = 0;
    pdVar16 = param_1 + 0xf;
    goto LAB_0092482c;
  }
  pdVar13 = pdVar19;
  if ((long)uVar8 < 0x9c19) {
    pdVar12 = param_1 + ((ulong)((uint)uVar8 & 0xffff) / 0x50) * 5;
    dVar9 = *pdVar12;
    if (*param_1 <= dVar9) {
      if (dVar9 <= *pdVar16) {
        iVar5 = 0;
        iVar4 = 0;
        dVar9 = *param_1;
        dVar25 = *pdVar12;
        if (dVar9 < dVar25) goto LAB_00924180;
      }
      else {
        dVar9 = pdVar12[4];
        dVar26 = pdVar12[1];
        dVar23 = *pdVar12;
        dVar21 = pdVar12[3];
        dVar25 = pdVar12[2];
        dVar27 = param_2[-4];
        dVar24 = *pdVar16;
        dVar22 = param_2[-2];
        dVar20 = param_2[-3];
        pdVar12[4] = param_2[-1];
        pdVar12[1] = dVar27;
        *pdVar12 = dVar24;
        pdVar12[3] = dVar22;
        pdVar12[2] = dVar20;
        param_2[-1] = dVar9;
        param_2[-4] = dVar26;
        *pdVar16 = dVar23;
        param_2[-2] = dVar21;
        param_2[-3] = dVar25;
        if (*pdVar12 < *param_1) {
          dVar9 = param_1[4];
          dVar26 = param_1[1];
          dVar23 = *param_1;
          dVar21 = param_1[3];
          dVar25 = param_1[2];
          dVar27 = pdVar12[1];
          dVar24 = *pdVar12;
          dVar22 = pdVar12[3];
          dVar20 = pdVar12[2];
          param_1[4] = pdVar12[4];
          param_1[1] = dVar27;
          *param_1 = dVar24;
          param_1[3] = dVar22;
          param_1[2] = dVar20;
          pdVar12[4] = dVar9;
          pdVar12[1] = dVar26;
          *pdVar12 = dVar23;
          pdVar12[3] = dVar21;
          pdVar12[2] = dVar25;
          goto LAB_0092410c;
        }
        iVar5 = 1;
        iVar4 = 1;
        dVar9 = *param_1;
        dVar25 = *pdVar12;
        if (dVar9 < dVar25) goto LAB_00924180;
      }
    }
    else if (dVar9 <= *pdVar16) {
      dVar9 = param_1[4];
      dVar26 = param_1[1];
      dVar23 = *param_1;
      dVar21 = param_1[3];
      dVar25 = param_1[2];
      dVar27 = pdVar12[1];
      dVar24 = *pdVar12;
      dVar22 = pdVar12[3];
      dVar20 = pdVar12[2];
      param_1[4] = pdVar12[4];
      param_1[1] = dVar27;
      *param_1 = dVar24;
      param_1[3] = dVar22;
      param_1[2] = dVar20;
      pdVar12[4] = dVar9;
      pdVar12[1] = dVar26;
      *pdVar12 = dVar23;
      pdVar12[3] = dVar21;
      pdVar12[2] = dVar25;
      if (*pdVar12 <= *pdVar16) {
        iVar4 = 1;
        goto LAB_00924170;
      }
      dVar9 = pdVar12[4];
      dVar26 = pdVar12[1];
      dVar23 = *pdVar12;
      dVar21 = pdVar12[3];
      dVar25 = pdVar12[2];
      dVar27 = param_2[-4];
      dVar24 = *pdVar16;
      dVar22 = param_2[-2];
      dVar20 = param_2[-3];
      pdVar12[4] = param_2[-1];
      pdVar12[1] = dVar27;
      *pdVar12 = dVar24;
      pdVar12[3] = dVar22;
      pdVar12[2] = dVar20;
      param_2[-1] = dVar9;
      param_2[-4] = dVar26;
      *pdVar16 = dVar23;
      param_2[-2] = dVar21;
      param_2[-3] = dVar25;
LAB_0092410c:
      iVar5 = 2;
      iVar4 = 2;
      dVar9 = *param_1;
      dVar25 = *pdVar12;
      if (dVar9 < dVar25) goto LAB_00924180;
    }
    else {
      dVar9 = param_1[4];
      dVar26 = param_1[1];
      dVar23 = *param_1;
      dVar21 = param_1[3];
      dVar25 = param_1[2];
      iVar5 = 1;
      iVar4 = 1;
      dVar27 = param_2[-4];
      dVar24 = *pdVar16;
      dVar22 = param_2[-2];
      dVar20 = param_2[-3];
      param_1[4] = param_2[-1];
      param_1[1] = dVar27;
      *param_1 = dVar24;
      param_1[3] = dVar22;
      param_1[2] = dVar20;
      param_2[-1] = dVar9;
      param_2[-4] = dVar26;
      *pdVar16 = dVar23;
      param_2[-2] = dVar21;
      param_2[-3] = dVar25;
      dVar9 = *param_1;
      dVar25 = *pdVar12;
      if (dVar9 < dVar25) goto LAB_00924180;
    }
LAB_009241b4:
    do {
      pdVar10 = pdVar13;
      if (param_1 == pdVar10) {
        pdVar12 = param_1 + 5;
        if (dVar9 < *pdVar16) goto LAB_009243a0;
        if (pdVar12 == pdVar16) goto LAB_0092488c;
        pdVar12 = param_1 + 10;
        goto LAB_0092434c;
      }
      pdVar13 = pdVar10 + -5;
    } while (dVar25 <= *pdVar10);
    dVar9 = param_1[4];
    dVar26 = param_1[1];
    dVar23 = *param_1;
    dVar21 = param_1[3];
    dVar25 = param_1[2];
    iVar5 = iVar4 + 1;
    dVar22 = pdVar10[3];
    dVar20 = pdVar10[2];
    dVar27 = pdVar10[1];
    dVar24 = *pdVar10;
    param_1[4] = pdVar10[4];
    param_1[1] = dVar27;
    *param_1 = dVar24;
    param_1[3] = dVar22;
    param_1[2] = dVar20;
    pdVar10[3] = dVar21;
    pdVar10[2] = dVar25;
    pdVar10[4] = dVar9;
    pdVar10[1] = dVar26;
    *pdVar10 = dVar23;
    pdVar13 = param_1 + 5;
    if (pdVar13 < pdVar10) goto LAB_00924214;
LAB_00924190:
    pdVar18 = param_1 + 5;
    if (pdVar18 != pdVar12) goto LAB_0092428c;
  }
  else {
    pdVar12 = param_1 + (uVar8 / 0x50) * 5;
    pdVar10 = param_1 + (uVar8 / 0xa0) * 5;
    pdVar18 = pdVar12 + (uVar8 / 0xa0) * 5;
    iVar4 = FUN_009248c0(param_1,pdVar10,pdVar12,pdVar18);
    if (*pdVar18 <= *pdVar16) {
LAB_00924170:
      dVar9 = *param_1;
      dVar25 = *pdVar12;
      iVar5 = iVar4;
      if (dVar9 < dVar25) goto LAB_00924180;
      goto LAB_009241b4;
    }
    dVar9 = pdVar18[4];
    dVar26 = pdVar18[1];
    dVar23 = *pdVar18;
    dVar21 = pdVar18[3];
    dVar25 = pdVar18[2];
    dVar27 = param_2[-4];
    dVar24 = *pdVar16;
    dVar22 = param_2[-2];
    dVar20 = param_2[-3];
    pdVar18[4] = param_2[-1];
    pdVar18[1] = dVar27;
    *pdVar18 = dVar24;
    pdVar18[3] = dVar22;
    pdVar18[2] = dVar20;
    param_2[-1] = dVar9;
    param_2[-4] = dVar26;
    *pdVar16 = dVar23;
    param_2[-2] = dVar21;
    param_2[-3] = dVar25;
    if (*pdVar12 <= *pdVar18) {
      iVar4 = iVar4 + 1;
      dVar9 = *param_1;
      dVar25 = *pdVar12;
      iVar5 = iVar4;
      if (dVar9 < dVar25) goto LAB_00924180;
      goto LAB_009241b4;
    }
    dVar9 = pdVar12[4];
    dVar26 = pdVar12[1];
    dVar23 = *pdVar12;
    dVar21 = pdVar12[3];
    dVar25 = pdVar12[2];
    dVar27 = pdVar18[1];
    dVar24 = *pdVar18;
    dVar22 = pdVar18[3];
    dVar20 = pdVar18[2];
    pdVar12[4] = pdVar18[4];
    pdVar12[1] = dVar27;
    *pdVar12 = dVar24;
    pdVar12[3] = dVar22;
    pdVar12[2] = dVar20;
    pdVar18[4] = dVar9;
    pdVar18[1] = dVar26;
    *pdVar18 = dVar23;
    pdVar18[3] = dVar21;
    pdVar18[2] = dVar25;
    if (*pdVar10 <= *pdVar12) {
      iVar4 = iVar4 + 2;
      dVar9 = *param_1;
      dVar25 = *pdVar12;
      iVar5 = iVar4;
      if (dVar9 < dVar25) goto LAB_00924180;
      goto LAB_009241b4;
    }
    dVar9 = pdVar10[4];
    dVar26 = pdVar10[1];
    dVar23 = *pdVar10;
    dVar21 = pdVar10[3];
    dVar25 = pdVar10[2];
    dVar27 = pdVar12[1];
    dVar24 = *pdVar12;
    dVar22 = pdVar12[3];
    dVar20 = pdVar12[2];
    pdVar10[4] = pdVar12[4];
    pdVar10[1] = dVar27;
    *pdVar10 = dVar24;
    pdVar10[3] = dVar22;
    pdVar10[2] = dVar20;
    pdVar12[4] = dVar9;
    pdVar12[1] = dVar26;
    *pdVar12 = dVar23;
    pdVar12[3] = dVar21;
    pdVar12[2] = dVar25;
    if (*param_1 <= *pdVar10) {
      iVar4 = iVar4 + 3;
      dVar9 = *param_1;
      dVar25 = *pdVar12;
      iVar5 = iVar4;
      if (dVar9 < dVar25) goto LAB_00924180;
      goto LAB_009241b4;
    }
    dVar9 = param_1[4];
    dVar26 = param_1[1];
    dVar23 = *param_1;
    dVar21 = param_1[3];
    dVar25 = param_1[2];
    iVar4 = iVar4 + 4;
    dVar27 = pdVar10[1];
    dVar24 = *pdVar10;
    dVar22 = pdVar10[3];
    dVar20 = pdVar10[2];
    param_1[4] = pdVar10[4];
    param_1[1] = dVar27;
    *param_1 = dVar24;
    param_1[3] = dVar22;
    param_1[2] = dVar20;
    pdVar10[4] = dVar9;
    pdVar10[1] = dVar26;
    *pdVar10 = dVar23;
    pdVar10[3] = dVar21;
    pdVar10[2] = dVar25;
    dVar9 = *param_1;
    dVar25 = *pdVar12;
    iVar5 = iVar4;
    if (dVar25 <= dVar9) goto LAB_009241b4;
LAB_00924180:
    pdVar13 = param_1 + 5;
    pdVar10 = pdVar16;
    if (pdVar16 <= pdVar13) goto LAB_00924190;
LAB_00924214:
    while( true ) {
      pdVar18 = pdVar13 + -5;
      do {
        pdVar14 = pdVar18;
        pdVar18 = pdVar14 + 5;
      } while (*pdVar18 < *pdVar12);
      pdVar13 = pdVar14 + 10;
      do {
        pdVar11 = pdVar10;
        pdVar10 = pdVar11 + -5;
      } while (*pdVar12 <= *pdVar10);
      if (pdVar10 < pdVar18) break;
      dVar9 = pdVar14[9];
      dVar26 = pdVar14[6];
      dVar23 = *pdVar18;
      dVar21 = pdVar14[8];
      dVar25 = pdVar14[7];
      iVar5 = iVar5 + 1;
      dVar27 = pdVar11[-4];
      dVar24 = *pdVar10;
      dVar22 = pdVar11[-2];
      dVar20 = pdVar11[-3];
      pdVar1 = pdVar10;
      if (pdVar12 != pdVar18) {
        pdVar1 = pdVar12;
      }
      pdVar14[9] = pdVar11[-1];
      pdVar14[6] = dVar27;
      *pdVar18 = dVar24;
      pdVar14[8] = dVar22;
      pdVar14[7] = dVar20;
      pdVar11[-1] = dVar9;
      pdVar11[-4] = dVar26;
      *pdVar10 = dVar23;
      pdVar11[-2] = dVar21;
      pdVar11[-3] = dVar25;
      pdVar12 = pdVar1;
    }
    if (pdVar18 != pdVar12) {
LAB_0092428c:
      if (*pdVar12 < *pdVar18) {
        dVar9 = pdVar18[4];
        dVar26 = pdVar18[1];
        dVar23 = *pdVar18;
        dVar21 = pdVar18[3];
        dVar25 = pdVar18[2];
        iVar5 = iVar5 + 1;
        dVar27 = pdVar12[1];
        dVar24 = *pdVar12;
        dVar22 = pdVar12[3];
        dVar20 = pdVar12[2];
        pdVar18[4] = pdVar12[4];
        pdVar18[1] = dVar27;
        *pdVar18 = dVar24;
        pdVar18[3] = dVar22;
        pdVar18[2] = dVar20;
        pdVar12[4] = dVar9;
        pdVar12[1] = dVar26;
        *pdVar12 = dVar23;
        pdVar12[3] = dVar21;
        pdVar12[2] = dVar25;
      }
    }
  }
  if (iVar5 == 0) {
    uVar8 = FUN_00924b58(param_1,pdVar18);
    uVar6 = FUN_00924b58(pdVar18 + 5,param_2);
    if ((uVar6 & 1) != 0) goto LAB_00924420;
    pdVar13 = pdVar18 + 5;
    if ((uVar8 & 1) != 0) goto LAB_00923e14;
  }
  if (((long)param_2 - (long)pdVar18 >> 3) * -0x3333333333333333 <=
      ((long)pdVar18 - (long)param_1 >> 3) * -0x3333333333333333) {
    FUN_00923dc8(pdVar18 + 5,param_2);
    param_2 = pdVar18;
    goto LAB_00923e08;
  }
  FUN_00923dc8(param_1,pdVar18);
  pdVar13 = pdVar18 + 5;
  goto LAB_00923e14;
LAB_0092434c:
  if (dVar9 < pdVar12[-5]) goto LAB_00924368;
  pdVar12 = pdVar12 + 5;
  if (param_2 == pdVar12) goto LAB_0092488c;
  goto LAB_0092434c;
LAB_00924368:
  dVar9 = pdVar12[-1];
  dVar22 = pdVar12[-2];
  dVar20 = pdVar12[-3];
  dVar26 = pdVar12[-4];
  dVar23 = pdVar12[-5];
  dVar27 = param_2[-4];
  dVar24 = *pdVar16;
  dVar21 = param_2[-3];
  dVar25 = param_2[-1];
  pdVar12[-2] = param_2[-2];
  pdVar12[-3] = dVar21;
  pdVar12[-1] = dVar25;
  pdVar12[-4] = dVar27;
  pdVar12[-5] = dVar24;
  param_2[-1] = dVar9;
  param_2[-4] = dVar26;
  *pdVar16 = dVar23;
  param_2[-2] = dVar22;
  param_2[-3] = dVar20;
LAB_009243a0:
  pdVar10 = pdVar16;
  if (pdVar12 == pdVar16) goto LAB_0092488c;
  while( true ) {
    pdVar13 = pdVar12 + -5;
    do {
      pdVar18 = pdVar13;
      pdVar13 = pdVar18 + 5;
    } while (*pdVar13 <= *param_1);
    pdVar12 = pdVar18 + 10;
    do {
      pdVar14 = pdVar10;
      pdVar10 = pdVar14 + -5;
    } while (*param_1 < *pdVar10);
    if (pdVar10 <= pdVar13) break;
    dVar9 = pdVar18[9];
    dVar26 = pdVar18[6];
    dVar23 = *pdVar13;
    dVar21 = pdVar18[8];
    dVar25 = pdVar18[7];
    dVar27 = pdVar14[-4];
    dVar24 = *pdVar10;
    dVar22 = pdVar14[-2];
    dVar20 = pdVar14[-3];
    pdVar18[9] = pdVar14[-1];
    pdVar18[6] = dVar27;
    *pdVar13 = dVar24;
    pdVar18[8] = dVar22;
    pdVar18[7] = dVar20;
    pdVar14[-1] = dVar9;
    pdVar14[-4] = dVar26;
    *pdVar10 = dVar23;
    pdVar14[-2] = dVar21;
    pdVar14[-3] = dVar25;
  }
  goto LAB_00923e14;
LAB_00924420:
  param_2 = pdVar18;
  if ((uVar8 & 1) != 0) goto LAB_0092488c;
  goto LAB_00923e08;
LAB_0092482c:
  do {
    dVar9 = *pdVar16;
    if (dVar9 < *pdVar13) {
      dVar20 = pdVar16[4];
      dVar25 = pdVar16[3];
      dVar22 = pdVar16[2];
      dVar21 = pdVar16[1];
      lVar3 = lVar15;
      do {
        lVar17 = lVar3;
        *(undefined8 *)((long)param_1 + lVar17 + 0x80) =
             *(undefined8 *)((long)param_1 + lVar17 + 0x58);
        *(undefined8 *)((long)param_1 + lVar17 + 0x78) =
             *(undefined8 *)((long)param_1 + lVar17 + 0x50);
        *(undefined8 *)((long)param_1 + lVar17 + 0x90) =
             *(undefined8 *)((long)param_1 + lVar17 + 0x68);
        *(undefined8 *)((long)param_1 + lVar17 + 0x88) =
             *(undefined8 *)((long)param_1 + lVar17 + 0x60);
        *(undefined8 *)((long)param_1 + lVar17 + 0x98) =
             *(undefined8 *)((long)param_1 + lVar17 + 0x70);
        pdVar13 = param_1;
        if (lVar17 == -0x50) goto LAB_0092480c;
        lVar3 = lVar17 + -0x28;
      } while (dVar9 < *(double *)((long)param_1 + lVar17 + 0x28));
      pdVar13 = (double *)((long)param_1 + lVar17 + 0x50);
LAB_0092480c:
      *pdVar13 = dVar9;
      pdVar13[4] = dVar20;
      pdVar13[3] = dVar25;
      pdVar13[2] = dVar22;
      pdVar13[1] = dVar21;
    }
    pdVar19 = pdVar16 + 5;
    lVar15 = lVar15 + 0x28;
    pdVar13 = pdVar16;
    pdVar16 = pdVar19;
  } while (pdVar19 != param_2);
LAB_0092488c:
  if (*(long *)(lVar2 + 0x28) == lVar7) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009248c0  FUN_009248c0  size=664

int FUN_009248c0(double *param_1,double *param_2,double *param_3,double *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  lVar4 = tpidr_el0;
  lVar3 = *(long *)(lVar4 + 0x28);
  dVar5 = *param_2;
  if (*param_1 <= dVar5) {
    if (*param_3 < dVar5) {
      dVar5 = param_2[4];
      dVar12 = param_2[1];
      dVar10 = *param_2;
      dVar8 = param_2[3];
      dVar6 = param_2[2];
      dVar13 = param_3[1];
      dVar11 = *param_3;
      dVar9 = param_3[3];
      dVar7 = param_3[2];
      param_2[4] = param_3[4];
      param_2[1] = dVar13;
      *param_2 = dVar11;
      param_2[3] = dVar9;
      param_2[2] = dVar7;
      param_3[4] = dVar5;
      param_3[1] = dVar12;
      *param_3 = dVar10;
      param_3[3] = dVar8;
      param_3[2] = dVar6;
      if (*param_2 < *param_1) {
        dVar5 = param_1[4];
        dVar12 = param_1[1];
        dVar10 = *param_1;
        dVar8 = param_1[3];
        dVar6 = param_1[2];
        dVar13 = param_2[1];
        dVar11 = *param_2;
        dVar9 = param_2[3];
        dVar7 = param_2[2];
        param_1[4] = param_2[4];
        param_1[1] = dVar13;
        *param_1 = dVar11;
        param_1[3] = dVar9;
        param_1[2] = dVar7;
        param_2[4] = dVar5;
        param_2[1] = dVar12;
        *param_2 = dVar10;
        param_2[3] = dVar8;
        param_2[2] = dVar6;
        goto LAB_00924a10;
      }
      goto LAB_00924a28;
    }
    iVar2 = 0;
    iVar1 = 0;
    if (*param_3 <= *param_4) goto LAB_00924b20;
LAB_00924a54:
    dVar5 = param_3[4];
    dVar12 = param_3[1];
    dVar10 = *param_3;
    dVar8 = param_3[3];
    dVar6 = param_3[2];
    dVar13 = param_4[1];
    dVar11 = *param_4;
    dVar9 = param_4[3];
    dVar7 = param_4[2];
    param_3[4] = param_4[4];
    param_3[1] = dVar13;
    *param_3 = dVar11;
    param_3[3] = dVar9;
    param_3[2] = dVar7;
    param_4[4] = dVar5;
    param_4[1] = dVar12;
    *param_4 = dVar10;
    param_4[3] = dVar8;
    param_4[2] = dVar6;
    if (*param_3 < *param_2) {
      dVar5 = param_2[4];
      dVar12 = param_2[1];
      dVar10 = *param_2;
      dVar8 = param_2[3];
      dVar6 = param_2[2];
      dVar13 = param_3[1];
      dVar11 = *param_3;
      dVar9 = param_3[3];
      dVar7 = param_3[2];
      param_2[4] = param_3[4];
      param_2[1] = dVar13;
      *param_2 = dVar11;
      param_2[3] = dVar9;
      param_2[2] = dVar7;
      param_3[4] = dVar5;
      param_3[1] = dVar12;
      *param_3 = dVar10;
      param_3[3] = dVar8;
      param_3[2] = dVar6;
      if (*param_2 < *param_1) {
        dVar5 = param_1[4];
        dVar12 = param_1[1];
        dVar10 = *param_1;
        dVar8 = param_1[3];
        dVar6 = param_1[2];
        iVar2 = iVar1 + 3;
        dVar13 = param_2[1];
        dVar11 = *param_2;
        dVar9 = param_2[3];
        dVar7 = param_2[2];
        param_1[4] = param_2[4];
        param_1[1] = dVar13;
        *param_1 = dVar11;
        param_1[3] = dVar9;
        param_1[2] = dVar7;
        param_2[4] = dVar5;
        param_2[1] = dVar12;
        *param_2 = dVar10;
        param_2[3] = dVar8;
        param_2[2] = dVar6;
        lVar4 = *(long *)(lVar4 + 0x28);
      }
      else {
        iVar2 = iVar1 + 2;
        lVar4 = *(long *)(lVar4 + 0x28);
      }
      goto joined_r0x00924b14;
    }
    iVar2 = iVar1 + 1;
  }
  else if (dVar5 <= *param_3) {
    dVar5 = param_1[4];
    dVar12 = param_1[1];
    dVar10 = *param_1;
    dVar8 = param_1[3];
    dVar6 = param_1[2];
    dVar13 = param_2[1];
    dVar11 = *param_2;
    dVar9 = param_2[3];
    dVar7 = param_2[2];
    param_1[4] = param_2[4];
    param_1[1] = dVar13;
    *param_1 = dVar11;
    param_1[3] = dVar9;
    param_1[2] = dVar7;
    param_2[4] = dVar5;
    param_2[1] = dVar12;
    *param_2 = dVar10;
    param_2[3] = dVar8;
    param_2[2] = dVar6;
    if (*param_2 <= *param_3) goto LAB_00924a28;
    dVar5 = param_2[4];
    dVar12 = param_2[1];
    dVar10 = *param_2;
    dVar8 = param_2[3];
    dVar6 = param_2[2];
    dVar13 = param_3[1];
    dVar11 = *param_3;
    dVar9 = param_3[3];
    dVar7 = param_3[2];
    param_2[4] = param_3[4];
    param_2[1] = dVar13;
    *param_2 = dVar11;
    param_2[3] = dVar9;
    param_2[2] = dVar7;
    param_3[4] = dVar5;
    param_3[1] = dVar12;
    *param_3 = dVar10;
    param_3[3] = dVar8;
    param_3[2] = dVar6;
LAB_00924a10:
    iVar2 = 2;
    iVar1 = 2;
    if (*param_4 < *param_3) goto LAB_00924a54;
  }
  else {
    dVar5 = param_1[4];
    dVar12 = param_1[1];
    dVar10 = *param_1;
    dVar8 = param_1[3];
    dVar6 = param_1[2];
    dVar13 = param_3[1];
    dVar11 = *param_3;
    dVar9 = param_3[3];
    dVar7 = param_3[2];
    param_1[4] = param_3[4];
    param_1[1] = dVar13;
    *param_1 = dVar11;
    param_1[3] = dVar9;
    param_1[2] = dVar7;
    param_3[4] = dVar5;
    param_3[1] = dVar12;
    *param_3 = dVar10;
    param_3[3] = dVar8;
    param_3[2] = dVar6;
LAB_00924a28:
    iVar2 = 1;
    iVar1 = 1;
    if (*param_4 < *param_3) goto LAB_00924a54;
  }
LAB_00924b20:
  lVar4 = *(long *)(lVar4 + 0x28);
joined_r0x00924b14:
  if (lVar4 != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}


// ==== 00924b58  FUN_00924b58  size=1384

uint FUN_00924b58(double *param_1,double *param_2)

{
  long lVar1;
  double *pdVar2;
  uint uVar3;
  double *pdVar4;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  double *pdVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double local_70;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double local_50;
  double *pdVar5;
  
  lVar9 = tpidr_el0;
  lVar7 = *(long *)(lVar9 + 0x28);
  switch(((long)param_2 - (long)param_1 >> 3) * -0x3333333333333333) {
  case 0:
  case 1:
    break;
  case 2:
    if (param_2[-5] < *param_1) {
LAB_00924bec:
      local_50 = param_1[4];
      dStack_68 = param_1[1];
      local_70 = *param_1;
      dStack_58 = param_1[3];
      dStack_60 = param_1[2];
      dVar15 = param_2[-4];
      dVar14 = param_2[-5];
      dVar21 = param_2[-2];
      dVar13 = param_2[-3];
      param_1[4] = param_2[-1];
      param_1[1] = dVar15;
      *param_1 = dVar14;
      param_1[3] = dVar21;
      param_1[2] = dVar13;
LAB_00924c0c:
      param_2[-1] = local_50;
      param_2[-4] = dStack_68;
      param_2[-5] = local_70;
      param_2[-2] = dStack_58;
      param_2[-3] = dStack_60;
      uVar6 = 1;
      lVar9 = *(long *)(lVar9 + 0x28);
      goto joined_r0x00924c2c;
    }
    break;
  case 3:
    pdVar5 = param_1 + 5;
    dVar13 = *pdVar5;
    pdVar4 = param_2 + -5;
    if (*param_1 <= dVar13) {
      if (*pdVar4 < dVar13) {
        dVar13 = param_1[9];
        dVar19 = param_1[6];
        dVar17 = *pdVar5;
        dVar15 = param_1[8];
        dVar21 = param_1[7];
        dVar20 = param_2[-4];
        dVar18 = *pdVar4;
        dVar16 = param_2[-2];
        dVar14 = param_2[-3];
        param_1[9] = param_2[-1];
        param_1[6] = dVar20;
        *pdVar5 = dVar18;
        param_1[8] = dVar16;
        param_1[7] = dVar14;
        param_2[-1] = dVar13;
        param_2[-4] = dVar19;
        *pdVar4 = dVar17;
        param_2[-2] = dVar15;
        param_2[-3] = dVar21;
        if (param_1[5] < *param_1) {
          dVar13 = param_1[4];
          dVar16 = param_1[1];
          dVar15 = *param_1;
          dVar14 = param_1[3];
          dVar21 = param_1[2];
          param_1[4] = param_1[9];
          param_1[1] = param_1[6];
          *param_1 = *pdVar5;
          param_1[3] = param_1[8];
          param_1[2] = param_1[7];
          param_1[9] = dVar13;
          param_1[6] = dVar16;
          *pdVar5 = dVar15;
          param_1[8] = dVar14;
          param_1[7] = dVar21;
          lVar9 = *(long *)(lVar9 + 0x28);
          goto joined_r0x00924dd8;
        }
      }
    }
    else {
      if (*pdVar4 < dVar13) goto LAB_00924bec;
      dVar13 = param_1[4];
      dVar16 = param_1[1];
      dVar15 = *param_1;
      dVar14 = param_1[3];
      dVar21 = param_1[2];
      param_1[4] = param_1[9];
      param_1[1] = param_1[6];
      *param_1 = *pdVar5;
      param_1[3] = param_1[8];
      param_1[2] = param_1[7];
      param_1[9] = dVar13;
      param_1[6] = dVar16;
      *pdVar5 = dVar15;
      param_1[8] = dVar14;
      param_1[7] = dVar21;
      if (*pdVar4 < param_1[5]) {
        local_50 = param_1[9];
        dStack_68 = param_1[6];
        local_70 = *pdVar5;
        dStack_58 = param_1[8];
        dStack_60 = param_1[7];
        dVar15 = param_2[-4];
        dVar14 = *pdVar4;
        dVar21 = param_2[-2];
        dVar13 = param_2[-3];
        param_1[9] = param_2[-1];
        param_1[6] = dVar15;
        *pdVar5 = dVar14;
        param_1[8] = dVar21;
        param_1[7] = dVar13;
        goto LAB_00924c0c;
      }
    }
    break;
  case 4:
    FUN_009248c0(param_1,param_1 + 5,param_1 + 10,param_2 + -5);
    lVar9 = *(long *)(lVar9 + 0x28);
joined_r0x00924dd8:
    uVar6 = 1;
    goto joined_r0x00924c2c;
  case 5:
    pdVar5 = param_1 + 5;
    pdVar4 = param_1 + 10;
    pdVar2 = param_1 + 0xf;
    FUN_009248c0(param_1,pdVar5,pdVar4,pdVar2);
    pdVar12 = param_2 + -5;
    if (*pdVar12 < param_1[0xf]) {
      dVar13 = param_1[0x13];
      dVar19 = param_1[0x10];
      dVar17 = *pdVar2;
      dVar15 = param_1[0x12];
      dVar21 = param_1[0x11];
      dVar20 = param_2[-4];
      dVar18 = *pdVar12;
      dVar16 = param_2[-2];
      dVar14 = param_2[-3];
      param_1[0x13] = param_2[-1];
      param_1[0x10] = dVar20;
      *pdVar2 = dVar18;
      param_1[0x12] = dVar16;
      param_1[0x11] = dVar14;
      param_2[-1] = dVar13;
      param_2[-4] = dVar19;
      *pdVar12 = dVar17;
      param_2[-2] = dVar15;
      param_2[-3] = dVar21;
      if (*pdVar2 < *pdVar4) {
        dVar13 = param_1[0xe];
        dVar16 = param_1[0xb];
        dVar15 = *pdVar4;
        dVar14 = param_1[0xd];
        dVar21 = param_1[0xc];
        param_1[0xe] = param_1[0x13];
        param_1[0xb] = param_1[0x10];
        *pdVar4 = *pdVar2;
        param_1[0xd] = param_1[0x12];
        param_1[0xc] = param_1[0x11];
        param_1[0x13] = dVar13;
        param_1[0x10] = dVar16;
        *pdVar2 = dVar15;
        param_1[0x12] = dVar14;
        param_1[0x11] = dVar21;
        if (*pdVar4 < *pdVar5) {
          dVar13 = param_1[9];
          dVar16 = param_1[6];
          dVar15 = *pdVar5;
          dVar14 = param_1[8];
          dVar21 = param_1[7];
          param_1[9] = param_1[0xe];
          param_1[6] = param_1[0xb];
          *pdVar5 = *pdVar4;
          param_1[8] = param_1[0xd];
          param_1[7] = param_1[0xc];
          param_1[0xe] = dVar13;
          param_1[0xb] = dVar16;
          *pdVar4 = dVar15;
          param_1[0xd] = dVar14;
          param_1[0xc] = dVar21;
          if (param_1[5] < *param_1) {
            dVar13 = param_1[4];
            dVar16 = param_1[1];
            dVar15 = *param_1;
            dVar14 = param_1[3];
            dVar21 = param_1[2];
            param_1[4] = param_1[9];
            param_1[1] = param_1[6];
            *param_1 = *pdVar5;
            param_1[3] = param_1[8];
            param_1[2] = param_1[7];
            param_1[9] = dVar13;
            param_1[6] = dVar16;
            *pdVar5 = dVar15;
            param_1[8] = dVar14;
            param_1[7] = dVar21;
            uVar6 = 1;
            lVar9 = *(long *)(lVar9 + 0x28);
            goto joined_r0x00924c2c;
          }
        }
      }
    }
    break;
  default:
    pdVar5 = param_1 + 10;
    dVar13 = *pdVar5;
    pdVar4 = param_1 + 5;
    dVar21 = *pdVar4;
    if (*param_1 <= dVar21) {
      if (dVar13 < dVar21) {
        dVar13 = param_1[9];
        dVar16 = param_1[6];
        dVar15 = *pdVar4;
        dVar14 = param_1[8];
        dVar21 = param_1[7];
        param_1[9] = param_1[0xe];
        param_1[6] = param_1[0xb];
        *pdVar4 = *pdVar5;
        param_1[8] = param_1[0xd];
        param_1[7] = param_1[0xc];
        param_1[0xe] = dVar13;
        param_1[0xb] = dVar16;
        *pdVar5 = dVar15;
        param_1[0xd] = dVar14;
        param_1[0xc] = dVar21;
        if (*pdVar4 < *param_1) {
          dVar13 = param_1[4];
          dVar16 = param_1[1];
          dVar15 = *param_1;
          dVar14 = param_1[3];
          dVar21 = param_1[2];
          param_1[4] = param_1[9];
          param_1[1] = param_1[6];
          *param_1 = *pdVar4;
          param_1[3] = param_1[8];
          param_1[2] = param_1[7];
          param_1[9] = dVar13;
          param_1[6] = dVar16;
          *pdVar4 = dVar15;
          param_1[8] = dVar14;
          param_1[7] = dVar21;
        }
      }
    }
    else {
      if (dVar21 <= dVar13) {
        dVar21 = param_1[4];
        dVar17 = param_1[1];
        dVar16 = *param_1;
        dVar15 = param_1[3];
        dVar14 = param_1[2];
        param_1[4] = param_1[9];
        param_1[1] = param_1[6];
        *param_1 = *pdVar4;
        param_1[3] = param_1[8];
        param_1[2] = param_1[7];
        param_1[9] = dVar21;
        param_1[6] = dVar17;
        *pdVar4 = dVar16;
        param_1[8] = dVar15;
        param_1[7] = dVar14;
        if (param_1[5] <= dVar13) goto LAB_00924fe8;
        local_50 = param_1[9];
        dStack_68 = param_1[6];
        local_70 = *pdVar4;
        dStack_58 = param_1[8];
        dStack_60 = param_1[7];
        param_1[9] = param_1[0xe];
        param_1[6] = param_1[0xb];
        *pdVar4 = *pdVar5;
        param_1[8] = param_1[0xd];
        param_1[7] = param_1[0xc];
      }
      else {
        local_50 = param_1[4];
        dStack_68 = param_1[1];
        local_70 = *param_1;
        dStack_58 = param_1[3];
        dStack_60 = param_1[2];
        param_1[4] = param_1[0xe];
        param_1[1] = param_1[0xb];
        *param_1 = *pdVar5;
        param_1[3] = param_1[0xd];
        param_1[2] = param_1[0xc];
      }
      param_1[0xe] = local_50;
      param_1[0xb] = dStack_68;
      *pdVar5 = local_70;
      param_1[0xd] = dStack_58;
      param_1[0xc] = dStack_60;
    }
LAB_00924fe8:
    if (param_1 + 0xf != param_2) {
      lVar8 = 0;
      iVar10 = 0;
      pdVar4 = pdVar5;
      pdVar2 = param_1 + 0xf;
      do {
        pdVar5 = pdVar2;
        dVar13 = *pdVar5;
        if (dVar13 < *pdVar4) {
          dVar14 = pdVar5[4];
          dVar21 = pdVar5[3];
          dVar16 = pdVar5[2];
          dVar15 = pdVar5[1];
          lVar1 = lVar8;
          do {
            lVar11 = lVar1;
            *(undefined8 *)((long)param_1 + lVar11 + 0x80) =
                 *(undefined8 *)((long)param_1 + lVar11 + 0x58);
            *(undefined8 *)((long)param_1 + lVar11 + 0x78) =
                 *(undefined8 *)((long)param_1 + lVar11 + 0x50);
            *(undefined8 *)((long)param_1 + lVar11 + 0x90) =
                 *(undefined8 *)((long)param_1 + lVar11 + 0x68);
            *(undefined8 *)((long)param_1 + lVar11 + 0x88) =
                 *(undefined8 *)((long)param_1 + lVar11 + 0x60);
            *(undefined8 *)((long)param_1 + lVar11 + 0x98) =
                 *(undefined8 *)((long)param_1 + lVar11 + 0x70);
            pdVar4 = param_1;
            if (lVar11 == -0x50) goto LAB_00925004;
            lVar1 = lVar11 + -0x28;
          } while (dVar13 < *(double *)((long)param_1 + lVar11 + 0x28));
          pdVar4 = (double *)((long)param_1 + lVar11 + 0x50);
LAB_00925004:
          *pdVar4 = dVar13;
          iVar10 = iVar10 + 1;
          pdVar4[4] = dVar14;
          pdVar4[3] = dVar21;
          pdVar4[2] = dVar16;
          pdVar4[1] = dVar15;
          if (iVar10 == 8) {
            uVar6 = 0;
            uVar3 = (uint)(pdVar5 + 5 == param_2);
            goto LAB_009250a8;
          }
        }
        lVar8 = lVar8 + 0x28;
        pdVar4 = pdVar5;
        pdVar2 = pdVar5 + 5;
      } while (pdVar5 + 5 != param_2);
    }
    uVar3 = (uint)pdVar5;
    uVar6 = 1;
LAB_009250a8:
    uVar6 = uVar6 | uVar3;
    lVar9 = *(long *)(lVar9 + 0x28);
    goto joined_r0x00924c2c;
  }
  uVar6 = 1;
  lVar9 = *(long *)(lVar9 + 0x28);
joined_r0x00924c2c:
  if (lVar9 != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6 & 1;
}


// ==== 00925100  FUN_00925100  size=164

void FUN_00925100(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 local_40;
  long *local_38;
  
  puVar1 = PTR_DAT_0199ac50;
  *(undefined4 *)(param_1 + 1) = param_5;
  *param_1 = (long)(puVar1 + 0x10);
  lVar3 = FUN_0068b3fc(0x50);
  local_40 = *param_2;
  local_38 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
                    /* try { // try from 0092514c to 0092515b has its CatchHandler @ 009251a4 */
  FUN_0092bba8(lVar3,&local_40,param_3,param_4);
  plVar2 = local_38;
  param_1[2] = lVar3;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  return;
}


// ==== 009251e8  FUN_009251e8  size=36

void FUN_009251e8(long *param_1)

{
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_0199ac50 + 0x10);
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 != 0) {
    FUN_0092bfa0();
    return;
  }
  return;
}


// ==== 0092520c  FUN_0092520c  size=52

void FUN_0092520c(long *param_1)

{
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_0199ac50 + 0x10);
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 != 0) {
    FUN_0092bfa0();
  }
  free(param_1);
  return;
}


// ==== 00925240  FUN_00925240  size=24

void FUN_00925240(long *param_1,undefined8 param_2,undefined4 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00925254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))(param_1,param_2,0,0,param_3);
  return;
}


// ==== 00925258  FUN_00925258  size=768

void FUN_00925258(long *param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 uint param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *__s;
  void *pvVar3;
  uint uVar4;
  undefined4 *puVar5;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  void *pvVar14;
  size_t __n;
  ulong uVar15;
  undefined8 uVar16;
  void *local_c0;
  void *local_b8;
  void *local_b0;
  undefined4 *local_a8;
  undefined4 *local_a0;
  undefined4 *local_98;
  void *local_90;
  void *local_88;
  void *local_78;
  void *local_70;
  undefined4 *puVar6;
  
  FUN_009255ec(&local_90,*(undefined8 *)(param_2 + 0x10),param_3 + 0x28);
  uVar4 = param_6;
  if (param_6 < 0x15) {
    uVar4 = 0x14;
  }
  uVar15 = (ulong)uVar4;
                    /* try { // try from 009252a8 to 009252af has its CatchHandler @ 00925570 */
  puVar2 = (undefined4 *)FUN_0068b3fc(uVar15 * 4);
  uVar8 = uVar15 * 4 - 4;
  puVar1 = puVar2 + uVar15;
  puVar5 = puVar2;
  if (uVar8 < 0x1c) {
LAB_0092530c:
    do {
      puVar6 = puVar5 + 1;
      *puVar5 = 0x7f7fffff;
      puVar5 = puVar6;
    } while (puVar1 != puVar6);
  }
  else {
    uVar8 = (uVar8 >> 2) + 1;
    uVar11 = uVar8 & 0x7ffffffffffffff8;
    puVar9 = (undefined8 *)(puVar2 + 4);
    puVar5 = puVar2 + uVar11;
    uVar12 = uVar11;
    do {
      puVar9[-1] = 0x7f7fffff7f7fffff;
      puVar9[-2] = 0x7f7fffff7f7fffff;
      puVar9[1] = 0x7f7fffff7f7fffff;
      *puVar9 = 0x7f7fffff7f7fffff;
      uVar12 = uVar12 - 8;
      puVar9 = puVar9 + 4;
    } while (uVar12 != 0);
    if (uVar8 != uVar11) goto LAB_0092530c;
  }
  __n = uVar15 * 0x10;
  local_a8 = puVar2;
  local_a0 = puVar1;
  local_98 = puVar1;
                    /* try { // try from 00925320 to 00925327 has its CatchHandler @ 00925560 */
  __s = (void *)FUN_0068b3fc(__n);
  local_b0 = (void *)((long)__s + uVar15 * 0x10);
  pvVar14 = (void *)(__n + (long)__s);
  local_c0 = __s;
  pvVar3 = memset(__s,0,__n);
  lVar7 = (long)local_88 - (long)local_90;
  local_b8 = pvVar14;
  if (lVar7 == -8) {
LAB_00925538:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4(pvVar3);
  }
  pvVar3 = (void *)**(undefined8 **)(param_2 + 0x10);
  if (((((local_90 == (void *)0x0) && (lVar7 != 0)) ||
       (lVar10 = (long)local_70 - (long)local_78, lVar10 == -0x10)) ||
      ((local_78 == (void *)0x0 && (lVar10 != 0)))) ||
     (((long)puVar1 - (long)puVar2 == -4 || ((long)pvVar14 - (long)__s == -0x10))))
  goto LAB_00925538;
                    /* try { // try from 009253ac to 00925463 has its CatchHandler @ 00925580 */
  pvVar3 = (void *)FUN_00925be8(pvVar3,(*(undefined8 **)(param_2 + 0x10))[1],lVar7 >> 3,local_90,
                                lVar10 >> 4,local_78,(long)puVar1 - (long)puVar2 >> 2,puVar2,
                                (long)pvVar14 - (long)__s >> 4,__s);
  uVar15 = (ulong)pvVar3 & 0xffffffff;
  uVar8 = (long)local_a0 - (long)local_a8 >> 2;
  if (uVar8 < uVar15) {
    pvVar3 = (void *)FUN_006f596c(&local_a8,uVar15 - uVar8);
  }
  else if (uVar15 < uVar8) {
    local_a0 = local_a8 + uVar15;
  }
  uVar8 = (long)local_b8 - (long)local_c0 >> 4;
  if (uVar8 < uVar15) {
    pvVar3 = (void *)FUN_00790230(&local_c0,uVar15 - uVar8);
  }
  else if (uVar15 < uVar8) {
    local_b8 = (void *)((long)local_c0 + uVar15 * 0x10);
  }
  pvVar14 = local_c0;
  if (*(int *)(param_2 + 8) == 0) {
    if ((ulong)((long)local_b8 - (long)local_c0 >> 4) <= (ulong)param_6) {
      *param_1 = (long)local_c0;
      param_1[1] = (long)local_b8;
      param_1[2] = (long)local_b0;
      goto joined_r0x00925530;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (param_6 != 0) {
      lVar13 = (ulong)param_6 * 0x10;
                    /* try { // try from 00925490 to 00925497 has its CatchHandler @ 00925558 */
      lVar10 = FUN_0068b3fc(lVar13);
      lVar7 = 0;
      *param_1 = lVar10;
      param_1[1] = lVar10;
      param_1[2] = lVar10 + lVar13;
      do {
        uVar16 = *(undefined8 *)((long)pvVar14 + lVar7);
        ((undefined8 *)(lVar10 + lVar7))[1] = ((undefined8 *)((long)pvVar14 + lVar7))[1];
        *(undefined8 *)(lVar10 + lVar7) = uVar16;
        lVar7 = lVar7 + 0x10;
      } while (lVar13 - lVar7 != 0);
      param_1[1] = lVar10 + lVar7;
    }
  }
  else {
    if (*(int *)(param_2 + 8) != 1) {
                    /* try { // try from 0092553c to 00925557 has its CatchHandler @ 0092555c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Un-handled submapListLogic!",0x1b);
    }
    lVar7 = (long)local_b8 - (long)local_c0;
    if ((lVar7 == -0x10) ||
       ((pvVar3 = *(void **)(*(long *)(param_2 + 0x10) + 8), local_c0 == (void *)0x0 && (lVar7 != 0)
        ))) goto LAB_00925538;
    FUN_009267d4(param_1,pvVar3,lVar7 >> 4,local_c0,param_4,param_5,param_6);
    pvVar14 = local_c0;
  }
  if (pvVar14 != (void *)0x0) {
    local_b8 = pvVar14;
    free(pvVar14);
  }
joined_r0x00925530:
  if (local_a8 != (undefined4 *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
  }
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  return;
}


// ==== 00925be8  FUN_00925be8  size=2528

ulong FUN_00925be8(long *param_1,long *param_2,ulong param_3,long param_4,ulong param_5,long param_6
                  ,ulong param_7,float *param_8,ulong param_9,ulong *param_10)

{
  long *plVar1;
  ulong *puVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  float *pfVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  undefined *puVar9;
  long *plVar10;
  undefined8 *puVar11;
  bool bVar12;
  int iVar13;
  long lVar14;
  void *pvVar15;
  char *pcVar16;
  ulong *puVar17;
  ulong uVar18;
  long lVar19;
  float *pfVar20;
  ulong *puVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  short *psVar25;
  ulong uVar26;
  ulong uVar27;
  undefined8 *puVar28;
  long lVar29;
  ulong *puVar30;
  float fVar31;
  float fVar32;
  ulong uVar33;
  long *local_138;
  long *local_130;
  long *local_120;
  ulong local_118;
  char *local_110;
  char *local_108;
  undefined8 *local_f8;
  undefined8 *local_f0;
  void *local_e0;
  void *local_d8;
  undefined1 auStack_c0 [8];
  int local_b8;
  ulong *local_b0;
  ulong *local_a8;
  undefined1 auStack_98 [8];
  ulong local_90;
  ulong uStack_88;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  if (param_1 == (long *)0x0) {
    pcVar16 = "(loaderEnum) != nullptr";
LAB_00926520:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,pcVar16,&DAT_0040e0d9,0);
  }
  if (param_2 == (long *)0x0) {
    pcVar16 = "(loader) != nullptr";
    goto LAB_00926520;
  }
  if (param_5 != param_3) {
    local_120 = (long *)0x3cf92e;
    local_110 = "queryMetas.size()";
    pcVar16 = "queryDescriptors.size() == queryMetas.size()";
    local_118 = param_5;
    local_108 = (char *)param_3;
LAB_0092657c:
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4(pcVar16,&local_120,&DAT_0040e0d9,0);
  }
  if (param_7 != param_9) {
    pcVar16 = "distances.size() == neighbors.size()";
    local_120 = (long *)0x3d0133;
    local_110 = "neighbors.size()";
    local_108 = (char *)param_9;
    local_118 = param_7;
    goto LAB_0092657c;
  }
  (**(code **)(*param_1 + 0x38))(&local_120);
  plVar10 = local_120;
  local_120 = (long *)0x0;
                    /* try { // try from 00925c64 to 00925c6f has its CatchHandler @ 009265dc */
  FUN_00922d50(auStack_c0,plVar10);
  plVar4 = local_120;
  if ((plVar10 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), plVar4 = local_120, lVar14 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    plVar4 = local_120;
  }
  local_120 = plVar4;
  uVar24 = local_118;
  if ((plVar4 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), uVar24 = local_118, lVar14 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    uVar24 = local_118;
  }
  if (local_b8 != 0) {
    if ((PTR_PTR_0199ac40[0x10] & 0xf) != 0) {
                    /* try { // try from 00925cb8 to 00925cd3 has its CatchHandler @ 009265d4 */
      FUN_006e48d0(PTR_PTR_0199ac40,1,"Failed to enumerate reloc DC: {}",0x20);
    }
    uVar27 = 0;
    goto joined_r0x00925cdc;
  }
  local_118 = param_7 & 0xffffffff;
  if ((int)param_7 == 0) {
    local_120 = (long *)0x37a709;
    local_110 = "0";
    local_108 = (char *)0x0;
                    /* try { // try from 009265a8 to 009265c3 has its CatchHandler @ 009267b8 */
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("maxSubmaps > 0",&local_120,&DAT_0040e0d9,0);
  }
  uVar27 = (long)local_a8 - (long)local_b0 >> 4;
  if (uVar27 < local_118) {
    local_118 = uVar24;
    if ((PTR_PTR_0199ac40[0x10] & 0xe) != 0) {
                    /* try { // try from 00925d88 to 00925da3 has its CatchHandler @ 009265d0 */
      FUN_006e3cf4(PTR_PTR_0199ac40,2,
                   "Requested to extract top {} submaps but we only have {} in disk.",0x40);
      uVar27 = (long)local_a8 - (long)local_b0 >> 4;
    }
    uVar24 = uVar27 & 0xffffffff;
    if (((param_7 < uVar24) || ((param_8 == (float *)0x0 && (uVar24 != 0)))) ||
       ((param_7 = uVar24, param_10 == (ulong *)0x0 && (uVar24 != 0)))) {
LAB_00925dcc:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
  }
  else {
    uVar27 = param_7 & 0xffffffff;
    local_118 = uVar24;
  }
  lVar14 = param_7 * 4;
  if (0 < lVar14) {
    uVar18 = param_7 & 0x3fffffffffffffff;
    uVar24 = (uVar18 - (uVar18 != 0)) + 1;
    pfVar20 = param_8;
    if (7 < uVar24) {
      uVar23 = uVar24 & 0xfffffffffffffff8;
      pfVar20 = param_8 + 4;
      uVar18 = uVar18 - uVar23;
      uVar22 = uVar23;
      do {
        pfVar20[-2] = 3.4028235e+38;
        pfVar20[-1] = 3.4028235e+38;
        pfVar20[-4] = 3.4028235e+38;
        pfVar20[-3] = 3.4028235e+38;
        pfVar20[2] = 3.4028235e+38;
        pfVar20[3] = 3.4028235e+38;
        pfVar20[0] = 3.4028235e+38;
        pfVar20[1] = 3.4028235e+38;
        uVar22 = uVar22 - 8;
        pfVar20 = pfVar20 + 8;
      } while (uVar22 != 0);
      pfVar20 = param_8 + uVar23;
      if (uVar24 == uVar23) goto LAB_00925e58;
    }
    lVar19 = uVar18 + 1;
    do {
      lVar19 = lVar19 + -1;
      *pfVar20 = 3.4028235e+38;
      pfVar20 = pfVar20 + 1;
    } while (1 < lVar19);
  }
LAB_00925e58:
  puVar9 = PTR_PTR_0199ac40;
  if (local_b0 != local_a8) {
    lVar19 = (long)(param_7 << 2) >> 2;
    uVar18 = lVar19 - 2;
    uVar22 = lVar19 - 1;
    uVar24 = uVar22;
    if (-1 < (long)uVar18) {
      uVar24 = uVar18;
    }
    uVar24 = (long)uVar24 >> 1;
    pfVar20 = param_8 + (param_7 - 1);
    puVar21 = param_10 + param_7 * 2 + -2;
    puVar30 = param_10 + uVar24 * 2;
    puVar17 = local_b0;
    do {
                    /* try { // try from 00925f18 to 00925f27 has its CatchHandler @ 00926658 */
      (**(code **)(*param_2 + 0x90))(&local_138,param_2);
      plVar10 = local_138;
      local_138 = (long *)0x0;
                    /* try { // try from 00925f30 to 00925f3b has its CatchHandler @ 0092665c */
      FUN_0092c098(&local_120,plVar10);
      plVar4 = local_138;
      if ((plVar10 != (long *)0x0) &&
         (lVar19 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), plVar4 = local_138, lVar19 == 0)) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        plVar4 = local_138;
      }
      local_138 = plVar4;
      if ((plVar4 != (long *)0x0) &&
         (lVar19 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar19 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
      }
      if ((int)local_118 == 0) {
                    /* try { // try from 00925fd0 to 00925fe3 has its CatchHandler @ 00926634 */
        FUN_00ac267c(&local_138,&local_110,0,0);
        plVar10 = local_130;
        fVar32 = 3.4028235e+38;
        for (plVar4 = local_138; plVar4 != plVar10; plVar4 = plVar4 + 0xc) {
          if (plVar4[8] != 0) {
            if (param_3 == 0) {
              lVar19 = 9;
              do {
                if ((((puVar9[0x10] & 0xe) != 0) && ((DAT_019be9b8 & 1) == 0)) &&
                   (iVar13 = FUN_0192134c(&DAT_019be9b8), iVar13 != 0)) {
                  DAT_019be9a8 = 1;
                  FUN_01921464(&DAT_019be9b8);
                    /* try { // try from 00926268 to 0092627f has its CatchHandler @ 009265c8 */
                  FUN_0092b9f8(puVar9,2,
                               "PBR descriptor of type {} found on disk but not present in query.",
                               0x41,plVar4[lVar19]);
                }
                uVar18 = lVar19 - 8;
                lVar19 = lVar19 + 1;
              } while (uVar18 < (ulong)plVar4[8]);
            }
            else {
              uVar18 = 0;
              do {
                plVar1 = plVar4 + uVar18 + 9;
                lVar19 = 0;
                lVar29 = param_3 << 3;
                psVar25 = (short *)(param_4 + 4);
                do {
                  fVar31 = fVar32;
                  if (((psVar25[1] == *(short *)((long)plVar1 + 6)) &&
                      (*psVar25 == *(short *)((long)plVar1 + 4))) &&
                     ((psVar25[-2] == (short)*plVar1 &&
                      (psVar25[-1] == *(short *)((long)plVar1 + 2))))) {
                    if (lVar29 != 0) {
                      if (param_6 == 0) goto LAB_0092611c;
                      uVar23 = plVar4[uVar18 * 3 + 2];
                      uVar26 = (plVar4 + uVar18 * 3 + 2)[1] - uVar23;
                      if ((uVar26 == 0xfffffffffffffffc) || ((uVar23 == 0 && (uVar26 != 0))))
                      goto LAB_00925dcc;
                      uStack_88 = uVar26 >> 2 & 0xffffffff;
                    /* try { // try from 0092610c to 00926113 has its CatchHandler @ 009266b0 */
                      local_90 = uVar23;
                      fVar31 = (float)FUN_0092696c(*(undefined4 *)(DAT_019be9b0 + 0x10),
                                                   param_6 + lVar19 * 2,&local_90);
                      if (fVar32 <= fVar31) {
                        fVar31 = fVar32;
                      }
                      goto LAB_0092611c;
                    }
                    break;
                  }
                  lVar19 = lVar19 + 8;
                  lVar29 = lVar29 + -8;
                  psVar25 = psVar25 + 4;
                } while (lVar29 != 0);
                if ((((puVar9[0x10] & 0xe) != 0) && ((DAT_019be9b8 & 1) == 0)) &&
                   (iVar13 = FUN_0192134c(&DAT_019be9b8), iVar13 != 0)) {
                  DAT_019be9a8 = 1;
                  FUN_01921464(&DAT_019be9b8);
                    /* try { // try from 009261f8 to 0092620f has its CatchHandler @ 009265cc */
                  FUN_0092b9f8(puVar9,2,
                               "PBR descriptor of type {} found on disk but not present in query.",
                               0x41,*plVar1);
                }
LAB_0092611c:
                fVar32 = fVar31;
                uVar18 = uVar18 + 1;
              } while (uVar18 < (ulong)plVar4[8]);
            }
          }
        }
        fVar31 = *param_8;
        if (fVar32 < fVar31) {
          if (lVar14 < 5) {
            *pfVar20 = fVar32;
            uVar18 = *puVar17;
            param_10[param_7 * 2 + -1] = puVar17[1];
            *puVar21 = uVar18;
          }
          else {
            *param_8 = *pfVar20;
            *pfVar20 = fVar31;
            uStack_88 = param_10[1];
            local_90 = *param_10;
            uVar18 = *puVar21;
            param_10[1] = param_10[param_7 * 2 + -1];
            *param_10 = uVar18;
            param_10[param_7 * 2 + -1] = uStack_88;
            *puVar21 = local_90;
                    /* try { // try from 00926044 to 00926063 has its CatchHandler @ 009265d8 */
            FUN_0092c168(param_8,param_10,pfVar20,puVar21,auStack_98,
                         (param_7 & 0x3fffffffffffffff) - 1,param_8,param_10);
            *pfVar20 = fVar32;
            uVar18 = *puVar17;
            param_10[param_7 * 2 + -1] = puVar17[1];
            *puVar21 = uVar18;
            fVar31 = param_8[uVar24];
            fVar32 = *pfVar20;
            uVar18 = param_10[param_7 * 2 + -2];
            uVar23 = param_10[param_7 * 2 + -1];
            if (fVar32 <= fVar31) {
              if (fVar31 <= fVar32) {
                bVar12 = puVar30[1] < uVar23;
                if (*puVar30 != uVar18) {
                  bVar12 = *puVar30 < uVar18;
                }
                if (bVar12) goto LAB_00926090;
              }
            }
            else {
LAB_00926090:
              *pfVar20 = fVar31;
              uVar26 = *puVar30;
              param_10[param_7 * 2 + -1] = puVar30[1];
              *puVar21 = uVar26;
              uVar26 = uVar24;
              pfVar6 = param_8 + uVar24;
              puVar7 = puVar30;
              uVar33 = uVar22;
              while (uVar5 = uVar26, 2 < uVar33) {
                uVar26 = uVar5;
                if (-1 < (long)(uVar5 - 1)) {
                  uVar26 = uVar5 - 1;
                }
                uVar26 = (long)uVar26 >> 1;
                fVar31 = param_8[uVar26];
                puVar2 = param_10 + uVar26 * 2;
                if (fVar32 <= fVar31) {
                  if (fVar32 < fVar31) break;
                  bVar12 = puVar2[1] < uVar23;
                  if (*puVar2 != uVar18) {
                    bVar12 = *puVar2 < uVar18;
                  }
                  if (!bVar12) break;
                }
                *pfVar6 = fVar31;
                uVar33 = *puVar2;
                puVar7[1] = puVar2[1];
                *puVar7 = uVar33;
                pfVar6 = param_8 + uVar26;
                puVar7 = puVar2;
                uVar33 = uVar5;
              }
              *pfVar6 = fVar32;
              *puVar7 = uVar18;
              puVar7[1] = uVar23;
            }
          }
        }
        plVar10 = local_138;
        plVar4 = local_130;
        if (local_138 != (long *)0x0) {
          while (plVar4 != plVar10) {
            lVar19 = plVar4[-4];
            plVar4[-1] = 0;
            if (lVar19 != 0) {
              lVar29 = lVar19 * 0x18;
              do {
                pvVar15 = *(void **)((long)plVar4 + lVar29 + -0x68);
                if (pvVar15 != (void *)0x0) {
                  *(void **)((long)plVar4 + lVar29 + -0x60) = pvVar15;
                  free(pvVar15);
                }
                lVar19 = lVar19 + -1;
                lVar29 = lVar29 + -0x18;
              } while (lVar19 != 0);
            }
            plVar4[-4] = 0;
            plVar4 = plVar4 + -0xc;
          }
          local_130 = plVar10;
          free(local_138);
        }
      }
      else if ((puVar9[0x10] & 0xf) != 0) {
                    /* try { // try from 00925fb4 to 00925fcb has its CatchHandler @ 00926644 */
        FUN_0073cc48(puVar9,1,"Failed to load reloc DC for L1 {}. Status: {}",0x2d,*puVar17,
                     puVar17[1]);
      }
      if (local_e0 != (void *)0x0) {
        local_d8 = local_e0;
        free(local_e0);
      }
      puVar11 = local_f8;
      puVar28 = local_f0;
      if (local_f8 != (undefined8 *)0x0) {
        while (puVar8 = puVar28, puVar8 != puVar11) {
          puVar28 = puVar8 + -4;
          pvVar15 = (void *)*puVar28;
          if (pvVar15 != (void *)0x0) {
            puVar8[-3] = pvVar15;
            free(pvVar15);
          }
        }
        local_f0 = puVar11;
        free(local_f8);
      }
      if (local_110 != (char *)0x0) {
        local_108 = local_110;
        free(local_110);
      }
      puVar17 = puVar17 + 2;
    } while (puVar17 != local_a8);
  }
  if (4 < lVar14) {
    lVar19 = 0;
    pfVar20 = param_8 + param_7;
    lVar14 = param_7 - 1;
    puVar17 = param_10 + param_7 * 2;
    puVar30 = param_10 + lVar14 * 2;
    do {
      puVar17 = puVar17 + -2;
      pfVar20 = pfVar20 + -1;
      fVar32 = *param_8;
      *param_8 = param_8[lVar14 + lVar19];
      param_8[lVar14 + lVar19] = fVar32;
      uStack_88 = param_10[1];
      local_90 = *param_10;
      uVar24 = *puVar30;
      param_10[1] = puVar30[1];
      *param_10 = uVar24;
      puVar30[1] = uStack_88;
      *puVar30 = local_90;
                    /* try { // try from 009264bc to 009264db has its CatchHandler @ 00926654 */
      FUN_0092c168(param_8,param_10,pfVar20,puVar17,&local_120,
                   (param_7 & 0x3fffffffffffffff) + lVar19 + -1,param_8,param_10);
      lVar19 = lVar19 + -1;
      puVar30 = puVar30 + -2;
    } while (2 < (long)((param_7 & 0x3fffffffffffffff) + lVar19 + 1));
  }
joined_r0x00925cdc:
  if (local_b0 != (ulong *)0x0) {
    free(local_b0);
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return uVar27 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009267d4  FUN_009267d4  size=328

void FUN_009267d4(ulong *param_1,undefined8 param_2,long param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,uint param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined8 *local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  
  if (param_3 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    auVar4 = FUN_0170a1e0(param_3,param_4,param_5,param_6);
    uVar3 = (ulong)param_7;
    FUN_00bdc878(&local_58,0x7f7fffff,param_2,auVar4._0_8_,auVar4._8_8_,uVar3);
    local_70 = (undefined8 *)0x0;
    puStack_68 = (undefined8 *)0x0;
    local_60 = (undefined8 *)0x0;
    if (param_7 == 0) {
      if (local_58 != local_50) goto LAB_00926860;
    }
    else {
                    /* try { // try from 00926844 to 00926847 has its CatchHandler @ 0092691c */
      puStack_68 = (undefined8 *)FUN_0068b3fc(uVar3 << 4);
      local_60 = puStack_68 + uVar3 * 2;
      if (local_58 != local_50) {
LAB_00926860:
        uStack_38 = local_58[1];
        local_40 = *local_58;
        puVar1 = local_58;
        local_70 = puStack_68;
        if (local_60 <= puStack_68) goto LAB_00926888;
        do {
          puStack_68[1] = uStack_38;
          *puStack_68 = local_40;
          puVar2 = puVar1;
          puStack_68 = puStack_68 + 2;
          while( true ) {
            if (local_50 + -8 == puVar2) {
              param_1[1] = (ulong)puStack_68;
              *param_1 = (ulong)local_70;
              param_1[2] = (ulong)local_60;
              if (local_58 == (undefined8 *)0x0) {
                return;
              }
              goto LAB_00926900;
            }
            puVar1 = puVar2 + 8;
            uStack_38 = puVar2[9];
            local_40 = *puVar1;
            if (puStack_68 < local_60) break;
LAB_00926888:
                    /* try { // try from 00926888 to 00926893 has its CatchHandler @ 0092692c */
            FUN_00732258(&local_70,&local_40);
            puVar2 = puVar1;
          }
        } while( true );
      }
    }
    param_1[1] = (ulong)puStack_68;
    *param_1 = (ulong)puStack_68;
    param_1[2] = (ulong)local_60;
    local_70 = puStack_68;
    if (local_58 != (undefined8 *)0x0) {
LAB_00926900:
      free(local_58);
    }
  }
  return;
}


// ==== 0092696c  FUN_0092696c  size=28

void FUN_0092696c(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00926984. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00926988 + (ulong)(byte)(&DAT_00437570)[param_1] * 4))();
  return;
}


// ==== 00926d3c  FUN_00926d3c  size=300

void FUN_00926d3c(undefined8 param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  ulong uVar2;
  ulong local_60;
  long local_58;
  ulong local_50;
  long local_48;
  int local_40 [2];
  undefined1 auStack_38 [8];
  ulong local_30;
  long lStack_28;
  ulong local_18;
  
  local_40[0] = 0;
                    /* try { // try from 00926d5c to 00926d63 has its CatchHandler @ 00926f14 */
  (**(code **)(*param_2 + 0x10))(&local_18);
                    /* try { // try from 00926d64 to 00926d73 has its CatchHandler @ 00926ee4 */
  FUN_006b4284(&local_30,&local_18,local_40);
  local_58 = lStack_28;
  local_60 = local_30;
  local_30 = 0;
  lStack_28 = 0;
  plVar1 = (long *)(local_18 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar2 = local_18 & 3, local_18 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  if (local_40[0] == 1) {
    FUN_018f5594(auStack_38);
  }
                    /* try { // try from 00926db0 to 00926dbf has its CatchHandler @ 00926ea8 */
  FUN_009271bc(&local_50,&local_60,param_3);
                    /* try { // try from 00926dc0 to 00926dcf has its CatchHandler @ 00926e68 */
  FUN_00929f68(param_1,&local_50,&local_30);
  if (local_48 != 0) {
    FUN_00fd90b4();
    local_48 = 0;
  }
  plVar1 = (long *)(local_50 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar2 = local_50 & 3, local_50 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  if (local_58 != 0) {
    FUN_00fd90b4();
    local_58 = 0;
  }
  plVar1 = (long *)(local_60 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar2 = local_60 & 3, local_60 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
    return;
  }
  return;
}


// ==== 00926f40  FUN_00926f40  size=156

uint FUN_00926f40(long *param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  uint uVar1;
  long lVar2;
  long local_68;
  long lStack_60;
  long local_58;
  long lStack_50;
  long local_48;
  long lStack_40;
  void *local_38;
  void *local_30;
  
  lStack_60 = param_3 + param_2 * 0x18;
  local_68 = param_3;
  local_58 = lStack_60;
  lStack_50 = param_3;
  local_48 = lStack_60;
  lStack_40 = param_3;
  FUN_0092b8a4(&local_38,&lStack_50,&local_68);
  lVar2 = (long)local_30 - (long)local_38;
  if ((lVar2 != -0x10) && ((local_38 != (void *)0x0 || (lVar2 == 0)))) {
                    /* try { // try from 00926fa0 to 00926faf has its CatchHandler @ 00926fdc */
    uVar1 = (**(code **)(*param_1 + 0x18))(param_1,lVar2 >> 4,local_38,param_4,param_5);
    if (local_38 != (void *)0x0) {
      local_30 = local_38;
      free(local_38);
    }
    return uVar1 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00926ffc  FUN_00926ffc  size=20

void FUN_00926ffc(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_00927010(param_3,param_1,param_2);
  return;
}


// ==== 009271bc  FUN_009271bc  size=60

void FUN_009271bc(undefined8 param_1,long *param_2)

{
  long local_18;
  
  local_18 = *param_2;
  *param_2 = 0;
                    /* try { // try from 009271d0 to 009271d7 has its CatchHandler @ 009271fc */
  FUN_00927234(param_1,&local_18);
                    /* try { // try from 009271dc to 009271df has its CatchHandler @ 009271f8 */
  FUN_006b4a24(local_18);
  if (local_18 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 00927234  FUN_00927234  size=272

void FUN_00927234(ulong *param_1,ulong *param_2,long *param_3)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  long *plVar5;
  long local_50;
  long local_48;
  ulong local_40;
  ulong local_38;
  
  plVar5 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar5 != (long *)0x0) {
    uVar4 = (**(code **)(*plVar5 + 0x28))(plVar5);
    plVar5 = (long *)((ulong)plVar5 | (ulong)~uVar4 & 1);
    plVar1 = (long *)(*param_2 & 0xfffffffffffffffc);
    if (plVar1 != (long *)0x0) {
      uVar4 = (**(code **)(*plVar1 + 0x28))(plVar1);
      local_40 = (ulong)plVar1 | (ulong)~uVar4 & 1;
      goto LAB_009272a8;
    }
  }
  local_40 = 0;
LAB_009272a8:
  FUN_006b915c(&local_48,param_2 + 1);
  local_50 = *param_3;
  *param_3 = 0;
                    /* try { // try from 009272c4 to 009272d7 has its CatchHandler @ 00927354 */
  FUN_009273e4(&local_38,&local_40,&local_48,&local_50);
  uVar3 = local_38;
  local_38 = 0;
                    /* try { // try from 009272e4 to 009272e7 has its CatchHandler @ 00927350 */
  FUN_006b4a24(local_50);
  if (local_50 != 0) {
    FUN_00fd90b4();
  }
                    /* try { // try from 009272f8 to 009272fb has its CatchHandler @ 00927344 */
  FUN_006b4a24(local_48);
  if (local_48 != 0) {
    FUN_00fd90b4();
  }
  plVar1 = (long *)(local_40 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar2 = local_40 & 3, local_40 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  *param_1 = (ulong)plVar5;
  param_1[1] = uVar3;
  return;
}


// ==== 009273e4  FUN_009273e4  size=216

void FUN_009273e4(undefined8 param_1,ulong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  ulong local_30;
  long local_28;
  
  FUN_00927524(&local_28,param_3,param_4);
  uVar3 = *param_2;
                    /* try { // try from 0092740c to 0092742f has its CatchHandler @ 009274f0 */
  plVar2 = (long *)FUN_00eb3728();
  if ((uVar3 & 0xfffffffffffffffc) == (long)plVar2 + *(long *)(*plVar2 + -0x48)) {
    FUN_009279d4(&local_28);
  }
  plVar2 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar2 == (long *)0x0) {
    local_30 = 0;
  }
  else {
    uVar1 = (**(code **)(*plVar2 + 0x28))(plVar2);
    local_30 = (ulong)plVar2 | (ulong)~uVar1 & 1;
  }
                    /* try { // try from 00927464 to 00927473 has its CatchHandler @ 009274c0 */
  FUN_00927cb0(param_1,&local_28,&local_30);
  plVar2 = (long *)(local_30 & 0xfffffffffffffffc);
  if ((plVar2 != (long *)0x0) && (uVar3 = local_30 & 3, local_30 = 0, uVar3 == 0)) {
    (**(code **)(*plVar2 + 0x30))();
  }
                    /* try { // try from 0092749c to 0092749f has its CatchHandler @ 009274bc */
  FUN_009297b0(local_28);
  if (local_28 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 00927524  FUN_00927524  size=1028

void FUN_00927524(long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  long *plVar2;
  long **pplVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  long *plVar8;
  long *plVar9;
  long *local_a0;
  long *plStack_98;
  undefined8 local_90;
  long *local_80;
  long *plStack_78;
  undefined8 local_70;
  long **local_68;
  long *local_60;
  long *local_58;
  undefined1 auStack_48 [8];
  
  local_68 = &local_80;
  local_80 = (long *)0x0;
  plStack_78 = (long *)0x0;
  local_70 = 0;
                    /* try { // try from 00927554 to 0092756b has its CatchHandler @ 0092796c */
  FUN_00927f80(&local_68,param_3,param_2);
  FUN_0092801c(&local_68,extraout_x1,param_3);
                    /* try { // try from 0092756c to 00927573 has its CatchHandler @ 00927904 */
  plVar4 = (long *)FUN_0068b3fc(0x50);
  plVar4[2] = 0;
  puVar1 = PTR_DAT_0199ac60 + 0x10;
  plVar8 = plVar4 + 1;
  *plVar8 = 0;
  *plVar4 = (long)puVar1;
  plVar9 = plVar4 + 3;
  plVar4[4] = 0;
  *plVar9 = 0;
  plVar4[6] = 0;
  plVar4[5] = 0;
  plVar4[8] = 0;
  plVar4[7] = 0;
  plVar4[9] = 0;
                    /* try { // try from 009275ac to 009275b3 has its CatchHandler @ 009278ec */
  plVar5 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 009275b8 to 009275c7 has its CatchHandler @ 009278dc */
  FUN_00fd852c(plVar5,1,2);
  puVar1 = PTR_DAT_0199ac68;
  plVar4[4] = (long)plVar5;
  plVar4[5] = 0;
  *(undefined4 *)(plVar4 + 5) = 2;
  plVar4[6] = 0;
  plVar4[7] = 0;
  plVar4[8] = 0;
  *(undefined4 *)(plVar4 + 7) = 2;
  *(undefined1 *)(plVar4 + 9) = 0;
  *plVar5 = (long)(puVar1 + 0x10);
  local_60 = plVar9;
  local_58 = plVar4;
  FUN_0192a820(1,plVar4 + 1);
                    /* try { // try from 00927600 to 0092760f has its CatchHandler @ 009278a4 */
  FUN_00928618(param_2,&local_68,1);
  plVar5 = local_58;
  if ((local_58 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  local_60 = plVar9;
  local_58 = plVar4;
  FUN_0192a820(1,plVar4 + 1);
                    /* try { // try from 00927650 to 0092765f has its CatchHandler @ 009278a0 */
  FUN_009289b8(param_3,&local_68,1);
  plVar5 = local_58;
  if ((local_58 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  if ((char)*plVar9 == '\0') {
    *(undefined1 *)(plVar4 + 3) = 1;
    if (plVar4[4] != 0) {
      *param_1 = plVar4[4];
      if (local_80 == plStack_78) {
LAB_00927780:
        lVar6 = FUN_0192a880(0xffffffffffffffff,plVar8);
        plVar5 = local_80;
        if (lVar6 == 0) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          FUN_01910a4c(plVar4);
          plVar5 = local_80;
        }
        local_80 = plVar5;
        plVar4 = plStack_78;
        if (plVar5 != (long *)0x0) {
          while (plVar8 = plVar4, plVar8 != plVar5) {
            plVar4 = plVar8 + -1;
            lVar6 = *plVar4;
            *plVar4 = 0;
            if (lVar6 != 0) {
                    /* try { // try from 009277ec to 009277ef has its CatchHandler @ 009279d0 */
              FUN_00fd766c(plVar8 + -1);
            }
          }
          plStack_78 = plVar5;
          free(local_80);
        }
        return;
      }
                    /* try { // try from 009276b8 to 009276c7 has its CatchHandler @ 0092789c */
      FUN_00927e58(&local_68,param_1,auStack_48);
                    /* try { // try from 009276cc to 009276cf has its CatchHandler @ 00927898 */
      FUN_009297b0(*param_1);
      if (*param_1 != 0) {
        FUN_00fd90b4();
        *param_1 = 0;
      }
      pplVar3 = local_68;
      local_68 = (long **)0x0;
      *param_1 = (long)pplVar3;
                    /* try { // try from 009276ec to 009276f3 has its CatchHandler @ 0092788c */
      FUN_009297b0(0);
      if (local_68 != (long **)0x0) {
        FUN_00fd90b4();
      }
      if (*param_1 != 0) {
                    /* try { // try from 00927708 to 0092770b has its CatchHandler @ 00927908 */
        uVar7 = FUN_00fd8498();
        local_90 = local_70;
        plStack_98 = plStack_78;
        local_a0 = local_80;
        plStack_78 = (long *)0x0;
        local_70 = 0;
        local_80 = (long *)0x0;
                    /* try { // try from 00927724 to 0092772b has its CatchHandler @ 00927830 */
        FUN_00fd81c4(uVar7,&local_a0);
        plVar5 = local_a0;
        plVar9 = plStack_98;
        if (local_a0 != (long *)0x0) {
          while (plVar2 = plVar9, plVar2 != plVar5) {
            plVar9 = plVar2 + -1;
            lVar6 = *plVar9;
            *plVar9 = 0;
            if (lVar6 != 0) {
                    /* try { // try from 00927764 to 00927767 has its CatchHandler @ 009279cc */
              FUN_00fd766c(plVar2 + -1);
            }
          }
          plStack_98 = plVar5;
          free(local_a0);
        }
        goto LAB_00927780;
      }
      goto LAB_0092782c;
    }
  }
  else {
                    /* try { // try from 00927824 to 0092782b has its CatchHandler @ 0092793c */
    FUN_006b6df0();
  }
  FUN_006b60c0();
LAB_0092782c:
                    /* try { // try from 0092782c to 0092782f has its CatchHandler @ 00927908 */
  uVar7 = FUN_006b48cc();
  plVar5 = local_a0;
                    /* catch() { ... } // from try @ 00927724 with catch @ 00927830 */
  if (local_a0 != (long *)0x0) {
    while (plVar9 = plStack_98, plVar9 != plVar5) {
      plStack_98 = plVar9 + -1;
      lVar6 = *plStack_98;
      *plStack_98 = 0;
      if (lVar6 != 0) {
                    /* try { // try from 00927870 to 00927873 has its CatchHandler @ 00927888 */
        FUN_00fd766c(plVar9 + -1);
      }
    }
    plStack_98 = plVar5;
    free(local_a0);
  }
                    /* try { // try from 00927910 to 00927913 has its CatchHandler @ 00927928 */
  FUN_009297b0(*param_1);
  if (*param_1 != 0) {
    FUN_00fd90b4();
    *param_1 = 0;
  }
  lVar6 = FUN_0192a880(0xffffffffffffffff,plVar8);
  if (lVar6 == 0) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar5 = local_80;
  plVar4 = plStack_78;
  if (local_80 != (long *)0x0) {
    while (plVar8 = plVar4, plVar8 != plVar5) {
      plVar4 = plVar8 + -1;
      lVar6 = *plVar4;
      *plVar4 = 0;
      if (lVar6 != 0) {
                    /* try { // try from 009279ac to 009279af has its CatchHandler @ 009279c8 */
        FUN_00fd766c(plVar8 + -1);
      }
    }
    plStack_78 = plVar5;
    free(local_80);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar7);
}


// ==== 009279d4  FUN_009279d4  size=512

/* WARNING: Removing unreachable block (ram,0x00927bb0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_009279d4(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  ulong local_48;
  long *local_40;
  long *local_38;
  
  if (*param_1 == 0) {
    FUN_006b48cc();
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00927a5c with catch @ 00927bd0
                        */
    FUN_0068b1e8();
  }
  plVar5 = (long *)FUN_00fd8498();
  if (plVar5 == (long *)0x0) {
    FUN_009299b0(param_1);
  }
  else {
    plVar6 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00927a08 to 00927a17 has its CatchHandler @ 00927c44 */
    FUN_00fd852c(plVar6,1,2);
    local_40 = (long *)CONCAT71(local_40._1_7_,1);
    *plVar6 = (long)(PTR_DAT_0199ac68 + 0x10);
                    /* try { // try from 00927a34 to 00927a43 has its CatchHandler @ 00927c14 */
    local_38 = plVar6;
    FUN_00929840(param_1,&local_40,1);
    if (local_38 != (long *)0x0) {
      if ((char)local_40 == '\0') {
        FUN_00fd90b4();
      }
                    /* try { // try from 00927a5c to 00927a5f has its CatchHandler @ 00927bd0 */
      FUN_00928548(local_38);
    }
                    /* try { // try from 00927a60 to 00927a67 has its CatchHandler @ 00927c0c */
    plVar7 = (long *)FUN_0068b3fc(0x40);
    lVar3 = _UNK_0040ef18;
    lVar2 = _DAT_0040ef10;
    puVar1 = PTR_DAT_01997a58 + 0x10;
    plVar9 = (long *)((ulong)plVar7 & 0xfffffffffffffffc);
    plVar7[2] = 0;
    plVar7[3] = 0;
    *(undefined1 *)(plVar7 + 4) = 0;
    *(undefined4 *)(plVar7 + 5) = 0;
    *plVar7 = (long)puVar1;
    plVar7[1] = 0;
    plVar7[7] = lVar3;
    plVar7[6] = lVar2;
    if (((ulong)plVar7 & 1) == 0) {
      if (plVar9 == (long *)0x0) {
        local_48 = 0;
      }
      else {
        uVar4 = (**(code **)(*plVar9 + 0x28))(plVar9);
        local_48 = (ulong)plVar9 | (ulong)~uVar4 & 1;
      }
    }
    else {
      local_48 = (ulong)plVar9 | 1;
    }
                    /* try { // try from 00927adc to 00927ae7 has its CatchHandler @ 00927bdc */
    FUN_00fd7cb4(plVar5,&local_48);
    plVar9 = (long *)(local_48 & 0xfffffffffffffffc);
    if ((plVar9 != (long *)0x0) && (uVar8 = local_48 & 3, local_48 = 0, uVar8 == 0)) {
      (**(code **)(*plVar9 + 0x30))();
    }
    if (plVar6 != (long *)0x0) {
      plVar5 = (long *)((ulong)plVar7 & 0xfffffffffffffffc);
      do {
        uVar8 = FUN_00fd844c();
        if ((uVar8 & 1) != 0) goto LAB_00927b44;
                    /* try { // try from 00927b24 to 00927b37 has its CatchHandler @ 00927c58 */
        FUN_00f55814(plVar5 + 6);
        local_40 = plVar5;
        FUN_006b8aa8(&local_40);
      } while (plVar6 != (long *)0x0);
    }
                    /* try { // try from 00927b40 to 00927b4b has its CatchHandler @ 00927c54 */
    FUN_006b48cc();
LAB_00927b44:
    FUN_006b7ae8(plVar5);
    if (*param_1 != 0) {
      FUN_00fd90b4();
      *param_1 = 0;
    }
                    /* try { // try from 00927b5c to 00927b63 has its CatchHandler @ 00927bd8 */
    FUN_009297b0(0);
    if (*param_1 != 0) {
      FUN_00fd90b4();
      *param_1 = 0;
    }
    *param_1 = (long)plVar6;
    if ((plVar5 != (long *)0x0) && (((ulong)plVar7 & 3) == 0)) {
      (**(code **)(*plVar5 + 0x30))(plVar5);
    }
                    /* try { // try from 00927ba4 to 00927ba7 has its CatchHandler @ 00927bd4 */
    FUN_009297b0(0);
  }
  return param_1;
}


// ==== 00927cb0  FUN_00927cb0  size=376

void FUN_00927cb0(long *param_1,long *param_2,ulong *param_3)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong local_50;
  undefined1 auStack_48 [16];
  long *local_38;
  
  if (*param_2 == 0) {
LAB_00927de0:
    FUN_006b48cc();
  }
  else {
    uVar1 = FUN_00fd8478();
    FUN_0068f824(uVar1,*param_3 & 0xfffffffffffffffc);
    if (*param_3 != 0) {
      if (*param_2 != 0) {
        lVar2 = FUN_00fd8498();
        if (lVar2 != 0) {
          plVar4 = (long *)(*param_3 & 0xfffffffffffffffc);
          if ((*param_3 & 1) == 0) {
            if (plVar4 == (long *)0x0) {
              local_38 = (long *)0x0;
            }
            else {
              uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4);
              local_38 = plVar4;
              if ((uVar3 & 1) == 0) goto LAB_00927d2c;
            }
          }
          else {
LAB_00927d2c:
            local_38 = (long *)((ulong)plVar4 | 1);
          }
                    /* try { // try from 00927d3c to 00927d47 has its CatchHandler @ 00927dec */
          FUN_00fd7cb4(lVar2,&local_38);
          plVar4 = (long *)((ulong)local_38 & 0xfffffffffffffffc);
          if ((plVar4 != (long *)0x0) &&
             (uVar3 = (ulong)local_38 & 3, local_38 = (long *)0x0, uVar3 == 0)) {
            (**(code **)(*plVar4 + 0x30))();
          }
        }
        lVar2 = *param_2;
        *param_1 = lVar2;
        *param_2 = 0;
        local_50 = *param_3;
        *param_3 = 0;
        FUN_00fd7768(auStack_48,&local_50);
        if (lVar2 != 0) {
          FUN_00fd781c(lVar2 + 0x58,auStack_48);
          FUN_00fd77b8(auStack_48);
          plVar4 = (long *)(local_50 & 0xfffffffffffffffc);
          if ((plVar4 != (long *)0x0) && (uVar3 = local_50 & 3, local_50 = 0, uVar3 == 0)) {
            (**(code **)(*plVar4 + 0x30))();
          }
          return;
        }
        goto LAB_00927de8;
      }
      goto LAB_00927de0;
    }
  }
  FUN_006b4984();
LAB_00927de8:
                    /* try { // try from 00927de8 to 00927deb has its CatchHandler @ 00927e20 */
  uVar1 = FUN_006b48cc();
                    /* catch() { ... } // from try @ 00927d3c with catch @ 00927dec */
  plVar4 = (long *)((ulong)local_38 & 0xfffffffffffffffc);
  if ((plVar4 != (long *)0x0) && (uVar3 = (ulong)local_38 & 3, local_38 = (long *)0x0, uVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x30))(plVar4);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00927e58  FUN_00927e58  size=256

void FUN_00927e58(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  long *unaff_x19;
  undefined1 auStack_60 [16];
  long local_50;
  undefined8 *local_48;
  long *plStack_40;
  undefined1 auStack_38 [16];
  undefined8 local_28;
  undefined1 auStack_18 [8];
  
  if (*param_2 == 0) {
    FUN_006b48cc();
  }
  else {
    local_28 = FUN_00fd8498();
    local_48 = &local_28;
    plStack_40 = param_2;
    FUN_00928d58(auStack_38,&local_48);
    local_50 = *param_2;
                    /* try { // try from 00927e98 to 00927eab has its CatchHandler @ 00927f5c */
    FUN_00928e58(&local_48,&local_50,auStack_18,param_4,0);
    FUN_00929738(param_1,&local_48);
    if (local_48 != (undefined8 *)0x0) {
      FUN_00fd90b4();
      local_48 = (undefined8 *)0x0;
    }
    if (local_50 != 0) {
      FUN_00fd90b4();
    }
    *param_2 = 0;
    FUN_00fd7794(auStack_60,auStack_38);
    unaff_x19 = param_1;
    if (*param_1 != 0) {
      FUN_00fd781c(*param_1 + 0x58,auStack_60);
      FUN_00fd77b8(auStack_60);
      FUN_00fd77b8(auStack_38);
      return;
    }
  }
                    /* try { // try from 00927f1c to 00927f1f has its CatchHandler @ 00927f20 */
  uVar1 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00927f1c with catch @ 00927f20
                        */
  FUN_00fd77b8(auStack_60);
                    /* try { // try from 00927f30 to 00927f33 has its CatchHandler @ 00927f48 */
  FUN_009297b0(*unaff_x19);
  if (*unaff_x19 != 0) {
    FUN_00fd90b4();
    *unaff_x19 = 0;
  }
  FUN_00fd77b8(auStack_38);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00927f80  FUN_00927f80  size=148

void FUN_00927f80(long *param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long local_18;
  
  if (*param_3 != 0) {
    FUN_00fd84b0(&local_18,*param_3);
    lVar2 = local_18;
    if (local_18 != 0) {
      lVar3 = *param_1;
      plVar1 = *(long **)(lVar3 + 8);
      if (plVar1 < *(long **)(lVar3 + 0x10)) {
        local_18 = 0;
        *plVar1 = lVar2;
        *(long **)(lVar3 + 8) = plVar1 + 1;
      }
      else {
                    /* try { // try from 00927fc8 to 00927fcf has its CatchHandler @ 00927ff4 */
        FUN_006b5940(lVar3,&local_18);
      }
      lVar2 = local_18;
      local_18 = 0;
      if (lVar2 != 0) {
                    /* try { // try from 00927fdc to 00927fe3 has its CatchHandler @ 00928018 */
        FUN_00fd766c(&local_18);
      }
    }
    return;
  }
  uVar4 = FUN_006b48cc();
  lVar2 = local_18;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00927fc8 with catch @ 00927ff4
                        */
  local_18 = 0;
  if (lVar2 != 0) {
                    /* try { // try from 00928004 to 0092800b has its CatchHandler @ 00928014 */
    FUN_00fd766c(&local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar4);
}


// ==== 0092801c  FUN_0092801c  size=148

void FUN_0092801c(long *param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long local_18;
  
  if (*param_3 != 0) {
    FUN_00fd84b0(&local_18,*param_3);
    lVar2 = local_18;
    if (local_18 != 0) {
      lVar3 = *param_1;
      plVar1 = *(long **)(lVar3 + 8);
      if (plVar1 < *(long **)(lVar3 + 0x10)) {
        local_18 = 0;
        *plVar1 = lVar2;
        *(long **)(lVar3 + 8) = plVar1 + 1;
      }
      else {
                    /* try { // try from 00928064 to 0092806b has its CatchHandler @ 00928090 */
        FUN_006b5940(lVar3,&local_18);
      }
      lVar2 = local_18;
      local_18 = 0;
      if (lVar2 != 0) {
                    /* try { // try from 00928078 to 0092807f has its CatchHandler @ 009280b4 */
        FUN_00fd766c(&local_18);
      }
    }
    return;
  }
  uVar4 = FUN_006b48cc();
  lVar2 = local_18;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00928064 with catch @ 00928090
                        */
  local_18 = 0;
  if (lVar2 != 0) {
                    /* try { // try from 009280a0 to 009280a7 has its CatchHandler @ 009280b0 */
    FUN_00fd766c(&local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar4);
}


// ==== 009280b8  FUN_009280b8  size=20

void FUN_009280b8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199ac60 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 009280cc  FUN_009280cc  size=40

void FUN_009280cc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199ac60 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 009280f4  FUN_009280f4  size=8

void FUN_009280f4(long param_1)

{
  FUN_00928218(param_1 + 0x18);
  return;
}


// ==== 00928618  FUN_00928618  size=272

void FUN_00928618(long *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_90;
  long *local_88;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)FUN_01002a1c();
      local_90 = *puVar3;
      local_88 = (long *)puVar3[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      local_78 = *(undefined8 *)(param_2 + 8);
      uStack_70 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 8) = 0;
      *(undefined8 *)(param_2 + 0x10) = 0;
      local_50 = PTR_FUN_0199ac78;
      local_48 = (code *)PTR_FUN_0199ac80;
                    /* try { // try from 0092869c to 009286af has its CatchHandler @ 00928728 */
      FUN_00fd8658(lVar4,auStack_80,&local_90,param_3);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,auStack_80,0);
      }
      plVar2 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_00928724;
    }
  }
  FUN_006b48cc();
LAB_00928724:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0092877c  FUN_0092877c  size=200

void FUN_0092877c(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 local_38;
  int local_30 [2];
  undefined8 local_28;
  
  if (param_3 == (undefined8 *)0x0) goto LAB_009287f4;
  local_28 = *param_3;
  piVar1 = (int *)(param_1 + 0x88);
  *param_3 = 0;
  local_30[0] = 1;
  local_38 = 0;
  if (local_30 == piVar1) {
LAB_009287e4:
    FUN_018f5594(&local_28);
  }
  else {
    iVar2 = *piVar1;
    *piVar1 = 2;
    if ((iVar2 != 1) || (FUN_018f5594(param_1 + 0x90), local_30[0] == 1)) {
      *(undefined8 *)(param_1 + 0x90) = local_28;
      local_28 = 0;
      *(undefined4 *)(param_1 + 0x88) = 1;
      goto LAB_009287e4;
    }
    *piVar1 = local_30[0];
  }
  FUN_018f5594(&local_38);
LAB_009287f4:
  FUN_009288b0(param_4,param_2,param_1 + 0x88);
  return;
}


// ==== 00928844  FUN_00928844  size=108

undefined8 FUN_00928844(int param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  if (param_1 == 1) {
    plVar2 = *(long **)(param_2 + 0x10);
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      return 0;
    }
  }
  else if (param_1 == 0) {
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  return 0;
}


// ==== 009288b0  FUN_009288b0  size=244

void FUN_009288b0(long param_1,undefined8 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_18;
  
  lVar5 = *(long *)(param_1 + 8);
  if (*param_3 == 1) {
    uVar3 = FUN_0192a5b0(1,lVar5 + 0x30);
    if ((uVar3 & 1) == 0) {
      if (*param_3 != 1) {
                    /* WARNING: Subroutine does not return */
        FUN_006b6990("Try does not contain an exception");
      }
      local_18 = *(undefined8 *)(param_3 + 2);
      uVar4 = *(undefined8 *)(param_1 + 8);
      param_3[2] = 0;
      param_3[3] = 0;
                    /* try { // try from 00928900 to 00928907 has its CatchHandler @ 009289a4 */
      FUN_009283e4(uVar4,&local_18);
      FUN_018f5594(&local_18);
    }
  }
  else {
    piVar1 = (int *)(lVar5 + 0x10);
    if ((piVar1 != param_3) && ((*(byte *)(lVar5 + 0x30) & 1) == 0)) {
      iVar2 = *piVar1;
      *piVar1 = 2;
      if (iVar2 == 1) {
        FUN_018f5594(lVar5 + 0x18);
        iVar2 = *param_3;
      }
      else {
        iVar2 = *param_3;
      }
      if (iVar2 == 1) {
        *(undefined8 *)(lVar5 + 0x18) = *(undefined8 *)(param_3 + 2);
        param_3[2] = 0;
        param_3[3] = 0;
      }
      *piVar1 = *param_3;
      return;
    }
  }
  return;
}


