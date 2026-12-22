// module-slam part 158 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ed2c9c  FUN_00ed2c9c  [none]
//   00ed2d64  FUN_00ed2d64  [none]
//   00ed2f6c  FUN_00ed2f6c  [none]
//   00ed3164  FUN_00ed3164  [none]
//   00ed33dc  FUN_00ed33dc  [none]
//   00ed3520  FUN_00ed3520  [none]
//   00ed36ec  FUN_00ed36ec  [none]
//   00ed389c  FUN_00ed389c  [none]
//   00ed39a8  FUN_00ed39a8  [none]
//   00ed3b20  FUN_00ed3b20  [none]
//   00ed3c7c  FUN_00ed3c7c  [none]
//   00ed3d9c  FUN_00ed3d9c  [none]
//   00ed3f50  FUN_00ed3f50  [none]
//   00ed40e8  FUN_00ed40e8  [none]
//   00ed42cc  FUN_00ed42cc  [none]
//   00ed443c  FUN_00ed443c  [none]
//   00ed4684  FUN_00ed4684  [none]
//   00ed487c  FUN_00ed487c  [none]
//   00ed49ec  FUN_00ed49ec  [none]
//   00ed4c78  FUN_00ed4c78  [none]
//   00ed4f04  FUN_00ed4f04  [none]
//   00ed5038  FUN_00ed5038  [none]
//   00ed51e8  FUN_00ed51e8  [none]
//   00ed53ac  FUN_00ed53ac  [none]
//   00ed55fc  FUN_00ed55fc  [none]
//   00ed5904  FUN_00ed5904  [none]
//   00ed59e0  FUN_00ed59e0  [none]
//   00ed5a4c  FUN_00ed5a4c  [none]
//   00ed5be4  FUN_00ed5be4  [none]
//   00ed5e44  FUN_00ed5e44  [none]
//   00ed5fb4  FUN_00ed5fb4  [none]
//   00ed5ff0  FUN_00ed5ff0  [none]
//   00ed63d4  FUN_00ed63d4  [none]
//   00ed68c4  FUN_00ed68c4  [none]
//   00ed6a48  FUN_00ed6a48  [none]
//   00ed6b58  FUN_00ed6b58  [none]
//   00ed6c64  FUN_00ed6c64  [none]
//   00ed6cd4  FUN_00ed6cd4  [none]
//   00ed6cec  FUN_00ed6cec  [none]
//   00ed6de4  FUN_00ed6de4  [none]
//   00ed6e9c  FUN_00ed6e9c  [none]
//   00ed704c  FUN_00ed704c  [none]
//   00ed7174  FUN_00ed7174  [none]
//   00ed7254  FUN_00ed7254  [none]
//   00ed7424  FUN_00ed7424  [none]
//   00ed7714  FUN_00ed7714  [none]
//   00ed78b0  FUN_00ed78b0  [none]
//   00ed7ab8  FUN_00ed7ab8  [none]
//   00ed7c28  FUN_00ed7c28  [none]
//   00ed7d98  FUN_00ed7d98  [none]
//   00ed7f24  FUN_00ed7f24  [none]
//   00ed812c  FUN_00ed812c  [none]
//   00ed834c  FUN_00ed834c  [none]
//   00ed84c8  FUN_00ed84c8  [none]
//   00ed8624  FUN_00ed8624  [none]
//   00ed8734  FUN_00ed8734  [none]
//   00ed87f8  FUN_00ed87f8  [none]
//   00ed8988  FUN_00ed8988  [none]
//   00ed8af4  FUN_00ed8af4  [none]
//   00ed8d3c  FUN_00ed8d3c  [none]
//   00ed908c  FUN_00ed908c  [none]
//   00ed9290  FUN_00ed9290  [none]
//   00ed9400  FUN_00ed9400  [none]
//   00ed9620  FUN_00ed9620  [none]
//   00ed99f0  FUN_00ed99f0  [none]
//   00ed9e0c  FUN_00ed9e0c  [none]
//   00eda16c  FUN_00eda16c  [none]
//   00eda5b4  FUN_00eda5b4  [none]
//   00eda5dc  FUN_00eda5dc  [none]
//   00eda608  FUN_00eda608  [none]
//   00eda61c  FUN_00eda61c  [none]
//   00eda668  FUN_00eda668  [none]
//   00eda6b8  FUN_00eda6b8  [none]
//   00eda7b8  FUN_00eda7b8  [none]
//   00eda8c8  FUN_00eda8c8  [none]
//   00eda9cc  FUN_00eda9cc  [none]
//   00edaaf8  FUN_00edaaf8  [none]
//   00edad20  FUN_00edad20  [none]
//   00edae78  FUN_00edae78  [none]

// ==== 00ed2c9c  FUN_00ed2c9c  size=200

void FUN_00ed2c9c(undefined8 *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)param_1[1];
    puVar2 = puVar3;
    if (puVar4 != puVar3) {
      do {
        puVar2 = puVar4 + -4;
        pvVar5 = (void *)*puVar2;
        if (pvVar5 != (void *)0x0) {
          pvVar1 = pvVar5;
          pvVar6 = (void *)puVar4[-3];
          if ((void *)puVar4[-3] != pvVar5) {
            do {
              pvVar1 = *(void **)((long)pvVar6 + -0x80);
              if (pvVar1 != (void *)0x0) {
                *(void **)((long)pvVar6 + -0x78) = pvVar1;
                free(pvVar1);
              }
              pvVar1 = *(void **)((long)pvVar6 + -0x98);
              pvVar7 = (void *)((long)pvVar6 + -0xa0);
              if (pvVar1 != (void *)0x0) {
                *(void **)((long)pvVar6 + -0x90) = pvVar1;
                free(pvVar1);
              }
              pvVar6 = pvVar7;
            } while (pvVar5 != pvVar7);
            pvVar1 = (void *)*puVar2;
          }
          puVar4[-3] = pvVar5;
          free(pvVar1);
        }
        puVar4 = puVar2;
      } while (puVar2 != puVar3);
      puVar2 = (undefined8 *)*param_1;
    }
    param_1[1] = puVar3;
    free(puVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


// ==== 00ed2d64  FUN_00ed2d64  size=504

void FUN_00ed2d64(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  ulong uVar8;
  
  lVar1 = param_1[2];
  pvVar6 = (void *)*param_1;
  uVar8 = (param_3 - param_2 >> 3) * 0x14c1bacf914c1bad;
  lVar2 = lVar1 - (long)pvVar6 >> 3;
  if (uVar8 < (ulong)(lVar2 * 0x14c1bacf914c1bad) || uVar8 + lVar2 * -0x14c1bacf914c1bad == 0) {
    lVar3 = param_1[1] - (long)pvVar6 >> 3;
    lVar1 = param_2 + (param_1[1] - (long)pvVar6);
    lVar2 = lVar1;
    if (uVar8 < (ulong)(lVar3 * 0x14c1bacf914c1bad) || uVar8 + lVar3 * -0x14c1bacf914c1bad == 0) {
      lVar2 = param_3;
    }
    if (lVar2 != param_2) {
      do {
        FUN_00ecc348(pvVar6,param_2);
        param_2 = param_2 + 0x128;
        pvVar6 = (void *)((long)pvVar6 + 0x128);
      } while (lVar2 != param_2);
    }
    pvVar5 = (void *)param_1[1];
    if ((ulong)(lVar3 * 0x14c1bacf914c1bad) <= uVar8 && uVar8 + lVar3 * -0x14c1bacf914c1bad != 0) {
      while (lVar2 != param_3) {
                    /* try { // try from 00ed2e3c to 00ed2e47 has its CatchHandler @ 00ed2f5c */
        FUN_00ecbd74(pvVar5,lVar1);
        pvVar5 = (void *)((long)pvVar5 + 0x128);
        lVar1 = lVar1 + 0x128;
        lVar2 = lVar1;
      }
      param_1[1] = pvVar5;
      return;
    }
    while (pvVar5 != pvVar6) {
      pvVar5 = (void *)((long)pvVar5 + -0x128);
      FUN_00ecc4ec(pvVar5);
    }
LAB_00ed2f38:
    param_1[1] = pvVar6;
    return;
  }
  if (pvVar6 != (void *)0x0) {
    pvVar7 = (void *)param_1[1];
    pvVar5 = pvVar6;
    if (pvVar7 != pvVar6) {
      do {
        pvVar7 = (void *)((long)pvVar7 + -0x128);
        FUN_00ecc4ec(pvVar7);
      } while (pvVar6 != pvVar7);
      pvVar5 = (void *)*param_1;
    }
    param_1[1] = pvVar6;
    free(pvVar5);
    lVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar8 < 0xdd67c8a60dd67d) {
    uVar4 = (lVar1 >> 3) * 0x2983759f2298375a;
    if (uVar8 <= uVar4) {
      uVar8 = uVar4;
    }
    if (0x6eb3e45306eb3d < (ulong)((lVar1 >> 3) * 0x14c1bacf914c1bad)) {
      uVar8 = 0xdd67c8a60dd67c;
    }
    if (uVar8 < 0xdd67c8a60dd67d) {
      pvVar6 = (void *)FUN_0068b3fc(uVar8 * 0x128);
      *param_1 = pvVar6;
      param_1[1] = pvVar6;
      param_1[2] = (void *)((long)pvVar6 + uVar8 * 0x128);
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00ed2f1c to 00ed2f27 has its CatchHandler @ 00ed2f64 */
          FUN_00ecbd74(pvVar6,param_2);
          param_2 = param_2 + 0x128;
          pvVar6 = (void *)((long)pvVar6 + 0x128);
        } while (param_3 != param_2);
      }
      goto LAB_00ed2f38;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ed2f6c  FUN_00ed2f6c  size=488

void FUN_00ed2f6c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  
  lVar3 = param_1[2];
  puVar6 = (undefined8 *)*param_1;
  uVar7 = (long)param_3 - (long)param_2 >> 5;
  if (uVar7 <= (ulong)(lVar3 - (long)puVar6 >> 5)) {
    uVar8 = param_1[1] - (long)puVar6 >> 5;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar6));
    puVar4 = puVar2;
    if (uVar7 <= uVar8) {
      puVar4 = param_3;
    }
    if (puVar4 != param_2) {
      do {
        if (param_2 != puVar6) {
          FUN_00ed21ec(puVar6,*param_2,param_2[1]);
        }
        puVar5 = param_2 + 3;
        param_2 = param_2 + 4;
        *(undefined1 *)(puVar6 + 3) = *(undefined1 *)puVar5;
        puVar6 = puVar6 + 4;
      } while (param_2 != puVar4);
    }
    puVar5 = (undefined8 *)param_1[1];
    if (uVar8 < uVar7) {
      while (puVar4 != param_3) {
                    /* try { // try from 00ed3014 to 00ed301f has its CatchHandler @ 00ed3154 */
        FUN_00ecddc0(puVar5,puVar2);
        *(undefined1 *)(puVar5 + 3) = *(undefined1 *)(puVar2 + 3);
        puVar5 = puVar5 + 4;
        puVar2 = puVar2 + 4;
        puVar4 = puVar2;
      }
      param_1[1] = puVar5;
      return;
    }
    while (puVar2 = puVar5, puVar2 != puVar6) {
      puVar5 = puVar2 + -4;
      pvVar1 = (void *)*puVar5;
      if (pvVar1 != (void *)0x0) {
        puVar2[-3] = pvVar1;
        free(pvVar1);
      }
    }
LAB_00ed3130:
    param_1[1] = puVar6;
    return;
  }
  if (puVar6 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)param_1[1];
    puVar2 = puVar6;
    if (puVar4 != puVar6) {
      do {
        puVar2 = puVar4 + -4;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar4[-3] = pvVar1;
          free(pvVar1);
        }
        puVar4 = puVar2;
      } while (puVar6 != puVar2);
      puVar2 = (undefined8 *)*param_1;
    }
    param_1[1] = puVar6;
    free(puVar2);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)param_3 - (long)param_2) {
    if (uVar7 <= (ulong)(lVar3 >> 4)) {
      uVar7 = lVar3 >> 4;
    }
    if (0x3fffffffffffffe < (ulong)(lVar3 >> 5)) {
      uVar7 = 0x7ffffffffffffff;
    }
    if (uVar7 >> 0x3b == 0) {
      puVar6 = (undefined8 *)FUN_0068b3fc(uVar7 * 0x20);
      *param_1 = puVar6;
      param_1[1] = puVar6;
      param_1[2] = puVar6 + uVar7 * 4;
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00ed310c to 00ed3117 has its CatchHandler @ 00ed315c */
          FUN_00ecddc0(puVar6,param_2);
          puVar2 = param_2 + 3;
          param_2 = param_2 + 4;
          *(undefined1 *)(puVar6 + 3) = *(undefined1 *)puVar2;
          puVar6 = puVar6 + 4;
        } while (param_2 != param_3);
      }
      goto LAB_00ed3130;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ed3164  FUN_00ed3164  size=616

void FUN_00ed3164(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  lVar2 = param_1[2];
  puVar5 = (undefined8 *)*param_1;
  uVar6 = (long)param_3 - (long)param_2 >> 5;
  if (uVar6 <= (ulong)(lVar2 - (long)puVar5 >> 5)) {
    uVar8 = param_1[1] - (long)puVar5 >> 5;
    puVar1 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar5));
    puVar7 = puVar1;
    if (uVar6 <= uVar8) {
      puVar7 = param_3;
    }
    if (puVar7 != param_2) {
      do {
        if (param_2 != puVar5) {
          FUN_00ed07dc(puVar5,*param_2,param_2[1]);
        }
        puVar4 = param_2 + 3;
        param_2 = param_2 + 4;
        *(undefined1 *)(puVar5 + 3) = *(undefined1 *)puVar4;
        puVar5 = puVar5 + 4;
      } while (param_2 != puVar7);
    }
    puVar4 = (undefined8 *)param_1[1];
    if (uVar8 < uVar6) {
      while (puVar7 != param_3) {
                    /* try { // try from 00ed324c to 00ed3257 has its CatchHandler @ 00ed33cc */
        FUN_00ecc100(puVar4,puVar1);
        *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(puVar1 + 3);
        puVar4 = puVar4 + 4;
        puVar1 = puVar1 + 4;
        puVar7 = puVar1;
      }
      param_1[1] = puVar4;
      return;
    }
    while (puVar1 = puVar4, puVar1 != puVar5) {
      puVar4 = puVar1 + -4;
      pbVar9 = (byte *)*puVar4;
      if (pbVar9 != (byte *)0x0) {
        pbVar3 = (byte *)puVar1[-3];
        pbVar10 = pbVar9;
        if (pbVar3 != pbVar9) {
          do {
            pbVar10 = pbVar3 + -0x20;
            if ((*pbVar10 & 1) != 0) {
              free(*(void **)(pbVar3 + -0x10));
            }
            pbVar3 = pbVar10;
          } while (pbVar9 != pbVar10);
          pbVar10 = (byte *)*puVar4;
        }
        puVar1[-3] = pbVar9;
        free(pbVar10);
      }
    }
LAB_00ed33a4:
    param_1[1] = puVar5;
    return;
  }
  if (puVar5 != (undefined8 *)0x0) {
    puVar7 = (undefined8 *)param_1[1];
    puVar1 = puVar5;
    if (puVar7 != puVar5) {
      do {
        puVar1 = puVar7 + -4;
        pbVar9 = (byte *)*puVar1;
        if (pbVar9 != (byte *)0x0) {
          pbVar3 = (byte *)puVar7[-3];
          pbVar10 = pbVar9;
          if (pbVar3 != pbVar9) {
            do {
              pbVar10 = pbVar3 + -0x20;
              if ((*pbVar10 & 1) != 0) {
                free(*(void **)(pbVar3 + -0x10));
              }
              pbVar3 = pbVar10;
            } while (pbVar9 != pbVar10);
            pbVar10 = (byte *)*puVar1;
          }
          puVar7[-3] = pbVar9;
          free(pbVar10);
        }
        puVar7 = puVar1;
      } while (puVar1 != puVar5);
      puVar1 = (undefined8 *)*param_1;
    }
    param_1[1] = puVar5;
    free(puVar1);
    lVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)param_3 - (long)param_2) {
    if (uVar6 <= (ulong)(lVar2 >> 4)) {
      uVar6 = lVar2 >> 4;
    }
    if (0x3fffffffffffffe < (ulong)(lVar2 >> 5)) {
      uVar6 = 0x7ffffffffffffff;
    }
    if (uVar6 >> 0x3b == 0) {
      puVar5 = (undefined8 *)FUN_0068b3fc(uVar6 * 0x20);
      *param_1 = puVar5;
      param_1[1] = puVar5;
      param_1[2] = puVar5 + uVar6 * 4;
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00ed3380 to 00ed338b has its CatchHandler @ 00ed33d4 */
          FUN_00ecc100(puVar5,param_2);
          puVar1 = param_2 + 3;
          param_2 = param_2 + 4;
          *(undefined1 *)(puVar5 + 3) = *(undefined1 *)puVar1;
          puVar5 = puVar5 + 4;
        } while (param_2 != param_3);
      }
      goto LAB_00ed33a4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ed33dc  FUN_00ed33dc  size=220

undefined8 * FUN_00ed33dc(long param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *__ptr;
  undefined8 *puVar5;
  void *local_50;
  void *local_48;
  undefined8 local_40;
  undefined1 local_38;
  
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  local_38 = 0;
  local_40 = 0;
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar5 = puVar1 + 4;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined1 *)(puVar1 + 3) = 0;
    *(undefined8 **)(param_1 + 8) = puVar5;
  }
  else {
                    /* try { // try from 00ed3434 to 00ed343f has its CatchHandler @ 00ed34b8 */
    FUN_00ed3520(param_1,&local_50);
    pvVar3 = local_50;
    puVar5 = *(undefined8 **)(param_1 + 8);
    pvVar4 = local_48;
    if (local_50 != (void *)0x0) {
      while (pvVar2 = pvVar4, pvVar2 != pvVar3) {
        pvVar4 = *(void **)((long)pvVar2 + -0x80);
        if (pvVar4 != (void *)0x0) {
          *(void **)((long)pvVar2 + -0x78) = pvVar4;
          free(pvVar4);
        }
        __ptr = *(void **)((long)pvVar2 + -0x98);
        pvVar4 = (void *)((long)pvVar2 + -0xa0);
        if (__ptr != (void *)0x0) {
          *(void **)((long)pvVar2 + -0x90) = __ptr;
          free(__ptr);
        }
      }
      local_48 = pvVar3;
      free(local_50);
    }
  }
  return puVar5 + -4;
}


// ==== 00ed3520  FUN_00ed3520  size=460

void FUN_00ed3520(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *__ptr;
  long lVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  undefined8 uVar12;
  
  lVar8 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1;
  uVar5 = lVar4 >> 4;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x3fffffffffffffe < (ulong)(lVar4 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 5);
  }
  puVar2 = (undefined8 *)(lVar4 + lVar8 * 0x20);
  puVar2[1] = 0;
  puVar2[2] = 0;
  uVar12 = *param_2;
  puVar2[1] = param_2[1];
  *puVar2 = uVar12;
  puVar2[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_2 + 3);
  __ptr = (undefined8 *)*param_1;
  puVar7 = (undefined8 *)param_1[1];
  lVar4 = lVar4 + uVar1 * 0x20;
  if (puVar7 == __ptr) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 4);
    param_1[2] = lVar4;
  }
  else {
    lVar8 = 0;
    do {
      *(undefined8 *)((long)puVar2 + lVar8 + -0x20) = 0;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x18) = 0;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x10) = 0;
      lVar6 = lVar8 + -0x20;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x20) = *(undefined8 *)((long)puVar7 + lVar8 + -0x20);
      *(undefined8 *)((long)puVar2 + lVar8 + -0x18) = *(undefined8 *)((long)puVar7 + lVar8 + -0x18);
      *(undefined8 *)((long)puVar2 + lVar8 + -0x10) = *(undefined8 *)((long)puVar7 + lVar8 + -0x10);
      *(undefined8 *)((long)puVar7 + lVar8 + -0x20) = 0;
      *(undefined8 *)((long)puVar7 + lVar8 + -0x18) = 0;
      *(undefined8 *)((long)puVar7 + lVar8 + -0x10) = 0;
      *(undefined1 *)((long)puVar2 + lVar8 + -8) = *(undefined1 *)((long)puVar7 + lVar8 + -8);
      lVar8 = lVar6;
    } while ((long)__ptr - (long)puVar7 != lVar6);
    __ptr = (undefined8 *)*param_1;
    puVar7 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar2 + lVar6;
    param_1[1] = (long)(puVar2 + 4);
    param_1[2] = lVar4;
    while (puVar2 = puVar7, puVar2 != __ptr) {
      puVar7 = puVar2 + -4;
      pvVar9 = (void *)*puVar7;
      if (pvVar9 != (void *)0x0) {
        pvVar3 = pvVar9;
        pvVar10 = (void *)puVar2[-3];
        if ((void *)puVar2[-3] != pvVar9) {
          do {
            pvVar3 = *(void **)((long)pvVar10 + -0x80);
            if (pvVar3 != (void *)0x0) {
              *(void **)((long)pvVar10 + -0x78) = pvVar3;
              free(pvVar3);
            }
            pvVar3 = *(void **)((long)pvVar10 + -0x98);
            pvVar11 = (void *)((long)pvVar10 + -0xa0);
            if (pvVar3 != (void *)0x0) {
              *(void **)((long)pvVar10 + -0x90) = pvVar3;
              free(pvVar3);
            }
            pvVar10 = pvVar11;
          } while (pvVar9 != pvVar11);
          pvVar3 = (void *)*puVar7;
        }
        puVar2[-3] = pvVar9;
        free(pvVar3);
      }
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00ed36ec  FUN_00ed36ec  size=432

void FUN_00ed36ec(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  void *pvVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *__ptr;
  undefined8 *puVar13;
  long lVar14;
  void *pvVar15;
  void *pvVar16;
  void *pvVar17;
  
  __ptr = (undefined8 *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr >> 5) < param_2) {
    if (param_2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar14 = param_1[1];
    lVar9 = FUN_0068b3fc(param_2 * 0x20);
    uVar7 = lVar14 - (long)__ptr;
    lVar1 = lVar9 + uVar7;
    lVar2 = lVar9 + param_2 * 0x20;
    if (uVar7 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      uVar6 = uVar7;
      if ((long)uVar7 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      uVar12 = (long)__ptr - lVar14;
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      uVar5 = uVar12;
      if ((long)uVar12 <= (long)uVar7) {
        uVar5 = uVar7;
      }
      uVar11 = 0;
      do {
        lVar3 = lVar9 + uVar6 * (uVar5 >> 5) * 0x20 + uVar11;
        lVar4 = lVar14 + uVar11;
        *(undefined8 *)(lVar3 + -0x20) = 0;
        *(undefined8 *)(lVar3 + -0x18) = 0;
        *(undefined8 *)(lVar3 + -0x10) = 0;
        uVar11 = uVar11 - 0x20;
        *(undefined8 *)(lVar3 + -0x20) = *(undefined8 *)(lVar4 + -0x20);
        *(undefined8 *)(lVar3 + -0x18) = *(undefined8 *)(lVar4 + -0x18);
        *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar4 + -0x10);
        *(undefined8 *)(lVar4 + -0x20) = 0;
        *(undefined8 *)(lVar4 + -0x18) = 0;
        *(undefined8 *)(lVar4 + -0x10) = 0;
        *(undefined1 *)(lVar3 + -8) = *(undefined1 *)(lVar4 + -8);
      } while (uVar12 != uVar11);
      uVar6 = uVar7;
      if ((long)uVar7 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      __ptr = (undefined8 *)*param_1;
      puVar13 = (undefined8 *)param_1[1];
      if ((long)uVar12 <= (long)uVar7) {
        uVar12 = uVar7;
      }
      *param_1 = lVar9 + uVar6 * (uVar12 >> 5) * 0x20 + uVar11;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (puVar8 = puVar13, puVar8 != __ptr) {
        puVar13 = puVar8 + -4;
        pvVar15 = (void *)*puVar13;
        if (pvVar15 != (void *)0x0) {
          pvVar10 = pvVar15;
          pvVar16 = (void *)puVar8[-3];
          if ((void *)puVar8[-3] != pvVar15) {
            do {
              pvVar10 = *(void **)((long)pvVar16 + -0x80);
              if (pvVar10 != (void *)0x0) {
                *(void **)((long)pvVar16 + -0x78) = pvVar10;
                free(pvVar10);
              }
              pvVar10 = *(void **)((long)pvVar16 + -0x98);
              pvVar17 = (void *)((long)pvVar16 + -0xa0);
              if (pvVar10 != (void *)0x0) {
                *(void **)((long)pvVar16 + -0x90) = pvVar10;
                free(pvVar10);
              }
              pvVar16 = pvVar17;
            } while (pvVar15 != pvVar17);
            pvVar10 = (void *)*puVar13;
          }
          puVar8[-3] = pvVar15;
          free(pvVar10);
        }
      }
    }
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00ed389c  FUN_00ed389c  size=268

void FUN_00ed389c(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  void *__ptr;
  void *pvVar3;
  long lVar4;
  
  __ptr = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 3) * 0x14c1bacf914c1bad) < param_2) {
    if (0xdd67c8a60dd67c < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar3 = (void *)param_1[1];
    lVar2 = FUN_0068b3fc(param_2 * 0x128);
    lVar1 = lVar2 + ((long)pvVar3 - (long)__ptr);
    lVar2 = lVar2 + param_2 * 0x128;
    lVar4 = lVar1;
    if ((long)pvVar3 - (long)__ptr == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      do {
        lVar4 = lVar4 + -0x128;
        pvVar3 = (void *)((long)pvVar3 + -0x128);
        FUN_00ecc5cc(lVar4,pvVar3);
      } while (__ptr != pvVar3);
      __ptr = (void *)*param_1;
      pvVar3 = (void *)param_1[1];
      *param_1 = lVar4;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (pvVar3 != __ptr) {
        pvVar3 = (void *)((long)pvVar3 + -0x128);
        FUN_00ecc4ec(pvVar3);
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00ed39a8  FUN_00ed39a8  size=376

void FUN_00ed39a8(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__ptr;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *__ptr_00;
  long lVar7;
  undefined8 uVar8;
  
  lVar7 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar7 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1;
  uVar4 = lVar3 >> 4;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x3fffffffffffffe < (ulong)(lVar3 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 << 5);
  }
  puVar2 = (undefined8 *)(lVar3 + lVar7 * 0x20);
  puVar2[1] = 0;
  puVar2[2] = 0;
  uVar8 = *param_2;
  puVar2[1] = param_2[1];
  *puVar2 = uVar8;
  puVar2[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_2 + 3);
  __ptr_00 = (undefined8 *)*param_1;
  puVar6 = (undefined8 *)param_1[1];
  lVar3 = lVar3 + uVar1 * 0x20;
  if (puVar6 == __ptr_00) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 4);
    param_1[2] = lVar3;
  }
  else {
    lVar7 = 0;
    do {
      *(undefined8 *)((long)puVar2 + lVar7 + -0x20) = 0;
      *(undefined8 *)((long)puVar2 + lVar7 + -0x18) = 0;
      *(undefined8 *)((long)puVar2 + lVar7 + -0x10) = 0;
      lVar5 = lVar7 + -0x20;
      *(undefined8 *)((long)puVar2 + lVar7 + -0x20) = *(undefined8 *)((long)puVar6 + lVar7 + -0x20);
      *(undefined8 *)((long)puVar2 + lVar7 + -0x18) = *(undefined8 *)((long)puVar6 + lVar7 + -0x18);
      *(undefined8 *)((long)puVar2 + lVar7 + -0x10) = *(undefined8 *)((long)puVar6 + lVar7 + -0x10);
      *(undefined8 *)((long)puVar6 + lVar7 + -0x20) = 0;
      *(undefined8 *)((long)puVar6 + lVar7 + -0x18) = 0;
      *(undefined8 *)((long)puVar6 + lVar7 + -0x10) = 0;
      *(undefined1 *)((long)puVar2 + lVar7 + -8) = *(undefined1 *)((long)puVar6 + lVar7 + -8);
      lVar7 = lVar5;
    } while ((long)__ptr_00 - (long)puVar6 != lVar5);
    __ptr_00 = (undefined8 *)*param_1;
    puVar6 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar2 + lVar5;
    param_1[1] = (long)(puVar2 + 4);
    param_1[2] = lVar3;
    while (puVar2 = puVar6, puVar2 != __ptr_00) {
      puVar6 = puVar2 + -4;
      __ptr = (void *)*puVar6;
      if (__ptr != (void *)0x0) {
        puVar2[-3] = __ptr;
        free(__ptr);
      }
    }
  }
  if (__ptr_00 == (undefined8 *)0x0) {
    return;
  }
  free(__ptr_00);
  return;
}


// ==== 00ed3b20  FUN_00ed3b20  size=348

void FUN_00ed3b20(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  void *__ptr;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *__ptr_00;
  long lVar13;
  
  __ptr_00 = (undefined8 *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr_00 >> 5) < param_2) {
    if (param_2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar13 = param_1[1];
    lVar9 = FUN_0068b3fc(param_2 * 0x20);
    uVar7 = lVar13 - (long)__ptr_00;
    lVar1 = lVar9 + uVar7;
    lVar2 = lVar9 + param_2 * 0x20;
    if (uVar7 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      uVar6 = uVar7;
      if ((long)uVar7 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      uVar11 = (long)__ptr_00 - lVar13;
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      uVar5 = uVar11;
      if ((long)uVar11 <= (long)uVar7) {
        uVar5 = uVar7;
      }
      uVar10 = 0;
      do {
        lVar3 = lVar9 + uVar6 * (uVar5 >> 5) * 0x20 + uVar10;
        lVar4 = lVar13 + uVar10;
        *(undefined8 *)(lVar3 + -0x20) = 0;
        *(undefined8 *)(lVar3 + -0x18) = 0;
        *(undefined8 *)(lVar3 + -0x10) = 0;
        uVar10 = uVar10 - 0x20;
        *(undefined8 *)(lVar3 + -0x20) = *(undefined8 *)(lVar4 + -0x20);
        *(undefined8 *)(lVar3 + -0x18) = *(undefined8 *)(lVar4 + -0x18);
        *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar4 + -0x10);
        *(undefined8 *)(lVar4 + -0x20) = 0;
        *(undefined8 *)(lVar4 + -0x18) = 0;
        *(undefined8 *)(lVar4 + -0x10) = 0;
        *(undefined1 *)(lVar3 + -8) = *(undefined1 *)(lVar4 + -8);
      } while (uVar11 != uVar10);
      uVar6 = uVar7;
      if ((long)uVar7 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      __ptr_00 = (undefined8 *)*param_1;
      puVar12 = (undefined8 *)param_1[1];
      if ((long)uVar11 <= (long)uVar7) {
        uVar11 = uVar7;
      }
      *param_1 = lVar9 + uVar6 * (uVar11 >> 5) * 0x20 + uVar10;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (puVar8 = puVar12, puVar8 != __ptr_00) {
        puVar12 = puVar8 + -4;
        __ptr = (void *)*puVar12;
        if (__ptr != (void *)0x0) {
          puVar8[-3] = __ptr;
          free(__ptr);
        }
      }
    }
    if (__ptr_00 != (undefined8 *)0x0) {
      free(__ptr_00);
      return;
    }
  }
  return;
}


// ==== 00ed3c7c  FUN_00ed3c7c  size=200

undefined8 * FUN_00ed3c7c(long param_1)

{
  undefined8 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  byte *local_40;
  byte *local_38;
  undefined8 local_30;
  undefined1 local_28;
  
  local_40 = (byte *)0x0;
  local_38 = (byte *)0x0;
  local_28 = 0;
  local_30 = 0;
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar5 = puVar1 + 4;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined1 *)(puVar1 + 3) = 0;
    *(undefined8 **)(param_1 + 8) = puVar5;
  }
  else {
                    /* try { // try from 00ed3cd0 to 00ed3cdb has its CatchHandler @ 00ed3d44 */
    FUN_00ed3d9c(param_1,&local_40);
    pbVar3 = local_40;
    puVar5 = *(undefined8 **)(param_1 + 8);
    pbVar4 = local_38;
    if (local_40 != (byte *)0x0) {
      while (pbVar2 = pbVar4, pbVar2 != pbVar3) {
        pbVar4 = pbVar2 + -0x20;
        if ((*pbVar4 & 1) != 0) {
          free(*(void **)(pbVar2 + -0x10));
        }
      }
      local_38 = pbVar3;
      free(local_40);
    }
  }
  return puVar5 + -4;
}


// ==== 00ed3d9c  FUN_00ed3d9c  size=436

void FUN_00ed3d9c(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *__ptr;
  long lVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 uVar11;
  
  lVar8 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1;
  uVar5 = lVar3 >> 4;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x3fffffffffffffe < (ulong)(lVar3 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 << 5);
  }
  puVar2 = (undefined8 *)(lVar3 + lVar8 * 0x20);
  puVar2[1] = 0;
  puVar2[2] = 0;
  uVar11 = *param_2;
  puVar2[1] = param_2[1];
  *puVar2 = uVar11;
  puVar2[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_2 + 3);
  __ptr = (undefined8 *)*param_1;
  puVar7 = (undefined8 *)param_1[1];
  lVar3 = lVar3 + uVar1 * 0x20;
  if (puVar7 == __ptr) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 4);
    param_1[2] = lVar3;
  }
  else {
    lVar8 = 0;
    do {
      *(undefined8 *)((long)puVar2 + lVar8 + -0x20) = 0;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x18) = 0;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x10) = 0;
      lVar6 = lVar8 + -0x20;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x20) = *(undefined8 *)((long)puVar7 + lVar8 + -0x20);
      *(undefined8 *)((long)puVar2 + lVar8 + -0x18) = *(undefined8 *)((long)puVar7 + lVar8 + -0x18);
      *(undefined8 *)((long)puVar2 + lVar8 + -0x10) = *(undefined8 *)((long)puVar7 + lVar8 + -0x10);
      *(undefined8 *)((long)puVar7 + lVar8 + -0x20) = 0;
      *(undefined8 *)((long)puVar7 + lVar8 + -0x18) = 0;
      *(undefined8 *)((long)puVar7 + lVar8 + -0x10) = 0;
      *(undefined1 *)((long)puVar2 + lVar8 + -8) = *(undefined1 *)((long)puVar7 + lVar8 + -8);
      lVar8 = lVar6;
    } while ((long)__ptr - (long)puVar7 != lVar6);
    __ptr = (undefined8 *)*param_1;
    puVar7 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar2 + lVar6;
    param_1[1] = (long)(puVar2 + 4);
    param_1[2] = lVar3;
    while (puVar2 = puVar7, puVar2 != __ptr) {
      puVar7 = puVar2 + -4;
      pbVar9 = (byte *)*puVar7;
      if (pbVar9 != (byte *)0x0) {
        pbVar4 = (byte *)puVar2[-3];
        pbVar10 = pbVar9;
        if (pbVar4 != pbVar9) {
          do {
            pbVar10 = pbVar4 + -0x20;
            if ((*pbVar10 & 1) != 0) {
              free(*(void **)(pbVar4 + -0x10));
            }
            pbVar4 = pbVar10;
          } while (pbVar9 != pbVar10);
          pbVar10 = (byte *)*puVar7;
        }
        puVar2[-3] = pbVar9;
        free(pbVar10);
      }
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00ed3f50  FUN_00ed3f50  size=408

void FUN_00ed3f50(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *__ptr;
  undefined8 *puVar13;
  long lVar14;
  byte *pbVar15;
  byte *pbVar16;
  
  __ptr = (undefined8 *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr >> 5) < param_2) {
    if (param_2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar14 = param_1[1];
    lVar9 = FUN_0068b3fc(param_2 * 0x20);
    uVar7 = lVar14 - (long)__ptr;
    lVar1 = lVar9 + uVar7;
    lVar2 = lVar9 + param_2 * 0x20;
    if (uVar7 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      uVar6 = uVar7;
      if ((long)uVar7 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      uVar12 = (long)__ptr - lVar14;
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      uVar5 = uVar12;
      if ((long)uVar12 <= (long)uVar7) {
        uVar5 = uVar7;
      }
      uVar11 = 0;
      do {
        lVar3 = lVar9 + uVar6 * (uVar5 >> 5) * 0x20 + uVar11;
        lVar4 = lVar14 + uVar11;
        *(undefined8 *)(lVar3 + -0x20) = 0;
        *(undefined8 *)(lVar3 + -0x18) = 0;
        *(undefined8 *)(lVar3 + -0x10) = 0;
        uVar11 = uVar11 - 0x20;
        *(undefined8 *)(lVar3 + -0x20) = *(undefined8 *)(lVar4 + -0x20);
        *(undefined8 *)(lVar3 + -0x18) = *(undefined8 *)(lVar4 + -0x18);
        *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar4 + -0x10);
        *(undefined8 *)(lVar4 + -0x20) = 0;
        *(undefined8 *)(lVar4 + -0x18) = 0;
        *(undefined8 *)(lVar4 + -0x10) = 0;
        *(undefined1 *)(lVar3 + -8) = *(undefined1 *)(lVar4 + -8);
      } while (uVar12 != uVar11);
      uVar6 = uVar7;
      if ((long)uVar7 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      __ptr = (undefined8 *)*param_1;
      puVar13 = (undefined8 *)param_1[1];
      if ((long)uVar12 <= (long)uVar7) {
        uVar12 = uVar7;
      }
      *param_1 = lVar9 + uVar6 * (uVar12 >> 5) * 0x20 + uVar11;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (puVar8 = puVar13, puVar8 != __ptr) {
        puVar13 = puVar8 + -4;
        pbVar15 = (byte *)*puVar13;
        if (pbVar15 != (byte *)0x0) {
          pbVar10 = (byte *)puVar8[-3];
          pbVar16 = pbVar15;
          if (pbVar10 != pbVar15) {
            do {
              pbVar16 = pbVar10 + -0x20;
              if ((*pbVar16 & 1) != 0) {
                free(*(void **)(pbVar10 + -0x10));
              }
              pbVar10 = pbVar16;
            } while (pbVar15 != pbVar16);
            pbVar16 = (byte *)*puVar13;
          }
          puVar8[-3] = pbVar15;
          free(pbVar16);
        }
      }
    }
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00ed40e8  FUN_00ed40e8  size=484

void FUN_00ed40e8(long *param_1,long param_2)

{
  undefined8 *puVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  bool bVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 local_40;
  uint7 uStack_3f;
  long local_38;
  
  lVar6 = tpidr_el0;
  local_38 = *(long *)(lVar6 + 0x28);
  lVar8 = *param_1;
  *param_1 = lVar8 + -1;
  if (lVar8 + -1 != 0) {
    pbVar2 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar2 + 1) {
      uVar10 = FUN_00eb86d0(param_1 + 1);
      uVar12 = uVar10 & 0xffffffff;
      uVar5 = (uint)uVar10 >> 4;
      uVar11 = uVar5 & 0xf;
      local_50 = CONCAT44(local_50._4_4_,uVar5) & 0xffffffff0000000f;
    }
    else {
      bVar4 = *pbVar2;
      uVar12 = (ulong)bVar4;
      param_1[5] = (long)(pbVar2 + 1);
      uVar11 = (uint)(bVar4 >> 4);
      local_50 = CONCAT44(local_50._4_4_,uVar11);
    }
    if (uVar11 == 0xf) {
      FUN_00eb921c(param_1 + 1,&local_50);
      uVar11 = (uint)local_50;
      if ((int)(uint)local_50 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01414c88();
      }
    }
    iVar3 = *(int *)((long)param_1 + 0x44);
    if ((iVar3 != 0) && (iVar3 < (int)uVar11)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar11,(long)iVar3);
    }
    uVar12 = uVar12 & 0xf;
    if ((uint)uVar12 < 0xe) {
      if ((uint)uVar12 == 9) {
        uVar12 = (ulong)uVar11;
        if ((param_1[7] == -1) || (uVar12 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar9 = (long *)param_1[1];
          uVar10 = param_1[4] - param_1[5];
          do {
            bVar7 = uVar12 < uVar10;
            uVar12 = uVar12 - uVar10;
            if (bVar7 || uVar12 == 0) {
              FUN_009398a8(param_2);
              while (uVar11 != 0) {
                local_50 = 0;
                uStack_48 = 0;
                local_40 = 0;
                puVar1 = *(undefined8 **)(param_2 + 8);
                uVar11 = uVar11 - 1;
                if (puVar1 < *(undefined8 **)(param_2 + 0x10)) {
                  puVar1[2] = (ulong)uStack_3f << 8;
                  puVar1[1] = 0;
                  *puVar1 = 0;
                  *(undefined8 **)(param_2 + 8) = puVar1 + 3;
                  FUN_00ec8158(param_1,puVar1);
                }
                else {
                  FUN_00707f48(param_2,&local_50);
                  FUN_00ec8158(param_1,*(long *)(param_2 + 8) + -0x18);
                }
              }
              goto LAB_00ed4260;
            }
            plVar9 = (long *)*plVar9;
            uVar10 = plVar9[4];
          } while (plVar9 != (long *)param_1[2]);
        }
        uVar12 = FUN_0141500c();
      }
      local_50 = CONCAT71(local_50._1_7_,(&DAT_00481114)[uVar12]);
      FUN_00eb90f8(param_1,uVar11,&local_50,1);
LAB_00ed4260:
      *param_1 = *param_1 + 1;
      if (*(long *)(lVar6 + 0x28) == local_38) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ed42cc  FUN_00ed42cc  size=368

void FUN_00ed42cc(long *param_1,undefined8 param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 local_28 [4];
  uint local_24;
  
  lVar7 = *param_1;
  *param_1 = lVar7 + -1;
  if (lVar7 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar9 = FUN_00eb86d0(param_1 + 1);
      uVar10 = uVar9 & 0xffffffff;
      local_24 = (uint)uVar9 >> 4 & 0xf;
    }
    else {
      bVar3 = *pbVar1;
      uVar10 = (ulong)bVar3;
      param_1[5] = (long)(pbVar1 + 1);
      local_24 = (uint)(bVar3 >> 4);
    }
    if ((local_24 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_24), (int)local_24 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar4 = local_24;
    iVar2 = *(int *)((long)param_1 + 0x44);
    if ((iVar2 != 0) && (iVar2 < (int)local_24)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_24,(long)iVar2);
    }
    uVar10 = uVar10 & 0xf;
    if ((uint)uVar10 < 0xe) {
      if ((uint)uVar10 == 0xc) {
        uVar10 = (ulong)local_24;
        if ((param_1[7] == -1) || (uVar10 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar8 = (long *)param_1[1];
          uVar9 = param_1[4] - param_1[5];
          do {
            bVar5 = uVar10 < uVar9;
            uVar10 = uVar10 - uVar9;
            if (bVar5 || uVar10 == 0) {
              FUN_00ed36ec(param_2);
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                uVar6 = FUN_00ed33dc(param_2);
                FUN_00ec9918(uVar6,param_1);
              }
              goto LAB_00ed43e8;
            }
            plVar8 = (long *)*plVar8;
            uVar9 = plVar8[4];
          } while (plVar8 != (long *)param_1[2]);
        }
        uVar10 = FUN_0141500c();
      }
      local_28[0] = (&DAT_00481114)[uVar10];
      FUN_00eb90f8(param_1,uVar4,local_28,1);
LAB_00ed43e8:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ed443c  FUN_00ed443c  size=564

void FUN_00ed443c(long *param_1,long param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  uint local_188 [3];
  undefined1 local_17c;
  undefined4 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined4 local_158;
  undefined1 local_13c;
  undefined1 local_12c;
  undefined1 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  lVar5 = *param_1;
  *param_1 = lVar5 + -1;
  if (lVar5 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar7 = FUN_00eb86d0(param_1 + 1);
      uVar9 = uVar7 & 0xffffffff;
      local_188[0] = (uint)uVar7 >> 4 & 0xf;
    }
    else {
      bVar3 = *pbVar1;
      uVar9 = (ulong)bVar3;
      param_1[5] = (long)(pbVar1 + 1);
      local_188[0] = (uint)(bVar3 >> 4);
    }
    if ((local_188[0] == 0xf) && (FUN_00eb921c(param_1 + 1,local_188), (int)local_188[0] < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar8 = local_188[0];
    iVar2 = *(int *)((long)param_1 + 0x44);
    if ((iVar2 != 0) && (iVar2 < (int)local_188[0])) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_188[0],(long)iVar2);
    }
    uVar9 = uVar9 & 0xf;
    if ((uint)uVar9 < 0xe) {
      if ((uint)uVar9 == 0xc) {
        uVar9 = (ulong)local_188[0];
        if ((param_1[7] == -1) || (uVar9 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar6 = (long *)param_1[1];
          uVar7 = param_1[4] - param_1[5];
          do {
            bVar4 = uVar9 < uVar7;
            uVar9 = uVar9 - uVar7;
            if (bVar4 || uVar9 == 0) {
              FUN_00ed389c(param_2);
              if (uVar8 != 0) {
                do {
                  local_17c = 0;
                  local_178 = 0;
                  local_13c = 0;
                  local_12c = 0;
                  local_110 = 0;
                  local_98 = 0;
                  uStack_90 = 0;
                  local_170 = 0;
                  uStack_168 = 0;
                  local_158 = 0;
                  local_160 = 0;
                  local_108 = 0;
                  uStack_100 = 0;
                  local_f0 = 0;
                  local_f8 = 0;
                  local_a8 = 0;
                  uStack_c0 = 0;
                  local_c8 = 0;
                  uStack_b0 = 0;
                  uStack_b8 = 0;
                  uStack_e0 = 0;
                  local_e8 = 0;
                  uStack_d0 = 0;
                  uStack_d8 = 0;
                  local_68 = 0;
                  uStack_80 = 0;
                  local_88 = 0;
                  uStack_70 = 0;
                  uStack_78 = 0;
                  uVar9 = *(ulong *)(param_2 + 8);
                  local_a0 = &local_98;
                  if (uVar9 < *(ulong *)(param_2 + 0x10)) {
                    FUN_00ecc5cc(uVar9,local_188);
                    lVar5 = uVar9 + 0x128;
                    *(long *)(param_2 + 8) = lVar5;
                  }
                  else {
                    /* try { // try from 00ed45f8 to 00ed4603 has its CatchHandler @ 00ed4670 */
                    FUN_009a88d0(param_2,local_188);
                    lVar5 = *(long *)(param_2 + 8);
                  }
                  uVar8 = uVar8 - 1;
                  FUN_00ecc4ec(local_188);
                  FUN_00eca174(lVar5 + -0x128,param_1);
                } while (uVar8 != 0);
              }
              goto LAB_00ed460c;
            }
            plVar6 = (long *)*plVar6;
            uVar7 = plVar6[4];
          } while (plVar6 != (long *)param_1[2]);
        }
        uVar9 = FUN_0141500c();
      }
      local_188[0] = CONCAT31(local_188[0]._1_3_,(&DAT_00481114)[uVar9]);
      FUN_00eb90f8(param_1,uVar8,local_188,1);
LAB_00ed460c:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ed4684  FUN_00ed4684  size=472

void FUN_00ed4684(long *param_1,long param_2)

{
  undefined8 *puVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 local_50;
  void *local_48;
  undefined8 local_40;
  undefined1 local_38;
  
  lVar7 = *param_1;
  *param_1 = lVar7 + -1;
  if (lVar7 + -1 != 0) {
    pbVar2 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar2 + 1) {
      uVar9 = FUN_00eb86d0(param_1 + 1);
      uVar11 = uVar9 & 0xffffffff;
      uVar5 = (uint)uVar9 >> 4;
      uVar10 = uVar5 & 0xf;
      local_50 = (void *)(CONCAT44(local_50._4_4_,uVar5) & 0xffffffff0000000f);
    }
    else {
      bVar4 = *pbVar2;
      uVar11 = (ulong)bVar4;
      param_1[5] = (long)(pbVar2 + 1);
      uVar10 = (uint)(bVar4 >> 4);
      local_50 = (void *)CONCAT44(local_50._4_4_,uVar10);
    }
    if (uVar10 == 0xf) {
      FUN_00eb921c(param_1 + 1,&local_50);
      uVar10 = (uint)local_50;
      if ((int)(uint)local_50 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01414c88();
      }
    }
    iVar3 = *(int *)((long)param_1 + 0x44);
    if ((iVar3 != 0) && (iVar3 < (int)uVar10)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar10,(long)iVar3);
    }
    uVar11 = uVar11 & 0xf;
    if ((uint)uVar11 < 0xe) {
      if ((uint)uVar11 == 0xc) {
        uVar11 = (ulong)uVar10;
        if ((param_1[7] == -1) || (uVar11 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar8 = (long *)param_1[1];
          uVar9 = param_1[4] - param_1[5];
          do {
            bVar6 = uVar11 < uVar9;
            uVar11 = uVar11 - uVar9;
            if (bVar6 || uVar11 == 0) {
              FUN_00ed3b20(param_2);
              for (; uVar10 != 0; uVar10 = uVar10 - 1) {
                local_50 = (void *)0x0;
                local_48 = (void *)0x0;
                local_38 = 0;
                local_40 = 0;
                puVar1 = *(undefined8 **)(param_2 + 8);
                if (puVar1 < *(undefined8 **)(param_2 + 0x10)) {
                  *puVar1 = 0;
                  puVar1[1] = 0;
                  puVar1[2] = 0;
                  puVar12 = puVar1 + 4;
                  puVar1[1] = 0;
                  puVar1[2] = 0;
                  *(undefined1 *)(puVar1 + 3) = 0;
                  *(undefined8 **)(param_2 + 8) = puVar12;
                }
                else {
                    /* try { // try from 00ed4800 to 00ed480b has its CatchHandler @ 00ed485c */
                  FUN_00ed39a8(param_2,&local_50);
                  puVar12 = *(undefined8 **)(param_2 + 8);
                  if (local_50 != (void *)0x0) {
                    local_48 = local_50;
                    free(local_50);
                  }
                }
                FUN_00ecd9d8(puVar12 + -4,param_1);
              }
              goto LAB_00ed478c;
            }
            plVar8 = (long *)*plVar8;
            uVar9 = plVar8[4];
          } while (plVar8 != (long *)param_1[2]);
        }
        uVar11 = FUN_0141500c();
      }
      local_50 = (void *)CONCAT71(local_50._1_7_,(&DAT_00481114)[uVar11]);
      FUN_00eb90f8(param_1,uVar10,&local_50,1);
LAB_00ed478c:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ed487c  FUN_00ed487c  size=368

void FUN_00ed487c(long *param_1,undefined8 param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 local_28 [4];
  uint local_24;
  
  lVar7 = *param_1;
  *param_1 = lVar7 + -1;
  if (lVar7 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar9 = FUN_00eb86d0(param_1 + 1);
      uVar10 = uVar9 & 0xffffffff;
      local_24 = (uint)uVar9 >> 4 & 0xf;
    }
    else {
      bVar3 = *pbVar1;
      uVar10 = (ulong)bVar3;
      param_1[5] = (long)(pbVar1 + 1);
      local_24 = (uint)(bVar3 >> 4);
    }
    if ((local_24 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_24), (int)local_24 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar4 = local_24;
    iVar2 = *(int *)((long)param_1 + 0x44);
    if ((iVar2 != 0) && (iVar2 < (int)local_24)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_24,(long)iVar2);
    }
    uVar10 = uVar10 & 0xf;
    if ((uint)uVar10 < 0xe) {
      if ((uint)uVar10 == 0xc) {
        uVar10 = (ulong)local_24;
        if ((param_1[7] == -1) || (uVar10 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar8 = (long *)param_1[1];
          uVar9 = param_1[4] - param_1[5];
          do {
            bVar5 = uVar10 < uVar9;
            uVar10 = uVar10 - uVar9;
            if (bVar5 || uVar10 == 0) {
              FUN_00ed3f50(param_2);
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                uVar6 = FUN_00ed3c7c(param_2);
                FUN_00ecdf3c(uVar6,param_1);
              }
              goto LAB_00ed4998;
            }
            plVar8 = (long *)*plVar8;
            uVar9 = plVar8[4];
          } while (plVar8 != (long *)param_1[2]);
        }
        uVar10 = FUN_0141500c();
      }
      local_28[0] = (&DAT_00481114)[uVar10];
      FUN_00eb90f8(param_1,uVar4,local_28,1);
LAB_00ed4998:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ed49ec  FUN_00ed49ec  size=652

void FUN_00ed49ec(uint *param_1,long param_2)

{
  char cVar1;
  ushort uVar2;
  long lVar3;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  uint *puVar7;
  ushort local_58;
  char local_56;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  pcVar6 = *(char **)(param_2 + 0x38);
  if ((ulong)((long)*(char **)(param_2 + 0x30) - (long)pcVar6) < 3) goto LAB_00ed4bac;
  cVar1 = *pcVar6;
  if (cVar1 != '\b') goto LAB_00ed4aa4;
  uVar2 = *(ushort *)(pcVar6 + 1);
  puVar5 = (uint *)(pcVar6 + 3);
  *(uint **)(param_2 + 0x38) = puVar5;
  if (uVar2 != 0x100) goto LAB_00ed4a98;
  if (*(char **)(param_2 + 0x30) < pcVar6 + 7) goto LAB_00ed4af0;
LAB_00ed4a4c:
  uVar4 = *puVar5;
  *(uint **)(param_2 + 0x38) = puVar5 + 1;
  do {
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    *param_1 = uVar4 >> 0x10 | uVar4 << 0x10;
    *(byte *)(param_1 + 8) = (byte)param_1[8] | 1;
    puVar5 = *(uint **)(param_2 + 0x30);
    pcVar6 = *(char **)(param_2 + 0x38);
    if ((ulong)((long)puVar5 - (long)pcVar6) < 3) goto LAB_00ed4bac;
    cVar1 = *pcVar6;
    if (cVar1 == '\b') {
      uVar2 = *(ushort *)(pcVar6 + 1);
      puVar7 = (uint *)(pcVar6 + 3);
      *(uint **)(param_2 + 0x38) = puVar7;
      if (uVar2 == 0x200) goto LAB_00ed4b0c;
LAB_00ed4a98:
      local_58 = uVar2 >> 8 | uVar2 << 8;
      local_56 = '\b';
    }
    else {
LAB_00ed4aa4:
      local_56 = cVar1;
      if (cVar1 == '\0') {
        *(char **)(param_2 + 0x38) = pcVar6 + 1;
      }
      else {
        local_58 = *(ushort *)(pcVar6 + 1) >> 8 | *(ushort *)(pcVar6 + 1) << 8;
        *(char **)(param_2 + 0x38) = pcVar6 + 3;
      }
    }
LAB_00ed4bb8:
    while( true ) {
      if (local_56 == '\0') goto LAB_00ed4c44;
      if (local_58 != 3) break;
      if (local_56 != '\x0f') goto LAB_00ed4c68;
LAB_00ed4bf8:
      local_48 = 0;
      uStack_40 = 0;
      local_50 = 0;
      puVar5 = param_1 + 2;
      puVar5[0] = 0;
      puVar5[1] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      FUN_00ed5038(param_2,puVar5);
      *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) | 1;
      pcVar6 = *(char **)(param_2 + 0x38);
      if ((*(char **)(param_2 + 0x30) != pcVar6) && (*pcVar6 == '\0')) {
        *(char **)(param_2 + 0x38) = pcVar6 + 1;
LAB_00ed4c44:
        if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
LAB_00ed4bac:
      FUN_00eb67d4(&local_58,param_2);
    }
    if (local_58 == 2) {
      if (local_56 != '\b') goto LAB_00ed4c68;
      puVar5 = *(uint **)(param_2 + 0x30);
      puVar7 = *(uint **)(param_2 + 0x38);
LAB_00ed4b0c:
      if (puVar5 < puVar7 + 1) {
        uVar4 = FUN_00eb87cc(param_2 + 0x18);
      }
      else {
        uVar4 = *puVar7;
        *(uint **)(param_2 + 0x38) = puVar7 + 1;
      }
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      param_1[1] = uVar4 >> 0x10 | uVar4 << 0x10;
      *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) | 1;
      pcVar6 = *(char **)(param_2 + 0x38);
      if ((ulong)(*(long *)(param_2 + 0x30) - (long)pcVar6) < 3) goto LAB_00ed4bac;
      cVar1 = *pcVar6;
      if (cVar1 == '\x0f') {
        uVar2 = *(ushort *)(pcVar6 + 1);
        *(char **)(param_2 + 0x38) = pcVar6 + 3;
        if (uVar2 == 0x300) goto LAB_00ed4bf8;
        local_58 = uVar2 >> 8 | uVar2 << 8;
        local_56 = '\x0f';
      }
      else {
        local_56 = cVar1;
        if (cVar1 == '\0') {
          *(char **)(param_2 + 0x38) = pcVar6 + 1;
        }
        else {
          local_58 = *(ushort *)(pcVar6 + 1) >> 8 | *(ushort *)(pcVar6 + 1) << 8;
          *(char **)(param_2 + 0x38) = pcVar6 + 3;
        }
      }
      goto LAB_00ed4bb8;
    }
    if ((local_58 != 1) || (local_56 != '\b')) {
LAB_00ed4c68:
      FUN_00eb816c(param_2);
      goto LAB_00ed4bac;
    }
    puVar5 = *(uint **)(param_2 + 0x38);
    if (puVar5 + 1 <= *(uint **)(param_2 + 0x30)) goto LAB_00ed4a4c;
LAB_00ed4af0:
    uVar4 = FUN_00eb87cc(param_2 + 0x18);
  } while( true );
}


// ==== 00ed4c78  FUN_00ed4c78  size=652

int FUN_00ed4c78(uint *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint *puVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  ulong uVar7;
  long *plVar8;
  
  lVar3 = *param_2;
  *param_2 = lVar3 + -1;
  if (lVar3 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  plVar8 = param_2 + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar8) {
    FUN_00eb8ab4(plVar8,8,1);
    puVar6 = (undefined2 *)*plVar8;
    if (1 < (ulong)(param_2[2] - (long)puVar6)) goto LAB_00ed4cd0;
LAB_00ed4d0c:
    FUN_00eb8b54(plVar8,0x100,2);
    puVar4 = (uint *)*plVar8;
  }
  else {
    *(undefined1 *)*plVar8 = 8;
    puVar6 = (undefined2 *)(*plVar8 + 1);
    *plVar8 = (long)puVar6;
    if ((ulong)(param_2[2] - (long)puVar6) < 2) goto LAB_00ed4d0c;
LAB_00ed4cd0:
    *puVar6 = 0x100;
    puVar4 = (uint *)(*plVar8 + 2);
    *plVar8 = (long)puVar4;
  }
  uVar1 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if ((ulong)(param_2[2] - (long)puVar4) < 4) {
    FUN_00eb9e68(plVar8,uVar1,4);
    puVar5 = (undefined1 *)*plVar8;
    if ((undefined1 *)param_2[2] != puVar5) goto LAB_00ed4d54;
LAB_00ed4dac:
    FUN_00eb8ab4(plVar8,8,1);
    puVar6 = (undefined2 *)*plVar8;
    if (1 < (ulong)(param_2[2] - (long)puVar6)) goto LAB_00ed4d78;
LAB_00ed4dd0:
    FUN_00eb8b54(plVar8,0x200,2);
    puVar4 = (uint *)*plVar8;
  }
  else {
    *puVar4 = uVar1;
    puVar5 = (undefined1 *)(*plVar8 + 4);
    *plVar8 = (long)puVar5;
    if ((undefined1 *)param_2[2] == puVar5) goto LAB_00ed4dac;
LAB_00ed4d54:
    *puVar5 = 8;
    puVar6 = (undefined2 *)(*plVar8 + 1);
    *plVar8 = (long)puVar6;
    if ((ulong)(param_2[2] - (long)puVar6) < 2) goto LAB_00ed4dd0;
LAB_00ed4d78:
    *puVar6 = 0x200;
    puVar4 = (uint *)(*plVar8 + 2);
    *plVar8 = (long)puVar4;
  }
  uVar1 = (param_1[1] & 0xff00ff00) >> 8 | (param_1[1] & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if ((ulong)(param_2[2] - (long)puVar4) < 4) {
    FUN_00eb9e68(plVar8,uVar1,4);
    puVar5 = (undefined1 *)*plVar8;
    if ((undefined1 *)param_2[2] != puVar5) goto LAB_00ed4e18;
  }
  else {
    *puVar4 = uVar1;
    puVar5 = (undefined1 *)(*plVar8 + 4);
    *plVar8 = (long)puVar5;
    if ((undefined1 *)param_2[2] != puVar5) {
LAB_00ed4e18:
      *puVar5 = 0xf;
      puVar6 = (undefined2 *)(*plVar8 + 1);
      *plVar8 = (long)puVar6;
      uVar7 = param_2[2] - (long)puVar6;
      goto joined_r0x00ed4e90;
    }
  }
  FUN_00eb8ab4(plVar8,0xf,1);
  puVar6 = (undefined2 *)*plVar8;
  uVar7 = param_2[2] - (long)puVar6;
joined_r0x00ed4e90:
  if (uVar7 < 2) {
    FUN_00eb8b54(plVar8,0x300,2);
  }
  else {
    *puVar6 = 0x300;
    *plVar8 = *plVar8 + 2;
  }
  iVar2 = FUN_00ed4f04(param_2,param_1 + 2);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar8,0,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0;
    *plVar8 = *plVar8 + 1;
  }
  *param_2 = *param_2 + 1;
  return iVar2 + 0x12;
}


// ==== 00ed4f04  FUN_00ed4f04  size=308

long FUN_00ed4f04(long *param_1,ulong *param_2)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = *param_2;
  if (uVar5 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar5,0x7fffffff);
  }
  lVar2 = *param_1;
  *param_1 = lVar2 + -1;
  if (lVar2 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  plVar4 = param_1 + 1;
  if ((undefined1 *)param_1[2] == (undefined1 *)*plVar4) {
    FUN_00eb8ab4(plVar4,3,1);
    puVar3 = (uint *)*plVar4;
  }
  else {
    *(undefined1 *)*plVar4 = 3;
    puVar3 = (uint *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
  }
  uVar1 = ((uint)uVar5 & 0xff00ff00) >> 8 | ((uint)uVar5 & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if ((ulong)(param_1[2] - (long)puVar3) < 4) {
    FUN_00eb9e68(plVar4,uVar1,4);
    uVar5 = *param_2;
  }
  else {
    *puVar3 = uVar1;
    *plVar4 = *plVar4 + 4;
    uVar5 = *param_2;
  }
  if (uVar5 == 0) {
    lVar2 = 5;
  }
  else {
    param_2 = param_2 + 1;
    uVar6 = uVar5;
    do {
      while( true ) {
        if ((undefined1 *)param_1[2] == (undefined1 *)param_1[1]) break;
        *(undefined1 *)param_1[1] = (char)*param_2;
        *plVar4 = *plVar4 + 1;
        uVar6 = uVar6 - 1;
        param_2 = (ulong *)((long)param_2 + 1);
        if (uVar6 == 0) goto LAB_00ed4fec;
      }
      FUN_00eb8ab4(plVar4,(char)*param_2,1);
      uVar6 = uVar6 - 1;
      param_2 = (ulong *)((long)param_2 + 1);
    } while (uVar6 != 0);
LAB_00ed4fec:
    lVar2 = uVar5 + 5;
  }
  *param_1 = *param_1 + 1;
  return lVar2;
}


// ==== 00ed5038  FUN_00ed5038  size=432

void FUN_00ed5038(long *param_1,ulong *param_2)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  bool bVar4;
  undefined1 uVar5;
  byte bVar6;
  uint uVar7;
  long lVar8;
  uint *puVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  uint uVar13;
  byte local_34 [4];
  
  lVar8 = *param_1;
  *param_1 = lVar8 + -1;
  if (lVar8 + -1 == 0) goto LAB_00ed51d8;
  pbVar1 = (byte *)param_1[7];
  if ((byte *)param_1[6] < pbVar1 + 1) {
    bVar6 = FUN_00eb86d0(param_1 + 3);
    puVar9 = (uint *)param_1[7];
    if (puVar9 + 1 <= (uint *)param_1[6]) goto LAB_00ed5084;
LAB_00ed51b8:
    uVar7 = FUN_00eb87cc(param_1 + 3);
    uVar13 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
  }
  else {
    puVar9 = (uint *)(pbVar1 + 1);
    bVar6 = *pbVar1;
    param_1[7] = (long)puVar9;
    if ((byte *)param_1[6] < pbVar1 + 5) goto LAB_00ed51b8;
LAB_00ed5084:
    uVar7 = *puVar9;
    param_1[7] = (long)(puVar9 + 1);
    uVar13 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
  }
  if ((int)uVar13 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414c88();
  }
  iVar3 = *(int *)((long)param_1 + 0xc);
  if ((iVar3 != 0) && (iVar3 < (int)uVar13)) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar13,(long)iVar3);
  }
  if (bVar6 == 3) {
    uVar10 = (ulong)uVar13;
    if ((param_1[9] == -1) || (uVar10 <= (ulong)((param_1[9] + param_1[6]) - param_1[7]))) {
      plVar11 = (long *)param_1[3];
      uVar12 = param_1[6] - param_1[7];
      do {
        bVar4 = uVar10 < uVar12;
        uVar10 = uVar10 - uVar12;
        if (bVar4 || uVar10 == 0) {
          if (0x10 < uVar13) goto LAB_00ed51cc;
          if (uVar7 == 0) goto LAB_00ed517c;
          goto LAB_00ed5128;
        }
        plVar11 = (long *)*plVar11;
        uVar12 = plVar11[4];
      } while (plVar11 != (long *)param_1[4]);
    }
    FUN_0141500c();
  }
  local_34[0] = bVar6;
  FUN_00eb859c(param_1,uVar13,local_34,1);
LAB_00ed517c:
  *param_1 = *param_1 + 1;
  return;
  while( true ) {
    *(undefined1 *)((long)param_2 + uVar10 + 8) = 0;
    uVar13 = uVar13 - 1;
    *param_2 = *param_2 + 1;
    puVar2 = (undefined1 *)param_1[7];
    if ((undefined1 *)param_1[6] < puVar2 + 1) {
      uVar5 = FUN_00eb86d0(param_1 + 3);
      *(undefined1 *)((long)param_2 + uVar10 + 8) = uVar5;
    }
    else {
      uVar5 = *puVar2;
      param_1[7] = (long)(puVar2 + 1);
      *(undefined1 *)((long)param_2 + uVar10 + 8) = uVar5;
    }
    if (uVar13 == 0) break;
LAB_00ed5128:
    uVar10 = *param_2;
    if (0xf < uVar10) goto LAB_00ed51cc;
  }
  goto LAB_00ed517c;
LAB_00ed51cc:
  FUN_00e0fa64("max_size exceeded in small_vector");
LAB_00ed51d8:
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ed51e8  FUN_00ed51e8  size=452

void FUN_00ed51e8(long *param_1,ulong *param_2)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  undefined1 uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  undefined1 local_38 [4];
  uint local_34;
  
  lVar7 = *param_1;
  *param_1 = lVar7 + -1;
  if (lVar7 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar9 = FUN_00eb86d0(param_1 + 1);
      uVar11 = uVar9 & 0xffffffff;
      local_34 = (uint)uVar9 >> 4 & 0xf;
    }
    else {
      bVar4 = *pbVar1;
      uVar11 = (ulong)bVar4;
      param_1[5] = (long)(pbVar1 + 1);
      local_34 = (uint)(bVar4 >> 4);
    }
    if ((local_34 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_34), (int)local_34 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar10 = local_34;
    iVar3 = *(int *)((long)param_1 + 0x44);
    if ((iVar3 != 0) && (iVar3 < (int)local_34)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_34,(long)iVar3);
    }
    uVar11 = uVar11 & 0xf;
    if ((uint)uVar11 < 0xe) {
      if ((uint)uVar11 == 3) {
        uVar11 = (ulong)local_34;
        if ((param_1[7] == -1) || (uVar11 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar8 = (long *)param_1[1];
          uVar9 = param_1[4] - param_1[5];
          do {
            bVar5 = uVar11 < uVar9;
            uVar11 = uVar11 - uVar9;
            if (bVar5 || uVar11 == 0) {
              if (0x10 < local_34) goto LAB_00ed538c;
              if (local_34 == 0) goto LAB_00ed5348;
              goto LAB_00ed52f4;
            }
            plVar8 = (long *)*plVar8;
            uVar9 = plVar8[4];
          } while (plVar8 != (long *)param_1[2]);
        }
        uVar11 = FUN_0141500c();
      }
      local_38[0] = (&DAT_00481114)[uVar11];
      FUN_00eb90f8(param_1,uVar10,local_38,1);
      goto LAB_00ed5348;
    }
    FUN_0100dcb0();
LAB_00ed538c:
    FUN_00e0fa64("max_size exceeded in small_vector");
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
  while( true ) {
    *(undefined1 *)((long)param_2 + uVar11 + 8) = 0;
    uVar10 = uVar10 - 1;
    *param_2 = *param_2 + 1;
    puVar2 = (undefined1 *)param_1[5];
    if ((undefined1 *)param_1[4] < puVar2 + 1) {
      uVar6 = FUN_00eb86d0(param_1 + 1);
      *(undefined1 *)((long)param_2 + uVar11 + 8) = uVar6;
    }
    else {
      uVar6 = *puVar2;
      param_1[5] = (long)(puVar2 + 1);
      *(undefined1 *)((long)param_2 + uVar11 + 8) = uVar6;
    }
    if (uVar10 == 0) break;
LAB_00ed52f4:
    uVar11 = *param_2;
    if (0xf < uVar11) goto LAB_00ed538c;
  }
LAB_00ed5348:
  *param_1 = *param_1 + 1;
  return;
}


// ==== 00ed53ac  FUN_00ed53ac  size=588

void FUN_00ed53ac(long *param_1,long param_2)

{
  char *pcVar1;
  void *__ptr;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  void *pvVar6;
  void *pvVar7;
  short local_38;
  char local_36;
  uint local_34;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 0;
    goto LAB_00ed5594;
  }
  if (*pcVar1 != '\x19') {
    FUN_0100ddc8(param_2,&local_38,0);
    goto LAB_00ed55a0;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ed53e4:
  lVar5 = *param_1;
  if (lVar5 != 0) {
    lVar3 = param_1[1];
    while (lVar5 != lVar3) {
      lVar3 = lVar3 + -0x20;
                    /* try { // try from 00ed53fc to 00ed5403 has its CatchHandler @ 00ed5590 */
      FUN_00f1ef24(lVar3);
    }
    param_1[1] = lVar5;
    free((void *)*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00ed12dc(param_2,param_1);
  *(byte *)((long)param_1 + 0x34) = *(byte *)((long)param_1 + 0x34) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 1;
    goto LAB_00ed5594;
  }
  if (*pcVar1 != '\x19') {
    uVar2 = 1;
    goto LAB_00ed5584;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ed5454:
  plVar4 = param_1 + 3;
  pvVar7 = (void *)*plVar4;
  if (pvVar7 != (void *)0x0) {
    pvVar6 = (void *)param_1[4];
    __ptr = pvVar7;
    if (pvVar6 != pvVar7) {
      do {
        pvVar6 = (void *)((long)pvVar6 + -0x20);
        FUN_0068f824(pvVar6);
      } while (pvVar7 != pvVar6);
      __ptr = (void *)*plVar4;
    }
    param_1[4] = (long)pvVar7;
    free(__ptr);
  }
  *plVar4 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00ed7254(param_2,plVar4);
  *(byte *)((long)param_1 + 0x35) = *(byte *)((long)param_1 + 0x35) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 2;
    goto LAB_00ed5594;
  }
  if (*pcVar1 != '\x15') {
    uVar2 = 2;
    goto LAB_00ed5584;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ed54d4:
  FUN_00eb921c(param_2 + 8,&local_34);
  *(byte *)((long)param_1 + 0x36) = *(byte *)((long)param_1 + 0x36) | 1;
  *(uint *)(param_1 + 6) = -(local_34 & 1) ^ local_34 >> 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 3;
    goto LAB_00ed5594;
  }
  if (*pcVar1 == '\0') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  uVar2 = 3;
LAB_00ed5584:
  FUN_0100ddc8(param_2,&local_38,uVar2);
LAB_00ed55a0:
  do {
    if (local_36 == '\0') {
      return;
    }
    if (local_38 == 3) {
      if (local_36 == '\b') goto LAB_00ed54d4;
    }
    else if (local_38 == 2) {
      if (local_36 == '\x0f') goto LAB_00ed5454;
    }
    else if ((local_38 == 1) && (local_36 == '\x0f')) goto LAB_00ed53e4;
    FUN_00eb8bf8(param_2);
LAB_00ed5594:
    FUN_00eb685c(&local_38,param_2);
  } while( true );
}


// ==== 00ed55fc  FUN_00ed55fc  size=776

int FUN_00ed55fc(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined2 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long *local_48;
  
  lVar9 = *param_2;
  *param_2 = lVar9 + -1;
  if (lVar9 + -1 != 0) {
    uVar10 = param_2[9];
    if (uVar10 < 10) {
      *(short *)((long)param_2 + uVar10 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar8 = uVar10 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar10 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar8) {
        local_48 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar8 + 1,1,&local_48);
      }
      else {
        *(short *)(param_2[10] + uVar8 * 2) = (short)param_2[0xd];
      }
    }
    plVar12 = param_2 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[9] = param_2[9] + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar12) {
      FUN_00eb8ab4(plVar12,0x19,1);
    }
    else {
      *(undefined1 *)*plVar12 = 0x19;
      *plVar12 = *plVar12 + 1;
    }
    lVar9 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    *(short *)((long)param_2 + 0x6a) = (short)lVar9;
    lVar9 = *param_1;
    lVar2 = param_1[1];
    uVar10 = lVar2 - lVar9 >> 5;
    if (uVar10 >> 0x1f != 0) {
LAB_00ed58fc:
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar10,0x7fffffff);
    }
    lVar11 = *param_2;
    *param_2 = lVar11 + -1;
    if (lVar11 + -1 != 0) {
      iVar5 = FUN_00eba364(param_2,0xc,(ulong)(lVar2 - lVar9) >> 5);
      lVar2 = param_1[1];
      for (lVar9 = *param_1; lVar9 != lVar2; lVar9 = lVar9 + 0x20) {
        iVar6 = FUN_00f1ea18(lVar9,param_2);
        iVar5 = iVar5 + iVar6;
      }
      *param_2 = *param_2 + 1;
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar12,0x19,1);
      }
      else {
        *(undefined1 *)param_2[1] = 0x19;
        *plVar12 = *plVar12 + 1;
      }
      lVar9 = param_2[0xd];
      *(undefined2 *)(param_2 + 0xd) = 2;
      *(short *)((long)param_2 + 0x6a) = (short)lVar9;
      lVar9 = param_1[3];
      lVar2 = param_1[4];
      uVar10 = lVar2 - lVar9 >> 5;
      if (uVar10 >> 0x1f != 0) goto LAB_00ed58fc;
      lVar11 = *param_2;
      *param_2 = lVar11 + -1;
      if (lVar11 + -1 != 0) {
        iVar6 = FUN_00eba364(param_2,0xc,(ulong)(lVar2 - lVar9) >> 5);
        lVar2 = param_1[4];
        for (lVar9 = param_1[3]; lVar9 != lVar2; lVar9 = lVar9 + 0x20) {
          iVar7 = FUN_00f164c0(lVar9,param_2);
          iVar6 = iVar6 + iVar7;
        }
        *param_2 = *param_2 + 1;
        if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
          FUN_00eb8ab4(plVar12,0x15,1);
        }
        else {
          *(undefined1 *)param_2[1] = 0x15;
          *plVar12 = *plVar12 + 1;
        }
        lVar9 = param_2[0xd];
        *(undefined2 *)(param_2 + 0xd) = 3;
        *(short *)((long)param_2 + 0x6a) = (short)lVar9;
        bVar4 = FUN_00eb9b48(plVar12,(int)param_1[6] << 1 ^ (int)param_1[6] >> 0x1f);
        if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
          FUN_00eb8ab4(plVar12,0,1);
          uVar10 = param_2[9];
        }
        else {
          *(undefined1 *)param_2[1] = 0;
          *plVar12 = *plVar12 + 1;
          uVar10 = param_2[9];
        }
        if ((long)uVar10 < 0) {
          plVar12 = (long *)param_2[10];
        }
        else {
          plVar12 = param_2 + 10;
        }
        uVar3 = *(undefined2 *)((long)plVar12 + (uVar10 & 0x3fffffffffffffff) * 2 + -2);
        param_2[9] = (uVar10 & 0x3fffffffffffffff) - 1 | uVar10 & 0xc000000000000000;
        *(undefined2 *)(param_2 + 0xd) = uVar3;
        *param_2 = *param_2 + 1;
        return iVar5 + iVar6 + (uint)bVar4 + 4;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ed5904  FUN_00ed5904  size=140

void FUN_00ed5904(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = param_2[1] - *param_2;
  if (lVar2 != 0) {
    if (lVar2 < 0) {
                    /* try { // try from 00ed5988 to 00ed598f has its CatchHandler @ 00ed5990 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ed5930 to 00ed5937 has its CatchHandler @ 00ed5990 */
    lVar3 = FUN_0068b3fc(lVar2);
    *param_1 = lVar3;
    param_1[1] = lVar3;
    param_1[2] = lVar3 + (lVar2 >> 5) * 0x20;
    lVar1 = param_2[1];
    for (lVar2 = *param_2; lVar2 != lVar1; lVar2 = lVar2 + 0x20) {
                    /* try { // try from 00ed5958 to 00ed5963 has its CatchHandler @ 00ed5998 */
      FUN_00f16870(lVar3,lVar2);
      lVar3 = lVar3 + 0x20;
    }
    param_1[1] = lVar3;
  }
  return;
}


// ==== 00ed59e0  FUN_00ed59e0  size=108

void FUN_00ed59e0(undefined8 *param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  uVar1 = *(undefined2 *)((long)param_2 + 0x34);
  *(undefined1 *)((long)param_1 + 0x36) = *(undefined1 *)((long)param_2 + 0x36);
  *(undefined2 *)((long)param_1 + 0x34) = uVar1;
  return;
}


// ==== 00ed5a4c  FUN_00ed5a4c  size=408

void FUN_00ed5a4c(long *param_1,long param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  long lVar3;
  long local_40;
  long lStack_38;
  long local_30;
  short local_18;
  char local_16;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 0;
    goto LAB_00ed5b94;
  }
  if (*pcVar1 != '\x19') {
    FUN_0100ddc8(param_2,&local_18,0);
    goto LAB_00ed5ba0;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ed5a80:
  local_30 = 0;
  lStack_38 = 0;
  local_40 = 0;
  lVar3 = *param_1;
  if (*param_1 != 0) {
    FUN_00932c80(param_1);
    free((void *)*param_1);
    lVar3 = local_30;
  }
  param_1[1] = lStack_38;
  *param_1 = local_40;
  param_1[2] = lVar3;
  FUN_00ed7c28(param_2,param_1);
  *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 1;
    goto LAB_00ed5b94;
  }
  if (*pcVar1 != '\x15') {
    uVar2 = 1;
    goto LAB_00ed5b88;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ed5b20:
  FUN_00eb921c(param_2 + 8,&local_40);
  *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) | 1;
  *(uint *)(param_1 + 3) = -((uint)local_40 & 1) ^ (uint)local_40 >> 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 2;
    goto LAB_00ed5b94;
  }
  if (*pcVar1 == '\0') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  uVar2 = 2;
LAB_00ed5b88:
  FUN_0100ddc8(param_2,&local_18,uVar2);
LAB_00ed5ba0:
  do {
    if (local_16 == '\0') {
      return;
    }
    if (local_18 == 2) {
      if (local_16 == '\b') goto LAB_00ed5b20;
    }
    else if ((local_18 == 1) && (local_16 == '\x0f')) goto LAB_00ed5a80;
    FUN_00eb8bf8(param_2);
LAB_00ed5b94:
    FUN_00eb685c(&local_18,param_2);
  } while( true );
}


// ==== 00ed5be4  FUN_00ed5be4  size=608

int FUN_00ed5be4(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined2 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long *local_38;
  
  lVar8 = *param_2;
  *param_2 = lVar8 + -1;
  if (lVar8 + -1 != 0) {
    uVar9 = param_2[9];
    if (uVar9 < 10) {
      *(short *)((long)param_2 + uVar9 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar7 = uVar9 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar9 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar7) {
        local_38 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar7 + 1,1,&local_38);
      }
      else {
        *(short *)(param_2[10] + uVar7 * 2) = (short)param_2[0xd];
      }
    }
    plVar10 = param_2 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[9] = param_2[9] + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar10) {
      FUN_00eb8ab4(plVar10,0x19,1);
    }
    else {
      *(undefined1 *)*plVar10 = 0x19;
      *plVar10 = *plVar10 + 1;
    }
    lVar8 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    *(short *)((long)param_2 + 0x6a) = (short)lVar8;
    uVar9 = (param_1[1] - *param_1 >> 3) * 0x6db6db6db6db6db7;
    if (uVar9 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar9,0x7fffffff);
    }
    lVar8 = *param_2;
    *param_2 = lVar8 + -1;
    if (lVar8 + -1 != 0) {
      iVar5 = FUN_00eba364(param_2,0xc);
      lVar2 = param_1[1];
      for (lVar8 = *param_1; lVar8 != lVar2; lVar8 = lVar8 + 0x38) {
        iVar6 = FUN_00ed55fc(lVar8,param_2);
        iVar5 = iVar5 + iVar6;
      }
      *param_2 = *param_2 + 1;
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar10,0x15,1);
      }
      else {
        *(undefined1 *)param_2[1] = 0x15;
        *plVar10 = *plVar10 + 1;
      }
      lVar8 = param_2[0xd];
      *(undefined2 *)(param_2 + 0xd) = 2;
      *(short *)((long)param_2 + 0x6a) = (short)lVar8;
      bVar4 = FUN_00eb9b48(plVar10,(int)param_1[3] << 1 ^ (int)param_1[3] >> 0x1f);
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar10,0,1);
        uVar9 = param_2[9];
      }
      else {
        *(undefined1 *)param_2[1] = 0;
        *plVar10 = *plVar10 + 1;
        uVar9 = param_2[9];
      }
      if ((long)uVar9 < 0) {
        plVar10 = (long *)param_2[10];
      }
      else {
        plVar10 = param_2 + 10;
      }
      uVar3 = *(undefined2 *)((long)plVar10 + (uVar9 & 0x3fffffffffffffff) * 2 + -2);
      param_2[9] = (uVar9 & 0x3fffffffffffffff) - 1 | uVar9 & 0xc000000000000000;
      *(undefined2 *)(param_2 + 0xd) = uVar3;
      *param_2 = *param_2 + 1;
      return iVar5 + (uint)bVar4 + 3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ed5e44  FUN_00ed5e44  size=224

void FUN_00ed5e44(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar5 = param_2[1] - *param_2 >> 3;
    if (0x492492492492492 < (ulong)(lVar5 * 0x6db6db6db6db6db7)) {
                    /* try { // try from 00ed5f1c to 00ed5f23 has its CatchHandler @ 00ed5f24 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ed5e9c to 00ed5e9f has its CatchHandler @ 00ed5f24 */
    lVar4 = FUN_0068b3fc();
    *param_1 = lVar4;
    param_1[1] = lVar4;
    param_1[2] = lVar4 + lVar5 * 8;
    lVar5 = *param_2;
    lVar2 = param_2[1];
    if (lVar5 != lVar2) {
      do {
        lVar6 = lVar4;
                    /* try { // try from 00ed5ec4 to 00ed5ecf has its CatchHandler @ 00ed5f34 */
        FUN_00ecc028(lVar6,lVar5);
                    /* try { // try from 00ed5ed8 to 00ed5ee3 has its CatchHandler @ 00ed5f48 */
        FUN_00ed5904(lVar6 + 0x18,lVar5 + 0x18);
        puVar1 = (undefined4 *)(lVar5 + 0x33);
        uVar3 = *(undefined4 *)(lVar5 + 0x30);
        lVar5 = lVar5 + 0x38;
        *(undefined4 *)(lVar6 + 0x33) = *puVar1;
        *(undefined4 *)(lVar6 + 0x30) = uVar3;
        lVar4 = lVar6 + 0x38;
      } while (lVar5 != lVar2);
      lVar4 = lVar6 + 0x38;
    }
    param_1[1] = lVar4;
  }
  return;
}


// ==== 00ed5fb4  FUN_00ed5fb4  size=60

void FUN_00ed5fb4(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  *(undefined2 *)((long)param_1 + 0x1c) = *(undefined2 *)((long)param_2 + 0x1c);
  return;
}


// ==== 00ed5ff0  FUN_00ed5ff0  size=996

void FUN_00ed5ff0(ulong *param_1,long param_2)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  long *plVar7;
  undefined8 uVar8;
  ulong uVar9;
  void *pvVar10;
  ulong *puVar11;
  long *plVar12;
  void *pvVar13;
  long *plVar14;
  ulong local_60;
  ulong uStack_58;
  ulong local_50;
  short local_38;
  char local_36;
  
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_38 = 0;
    goto LAB_00ed63a0;
  }
  if (*pcVar2 != '\x16') {
    uVar8 = 0;
    goto LAB_00ed63bc;
  }
  pbVar1 = (byte *)(pcVar2 + 1);
  *(byte **)(param_2 + 0x28) = pbVar1;
  lVar4 = (long)*(char **)(param_2 + 0x20) - (long)pbVar1;
joined_r0x00ed6030:
  if ((lVar4 == 0) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
    FUN_00eb945c(param_2 + 8,&local_60,pbVar1,lVar4);
    uVar9 = local_60;
  }
  else {
    *(byte **)(param_2 + 0x28) = pbVar1 + 1;
    uVar9 = (ulong)bVar3;
  }
  *param_1 = -(uVar9 & 1) ^ uVar9 >> 1;
  *(byte *)(param_1 + 0xd) = (byte)param_1[0xd] | 1;
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_38 = 1;
    goto LAB_00ed63a0;
  }
  if (*pcVar2 != '\x19') {
    uVar8 = 1;
    goto LAB_00ed63bc;
  }
  *(char **)(param_2 + 0x28) = pcVar2 + 1;
LAB_00ed6144:
  local_50 = 0;
  uStack_58 = 0;
  local_60 = 0;
  puVar11 = param_1 + 1;
  uVar9 = *puVar11;
  if (*puVar11 != 0) {
    FUN_00932c80(puVar11);
    free((void *)*puVar11);
    uVar9 = local_50;
  }
  param_1[2] = uStack_58;
  param_1[1] = local_60;
  param_1[3] = uVar9;
  FUN_00ed7c28(param_2,puVar11);
  *(byte *)((long)param_1 + 0x69) = *(byte *)((long)param_1 + 0x69) | 1;
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_38 = 2;
    goto LAB_00ed63a0;
  }
  if (*pcVar2 != '\x19') {
    uVar8 = 2;
    goto LAB_00ed63bc;
  }
  *(char **)(param_2 + 0x28) = pcVar2 + 1;
LAB_00ed61b4:
  puVar11 = param_1 + 4;
  pvVar5 = (void *)*puVar11;
  if (pvVar5 != (void *)0x0) {
    param_1[5] = (ulong)pvVar5;
    free(pvVar5);
  }
  *puVar11 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_00ed8af4(param_2,puVar11);
  *(byte *)((long)param_1 + 0x6a) = *(byte *)((long)param_1 + 0x6a) | 1;
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_38 = 3;
    goto LAB_00ed63a0;
  }
  if (*pcVar2 != '\x19') {
    uVar8 = 3;
    goto LAB_00ed63bc;
  }
  *(char **)(param_2 + 0x28) = pcVar2 + 1;
LAB_00ed6208:
  puVar11 = param_1 + 7;
  pvVar5 = (void *)*puVar11;
  if (pvVar5 != (void *)0x0) {
    pvVar6 = pvVar5;
    pvVar10 = (void *)param_1[8];
    if ((void *)param_1[8] != pvVar5) {
      do {
        pvVar6 = *(void **)((long)pvVar10 + -0x28);
        pvVar13 = (void *)((long)pvVar10 + -0x30);
        if (pvVar6 != (void *)0x0) {
          *(void **)((long)pvVar10 + -0x20) = pvVar6;
          free(pvVar6);
        }
        pvVar10 = pvVar13;
      } while (pvVar5 != pvVar13);
      pvVar6 = (void *)*puVar11;
    }
    param_1[8] = (ulong)pvVar5;
    free(pvVar6);
  }
  *puVar11 = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_00ed908c(param_2,puVar11);
  *(byte *)((long)param_1 + 0x6b) = *(byte *)((long)param_1 + 0x6b) | 1;
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_38 = 4;
    goto LAB_00ed63a0;
  }
  if (*pcVar2 != '\x19') {
    uVar8 = 4;
    goto LAB_00ed63bc;
  }
  *(char **)(param_2 + 0x28) = pcVar2 + 1;
LAB_00ed6298:
  puVar11 = param_1 + 10;
  plVar12 = (long *)*puVar11;
  if (plVar12 != (long *)0x0) {
    plVar14 = (long *)param_1[0xb];
    plVar7 = plVar12;
    if (plVar14 != plVar12) {
      do {
        plVar7 = plVar14 + -4;
        if (*plVar7 != 0) {
          FUN_00932c80(plVar14 + -4);
          free((void *)plVar14[-4]);
        }
        plVar14 = plVar7;
      } while (plVar12 != plVar7);
      plVar7 = (long *)*puVar11;
    }
    param_1[0xb] = (ulong)plVar12;
    free(plVar7);
  }
  *puVar11 = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  FUN_00ed9290(param_2,puVar11);
  *(byte *)((long)param_1 + 0x6c) = *(byte *)((long)param_1 + 0x6c) | 1;
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_38 = 5;
LAB_00ed63a0:
    FUN_00eb685c(&local_38,param_2);
  }
  else {
    if (*pcVar2 == '\0') {
      *(char **)(param_2 + 0x28) = pcVar2 + 1;
      return;
    }
    uVar8 = 5;
LAB_00ed63bc:
    FUN_0100ddc8(param_2,&local_38,uVar8);
  }
  if (local_36 == '\0') {
    return;
  }
  do {
    switch(local_38) {
    case 1:
      if (local_36 == '\n') {
        pbVar1 = *(byte **)(param_2 + 0x28);
        lVar4 = *(long *)(param_2 + 0x20) - (long)pbVar1;
        goto joined_r0x00ed6030;
      }
      break;
    case 2:
      if (local_36 == '\x0f') goto LAB_00ed6144;
      break;
    case 3:
      if (local_36 == '\x0f') goto LAB_00ed61b4;
      break;
    case 4:
      if (local_36 == '\x0f') goto LAB_00ed6208;
      break;
    case 5:
      if (local_36 == '\x0f') goto LAB_00ed6298;
    }
    FUN_00eb8bf8(param_2);
    FUN_00eb685c(&local_38,param_2);
    if (local_36 == '\0') {
      return;
    }
  } while( true );
}


// ==== 00ed63d4  FUN_00ed63d4  size=1264

int FUN_00ed63d4(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined1 *puVar13;
  long lVar14;
  long *plVar15;
  int iVar16;
  long *local_58;
  
  lVar11 = *param_2;
  *param_2 = lVar11 + -1;
  if (lVar11 + -1 == 0) goto LAB_00ed68ac;
  uVar12 = param_2[9];
  if (uVar12 < 10) {
    *(short *)((long)param_2 + uVar12 * 2 + 0x50) = (short)param_2[0xd];
  }
  else {
    uVar10 = uVar12 & 0x3fffffffffffffff;
    uVar1 = 10;
    if ((long)uVar12 < 0) {
      uVar1 = param_2[0xb];
    }
    if (uVar1 == uVar10) {
      local_58 = param_2 + 0xd;
      FUN_00eb9920(param_2 + 9,uVar10 + 1,1,&local_58);
    }
    else {
      *(short *)(param_2[10] + uVar10 * 2) = (short)param_2[0xd];
    }
  }
  plVar15 = param_2 + 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  param_2[9] = param_2[9] + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar15) {
    FUN_00eb8ab4(plVar15,0x16,1);
  }
  else {
    *(undefined1 *)*plVar15 = 0x16;
    *plVar15 = *plVar15 + 1;
  }
  lVar11 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 1;
  *(short *)((long)param_2 + 0x6a) = (short)lVar11;
  uVar12 = *param_1 << 1 ^ *param_1 >> 0x3f;
  if (uVar12 < 0x80) {
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar15,uVar12,1);
      iVar16 = 7;
      puVar13 = (undefined1 *)param_2[1];
      if ((undefined1 *)param_2[2] != puVar13) goto LAB_00ed6524;
      goto LAB_00ed6558;
    }
    *(undefined1 *)param_2[1] = (char)uVar12;
    iVar16 = 7;
    *plVar15 = *plVar15 + 1;
    puVar13 = (undefined1 *)param_2[1];
    if ((undefined1 *)param_2[2] == puVar13) goto LAB_00ed6558;
LAB_00ed6524:
    *puVar13 = 0x19;
    *plVar15 = *plVar15 + 1;
  }
  else {
    uVar4 = FUN_00eb9d04(plVar15);
    iVar16 = (uVar4 & 0xff) + 6;
    puVar13 = (undefined1 *)param_2[1];
    if ((undefined1 *)param_2[2] != puVar13) goto LAB_00ed6524;
LAB_00ed6558:
    FUN_00eb8ab4(plVar15,0x19,1);
  }
  lVar11 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 2;
  *(short *)((long)param_2 + 0x6a) = (short)lVar11;
  uVar12 = (param_1[2] - param_1[1] >> 3) * 0x6db6db6db6db6db7;
  if (uVar12 >> 0x1f != 0) {
LAB_00ed68b0:
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar12,0x7fffffff);
  }
  lVar11 = *param_2;
  *param_2 = lVar11 + -1;
  if (lVar11 + -1 != 0) {
    iVar5 = FUN_00eba364(param_2,0xc);
    lVar2 = param_1[2];
    for (lVar11 = param_1[1]; lVar11 != lVar2; lVar11 = lVar11 + 0x38) {
      iVar6 = FUN_00ed55fc(lVar11,param_2);
      iVar5 = iVar5 + iVar6;
    }
    *param_2 = *param_2 + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar15,0x19,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0x19;
      *plVar15 = *plVar15 + 1;
    }
    lVar11 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 3;
    *(short *)((long)param_2 + 0x6a) = (short)lVar11;
    lVar11 = param_1[4];
    lVar2 = param_1[5];
    uVar12 = lVar2 - lVar11 >> 6;
    if (uVar12 >> 0x1f != 0) {
LAB_00ed68bc:
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar12,0x7fffffff);
    }
    lVar14 = *param_2;
    *param_2 = lVar14 + -1;
    if (lVar14 + -1 != 0) {
      iVar6 = FUN_00eba364(param_2,0xf,(ulong)(lVar2 - lVar11) >> 6);
      lVar2 = param_1[5];
      for (lVar11 = param_1[4]; lVar11 != lVar2; lVar11 = lVar11 + 0x40) {
        iVar7 = FUN_00ed9400(param_2,lVar11);
        iVar6 = iVar7 + iVar6;
      }
      *param_2 = *param_2 + 1;
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar15,0x19,1);
      }
      else {
        *(undefined1 *)param_2[1] = 0x19;
        *plVar15 = *plVar15 + 1;
      }
      lVar11 = param_2[0xd];
      *(undefined2 *)(param_2 + 0xd) = 4;
      *(short *)((long)param_2 + 0x6a) = (short)lVar11;
      uVar12 = (param_1[8] - param_1[7] >> 4) * -0x5555555555555555;
      if (uVar12 >> 0x1f != 0) goto LAB_00ed68b0;
      lVar11 = *param_2;
      *param_2 = lVar11 + -1;
      if (lVar11 + -1 != 0) {
        iVar7 = FUN_00eba364(param_2,0xc);
        lVar2 = param_1[8];
        for (lVar11 = param_1[7]; lVar11 != lVar2; lVar11 = lVar11 + 0x30) {
          iVar8 = FUN_00efa198(lVar11,param_2);
          iVar7 = iVar7 + iVar8;
        }
        *param_2 = *param_2 + 1;
        if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
          FUN_00eb8ab4(plVar15,0x19,1);
        }
        else {
          *(undefined1 *)param_2[1] = 0x19;
          *plVar15 = *plVar15 + 1;
        }
        lVar11 = param_2[0xd];
        *(undefined2 *)(param_2 + 0xd) = 5;
        *(short *)((long)param_2 + 0x6a) = (short)lVar11;
        lVar11 = param_1[10];
        lVar2 = param_1[0xb];
        uVar12 = lVar2 - lVar11 >> 5;
        if (uVar12 >> 0x1f != 0) goto LAB_00ed68bc;
        lVar14 = *param_2;
        *param_2 = lVar14 + -1;
        if (lVar14 + -1 != 0) {
          iVar8 = FUN_00eba364(param_2,0xc,(ulong)(lVar2 - lVar11) >> 5);
          lVar2 = param_1[0xb];
          for (lVar11 = param_1[10]; lVar11 != lVar2; lVar11 = lVar11 + 0x20) {
            iVar9 = FUN_00ed5be4(lVar11,param_2);
            iVar8 = iVar8 + iVar9;
          }
          *param_2 = *param_2 + 1;
          if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
            FUN_00eb8ab4(plVar15,0,1);
            uVar12 = param_2[9];
          }
          else {
            *(undefined1 *)param_2[1] = 0;
            *plVar15 = *plVar15 + 1;
            uVar12 = param_2[9];
          }
          if ((long)uVar12 < 0) {
            plVar15 = (long *)param_2[10];
          }
          else {
            plVar15 = param_2 + 10;
          }
          uVar3 = *(undefined2 *)((long)plVar15 + (uVar12 & 0x3fffffffffffffff) * 2 + -2);
          param_2[9] = (uVar12 & 0x3fffffffffffffff) - 1 | uVar12 & 0xc000000000000000;
          *(undefined2 *)(param_2 + 0xd) = uVar3;
          *param_2 = *param_2 + 1;
          return iVar16 + iVar5 + iVar6 + iVar7 + iVar8;
        }
      }
    }
  }
LAB_00ed68ac:
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ed68c4  FUN_00ed68c4  size=228

void FUN_00ed68c4(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *param_1 = *param_2;
  FUN_00ed5e44(param_1 + 1,param_2 + 1);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  lVar4 = param_2[5] - param_2[4];
  if (lVar4 != 0) {
    if (lVar4 < 0) {
                    /* try { // try from 00ed69a0 to 00ed69a7 has its CatchHandler @ 00ed6a10 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 4);
    }
                    /* try { // try from 00ed690c to 00ed6913 has its CatchHandler @ 00ed6a10 */
    puVar5 = (undefined8 *)FUN_0068b3fc(lVar4);
    param_1[4] = puVar5;
    param_1[5] = puVar5;
    param_1[6] = puVar5 + (lVar4 >> 6) * 8;
    puVar2 = (undefined8 *)param_2[5];
    for (puVar1 = (undefined8 *)param_2[4]; puVar1 != puVar2; puVar1 = puVar1 + 8) {
      uVar8 = *puVar1;
      uVar7 = puVar1[3];
      uVar6 = puVar1[2];
      puVar5[1] = puVar1[1];
      *puVar5 = uVar8;
      puVar5[3] = uVar7;
      puVar5[2] = uVar6;
      uVar8 = puVar1[5];
      uVar7 = puVar1[4];
      uVar6 = puVar1[6];
      *(undefined1 *)(puVar5 + 7) = 0;
      puVar5[6] = uVar6;
      puVar5[5] = uVar8;
      puVar5[4] = uVar7;
      puVar5 = puVar5 + 8;
    }
    param_1[5] = puVar5;
  }
                    /* try { // try from 00ed6968 to 00ed696f has its CatchHandler @ 00ed69fc */
  FUN_00ed6a48(param_1 + 7,param_2 + 7);
                    /* try { // try from 00ed6978 to 00ed697b has its CatchHandler @ 00ed69a8 */
  FUN_00ed6b58(param_1 + 10,param_2 + 10);
  uVar3 = *(undefined4 *)(param_2 + 0xd);
  *(undefined1 *)((long)param_1 + 0x6c) = *(undefined1 *)((long)param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0xd) = uVar3;
  return;
}


// ==== 00ed6a48  FUN_00ed6a48  size=168

void FUN_00ed6a48(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 4;
    if (0x555555555555555 < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* try { // try from 00ed6ae8 to 00ed6aef has its CatchHandler @ 00ed6af0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ed6a94 to 00ed6a97 has its CatchHandler @ 00ed6af0 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 0x10;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x30) {
                    /* try { // try from 00ed6ab8 to 00ed6ac3 has its CatchHandler @ 00ed6af8 */
      FUN_00efa464(lVar2,lVar3);
      lVar2 = lVar2 + 0x30;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 00ed6b58  FUN_00ed6b58  size=156

void FUN_00ed6b58(long *param_1,long *param_2)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = param_2[1] - *param_2;
  if (lVar3 != 0) {
    if (lVar3 < 0) {
                    /* try { // try from 00ed6bec to 00ed6bf3 has its CatchHandler @ 00ed6bf4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ed6b84 to 00ed6b8b has its CatchHandler @ 00ed6bf4 */
    lVar4 = FUN_0068b3fc(lVar3);
    *param_1 = lVar4;
    param_1[1] = lVar4;
    param_1[2] = lVar4 + (lVar3 >> 5) * 0x20;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x20) {
                    /* try { // try from 00ed6bac to 00ed6bb7 has its CatchHandler @ 00ed6bfc */
      FUN_00ed5e44(lVar4,lVar3);
      uVar2 = *(undefined4 *)(lVar3 + 0x18);
      *(undefined2 *)(lVar4 + 0x1c) = *(undefined2 *)(lVar3 + 0x1c);
      *(undefined4 *)(lVar4 + 0x18) = uVar2;
      lVar4 = lVar4 + 0x20;
    }
    param_1[1] = lVar4;
  }
  return;
}


// ==== 00ed6c64  FUN_00ed6c64  size=112

undefined8 * FUN_00ed6c64(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  
  *param_1 = *param_2;
  if (param_1 != param_2) {
    FUN_00ed7424(param_1 + 1,param_2[1],param_2[2]);
    FUN_00ed7d98(param_1 + 4,param_2[4],param_2[5]);
    FUN_00ed7f24(param_1 + 7,param_2[7],param_2[8]);
    FUN_00ed812c(param_1 + 10,param_2[10],param_2[0xb]);
  }
  uVar1 = *(undefined4 *)(param_2 + 0xd);
  *(undefined1 *)((long)param_1 + 0x6c) = *(undefined1 *)((long)param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0xd) = uVar1;
  return param_1;
}


// ==== 00ed6cd4  FUN_00ed6cd4  size=24

void FUN_00ed6cd4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x65) = 0;
  *(undefined8 *)((long)param_1 + 0x5d) = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 00ed6cec  FUN_00ed6cec  size=248

void FUN_00ed6cec(long param_1)

{
  long *plVar1;
  void *pvVar2;
  void *pvVar3;
  long *plVar4;
  void *pvVar5;
  void *pvVar6;
  long *plVar7;
  
  plVar4 = *(long **)(param_1 + 0x50);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(param_1 + 0x58);
    plVar1 = plVar4;
    if (plVar7 != plVar4) {
      do {
        plVar1 = plVar7 + -4;
        if (*plVar1 != 0) {
          FUN_00932c80(plVar7 + -4);
          free((void *)plVar7[-4]);
        }
        plVar7 = plVar1;
      } while (plVar4 != plVar1);
      plVar1 = *(long **)(param_1 + 0x50);
    }
    *(long **)(param_1 + 0x58) = plVar4;
    free(plVar1);
  }
  pvVar5 = *(void **)(param_1 + 0x38);
  if (pvVar5 != (void *)0x0) {
    pvVar2 = pvVar5;
    pvVar3 = *(void **)(param_1 + 0x40);
    if (*(void **)(param_1 + 0x40) != pvVar5) {
      do {
        pvVar2 = *(void **)((long)pvVar3 + -0x28);
        pvVar6 = (void *)((long)pvVar3 + -0x30);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar3 + -0x20) = pvVar2;
          free(pvVar2);
        }
        pvVar3 = pvVar6;
      } while (pvVar5 != pvVar6);
      pvVar2 = *(void **)(param_1 + 0x38);
    }
    *(void **)(param_1 + 0x40) = pvVar5;
    free(pvVar2);
  }
  pvVar5 = *(void **)(param_1 + 0x20);
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 0x28) = pvVar5;
    free(pvVar5);
  }
  plVar4 = (long *)(param_1 + 8);
  if (*plVar4 == 0) {
    return;
  }
  FUN_00932c80(plVar4);
  free((void *)*plVar4);
  return;
}


// ==== 00ed6de4  FUN_00ed6de4  size=184

void FUN_00ed6de4(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  uVar2 = *param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = uVar2;
  param_1[1] = 0;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  uVar1 = *(undefined1 *)((long)param_2 + 0x6c);
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)(param_2 + 0xd);
  *(undefined1 *)((long)param_1 + 0x6c) = uVar1;
  return;
}


// ==== 00ed6e9c  FUN_00ed6e9c  size=416

void FUN_00ed6e9c(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  ulong uVar6;
  ulong uVar7;
  
  lVar2 = param_1[2];
  pvVar4 = (void *)*param_1;
  uVar6 = param_3 - param_2 >> 5;
  if (uVar6 <= (ulong)(lVar2 - (long)pvVar4 >> 5)) {
    uVar7 = param_1[1] - (long)pvVar4 >> 5;
    lVar2 = param_2 + (param_1[1] - (long)pvVar4);
    lVar1 = lVar2;
    if (uVar6 <= uVar7) {
      lVar1 = param_3;
    }
    if (lVar1 != param_2) {
      do {
        FUN_00f16894(pvVar4,param_2);
        param_2 = param_2 + 0x20;
        pvVar4 = (void *)((long)pvVar4 + 0x20);
      } while (lVar1 != param_2);
    }
    pvVar3 = (void *)param_1[1];
    if (uVar7 < uVar6) {
      while (lVar1 != param_3) {
                    /* try { // try from 00ed6f54 to 00ed6f5f has its CatchHandler @ 00ed703c */
        FUN_00f16870(pvVar3,lVar2);
        pvVar3 = (void *)((long)pvVar3 + 0x20);
        lVar2 = lVar2 + 0x20;
        lVar1 = lVar2;
      }
      param_1[1] = pvVar3;
      return;
    }
    while (pvVar3 != pvVar4) {
      pvVar3 = (void *)((long)pvVar3 + -0x20);
      FUN_0068f824(pvVar3);
    }
LAB_00ed7018:
    param_1[1] = pvVar4;
    return;
  }
  if (pvVar4 != (void *)0x0) {
    pvVar5 = (void *)param_1[1];
    pvVar3 = pvVar4;
    if (pvVar5 != pvVar4) {
      do {
        pvVar5 = (void *)((long)pvVar5 + -0x20);
        FUN_0068f824(pvVar5);
      } while (pvVar4 != pvVar5);
      pvVar3 = (void *)*param_1;
    }
    param_1[1] = pvVar4;
    free(pvVar3);
    lVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < param_3 - param_2) {
    if (uVar6 <= (ulong)(lVar2 >> 4)) {
      uVar6 = lVar2 >> 4;
    }
    if (0x3fffffffffffffe < (ulong)(lVar2 >> 5)) {
      uVar6 = 0x7ffffffffffffff;
    }
    if (uVar6 >> 0x3b == 0) {
      pvVar4 = (void *)FUN_0068b3fc(uVar6 * 0x20);
      *param_1 = pvVar4;
      param_1[1] = pvVar4;
      param_1[2] = (void *)((long)pvVar4 + uVar6 * 0x20);
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00ed6ffc to 00ed7007 has its CatchHandler @ 00ed7044 */
          FUN_00f16870(pvVar4,param_2);
          param_2 = param_2 + 0x20;
          pvVar4 = (void *)((long)pvVar4 + 0x20);
        } while (param_3 != param_2);
      }
      goto LAB_00ed7018;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ed704c  FUN_00ed704c  size=296

void FUN_00ed704c(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar4 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1;
  uVar3 = lVar2 >> 4;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x3fffffffffffffe < (ulong)(lVar2 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 << 5);
  }
  lVar5 = lVar2 + lVar4 * 0x20;
  lVar2 = lVar2 + uVar1 * 0x20;
  FUN_00f168e0(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0x20;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0x20;
      pvVar6 = (void *)((long)pvVar6 + -0x20);
      FUN_00f168e0(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0x20);
      FUN_0068f824(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00ed7174  FUN_00ed7174  size=224

void FUN_00ed7174(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  void *__ptr;
  void *pvVar3;
  long lVar4;
  
  __ptr = (void *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr >> 5) < param_2) {
    if (param_2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar3 = (void *)param_1[1];
    lVar2 = FUN_0068b3fc(param_2 * 0x20);
    lVar1 = lVar2 + ((long)pvVar3 - (long)__ptr);
    lVar2 = lVar2 + param_2 * 0x20;
    lVar4 = lVar1;
    if ((long)pvVar3 - (long)__ptr == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      do {
        lVar4 = lVar4 + -0x20;
        pvVar3 = (void *)((long)pvVar3 + -0x20);
        FUN_00f168e0(lVar4,pvVar3);
      } while (__ptr != pvVar3);
      __ptr = (void *)*param_1;
      pvVar3 = (void *)param_1[1];
      *param_1 = lVar4;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (pvVar3 != __ptr) {
        pvVar3 = (void *)((long)pvVar3 + -0x20);
        FUN_0068f824(pvVar3);
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00ed7254  FUN_00ed7254  size=444

void FUN_00ed7254(long *param_1,long param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  uint local_50 [8];
  
  lVar6 = *param_1;
  *param_1 = lVar6 + -1;
  if (lVar6 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar8 = FUN_00eb86d0(param_1 + 1);
      uVar9 = uVar8 & 0xffffffff;
      local_50[0] = (uint)uVar8 >> 4 & 0xf;
    }
    else {
      bVar3 = *pbVar1;
      uVar9 = (ulong)bVar3;
      param_1[5] = (long)(pbVar1 + 1);
      local_50[0] = (uint)(bVar3 >> 4);
    }
    if ((local_50[0] == 0xf) && (FUN_00eb921c(param_1 + 1,local_50), (int)local_50[0] < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar4 = local_50[0];
    iVar2 = *(int *)((long)param_1 + 0x44);
    if ((iVar2 != 0) && (iVar2 < (int)local_50[0])) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_50[0],(long)iVar2);
    }
    uVar9 = uVar9 & 0xf;
    if ((uint)uVar9 < 0xe) {
      if ((uint)uVar9 == 0xc) {
        uVar9 = (ulong)local_50[0];
        if ((param_1[7] == -1) || (uVar9 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar7 = (long *)param_1[1];
          uVar8 = param_1[4] - param_1[5];
          do {
            bVar5 = uVar9 < uVar8;
            uVar9 = uVar9 - uVar8;
            if (bVar5 || uVar9 == 0) {
              FUN_00ed7174(param_2);
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                FUN_00f168c0(local_50);
                uVar9 = *(ulong *)(param_2 + 8);
                if (uVar9 < *(ulong *)(param_2 + 0x10)) {
                  FUN_00f168e0(uVar9,local_50);
                  lVar6 = uVar9 + 0x20;
                  *(long *)(param_2 + 8) = lVar6;
                }
                else {
                    /* try { // try from 00ed73c4 to 00ed73cf has its CatchHandler @ 00ed7410 */
                  FUN_00ed704c(param_2,local_50);
                  lVar6 = *(long *)(param_2 + 8);
                }
                FUN_0068f824(local_50);
                FUN_00f16170(lVar6 + -0x20,param_1);
              }
              goto LAB_00ed735c;
            }
            plVar7 = (long *)*plVar7;
            uVar8 = plVar7[4];
          } while (plVar7 != (long *)param_1[2]);
        }
        uVar9 = FUN_0141500c();
      }
      local_50[0] = CONCAT31(local_50[0]._1_3_,(&DAT_00481114)[uVar9]);
      FUN_00eb90f8(param_1,uVar4,local_50,1);
LAB_00ed735c:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ed7424  FUN_00ed7424  size=592

void FUN_00ed7424(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  
  lVar4 = param_1[2];
  puVar8 = (undefined8 *)*param_1;
  uVar9 = ((long)param_3 - (long)param_2 >> 3) * 0x6db6db6db6db6db7;
  lVar5 = lVar4 - (long)puVar8 >> 3;
  if (uVar9 < (ulong)(lVar5 * 0x6db6db6db6db6db7) || uVar9 + lVar5 * -0x6db6db6db6db6db7 == 0) {
    lVar4 = param_1[1] - (long)puVar8 >> 3;
    puVar7 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar8));
    puVar2 = puVar7;
    if (uVar9 < (ulong)(lVar4 * 0x6db6db6db6db6db7) || uVar9 + lVar4 * -0x6db6db6db6db6db7 == 0) {
      puVar2 = param_3;
    }
    if (puVar2 != param_2) {
      do {
        if (param_2 != puVar8) {
          FUN_00ed0540(puVar8,*param_2,param_2[1]);
          FUN_00ed6e9c(puVar8 + 3,param_2[3],param_2[4]);
        }
        puVar1 = (undefined4 *)((long)param_2 + 0x33);
        uVar3 = *(undefined4 *)(param_2 + 6);
        param_2 = param_2 + 7;
        *(undefined4 *)((long)puVar8 + 0x33) = *puVar1;
        *(undefined4 *)(puVar8 + 6) = uVar3;
        puVar8 = puVar8 + 7;
      } while (param_2 != puVar2);
    }
    if (uVar9 < (ulong)(lVar4 * 0x6db6db6db6db6db7) || uVar9 + lVar4 * -0x6db6db6db6db6db7 == 0) {
      FUN_00932f08(param_1,puVar8);
      return;
    }
    lVar4 = param_1[1];
    if (puVar2 != param_3) {
      do {
        lVar5 = lVar4;
                    /* try { // try from 00ed75a8 to 00ed75b3 has its CatchHandler @ 00ed76b8 */
        FUN_00ecc028(lVar5,puVar7);
                    /* try { // try from 00ed75bc to 00ed75c7 has its CatchHandler @ 00ed7674 */
        FUN_00ed5904(lVar5 + 0x18,puVar7 + 3);
        puVar1 = (undefined4 *)((long)puVar7 + 0x33);
        uVar3 = *(undefined4 *)(puVar7 + 6);
        puVar7 = puVar7 + 7;
        *(undefined4 *)(lVar5 + 0x33) = *puVar1;
        *(undefined4 *)(lVar5 + 0x30) = uVar3;
        lVar4 = lVar5 + 0x38;
      } while (puVar7 != param_3);
      lVar4 = lVar5 + 0x38;
    }
LAB_00ed75ec:
    param_1[1] = lVar4;
    return;
  }
  if (puVar8 != (undefined8 *)0x0) {
    FUN_00932c80(param_1);
    free((void *)*param_1);
    lVar4 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0x492492492492493) {
    uVar6 = (lVar4 >> 3) * -0x2492492492492492;
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (0x249249249249248 < (ulong)((lVar4 >> 3) * 0x6db6db6db6db6db7)) {
      uVar9 = 0x492492492492492;
    }
    if (uVar9 < 0x492492492492493) {
      lVar4 = FUN_0068b3fc(uVar9 * 0x38);
      *param_1 = lVar4;
      param_1[1] = lVar4;
      param_1[2] = lVar4 + uVar9 * 0x38;
      if (param_2 != param_3) {
        do {
          lVar5 = lVar4;
                    /* try { // try from 00ed7524 to 00ed752f has its CatchHandler @ 00ed7704 */
          FUN_00ecc028(lVar5,param_2);
                    /* try { // try from 00ed7538 to 00ed7543 has its CatchHandler @ 00ed76c8 */
          FUN_00ed5904(lVar5 + 0x18,param_2 + 3);
          puVar1 = (undefined4 *)((long)param_2 + 0x33);
          uVar3 = *(undefined4 *)(param_2 + 6);
          param_2 = param_2 + 7;
          *(undefined4 *)(lVar5 + 0x33) = *puVar1;
          *(undefined4 *)(lVar5 + 0x30) = uVar3;
          lVar4 = lVar5 + 0x38;
        } while (param_2 != param_3);
        lVar4 = lVar5 + 0x38;
      }
      goto LAB_00ed75ec;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ed7714  FUN_00ed7714  size=288

undefined8 * FUN_00ed7714(long param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 *puVar4;
  void *local_60;
  void *pvStack_58;
  undefined8 local_50;
  void *pvStack_48;
  void *local_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_2a = 0;
  pvStack_48 = (void *)0x0;
  local_50 = 0;
  uStack_38 = 0;
  local_31 = 0;
  local_40 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  local_60 = (void *)0x0;
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar4 = puVar1 + 7;
    puVar1[1] = 0;
    puVar1[2] = 0;
    local_60 = (void *)0x0;
    pvStack_58 = (void *)0x0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    local_40 = (void *)0x0;
    uStack_38 = 0;
    local_31 = 0;
    local_50 = 0;
    pvStack_48 = (void *)0x0;
    *(undefined4 *)(puVar1 + 6) = 0;
    *(undefined1 *)((long)puVar1 + 0x36) = 0;
    *(undefined2 *)((long)puVar1 + 0x34) = 0;
    *(undefined8 **)(param_1 + 8) = puVar4;
  }
  else {
                    /* try { // try from 00ed77a4 to 00ed77af has its CatchHandler @ 00ed7834 */
    FUN_00ed78b0(param_1,&local_60);
    pvVar3 = pvStack_48;
    puVar4 = *(undefined8 **)(param_1 + 8);
    pvVar2 = local_40;
    if (pvStack_48 != (void *)0x0) {
      while (pvVar2 != pvVar3) {
        FUN_0068f824((void *)((long)pvVar2 + -0x20));
        pvVar2 = (void *)((long)pvVar2 + -0x20);
      }
      local_40 = pvVar3;
      free(pvStack_48);
    }
  }
  pvVar2 = local_60;
  pvVar3 = pvStack_58;
  if (local_60 != (void *)0x0) {
    while (pvVar2 != pvVar3) {
                    /* try { // try from 00ed7808 to 00ed780f has its CatchHandler @ 00ed78ac */
      FUN_00f1ef24((void *)((long)pvVar3 + -0x20));
      pvVar3 = (void *)((long)pvVar3 + -0x20);
    }
    pvStack_58 = pvVar2;
    free(local_60);
  }
  return puVar4 + -7;
}


// ==== 00ed78b0  FUN_00ed78b0  size=520

void FUN_00ed78b0(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined2 uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *puStack_48;
  long local_40;
  long *local_38;
  
  lVar7 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar7 * 0x6db6db6db6db6db7 + 1;
  if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  local_38 = param_1 + 2;
  lVar5 = *local_38 - *param_1 >> 3;
  uVar6 = lVar5 * -0x2492492492492492;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x249249249249248 < (ulong)(lVar5 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x492492492492492;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 * 0x38);
  }
  puVar4 = (undefined8 *)(lVar5 + lVar7 * 8);
  puVar4[1] = 0;
  puVar4[2] = 0;
  uVar10 = *param_2;
  puVar2 = puVar4 + 7;
  puVar4[1] = param_2[1];
  *puVar4 = uVar10;
  puVar4[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  uVar10 = param_2[3];
  puVar4[4] = param_2[4];
  puVar4[3] = uVar10;
  puVar4[5] = param_2[5];
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(param_2 + 6);
  uVar3 = *(undefined2 *)((long)param_2 + 0x34);
  *(undefined1 *)((long)puVar4 + 0x36) = *(undefined1 *)((long)param_2 + 0x36);
  *(undefined2 *)((long)puVar4 + 0x34) = uVar3;
  local_58 = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
  puStack_48 = local_58;
  if ((undefined8 *)param_1[1] != local_58) {
    do {
      puVar4[-7] = 0;
      puVar4[-6] = 0;
      puVar4[-5] = 0;
      puVar9 = puVar8 + -7;
      puVar4[-7] = *puVar9;
      puVar4[-6] = puVar8[-6];
      puVar4[-5] = puVar8[-5];
      *puVar9 = 0;
      puVar8[-6] = 0;
      puVar8[-5] = 0;
      puVar4[-4] = 0;
      puVar4[-3] = 0;
      puVar4[-2] = 0;
      puVar4[-4] = puVar8[-4];
      puVar4[-3] = puVar8[-3];
      puVar4[-2] = puVar8[-2];
      puVar8[-4] = 0;
      puVar8[-3] = 0;
      puVar8[-2] = 0;
      *(undefined4 *)(puVar4 + -1) = *(undefined4 *)(puVar8 + -1);
      uVar3 = *(undefined2 *)((long)puVar8 + -4);
      *(undefined1 *)((long)puVar4 + -2) = *(undefined1 *)((long)puVar8 + -2);
      *(undefined2 *)((long)puVar4 + -4) = uVar3;
      puVar4 = puVar4 + -7;
      puVar8 = puVar9;
    } while (local_58 != puVar9);
    local_58 = (undefined8 *)*param_1;
    puStack_48 = (undefined8 *)param_1[1];
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  local_40 = param_1[2];
  param_1[2] = lVar5 + uVar1 * 0x38;
  local_50 = local_58;
  FUN_00932fc4(&local_58,local_58);
  if (local_58 != (undefined8 *)0x0) {
    free(local_58);
  }
  return;
}


// ==== 00ed7ab8  FUN_00ed7ab8  size=368

void FUN_00ed7ab8(long *param_1,ulong param_2)

{
  long lVar1;
  undefined2 uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *puStack_48;
  long local_40;
  long *local_38;
  
  lVar8 = param_1[2];
  puVar5 = (undefined8 *)*param_1;
  if ((ulong)((lVar8 - (long)puVar5 >> 3) * 0x6db6db6db6db6db7) < param_2) {
    puVar6 = (undefined8 *)param_1[1];
    local_38 = param_1 + 2;
    if (0x492492492492492 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(param_2 * 0x38);
    lVar1 = lVar3 + ((long)puVar6 - (long)puVar5);
    lVar4 = lVar1;
    puStack_48 = puVar5;
    if ((long)puVar6 - (long)puVar5 != 0) {
      do {
        *(undefined8 *)(lVar4 + -0x38) = 0;
        *(undefined8 *)(lVar4 + -0x30) = 0;
        *(undefined8 *)(lVar4 + -0x28) = 0;
        puVar7 = puVar6 + -7;
        *(undefined8 *)(lVar4 + -0x38) = *puVar7;
        *(undefined8 *)(lVar4 + -0x30) = puVar6[-6];
        *(undefined8 *)(lVar4 + -0x28) = puVar6[-5];
        *puVar7 = 0;
        puVar6[-6] = 0;
        puVar6[-5] = 0;
        *(undefined8 *)(lVar4 + -0x20) = 0;
        *(undefined8 *)(lVar4 + -0x18) = 0;
        *(undefined8 *)(lVar4 + -0x10) = 0;
        *(undefined8 *)(lVar4 + -0x20) = puVar6[-4];
        *(undefined8 *)(lVar4 + -0x18) = puVar6[-3];
        *(undefined8 *)(lVar4 + -0x10) = puVar6[-2];
        puVar6[-4] = 0;
        puVar6[-3] = 0;
        puVar6[-2] = 0;
        *(undefined4 *)(lVar4 + -8) = *(undefined4 *)(puVar6 + -1);
        uVar2 = *(undefined2 *)((long)puVar6 + -4);
        *(undefined1 *)(lVar4 + -2) = *(undefined1 *)((long)puVar6 + -2);
        *(undefined2 *)(lVar4 + -4) = uVar2;
        lVar4 = lVar4 + -0x38;
        puVar6 = puVar7;
      } while (puVar5 != puVar7);
      puVar5 = (undefined8 *)*param_1;
      lVar8 = param_1[2];
      puStack_48 = (undefined8 *)param_1[1];
    }
    *param_1 = lVar4;
    param_1[1] = lVar1;
    param_1[2] = lVar3 + param_2 * 0x38;
    local_58 = puVar5;
    local_50 = puVar5;
    local_40 = lVar8;
    FUN_00932fc4(&local_58,puVar5);
    if (local_58 != (undefined8 *)0x0) {
      free(local_58);
    }
  }
  return;
}


// ==== 00ed7c28  FUN_00ed7c28  size=368

void FUN_00ed7c28(long *param_1,undefined8 param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 local_28 [4];
  uint local_24;
  
  lVar7 = *param_1;
  *param_1 = lVar7 + -1;
  if (lVar7 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar9 = FUN_00eb86d0(param_1 + 1);
      uVar10 = uVar9 & 0xffffffff;
      local_24 = (uint)uVar9 >> 4 & 0xf;
    }
    else {
      bVar3 = *pbVar1;
      uVar10 = (ulong)bVar3;
      param_1[5] = (long)(pbVar1 + 1);
      local_24 = (uint)(bVar3 >> 4);
    }
    if ((local_24 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_24), (int)local_24 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar4 = local_24;
    iVar2 = *(int *)((long)param_1 + 0x44);
    if ((iVar2 != 0) && (iVar2 < (int)local_24)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_24,(long)iVar2);
    }
    uVar10 = uVar10 & 0xf;
    if ((uint)uVar10 < 0xe) {
      if ((uint)uVar10 == 0xc) {
        uVar10 = (ulong)local_24;
        if ((param_1[7] == -1) || (uVar10 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar8 = (long *)param_1[1];
          uVar9 = param_1[4] - param_1[5];
          do {
            bVar5 = uVar10 < uVar9;
            uVar10 = uVar10 - uVar9;
            if (bVar5 || uVar10 == 0) {
              FUN_00ed7ab8(param_2);
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                uVar6 = FUN_00ed7714(param_2);
                FUN_00ed53ac(uVar6,param_1);
              }
              goto LAB_00ed7d44;
            }
            plVar8 = (long *)*plVar8;
            uVar9 = plVar8[4];
          } while (plVar8 != (long *)param_1[2]);
        }
        uVar10 = FUN_0141500c();
      }
      local_28[0] = (&DAT_00481114)[uVar10];
      FUN_00eb90f8(param_1,uVar4,local_28,1);
LAB_00ed7d44:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ed7d98  FUN_00ed7d98  size=396

void FUN_00ed7d98(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar5 = param_1[2];
  puVar4 = (undefined8 *)*param_1;
  uVar8 = (long)param_3 - (long)param_2 >> 6;
  if (uVar8 <= (ulong)(lVar5 - (long)puVar4 >> 6)) {
    uVar7 = param_1[1] - (long)puVar4 >> 6;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar4));
    puVar3 = puVar2;
    if (uVar8 <= uVar7) {
      puVar3 = param_3;
    }
    if (puVar3 != param_2) {
      do {
        uVar6 = *param_2;
        puVar4[1] = param_2[1];
        *puVar4 = uVar6;
        uVar6 = param_2[2];
        puVar4[3] = param_2[3];
        puVar4[2] = uVar6;
        uVar6 = param_2[4];
        puVar4[5] = param_2[5];
        puVar4[4] = uVar6;
        puVar4[6] = param_2[6];
        puVar1 = param_2 + 7;
        param_2 = param_2 + 8;
        *(undefined1 *)(puVar4 + 7) = *(undefined1 *)puVar1;
        puVar4 = puVar4 + 8;
      } while (param_2 != puVar3);
    }
    if (uVar7 < uVar8) {
      puVar4 = (undefined8 *)param_1[1];
      while (puVar3 != param_3) {
        uVar10 = *puVar2;
        uVar9 = puVar2[3];
        uVar6 = puVar2[2];
        puVar4[1] = puVar2[1];
        *puVar4 = uVar10;
        puVar4[3] = uVar9;
        puVar4[2] = uVar6;
        uVar10 = puVar2[5];
        uVar9 = puVar2[4];
        uVar6 = puVar2[6];
        *(undefined1 *)(puVar4 + 7) = 0;
        puVar4[6] = uVar6;
        puVar4[5] = uVar10;
        puVar4[4] = uVar9;
        puVar4 = puVar4 + 8;
        puVar2 = puVar2 + 8;
        puVar3 = puVar2;
      }
      param_1[1] = puVar4;
      return;
    }
LAB_00ed7f08:
    param_1[1] = puVar4;
    return;
  }
  if (puVar4 != (undefined8 *)0x0) {
    param_1[1] = puVar4;
    free(puVar4);
    lVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)param_3 - (long)param_2) {
    if (uVar8 <= (ulong)(lVar5 >> 5)) {
      uVar8 = lVar5 >> 5;
    }
    if (0x1fffffffffffffe < (ulong)(lVar5 >> 6)) {
      uVar8 = 0x3ffffffffffffff;
    }
    if (uVar8 >> 0x3a == 0) {
      puVar4 = (undefined8 *)FUN_0068b3fc(uVar8 * 0x40);
      *param_1 = puVar4;
      param_1[1] = puVar4;
      param_1[2] = puVar4 + uVar8 * 8;
      if (param_2 != param_3) {
        do {
          uVar10 = *param_2;
          uVar9 = param_2[3];
          uVar6 = param_2[2];
          puVar4[1] = param_2[1];
          *puVar4 = uVar10;
          puVar4[3] = uVar9;
          puVar4[2] = uVar6;
          uVar10 = param_2[5];
          uVar9 = param_2[4];
          uVar6 = param_2[6];
          param_2 = param_2 + 8;
          *(undefined1 *)(puVar4 + 7) = 0;
          puVar4[6] = uVar6;
          puVar4[5] = uVar10;
          puVar4[4] = uVar9;
          puVar4 = puVar4 + 8;
        } while (param_2 != param_3);
      }
      goto LAB_00ed7f08;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ed7f24  FUN_00ed7f24  size=504

void FUN_00ed7f24(undefined8 *param_1,long param_2,long param_3)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  void *pvVar8;
  ulong uVar9;
  
  lVar2 = param_1[2];
  pvVar7 = (void *)*param_1;
  uVar9 = (param_3 - param_2 >> 4) * -0x5555555555555555;
  lVar4 = lVar2 - (long)pvVar7 >> 4;
  if (uVar9 < (ulong)(lVar4 * -0x5555555555555555) || uVar9 + lVar4 * 0x5555555555555555 == 0) {
    lVar5 = param_1[1] - (long)pvVar7 >> 4;
    lVar2 = param_2 + (param_1[1] - (long)pvVar7);
    lVar4 = lVar2;
    if (uVar9 < (ulong)(lVar5 * -0x5555555555555555) || uVar9 + lVar5 * 0x5555555555555555 == 0) {
      lVar4 = param_3;
    }
    if (lVar4 != param_2) {
      do {
        FUN_00efa4a0(pvVar7,param_2);
        param_2 = param_2 + 0x30;
        pvVar7 = (void *)((long)pvVar7 + 0x30);
      } while (lVar4 != param_2);
    }
    pvVar1 = (void *)param_1[1];
    if ((ulong)(lVar5 * -0x5555555555555555) <= uVar9 && uVar9 + lVar5 * 0x5555555555555555 != 0) {
      while (lVar4 != param_3) {
                    /* try { // try from 00ed8004 to 00ed800f has its CatchHandler @ 00ed811c */
        FUN_00efa464(pvVar1,lVar2);
        pvVar1 = (void *)((long)pvVar1 + 0x30);
        lVar2 = lVar2 + 0x30;
        lVar4 = lVar2;
      }
      param_1[1] = pvVar1;
      return;
    }
    while (pvVar3 = pvVar1, pvVar3 != pvVar7) {
      pvVar8 = *(void **)((long)pvVar3 + -0x28);
      pvVar1 = (void *)((long)pvVar3 + -0x30);
      if (pvVar8 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x20) = pvVar8;
        free(pvVar8);
      }
    }
LAB_00ed80f8:
    param_1[1] = pvVar7;
    return;
  }
  if (pvVar7 != (void *)0x0) {
    pvVar1 = pvVar7;
    pvVar3 = (void *)param_1[1];
    if ((void *)param_1[1] != pvVar7) {
      do {
        pvVar1 = *(void **)((long)pvVar3 + -0x28);
        pvVar8 = (void *)((long)pvVar3 + -0x30);
        if (pvVar1 != (void *)0x0) {
          *(void **)((long)pvVar3 + -0x20) = pvVar1;
          free(pvVar1);
        }
        pvVar3 = pvVar8;
      } while (pvVar7 != pvVar8);
      pvVar1 = (void *)*param_1;
    }
    param_1[1] = pvVar7;
    free(pvVar1);
    lVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0x555555555555556) {
    uVar6 = (lVar2 >> 4) * 0x5555555555555556;
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)((lVar2 >> 4) * -0x5555555555555555)) {
      uVar9 = 0x555555555555555;
    }
    if (uVar9 < 0x555555555555556) {
      pvVar7 = (void *)FUN_0068b3fc(uVar9 * 0x30);
      *param_1 = pvVar7;
      param_1[1] = pvVar7;
      param_1[2] = (void *)((long)pvVar7 + uVar9 * 0x30);
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00ed80dc to 00ed80e7 has its CatchHandler @ 00ed8124 */
          FUN_00efa464(pvVar7,param_2);
          param_2 = param_2 + 0x30;
          pvVar7 = (void *)((long)pvVar7 + 0x30);
        } while (param_3 != param_2);
      }
      goto LAB_00ed80f8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ed812c  FUN_00ed812c  size=528

void FUN_00ed812c(undefined8 *param_1,long *param_2,long *param_3)

{
  undefined2 *puVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  
  lVar3 = param_1[2];
  plVar5 = (long *)*param_1;
  uVar6 = (long)param_3 - (long)param_2 >> 5;
  if (uVar6 <= (ulong)(lVar3 - (long)plVar5 >> 5)) {
    uVar8 = param_1[1] - (long)plVar5 >> 5;
    plVar2 = (long *)((long)param_2 + (param_1[1] - (long)plVar5));
    plVar7 = plVar2;
    if (uVar6 <= uVar8) {
      plVar7 = param_3;
    }
    if (plVar7 != param_2) {
      do {
        if (param_2 != plVar5) {
          FUN_00ed7424(plVar5,*param_2,param_2[1]);
        }
        puVar1 = (undefined2 *)((long)param_2 + 0x1c);
        lVar3 = param_2[3];
        param_2 = param_2 + 4;
        *(undefined2 *)((long)plVar5 + 0x1c) = *puVar1;
        *(int *)(plVar5 + 3) = (int)lVar3;
        plVar5 = plVar5 + 4;
      } while (param_2 != plVar7);
    }
    plVar4 = (long *)param_1[1];
    if (uVar8 < uVar6) {
      while (plVar7 != param_3) {
                    /* try { // try from 00ed81dc to 00ed81e7 has its CatchHandler @ 00ed833c */
        FUN_00ed5e44(plVar4,plVar2);
        lVar3 = plVar2[3];
        *(undefined2 *)((long)plVar4 + 0x1c) = *(undefined2 *)((long)plVar2 + 0x1c);
        *(int *)(plVar4 + 3) = (int)lVar3;
        plVar4 = plVar4 + 4;
        plVar2 = plVar2 + 4;
        plVar7 = plVar2;
      }
      param_1[1] = plVar4;
      return;
    }
    while (plVar2 = plVar4, plVar2 != plVar5) {
      plVar4 = plVar2 + -4;
      if (*plVar4 != 0) {
        FUN_00932c80(plVar2 + -4);
        free((void *)plVar2[-4]);
      }
    }
LAB_00ed8318:
    param_1[1] = plVar5;
    return;
  }
  if (plVar5 != (long *)0x0) {
    plVar7 = (long *)param_1[1];
    plVar2 = plVar5;
    if (plVar7 != plVar5) {
      do {
        plVar2 = plVar7 + -4;
        if (*plVar2 != 0) {
          FUN_00932c80(plVar7 + -4);
          free((void *)plVar7[-4]);
        }
        plVar7 = plVar2;
      } while (plVar5 != plVar2);
      plVar2 = (long *)*param_1;
    }
    param_1[1] = plVar5;
    free(plVar2);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)param_3 - (long)param_2) {
    if (uVar6 <= (ulong)(lVar3 >> 4)) {
      uVar6 = lVar3 >> 4;
    }
    if (0x3fffffffffffffe < (ulong)(lVar3 >> 5)) {
      uVar6 = 0x7ffffffffffffff;
    }
    if (uVar6 >> 0x3b == 0) {
      plVar5 = (long *)FUN_0068b3fc(uVar6 * 0x20);
      *param_1 = plVar5;
      param_1[1] = plVar5;
      param_1[2] = plVar5 + uVar6 * 4;
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00ed82ec to 00ed82f7 has its CatchHandler @ 00ed8344 */
          FUN_00ed5e44(plVar5,param_2);
          puVar1 = (undefined2 *)((long)param_2 + 0x1c);
          lVar3 = param_2[3];
          param_2 = param_2 + 4;
          *(undefined2 *)((long)plVar5 + 0x1c) = *puVar1;
          *(int *)(plVar5 + 3) = (int)lVar3;
          plVar5 = plVar5 + 4;
        } while (param_2 != param_3);
      }
      goto LAB_00ed8318;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ed834c  FUN_00ed834c  size=380

undefined8 * FUN_00ed834c(undefined8 *param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  __ptr = (undefined8 *)param_1[1];
  if (__ptr < (undefined8 *)param_1[2]) {
    puVar4 = __ptr + 8;
    __ptr[1] = 0;
    *__ptr = 0;
    __ptr[2] = 0;
    __ptr[3] = 0x3ff0000000000000;
    *(undefined1 *)(__ptr + 7) = 0;
    __ptr[6] = 0;
    __ptr[5] = 0;
    __ptr[4] = 0;
    param_1[1] = puVar4;
  }
  else {
    puVar7 = (undefined8 *)*param_1;
    lVar8 = (long)__ptr - (long)puVar7 >> 6;
    uVar1 = lVar8 + 1;
    if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = (long)param_1[2] - (long)puVar7;
    uVar5 = lVar2 >> 5;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x1fffffffffffffe < (ulong)(lVar2 >> 6)) {
      uVar1 = 0x3ffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 << 6);
    }
    puVar3 = (undefined8 *)(lVar2 + lVar8 * 0x40);
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[2] = 0;
    puVar3[3] = 0x3ff0000000000000;
    puVar3[6] = 0;
    puVar4 = puVar3 + 8;
    *(undefined1 *)(puVar3 + 7) = 0;
    puVar3[5] = 0;
    puVar3[4] = 0;
    if (__ptr != puVar7) {
      lVar8 = 0;
      do {
        uVar11 = *(undefined8 *)((long)__ptr + lVar8 + -0x40);
        uVar10 = *(undefined8 *)((long)__ptr + lVar8 + -0x28);
        uVar9 = *(undefined8 *)((long)__ptr + lVar8 + -0x30);
        lVar6 = lVar8 + -0x40;
        *(undefined8 *)((long)puVar3 + lVar8 + -0x38) = *(undefined8 *)((long)__ptr + lVar8 + -0x38)
        ;
        *(undefined8 *)((long)puVar3 + lVar8 + -0x40) = uVar11;
        *(undefined8 *)((long)puVar3 + lVar8 + -0x28) = uVar10;
        *(undefined8 *)((long)puVar3 + lVar8 + -0x30) = uVar9;
        uVar10 = *(undefined8 *)((long)__ptr + lVar8 + -0x18);
        uVar9 = *(undefined8 *)((long)__ptr + lVar8 + -0x20);
        *(undefined8 *)((long)puVar3 + lVar8 + -0x10) = *(undefined8 *)((long)__ptr + lVar8 + -0x10)
        ;
        *(undefined8 *)((long)puVar3 + lVar8 + -0x18) = uVar10;
        *(undefined8 *)((long)puVar3 + lVar8 + -0x20) = uVar9;
        *(undefined1 *)((long)puVar3 + lVar8 + -8) = *(undefined1 *)((long)__ptr + lVar8 + -8);
        lVar8 = lVar6;
      } while ((long)puVar7 - (long)__ptr != lVar6);
      __ptr = (undefined8 *)*param_1;
      puVar3 = (undefined8 *)((long)puVar3 + lVar6);
    }
    *param_1 = puVar3;
    param_1[1] = puVar4;
    param_1[2] = lVar2 + uVar1 * 0x40;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      puVar4 = (undefined8 *)param_1[1];
    }
  }
  return puVar4 + -8;
}


// ==== 00ed84c8  FUN_00ed84c8  size=348

void FUN_00ed84c8(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *__ptr_00;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  
  lVar5 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar5 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1 >> 4;
  uVar4 = lVar3 * 0x5555555555555556;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar3 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0x30);
  }
  lVar6 = lVar3 + lVar5 * 0x10;
  lVar3 = lVar3 + uVar1 * 0x30;
  FUN_00efa4ec(lVar6,param_2);
  __ptr = (void *)*param_1;
  pvVar7 = (void *)param_1[1];
  lVar5 = lVar6 + 0x30;
  if (pvVar7 == __ptr) {
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
  }
  else {
    do {
      lVar6 = lVar6 + -0x30;
      pvVar7 = (void *)((long)pvVar7 + -0x30);
      FUN_00efa4ec(lVar6,pvVar7);
    } while (__ptr != pvVar7);
    __ptr = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
    while (pvVar2 = pvVar7, pvVar2 != __ptr) {
      __ptr_00 = *(void **)((long)pvVar2 + -0x28);
      pvVar7 = (void *)((long)pvVar2 + -0x30);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x20) = __ptr_00;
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


// ==== 00ed8624  FUN_00ed8624  size=272

void FUN_00ed8624(long *param_1,ulong param_2)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  void *__ptr;
  void *__ptr_00;
  void *pvVar4;
  long lVar5;
  
  __ptr_00 = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr_00 >> 4) * -0x5555555555555555) < param_2) {
    if (0x555555555555555 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar4 = (void *)param_1[1];
    lVar3 = FUN_0068b3fc(param_2 * 0x30);
    lVar1 = lVar3 + ((long)pvVar4 - (long)__ptr_00);
    lVar3 = lVar3 + param_2 * 0x30;
    lVar5 = lVar1;
    if ((long)pvVar4 - (long)__ptr_00 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar3;
    }
    else {
      do {
        lVar5 = lVar5 + -0x30;
        pvVar4 = (void *)((long)pvVar4 + -0x30);
        FUN_00efa4ec(lVar5,pvVar4);
      } while (__ptr_00 != pvVar4);
      __ptr_00 = (void *)*param_1;
      pvVar4 = (void *)param_1[1];
      *param_1 = lVar5;
      param_1[1] = lVar1;
      param_1[2] = lVar3;
      while (pvVar2 = pvVar4, pvVar2 != __ptr_00) {
        __ptr = *(void **)((long)pvVar2 + -0x28);
        pvVar4 = (void *)((long)pvVar2 + -0x30);
        if (__ptr != (void *)0x0) {
          *(void **)((long)pvVar2 + -0x20) = __ptr;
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


// ==== 00ed8734  FUN_00ed8734  size=160

undefined8 * FUN_00ed8734(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *local_40;
  undefined8 local_38;
  undefined6 uStack_30;
  undefined2 local_2a;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  local_40 = (void *)0x0;
  local_38 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  local_2a = 0;
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar2 = puVar1 + 4;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined4 *)(puVar1 + 3) = 0;
    *(undefined2 *)((long)puVar1 + 0x1c) = 0;
    *(undefined8 **)(param_1 + 8) = puVar2;
  }
  else {
                    /* try { // try from 00ed8798 to 00ed87a3 has its CatchHandler @ 00ed87d4 */
    FUN_00ed87f8(param_1,&local_40);
    puVar2 = *(undefined8 **)(param_1 + 8);
    if (local_40 != (void *)0x0) {
      FUN_00932c80(&local_40);
      free(local_40);
    }
  }
  return puVar2 + -4;
}


// ==== 00ed87f8  FUN_00ed87f8  size=400

void FUN_00ed87f8(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long *__ptr;
  long lVar8;
  undefined8 uVar9;
  
  lVar8 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1;
  uVar5 = lVar4 >> 4;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x3fffffffffffffe < (ulong)(lVar4 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 5);
  }
  puVar2 = (undefined8 *)(lVar4 + lVar8 * 0x20);
  puVar2[1] = 0;
  puVar2[2] = 0;
  uVar9 = *param_2;
  puVar2[1] = param_2[1];
  *puVar2 = uVar9;
  puVar2[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined4 *)(puVar2 + 3) = *(undefined4 *)(param_2 + 3);
  *(undefined2 *)((long)puVar2 + 0x1c) = *(undefined2 *)((long)param_2 + 0x1c);
  __ptr = (long *)*param_1;
  plVar7 = (long *)param_1[1];
  lVar4 = lVar4 + uVar1 * 0x20;
  if (plVar7 == __ptr) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 4);
    param_1[2] = lVar4;
  }
  else {
    lVar8 = 0;
    do {
      *(undefined8 *)((long)puVar2 + lVar8 + -0x20) = 0;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x18) = 0;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x10) = 0;
      lVar6 = lVar8 + -0x20;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x20) = *(undefined8 *)((long)plVar7 + lVar8 + -0x20);
      *(undefined8 *)((long)puVar2 + lVar8 + -0x18) = *(undefined8 *)((long)plVar7 + lVar8 + -0x18);
      *(undefined8 *)((long)puVar2 + lVar8 + -0x10) = *(undefined8 *)((long)plVar7 + lVar8 + -0x10);
      *(undefined8 *)((long)plVar7 + lVar8 + -0x20) = 0;
      *(undefined8 *)((long)plVar7 + lVar8 + -0x18) = 0;
      *(undefined8 *)((long)plVar7 + lVar8 + -0x10) = 0;
      *(undefined4 *)((long)puVar2 + lVar8 + -8) = *(undefined4 *)((long)plVar7 + lVar8 + -8);
      *(undefined2 *)((long)puVar2 + lVar8 + -4) = *(undefined2 *)((long)plVar7 + lVar8 + -4);
      lVar8 = lVar6;
    } while ((long)__ptr - (long)plVar7 != lVar6);
    __ptr = (long *)*param_1;
    plVar7 = (long *)param_1[1];
    *param_1 = (long)puVar2 + lVar6;
    param_1[1] = (long)(puVar2 + 4);
    param_1[2] = lVar4;
    while (plVar3 = plVar7, plVar3 != __ptr) {
      plVar7 = plVar3 + -4;
      if (*plVar7 != 0) {
        FUN_00932c80(plVar3 + -4);
        free((void *)plVar3[-4]);
      }
    }
  }
  if (__ptr == (long *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00ed8988  FUN_00ed8988  size=364

void FUN_00ed8988(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  long *__ptr;
  long lVar13;
  
  __ptr = (long *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr >> 5) < param_2) {
    if (param_2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar13 = param_1[1];
    lVar9 = FUN_0068b3fc(param_2 * 0x20);
    uVar7 = lVar13 - (long)__ptr;
    lVar1 = lVar9 + uVar7;
    lVar2 = lVar9 + param_2 * 0x20;
    if (uVar7 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      uVar6 = uVar7;
      if ((long)uVar7 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      uVar11 = (long)__ptr - lVar13;
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      uVar5 = uVar11;
      if ((long)uVar11 <= (long)uVar7) {
        uVar5 = uVar7;
      }
      uVar10 = 0;
      do {
        lVar3 = lVar9 + uVar6 * (uVar5 >> 5) * 0x20 + uVar10;
        *(undefined8 *)(lVar3 + -0x20) = 0;
        *(undefined8 *)(lVar3 + -0x18) = 0;
        *(undefined8 *)(lVar3 + -0x10) = 0;
        lVar4 = lVar13 + uVar10;
        uVar10 = uVar10 - 0x20;
        *(undefined8 *)(lVar3 + -0x20) = *(undefined8 *)(lVar4 + -0x20);
        *(undefined8 *)(lVar3 + -0x18) = *(undefined8 *)(lVar4 + -0x18);
        *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar4 + -0x10);
        *(undefined8 *)(lVar4 + -0x20) = 0;
        *(undefined8 *)(lVar4 + -0x18) = 0;
        *(undefined8 *)(lVar4 + -0x10) = 0;
        *(undefined4 *)(lVar3 + -8) = *(undefined4 *)(lVar4 + -8);
        *(undefined2 *)(lVar3 + -4) = *(undefined2 *)(lVar4 + -4);
      } while (uVar11 != uVar10);
      uVar6 = uVar7;
      if ((long)uVar7 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      __ptr = (long *)*param_1;
      plVar12 = (long *)param_1[1];
      if ((long)uVar11 <= (long)uVar7) {
        uVar11 = uVar7;
      }
      *param_1 = lVar9 + uVar6 * (uVar11 >> 5) * 0x20 + uVar10;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (plVar8 = plVar12, plVar8 != __ptr) {
        plVar12 = plVar8 + -4;
        if (*plVar12 != 0) {
          FUN_00932c80(plVar8 + -4);
          free((void *)plVar8[-4]);
        }
      }
    }
    if (__ptr != (long *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00ed8af4  FUN_00ed8af4  size=584

void FUN_00ed8af4(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  bool bVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  void *__ptr;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 local_38 [4];
  uint local_34;
  
  lVar11 = *param_1;
  *param_1 = lVar11 + -1;
  if (lVar11 + -1 != 0) {
    pbVar3 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar3 + 1) {
      uVar10 = FUN_00eb86d0(param_1 + 1);
      uVar16 = uVar10 & 0xffffffff;
      local_34 = (uint)uVar10 >> 4 & 0xf;
    }
    else {
      bVar5 = *pbVar3;
      uVar16 = (ulong)bVar5;
      param_1[5] = (long)(pbVar3 + 1);
      local_34 = (uint)(bVar5 >> 4);
    }
    if ((local_34 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_34), (int)local_34 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar6 = local_34;
    iVar4 = *(int *)((long)param_1 + 0x44);
    if ((iVar4 != 0) && (iVar4 < (int)local_34)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_34,(long)iVar4);
    }
    uVar16 = uVar16 & 0xf;
    if ((uint)uVar16 < 0xe) {
      if ((uint)uVar16 == 9) {
        uVar16 = (ulong)local_34;
        if ((param_1[7] == -1) || (uVar16 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar12 = (long *)param_1[1];
          uVar14 = param_1[4] - param_1[5];
          uVar10 = uVar16;
          do {
            bVar7 = uVar10 < uVar14;
            uVar10 = uVar10 - uVar14;
            if (bVar7 || uVar10 == 0) {
              __ptr = (void *)*param_2;
              if ((ulong)(param_2[2] - (long)__ptr >> 6) < uVar16) {
                lVar17 = param_2[1];
                lVar8 = FUN_0068b3fc(uVar16 * 0x40);
                uVar10 = lVar17 - (long)__ptr;
                lVar11 = lVar8 + uVar10;
                if (uVar10 != 0) {
                  uVar14 = uVar10;
                  if ((long)uVar10 < 0) {
                    uVar14 = 0xffffffffffffffff;
                  }
                  uVar15 = (long)__ptr - lVar17;
                  if (0 < (long)uVar14) {
                    uVar14 = 1;
                  }
                  uVar2 = uVar15;
                  if ((long)uVar15 <= (long)uVar10) {
                    uVar2 = uVar10;
                  }
                  uVar13 = 0;
                  do {
                    lVar11 = lVar17 + uVar13;
                    uVar19 = *(undefined8 *)(lVar11 + -0x40);
                    uVar18 = *(undefined8 *)(lVar11 + -0x28);
                    uVar9 = *(undefined8 *)(lVar11 + -0x30);
                    lVar1 = lVar8 + uVar14 * (uVar2 >> 6) * 0x40 + uVar13;
                    uVar13 = uVar13 - 0x40;
                    *(undefined8 *)(lVar1 + -0x38) = *(undefined8 *)(lVar11 + -0x38);
                    *(undefined8 *)(lVar1 + -0x40) = uVar19;
                    *(undefined8 *)(lVar1 + -0x28) = uVar18;
                    *(undefined8 *)(lVar1 + -0x30) = uVar9;
                    uVar18 = *(undefined8 *)(lVar11 + -0x18);
                    uVar9 = *(undefined8 *)(lVar11 + -0x20);
                    *(undefined8 *)(lVar1 + -0x10) = *(undefined8 *)(lVar11 + -0x10);
                    *(undefined8 *)(lVar1 + -0x18) = uVar18;
                    *(undefined8 *)(lVar1 + -0x20) = uVar9;
                    *(undefined1 *)(lVar1 + -8) = *(undefined1 *)(lVar11 + -8);
                  } while (uVar15 != uVar13);
                  uVar14 = uVar10;
                  if ((long)uVar10 < 0) {
                    uVar14 = 0xffffffffffffffff;
                  }
                  if (0 < (long)uVar14) {
                    uVar14 = 1;
                  }
                  if ((long)uVar15 <= (long)uVar10) {
                    uVar15 = uVar10;
                  }
                  lVar11 = lVar8 + uVar14 * (uVar15 >> 6) * 0x40 + uVar13;
                }
                *param_2 = lVar11;
                param_2[1] = lVar8 + uVar10;
                param_2[2] = lVar8 + uVar16 * 0x40;
                if (__ptr != (void *)0x0) {
                  free(__ptr);
                }
              }
              for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                uVar9 = FUN_00ed834c(param_2);
                FUN_00ed8d3c(param_1,uVar9);
              }
              goto LAB_00ed8ce4;
            }
            plVar12 = (long *)*plVar12;
            uVar14 = plVar12[4];
          } while (plVar12 != (long *)param_1[2]);
        }
        uVar16 = FUN_0141500c();
      }
      local_38[0] = (&DAT_00481114)[uVar16];
      FUN_00eb90f8(param_1,uVar6,local_38,1);
LAB_00ed8ce4:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ed8d3c  FUN_00ed8d3c  size=848

void FUN_00ed8d3c(long *param_1,ulong *param_2)

{
  ulong *puVar1;
  byte *pbVar2;
  ulong *puVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  long *plVar11;
  undefined1 local_28 [4];
  uint local_24;
  
  lVar8 = *param_1;
  *param_1 = lVar8 + -1;
  if (lVar8 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  pbVar2 = (byte *)param_1[5];
  if ((byte *)param_1[4] < pbVar2 + 1) {
    uVar6 = FUN_00eb86d0(param_1 + 1);
    plVar11 = (long *)(ulong)uVar6;
    local_24 = uVar6 >> 4 & 0xf;
  }
  else {
    bVar4 = *pbVar2;
    plVar11 = (long *)(ulong)bVar4;
    param_1[5] = (long)(pbVar2 + 1);
    local_24 = (uint)(bVar4 >> 4);
  }
  if ((local_24 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_24), (int)local_24 < 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_01414c88();
  }
  uVar6 = local_24;
  iVar10 = *(int *)((long)param_1 + 0x44);
  if ((iVar10 != 0) && (iVar10 < (int)local_24)) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(local_24,(long)iVar10);
  }
  uVar7 = (ulong)plVar11 & 0xf;
  if ((uint)uVar7 < 0xe) {
    if ((uint)uVar7 == 7) {
      puVar1 = (ulong *)param_1[4];
      puVar3 = (ulong *)param_1[5];
      uVar7 = (ulong)local_24;
      if ((param_1[7] == -1) || (uVar7 <= (ulong)((long)puVar1 + (param_1[7] - (long)puVar3)))) {
        plVar11 = (long *)param_1[1];
        uVar9 = (long)puVar1 - (long)puVar3;
        do {
          bVar5 = uVar7 < uVar9;
          uVar7 = uVar7 - uVar9;
          if (bVar5 || uVar7 == 0) {
            if (local_24 == 0) goto LAB_00ed905c;
            plVar11 = param_1 + 1;
            if (puVar1 < puVar3 + 1) goto LAB_00ed8fa0;
            uVar7 = *puVar3;
            param_1[5] = (long)(puVar3 + 1);
            uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
            uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
            *param_2 = uVar7 >> 0x20 | uVar7 << 0x20;
            goto joined_r0x00ed8fb4;
          }
          plVar11 = (long *)*plVar11;
          uVar9 = plVar11[4];
        } while (plVar11 != (long *)param_1[2]);
      }
      uVar7 = FUN_0141500c();
    }
    local_28[0] = (&DAT_00481114)[uVar7];
    FUN_00eb90f8(param_1,uVar6,local_28,1);
  }
  else {
    FUN_0100dcb0();
LAB_00ed8fa0:
    uVar7 = FUN_00eb87e8(plVar11);
    uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
    uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
    *param_2 = uVar7 >> 0x20 | uVar7 << 0x20;
joined_r0x00ed8fb4:
    if (uVar6 != 1) {
      puVar1 = (ulong *)param_1[5];
      if ((ulong *)param_1[4] < puVar1 + 1) {
        uVar7 = FUN_00eb87e8(plVar11);
        uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
        uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
        param_2[1] = uVar7 >> 0x20 | uVar7 << 0x20;
      }
      else {
        uVar7 = *puVar1;
        param_1[5] = (long)(puVar1 + 1);
        uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
        uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
        param_2[1] = uVar7 >> 0x20 | uVar7 << 0x20;
      }
      if (uVar6 != 2) {
        puVar1 = (ulong *)param_1[5];
        if ((ulong *)param_1[4] < puVar1 + 1) {
          uVar7 = FUN_00eb87e8(plVar11);
          uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
          uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
          param_2[2] = uVar7 >> 0x20 | uVar7 << 0x20;
        }
        else {
          uVar7 = *puVar1;
          param_1[5] = (long)(puVar1 + 1);
          uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
          uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
          param_2[2] = uVar7 >> 0x20 | uVar7 << 0x20;
        }
        if (uVar6 != 3) {
          puVar1 = (ulong *)param_1[5];
          if ((ulong *)param_1[4] < puVar1 + 1) {
            uVar7 = FUN_00eb87e8(plVar11);
            uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
            uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
            param_2[3] = uVar7 >> 0x20 | uVar7 << 0x20;
          }
          else {
            uVar7 = *puVar1;
            param_1[5] = (long)(puVar1 + 1);
            uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
            uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
            param_2[3] = uVar7 >> 0x20 | uVar7 << 0x20;
          }
          if (uVar6 != 4) {
            puVar1 = (ulong *)param_1[5];
            if ((ulong *)param_1[4] < puVar1 + 1) {
              uVar7 = FUN_00eb87e8(plVar11);
              uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
              uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
              param_2[4] = uVar7 >> 0x20 | uVar7 << 0x20;
            }
            else {
              uVar7 = *puVar1;
              param_1[5] = (long)(puVar1 + 1);
              uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
              uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
              param_2[4] = uVar7 >> 0x20 | uVar7 << 0x20;
            }
            if (uVar6 != 5) {
              puVar1 = (ulong *)param_1[5];
              if ((ulong *)param_1[4] < puVar1 + 1) {
                uVar7 = FUN_00eb87e8(plVar11);
                uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
                uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
                param_2[5] = uVar7 >> 0x20 | uVar7 << 0x20;
              }
              else {
                uVar7 = *puVar1;
                param_1[5] = (long)(puVar1 + 1);
                uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
                uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
                param_2[5] = uVar7 >> 0x20 | uVar7 << 0x20;
              }
              if (uVar6 != 6) {
                puVar1 = (ulong *)param_1[5];
                iVar10 = uVar6 - 7;
                if ((ulong *)param_1[4] < puVar1 + 1) {
                  uVar7 = FUN_00eb87e8(plVar11);
                  uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
                  uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
                  param_2[6] = uVar7 >> 0x20 | uVar7 << 0x20;
                }
                else {
                  uVar7 = *puVar1;
                  param_1[5] = (long)(puVar1 + 1);
                  uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
                  uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
                  param_2[6] = uVar7 >> 0x20 | uVar7 << 0x20;
                }
                while (iVar10 != 0) {
                  while( true ) {
                    iVar10 = iVar10 + -1;
                    if ((ulong)param_1[4] < param_1[5] + 8U) break;
                    param_1[5] = param_1[5] + 8U;
                    if (iVar10 == 0) goto LAB_00ed905c;
                  }
                  FUN_00eb87e8(plVar11);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00ed905c:
  *param_1 = *param_1 + 1;
  return;
}


// ==== 00ed908c  FUN_00ed908c  size=484

void FUN_00ed908c(long *param_1,long param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  uint local_60 [2];
  void *local_58;
  void *pvStack_50;
  undefined8 uStack_48;
  undefined6 uStack_40;
  undefined2 local_3a;
  undefined6 uStack_38;
  
  lVar5 = *param_1;
  *param_1 = lVar5 + -1;
  if (lVar5 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar7 = FUN_00eb86d0(param_1 + 1);
      uVar9 = uVar7 & 0xffffffff;
      local_60[0] = (uint)uVar7 >> 4 & 0xf;
    }
    else {
      bVar3 = *pbVar1;
      uVar9 = (ulong)bVar3;
      param_1[5] = (long)(pbVar1 + 1);
      local_60[0] = (uint)(bVar3 >> 4);
    }
    if ((local_60[0] == 0xf) && (FUN_00eb921c(param_1 + 1,local_60), (int)local_60[0] < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar8 = local_60[0];
    iVar2 = *(int *)((long)param_1 + 0x44);
    if ((iVar2 != 0) && (iVar2 < (int)local_60[0])) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_60[0],(long)iVar2);
    }
    uVar9 = uVar9 & 0xf;
    if ((uint)uVar9 < 0xe) {
      if ((uint)uVar9 == 0xc) {
        uVar9 = (ulong)local_60[0];
        if ((param_1[7] == -1) || (uVar9 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar6 = (long *)param_1[1];
          uVar7 = param_1[4] - param_1[5];
          do {
            bVar4 = uVar9 < uVar7;
            uVar9 = uVar9 - uVar7;
            if (bVar4 || uVar9 == 0) {
              FUN_00ed8624(param_2);
              for (; uVar8 != 0; uVar8 = uVar8 - 1) {
                local_60[0] = 0;
                uStack_38 = 0;
                pvStack_50 = (void *)0x0;
                local_58 = (void *)0x0;
                uStack_40 = 0;
                local_3a = 0;
                uStack_48 = 0;
                uVar9 = *(ulong *)(param_2 + 8);
                if (uVar9 < *(ulong *)(param_2 + 0x10)) {
                  FUN_00efa4ec(uVar9,local_60);
                  lVar5 = uVar9 + 0x30;
                  *(long *)(param_2 + 8) = lVar5;
                }
                else {
                    /* try { // try from 00ed91f0 to 00ed91fb has its CatchHandler @ 00ed9270 */
                  FUN_00ed84c8(param_2,local_60);
                  lVar5 = *(long *)(param_2 + 8);
                }
                if (local_58 != (void *)0x0) {
                  pvStack_50 = local_58;
                  free(local_58);
                }
                FUN_00ef9f18(lVar5 + -0x30,param_1);
              }
              goto LAB_00ed9218;
            }
            plVar6 = (long *)*plVar6;
            uVar7 = plVar6[4];
          } while (plVar6 != (long *)param_1[2]);
        }
        uVar9 = FUN_0141500c();
      }
      local_60[0] = CONCAT31(local_60[0]._1_3_,(&DAT_00481114)[uVar9]);
      FUN_00eb90f8(param_1,uVar8,local_60,1);
LAB_00ed9218:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ed9290  FUN_00ed9290  size=368

void FUN_00ed9290(long *param_1,undefined8 param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 local_28 [4];
  uint local_24;
  
  lVar7 = *param_1;
  *param_1 = lVar7 + -1;
  if (lVar7 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar9 = FUN_00eb86d0(param_1 + 1);
      uVar10 = uVar9 & 0xffffffff;
      local_24 = (uint)uVar9 >> 4 & 0xf;
    }
    else {
      bVar3 = *pbVar1;
      uVar10 = (ulong)bVar3;
      param_1[5] = (long)(pbVar1 + 1);
      local_24 = (uint)(bVar3 >> 4);
    }
    if ((local_24 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_24), (int)local_24 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar4 = local_24;
    iVar2 = *(int *)((long)param_1 + 0x44);
    if ((iVar2 != 0) && (iVar2 < (int)local_24)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_24,(long)iVar2);
    }
    uVar10 = uVar10 & 0xf;
    if ((uint)uVar10 < 0xe) {
      if ((uint)uVar10 == 0xc) {
        uVar10 = (ulong)local_24;
        if ((param_1[7] == -1) || (uVar10 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar8 = (long *)param_1[1];
          uVar9 = param_1[4] - param_1[5];
          do {
            bVar5 = uVar10 < uVar9;
            uVar10 = uVar10 - uVar9;
            if (bVar5 || uVar10 == 0) {
              FUN_00ed8988(param_2);
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                uVar6 = FUN_00ed8734(param_2);
                FUN_00ed5a4c(uVar6,param_1);
              }
              goto LAB_00ed93ac;
            }
            plVar8 = (long *)*plVar8;
            uVar9 = plVar8[4];
          } while (plVar8 != (long *)param_1[2]);
        }
        uVar10 = FUN_0141500c();
      }
      local_28[0] = (&DAT_00481114)[uVar10];
      FUN_00eb90f8(param_1,uVar4,local_28,1);
LAB_00ed93ac:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ed9400  FUN_00ed9400  size=544

undefined8 FUN_00ed9400(long *param_1,ulong *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  long *plVar4;
  
  lVar2 = *param_1;
  *param_1 = lVar2 + -1;
  if (lVar2 + -1 != 0) {
    plVar4 = param_1 + 1;
    if ((undefined1 *)param_1[2] == (undefined1 *)*plVar4) {
      FUN_00eb8ab4(plVar4,0x77,1);
      puVar3 = (ulong *)*plVar4;
    }
    else {
      *(undefined1 *)*plVar4 = 0x77;
      puVar3 = (ulong *)(*plVar4 + 1);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (*param_2 & 0xff00ff00ff00ff00) >> 8 | (*param_2 & 0xff00ff00ff00ff) << 8;
    uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
    uVar1 = uVar1 >> 0x20 | uVar1 << 0x20;
    if ((ulong)(param_1[2] - (long)puVar3) < 8) {
      FUN_00eb9aa4(plVar4,uVar1,8);
      puVar3 = (ulong *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (ulong *)(*plVar4 + 8);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[1] & 0xff00ff00ff00ff00) >> 8 | (param_2[1] & 0xff00ff00ff00ff) << 8;
    uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
    uVar1 = uVar1 >> 0x20 | uVar1 << 0x20;
    if ((ulong)(param_1[2] - (long)puVar3) < 8) {
      FUN_00eb9aa4(plVar4,uVar1,8);
      puVar3 = (ulong *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (ulong *)(*plVar4 + 8);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[2] & 0xff00ff00ff00ff00) >> 8 | (param_2[2] & 0xff00ff00ff00ff) << 8;
    uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
    uVar1 = uVar1 >> 0x20 | uVar1 << 0x20;
    if ((ulong)(param_1[2] - (long)puVar3) < 8) {
      FUN_00eb9aa4(plVar4,uVar1,8);
      puVar3 = (ulong *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (ulong *)(*plVar4 + 8);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[3] & 0xff00ff00ff00ff00) >> 8 | (param_2[3] & 0xff00ff00ff00ff) << 8;
    uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
    uVar1 = uVar1 >> 0x20 | uVar1 << 0x20;
    if ((ulong)(param_1[2] - (long)puVar3) < 8) {
      FUN_00eb9aa4(plVar4,uVar1,8);
      puVar3 = (ulong *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (ulong *)(*plVar4 + 8);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[4] & 0xff00ff00ff00ff00) >> 8 | (param_2[4] & 0xff00ff00ff00ff) << 8;
    uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
    uVar1 = uVar1 >> 0x20 | uVar1 << 0x20;
    if ((ulong)(param_1[2] - (long)puVar3) < 8) {
      FUN_00eb9aa4(plVar4,uVar1,8);
      puVar3 = (ulong *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (ulong *)(*plVar4 + 8);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[5] & 0xff00ff00ff00ff00) >> 8 | (param_2[5] & 0xff00ff00ff00ff) << 8;
    uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
    uVar1 = uVar1 >> 0x20 | uVar1 << 0x20;
    if ((ulong)(param_1[2] - (long)puVar3) < 8) {
      FUN_00eb9aa4(plVar4,uVar1,8);
      puVar3 = (ulong *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (ulong *)(*plVar4 + 8);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[6] & 0xff00ff00ff00ff00) >> 8 | (param_2[6] & 0xff00ff00ff00ff) << 8;
    uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
    uVar1 = uVar1 >> 0x20 | uVar1 << 0x20;
    if ((ulong)(param_1[2] - (long)puVar3) < 8) {
      FUN_00eb9aa4(plVar4,uVar1,8);
    }
    else {
      *puVar3 = uVar1;
      *plVar4 = *plVar4 + 8;
    }
    *param_1 = *param_1 + 1;
    return 0x39;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ed9620  FUN_00ed9620  size=976

void FUN_00ed9620(undefined8 *param_1,long param_2)

{
  ushort uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  char *pcVar5;
  ulong *puVar6;
  uint *puVar7;
  char cVar8;
  long *plVar9;
  ushort local_58;
  char local_56;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar9 = (long *)(param_2 + 0x38);
  pcVar5 = (char *)*plVar9;
  if ((ulong)(*(long *)(param_2 + 0x30) - (long)pcVar5) < 3) goto LAB_00ed981c;
  cVar8 = *pcVar5;
  if (cVar8 != '\x0f') {
    local_56 = cVar8;
    if (cVar8 == '\0') {
      *plVar9 = (long)(pcVar5 + 1);
      goto LAB_00ed984c;
    }
    local_58 = *(ushort *)(pcVar5 + 1) >> 8 | *(ushort *)(pcVar5 + 1) << 8;
    *plVar9 = (long)(pcVar5 + 3);
    goto LAB_00ed984c;
  }
  uVar1 = *(ushort *)(pcVar5 + 1);
  *plVar9 = (long)(pcVar5 + 3);
  if (uVar1 != 0x100) {
    local_58 = uVar1 >> 8 | uVar1 << 8;
    local_56 = '\x0f';
    goto LAB_00ed984c;
  }
LAB_00ed967c:
  local_48 = 0;
  uStack_40 = 0;
  local_50 = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  FUN_00ed5038(param_2,param_1);
  *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) | 1;
  pcVar5 = *(char **)(param_2 + 0x38);
  if ((ulong)((long)*(char **)(param_2 + 0x30) - (long)pcVar5) < 3) goto LAB_00ed981c;
  cVar8 = *pcVar5;
  if (cVar8 != '\n') goto LAB_00ed982c;
  uVar1 = *(ushort *)(pcVar5 + 1);
  puVar6 = (ulong *)(pcVar5 + 3);
  *plVar9 = (long)puVar6;
  if (uVar1 == 0x200) {
    if (*(char **)(param_2 + 0x30) < pcVar5 + 0xb) goto LAB_00ed9930;
    goto LAB_00ed96e4;
  }
LAB_00ed99b4:
  local_58 = uVar1 >> 8 | uVar1 << 8;
  local_56 = '\n';
LAB_00ed984c:
  if (local_56 != '\0') {
    do {
      switch(local_58) {
      case 1:
        if (local_56 == '\x0f') goto LAB_00ed967c;
        break;
      case 2:
        if (local_56 == '\n') goto LAB_00ed9920;
        break;
      case 3:
        if (local_56 == '\n') {
          puVar6 = *(ulong **)(param_2 + 0x38);
          if (puVar6 + 1 <= *(ulong **)(param_2 + 0x30)) goto LAB_00ed973c;
          goto LAB_00ed994c;
        }
        break;
      case 4:
        if (local_56 == '\b') {
          puVar7 = *(uint **)(param_2 + 0x38);
          if (puVar7 + 1 <= *(uint **)(param_2 + 0x30)) goto LAB_00ed9794;
          goto LAB_00ed9914;
        }
        break;
      case 5:
        if (local_56 == '\b') {
          puVar7 = *(uint **)(param_2 + 0x38);
          if (*(uint **)(param_2 + 0x30) < puVar7 + 1) goto LAB_00ed98f8;
          goto LAB_00ed97ec;
        }
      }
      FUN_00eb816c(param_2);
      FUN_00eb67d4(&local_58,param_2);
      if (local_56 == '\0') break;
    } while( true );
  }
  goto LAB_00ed9984;
LAB_00ed9920:
  puVar6 = *(ulong **)(param_2 + 0x38);
  if (*(ulong **)(param_2 + 0x30) < puVar6 + 1) {
LAB_00ed9930:
    uVar4 = FUN_00eb87e8(param_2 + 0x18);
  }
  else {
LAB_00ed96e4:
    uVar4 = *puVar6;
    *plVar9 = (long)(puVar6 + 1);
  }
  uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
  uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
  param_1[3] = uVar4 >> 0x20 | uVar4 << 0x20;
  *(byte *)((long)param_1 + 0x31) = *(byte *)((long)param_1 + 0x31) | 1;
  pcVar5 = *(char **)(param_2 + 0x38);
  if (2 < (ulong)((long)*(char **)(param_2 + 0x30) - (long)pcVar5)) {
    cVar8 = *pcVar5;
    if (cVar8 != '\n') {
LAB_00ed982c:
      local_56 = cVar8;
      if (cVar8 == '\0') {
        *plVar9 = (long)(pcVar5 + 1);
      }
      else {
        local_58 = *(ushort *)(pcVar5 + 1) >> 8 | *(ushort *)(pcVar5 + 1) << 8;
        *plVar9 = (long)(pcVar5 + 3);
      }
      goto LAB_00ed984c;
    }
    uVar1 = *(ushort *)(pcVar5 + 1);
    puVar6 = (ulong *)(pcVar5 + 3);
    *plVar9 = (long)puVar6;
    if (uVar1 != 0x300) goto LAB_00ed99b4;
    if (*(char **)(param_2 + 0x30) < pcVar5 + 0xb) {
LAB_00ed994c:
      uVar4 = FUN_00eb87e8(param_2 + 0x18);
    }
    else {
LAB_00ed973c:
      uVar4 = *puVar6;
      *plVar9 = (long)(puVar6 + 1);
    }
    uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
    param_1[4] = uVar4 >> 0x20 | uVar4 << 0x20;
    *(byte *)((long)param_1 + 0x32) = *(byte *)((long)param_1 + 0x32) | 1;
    pcVar5 = *(char **)(param_2 + 0x38);
    if (2 < (ulong)((long)*(char **)(param_2 + 0x30) - (long)pcVar5)) {
      cVar8 = *pcVar5;
      if (cVar8 != '\b') goto LAB_00ed982c;
      uVar1 = *(ushort *)(pcVar5 + 1);
      puVar7 = (uint *)(pcVar5 + 3);
      *plVar9 = (long)puVar7;
      if (uVar1 != 0x400) {
LAB_00ed99c0:
        local_58 = uVar1 >> 8 | uVar1 << 8;
        local_56 = '\b';
        goto LAB_00ed984c;
      }
      if (*(char **)(param_2 + 0x30) < pcVar5 + 7) {
LAB_00ed9914:
        uVar3 = FUN_00eb87cc(param_2 + 0x18);
      }
      else {
LAB_00ed9794:
        uVar3 = *puVar7;
        *plVar9 = (long)(puVar7 + 1);
      }
      uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
      *(uint *)(param_1 + 5) = uVar3 >> 0x10 | uVar3 << 0x10;
      *(byte *)((long)param_1 + 0x33) = *(byte *)((long)param_1 + 0x33) | 1;
      pcVar5 = *(char **)(param_2 + 0x38);
      if (2 < (ulong)((long)*(char **)(param_2 + 0x30) - (long)pcVar5)) {
        cVar8 = *pcVar5;
        if (cVar8 != '\b') goto LAB_00ed982c;
        uVar1 = *(ushort *)(pcVar5 + 1);
        puVar7 = (uint *)(pcVar5 + 3);
        *plVar9 = (long)puVar7;
        if (uVar1 != 0x500) goto LAB_00ed99c0;
        if (*(char **)(param_2 + 0x30) < pcVar5 + 7) {
LAB_00ed98f8:
          uVar3 = FUN_00eb87cc(param_2 + 0x18);
        }
        else {
LAB_00ed97ec:
          uVar3 = *puVar7;
          *plVar9 = (long)(puVar7 + 1);
        }
        uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
        *(uint *)((long)param_1 + 0x2c) = uVar3 >> 0x10 | uVar3 << 0x10;
        *(byte *)((long)param_1 + 0x34) = *(byte *)((long)param_1 + 0x34) | 1;
        pcVar5 = *(char **)(param_2 + 0x38);
        if ((*(char **)(param_2 + 0x30) != pcVar5) && (*pcVar5 == '\0')) {
          *plVar9 = (long)(pcVar5 + 1);
LAB_00ed9984:
          if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
      }
    }
  }
LAB_00ed981c:
  FUN_00eb67d4(&local_58,param_2);
  goto LAB_00ed984c;
}


// ==== 00ed99f0  FUN_00ed99f0  size=1052

int FUN_00ed99f0(long param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong *puVar5;
  undefined2 *puVar6;
  uint *puVar7;
  undefined1 *puVar8;
  long *plVar9;
  
  lVar4 = *param_2;
  *param_2 = lVar4 + -1;
  if (lVar4 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  plVar9 = param_2 + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar9) {
    FUN_00eb8ab4(plVar9,0xf,1);
    puVar6 = (undefined2 *)*plVar9;
    if ((ulong)(param_2[2] - (long)puVar6) < 2) goto LAB_00ed9a88;
LAB_00ed9a4c:
    *puVar6 = 0x100;
    *plVar9 = *plVar9 + 2;
  }
  else {
    *(undefined1 *)*plVar9 = 0xf;
    puVar6 = (undefined2 *)(*plVar9 + 1);
    *plVar9 = (long)puVar6;
    if (1 < (ulong)(param_2[2] - (long)puVar6)) goto LAB_00ed9a4c;
LAB_00ed9a88:
    FUN_00eb8b54(plVar9,0x100,2);
  }
  iVar2 = FUN_00ed4f04(param_2,param_1);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar9,10,1);
    puVar6 = (undefined2 *)*plVar9;
    if ((ulong)(param_2[2] - (long)puVar6) < 2) goto LAB_00ed9b14;
LAB_00ed9ad8:
    *puVar6 = 0x200;
    puVar5 = (ulong *)(*plVar9 + 2);
    *plVar9 = (long)puVar5;
  }
  else {
    *(undefined1 *)param_2[1] = 10;
    puVar6 = (undefined2 *)(*plVar9 + 1);
    *plVar9 = (long)puVar6;
    if (1 < (ulong)(param_2[2] - (long)puVar6)) goto LAB_00ed9ad8;
LAB_00ed9b14:
    FUN_00eb8b54(plVar9,0x200,2);
    puVar5 = (ulong *)*plVar9;
  }
  uVar3 = (*(ulong *)(param_1 + 0x18) & 0xff00ff00ff00ff00) >> 8 |
          (*(ulong *)(param_1 + 0x18) & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  uVar3 = uVar3 >> 0x20 | uVar3 << 0x20;
  if ((ulong)(param_2[2] - (long)puVar5) < 8) {
    FUN_00eb9aa4(plVar9,uVar3,8);
    puVar8 = (undefined1 *)*plVar9;
    if ((undefined1 *)param_2[2] == puVar8) goto LAB_00ed9bb4;
LAB_00ed9b5c:
    *puVar8 = 10;
    puVar6 = (undefined2 *)(*plVar9 + 1);
    *plVar9 = (long)puVar6;
    if (1 < (ulong)(param_2[2] - (long)puVar6)) goto LAB_00ed9b80;
LAB_00ed9bd8:
    FUN_00eb8b54(plVar9,0x300,2);
    puVar5 = (ulong *)*plVar9;
  }
  else {
    *puVar5 = uVar3;
    puVar8 = (undefined1 *)(*plVar9 + 8);
    *plVar9 = (long)puVar8;
    if ((undefined1 *)param_2[2] != puVar8) goto LAB_00ed9b5c;
LAB_00ed9bb4:
    FUN_00eb8ab4(plVar9,10,1);
    puVar6 = (undefined2 *)*plVar9;
    if ((ulong)(param_2[2] - (long)puVar6) < 2) goto LAB_00ed9bd8;
LAB_00ed9b80:
    *puVar6 = 0x300;
    puVar5 = (ulong *)(*plVar9 + 2);
    *plVar9 = (long)puVar5;
  }
  uVar3 = (*(ulong *)(param_1 + 0x20) & 0xff00ff00ff00ff00) >> 8 |
          (*(ulong *)(param_1 + 0x20) & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  uVar3 = uVar3 >> 0x20 | uVar3 << 0x20;
  if ((ulong)(param_2[2] - (long)puVar5) < 8) {
    FUN_00eb9aa4(plVar9,uVar3,8);
    puVar8 = (undefined1 *)*plVar9;
    if ((undefined1 *)param_2[2] == puVar8) goto LAB_00ed9c78;
LAB_00ed9c20:
    *puVar8 = 8;
    puVar6 = (undefined2 *)(*plVar9 + 1);
    *plVar9 = (long)puVar6;
    if (1 < (ulong)(param_2[2] - (long)puVar6)) goto LAB_00ed9c44;
LAB_00ed9c9c:
    FUN_00eb8b54(plVar9,0x400,2);
    puVar7 = (uint *)*plVar9;
  }
  else {
    *puVar5 = uVar3;
    puVar8 = (undefined1 *)(*plVar9 + 8);
    *plVar9 = (long)puVar8;
    if ((undefined1 *)param_2[2] != puVar8) goto LAB_00ed9c20;
LAB_00ed9c78:
    FUN_00eb8ab4(plVar9,8,1);
    puVar6 = (undefined2 *)*plVar9;
    if ((ulong)(param_2[2] - (long)puVar6) < 2) goto LAB_00ed9c9c;
LAB_00ed9c44:
    *puVar6 = 0x400;
    puVar7 = (uint *)(*plVar9 + 2);
    *plVar9 = (long)puVar7;
  }
  uVar1 = (*(uint *)(param_1 + 0x28) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1 + 0x28) & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if ((ulong)(param_2[2] - (long)puVar7) < 4) {
    FUN_00eb9e68(plVar9,uVar1,4);
    puVar8 = (undefined1 *)*plVar9;
    if ((undefined1 *)param_2[2] == puVar8) goto LAB_00ed9d3c;
LAB_00ed9ce4:
    *puVar8 = 8;
    puVar6 = (undefined2 *)(*plVar9 + 1);
    *plVar9 = (long)puVar6;
    if (1 < (ulong)(param_2[2] - (long)puVar6)) goto LAB_00ed9d08;
LAB_00ed9d60:
    FUN_00eb8b54(plVar9,0x500,2);
    puVar7 = (uint *)*plVar9;
  }
  else {
    *puVar7 = uVar1;
    puVar8 = (undefined1 *)(*plVar9 + 4);
    *plVar9 = (long)puVar8;
    if ((undefined1 *)param_2[2] != puVar8) goto LAB_00ed9ce4;
LAB_00ed9d3c:
    FUN_00eb8ab4(plVar9,8,1);
    puVar6 = (undefined2 *)*plVar9;
    if ((ulong)(param_2[2] - (long)puVar6) < 2) goto LAB_00ed9d60;
LAB_00ed9d08:
    *puVar6 = 0x500;
    puVar7 = (uint *)(*plVar9 + 2);
    *plVar9 = (long)puVar7;
  }
  uVar1 = (*(uint *)(param_1 + 0x2c) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1 + 0x2c) & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if ((ulong)(param_2[2] - (long)puVar7) < 4) {
    FUN_00eb9e68(plVar9,uVar1,4);
    puVar8 = (undefined1 *)*plVar9;
    if ((undefined1 *)param_2[2] == puVar8) goto LAB_00ed9dd8;
  }
  else {
    *puVar7 = uVar1;
    puVar8 = (undefined1 *)(*plVar9 + 4);
    *plVar9 = (long)puVar8;
    if ((undefined1 *)param_2[2] == puVar8) {
LAB_00ed9dd8:
      FUN_00eb8ab4(plVar9,0,1);
      goto LAB_00ed9de8;
    }
  }
  *puVar8 = 0;
  *plVar9 = *plVar9 + 1;
LAB_00ed9de8:
  *param_2 = *param_2 + 1;
  return iVar2 + 0x28;
}


// ==== 00ed9e0c  FUN_00ed9e0c  size=864

void FUN_00ed9e0c(undefined8 *param_1,long param_2)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  short local_58;
  char local_56;
  ulong local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_58 = 0;
    goto LAB_00eda13c;
  }
  if (*pcVar2 != '\x19') {
    FUN_0100ddc8(param_2,&local_58,0);
    goto LAB_00eda148;
  }
  *(char **)(param_2 + 0x28) = pcVar2 + 1;
LAB_00ed9e50:
  local_48 = 0;
  uStack_40 = 0;
  local_50 = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  FUN_00ed51e8(param_2,param_1);
  *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) | 1;
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_58 = 1;
    goto LAB_00eda13c;
  }
  if (*pcVar2 != '\x16') {
    uVar6 = 1;
    goto LAB_00ed9ee8;
  }
  pbVar1 = (byte *)(pcVar2 + 1);
  *(byte **)(param_2 + 0x28) = pbVar1;
  lVar4 = (long)*(char **)(param_2 + 0x20) - (long)pbVar1;
joined_r0x00ed9ea0:
  if ((lVar4 == 0) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
    FUN_00eb945c(param_2 + 8,&local_50,pbVar1,lVar4);
    uVar7 = local_50;
  }
  else {
    *(byte **)(param_2 + 0x28) = pbVar1 + 1;
    uVar7 = (ulong)bVar3;
  }
  param_1[3] = -(uVar7 & 1) ^ uVar7 >> 1;
  *(byte *)((long)param_1 + 0x31) = *(byte *)((long)param_1 + 0x31) | 1;
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_58 = 2;
    goto LAB_00eda13c;
  }
  if (*pcVar2 != '\x16') {
    uVar6 = 2;
    goto LAB_00ed9ee8;
  }
  pbVar1 = (byte *)(pcVar2 + 1);
  *(byte **)(param_2 + 0x28) = pbVar1;
  lVar4 = (long)*(char **)(param_2 + 0x20) - (long)pbVar1;
joined_r0x00ed9fd8:
  if ((lVar4 == 0) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
    FUN_00eb945c(param_2 + 8,&local_50,pbVar1,lVar4);
    uVar7 = local_50;
  }
  else {
    *(byte **)(param_2 + 0x28) = pbVar1 + 1;
    uVar7 = (ulong)bVar3;
  }
  param_1[4] = -(uVar7 & 1) ^ uVar7 >> 1;
  *(byte *)((long)param_1 + 0x32) = *(byte *)((long)param_1 + 0x32) | 1;
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_58 = 3;
    goto LAB_00eda13c;
  }
  if (*pcVar2 != '\x15') {
    uVar6 = 3;
    goto LAB_00ed9ee8;
  }
  *(char **)(param_2 + 0x28) = pcVar2 + 1;
LAB_00eda048:
  FUN_00eb921c(param_2 + 8,&local_50);
  *(byte *)((long)param_1 + 0x33) = *(byte *)((long)param_1 + 0x33) | 1;
  *(uint *)(param_1 + 5) = -((uint)local_50 & 1) ^ (uint)local_50 >> 1;
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_58 = 4;
    goto LAB_00eda13c;
  }
  if (*pcVar2 != '\x15') {
    uVar6 = 4;
    goto LAB_00ed9ee8;
  }
  *(char **)(param_2 + 0x28) = pcVar2 + 1;
LAB_00eda090:
  FUN_00eb921c(param_2 + 8,&local_50);
  *(byte *)((long)param_1 + 0x34) = *(byte *)((long)param_1 + 0x34) | 1;
  *(uint *)((long)param_1 + 0x2c) = -((uint)local_50 & 1) ^ (uint)local_50 >> 1;
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_58 = 5;
LAB_00eda13c:
    FUN_00eb685c(&local_58,param_2);
  }
  else {
    if (*pcVar2 == '\0') {
      *(char **)(param_2 + 0x28) = pcVar2 + 1;
      goto LAB_00eda0d4;
    }
    uVar6 = 5;
LAB_00ed9ee8:
    FUN_0100ddc8(param_2,&local_58,uVar6);
  }
LAB_00eda148:
  if (local_56 != '\0') {
    do {
      switch(local_58) {
      case 1:
        if (local_56 == '\x0f') goto LAB_00ed9e50;
        break;
      case 2:
        if (local_56 == '\n') {
          pbVar1 = *(byte **)(param_2 + 0x28);
          lVar4 = *(long *)(param_2 + 0x20) - (long)pbVar1;
          goto joined_r0x00ed9ea0;
        }
        break;
      case 3:
        if (local_56 == '\n') {
          pbVar1 = *(byte **)(param_2 + 0x28);
          lVar4 = *(long *)(param_2 + 0x20) - (long)pbVar1;
          goto joined_r0x00ed9fd8;
        }
        break;
      case 4:
        if (local_56 == '\b') goto LAB_00eda048;
        break;
      case 5:
        if (local_56 == '\b') goto LAB_00eda090;
      }
      FUN_00eb8bf8(param_2);
      FUN_00eb685c(&local_58,param_2);
      if (local_56 == '\0') break;
    } while( true );
  }
LAB_00eda0d4:
  if (*(long *)(lVar5 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00eda16c  FUN_00eda16c  size=1096

int FUN_00eda16c(ulong *param_1,long *param_2)

{
  undefined2 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined1 *puVar10;
  long *plVar11;
  ulong uVar12;
  ulong *puVar13;
  long *local_48;
  
  lVar8 = *param_2;
  *param_2 = lVar8 + -1;
  if (lVar8 + -1 == 0) {
LAB_00eda5a4:
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  uVar9 = param_2[9];
  if (uVar9 < 10) {
    *(short *)((long)param_2 + uVar9 * 2 + 0x50) = (short)param_2[0xd];
  }
  else {
    uVar7 = uVar9 & 0x3fffffffffffffff;
    uVar12 = 10;
    if ((long)uVar9 < 0) {
      uVar12 = param_2[0xb];
    }
    if (uVar12 == uVar7) {
      local_48 = param_2 + 0xd;
      FUN_00eb9920(param_2 + 9,uVar7 + 1,1,&local_48);
    }
    else {
      *(short *)(param_2[10] + uVar7 * 2) = (short)param_2[0xd];
    }
  }
  plVar11 = param_2 + 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  param_2[9] = param_2[9] + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar11) {
    FUN_00eb8ab4(plVar11,0x19,1);
  }
  else {
    *(undefined1 *)*plVar11 = 0x19;
    *plVar11 = *plVar11 + 1;
  }
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 1;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  if (*param_1 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(*param_1,0x7fffffff);
  }
  lVar8 = *param_2;
  *param_2 = lVar8 + -1;
  if (lVar8 + -1 == 0) goto LAB_00eda5a4;
  iVar4 = FUN_00eba364(param_2,3);
  puVar13 = param_1 + 1;
  uVar12 = *param_1;
  uVar9 = uVar12;
  if (uVar12 != 0) {
    do {
      while( true ) {
        if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) break;
        *(undefined1 *)param_2[1] = (char)*puVar13;
        *plVar11 = *plVar11 + 1;
        uVar9 = uVar9 - 1;
        puVar13 = (ulong *)((long)puVar13 + 1);
        if (uVar9 == 0) goto LAB_00eda2dc;
      }
      FUN_00eb8ab4(plVar11,(char)*puVar13,1);
      uVar9 = uVar9 - 1;
      puVar13 = (ulong *)((long)puVar13 + 1);
    } while (uVar9 != 0);
LAB_00eda2dc:
    iVar4 = (int)uVar12 + iVar4;
  }
  *param_2 = *param_2 + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar11,0x16,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x16;
    *plVar11 = *plVar11 + 1;
  }
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 2;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  uVar9 = param_1[3] << 1 ^ (long)param_1[3] >> 0x3f;
  if (uVar9 < 0x80) {
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      uVar5 = 1;
      FUN_00eb8ab4(plVar11,uVar9,1);
      puVar10 = (undefined1 *)param_2[1];
      if ((undefined1 *)param_2[2] != puVar10) goto LAB_00eda390;
      goto LAB_00eda3c0;
    }
    *(undefined1 *)param_2[1] = (char)uVar9;
    uVar5 = 1;
    *plVar11 = *plVar11 + 1;
    puVar10 = (undefined1 *)param_2[1];
    if ((undefined1 *)param_2[2] == puVar10) goto LAB_00eda3c0;
LAB_00eda390:
    *puVar10 = 0x16;
    *plVar11 = *plVar11 + 1;
  }
  else {
    uVar5 = FUN_00eb9d04(plVar11);
    uVar5 = uVar5 & 0xff;
    puVar10 = (undefined1 *)param_2[1];
    if ((undefined1 *)param_2[2] != puVar10) goto LAB_00eda390;
LAB_00eda3c0:
    FUN_00eb8ab4(plVar11,0x16,1);
  }
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 3;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  uVar9 = param_1[4] << 1 ^ (long)param_1[4] >> 0x3f;
  if (uVar9 < 0x80) {
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      uVar6 = 1;
      FUN_00eb8ab4(plVar11,uVar9,1);
      puVar10 = (undefined1 *)param_2[1];
      if ((undefined1 *)param_2[2] == puVar10) goto LAB_00eda470;
    }
    else {
      *(undefined1 *)param_2[1] = (char)uVar9;
      uVar6 = 1;
      *plVar11 = *plVar11 + 1;
      puVar10 = (undefined1 *)param_2[1];
      if ((undefined1 *)param_2[2] == puVar10) {
LAB_00eda470:
        FUN_00eb8ab4(plVar11,0x15,1);
        goto LAB_00eda480;
      }
    }
  }
  else {
    uVar6 = FUN_00eb9d04(plVar11);
    uVar6 = uVar6 & 0xff;
    puVar10 = (undefined1 *)param_2[1];
    if ((undefined1 *)param_2[2] == puVar10) goto LAB_00eda470;
  }
  *puVar10 = 0x15;
  *plVar11 = *plVar11 + 1;
LAB_00eda480:
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 4;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  bVar2 = FUN_00eb9b48(plVar11,(int)param_1[5] << 1 ^ (int)param_1[5] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar11,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar11 = *plVar11 + 1;
  }
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 5;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  bVar3 = FUN_00eb9b48(plVar11,*(int *)((long)param_1 + 0x2c) << 1 ^
                               *(int *)((long)param_1 + 0x2c) >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar11,0,1);
    uVar9 = param_2[9];
  }
  else {
    *(undefined1 *)param_2[1] = 0;
    *plVar11 = *plVar11 + 1;
    uVar9 = param_2[9];
  }
  if ((long)uVar9 < 0) {
    plVar11 = (long *)param_2[10];
  }
  else {
    plVar11 = param_2 + 10;
  }
  uVar1 = *(undefined2 *)((long)plVar11 + (uVar9 & 0x3fffffffffffffff) * 2 + -2);
  param_2[9] = (uVar9 & 0x3fffffffffffffff) - 1 | uVar9 & 0xc000000000000000;
  *(undefined2 *)(param_2 + 0xd) = uVar1;
  *param_2 = *param_2 + 1;
  return iVar4 + uVar5 + uVar6 + (uint)bVar2 + (uint)bVar3 + 6;
}


// ==== 00eda5b4  FUN_00eda5b4  size=40

void FUN_00eda5b4(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = param_2[1];
  param_1[2] = param_2[2];
  param_1[1] = uVar1;
  *param_1 = *param_2;
  uVar1 = *(undefined8 *)((long)param_2 + 0x25);
  uVar3 = param_2[4];
  uVar2 = param_2[3];
  *(undefined8 *)((long)param_1 + 0x2d) = *(undefined8 *)((long)param_2 + 0x2d);
  *(undefined8 *)((long)param_1 + 0x25) = uVar1;
  param_1[4] = uVar3;
  param_1[3] = uVar2;
  return;
}


// ==== 00eda5dc  FUN_00eda5dc  size=44

void FUN_00eda5dc(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 != param_2) {
    uVar1 = param_2[1];
    param_1[2] = param_2[2];
    param_1[1] = uVar1;
    *param_1 = *param_2;
  }
  uVar1 = *(undefined8 *)((long)param_2 + 0x25);
  uVar3 = param_2[4];
  uVar2 = param_2[3];
  *(undefined8 *)((long)param_1 + 0x2d) = *(undefined8 *)((long)param_2 + 0x2d);
  *(undefined8 *)((long)param_1 + 0x25) = uVar1;
  param_1[4] = uVar3;
  param_1[3] = uVar2;
  return;
}


// ==== 00eda608  FUN_00eda608  size=20

void FUN_00eda608(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = 0;
  *(undefined8 *)((long)param_1 + 0x2d) = 0;
  return;
}


// ==== 00eda61c  FUN_00eda61c  size=76

void FUN_00eda61c(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar2 = param_2[1];
  param_1[2] = param_2[2];
  param_1[1] = uVar2;
  *param_1 = *param_2;
  *param_2 = 0;
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
  *(undefined4 *)((long)param_1 + 0x2c) = *(undefined4 *)((long)param_2 + 0x2c);
  uVar1 = *(undefined4 *)(param_2 + 6);
  *(undefined1 *)((long)param_1 + 0x34) = *(undefined1 *)((long)param_2 + 0x34);
  *(undefined4 *)(param_1 + 6) = uVar1;
  return;
}


// ==== 00eda668  FUN_00eda668  size=80

void FUN_00eda668(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != param_2) {
    uVar2 = param_2[1];
    param_1[2] = param_2[2];
    param_1[1] = uVar2;
    *param_1 = *param_2;
    *param_2 = 0;
  }
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
  *(undefined4 *)((long)param_1 + 0x2c) = *(undefined4 *)((long)param_2 + 0x2c);
  uVar1 = *(undefined4 *)(param_2 + 6);
  *(undefined1 *)((long)param_1 + 0x34) = *(undefined1 *)((long)param_2 + 0x34);
  *(undefined4 *)(param_1 + 6) = uVar1;
  return;
}


// ==== 00eda6b8  FUN_00eda6b8  size=256

void FUN_00eda6b8(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  ulong uVar5;
  ulong uVar6;
  
  puVar1 = param_1;
  if (*param_2 <= *param_1) {
    puVar1 = param_2;
  }
  uVar5 = *puVar1;
  puVar2 = param_2;
  if (*param_2 <= *param_1) {
    puVar2 = param_1;
  }
  if (uVar5 != 0) {
    uVar6 = 0;
    do {
      uVar4 = *(undefined1 *)((long)puVar1 + uVar6 + 8);
      *(undefined1 *)((long)puVar1 + uVar6 + 8) = *(undefined1 *)((long)puVar2 + uVar6 + 8);
      *(undefined1 *)((long)puVar2 + uVar6 + 8) = uVar4;
      uVar5 = *puVar1;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar5);
  }
  uVar6 = uVar5;
  if (uVar5 < *puVar2) {
    do {
      *(undefined1 *)((long)puVar1 + uVar6 + 8) = *(undefined1 *)((long)puVar2 + uVar6 + 8);
      uVar6 = uVar6 + 1;
    } while (uVar6 < *puVar2);
  }
  *puVar1 = uVar6;
  *puVar2 = uVar5;
  uVar5 = param_1[3];
  param_1[3] = param_2[3];
  param_2[3] = uVar5;
  uVar5 = param_1[4];
  param_1[4] = param_2[4];
  param_2[4] = uVar5;
  uVar5 = param_1[5];
  *(int *)(param_1 + 5) = (int)param_2[5];
  *(int *)(param_2 + 5) = (int)uVar5;
  uVar3 = *(undefined4 *)((long)param_1 + 0x2c);
  *(undefined4 *)((long)param_1 + 0x2c) = *(undefined4 *)((long)param_2 + 0x2c);
  *(undefined4 *)((long)param_2 + 0x2c) = uVar3;
  uVar4 = *(undefined1 *)((long)param_1 + 0x34);
  uVar5 = param_1[6];
  uVar6 = param_2[6];
  *(undefined1 *)((long)param_1 + 0x34) = *(undefined1 *)((long)param_2 + 0x34);
  *(int *)(param_1 + 6) = (int)uVar6;
  *(undefined1 *)((long)param_2 + 0x34) = uVar4;
  *(int *)(param_2 + 6) = (int)uVar5;
  return;
}


// ==== 00eda7b8  FUN_00eda7b8  size=272

void FUN_00eda7b8(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  void *__ptr;
  ushort local_18;
  char local_16;
  
  pcVar1 = *(char **)(param_2 + 0x38);
  if ((ulong)(*(long *)(param_2 + 0x30) - (long)pcVar1) < 3) goto LAB_00eda844;
  cVar2 = *pcVar1;
  if (cVar2 == '\x0f') {
    uVar3 = *(ushort *)(pcVar1 + 1);
    *(char **)(param_2 + 0x38) = pcVar1 + 3;
    if (uVar3 == 0x100) goto LAB_00eda870;
    local_18 = uVar3 >> 8 | uVar3 << 8;
    local_16 = '\x0f';
  }
  else {
    local_16 = cVar2;
    if (cVar2 == '\0') {
      *(char **)(param_2 + 0x38) = pcVar1 + 1;
    }
    else {
      local_18 = *(ushort *)(pcVar1 + 1) >> 8 | *(ushort *)(pcVar1 + 1) << 8;
      *(char **)(param_2 + 0x38) = pcVar1 + 3;
    }
  }
  do {
    if (local_16 == '\0') {
      return;
    }
    if ((local_16 == '\x0f') && (local_18 == 1)) {
LAB_00eda870:
      __ptr = (void *)*param_1;
      if (__ptr != (void *)0x0) {
        param_1[1] = __ptr;
        free(__ptr);
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      FUN_00edaaf8(param_2,param_1);
      *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 1;
      pcVar1 = *(char **)(param_2 + 0x38);
      if ((*(char **)(param_2 + 0x30) != pcVar1) && (*pcVar1 == '\0')) {
        *(char **)(param_2 + 0x38) = pcVar1 + 1;
        return;
      }
    }
    else {
      FUN_00eb816c(param_2);
    }
LAB_00eda844:
    FUN_00eb67d4(&local_18,param_2);
  } while( true );
}


// ==== 00eda8c8  FUN_00eda8c8  size=260

int FUN_00eda8c8(undefined8 param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  undefined2 *puVar3;
  ulong uVar4;
  long *plVar5;
  
  lVar2 = *param_2;
  *param_2 = lVar2 + -1;
  if (lVar2 + -1 != 0) {
    plVar5 = param_2 + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar5) {
      FUN_00eb8ab4(plVar5,0xf,1);
      puVar3 = (undefined2 *)*plVar5;
      uVar4 = param_2[2] - (long)puVar3;
    }
    else {
      *(undefined1 *)*plVar5 = 0xf;
      puVar3 = (undefined2 *)(*plVar5 + 1);
      *plVar5 = (long)puVar3;
      uVar4 = param_2[2] - (long)puVar3;
    }
    if (uVar4 < 2) {
      FUN_00eb8b54(plVar5,0x100,2);
    }
    else {
      *puVar3 = 0x100;
      *plVar5 = *plVar5 + 2;
    }
    iVar1 = FUN_00eda9cc(param_2,param_1);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar5,0,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0;
      *plVar5 = *plVar5 + 1;
    }
    *param_2 = *param_2 + 1;
    return iVar1 + 4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00eda9cc  FUN_00eda9cc  size=300

long FUN_00eda9cc(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  uVar4 = (param_2[1] - *param_2 >> 3) * 0x6db6db6db6db6db7;
  if (uVar4 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar4,0x7fffffff);
  }
  lVar2 = *param_1;
  *param_1 = lVar2 + -1;
  if (lVar2 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  plVar6 = param_1 + 1;
  if ((undefined1 *)param_1[2] == (undefined1 *)*plVar6) {
    FUN_00eb8ab4(plVar6,0xc,1);
    puVar3 = (uint *)*plVar6;
  }
  else {
    *(undefined1 *)*plVar6 = 0xc;
    puVar3 = (uint *)(*plVar6 + 1);
    *plVar6 = (long)puVar3;
  }
  uVar1 = ((uint)uVar4 & 0xff00ff00) >> 8 | ((uint)uVar4 & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if ((ulong)(param_1[2] - (long)puVar3) < 4) {
    FUN_00eb9e68(plVar6,uVar1,4);
    lVar5 = *param_2;
    lVar7 = param_2[1];
    lVar2 = 5;
    if (lVar5 == lVar7) goto LAB_00edaac8;
  }
  else {
    *puVar3 = uVar1;
    *plVar6 = *plVar6 + 4;
    lVar5 = *param_2;
    lVar7 = param_2[1];
    lVar2 = 5;
    if (lVar5 == lVar7) goto LAB_00edaac8;
  }
  do {
    uVar4 = FUN_00ed99f0(lVar5,param_1);
    lVar5 = lVar5 + 0x38;
    lVar2 = lVar2 + (uVar4 & 0xffffffff);
  } while (lVar7 != lVar5);
LAB_00edaac8:
  *param_1 = *param_1 + 1;
  return lVar2;
}


// ==== 00edaaf8  FUN_00edaaf8  size=552

void FUN_00edaaf8(long *param_1,long param_2)

{
  undefined8 *puVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  uint *puVar11;
  long *plVar12;
  ulong uVar13;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  lVar10 = *param_1;
  *param_1 = lVar10 + -1;
  if (lVar10 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  pcVar2 = (char *)param_1[7];
  if ((char *)param_1[6] < pcVar2 + 1) {
    cVar7 = FUN_00eb86d0(param_1 + 3);
    puVar11 = (uint *)param_1[7];
    if (puVar11 + 1 <= (uint *)param_1[6]) goto LAB_00edab54;
  }
  else {
    puVar11 = (uint *)(pcVar2 + 1);
    cVar7 = *pcVar2;
    param_1[7] = (long)puVar11;
    if (pcVar2 + 5 <= (char *)param_1[6]) {
LAB_00edab54:
      uVar8 = *puVar11;
      param_1[7] = (long)(puVar11 + 1);
      uVar4 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
      goto joined_r0x00edad04;
    }
  }
  uVar8 = FUN_00eb87cc(param_1 + 3);
  uVar4 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
  uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
joined_r0x00edad04:
  if ((int)uVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414c88();
  }
  iVar3 = *(int *)((long)param_1 + 0xc);
  if ((iVar3 != 0) && (iVar3 < (int)uVar4)) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar4,(long)iVar3);
  }
  if (cVar7 == '\f') {
    uVar9 = (ulong)uVar4;
    if ((param_1[9] == -1) || (uVar9 <= (ulong)((param_1[9] + param_1[6]) - param_1[7]))) {
      plVar12 = (long *)param_1[3];
      uVar13 = param_1[6] - param_1[7];
      do {
        bVar6 = uVar9 < uVar13;
        uVar9 = uVar9 - uVar13;
        if (bVar6 || uVar9 == 0) {
          FUN_00edad20(param_2);
          while (uVar8 != 0) {
            local_80 = 0;
            local_78 = 0;
            local_68 = 0;
            local_60 = 0;
            uStack_50 = 0;
            uStack_4c = 0;
            local_58 = 0;
            uStack_54 = 0;
            puVar1 = *(undefined8 **)(param_2 + 8);
            uVar4 = uVar4 - 1;
            uVar8 = uVar4;
            if (puVar1 < *(undefined8 **)(param_2 + 0x10)) {
              *puVar1 = 0;
              puVar1[1] = 0;
              *puVar1 = 0;
              puVar1[2] = uStack_70;
              puVar1[1] = 0;
              local_80 = 0;
              puVar1[3] = 0;
              puVar1[4] = 0;
              *(undefined4 *)(puVar1 + 5) = 0;
              *(undefined4 *)((long)puVar1 + 0x2c) = 0;
              *(undefined1 *)((long)puVar1 + 0x34) = 0;
              *(undefined4 *)(puVar1 + 6) = 0;
              *(undefined8 **)(param_2 + 8) = puVar1 + 7;
              FUN_00ed9620(puVar1,param_1);
            }
            else {
              FUN_00ebd7a4(param_2,&local_80);
              FUN_00ed9620(*(long *)(param_2 + 8) + -0x38,param_1);
            }
          }
          goto LAB_00edaca4;
        }
        plVar12 = (long *)*plVar12;
        uVar13 = plVar12[4];
      } while (plVar12 != (long *)param_1[4]);
    }
    FUN_0141500c();
  }
  local_80 = CONCAT71(local_80._1_7_,cVar7);
  FUN_00eb859c(param_1,uVar4,&local_80,1);
LAB_00edaca4:
  *param_1 = *param_1 + 1;
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00edad20  FUN_00edad20  size=344

void FUN_00edad20(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  void *__ptr;
  long lVar9;
  undefined8 uVar10;
  
  __ptr = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 3) * 0x6db6db6db6db6db7) < param_2) {
    if (0x492492492492492 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar9 = param_1[1];
    lVar7 = FUN_0068b3fc(param_2 * 0x38);
    lVar6 = lVar9 - (long)__ptr;
    lVar1 = lVar7 + lVar6;
    lVar2 = lVar7 + param_2 * 0x38;
    if (lVar6 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      lVar8 = 0;
      do {
        lVar3 = lVar7 + (lVar6 >> 3) * 8 + lVar8;
        lVar4 = lVar9 + lVar8;
        *(undefined8 *)(lVar3 + -0x38) = 0;
        *(undefined8 *)(lVar3 + -0x30) = 0;
        uVar10 = *(undefined8 *)(lVar4 + -0x30);
        lVar8 = lVar8 + -0x38;
        *(undefined8 *)(lVar3 + -0x28) = *(undefined8 *)(lVar4 + -0x28);
        *(undefined8 *)(lVar3 + -0x30) = uVar10;
        *(undefined8 *)(lVar3 + -0x38) = *(undefined8 *)(lVar4 + -0x38);
        *(undefined8 *)(lVar4 + -0x38) = 0;
        *(undefined8 *)(lVar3 + -0x20) = *(undefined8 *)(lVar4 + -0x20);
        *(undefined8 *)(lVar3 + -0x18) = *(undefined8 *)(lVar4 + -0x18);
        *(undefined4 *)(lVar3 + -0x10) = *(undefined4 *)(lVar4 + -0x10);
        *(undefined4 *)(lVar3 + -0xc) = *(undefined4 *)(lVar4 + -0xc);
        uVar5 = *(undefined4 *)(lVar4 + -8);
        *(undefined1 *)(lVar3 + -4) = *(undefined1 *)(lVar4 + -4);
        *(undefined4 *)(lVar3 + -8) = uVar5;
      } while ((long)__ptr - lVar9 != lVar8);
      __ptr = (void *)*param_1;
      *param_1 = lVar7 + (lVar6 >> 3) * 8 + lVar8;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00edae78  FUN_00edae78  size=356

void FUN_00edae78(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  short local_18;
  char local_16;
  uint local_14;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 0;
    goto LAB_00edaf8c;
  }
  if (*pcVar1 != '\x19') {
    FUN_0100ddc8(param_2,&local_18,0);
    goto LAB_00edaf98;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00edaea8:
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_00ec8158(param_2,param_1);
  *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 1;
    goto LAB_00edaf8c;
  }
  if (*pcVar1 != '\x15') {
    uVar2 = 1;
    goto LAB_00edaf80;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00edaf1c:
  FUN_00eb921c(param_2 + 8,&local_14);
  *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) | 1;
  *(uint *)(param_1 + 3) = -(local_14 & 1) ^ local_14 >> 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 2;
    goto LAB_00edaf8c;
  }
  if (*pcVar1 == '\0') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  uVar2 = 2;
LAB_00edaf80:
  FUN_0100ddc8(param_2,&local_18,uVar2);
LAB_00edaf98:
  do {
    if (local_16 == '\0') {
      return;
    }
    if (local_18 == 2) {
      if (local_16 == '\b') goto LAB_00edaf1c;
    }
    else if ((local_18 == 1) && (local_16 == '\x0f')) goto LAB_00edaea8;
    FUN_00eb8bf8(param_2);
LAB_00edaf8c:
    FUN_00eb685c(&local_18,param_2);
  } while( true );
}


