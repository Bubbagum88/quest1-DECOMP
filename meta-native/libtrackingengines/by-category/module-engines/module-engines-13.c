// module-engines part 13 of 25. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ccb104  FUN_00ccb104  [none]
//   00ccb254  FUN_00ccb254  [none]
//   00ccb2d0  FUN_00ccb2d0  [none]
//   00ccb38c  FUN_00ccb38c  [none]
//   00ccb4a8  FUN_00ccb4a8  [none]
//   00ccb5f8  FUN_00ccb5f8  [none]
//   00ccb6a4  FUN_00ccb6a4  [none]
//   00ccb7c0  FUN_00ccb7c0  [none]
//   00ccb910  FUN_00ccb910  [none]
//   00ccb9bc  FUN_00ccb9bc  [none]
//   00ccbb04  FUN_00ccbb04  [none]
//   00ccbc54  FUN_00ccbc54  [none]
//   00ccbcd0  FUN_00ccbcd0  [none]
//   00ccc480  FUN_00ccc480  [none]
//   00cd0c30  FUN_00cd0c30  [none]
//   00cd0dcc  FUN_00cd0dcc  [none]
//   00cd2520  FUN_00cd2520  [none]

// ==== 00ccb104  FUN_00ccb104  size=332

long FUN_00ccb104(long *param_1,long *param_2)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  undefined1 auStack_28 [8];
  
  bVar1 = *(byte *)(param_2 + 2);
  uVar4 = param_2[3];
  lVar2 = param_2[4];
  if ((bVar1 & 1) == 0) {
    lVar2 = (long)param_2 + 0x11;
    uVar4 = (ulong)(bVar1 >> 1);
  }
                    /* try { // try from 00ccb134 to 00ccb13f has its CatchHandler @ 00ccb250 */
  lVar2 = FUN_01914734(auStack_28,lVar2,uVar4);
  param_2[1] = lVar2;
  plVar3 = (long *)FUN_006e3010(param_1,lVar2,param_2 + 2);
  uVar4 = param_1[1];
  uVar5 = param_2[1];
  uVar9 = CONCAT17(POPCOUNT((char)(uVar4 >> 0x38)),
                   CONCAT16(POPCOUNT((char)(uVar4 >> 0x30)),
                            CONCAT15(POPCOUNT((char)(uVar4 >> 0x28)),
                                     CONCAT14(POPCOUNT((char)(uVar4 >> 0x20)),
                                              CONCAT13(POPCOUNT((char)(uVar4 >> 0x18)),
                                                       CONCAT12(POPCOUNT((char)(uVar4 >> 0x10)),
                                                                CONCAT11(POPCOUNT((char)(uVar4 >> 8)
                                                                                 ),
                                                                         POPCOUNT((char)uVar4)))))))
                  );
  uVar8 = NEON_uaddlv(uVar9,1);
  uVar6 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
  if (uVar6 < 2) {
    uVar5 = uVar4 - 1 & uVar5;
  }
  else if (uVar4 <= uVar5) {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar5 / uVar4;
    }
    uVar5 = uVar5 - uVar7 * uVar4;
  }
  if (plVar3 == (long *)0x0) {
    plVar3 = param_1 + 2;
    *param_2 = *plVar3;
    *plVar3 = (long)param_2;
    *(long **)(*param_1 + uVar5 * 8) = plVar3;
    if (*param_2 != 0) {
      uVar5 = *(ulong *)(*param_2 + 8);
      if (uVar6 < 2) {
        uVar5 = uVar5 & uVar4 - 1;
      }
      else if (uVar4 <= uVar5) {
        uVar6 = 0;
        if (uVar4 != 0) {
          uVar6 = uVar5 / uVar4;
        }
        uVar5 = uVar5 - uVar6 * uVar4;
      }
      *(long **)(*param_1 + uVar5 * 8) = param_2;
    }
  }
  else {
    *param_2 = *plVar3;
    *plVar3 = (long)param_2;
    if (*param_2 != 0) {
      uVar7 = *(ulong *)(*param_2 + 8);
      if (uVar6 < 2) {
        uVar7 = uVar7 & uVar4 - 1;
      }
      else if (uVar4 <= uVar7) {
        uVar6 = 0;
        if (uVar4 != 0) {
          uVar6 = uVar7 / uVar4;
        }
        uVar7 = uVar7 - uVar6 * uVar4;
      }
      if (uVar7 != uVar5) {
        *(long **)(*param_1 + uVar7 * 8) = param_2;
      }
    }
  }
  param_1[3] = param_1[3] + 1;
  return (long)param_2;
}


// ==== 00ccb254  FUN_00ccb254  size=52

void FUN_00ccb254(undefined8 param_1)

{
  undefined8 local_38 [3];
  
  FUN_00ccb2d0(local_38);
                    /* try { // try from 00ccb270 to 00ccb277 has its CatchHandler @ 00ccb288 */
  FUN_00ccb104(param_1,local_38[0]);
  return;
}


// ==== 00ccb2d0  FUN_00ccb2d0  size=136

void FUN_00ccb2d0(undefined8 *param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  byte bVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined1 auStack_28 [8];
  
  puVar6 = (undefined8 *)FUN_0068b3fc(0x40);
  *param_1 = puVar6;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
                    /* try { // try from 00ccb300 to 00ccb30b has its CatchHandler @ 00ccb374 */
  FUN_01911874(puVar6 + 2,param_3);
                    /* try { // try from 00ccb314 to 00ccb317 has its CatchHandler @ 00ccb35c */
  FUN_01911874(puVar6 + 5,param_3 + 0x18);
  bVar4 = *(byte *)(puVar6 + 2);
  uVar2 = puVar6[3];
  lVar3 = puVar6[4];
  *(undefined1 *)(param_1 + 2) = 1;
  uVar1 = (ulong)(bVar4 >> 1);
  lVar5 = (long)puVar6 + 0x11;
  if ((bVar4 & 1) != 0) {
    uVar1 = uVar2;
    lVar5 = lVar3;
  }
                    /* try { // try from 00ccb33c to 00ccb343 has its CatchHandler @ 00ccb358 */
  uVar7 = FUN_01914734(auStack_28,lVar5,uVar1);
  *puVar6 = 0;
  puVar6[1] = uVar7;
  return;
}


// ==== 00ccb38c  FUN_00ccb38c  size=208

void FUN_00ccb38c(long *param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  long *__ptr;
  void *pvVar3;
  
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    lVar2 = 0;
    do {
      *(undefined8 *)(*param_1 + lVar2 * 8) = 0;
      lVar2 = lVar2 + 1;
    } while (lVar1 != lVar2);
    __ptr = (long *)param_1[2];
    param_1[2] = 0;
    param_1[3] = 0;
    while (__ptr != (long *)0x0) {
      if (param_2 == param_3) {
        do {
          pvVar3 = (void *)*__ptr;
          if ((*(byte *)(__ptr + 2) & 1) != 0) {
            free((void *)__ptr[4]);
          }
          free(__ptr);
          __ptr = (long *)pvVar3;
        } while (pvVar3 != (void *)0x0);
        return;
      }
                    /* try { // try from 00ccb3e0 to 00ccb3e3 has its CatchHandler @ 00ccb460 */
      FUN_01912554(__ptr + 2,param_2 + 2);
      lVar1 = *__ptr;
      *(undefined4 *)(__ptr + 5) = *(undefined4 *)(param_2 + 5);
                    /* try { // try from 00ccb3f0 to 00ccb3fb has its CatchHandler @ 00ccb45c */
      FUN_00ccb4a8(param_1,__ptr);
      param_2 = (long *)*param_2;
      __ptr = (long *)lVar1;
    }
  }
  for (; param_2 != param_3; param_2 = (long *)*param_2) {
    FUN_00ccb5f8(param_1,param_2 + 2);
  }
  return;
}


// ==== 00ccb4a8  FUN_00ccb4a8  size=332

long FUN_00ccb4a8(long *param_1,long *param_2)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  undefined1 auStack_28 [8];
  
  bVar1 = *(byte *)(param_2 + 2);
  uVar4 = param_2[3];
  lVar2 = param_2[4];
  if ((bVar1 & 1) == 0) {
    lVar2 = (long)param_2 + 0x11;
    uVar4 = (ulong)(bVar1 >> 1);
  }
                    /* try { // try from 00ccb4d8 to 00ccb4e3 has its CatchHandler @ 00ccb5f4 */
  lVar2 = FUN_01914734(auStack_28,lVar2,uVar4);
  param_2[1] = lVar2;
  plVar3 = (long *)FUN_006e3010(param_1,lVar2,param_2 + 2);
  uVar4 = param_1[1];
  uVar5 = param_2[1];
  uVar9 = CONCAT17(POPCOUNT((char)(uVar4 >> 0x38)),
                   CONCAT16(POPCOUNT((char)(uVar4 >> 0x30)),
                            CONCAT15(POPCOUNT((char)(uVar4 >> 0x28)),
                                     CONCAT14(POPCOUNT((char)(uVar4 >> 0x20)),
                                              CONCAT13(POPCOUNT((char)(uVar4 >> 0x18)),
                                                       CONCAT12(POPCOUNT((char)(uVar4 >> 0x10)),
                                                                CONCAT11(POPCOUNT((char)(uVar4 >> 8)
                                                                                 ),
                                                                         POPCOUNT((char)uVar4)))))))
                  );
  uVar8 = NEON_uaddlv(uVar9,1);
  uVar6 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
  if (uVar6 < 2) {
    uVar5 = uVar4 - 1 & uVar5;
  }
  else if (uVar4 <= uVar5) {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar5 / uVar4;
    }
    uVar5 = uVar5 - uVar7 * uVar4;
  }
  if (plVar3 == (long *)0x0) {
    plVar3 = param_1 + 2;
    *param_2 = *plVar3;
    *plVar3 = (long)param_2;
    *(long **)(*param_1 + uVar5 * 8) = plVar3;
    if (*param_2 != 0) {
      uVar5 = *(ulong *)(*param_2 + 8);
      if (uVar6 < 2) {
        uVar5 = uVar5 & uVar4 - 1;
      }
      else if (uVar4 <= uVar5) {
        uVar6 = 0;
        if (uVar4 != 0) {
          uVar6 = uVar5 / uVar4;
        }
        uVar5 = uVar5 - uVar6 * uVar4;
      }
      *(long **)(*param_1 + uVar5 * 8) = param_2;
    }
  }
  else {
    *param_2 = *plVar3;
    *plVar3 = (long)param_2;
    if (*param_2 != 0) {
      uVar7 = *(ulong *)(*param_2 + 8);
      if (uVar6 < 2) {
        uVar7 = uVar7 & uVar4 - 1;
      }
      else if (uVar4 <= uVar7) {
        uVar6 = 0;
        if (uVar4 != 0) {
          uVar6 = uVar7 / uVar4;
        }
        uVar7 = uVar7 - uVar6 * uVar4;
      }
      if (uVar7 != uVar5) {
        *(long **)(*param_1 + uVar7 * 8) = param_2;
      }
    }
  }
  param_1[3] = param_1[3] + 1;
  return (long)param_2;
}


// ==== 00ccb5f8  FUN_00ccb5f8  size=124

void FUN_00ccb5f8(undefined8 param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 auStack_28 [8];
  
  puVar3 = (undefined8 *)FUN_0068b3fc(0x30);
                    /* try { // try from 00ccb61c to 00ccb627 has its CatchHandler @ 00ccb690 */
  FUN_01911874(puVar3 + 2,param_2);
  *(undefined4 *)(puVar3 + 5) = *(undefined4 *)(param_2 + 0x18);
  uVar1 = (ulong)(*(byte *)(puVar3 + 2) >> 1);
  lVar2 = (long)puVar3 + 0x11;
  if ((*(byte *)(puVar3 + 2) & 1) != 0) {
    uVar1 = puVar3[3];
    lVar2 = puVar3[4];
  }
                    /* try { // try from 00ccb64c to 00ccb653 has its CatchHandler @ 00ccb68c */
  uVar4 = FUN_01914734(auStack_28,lVar2,uVar1);
  *puVar3 = 0;
  puVar3[1] = uVar4;
                    /* try { // try from 00ccb658 to 00ccb663 has its CatchHandler @ 00ccb674 */
  FUN_00ccb4a8(param_1,puVar3);
  return;
}


// ==== 00ccb6a4  FUN_00ccb6a4  size=208

void FUN_00ccb6a4(long *param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  long *__ptr;
  void *pvVar3;
  
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    lVar2 = 0;
    do {
      *(undefined8 *)(*param_1 + lVar2 * 8) = 0;
      lVar2 = lVar2 + 1;
    } while (lVar1 != lVar2);
    __ptr = (long *)param_1[2];
    param_1[2] = 0;
    param_1[3] = 0;
    while (__ptr != (long *)0x0) {
      if (param_2 == param_3) {
        do {
          pvVar3 = (void *)*__ptr;
          if ((*(byte *)(__ptr + 2) & 1) != 0) {
            free((void *)__ptr[4]);
          }
          free(__ptr);
          __ptr = (long *)pvVar3;
        } while (pvVar3 != (void *)0x0);
        return;
      }
                    /* try { // try from 00ccb6f8 to 00ccb6fb has its CatchHandler @ 00ccb778 */
      FUN_01912554(__ptr + 2,param_2 + 2);
      lVar1 = *__ptr;
      __ptr[5] = param_2[5];
                    /* try { // try from 00ccb708 to 00ccb713 has its CatchHandler @ 00ccb774 */
      FUN_00ccb7c0(param_1,__ptr);
      param_2 = (long *)*param_2;
      __ptr = (long *)lVar1;
    }
  }
  for (; param_2 != param_3; param_2 = (long *)*param_2) {
    FUN_00ccb910(param_1,param_2 + 2);
  }
  return;
}


// ==== 00ccb7c0  FUN_00ccb7c0  size=332

long FUN_00ccb7c0(long *param_1,long *param_2)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  undefined1 auStack_28 [8];
  
  bVar1 = *(byte *)(param_2 + 2);
  uVar4 = param_2[3];
  lVar2 = param_2[4];
  if ((bVar1 & 1) == 0) {
    lVar2 = (long)param_2 + 0x11;
    uVar4 = (ulong)(bVar1 >> 1);
  }
                    /* try { // try from 00ccb7f0 to 00ccb7fb has its CatchHandler @ 00ccb90c */
  lVar2 = FUN_01914734(auStack_28,lVar2,uVar4);
  param_2[1] = lVar2;
  plVar3 = (long *)FUN_006e3010(param_1,lVar2,param_2 + 2);
  uVar4 = param_1[1];
  uVar5 = param_2[1];
  uVar9 = CONCAT17(POPCOUNT((char)(uVar4 >> 0x38)),
                   CONCAT16(POPCOUNT((char)(uVar4 >> 0x30)),
                            CONCAT15(POPCOUNT((char)(uVar4 >> 0x28)),
                                     CONCAT14(POPCOUNT((char)(uVar4 >> 0x20)),
                                              CONCAT13(POPCOUNT((char)(uVar4 >> 0x18)),
                                                       CONCAT12(POPCOUNT((char)(uVar4 >> 0x10)),
                                                                CONCAT11(POPCOUNT((char)(uVar4 >> 8)
                                                                                 ),
                                                                         POPCOUNT((char)uVar4)))))))
                  );
  uVar8 = NEON_uaddlv(uVar9,1);
  uVar6 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
  if (uVar6 < 2) {
    uVar5 = uVar4 - 1 & uVar5;
  }
  else if (uVar4 <= uVar5) {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar5 / uVar4;
    }
    uVar5 = uVar5 - uVar7 * uVar4;
  }
  if (plVar3 == (long *)0x0) {
    plVar3 = param_1 + 2;
    *param_2 = *plVar3;
    *plVar3 = (long)param_2;
    *(long **)(*param_1 + uVar5 * 8) = plVar3;
    if (*param_2 != 0) {
      uVar5 = *(ulong *)(*param_2 + 8);
      if (uVar6 < 2) {
        uVar5 = uVar5 & uVar4 - 1;
      }
      else if (uVar4 <= uVar5) {
        uVar6 = 0;
        if (uVar4 != 0) {
          uVar6 = uVar5 / uVar4;
        }
        uVar5 = uVar5 - uVar6 * uVar4;
      }
      *(long **)(*param_1 + uVar5 * 8) = param_2;
    }
  }
  else {
    *param_2 = *plVar3;
    *plVar3 = (long)param_2;
    if (*param_2 != 0) {
      uVar7 = *(ulong *)(*param_2 + 8);
      if (uVar6 < 2) {
        uVar7 = uVar7 & uVar4 - 1;
      }
      else if (uVar4 <= uVar7) {
        uVar6 = 0;
        if (uVar4 != 0) {
          uVar6 = uVar7 / uVar4;
        }
        uVar7 = uVar7 - uVar6 * uVar4;
      }
      if (uVar7 != uVar5) {
        *(long **)(*param_1 + uVar7 * 8) = param_2;
      }
    }
  }
  param_1[3] = param_1[3] + 1;
  return (long)param_2;
}


// ==== 00ccb910  FUN_00ccb910  size=124

void FUN_00ccb910(undefined8 param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 auStack_28 [8];
  
  puVar4 = (undefined8 *)FUN_0068b3fc(0x30);
                    /* try { // try from 00ccb934 to 00ccb93f has its CatchHandler @ 00ccb9a8 */
  FUN_01911874(puVar4 + 2,param_2);
  bVar3 = (*(byte *)(puVar4 + 2) & 1) != 0;
  lVar1 = (long)puVar4 + 0x11;
  if (bVar3) {
    lVar1 = puVar4[4];
  }
  puVar4[5] = *(undefined8 *)(param_2 + 0x18);
  uVar2 = (ulong)(*(byte *)(puVar4 + 2) >> 1);
  if (bVar3) {
    uVar2 = puVar4[3];
  }
                    /* try { // try from 00ccb964 to 00ccb96b has its CatchHandler @ 00ccb9a4 */
  uVar5 = FUN_01914734(auStack_28,lVar1,uVar2);
  *puVar4 = 0;
  puVar4[1] = uVar5;
                    /* try { // try from 00ccb970 to 00ccb97b has its CatchHandler @ 00ccb98c */
  FUN_00ccb7c0(param_1,puVar4);
  return;
}


// ==== 00ccb9bc  FUN_00ccb9bc  size=236

void FUN_00ccb9bc(long *param_1,long *param_2,undefined8 *param_3)

{
  void *__ptr;
  long lVar1;
  long lVar2;
  long *__ptr_00;
  void *pvVar3;
  
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    lVar2 = 0;
    do {
      *(undefined8 *)(*param_1 + lVar2 * 8) = 0;
      lVar2 = lVar2 + 1;
    } while (lVar1 != lVar2);
    __ptr_00 = (long *)param_1[2];
    param_1[2] = 0;
    param_1[3] = 0;
    while (__ptr_00 != (long *)0x0) {
      if (param_2 == param_3) {
        do {
          __ptr = (void *)__ptr_00[5];
          pvVar3 = (void *)*__ptr_00;
          if (__ptr != (void *)0x0) {
            __ptr_00[6] = (long)__ptr;
            free(__ptr);
          }
          if ((*(byte *)(__ptr_00 + 2) & 1) != 0) {
            free((void *)__ptr_00[4]);
          }
          free(__ptr_00);
          __ptr_00 = (long *)pvVar3;
        } while (pvVar3 != (void *)0x0);
        return;
      }
                    /* try { // try from 00ccba10 to 00ccba27 has its CatchHandler @ 00ccbaac */
      FUN_01912554(__ptr_00 + 2,param_2 + 2);
      if (__ptr_00 != param_2) {
        FUN_006e1e38(__ptr_00 + 5,param_2[5],param_2[6]);
      }
      lVar1 = *__ptr_00;
                    /* try { // try from 00ccba2c to 00ccba37 has its CatchHandler @ 00ccbaa8 */
      FUN_00ccbb04(param_1,__ptr_00);
      param_2 = (long *)*param_2;
      __ptr_00 = (long *)lVar1;
    }
  }
  for (; param_2 != param_3; param_2 = (long *)*param_2) {
    FUN_00ccbc54(param_1,param_2 + 2);
  }
  return;
}


// ==== 00ccbb04  FUN_00ccbb04  size=332

long FUN_00ccbb04(long *param_1,long *param_2)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  undefined1 auStack_28 [8];
  
  bVar1 = *(byte *)(param_2 + 2);
  uVar4 = param_2[3];
  lVar2 = param_2[4];
  if ((bVar1 & 1) == 0) {
    lVar2 = (long)param_2 + 0x11;
    uVar4 = (ulong)(bVar1 >> 1);
  }
                    /* try { // try from 00ccbb34 to 00ccbb3f has its CatchHandler @ 00ccbc50 */
  lVar2 = FUN_01914734(auStack_28,lVar2,uVar4);
  param_2[1] = lVar2;
  plVar3 = (long *)FUN_006e3010(param_1,lVar2,param_2 + 2);
  uVar4 = param_1[1];
  uVar5 = param_2[1];
  uVar9 = CONCAT17(POPCOUNT((char)(uVar4 >> 0x38)),
                   CONCAT16(POPCOUNT((char)(uVar4 >> 0x30)),
                            CONCAT15(POPCOUNT((char)(uVar4 >> 0x28)),
                                     CONCAT14(POPCOUNT((char)(uVar4 >> 0x20)),
                                              CONCAT13(POPCOUNT((char)(uVar4 >> 0x18)),
                                                       CONCAT12(POPCOUNT((char)(uVar4 >> 0x10)),
                                                                CONCAT11(POPCOUNT((char)(uVar4 >> 8)
                                                                                 ),
                                                                         POPCOUNT((char)uVar4)))))))
                  );
  uVar8 = NEON_uaddlv(uVar9,1);
  uVar6 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
  if (uVar6 < 2) {
    uVar5 = uVar4 - 1 & uVar5;
  }
  else if (uVar4 <= uVar5) {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar5 / uVar4;
    }
    uVar5 = uVar5 - uVar7 * uVar4;
  }
  if (plVar3 == (long *)0x0) {
    plVar3 = param_1 + 2;
    *param_2 = *plVar3;
    *plVar3 = (long)param_2;
    *(long **)(*param_1 + uVar5 * 8) = plVar3;
    if (*param_2 != 0) {
      uVar5 = *(ulong *)(*param_2 + 8);
      if (uVar6 < 2) {
        uVar5 = uVar5 & uVar4 - 1;
      }
      else if (uVar4 <= uVar5) {
        uVar6 = 0;
        if (uVar4 != 0) {
          uVar6 = uVar5 / uVar4;
        }
        uVar5 = uVar5 - uVar6 * uVar4;
      }
      *(long **)(*param_1 + uVar5 * 8) = param_2;
    }
  }
  else {
    *param_2 = *plVar3;
    *plVar3 = (long)param_2;
    if (*param_2 != 0) {
      uVar7 = *(ulong *)(*param_2 + 8);
      if (uVar6 < 2) {
        uVar7 = uVar7 & uVar4 - 1;
      }
      else if (uVar4 <= uVar7) {
        uVar6 = 0;
        if (uVar4 != 0) {
          uVar6 = uVar7 / uVar4;
        }
        uVar7 = uVar7 - uVar6 * uVar4;
      }
      if (uVar7 != uVar5) {
        *(long **)(*param_1 + uVar7 * 8) = param_2;
      }
    }
  }
  param_1[3] = param_1[3] + 1;
  return (long)param_2;
}


// ==== 00ccbc54  FUN_00ccbc54  size=52

void FUN_00ccbc54(undefined8 param_1)

{
  undefined8 local_38 [3];
  
  FUN_00ccbcd0(local_38);
                    /* try { // try from 00ccbc70 to 00ccbc77 has its CatchHandler @ 00ccbc88 */
  FUN_00ccbb04(param_1,local_38[0]);
  return;
}


// ==== 00ccbcd0  FUN_00ccbcd0  size=136

void FUN_00ccbcd0(undefined8 *param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  byte bVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined1 auStack_28 [8];
  
  puVar6 = (undefined8 *)FUN_0068b3fc(0x40);
  *param_1 = puVar6;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
                    /* try { // try from 00ccbd00 to 00ccbd0b has its CatchHandler @ 00ccbd74 */
  FUN_01911874(puVar6 + 2,param_3);
                    /* try { // try from 00ccbd14 to 00ccbd17 has its CatchHandler @ 00ccbd5c */
  FUN_00768108(puVar6 + 5,param_3 + 0x18);
  bVar4 = *(byte *)(puVar6 + 2);
  uVar2 = puVar6[3];
  lVar3 = puVar6[4];
  *(undefined1 *)(param_1 + 2) = 1;
  uVar1 = (ulong)(bVar4 >> 1);
  lVar5 = (long)puVar6 + 0x11;
  if ((bVar4 & 1) != 0) {
    uVar1 = uVar2;
    lVar5 = lVar3;
  }
                    /* try { // try from 00ccbd3c to 00ccbd43 has its CatchHandler @ 00ccbd58 */
  uVar7 = FUN_01914734(auStack_28,lVar5,uVar1);
  *puVar6 = 0;
  puVar6[1] = uVar7;
  return;
}


// ==== 00ccc480  FUN_00ccc480  size=9240
/* decompile failed: Exception while decompiling 00ccc480: process: timeout
 */

// ==== 00cd0c30  FUN_00cd0c30  size=252

void FUN_00cd0c30(long param_1)

{
                    /* try { // try from 00cd0c44 to 00cd0c53 has its CatchHandler @ 00cd0d2c */
  FUN_0175b230(param_1,100);
                    /* try { // try from 00cd0c58 to 00cd0cb3 has its CatchHandler @ 00cd0da0 */
  FUN_0175b230(param_1 + 0x30,100);
  FUN_0175b230(param_1 + 0x60,100);
  FUN_0175b230(param_1 + 0x90,100);
  FUN_0175b230(param_1 + 0xc0,100);
                    /* try { // try from 00cd0cbc to 00cd0cc7 has its CatchHandler @ 00cd0d2c */
  FUN_0175b230(param_1 + 0xf0,100);
                    /* try { // try from 00cd0cd0 to 00cd0d17 has its CatchHandler @ 00cd0da0 */
  FUN_0175b230(param_1 + 0x120,100);
  FUN_0175b230(param_1 + 0x150,100);
  FUN_0175b230(param_1 + 0x180,100);
  FUN_0175b230(param_1 + 0x1b0,100);
  return;
}


// ==== 00cd0dcc  FUN_00cd0dcc  size=5316

/* WARNING: Type propagation algorithm not settling */

void FUN_00cd0dcc(long param_1)

{
  ulong *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 *******pppppppuVar6;
  undefined8 ****__ptr;
  undefined8 ***pppuVar7;
  long lVar8;
  void *pvVar9;
  undefined8 ***pppuVar10;
  long lVar11;
  long lVar12;
  undefined8 ****ppppuVar13;
  undefined8 *****pppppuVar14;
  undefined8 *******local_328;
  undefined8 uStack_320;
  undefined4 local_318;
  undefined4 uStack_314;
  void *local_310;
  void *pvStack_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined4 local_2e8;
  void *local_2e0;
  void *pvStack_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined4 local_2b8;
  void *local_2b0;
  void *pvStack_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined4 local_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 *******local_268;
  undefined8 ******local_260;
  void *local_258;
  undefined8 *******local_250;
  undefined8 ***pppuStack_248;
  undefined8 ****local_240;
  void *local_238;
  void *pvStack_230;
  undefined8 local_228;
  undefined8 *******local_220;
  undefined8 uStack_218;
  undefined4 local_210;
  void *local_208;
  void *pvStack_200;
  undefined8 local_1f8;
  undefined8 *******local_1f0;
  undefined8 uStack_1e8;
  undefined4 local_1e0;
  void *local_1d8;
  void *pvStack_1d0;
  undefined8 local_1c8;
  undefined8 *******local_1c0;
  undefined8 uStack_1b8;
  undefined4 local_1b0;
  void *local_1a8;
  void *pvStack_1a0;
  undefined8 local_198;
  undefined8 *******local_190;
  undefined8 uStack_188;
  undefined4 local_180;
  void *local_178;
  void *pvStack_170;
  undefined8 local_168;
  undefined8 *******local_160;
  undefined8 uStack_158;
  undefined4 local_150;
  void *local_148;
  void *pvStack_140;
  undefined8 local_138;
  undefined8 *******local_130;
  undefined8 uStack_128;
  undefined4 local_120;
  void *local_118;
  void *pvStack_110;
  undefined8 local_108;
  undefined8 *******local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  void *local_e8;
  void *pvStack_e0;
  undefined8 local_d8;
  undefined8 *******local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  void *local_b8;
  void *pvStack_b0;
  undefined8 local_a8;
  undefined8 *******local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  void *local_88;
  void *pvStack_80;
  undefined8 local_78;
  undefined1 auStack_70 [8];
  undefined8 *******local_68;
  
  lVar12 = *(long *)(param_1 + 0x1318);
  lVar11 = *(long *)(param_1 + 0x1320);
  if (lVar12 != lVar11) {
    do {
      FUN_01911874(&local_328,lVar12);
                    /* try { // try from 00cd0e38 to 00cd0e43 has its CatchHandler @ 00cd24b0 */
      FUN_0175b230(&local_250,4000);
                    /* try { // try from 00cd0e48 to 00cd0e5f has its CatchHandler @ 00cd2494 */
      local_268 = &local_328;
      lVar8 = FUN_00cd97fc(param_1 + 0x1298,&local_328,&DAT_0045ec6f,&local_268,&local_68);
      uVar4 = *(uint *)(lVar8 + 0x418);
      puVar1 = (ulong *)(lVar8 + 0x28);
      if (uVar4 == 0xffffffff) {
LAB_00cd0edc:
        *(undefined4 *)(lVar8 + 0x38) = local_240._0_4_;
        *(undefined8 ****)(lVar8 + 0x30) = pppuStack_248;
        *puVar1 = (ulong)local_250;
        *(void **)(lVar8 + 0x48) = pvStack_230;
        *(void **)(lVar8 + 0x40) = local_238;
        *(undefined4 *)(lVar8 + 0x418) = 4;
        *(undefined8 *)(lVar8 + 0x50) = local_228;
      }
      else {
        if (uVar4 != 4) {
                    /* try { // try from 00cd0ed0 to 00cd0edb has its CatchHandler @ 00cd22c4 */
          (*(code *)(&PTR_FUN_0192f1a0)[uVar4])(&local_268,puVar1);
          goto LAB_00cd0edc;
        }
        *(undefined4 *)(lVar8 + 0x38) = local_240._0_4_;
        *(undefined8 ****)(lVar8 + 0x30) = pppuStack_248;
        *puVar1 = (ulong)local_250;
        pvVar9 = *(void **)(lVar8 + 0x40);
        if (pvVar9 != (void *)0x0) {
          *(void **)(lVar8 + 0x48) = pvVar9;
          free(pvVar9);
          *(undefined8 *)(lVar8 + 0x40) = 0;
          *(undefined8 *)(lVar8 + 0x48) = 0;
          *(undefined8 *)(lVar8 + 0x50) = 0;
        }
        *(void **)(lVar8 + 0x48) = pvStack_230;
        *(void **)(lVar8 + 0x40) = local_238;
        *(undefined8 *)(lVar8 + 0x50) = local_228;
      }
      if (((ulong)local_328 & 1) != 0) {
        free((void *)CONCAT44(uStack_314,local_318));
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar11 != lVar12);
  }
  lVar12 = *(long *)(param_1 + 0x1348);
  lVar11 = *(long *)(param_1 + 0x1350);
  if (lVar12 != lVar11) {
    do {
      FUN_01911874(&local_328,lVar12);
                    /* try { // try from 00cd0f68 to 00cd0f73 has its CatchHandler @ 00cd2490 */
      FUN_0175b230(&local_250,4000);
                    /* try { // try from 00cd0f74 to 00cd0f7f has its CatchHandler @ 00cd248c */
      FUN_0175b230(&local_220,4000);
                    /* try { // try from 00cd0f84 to 00cd0f9b has its CatchHandler @ 00cd2464 */
      local_268 = &local_328;
      lVar8 = FUN_00cd97fc(param_1 + 0x1298,&local_328,&DAT_0045ec6f,&local_268,&local_68);
      uVar4 = *(uint *)(lVar8 + 0x418);
      puVar1 = (ulong *)(lVar8 + 0x28);
      if (uVar4 == 0xffffffff) {
LAB_00cd106c:
        *(undefined4 *)(lVar8 + 0x38) = local_240._0_4_;
        *(undefined8 ****)(lVar8 + 0x30) = pppuStack_248;
        *puVar1 = (ulong)local_250;
        *(void **)(lVar8 + 0x48) = pvStack_230;
        *(void **)(lVar8 + 0x40) = local_238;
        *(undefined8 *)(lVar8 + 0x50) = local_228;
        local_238 = (void *)0x0;
        pvStack_230 = (void *)0x0;
        local_228 = 0;
        *(undefined4 *)(lVar8 + 0x68) = local_210;
        *(undefined8 *)(lVar8 + 0x60) = uStack_218;
        *(undefined8 ********)(lVar8 + 0x58) = local_220;
        *(void **)(lVar8 + 0x78) = pvStack_200;
        *(void **)(lVar8 + 0x70) = local_208;
        *(undefined8 *)(lVar8 + 0x80) = local_1f8;
        local_208 = (void *)0x0;
        pvStack_200 = (void *)0x0;
        local_1f8 = 0;
        *(undefined4 *)(lVar8 + 0x418) = 6;
      }
      else {
        if (uVar4 != 6) {
                    /* try { // try from 00cd1060 to 00cd106b has its CatchHandler @ 00cd22c0 */
          (*(code *)(&PTR_FUN_0192f1a0)[uVar4])(&local_268,puVar1);
          goto LAB_00cd106c;
        }
        *(undefined4 *)(lVar8 + 0x38) = local_240._0_4_;
        *(undefined8 ****)(lVar8 + 0x30) = pppuStack_248;
        *puVar1 = (ulong)local_250;
        pvVar9 = *(void **)(lVar8 + 0x40);
        if (pvVar9 != (void *)0x0) {
          *(void **)(lVar8 + 0x48) = pvVar9;
          free(pvVar9);
          *(undefined8 *)(lVar8 + 0x40) = 0;
          *(undefined8 *)(lVar8 + 0x48) = 0;
          *(undefined8 *)(lVar8 + 0x50) = 0;
        }
        *(void **)(lVar8 + 0x48) = pvStack_230;
        *(void **)(lVar8 + 0x40) = local_238;
        *(undefined8 *)(lVar8 + 0x50) = local_228;
        local_238 = (void *)0x0;
        pvStack_230 = (void *)0x0;
        local_228 = 0;
        pvVar9 = *(void **)(lVar8 + 0x70);
        *(undefined4 *)(lVar8 + 0x68) = local_210;
        *(undefined8 *)(lVar8 + 0x60) = uStack_218;
        *(undefined8 ********)(lVar8 + 0x58) = local_220;
        if (pvVar9 != (void *)0x0) {
          *(void **)(lVar8 + 0x78) = pvVar9;
          free(pvVar9);
          *(undefined8 *)(lVar8 + 0x70) = 0;
          *(undefined8 *)(lVar8 + 0x78) = 0;
          *(undefined8 *)(lVar8 + 0x80) = 0;
        }
        *(void **)(lVar8 + 0x78) = pvStack_200;
        *(void **)(lVar8 + 0x70) = local_208;
        *(undefined8 *)(lVar8 + 0x80) = local_1f8;
        local_208 = (void *)0x0;
        pvStack_200 = (void *)0x0;
        local_1f8 = 0;
        if (local_238 != (void *)0x0) {
          local_1f8 = 0;
          pvStack_200 = (void *)0x0;
          local_208 = (void *)0x0;
          pvStack_230 = local_238;
          free(local_238);
        }
      }
      if (((ulong)local_328 & 1) != 0) {
        free((void *)CONCAT44(uStack_314,local_318));
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar11 != lVar12);
  }
  lVar12 = *(long *)(param_1 + 0x1360);
  lVar11 = *(long *)(param_1 + 0x1368);
  if (lVar12 != lVar11) {
    do {
      FUN_01911874(&local_328,lVar12);
                    /* try { // try from 00cd1140 to 00cd114b has its CatchHandler @ 00cd2460 */
      FUN_0175b230(&local_250,100);
                    /* try { // try from 00cd114c to 00cd1157 has its CatchHandler @ 00cd245c */
      FUN_0175b230(&local_220,100);
                    /* try { // try from 00cd115c to 00cd1173 has its CatchHandler @ 00cd244c */
      local_268 = &local_328;
      lVar8 = FUN_00cd97fc(param_1 + 0x1298,&local_328,&DAT_0045ec6f,&local_268,&local_68);
      uVar4 = *(uint *)(lVar8 + 0x418);
      puVar1 = (ulong *)(lVar8 + 0x28);
      if (uVar4 == 0xffffffff) {
LAB_00cd123c:
        *(undefined4 *)(lVar8 + 0x38) = local_240._0_4_;
        *(undefined8 ****)(lVar8 + 0x30) = pppuStack_248;
        *puVar1 = (ulong)local_250;
        *(void **)(lVar8 + 0x48) = pvStack_230;
        *(void **)(lVar8 + 0x40) = local_238;
        *(undefined8 *)(lVar8 + 0x50) = local_228;
        local_238 = (void *)0x0;
        pvStack_230 = (void *)0x0;
        local_228 = 0;
        *(undefined4 *)(lVar8 + 0x68) = local_210;
        *(undefined8 *)(lVar8 + 0x60) = uStack_218;
        *(undefined8 ********)(lVar8 + 0x58) = local_220;
        *(void **)(lVar8 + 0x78) = pvStack_200;
        *(void **)(lVar8 + 0x70) = local_208;
        *(undefined8 *)(lVar8 + 0x80) = local_1f8;
        local_208 = (void *)0x0;
        pvStack_200 = (void *)0x0;
        local_1f8 = 0;
        *(undefined4 *)(lVar8 + 0x418) = 6;
      }
      else {
        if (uVar4 != 6) {
                    /* try { // try from 00cd1230 to 00cd123b has its CatchHandler @ 00cd22bc */
          (*(code *)(&PTR_FUN_0192f1a0)[uVar4])(&local_268,puVar1);
          goto LAB_00cd123c;
        }
        *(undefined4 *)(lVar8 + 0x38) = local_240._0_4_;
        *(undefined8 ****)(lVar8 + 0x30) = pppuStack_248;
        *puVar1 = (ulong)local_250;
        pvVar9 = *(void **)(lVar8 + 0x40);
        if (pvVar9 != (void *)0x0) {
          *(void **)(lVar8 + 0x48) = pvVar9;
          free(pvVar9);
          *(undefined8 *)(lVar8 + 0x40) = 0;
          *(undefined8 *)(lVar8 + 0x48) = 0;
          *(undefined8 *)(lVar8 + 0x50) = 0;
        }
        *(void **)(lVar8 + 0x48) = pvStack_230;
        *(void **)(lVar8 + 0x40) = local_238;
        *(undefined8 *)(lVar8 + 0x50) = local_228;
        local_238 = (void *)0x0;
        pvStack_230 = (void *)0x0;
        local_228 = 0;
        pvVar9 = *(void **)(lVar8 + 0x70);
        *(undefined4 *)(lVar8 + 0x68) = local_210;
        *(undefined8 *)(lVar8 + 0x60) = uStack_218;
        *(undefined8 ********)(lVar8 + 0x58) = local_220;
        if (pvVar9 != (void *)0x0) {
          *(void **)(lVar8 + 0x78) = pvVar9;
          free(pvVar9);
          *(undefined8 *)(lVar8 + 0x70) = 0;
          *(undefined8 *)(lVar8 + 0x78) = 0;
          *(undefined8 *)(lVar8 + 0x80) = 0;
        }
        *(void **)(lVar8 + 0x78) = pvStack_200;
        *(void **)(lVar8 + 0x70) = local_208;
        *(undefined8 *)(lVar8 + 0x80) = local_1f8;
        local_208 = (void *)0x0;
        pvStack_200 = (void *)0x0;
        local_1f8 = 0;
        if (local_238 != (void *)0x0) {
          local_1f8 = 0;
          pvStack_200 = (void *)0x0;
          local_208 = (void *)0x0;
          pvStack_230 = local_238;
          free(local_238);
        }
      }
      if (((ulong)local_328 & 1) != 0) {
        free((void *)CONCAT44(uStack_314,local_318));
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar11 != lVar12);
  }
  lVar12 = *(long *)(param_1 + 0x1378);
  lVar11 = *(long *)(param_1 + 0x1380);
  if (lVar12 != lVar11) {
    do {
      FUN_01911874(&local_328,lVar12);
      pppuStack_248 = (undefined8 ***)0x0;
      local_250 = (undefined8 *******)0x0;
      local_238 = (void *)0x0;
      local_240 = (undefined8 ****)0x0;
      pvStack_230 = (void *)CONCAT44(pvStack_230._4_4_,0x3f800000);
                    /* try { // try from 00cd1320 to 00cd1337 has its CatchHandler @ 00cd2408 */
      local_268 = &local_328;
      lVar8 = FUN_00cd97fc(param_1 + 0x1298,&local_328,&DAT_0045ec6f,&local_268,&local_68);
      uVar4 = *(uint *)(lVar8 + 0x418);
      if (uVar4 == 0xffffffff) {
LAB_00cd1384:
        pppuVar7 = pppuStack_248;
        pppppppuVar6 = local_250;
        *(undefined4 *)(lVar8 + 0x418) = 0xffffffff;
        local_250 = (undefined8 *******)0x0;
        pppuStack_248 = (undefined8 ***)0x0;
        *(undefined8 ********)(lVar8 + 0x28) = pppppppuVar6;
        *(undefined8 ****)(lVar8 + 0x30) = pppuVar7;
        *(undefined8 *****)(lVar8 + 0x38) = local_240;
        *(void **)(lVar8 + 0x40) = local_238;
        *(undefined4 *)(lVar8 + 0x48) = pvStack_230._0_4_;
        if (local_238 != (void *)0x0) {
          pppuVar10 = local_240[1];
          if (((ulong)pppuVar7 & (long)pppuVar7 - 1U) == 0) {
            pppuVar10 = (undefined8 ***)((ulong)pppuVar10 & (long)pppuVar7 - 1U);
          }
          else if (pppuVar7 <= pppuVar10) {
            uVar5 = 0;
            if (pppuVar7 != (undefined8 ***)0x0) {
              uVar5 = (ulong)pppuVar10 / (ulong)pppuVar7;
            }
            pppuVar10 = (undefined8 ***)((long)pppuVar10 - uVar5 * (long)pppuVar7);
          }
          pppppppuVar6[(long)pppuVar10] = (undefined8 ******)(lVar8 + 0x38);
          local_240 = (undefined8 ****)0x0;
          local_238 = (void *)0x0;
        }
        *(undefined4 *)(lVar8 + 0x418) = 10;
        pppppppuVar6 = local_250;
        __ptr = local_240;
      }
      else {
        if (uVar4 != 10) {
                    /* try { // try from 00cd1378 to 00cd1383 has its CatchHandler @ 00cd22b8 */
          (*(code *)(&PTR_FUN_0192f1a0)[uVar4])(&local_268,lVar8 + 0x28);
          goto LAB_00cd1384;
        }
        FUN_00cd9bcc(lVar8 + 0x28,&local_250);
        pppppppuVar6 = local_250;
        __ptr = local_240;
      }
      while (__ptr != (undefined8 ****)0x0) {
        ppppuVar13 = (undefined8 ****)*__ptr;
        local_250 = pppppppuVar6;
        if (((ulong)__ptr[2] & 1) != 0) {
          free(__ptr[4]);
        }
        free(__ptr);
        pppppppuVar6 = local_250;
        __ptr = ppppuVar13;
      }
      local_250 = (undefined8 *******)0x0;
      if (pppppppuVar6 != (undefined8 *******)0x0) {
        free(pppppppuVar6);
      }
      if (((ulong)local_328 & 1) != 0) {
        free((void *)CONCAT44(uStack_314,local_318));
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != lVar11);
  }
  lVar12 = *(long *)(param_1 + 0x1390);
  lVar11 = *(long *)(param_1 + 0x1398);
  if (lVar12 != lVar11) {
    do {
      FUN_01911874(&local_250,lVar12);
                    /* try { // try from 00cd1490 to 00cd14a7 has its CatchHandler @ 00cd23ec */
      local_328 = &local_250;
      lVar8 = FUN_00cd97fc(param_1 + 0x1298,&local_250,&DAT_0045ec6f,&local_328,&local_268);
      uVar4 = *(uint *)(lVar8 + 0x418);
      puVar2 = (undefined8 *)(lVar8 + 0x28);
      if (uVar4 == 0xffffffff) {
LAB_00cd1508:
        *puVar2 = 0;
        *(undefined8 *)(lVar8 + 0x30) = 0;
        *(undefined8 *)(lVar8 + 0x38) = 0;
        *(undefined4 *)(lVar8 + 0x418) = 0xc;
      }
      else {
        if (uVar4 != 0xc) {
                    /* try { // try from 00cd14fc to 00cd1507 has its CatchHandler @ 00cd22b4 */
          (*(code *)(&PTR_FUN_0192f1a0)[uVar4])(&local_328,puVar2);
          goto LAB_00cd1508;
        }
        pvVar9 = (void *)*puVar2;
        if (pvVar9 != (void *)0x0) {
          *(void **)(lVar8 + 0x30) = pvVar9;
          free(pvVar9);
          *puVar2 = 0;
          *(undefined8 *)(lVar8 + 0x30) = 0;
          *(undefined8 *)(lVar8 + 0x38) = 0;
        }
        *puVar2 = 0;
        *(undefined8 *)(lVar8 + 0x30) = 0;
        *(undefined8 *)(lVar8 + 0x38) = 0;
      }
      if (((ulong)local_250 & 1) != 0) {
        free(local_240);
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar11 != lVar12);
  }
  FUN_00cd0c30(&local_250);
                    /* try { // try from 00cd152c to 00cd17cb has its CatchHandler @ 00cd22c8 */
  FUN_0175b230(&local_328,4000);
  pppuStack_248 = (undefined8 ***)uStack_320;
  local_250 = local_328;
  local_240 = (undefined8 ****)CONCAT44(local_240._4_4_,local_318);
  if (local_238 != (void *)0x0) {
    pvStack_230 = local_238;
    free(local_238);
  }
  pvStack_230 = pvStack_308;
  local_238 = local_310;
  local_228 = local_300;
  FUN_0175b230(&local_328,4000);
  uStack_218 = uStack_320;
  local_220 = local_328;
  local_210 = local_318;
  if (local_208 != (void *)0x0) {
    pvStack_200 = local_208;
    free(local_208);
  }
  pvStack_200 = pvStack_308;
  local_208 = local_310;
  local_1f8 = local_300;
  FUN_0175b230(&local_328,4000);
  uStack_1e8 = uStack_320;
  local_1f0 = local_328;
  local_1e0 = local_318;
  if (local_1d8 != (void *)0x0) {
    pvStack_1d0 = local_1d8;
    free(local_1d8);
  }
  pvStack_1d0 = pvStack_308;
  local_1d8 = local_310;
  local_1c8 = local_300;
  FUN_0175b230(&local_328,4000);
  uStack_1b8 = uStack_320;
  local_1c0 = local_328;
  local_1b0 = local_318;
  if (local_1a8 != (void *)0x0) {
    pvStack_1a0 = local_1a8;
    free(local_1a8);
  }
  pvStack_1a0 = pvStack_308;
  local_1a8 = local_310;
  local_198 = local_300;
  FUN_0175b230(&local_328,4000);
  uStack_188 = uStack_320;
  local_190 = local_328;
  local_180 = local_318;
  if (local_178 != (void *)0x0) {
    pvStack_170 = local_178;
    free(local_178);
  }
  pvStack_170 = pvStack_308;
  local_178 = local_310;
  local_168 = local_300;
  FUN_0175b230(&local_328,4000);
  uStack_158 = uStack_320;
  local_160 = local_328;
  local_150 = local_318;
  if (local_148 != (void *)0x0) {
    pvStack_140 = local_148;
    free(local_148);
  }
  pvStack_140 = pvStack_308;
  local_148 = local_310;
  local_138 = local_300;
  FUN_0175b230(&local_328,4000);
  uStack_128 = uStack_320;
  local_130 = local_328;
  local_120 = local_318;
  if (local_118 != (void *)0x0) {
    pvStack_110 = local_118;
    free(local_118);
  }
  pvStack_110 = pvStack_308;
  local_118 = local_310;
  local_108 = local_300;
  FUN_0175b230(&local_328,4000);
  uStack_f8 = uStack_320;
  local_100 = local_328;
  local_f0 = local_318;
  if (local_e8 != (void *)0x0) {
    pvStack_e0 = local_e8;
    free(local_e8);
  }
  pvStack_e0 = pvStack_308;
  local_e8 = local_310;
  local_d8 = local_300;
  FUN_0175b230(&local_328,4000);
  uStack_c8 = uStack_320;
  local_d0 = local_328;
  local_c0 = local_318;
  if (local_b8 != (void *)0x0) {
    pvStack_b0 = local_b8;
    free(local_b8);
  }
  pvStack_b0 = pvStack_308;
  local_b8 = local_310;
  local_a8 = local_300;
  FUN_0175b230(&local_328,4000);
  uStack_98 = uStack_320;
  local_a0 = local_328;
  local_90 = local_318;
  if (local_88 != (void *)0x0) {
    pvStack_80 = local_88;
    free(local_88);
  }
  pvStack_80 = pvStack_308;
  local_88 = local_310;
  local_78 = local_300;
  lVar12 = *(long *)(param_1 + 0x13a8);
  lVar11 = *(long *)(param_1 + 0x13b0);
  if (lVar12 != lVar11) {
    do {
                    /* try { // try from 00cd183c to 00cd1847 has its CatchHandler @ 00cd23e4 */
      FUN_01911874(&local_328,lVar12);
                    /* try { // try from 00cd184c to 00cd1873 has its CatchHandler @ 00cd24cc */
      local_268 = &local_328;
      lVar8 = FUN_00cd97fc(param_1 + 0x1298,&local_328,&DAT_0045ec6f,&local_268,&local_68);
      FUN_00cd9ccc(lVar8 + 0x28,lVar8 + 0x28,&local_250);
      if (((ulong)local_328 & 1) != 0) {
        free((void *)CONCAT44(uStack_314,local_318));
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar11 != lVar12);
  }
  lVar12 = *(long *)(param_1 + 0x13c0);
  lVar11 = *(long *)(param_1 + 0x13c8);
  if (lVar12 != lVar11) {
    do {
                    /* try { // try from 00cd18c4 to 00cd18cf has its CatchHandler @ 00cd23dc */
      FUN_01911874(&local_328,lVar12);
                    /* try { // try from 00cd18d4 to 00cd18eb has its CatchHandler @ 00cd23d8 */
      local_268 = &local_328;
      lVar8 = FUN_00cd97fc(param_1 + 0x1298,&local_328,&DAT_0045ec6f,&local_268,&local_68);
      uVar4 = *(uint *)(lVar8 + 0x418);
      if (uVar4 == 0xffffffff) {
LAB_00cd1928:
        *(undefined4 *)(lVar8 + 0x28) = 0;
        *(undefined4 *)(lVar8 + 0x418) = 0;
      }
      else {
        if (uVar4 != 0) {
                    /* try { // try from 00cd1920 to 00cd1927 has its CatchHandler @ 00cd22b0 */
          (*(code *)(&PTR_FUN_0192f1a0)[uVar4])(&local_268);
          goto LAB_00cd1928;
        }
        *(undefined4 *)(lVar8 + 0x28) = 0;
      }
      if (((ulong)local_328 & 1) != 0) {
        free((void *)CONCAT44(uStack_314,local_318));
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar11 != lVar12);
  }
  lVar12 = *(long *)(param_1 + 0x13d8);
  lVar11 = *(long *)(param_1 + 0x13e0);
  if (lVar12 != lVar11) {
    do {
                    /* try { // try from 00cd1988 to 00cd1993 has its CatchHandler @ 00cd23d0 */
      FUN_01911874(&local_328,lVar12);
      local_260 = (undefined8 ******)0x0;
      local_258 = (void *)0x0;
                    /* try { // try from 00cd19a0 to 00cd19b7 has its CatchHandler @ 00cd23b4 */
      local_268 = &local_260;
      local_68 = &local_328;
      lVar8 = FUN_00cd97fc(param_1 + 0x1298,&local_328,&DAT_0045ec6f,&local_68,auStack_70);
      uVar4 = *(uint *)(lVar8 + 0x418);
      plVar3 = (long *)(lVar8 + 0x28);
      if (uVar4 == 0xffffffff) {
LAB_00cd1a30:
        *(undefined4 *)(lVar8 + 0x418) = 0xffffffff;
        *(undefined8 ********)(lVar8 + 0x28) = local_268;
        pppppuVar14 = (undefined8 *****)(lVar8 + 0x30);
        *pppppuVar14 = local_260;
        *(void **)(lVar8 + 0x38) = local_258;
        if (local_258 == (void *)0x0) {
          *plVar3 = (long)pppppuVar14;
        }
        else {
          local_260[2] = pppppuVar14;
          local_260 = (undefined8 ******)0x0;
          local_258 = (void *)0x0;
          local_268 = &local_260;
        }
        *(undefined4 *)(lVar8 + 0x418) = 0x10;
        FUN_0068d540(&local_268,local_260);
      }
      else {
        if (uVar4 != 0x10) {
                    /* try { // try from 00cd1a24 to 00cd1a2f has its CatchHandler @ 00cd22ac */
          (*(code *)(&PTR_FUN_0192f1a0)[uVar4])(&local_68,plVar3);
          goto LAB_00cd1a30;
        }
        pppppuVar14 = (undefined8 *****)(lVar8 + 0x30);
        FUN_0068d540(plVar3,*pppppuVar14);
        *(undefined8 ********)(lVar8 + 0x28) = local_268;
        *(undefined8 *******)(lVar8 + 0x30) = local_260;
        *(void **)(lVar8 + 0x38) = local_258;
        if (local_258 == (void *)0x0) {
          *plVar3 = (long)pppppuVar14;
          FUN_0068d540(&local_268);
        }
        else {
          local_260[2] = pppppuVar14;
          local_260 = (undefined8 ******)0x0;
          local_258 = (void *)0x0;
          local_268 = &local_260;
          FUN_0068d540(&local_268,0);
        }
      }
      if (((ulong)local_328 & 1) != 0) {
        free((void *)CONCAT44(uStack_314,local_318));
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar11 != lVar12);
  }
  lVar12 = *(long *)(param_1 + 0x13f0);
  lVar11 = *(long *)(param_1 + 0x13f8);
  if (lVar12 != lVar11) {
    do {
                    /* try { // try from 00cd1ad8 to 00cd1ae3 has its CatchHandler @ 00cd23ac */
      FUN_01911874(&local_328,lVar12);
                    /* try { // try from 00cd1ae8 to 00cd1aff has its CatchHandler @ 00cd23a8 */
      local_268 = &local_328;
      lVar8 = FUN_00cd97fc(param_1 + 0x1298,&local_328,&DAT_0045ec6f,&local_268,&local_68);
      uVar4 = *(uint *)(lVar8 + 0x418);
      if (uVar4 == 0xffffffff) {
LAB_00cd1b40:
        *(undefined8 *)(lVar8 + 0x28) = 0;
        *(undefined4 *)(lVar8 + 0x418) = 5;
      }
      else {
        if (uVar4 != 5) {
                    /* try { // try from 00cd1b38 to 00cd1b3f has its CatchHandler @ 00cd22a8 */
          (*(code *)(&PTR_FUN_0192f1a0)[uVar4])(&local_268);
          goto LAB_00cd1b40;
        }
        *(undefined8 *)(lVar8 + 0x28) = 0;
      }
      if (((ulong)local_328 & 1) != 0) {
        free((void *)CONCAT44(uStack_314,local_318));
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar11 != lVar12);
  }
  lVar12 = *(long *)(param_1 + 0x1408);
  lVar11 = *(long *)(param_1 + 0x1410);
  if (lVar12 != lVar11) {
    do {
                    /* try { // try from 00cd1b94 to 00cd1b9f has its CatchHandler @ 00cd23a0 */
      FUN_01911874(&local_328,lVar12);
                    /* try { // try from 00cd1ba4 to 00cd1bbb has its CatchHandler @ 00cd239c */
      local_268 = &local_328;
      lVar8 = FUN_00cd97fc(param_1 + 0x1298,&local_328,&DAT_0045ec6f,&local_268,&local_68);
      uVar4 = *(uint *)(lVar8 + 0x418);
      if (uVar4 == 0xffffffff) {
LAB_00cd1bfc:
        *(undefined4 *)(lVar8 + 0x28) = 0;
        *(undefined4 *)(lVar8 + 0x418) = 1;
      }
      else {
        if (uVar4 != 1) {
                    /* try { // try from 00cd1bf4 to 00cd1bfb has its CatchHandler @ 00cd22a4 */
          (*(code *)(&PTR_FUN_0192f1a0)[uVar4])(&local_268);
          goto LAB_00cd1bfc;
        }
        *(undefined4 *)(lVar8 + 0x28) = 0;
      }
      if (((ulong)local_328 & 1) != 0) {
        free((void *)CONCAT44(uStack_314,local_318));
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar11 != lVar12);
  }
  lVar12 = *(long *)(param_1 + 0x1420);
  lVar11 = *(long *)(param_1 + 0x1428);
  if (lVar12 != lVar11) {
    do {
                    /* try { // try from 00cd1c50 to 00cd1c5b has its CatchHandler @ 00cd2394 */
      FUN_01911874(&local_328,lVar12);
                    /* try { // try from 00cd1c60 to 00cd1c77 has its CatchHandler @ 00cd2390 */
      local_268 = &local_328;
      lVar8 = FUN_00cd97fc(param_1 + 0x1298,&local_328,&DAT_0045ec6f,&local_268,&local_68);
      uVar4 = *(uint *)(lVar8 + 0x418);
      if (uVar4 == 0xffffffff) {
LAB_00cd1cb8:
        *(undefined1 *)(lVar8 + 0x28) = 0;
        *(undefined4 *)(lVar8 + 0x418) = 3;
      }
      else {
        if (uVar4 != 3) {
                    /* try { // try from 00cd1cb0 to 00cd1cb7 has its CatchHandler @ 00cd22a0 */
          (*(code *)(&PTR_FUN_0192f1a0)[uVar4])(&local_268);
          goto LAB_00cd1cb8;
        }
        *(undefined1 *)(lVar8 + 0x28) = 0;
      }
      if (((ulong)local_328 & 1) != 0) {
        free((void *)CONCAT44(uStack_314,local_318));
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar11 != lVar12);
  }
  lVar12 = *(long *)(param_1 + 0x1330);
  lVar11 = *(long *)(param_1 + 0x1338);
  if (lVar12 != lVar11) {
    do {
                    /* try { // try from 00cd1d0c to 00cd1d17 has its CatchHandler @ 00cd2388 */
      FUN_01911874(&local_268,lVar12);
                    /* try { // try from 00cd1d18 to 00cd1d23 has its CatchHandler @ 00cd2374 */
      FUN_0175b230(&local_328,100);
                    /* try { // try from 00cd1d28 to 00cd1d3f has its CatchHandler @ 00cd2358 */
      local_68 = &local_268;
      lVar8 = FUN_00cd97fc(param_1 + 0x1298,&local_268,&DAT_0045ec6f,&local_68,auStack_70);
      uVar4 = *(uint *)(lVar8 + 0x418);
      puVar1 = (ulong *)(lVar8 + 0x28);
      if (uVar4 == 0xffffffff) {
LAB_00cd1dbc:
        *(undefined4 *)(lVar8 + 0x38) = local_318;
        *(undefined8 *)(lVar8 + 0x30) = uStack_320;
        *puVar1 = (ulong)local_328;
        *(void **)(lVar8 + 0x48) = pvStack_308;
        *(void **)(lVar8 + 0x40) = local_310;
        *(undefined4 *)(lVar8 + 0x418) = 4;
        *(undefined8 *)(lVar8 + 0x50) = local_300;
      }
      else {
        if (uVar4 != 4) {
                    /* try { // try from 00cd1db0 to 00cd1dbb has its CatchHandler @ 00cd229c */
          (*(code *)(&PTR_FUN_0192f1a0)[uVar4])(&local_68,puVar1);
          goto LAB_00cd1dbc;
        }
        *(undefined4 *)(lVar8 + 0x38) = local_318;
        *(undefined8 *)(lVar8 + 0x30) = uStack_320;
        *puVar1 = (ulong)local_328;
        pvVar9 = *(void **)(lVar8 + 0x40);
        if (pvVar9 != (void *)0x0) {
          *(void **)(lVar8 + 0x48) = pvVar9;
          free(pvVar9);
          *(undefined8 *)(lVar8 + 0x40) = 0;
          *(undefined8 *)(lVar8 + 0x48) = 0;
          *(undefined8 *)(lVar8 + 0x50) = 0;
        }
        *(void **)(lVar8 + 0x48) = pvStack_308;
        *(void **)(lVar8 + 0x40) = local_310;
        *(undefined8 *)(lVar8 + 0x50) = local_300;
      }
      if (((ulong)local_268 & 1) != 0) {
        free(local_258);
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar11 != lVar12);
  }
  lVar12 = *(long *)(param_1 + 0x1438);
  lVar11 = *(long *)(param_1 + 0x1440);
  if (lVar12 != lVar11) {
    do {
                    /* try { // try from 00cd1e2c to 00cd1e37 has its CatchHandler @ 00cd2350 */
      FUN_01911874(&local_328,lVar12);
                    /* try { // try from 00cd1e3c to 00cd1e53 has its CatchHandler @ 00cd234c */
      local_268 = &local_328;
      lVar8 = FUN_00cd97fc(param_1 + 0x1298,&local_328,&DAT_0045ec6f,&local_268,&local_68);
      uVar4 = *(uint *)(lVar8 + 0x418);
      if (uVar4 == 0xffffffff) {
LAB_00cd1e94:
        *(undefined2 *)(lVar8 + 0x28) = 0;
        *(undefined4 *)(lVar8 + 0x418) = 9;
      }
      else {
        if (uVar4 != 9) {
                    /* try { // try from 00cd1e8c to 00cd1e93 has its CatchHandler @ 00cd2298 */
          (*(code *)(&PTR_FUN_0192f1a0)[uVar4])(&local_268);
          goto LAB_00cd1e94;
        }
        *(undefined2 *)(lVar8 + 0x28) = 0;
      }
      if (((ulong)local_328 & 1) != 0) {
        free((void *)CONCAT44(uStack_314,local_318));
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar11 != lVar12);
  }
  lVar12 = *(long *)(param_1 + 0x1450);
  lVar11 = *(long *)(param_1 + 0x1458);
  if (lVar12 != lVar11) {
    do {
                    /* try { // try from 00cd1ee8 to 00cd1ef3 has its CatchHandler @ 00cd2344 */
      FUN_01911874(&local_328,lVar12);
                    /* try { // try from 00cd1ef8 to 00cd1f0f has its CatchHandler @ 00cd2340 */
      local_268 = &local_328;
      lVar8 = FUN_00cd97fc(param_1 + 0x1298,&local_328,&DAT_0045ec6f,&local_268,&local_68);
      uVar4 = *(uint *)(lVar8 + 0x418);
      puVar2 = (undefined8 *)(lVar8 + 0x28);
      if (uVar4 == 0xffffffff) {
LAB_00cd1f54:
        *puVar2 = 0;
        *(undefined8 *)(lVar8 + 0x30) = 0;
        *(undefined4 *)(lVar8 + 0x418) = 0xf;
      }
      else {
        if (uVar4 != 0xf) {
                    /* try { // try from 00cd1f48 to 00cd1f53 has its CatchHandler @ 00cd2294 */
          (*(code *)(&PTR_FUN_0192f1a0)[uVar4])(&local_268,puVar2);
          goto LAB_00cd1f54;
        }
        *puVar2 = 0;
        *(undefined8 *)(lVar8 + 0x30) = 0;
      }
      if (((ulong)local_328 & 1) != 0) {
        free((void *)CONCAT44(uStack_314,local_318));
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar11 != lVar12);
  }
  lVar12 = *(long *)(param_1 + 0x1468);
  lVar11 = *(long *)(param_1 + 0x1470);
  if (lVar12 != lVar11) {
    do {
                    /* try { // try from 00cd1fb8 to 00cd1fc3 has its CatchHandler @ 00cd2338 */
      FUN_01911874(&local_268,lVar12);
                    /* try { // try from 00cd1fc4 to 00cd1fcf has its CatchHandler @ 00cd2334 */
      FUN_0175b230(&local_328,100);
                    /* try { // try from 00cd1fd0 to 00cd1fff has its CatchHandler @ 00cd24f0 */
      FUN_0175b230(&local_2f8,100);
      FUN_0175b230(&local_2c8,100);
      FUN_0175b230(&local_298,100);
      local_68 = &local_268;
                    /* try { // try from 00cd2008 to 00cd2023 has its CatchHandler @ 00cd22d0 */
      lVar8 = FUN_00cd97fc(param_1 + 0x1298,&local_268,&DAT_0045ec6f,&local_68,auStack_70);
      uVar4 = *(uint *)(lVar8 + 0x418);
      puVar1 = (ulong *)(lVar8 + 0x28);
      if (uVar4 == 0xffffffff) {
LAB_00cd2178:
        *(undefined4 *)(lVar8 + 0x38) = local_318;
        *(undefined8 *)(lVar8 + 0x30) = uStack_320;
        *puVar1 = (ulong)local_328;
        *(void **)(lVar8 + 0x48) = pvStack_308;
        *(void **)(lVar8 + 0x40) = local_310;
        *(undefined8 *)(lVar8 + 0x50) = local_300;
        local_310 = (void *)0x0;
        pvStack_308 = (void *)0x0;
        local_300 = 0;
        *(undefined4 *)(lVar8 + 0x68) = local_2e8;
        *(undefined8 *)(lVar8 + 0x60) = uStack_2f0;
        *(undefined8 *)(lVar8 + 0x58) = local_2f8;
        *(void **)(lVar8 + 0x78) = pvStack_2d8;
        *(void **)(lVar8 + 0x70) = local_2e0;
        *(undefined8 *)(lVar8 + 0x80) = local_2d0;
        local_2e0 = (void *)0x0;
        pvStack_2d8 = (void *)0x0;
        local_2d0 = 0;
        *(undefined4 *)(lVar8 + 0x98) = local_2b8;
        *(undefined8 *)(lVar8 + 0x90) = uStack_2c0;
        *(undefined8 *)(lVar8 + 0x88) = local_2c8;
        *(void **)(lVar8 + 0xa8) = pvStack_2a8;
        *(void **)(lVar8 + 0xa0) = local_2b0;
        *(undefined8 *)(lVar8 + 0xb0) = local_2a0;
        local_2b0 = (void *)0x0;
        pvStack_2a8 = (void *)0x0;
        local_2a0 = 0;
        *(undefined4 *)(lVar8 + 200) = local_288;
        *(undefined8 *)(lVar8 + 0xc0) = uStack_290;
        *(undefined8 *)(lVar8 + 0xb8) = local_298;
        *(undefined8 *)(lVar8 + 0xd8) = uStack_278;
        *(undefined8 *)(lVar8 + 0xd0) = local_280;
        *(undefined8 *)(lVar8 + 0xe0) = local_270;
        local_280 = 0;
        uStack_278 = 0;
        local_270 = 0;
        *(undefined4 *)(lVar8 + 0x418) = 8;
      }
      else {
        if (uVar4 != 8) {
                    /* try { // try from 00cd216c to 00cd2177 has its CatchHandler @ 00cd2290 */
          (*(code *)(&PTR_FUN_0192f1a0)[uVar4])(&local_68,puVar1);
          goto LAB_00cd2178;
        }
        *(undefined4 *)(lVar8 + 0x38) = local_318;
        *(undefined8 *)(lVar8 + 0x30) = uStack_320;
        *puVar1 = (ulong)local_328;
        pvVar9 = *(void **)(lVar8 + 0x40);
        if (pvVar9 != (void *)0x0) {
          *(void **)(lVar8 + 0x48) = pvVar9;
          free(pvVar9);
          *(undefined8 *)(lVar8 + 0x40) = 0;
          *(undefined8 *)(lVar8 + 0x48) = 0;
          *(undefined8 *)(lVar8 + 0x50) = 0;
        }
        *(void **)(lVar8 + 0x48) = pvStack_308;
        *(void **)(lVar8 + 0x40) = local_310;
        *(undefined8 *)(lVar8 + 0x50) = local_300;
        local_310 = (void *)0x0;
        pvStack_308 = (void *)0x0;
        local_300 = 0;
        pvVar9 = *(void **)(lVar8 + 0x70);
        *(undefined4 *)(lVar8 + 0x68) = local_2e8;
        *(undefined8 *)(lVar8 + 0x60) = uStack_2f0;
        *(undefined8 *)(lVar8 + 0x58) = local_2f8;
        if (pvVar9 != (void *)0x0) {
          *(void **)(lVar8 + 0x78) = pvVar9;
          free(pvVar9);
          *(undefined8 *)(lVar8 + 0x70) = 0;
          *(undefined8 *)(lVar8 + 0x78) = 0;
          *(undefined8 *)(lVar8 + 0x80) = 0;
        }
        *(void **)(lVar8 + 0x78) = pvStack_2d8;
        *(void **)(lVar8 + 0x70) = local_2e0;
        *(undefined8 *)(lVar8 + 0x80) = local_2d0;
        local_2e0 = (void *)0x0;
        pvStack_2d8 = (void *)0x0;
        local_2d0 = 0;
        pvVar9 = *(void **)(lVar8 + 0xa0);
        *(undefined4 *)(lVar8 + 0x98) = local_2b8;
        *(undefined8 *)(lVar8 + 0x90) = uStack_2c0;
        *(undefined8 *)(lVar8 + 0x88) = local_2c8;
        if (pvVar9 != (void *)0x0) {
          *(void **)(lVar8 + 0xa8) = pvVar9;
          free(pvVar9);
          *(undefined8 *)(lVar8 + 0xa0) = 0;
          *(undefined8 *)(lVar8 + 0xa8) = 0;
          *(undefined8 *)(lVar8 + 0xb0) = 0;
        }
        *(void **)(lVar8 + 0xa8) = pvStack_2a8;
        *(void **)(lVar8 + 0xa0) = local_2b0;
        *(undefined8 *)(lVar8 + 0xb0) = local_2a0;
        local_2b0 = (void *)0x0;
        pvStack_2a8 = (void *)0x0;
        local_2a0 = 0;
        pvVar9 = *(void **)(lVar8 + 0xd0);
        *(undefined4 *)(lVar8 + 200) = local_288;
        *(undefined8 *)(lVar8 + 0xc0) = uStack_290;
        *(undefined8 *)(lVar8 + 0xb8) = local_298;
        if (pvVar9 != (void *)0x0) {
          *(void **)(lVar8 + 0xd8) = pvVar9;
          free(pvVar9);
          *(undefined8 *)(lVar8 + 0xd0) = 0;
          *(undefined8 *)(lVar8 + 0xd8) = 0;
          *(undefined8 *)(lVar8 + 0xe0) = 0;
        }
        *(undefined8 *)(lVar8 + 0xd8) = uStack_278;
        *(undefined8 *)(lVar8 + 0xd0) = local_280;
        *(undefined8 *)(lVar8 + 0xe0) = local_270;
        local_280 = 0;
        uStack_278 = 0;
        local_270 = 0;
        if (local_2b0 != (void *)0x0) {
          local_270 = 0;
          uStack_278 = 0;
          local_280 = 0;
          pvStack_2a8 = local_2b0;
          free(local_2b0);
        }
      }
      if (local_2e0 != (void *)0x0) {
        pvStack_2d8 = local_2e0;
        free(local_2e0);
      }
      if (local_310 != (void *)0x0) {
        pvStack_308 = local_310;
        free(local_310);
      }
      if (((ulong)local_268 & 1) != 0) {
        free(local_258);
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar11 != lVar12);
  }
  FUN_006ddce8(&local_250);
  return;
}


// ==== 00cd2520  FUN_00cd2520  size=8104

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cd2520(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  byte bVar9;
  byte bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  long lVar33;
  char *pcVar34;
  long lVar35;
  code *pcVar36;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  byte local_90;
  undefined4 uStack_8f;
  char cStack_8b;
  char cStack_8a;
  char cStack_89;
  char cStack_88;
  undefined2 uStack_87;
  char cStack_85;
  char cStack_84;
  char cStack_83;
  char cStack_82;
  char cStack_81;
  char cStack_80;
  char cStack_7f;
  char cStack_7e;
  char cStack_7d;
  char cStack_7c;
  char cStack_7b;
  char cStack_7a;
  undefined1 uStack_79;
  undefined1 auStack_78 [8];
  undefined **local_70;
  undefined1 *local_68;
  long lStack_60;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_90 = 0x1e;
  uStack_8f = (undefined4)s_final_hand_size_0039da45._0_7_;
  cStack_8b = SUB71(s_final_hand_size_0039da45._0_7_,4);
  cStack_8a = SUB71(s_final_hand_size_0039da45._0_7_,5);
  cStack_89 = SUB71(s_final_hand_size_0039da45._0_7_,6);
  cStack_88 = s_final_hand_size_0039da45[7];
  uStack_87 = (undefined2)s_final_hand_size_0039da45._8_7_;
  cStack_85 = SUB71(s_final_hand_size_0039da45._8_7_,2);
  cStack_84 = SUB71(s_final_hand_size_0039da45._8_7_,3);
  cStack_83 = SUB71(s_final_hand_size_0039da45._8_7_,4);
  cStack_82 = SUB71(s_final_hand_size_0039da45._8_7_,5);
  cStack_81 = SUB71(s_final_hand_size_0039da45._8_7_,6);
  local_70 = (undefined **)&local_90;
  lVar35 = param_1 + 0x1270;
  cStack_80 = 0;
                    /* try { // try from 00cd2574 to 00cd2593 has its CatchHandler @ 00cd4588 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01947350;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd25d4:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd25d4;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  pcVar34 = (char *)FUN_0068b3fc(0x30);
  uVar7 = _UNK_00411908;
  uVar6 = _DAT_00411900;
  uVar5 = s_top_camera_frame_intensity_histo_00392d95._24_8_;
  uVar4 = s_top_camera_frame_intensity_histo_00392d95._16_8_;
  uVar3 = s_top_camera_frame_intensity_histo_00392d95._8_8_;
  uVar2 = s_top_camera_frame_intensity_histo_00392d95._0_8_;
  local_70 = (undefined **)&local_90;
  cStack_80 = (char)pcVar34;
  cStack_7f = (char)((ulong)pcVar34 >> 8);
  cStack_7e = (char)((ulong)pcVar34 >> 0x10);
  cStack_7d = (char)((ulong)pcVar34 >> 0x18);
  cStack_7c = (char)((ulong)pcVar34 >> 0x20);
  cStack_7b = (char)((ulong)pcVar34 >> 0x28);
  cStack_7a = (char)((ulong)pcVar34 >> 0x30);
  uStack_79 = (undefined1)((ulong)pcVar34 >> 0x38);
  pcVar34[0x24] = '\0';
  pcVar34[0x20] = 'g';
  pcVar34[0x21] = 'r';
  pcVar34[0x22] = 'a';
  pcVar34[0x23] = 'm';
  cStack_88 = (char)uVar7;
  uStack_87 = (undefined2)((ulong)uVar7 >> 8);
  cStack_85 = (char)((ulong)uVar7 >> 0x18);
  cStack_84 = (char)((ulong)uVar7 >> 0x20);
  cStack_83 = (char)((ulong)uVar7 >> 0x28);
  cStack_82 = (char)((ulong)uVar7 >> 0x30);
  cStack_81 = (char)((ulong)uVar7 >> 0x38);
  local_90 = (byte)uVar6;
  uStack_8f = (undefined4)((ulong)uVar6 >> 8);
  cStack_8b = (char)((ulong)uVar6 >> 0x28);
  cStack_8a = (char)((ulong)uVar6 >> 0x30);
  cStack_89 = (char)((ulong)uVar6 >> 0x38);
  *(undefined8 *)(pcVar34 + 8) = uVar3;
  *(undefined8 *)pcVar34 = uVar2;
  *(undefined8 *)(pcVar34 + 0x18) = uVar5;
  *(undefined8 *)(pcVar34 + 0x10) = uVar4;
                    /* try { // try from 00cd2628 to 00cd2647 has its CatchHandler @ 00cd4584 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_68 = auStack_98;
  local_70 = &PTR_FUN_019473e0;
  lStack_60 = param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd2690:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd2690;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  pcVar34 = (char *)FUN_0068b3fc(0x30);
  uVar7 = _UNK_00411928;
  uVar6 = _DAT_00411920;
  uVar5 = s_top_camera_hand_intensity_histog_00392de2._24_8_;
  uVar4 = s_top_camera_hand_intensity_histog_00392de2._16_8_;
  uVar3 = s_top_camera_hand_intensity_histog_00392de2._8_8_;
  uVar2 = s_top_camera_hand_intensity_histog_00392de2._0_8_;
  local_70 = (undefined **)&local_90;
  cStack_80 = (char)pcVar34;
  cStack_7f = (char)((ulong)pcVar34 >> 8);
  cStack_7e = (char)((ulong)pcVar34 >> 0x10);
  cStack_7d = (char)((ulong)pcVar34 >> 0x18);
  cStack_7c = (char)((ulong)pcVar34 >> 0x20);
  cStack_7b = (char)((ulong)pcVar34 >> 0x28);
  cStack_7a = (char)((ulong)pcVar34 >> 0x30);
  uStack_79 = (undefined1)((ulong)pcVar34 >> 0x38);
  pcVar34[0x23] = '\0';
  cStack_88 = (char)uVar7;
  uStack_87 = (undefined2)((ulong)uVar7 >> 8);
  cStack_85 = (char)((ulong)uVar7 >> 0x18);
  cStack_84 = (char)((ulong)uVar7 >> 0x20);
  cStack_83 = (char)((ulong)uVar7 >> 0x28);
  cStack_82 = (char)((ulong)uVar7 >> 0x30);
  cStack_81 = (char)((ulong)uVar7 >> 0x38);
  local_90 = (byte)uVar6;
  uStack_8f = (undefined4)((ulong)uVar6 >> 8);
  cStack_8b = (char)((ulong)uVar6 >> 0x28);
  cStack_8a = (char)((ulong)uVar6 >> 0x30);
  cStack_89 = (char)((ulong)uVar6 >> 0x38);
  *(undefined8 *)(pcVar34 + 8) = uVar3;
  *(undefined8 *)pcVar34 = uVar2;
  *(undefined8 *)(pcVar34 + 0x18) = uVar5;
  *(undefined8 *)(pcVar34 + 0x10) = uVar4;
  pcVar34[0x1f] = 'g';
  pcVar34[0x20] = 'r';
  pcVar34[0x21] = 'a';
  pcVar34[0x22] = 'm';
                    /* try { // try from 00cd26e4 to 00cd2703 has its CatchHandler @ 00cd4580 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_68 = auStack_98;
  local_70 = &PTR_FUN_01947460;
  lStack_60 = param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd274c:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd274c;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  pcVar34 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00413c98;
  uVar7 = _DAT_00413c90;
  uVar6 = s_bottom_camera_frame_intensity_hi_00392dba._16_8_;
  uVar5 = s_bottom_camera_frame_intensity_hi_00392dba._8_8_;
  uVar4 = s_bottom_camera_frame_intensity_hi_00392dba._0_8_;
  uVar2 = CONCAT17(s_bottom_camera_frame_intensity_hi_00392dba[0x1f],
                   s_bottom_camera_frame_intensity_hi_00392dba._24_7_);
  uVar3 = CONCAT71(s_bottom_camera_frame_intensity_hi_00392dba._32_7_,
                   s_bottom_camera_frame_intensity_hi_00392dba[0x1f]);
  local_70 = (undefined **)&local_90;
  cStack_80 = (char)pcVar34;
  cStack_7f = (char)((ulong)pcVar34 >> 8);
  cStack_7e = (char)((ulong)pcVar34 >> 0x10);
  cStack_7d = (char)((ulong)pcVar34 >> 0x18);
  cStack_7c = (char)((ulong)pcVar34 >> 0x20);
  cStack_7b = (char)((ulong)pcVar34 >> 0x28);
  cStack_7a = (char)((ulong)pcVar34 >> 0x30);
  uStack_79 = (undefined1)((ulong)pcVar34 >> 0x38);
  pcVar34[0x27] = '\0';
  cStack_88 = (char)uVar8;
  cVar19 = cStack_88;
  uStack_87 = (undefined2)((ulong)uVar8 >> 8);
  uVar21 = uStack_87;
  cStack_85 = (char)((ulong)uVar8 >> 0x18);
  cVar23 = cStack_85;
  cStack_84 = (char)((ulong)uVar8 >> 0x20);
  cVar25 = cStack_84;
  cStack_83 = (char)((ulong)uVar8 >> 0x28);
  cVar27 = cStack_83;
  cStack_82 = (char)((ulong)uVar8 >> 0x30);
  cVar29 = cStack_82;
  cStack_81 = (char)((ulong)uVar8 >> 0x38);
  cVar31 = cStack_81;
  local_90 = (byte)uVar7;
  bVar9 = local_90;
  uStack_8f = (undefined4)((ulong)uVar7 >> 8);
  uVar11 = uStack_8f;
  cStack_8b = (char)((ulong)uVar7 >> 0x28);
  cVar13 = cStack_8b;
  cStack_8a = (char)((ulong)uVar7 >> 0x30);
  cVar15 = cStack_8a;
  cStack_89 = (char)((ulong)uVar7 >> 0x38);
  cVar17 = cStack_89;
  *(undefined8 *)(pcVar34 + 8) = uVar5;
  *(undefined8 *)pcVar34 = uVar4;
  *(undefined8 *)(pcVar34 + 0x18) = uVar2;
  *(undefined8 *)(pcVar34 + 0x10) = uVar6;
  *(undefined8 *)(pcVar34 + 0x1f) = uVar3;
                    /* try { // try from 00cd27a0 to 00cd27bf has its CatchHandler @ 00cd457c */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_68 = auStack_98;
  local_70 = &PTR_FUN_019474e0;
  lStack_60 = param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd2808:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd2808;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  pcVar34 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00411138;
  uVar7 = _DAT_00411130;
  uVar6 = s_bottom_camera_hand_intensity_his_00392e06._16_8_;
  uVar5 = s_bottom_camera_hand_intensity_his_00392e06._8_8_;
  uVar4 = s_bottom_camera_hand_intensity_his_00392e06._0_8_;
  uVar2 = CONCAT26(s_bottom_camera_hand_intensity_his_00392e06._30_2_,
                   s_bottom_camera_hand_intensity_his_00392e06._24_6_);
  uVar3 = CONCAT62(s_bottom_camera_hand_intensity_his_00392e06._32_6_,
                   s_bottom_camera_hand_intensity_his_00392e06._30_2_);
  local_70 = (undefined **)&local_90;
  cStack_80 = (char)pcVar34;
  cStack_7f = (char)((ulong)pcVar34 >> 8);
  cStack_7e = (char)((ulong)pcVar34 >> 0x10);
  cStack_7d = (char)((ulong)pcVar34 >> 0x18);
  cStack_7c = (char)((ulong)pcVar34 >> 0x20);
  cStack_7b = (char)((ulong)pcVar34 >> 0x28);
  cStack_7a = (char)((ulong)pcVar34 >> 0x30);
  uStack_79 = (undefined1)((ulong)pcVar34 >> 0x38);
  pcVar34[0x26] = '\0';
  cStack_88 = (char)uVar8;
  cVar20 = cStack_88;
  uStack_87 = (undefined2)((ulong)uVar8 >> 8);
  uVar22 = uStack_87;
  cStack_85 = (char)((ulong)uVar8 >> 0x18);
  cVar24 = cStack_85;
  cStack_84 = (char)((ulong)uVar8 >> 0x20);
  cVar26 = cStack_84;
  cStack_83 = (char)((ulong)uVar8 >> 0x28);
  cVar28 = cStack_83;
  cStack_82 = (char)((ulong)uVar8 >> 0x30);
  cVar30 = cStack_82;
  cStack_81 = (char)((ulong)uVar8 >> 0x38);
  cVar32 = cStack_81;
  local_90 = (byte)uVar7;
  bVar10 = local_90;
  uStack_8f = (undefined4)((ulong)uVar7 >> 8);
  uVar12 = uStack_8f;
  cStack_8b = (char)((ulong)uVar7 >> 0x28);
  cVar14 = cStack_8b;
  cStack_8a = (char)((ulong)uVar7 >> 0x30);
  cVar16 = cStack_8a;
  cStack_89 = (char)((ulong)uVar7 >> 0x38);
  cVar18 = cStack_89;
  *(undefined8 *)(pcVar34 + 8) = uVar5;
  *(undefined8 *)pcVar34 = uVar4;
  *(undefined8 *)(pcVar34 + 0x18) = uVar2;
  *(undefined8 *)(pcVar34 + 0x10) = uVar6;
  *(undefined8 *)(pcVar34 + 0x1e) = uVar3;
                    /* try { // try from 00cd285c to 00cd287b has its CatchHandler @ 00cd4578 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_68 = auStack_98;
  local_70 = &PTR_FUN_01947560;
  lStack_60 = param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd28c4:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd28c4;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_7d = 0;
  local_90 = 0x24;
  cStack_7f = 0x6d;
  cStack_7e = 0x65;
  uStack_87 = (undefined2)s_is_low_light_frame_003a1b17._8_8_;
  cStack_85 = SUB81(s_is_low_light_frame_003a1b17._8_8_,2);
  cStack_84 = SUB81(s_is_low_light_frame_003a1b17._8_8_,3);
  cStack_83 = SUB81(s_is_low_light_frame_003a1b17._8_8_,4);
  cStack_82 = SUB81(s_is_low_light_frame_003a1b17._8_8_,5);
  cStack_81 = SUB81(s_is_low_light_frame_003a1b17._8_8_,6);
  cStack_80 = SUB81(s_is_low_light_frame_003a1b17._8_8_,7);
  uStack_8f = (undefined4)s_is_low_light_frame_003a1b17._0_8_;
  cStack_8b = SUB81(s_is_low_light_frame_003a1b17._0_8_,4);
  cStack_8a = SUB81(s_is_low_light_frame_003a1b17._0_8_,5);
  cStack_89 = SUB81(s_is_low_light_frame_003a1b17._0_8_,6);
  cStack_88 = SUB81(s_is_low_light_frame_003a1b17._0_8_,7);
                    /* try { // try from 00cd2904 to 00cd2923 has its CatchHandler @ 00cd4574 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_019475e0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd2964:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd2964;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_7a = 0;
  local_90 = 0x2a;
  uStack_87 = (undefined2)s_hand_irradiance_proxy_0036f343._8_5_;
  cStack_85 = SUB51(s_hand_irradiance_proxy_0036f343._8_5_,2);
  cStack_84 = SUB51(s_hand_irradiance_proxy_0036f343._8_5_,3);
  cStack_83 = SUB51(s_hand_irradiance_proxy_0036f343._8_5_,4);
  uStack_8f = (undefined4)s_hand_irradiance_proxy_0036f343._0_8_;
  cStack_8b = SUB81(s_hand_irradiance_proxy_0036f343._0_8_,4);
  cStack_8a = SUB81(s_hand_irradiance_proxy_0036f343._0_8_,5);
  cStack_89 = SUB81(s_hand_irradiance_proxy_0036f343._0_8_,6);
  cStack_88 = SUB81(s_hand_irradiance_proxy_0036f343._0_8_,7);
  cStack_82 = (char)s_hand_irradiance_proxy_0036f343._13_3_;
  cStack_81 = SUB31(s_hand_irradiance_proxy_0036f343._13_3_,1);
  cStack_80 = SUB31(s_hand_irradiance_proxy_0036f343._13_3_,2);
  cStack_7f = (char)s_hand_irradiance_proxy_0036f343._16_5_;
  cStack_7e = SUB51(s_hand_irradiance_proxy_0036f343._16_5_,1);
  cStack_7d = SUB51(s_hand_irradiance_proxy_0036f343._16_5_,2);
  cStack_7c = SUB51(s_hand_irradiance_proxy_0036f343._16_5_,3);
  cStack_7b = SUB51(s_hand_irradiance_proxy_0036f343._16_5_,4);
                    /* try { // try from 00cd29a4 to 00cd29c3 has its CatchHandler @ 00cd4570 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01947660;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd2a04:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd2a04;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  uStack_79 = 0;
  local_90 = 0x2c;
  uStack_87 = (undefined2)s_frame_irradiance_proxy_0036f32c._8_6_;
  cStack_85 = SUB61(s_frame_irradiance_proxy_0036f32c._8_6_,2);
  cStack_84 = SUB61(s_frame_irradiance_proxy_0036f32c._8_6_,3);
  cStack_83 = SUB61(s_frame_irradiance_proxy_0036f32c._8_6_,4);
  cStack_82 = SUB61(s_frame_irradiance_proxy_0036f32c._8_6_,5);
  uStack_8f = (undefined4)s_frame_irradiance_proxy_0036f32c._0_8_;
  cStack_8b = SUB81(s_frame_irradiance_proxy_0036f32c._0_8_,4);
  cStack_8a = SUB81(s_frame_irradiance_proxy_0036f32c._0_8_,5);
  cStack_89 = SUB81(s_frame_irradiance_proxy_0036f32c._0_8_,6);
  cStack_88 = SUB81(s_frame_irradiance_proxy_0036f32c._0_8_,7);
  cStack_81 = (char)s_frame_irradiance_proxy_0036f32c._14_2_;
  cStack_80 = SUB21(s_frame_irradiance_proxy_0036f32c._14_2_,1);
  cStack_7f = (char)s_frame_irradiance_proxy_0036f32c._16_6_;
  cStack_7e = SUB61(s_frame_irradiance_proxy_0036f32c._16_6_,1);
  cStack_7d = SUB61(s_frame_irradiance_proxy_0036f32c._16_6_,2);
  cStack_7c = SUB61(s_frame_irradiance_proxy_0036f32c._16_6_,3);
  cStack_7b = SUB61(s_frame_irradiance_proxy_0036f32c._16_6_,4);
  cStack_7a = SUB61(s_frame_irradiance_proxy_0036f32c._16_6_,5);
                    /* try { // try from 00cd2a44 to 00cd2a63 has its CatchHandler @ 00cd456c */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_019476e0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd2aa4:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd2aa4;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_81 = 0;
  local_90 = 0x1c;
  uStack_8f = (undefined4)s_hand_intensity_0036f4d9._0_6_;
  cStack_8b = SUB61(s_hand_intensity_0036f4d9._0_6_,4);
  cStack_8a = SUB61(s_hand_intensity_0036f4d9._0_6_,5);
  cStack_89 = (char)s_hand_intensity_0036f4d9._6_2_;
  cStack_88 = SUB21(s_hand_intensity_0036f4d9._6_2_,1);
  uStack_87 = (undefined2)s_hand_intensity_0036f4d9._8_6_;
  cStack_85 = SUB61(s_hand_intensity_0036f4d9._8_6_,2);
  cStack_84 = SUB61(s_hand_intensity_0036f4d9._8_6_,3);
  cStack_83 = SUB61(s_hand_intensity_0036f4d9._8_6_,4);
  cStack_82 = SUB61(s_hand_intensity_0036f4d9._8_6_,5);
                    /* try { // try from 00cd2ae4 to 00cd2b03 has its CatchHandler @ 00cd4568 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01947760;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd2b44:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd2b44;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_80 = 0;
  local_90 = 0x1e;
  uStack_8f = (undefined4)s_frame_intensity_0036f4c9._0_7_;
  cStack_8b = SUB71(s_frame_intensity_0036f4c9._0_7_,4);
  cStack_8a = SUB71(s_frame_intensity_0036f4c9._0_7_,5);
  cStack_89 = SUB71(s_frame_intensity_0036f4c9._0_7_,6);
  cStack_88 = s_frame_intensity_0036f4c9[7];
  uStack_87 = (undefined2)s_frame_intensity_0036f4c9._8_7_;
  cStack_85 = SUB71(s_frame_intensity_0036f4c9._8_7_,2);
  cStack_84 = SUB71(s_frame_intensity_0036f4c9._8_7_,3);
  cStack_83 = SUB71(s_frame_intensity_0036f4c9._8_7_,4);
  cStack_82 = SUB71(s_frame_intensity_0036f4c9._8_7_,5);
  cStack_81 = SUB71(s_frame_intensity_0036f4c9._8_7_,6);
                    /* try { // try from 00cd2b84 to 00cd2ba3 has its CatchHandler @ 00cd4564 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_019477e0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd2be4:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd2be4;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  pcVar34 = (char *)FUN_0068b3fc(0x20);
  uVar7 = _UNK_0040f368;
  uVar6 = _DAT_0040f360;
  uVar5 = s_low_light_recovery_time_sec_003abac9._19_8_;
  uVar4 = s_low_light_recovery_time_sec_003abac9._0_8_;
  uVar3 = CONCAT35(s_low_light_recovery_time_sec_003abac9._16_3_,
                   s_low_light_recovery_time_sec_003abac9._11_5_);
  uVar2 = CONCAT53(s_low_light_recovery_time_sec_003abac9._11_5_,
                   s_low_light_recovery_time_sec_003abac9._8_3_);
  local_70 = (undefined **)&local_90;
  cStack_80 = (char)pcVar34;
  cStack_7f = (char)((ulong)pcVar34 >> 8);
  cStack_7e = (char)((ulong)pcVar34 >> 0x10);
  cStack_7d = (char)((ulong)pcVar34 >> 0x18);
  cStack_7c = (char)((ulong)pcVar34 >> 0x20);
  cStack_7b = (char)((ulong)pcVar34 >> 0x28);
  cStack_7a = (char)((ulong)pcVar34 >> 0x30);
  uStack_79 = (undefined1)((ulong)pcVar34 >> 0x38);
  pcVar34[0x1b] = '\0';
  cStack_88 = (char)uVar7;
  uStack_87 = (undefined2)((ulong)uVar7 >> 8);
  cStack_85 = (char)((ulong)uVar7 >> 0x18);
  cStack_84 = (char)((ulong)uVar7 >> 0x20);
  cStack_83 = (char)((ulong)uVar7 >> 0x28);
  cStack_82 = (char)((ulong)uVar7 >> 0x30);
  cStack_81 = (char)((ulong)uVar7 >> 0x38);
  local_90 = (byte)uVar6;
  uStack_8f = (undefined4)((ulong)uVar6 >> 8);
  cStack_8b = (char)((ulong)uVar6 >> 0x28);
  cStack_8a = (char)((ulong)uVar6 >> 0x30);
  cStack_89 = (char)((ulong)uVar6 >> 0x38);
  *(undefined8 *)(pcVar34 + 0x13) = uVar5;
  *(undefined8 *)(pcVar34 + 0xb) = uVar3;
  *(undefined8 *)(pcVar34 + 8) = uVar2;
  *(undefined8 *)pcVar34 = uVar4;
                    /* try { // try from 00cd2c34 to 00cd2c53 has its CatchHandler @ 00cd4560 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01947860;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd2c94:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd2c94;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_7a = 0;
  local_90 = 0x2a;
  uStack_87 = (undefined2)s_camera_exposure_duration_sec_003aba8c._15_5_;
  cStack_85 = SUB51(s_camera_exposure_duration_sec_003aba8c._15_5_,2);
  cStack_84 = SUB51(s_camera_exposure_duration_sec_003aba8c._15_5_,3);
  cStack_83 = SUB51(s_camera_exposure_duration_sec_003aba8c._15_5_,4);
  uStack_8f = (undefined4)s_camera_exposure_duration_sec_003aba8c._7_8_;
  cStack_8b = SUB81(s_camera_exposure_duration_sec_003aba8c._7_8_,4);
  cStack_8a = SUB81(s_camera_exposure_duration_sec_003aba8c._7_8_,5);
  cStack_89 = SUB81(s_camera_exposure_duration_sec_003aba8c._7_8_,6);
  cStack_88 = SUB81(s_camera_exposure_duration_sec_003aba8c._7_8_,7);
  cStack_82 = (char)s_camera_exposure_duration_sec_003aba8c._20_3_;
  cStack_81 = SUB31(s_camera_exposure_duration_sec_003aba8c._20_3_,1);
  cStack_80 = SUB31(s_camera_exposure_duration_sec_003aba8c._20_3_,2);
  cStack_7f = (char)s_camera_exposure_duration_sec_003aba8c._23_5_;
  cStack_7e = SUB51(s_camera_exposure_duration_sec_003aba8c._23_5_,1);
  cStack_7d = SUB51(s_camera_exposure_duration_sec_003aba8c._23_5_,2);
  cStack_7c = SUB51(s_camera_exposure_duration_sec_003aba8c._23_5_,3);
  cStack_7b = SUB51(s_camera_exposure_duration_sec_003aba8c._23_5_,4);
                    /* try { // try from 00cd2cd4 to 00cd2cf3 has its CatchHandler @ 00cd455c */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_019478e0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd2d34:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd2d34;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_8b = 0;
  local_90 = 8;
  uStack_8f = 0x6e696167;
                    /* try { // try from 00cd2d68 to 00cd2d87 has its CatchHandler @ 00cd4558 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01947960;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd2dc8:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd2dc8;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_7c = 0;
  local_90 = 0x26;
  cStack_7f = 0x5f;
  cStack_7e = 0x6c;
  cStack_7d = 0x68;
  uStack_87 = (undefined2)s_blurriness_score_lh_00396636._8_8_;
  cStack_85 = SUB81(s_blurriness_score_lh_00396636._8_8_,2);
  cStack_84 = SUB81(s_blurriness_score_lh_00396636._8_8_,3);
  cStack_83 = SUB81(s_blurriness_score_lh_00396636._8_8_,4);
  cStack_82 = SUB81(s_blurriness_score_lh_00396636._8_8_,5);
  cStack_81 = SUB81(s_blurriness_score_lh_00396636._8_8_,6);
  cStack_80 = SUB81(s_blurriness_score_lh_00396636._8_8_,7);
  uStack_8f = (undefined4)s_blurriness_score_lh_00396636._0_8_;
  cStack_8b = SUB81(s_blurriness_score_lh_00396636._0_8_,4);
  cStack_8a = SUB81(s_blurriness_score_lh_00396636._0_8_,5);
  cStack_89 = SUB81(s_blurriness_score_lh_00396636._0_8_,6);
  cStack_88 = SUB81(s_blurriness_score_lh_00396636._0_8_,7);
                    /* try { // try from 00cd2e0c to 00cd2e2b has its CatchHandler @ 00cd4554 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_019479e0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd2e6c:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd2e6c;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_7c = 0;
  local_90 = 0x26;
  cStack_7f = 0x5f;
  cStack_7e = 0x72;
  cStack_7d = 0x68;
  uStack_87 = (undefined2)s_blurriness_score_rh_00396461._8_8_;
  cStack_85 = SUB81(s_blurriness_score_rh_00396461._8_8_,2);
  cStack_84 = SUB81(s_blurriness_score_rh_00396461._8_8_,3);
  cStack_83 = SUB81(s_blurriness_score_rh_00396461._8_8_,4);
  cStack_82 = SUB81(s_blurriness_score_rh_00396461._8_8_,5);
  cStack_81 = SUB81(s_blurriness_score_rh_00396461._8_8_,6);
  cStack_80 = SUB81(s_blurriness_score_rh_00396461._8_8_,7);
  uStack_8f = (undefined4)s_blurriness_score_rh_00396461._0_8_;
  cStack_8b = SUB81(s_blurriness_score_rh_00396461._0_8_,4);
  cStack_8a = SUB81(s_blurriness_score_rh_00396461._0_8_,5);
  cStack_89 = SUB81(s_blurriness_score_rh_00396461._0_8_,6);
  cStack_88 = SUB81(s_blurriness_score_rh_00396461._0_8_,7);
                    /* try { // try from 00cd2eb0 to 00cd2ecf has its CatchHandler @ 00cd4550 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01947a60;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd2f10:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd2f10;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_82 = 0;
  local_90 = 0x1a;
  uStack_8f = (undefined4)s_linear_jitter_00384ca5._0_5_;
  cStack_8b = SUB51(s_linear_jitter_00384ca5._0_5_,4);
  cStack_8a = (char)s_linear_jitter_00384ca5._5_3_;
  cStack_89 = SUB31(s_linear_jitter_00384ca5._5_3_,1);
  cStack_88 = SUB31(s_linear_jitter_00384ca5._5_3_,2);
  uStack_87 = (undefined2)s_linear_jitter_00384ca5._8_5_;
  cStack_85 = SUB51(s_linear_jitter_00384ca5._8_5_,2);
  cStack_84 = SUB51(s_linear_jitter_00384ca5._8_5_,3);
  cStack_83 = SUB51(s_linear_jitter_00384ca5._8_5_,4);
                    /* try { // try from 00cd2f50 to 00cd2f6f has its CatchHandler @ 00cd454c */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01947ae0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd2fb0:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd2fb0;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_80 = 0;
  local_90 = 0x1e;
  uStack_8f = (undefined4)s_hand_confidence_003a47d3._0_7_;
  cStack_8b = SUB71(s_hand_confidence_003a47d3._0_7_,4);
  cStack_8a = SUB71(s_hand_confidence_003a47d3._0_7_,5);
  cStack_89 = SUB71(s_hand_confidence_003a47d3._0_7_,6);
  cStack_88 = s_hand_confidence_003a47d3[7];
  uStack_87 = (undefined2)s_hand_confidence_003a47d3._8_7_;
  cStack_85 = SUB71(s_hand_confidence_003a47d3._8_7_,2);
  cStack_84 = SUB71(s_hand_confidence_003a47d3._8_7_,3);
  cStack_83 = SUB71(s_hand_confidence_003a47d3._8_7_,4);
  cStack_82 = SUB71(s_hand_confidence_003a47d3._8_7_,5);
  cStack_81 = SUB71(s_hand_confidence_003a47d3._8_7_,6);
                    /* try { // try from 00cd2ff0 to 00cd300f has its CatchHandler @ 00cd4548 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01947b60;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd3050:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd3050;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_7c = 0;
  local_90 = 0x26;
  cStack_7f = 0x69;
  cStack_7e = 0x7a;
  cStack_7d = 0x65;
  uStack_87 = (undefined2)s_detection_bbox_size_0039d815._8_8_;
  cStack_85 = SUB81(s_detection_bbox_size_0039d815._8_8_,2);
  cStack_84 = SUB81(s_detection_bbox_size_0039d815._8_8_,3);
  cStack_83 = SUB81(s_detection_bbox_size_0039d815._8_8_,4);
  cStack_82 = SUB81(s_detection_bbox_size_0039d815._8_8_,5);
  cStack_81 = SUB81(s_detection_bbox_size_0039d815._8_8_,6);
  cStack_80 = SUB81(s_detection_bbox_size_0039d815._8_8_,7);
  uStack_8f = (undefined4)s_detection_bbox_size_0039d815._0_8_;
  cStack_8b = SUB81(s_detection_bbox_size_0039d815._0_8_,4);
  cStack_8a = SUB81(s_detection_bbox_size_0039d815._0_8_,5);
  cStack_89 = SUB81(s_detection_bbox_size_0039d815._0_8_,6);
  cStack_88 = SUB81(s_detection_bbox_size_0039d815._0_8_,7);
                    /* try { // try from 00cd3094 to 00cd30b3 has its CatchHandler @ 00cd4544 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01947be0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd30f4:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd30f4;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_82 = 0;
  local_90 = 0x1a;
  uStack_8f = (undefined4)s_num_jlp_crops_0037a3fc._0_5_;
  cStack_8b = SUB51(s_num_jlp_crops_0037a3fc._0_5_,4);
  cStack_8a = (char)s_num_jlp_crops_0037a3fc._5_3_;
  cStack_89 = SUB31(s_num_jlp_crops_0037a3fc._5_3_,1);
  cStack_88 = SUB31(s_num_jlp_crops_0037a3fc._5_3_,2);
  uStack_87 = (undefined2)s_num_jlp_crops_0037a3fc._8_5_;
  cStack_85 = SUB51(s_num_jlp_crops_0037a3fc._8_5_,2);
  cStack_84 = SUB51(s_num_jlp_crops_0037a3fc._8_5_,3);
  cStack_83 = SUB51(s_num_jlp_crops_0037a3fc._8_5_,4);
                    /* try { // try from 00cd3134 to 00cd3153 has its CatchHandler @ 00cd4540 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01947c60;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd3194:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd3194;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_7f = 0;
  local_90 = 0x20;
  uStack_87 = (undefined2)s_valid_hand_poses_0037c50a._8_8_;
  cStack_85 = SUB81(s_valid_hand_poses_0037c50a._8_8_,2);
  cStack_84 = SUB81(s_valid_hand_poses_0037c50a._8_8_,3);
  cStack_83 = SUB81(s_valid_hand_poses_0037c50a._8_8_,4);
  cStack_82 = SUB81(s_valid_hand_poses_0037c50a._8_8_,5);
  cStack_81 = SUB81(s_valid_hand_poses_0037c50a._8_8_,6);
  cStack_80 = SUB81(s_valid_hand_poses_0037c50a._8_8_,7);
  uStack_8f = (undefined4)s_valid_hand_poses_0037c50a._0_8_;
  cStack_8b = SUB81(s_valid_hand_poses_0037c50a._0_8_,4);
  cStack_8a = SUB81(s_valid_hand_poses_0037c50a._0_8_,5);
  cStack_89 = SUB81(s_valid_hand_poses_0037c50a._0_8_,6);
  cStack_88 = SUB81(s_valid_hand_poses_0037c50a._0_8_,7);
                    /* try { // try from 00cd31cc to 00cd31eb has its CatchHandler @ 00cd453c */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01947ce0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd322c:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd322c;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_7a = 0;
  local_90 = 0x2a;
  uStack_87 = (undefined2)s_latency_pipeline_detection_by_tr_0039ad59._25_5_;
  cStack_85 = SUB51(s_latency_pipeline_detection_by_tr_0039ad59._25_5_,2);
  cStack_84 = SUB51(s_latency_pipeline_detection_by_tr_0039ad59._25_5_,3);
  cStack_83 = SUB51(s_latency_pipeline_detection_by_tr_0039ad59._25_5_,4);
  uStack_8f = (undefined4)s_latency_pipeline_detection_by_tr_0039ad59._17_8_;
  cStack_8b = SUB81(s_latency_pipeline_detection_by_tr_0039ad59._17_8_,4);
  cStack_8a = SUB81(s_latency_pipeline_detection_by_tr_0039ad59._17_8_,5);
  cStack_89 = SUB81(s_latency_pipeline_detection_by_tr_0039ad59._17_8_,6);
  cStack_88 = SUB81(s_latency_pipeline_detection_by_tr_0039ad59._17_8_,7);
  cStack_82 = (char)s_latency_pipeline_detection_by_tr_0039ad59._30_3_;
  cStack_81 = SUB31(s_latency_pipeline_detection_by_tr_0039ad59._30_3_,1);
  cStack_80 = SUB31(s_latency_pipeline_detection_by_tr_0039ad59._30_3_,2);
  cStack_7f = (char)s_latency_pipeline_detection_by_tr_0039ad59._33_5_;
  cStack_7e = SUB51(s_latency_pipeline_detection_by_tr_0039ad59._33_5_,1);
  cStack_7d = SUB51(s_latency_pipeline_detection_by_tr_0039ad59._33_5_,2);
  cStack_7c = SUB51(s_latency_pipeline_detection_by_tr_0039ad59._33_5_,3);
  cStack_7b = SUB51(s_latency_pipeline_detection_by_tr_0039ad59._33_5_,4);
                    /* try { // try from 00cd326c to 00cd328b has its CatchHandler @ 00cd4538 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01947d60;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd32cc:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd32cc;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_81 = 0;
  local_90 = 0x1c;
  uStack_8f = (undefined4)s_pipeline_state_0039f206._0_6_;
  cStack_8b = SUB61(s_pipeline_state_0039f206._0_6_,4);
  cStack_8a = SUB61(s_pipeline_state_0039f206._0_6_,5);
  cStack_89 = (char)s_pipeline_state_0039f206._6_2_;
  cStack_88 = SUB21(s_pipeline_state_0039f206._6_2_,1);
  uStack_87 = (undefined2)s_pipeline_state_0039f206._8_6_;
  cStack_85 = SUB61(s_pipeline_state_0039f206._8_6_,2);
  cStack_84 = SUB61(s_pipeline_state_0039f206._8_6_,3);
  cStack_83 = SUB61(s_pipeline_state_0039f206._8_6_,4);
  cStack_82 = SUB61(s_pipeline_state_0039f206._8_6_,5);
                    /* try { // try from 00cd330c to 00cd332b has its CatchHandler @ 00cd4534 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01947de0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd336c:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd336c;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_81 = 0;
  local_90 = 0x1c;
  uStack_8f = (undefined4)s_htengine_state_0039f215._0_6_;
  cStack_8b = SUB61(s_htengine_state_0039f215._0_6_,4);
  cStack_8a = SUB61(s_htengine_state_0039f215._0_6_,5);
  cStack_89 = (char)s_htengine_state_0039f215._6_2_;
  cStack_88 = SUB21(s_htengine_state_0039f215._6_2_,1);
  uStack_87 = (undefined2)s_htengine_state_0039f215._8_6_;
  cStack_85 = SUB61(s_htengine_state_0039f215._8_6_,2);
  cStack_84 = SUB61(s_htengine_state_0039f215._8_6_,3);
  cStack_83 = SUB61(s_htengine_state_0039f215._8_6_,4);
  cStack_82 = SUB61(s_htengine_state_0039f215._8_6_,5);
                    /* try { // try from 00cd33ac to 00cd33cb has its CatchHandler @ 00cd4530 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01947e60;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd340c:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd340c;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  uStack_79 = 0;
  local_90 = 0x2c;
  uStack_87 = (undefined2)s_latency_pipeline_detection_by_de_0038f281._25_6_;
  cStack_85 = SUB61(s_latency_pipeline_detection_by_de_0038f281._25_6_,2);
  cStack_84 = SUB61(s_latency_pipeline_detection_by_de_0038f281._25_6_,3);
  cStack_83 = SUB61(s_latency_pipeline_detection_by_de_0038f281._25_6_,4);
  cStack_82 = SUB61(s_latency_pipeline_detection_by_de_0038f281._25_6_,5);
  uStack_8f = (undefined4)s_latency_pipeline_detection_by_de_0038f281._17_8_;
  cStack_8b = SUB81(s_latency_pipeline_detection_by_de_0038f281._17_8_,4);
  cStack_8a = SUB81(s_latency_pipeline_detection_by_de_0038f281._17_8_,5);
  cStack_89 = SUB81(s_latency_pipeline_detection_by_de_0038f281._17_8_,6);
  cStack_88 = SUB81(s_latency_pipeline_detection_by_de_0038f281._17_8_,7);
  cStack_81 = (char)s_latency_pipeline_detection_by_de_0038f281._31_2_;
  cStack_80 = SUB21(s_latency_pipeline_detection_by_de_0038f281._31_2_,1);
  cStack_7f = (char)s_latency_pipeline_detection_by_de_0038f281._33_6_;
  cStack_7e = SUB61(s_latency_pipeline_detection_by_de_0038f281._33_6_,1);
  cStack_7d = SUB61(s_latency_pipeline_detection_by_de_0038f281._33_6_,2);
  cStack_7c = SUB61(s_latency_pipeline_detection_by_de_0038f281._33_6_,3);
  cStack_7b = SUB61(s_latency_pipeline_detection_by_de_0038f281._33_6_,4);
  cStack_7a = SUB61(s_latency_pipeline_detection_by_de_0038f281._33_6_,5);
                    /* try { // try from 00cd344c to 00cd346b has its CatchHandler @ 00cd452c */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01947ee0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd34ac:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd34ac;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_83 = 0;
  local_90 = 0x18;
  uStack_87 = 0x6174;
  cStack_85 = 0x74;
  cStack_84 = 0x73;
  uStack_8f = (undefined4)s_finger_stats_00379090._0_8_;
  cStack_8b = SUB81(s_finger_stats_00379090._0_8_,4);
  cStack_8a = SUB81(s_finger_stats_00379090._0_8_,5);
  cStack_89 = SUB81(s_finger_stats_00379090._0_8_,6);
  cStack_88 = SUB81(s_finger_stats_00379090._0_8_,7);
                    /* try { // try from 00cd34f0 to 00cd350f has its CatchHandler @ 00cd4528 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01947f60;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd3550:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd3550;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_7b = 0;
  local_90 = 0x28;
  cStack_7f = 0x75;
  cStack_7e = 0x6e;
  cStack_7d = 0x74;
  cStack_7c = 0x73;
  uStack_87 = (undefined2)s_tracking_mode_counts_00378599._8_8_;
  cStack_85 = SUB81(s_tracking_mode_counts_00378599._8_8_,2);
  cStack_84 = SUB81(s_tracking_mode_counts_00378599._8_8_,3);
  cStack_83 = SUB81(s_tracking_mode_counts_00378599._8_8_,4);
  cStack_82 = SUB81(s_tracking_mode_counts_00378599._8_8_,5);
  cStack_81 = SUB81(s_tracking_mode_counts_00378599._8_8_,6);
  cStack_80 = SUB81(s_tracking_mode_counts_00378599._8_8_,7);
  uStack_8f = (undefined4)s_tracking_mode_counts_00378599._0_8_;
  cStack_8b = SUB81(s_tracking_mode_counts_00378599._0_8_,4);
  cStack_8a = SUB81(s_tracking_mode_counts_00378599._0_8_,5);
  cStack_89 = SUB81(s_tracking_mode_counts_00378599._0_8_,6);
  cStack_88 = SUB81(s_tracking_mode_counts_00378599._0_8_,7);
                    /* try { // try from 00cd3594 to 00cd35b3 has its CatchHandler @ 00cd4524 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_68 = auStack_a0;
  local_70 = &PTR_FUN_01947fe0;
  lStack_60 = param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd35fc:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd35fc;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  pcVar34 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00411118;
  uVar7 = _DAT_00411110;
  uVar6 = s_calibration_filter_exit_reason_c_0037854f._16_8_;
  uVar5 = s_calibration_filter_exit_reason_c_0037854f._8_8_;
  uVar4 = s_calibration_filter_exit_reason_c_0037854f._0_8_;
  uVar2 = CONCAT35(s_calibration_filter_exit_reason_c_0037854f._29_3_,
                   s_calibration_filter_exit_reason_c_0037854f._24_5_);
  uVar3 = CONCAT53(s_calibration_filter_exit_reason_c_0037854f._32_5_,
                   s_calibration_filter_exit_reason_c_0037854f._29_3_);
  local_70 = (undefined **)&local_90;
  cStack_80 = (char)pcVar34;
  cStack_7f = (char)((ulong)pcVar34 >> 8);
  cStack_7e = (char)((ulong)pcVar34 >> 0x10);
  cStack_7d = (char)((ulong)pcVar34 >> 0x18);
  cStack_7c = (char)((ulong)pcVar34 >> 0x20);
  cStack_7b = (char)((ulong)pcVar34 >> 0x28);
  cStack_7a = (char)((ulong)pcVar34 >> 0x30);
  uStack_79 = (undefined1)((ulong)pcVar34 >> 0x38);
  pcVar34[0x25] = '\0';
  cStack_88 = (char)uVar8;
  uStack_87 = (undefined2)((ulong)uVar8 >> 8);
  cStack_85 = (char)((ulong)uVar8 >> 0x18);
  cStack_84 = (char)((ulong)uVar8 >> 0x20);
  cStack_83 = (char)((ulong)uVar8 >> 0x28);
  cStack_82 = (char)((ulong)uVar8 >> 0x30);
  cStack_81 = (char)((ulong)uVar8 >> 0x38);
  local_90 = (byte)uVar7;
  uStack_8f = (undefined4)((ulong)uVar7 >> 8);
  cStack_8b = (char)((ulong)uVar7 >> 0x28);
  cStack_8a = (char)((ulong)uVar7 >> 0x30);
  cStack_89 = (char)((ulong)uVar7 >> 0x38);
  *(undefined8 *)(pcVar34 + 8) = uVar5;
  *(undefined8 *)pcVar34 = uVar4;
  *(undefined8 *)(pcVar34 + 0x18) = uVar2;
  *(undefined8 *)(pcVar34 + 0x10) = uVar6;
  *(undefined8 *)(pcVar34 + 0x1d) = uVar3;
                    /* try { // try from 00cd364c to 00cd366b has its CatchHandler @ 00cd4520 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01948060;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd36ac:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd36ac;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_85 = 0;
  local_90 = 0x14;
  uStack_87 = 0x7365;
  uStack_8f = (undefined4)s_num_frames_0037c847._0_8_;
  cStack_8b = SUB81(s_num_frames_0037c847._0_8_,4);
  cStack_8a = SUB81(s_num_frames_0037c847._0_8_,5);
  cStack_89 = SUB81(s_num_frames_0037c847._0_8_,6);
  cStack_88 = SUB81(s_num_frames_0037c847._0_8_,7);
                    /* try { // try from 00cd36ec to 00cd370b has its CatchHandler @ 00cd451c */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_019480e0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd374c:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd374c;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_7f = 0;
  local_90 = 0x20;
  uStack_87 = (undefined2)s_is_dropped_frame_003a1b2a._8_8_;
  cStack_85 = SUB81(s_is_dropped_frame_003a1b2a._8_8_,2);
  cStack_84 = SUB81(s_is_dropped_frame_003a1b2a._8_8_,3);
  cStack_83 = SUB81(s_is_dropped_frame_003a1b2a._8_8_,4);
  cStack_82 = SUB81(s_is_dropped_frame_003a1b2a._8_8_,5);
  cStack_81 = SUB81(s_is_dropped_frame_003a1b2a._8_8_,6);
  cStack_80 = SUB81(s_is_dropped_frame_003a1b2a._8_8_,7);
  uStack_8f = (undefined4)s_is_dropped_frame_003a1b2a._0_8_;
  cStack_8b = SUB81(s_is_dropped_frame_003a1b2a._0_8_,4);
  cStack_8a = SUB81(s_is_dropped_frame_003a1b2a._0_8_,5);
  cStack_89 = SUB81(s_is_dropped_frame_003a1b2a._0_8_,6);
  cStack_88 = SUB81(s_is_dropped_frame_003a1b2a._0_8_,7);
                    /* try { // try from 00cd3784 to 00cd37a3 has its CatchHandler @ 00cd4518 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01948160;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd37e4:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd37e4;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_80 = 0;
  local_90 = 0x1e;
  uStack_8f = (undefined4)s_capture_latency_003706f9._0_7_;
  cStack_8b = SUB71(s_capture_latency_003706f9._0_7_,4);
  cStack_8a = SUB71(s_capture_latency_003706f9._0_7_,5);
  cStack_89 = SUB71(s_capture_latency_003706f9._0_7_,6);
  cStack_88 = s_capture_latency_003706f9[7];
  uStack_87 = (undefined2)s_capture_latency_003706f9._8_7_;
  cStack_85 = SUB71(s_capture_latency_003706f9._8_7_,2);
  cStack_84 = SUB71(s_capture_latency_003706f9._8_7_,3);
  cStack_83 = SUB71(s_capture_latency_003706f9._8_7_,4);
  cStack_82 = SUB71(s_capture_latency_003706f9._8_7_,5);
  cStack_81 = SUB71(s_capture_latency_003706f9._8_7_,6);
                    /* try { // try from 00cd3824 to 00cd3843 has its CatchHandler @ 00cd4514 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_019481e0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd3884:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd3884;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_7f = 0;
  local_90 = 0x20;
  uStack_87 = (undefined2)s_pipeline_latency_00370709._8_8_;
  cStack_85 = SUB81(s_pipeline_latency_00370709._8_8_,2);
  cStack_84 = SUB81(s_pipeline_latency_00370709._8_8_,3);
  cStack_83 = SUB81(s_pipeline_latency_00370709._8_8_,4);
  cStack_82 = SUB81(s_pipeline_latency_00370709._8_8_,5);
  cStack_81 = SUB81(s_pipeline_latency_00370709._8_8_,6);
  cStack_80 = SUB81(s_pipeline_latency_00370709._8_8_,7);
  uStack_8f = (undefined4)s_pipeline_latency_00370709._0_8_;
  cStack_8b = SUB81(s_pipeline_latency_00370709._0_8_,4);
  cStack_8a = SUB81(s_pipeline_latency_00370709._0_8_,5);
  cStack_89 = SUB81(s_pipeline_latency_00370709._0_8_,6);
  cStack_88 = SUB81(s_pipeline_latency_00370709._0_8_,7);
                    /* try { // try from 00cd38bc to 00cd38db has its CatchHandler @ 00cd4510 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01948260;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd391c:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd391c;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  pcVar34 = (char *)FUN_0068b3fc(0x30);
  uVar6 = s_pipeline_latency_detection_by_tr_0039ad32._16_8_;
  uVar5 = s_pipeline_latency_detection_by_tr_0039ad32._8_8_;
  uVar4 = s_pipeline_latency_detection_by_tr_0039ad32._0_8_;
  local_70 = (undefined **)&local_90;
  uVar2 = CONCAT26(s_pipeline_latency_detection_by_tr_0039ad32._30_2_,
                   s_pipeline_latency_detection_by_tr_0039ad32._24_6_);
  uVar3 = CONCAT62(s_pipeline_latency_detection_by_tr_0039ad32._32_6_,
                   s_pipeline_latency_detection_by_tr_0039ad32._30_2_);
  cStack_80 = (char)pcVar34;
  cStack_7f = (char)((ulong)pcVar34 >> 8);
  cStack_7e = (char)((ulong)pcVar34 >> 0x10);
  cStack_7d = (char)((ulong)pcVar34 >> 0x18);
  cStack_7c = (char)((ulong)pcVar34 >> 0x20);
  cStack_7b = (char)((ulong)pcVar34 >> 0x28);
  cStack_7a = (char)((ulong)pcVar34 >> 0x30);
  uStack_79 = (undefined1)((ulong)pcVar34 >> 0x38);
  pcVar34[0x26] = '\0';
  *(undefined8 *)(pcVar34 + 8) = uVar5;
  *(undefined8 *)pcVar34 = uVar4;
  *(undefined8 *)(pcVar34 + 0x18) = uVar2;
  *(undefined8 *)(pcVar34 + 0x10) = uVar6;
  *(undefined8 *)(pcVar34 + 0x1e) = uVar3;
                    /* try { // try from 00cd3968 to 00cd3987 has its CatchHandler @ 00cd450c */
  local_90 = bVar10;
  uStack_8f = uVar12;
  cStack_8b = cVar14;
  cStack_8a = cVar16;
  cStack_89 = cVar18;
  cStack_88 = cVar20;
  uStack_87 = uVar22;
  cStack_85 = cVar24;
  cStack_84 = cVar26;
  cStack_83 = cVar28;
  cStack_82 = cVar30;
  cStack_81 = cVar32;
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_019482e0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd39c8:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd39c8;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  pcVar34 = (char *)FUN_0068b3fc(0x30);
  uVar6 = s_pipeline_latency_detection_by_de_0038f259._16_8_;
  uVar5 = s_pipeline_latency_detection_by_de_0038f259._8_8_;
  uVar4 = s_pipeline_latency_detection_by_de_0038f259._0_8_;
  local_70 = (undefined **)&local_90;
  uVar2 = CONCAT17(s_pipeline_latency_detection_by_de_0038f259[0x1f],
                   s_pipeline_latency_detection_by_de_0038f259._24_7_);
  uVar3 = CONCAT71(s_pipeline_latency_detection_by_de_0038f259._32_7_,
                   s_pipeline_latency_detection_by_de_0038f259[0x1f]);
  cStack_80 = (char)pcVar34;
  cStack_7f = (char)((ulong)pcVar34 >> 8);
  cStack_7e = (char)((ulong)pcVar34 >> 0x10);
  cStack_7d = (char)((ulong)pcVar34 >> 0x18);
  cStack_7c = (char)((ulong)pcVar34 >> 0x20);
  cStack_7b = (char)((ulong)pcVar34 >> 0x28);
  cStack_7a = (char)((ulong)pcVar34 >> 0x30);
  uStack_79 = (undefined1)((ulong)pcVar34 >> 0x38);
  pcVar34[0x27] = '\0';
  *(undefined8 *)(pcVar34 + 8) = uVar5;
  *(undefined8 *)pcVar34 = uVar4;
  *(undefined8 *)(pcVar34 + 0x18) = uVar2;
  *(undefined8 *)(pcVar34 + 0x10) = uVar6;
  *(undefined8 *)(pcVar34 + 0x1f) = uVar3;
                    /* try { // try from 00cd3a14 to 00cd3a33 has its CatchHandler @ 00cd4508 */
  local_90 = bVar9;
  uStack_8f = uVar11;
  cStack_8b = cVar13;
  cStack_8a = cVar15;
  cStack_89 = cVar17;
  cStack_88 = cVar19;
  uStack_87 = uVar21;
  cStack_85 = cVar23;
  cStack_84 = cVar25;
  cStack_83 = cVar27;
  cStack_82 = cVar29;
  cStack_81 = cVar31;
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01948360;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd3a74:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd3a74;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  local_90 = 0x22;
  cStack_7f = 0x79;
  cStack_7e = 0;
  uStack_87 = (undefined2)s_detection_latency_003706bb._8_8_;
  cStack_85 = SUB81(s_detection_latency_003706bb._8_8_,2);
  cStack_84 = SUB81(s_detection_latency_003706bb._8_8_,3);
  cStack_83 = SUB81(s_detection_latency_003706bb._8_8_,4);
  cStack_82 = SUB81(s_detection_latency_003706bb._8_8_,5);
  cStack_81 = SUB81(s_detection_latency_003706bb._8_8_,6);
  cStack_80 = SUB81(s_detection_latency_003706bb._8_8_,7);
  uStack_8f = (undefined4)s_detection_latency_003706bb._0_8_;
  cStack_8b = SUB81(s_detection_latency_003706bb._0_8_,4);
  cStack_8a = SUB81(s_detection_latency_003706bb._0_8_,5);
  cStack_89 = SUB81(s_detection_latency_003706bb._0_8_,6);
  cStack_88 = SUB81(s_detection_latency_003706bb._0_8_,7);
                    /* try { // try from 00cd3ab0 to 00cd3acf has its CatchHandler @ 00cd4504 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_019483e0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd3b10:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd3b10;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_84 = 0;
  local_90 = 0x16;
  uStack_87 = 0x636e;
  cStack_85 = 0x79;
  uStack_8f = (undefined4)s_jlp_latency_003706af._0_8_;
  cStack_8b = SUB81(s_jlp_latency_003706af._0_8_,4);
  cStack_8a = SUB81(s_jlp_latency_003706af._0_8_,5);
  cStack_89 = SUB81(s_jlp_latency_003706af._0_8_,6);
  cStack_88 = SUB81(s_jlp_latency_003706af._0_8_,7);
                    /* try { // try from 00cd3b54 to 00cd3b73 has its CatchHandler @ 00cd4500 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01948460;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd3bb4:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd3bb4;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_85 = 0;
  local_90 = 0x14;
  uStack_87 = 0x7963;
  uStack_8f = (undefined4)s_ik_latency_003706ee._0_8_;
  cStack_8b = SUB81(s_ik_latency_003706ee._0_8_,4);
  cStack_8a = SUB81(s_ik_latency_003706ee._0_8_,5);
  cStack_89 = SUB81(s_ik_latency_003706ee._0_8_,6);
  cStack_88 = SUB81(s_ik_latency_003706ee._0_8_,7);
                    /* try { // try from 00cd3bf4 to 00cd3c13 has its CatchHandler @ 00cd44fc */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_019484e0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd3c54:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd3c54;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_7b = 0;
  local_90 = 0x28;
  cStack_7f = 0x65;
  cStack_7e = 0x6e;
  cStack_7d = 99;
  cStack_7c = 0x79;
  uStack_87 = (undefined2)s_network_load_latency_00370754._8_8_;
  cStack_85 = SUB81(s_network_load_latency_00370754._8_8_,2);
  cStack_84 = SUB81(s_network_load_latency_00370754._8_8_,3);
  cStack_83 = SUB81(s_network_load_latency_00370754._8_8_,4);
  cStack_82 = SUB81(s_network_load_latency_00370754._8_8_,5);
  cStack_81 = SUB81(s_network_load_latency_00370754._8_8_,6);
  cStack_80 = SUB81(s_network_load_latency_00370754._8_8_,7);
  uStack_8f = (undefined4)s_network_load_latency_00370754._0_8_;
  cStack_8b = SUB81(s_network_load_latency_00370754._0_8_,4);
  cStack_8a = SUB81(s_network_load_latency_00370754._0_8_,5);
  cStack_89 = SUB81(s_network_load_latency_00370754._0_8_,6);
  cStack_88 = SUB81(s_network_load_latency_00370754._0_8_,7);
                    /* try { // try from 00cd3c98 to 00cd3cb7 has its CatchHandler @ 00cd44f8 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01948560;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd3cf8:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd3cf8;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_7a = 0;
  local_90 = 0x2a;
  uStack_87 = (undefined2)s_pipeline_load_latency_00370769._8_5_;
  cStack_85 = SUB51(s_pipeline_load_latency_00370769._8_5_,2);
  cStack_84 = SUB51(s_pipeline_load_latency_00370769._8_5_,3);
  cStack_83 = SUB51(s_pipeline_load_latency_00370769._8_5_,4);
  uStack_8f = (undefined4)s_pipeline_load_latency_00370769._0_8_;
  cStack_8b = SUB81(s_pipeline_load_latency_00370769._0_8_,4);
  cStack_8a = SUB81(s_pipeline_load_latency_00370769._0_8_,5);
  cStack_89 = SUB81(s_pipeline_load_latency_00370769._0_8_,6);
  cStack_88 = SUB81(s_pipeline_load_latency_00370769._0_8_,7);
  cStack_82 = (char)s_pipeline_load_latency_00370769._13_3_;
  cStack_81 = SUB31(s_pipeline_load_latency_00370769._13_3_,1);
  cStack_80 = SUB31(s_pipeline_load_latency_00370769._13_3_,2);
  cStack_7f = (char)s_pipeline_load_latency_00370769._16_5_;
  cStack_7e = SUB51(s_pipeline_load_latency_00370769._16_5_,1);
  cStack_7d = SUB51(s_pipeline_load_latency_00370769._16_5_,2);
  cStack_7c = SUB51(s_pipeline_load_latency_00370769._16_5_,3);
  cStack_7b = SUB51(s_pipeline_load_latency_00370769._16_5_,4);
                    /* try { // try from 00cd3d38 to 00cd3d57 has its CatchHandler @ 00cd44f4 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_019485e0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd3d98:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd3d98;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  pcVar34 = (char *)FUN_0068b3fc(0x20);
  uVar7 = _UNK_004152a8;
  uVar6 = _DAT_004152a0;
  uVar5 = s_pipeline_transition_version12_003b76c0._21_8_;
  uVar4 = s_pipeline_transition_version12_003b76c0._0_8_;
  uVar3 = CONCAT53(s_pipeline_transition_version12_003b76c0._16_5_,
                   s_pipeline_transition_version12_003b76c0._13_3_);
  uVar2 = CONCAT35(s_pipeline_transition_version12_003b76c0._13_3_,
                   s_pipeline_transition_version12_003b76c0._8_5_);
  local_70 = (undefined **)&local_90;
  cStack_80 = (char)pcVar34;
  cStack_7f = (char)((ulong)pcVar34 >> 8);
  cStack_7e = (char)((ulong)pcVar34 >> 0x10);
  cStack_7d = (char)((ulong)pcVar34 >> 0x18);
  cStack_7c = (char)((ulong)pcVar34 >> 0x20);
  cStack_7b = (char)((ulong)pcVar34 >> 0x28);
  cStack_7a = (char)((ulong)pcVar34 >> 0x30);
  uStack_79 = (undefined1)((ulong)pcVar34 >> 0x38);
  pcVar34[0x1d] = '\0';
  cStack_88 = (char)uVar7;
  cVar19 = cStack_88;
  uStack_87 = (undefined2)((ulong)uVar7 >> 8);
  uVar21 = uStack_87;
  cStack_85 = (char)((ulong)uVar7 >> 0x18);
  cVar23 = cStack_85;
  cStack_84 = (char)((ulong)uVar7 >> 0x20);
  cVar25 = cStack_84;
  cStack_83 = (char)((ulong)uVar7 >> 0x28);
  cVar27 = cStack_83;
  cStack_82 = (char)((ulong)uVar7 >> 0x30);
  cVar29 = cStack_82;
  cStack_81 = (char)((ulong)uVar7 >> 0x38);
  cVar31 = cStack_81;
  local_90 = (byte)uVar6;
  bVar9 = local_90;
  uStack_8f = (undefined4)((ulong)uVar6 >> 8);
  uVar11 = uStack_8f;
  cStack_8b = (char)((ulong)uVar6 >> 0x28);
  cVar13 = cStack_8b;
  cStack_8a = (char)((ulong)uVar6 >> 0x30);
  cVar15 = cStack_8a;
  cStack_89 = (char)((ulong)uVar6 >> 0x38);
  cVar17 = cStack_89;
  *(undefined8 *)(pcVar34 + 0x15) = uVar5;
  *(undefined8 *)(pcVar34 + 0xd) = uVar3;
  *(undefined8 *)(pcVar34 + 8) = uVar2;
  *(undefined8 *)pcVar34 = uVar4;
                    /* try { // try from 00cd3dec to 00cd3e0b has its CatchHandler @ 00cd44f0 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01948660;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd3e4c:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd3e4c;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  pcVar34 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_pipeline_transition_version21_003b7d63._21_8_;
  uVar4 = s_pipeline_transition_version21_003b7d63._0_8_;
  uVar2 = CONCAT35(s_pipeline_transition_version21_003b7d63._13_3_,
                   s_pipeline_transition_version21_003b7d63._8_5_);
  uVar3 = CONCAT53(s_pipeline_transition_version21_003b7d63._16_5_,
                   s_pipeline_transition_version21_003b7d63._13_3_);
  local_70 = (undefined **)&local_90;
  cStack_80 = (char)pcVar34;
  cStack_7f = (char)((ulong)pcVar34 >> 8);
  cStack_7e = (char)((ulong)pcVar34 >> 0x10);
  cStack_7d = (char)((ulong)pcVar34 >> 0x18);
  cStack_7c = (char)((ulong)pcVar34 >> 0x20);
  cStack_7b = (char)((ulong)pcVar34 >> 0x28);
  cStack_7a = (char)((ulong)pcVar34 >> 0x30);
  uStack_79 = (undefined1)((ulong)pcVar34 >> 0x38);
  pcVar34[0x1d] = '\0';
  *(undefined8 *)(pcVar34 + 0x15) = uVar5;
  *(undefined8 *)(pcVar34 + 0xd) = uVar3;
  *(undefined8 *)(pcVar34 + 8) = uVar2;
  *(undefined8 *)pcVar34 = uVar4;
                    /* try { // try from 00cd3e98 to 00cd3eb7 has its CatchHandler @ 00cd44ec */
  local_90 = bVar9;
  uStack_8f = uVar11;
  cStack_8b = cVar13;
  cStack_8a = cVar15;
  cStack_89 = cVar17;
  cStack_88 = cVar19;
  uStack_87 = uVar21;
  cStack_85 = cVar23;
  cStack_84 = cVar25;
  cStack_83 = cVar27;
  cStack_82 = cVar29;
  cStack_81 = cVar31;
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_019486e0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd3ef8:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd3ef8;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_7f = 0;
  local_90 = 0x20;
  uStack_87 = (undefined2)s_pipeline_version_00390bcb._8_8_;
  cStack_85 = SUB81(s_pipeline_version_00390bcb._8_8_,2);
  cStack_84 = SUB81(s_pipeline_version_00390bcb._8_8_,3);
  cStack_83 = SUB81(s_pipeline_version_00390bcb._8_8_,4);
  cStack_82 = SUB81(s_pipeline_version_00390bcb._8_8_,5);
  cStack_81 = SUB81(s_pipeline_version_00390bcb._8_8_,6);
  cStack_80 = SUB81(s_pipeline_version_00390bcb._8_8_,7);
  uStack_8f = (undefined4)s_pipeline_version_00390bcb._0_8_;
  cStack_8b = SUB81(s_pipeline_version_00390bcb._0_8_,4);
  cStack_8a = SUB81(s_pipeline_version_00390bcb._0_8_,5);
  cStack_89 = SUB81(s_pipeline_version_00390bcb._0_8_,6);
  cStack_88 = SUB81(s_pipeline_version_00390bcb._0_8_,7);
                    /* try { // try from 00cd3f30 to 00cd3f4f has its CatchHandler @ 00cd44e8 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01948760;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd3f90:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd3f90;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_85 = 0;
  local_90 = 0x14;
  uStack_87 = 0x6574;
  uStack_8f = (undefined4)s_camera_frame_rate_0039f649._7_8_;
  cStack_8b = SUB81(s_camera_frame_rate_0039f649._7_8_,4);
  cStack_8a = SUB81(s_camera_frame_rate_0039f649._7_8_,5);
  cStack_89 = SUB81(s_camera_frame_rate_0039f649._7_8_,6);
  cStack_88 = SUB81(s_camera_frame_rate_0039f649._7_8_,7);
                    /* try { // try from 00cd3fd0 to 00cd3fef has its CatchHandler @ 00cd44e4 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_019487e0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd4030:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd4030;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_82 = 0;
  local_90 = 0x1a;
  uStack_8f = (undefined4)s_is_hand_valid_003a73c8._0_5_;
  cStack_8b = SUB51(s_is_hand_valid_003a73c8._0_5_,4);
  cStack_8a = (char)s_is_hand_valid_003a73c8._5_3_;
  cStack_89 = SUB31(s_is_hand_valid_003a73c8._5_3_,1);
  cStack_88 = SUB31(s_is_hand_valid_003a73c8._5_3_,2);
  uStack_87 = (undefined2)s_is_hand_valid_003a73c8._8_5_;
  cStack_85 = SUB51(s_is_hand_valid_003a73c8._8_5_,2);
  cStack_84 = SUB51(s_is_hand_valid_003a73c8._8_5_,3);
  cStack_83 = SUB51(s_is_hand_valid_003a73c8._8_5_,4);
                    /* try { // try from 00cd4070 to 00cd408f has its CatchHandler @ 00cd44e0 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01948860;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd40d0:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd40d0;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_7f = 0;
  local_90 = 0x20;
  uStack_87 = (undefined2)s_is_frame_dropped_003a8e36._8_8_;
  cStack_85 = SUB81(s_is_frame_dropped_003a8e36._8_8_,2);
  cStack_84 = SUB81(s_is_frame_dropped_003a8e36._8_8_,3);
  cStack_83 = SUB81(s_is_frame_dropped_003a8e36._8_8_,4);
  cStack_82 = SUB81(s_is_frame_dropped_003a8e36._8_8_,5);
  cStack_81 = SUB81(s_is_frame_dropped_003a8e36._8_8_,6);
  cStack_80 = SUB81(s_is_frame_dropped_003a8e36._8_8_,7);
  uStack_8f = (undefined4)s_is_frame_dropped_003a8e36._0_8_;
  cStack_8b = SUB81(s_is_frame_dropped_003a8e36._0_8_,4);
  cStack_8a = SUB81(s_is_frame_dropped_003a8e36._0_8_,5);
  cStack_89 = SUB81(s_is_frame_dropped_003a8e36._0_8_,6);
  cStack_88 = SUB81(s_is_frame_dropped_003a8e36._0_8_,7);
                    /* try { // try from 00cd4108 to 00cd4127 has its CatchHandler @ 00cd44dc */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_019488e0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd4168:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd4168;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  local_90 = 0x22;
  cStack_7f = 0x79;
  cStack_7e = 0;
  uStack_87 = (undefined2)s_pose_pred_latency_00370742._8_8_;
  cStack_85 = SUB81(s_pose_pred_latency_00370742._8_8_,2);
  cStack_84 = SUB81(s_pose_pred_latency_00370742._8_8_,3);
  cStack_83 = SUB81(s_pose_pred_latency_00370742._8_8_,4);
  cStack_82 = SUB81(s_pose_pred_latency_00370742._8_8_,5);
  cStack_81 = SUB81(s_pose_pred_latency_00370742._8_8_,6);
  cStack_80 = SUB81(s_pose_pred_latency_00370742._8_8_,7);
  uStack_8f = (undefined4)s_pose_pred_latency_00370742._0_8_;
  cStack_8b = SUB81(s_pose_pred_latency_00370742._0_8_,4);
  cStack_8a = SUB81(s_pose_pred_latency_00370742._0_8_,5);
  cStack_89 = SUB81(s_pose_pred_latency_00370742._0_8_,6);
  cStack_88 = SUB81(s_pose_pred_latency_00370742._0_8_,7);
                    /* try { // try from 00cd41a4 to 00cd41c3 has its CatchHandler @ 00cd44d8 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01948960;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd4204:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd4204;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  uStack_79 = 0;
  local_90 = 0x2c;
  uStack_87 = (undefined2)s_pose_skel_pred_latency_0037072b._8_6_;
  cStack_85 = SUB61(s_pose_skel_pred_latency_0037072b._8_6_,2);
  cStack_84 = SUB61(s_pose_skel_pred_latency_0037072b._8_6_,3);
  cStack_83 = SUB61(s_pose_skel_pred_latency_0037072b._8_6_,4);
  cStack_82 = SUB61(s_pose_skel_pred_latency_0037072b._8_6_,5);
  uStack_8f = (undefined4)s_pose_skel_pred_latency_0037072b._0_8_;
  cStack_8b = SUB81(s_pose_skel_pred_latency_0037072b._0_8_,4);
  cStack_8a = SUB81(s_pose_skel_pred_latency_0037072b._0_8_,5);
  cStack_89 = SUB81(s_pose_skel_pred_latency_0037072b._0_8_,6);
  cStack_88 = SUB81(s_pose_skel_pred_latency_0037072b._0_8_,7);
  cStack_81 = (char)s_pose_skel_pred_latency_0037072b._14_2_;
  cStack_80 = SUB21(s_pose_skel_pred_latency_0037072b._14_2_,1);
  cStack_7f = (char)s_pose_skel_pred_latency_0037072b._16_6_;
  cStack_7e = SUB61(s_pose_skel_pred_latency_0037072b._16_6_,1);
  cStack_7d = SUB61(s_pose_skel_pred_latency_0037072b._16_6_,2);
  cStack_7c = SUB61(s_pose_skel_pred_latency_0037072b._16_6_,3);
  cStack_7b = SUB61(s_pose_skel_pred_latency_0037072b._16_6_,4);
  cStack_7a = SUB61(s_pose_skel_pred_latency_0037072b._16_6_,5);
                    /* try { // try from 00cd4244 to 00cd4263 has its CatchHandler @ 00cd44d4 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_019489e0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd42a4:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd42a4;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_7f = 0;
  local_90 = 0x20;
  uStack_87 = (undefined2)s_resample_latency_0037071a._8_8_;
  cStack_85 = SUB81(s_resample_latency_0037071a._8_8_,2);
  cStack_84 = SUB81(s_resample_latency_0037071a._8_8_,3);
  cStack_83 = SUB81(s_resample_latency_0037071a._8_8_,4);
  cStack_82 = SUB81(s_resample_latency_0037071a._8_8_,5);
  cStack_81 = SUB81(s_resample_latency_0037071a._8_8_,6);
  cStack_80 = SUB81(s_resample_latency_0037071a._8_8_,7);
  uStack_8f = (undefined4)s_resample_latency_0037071a._0_8_;
  cStack_8b = SUB81(s_resample_latency_0037071a._0_8_,4);
  cStack_8a = SUB81(s_resample_latency_0037071a._0_8_,5);
  cStack_89 = SUB81(s_resample_latency_0037071a._0_8_,6);
  cStack_88 = SUB81(s_resample_latency_0037071a._0_8_,7);
                    /* try { // try from 00cd42dc to 00cd42fb has its CatchHandler @ 00cd44d0 */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01948a60;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd433c:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd433c;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  pcVar34 = (char *)FUN_0068b3fc(0x20);
  uVar7 = _UNK_00413798;
  uVar6 = _DAT_00413790;
  uVar5 = s_invalid_pose_emm_inpaint_count_00374bff._22_8_;
  uVar4 = s_invalid_pose_emm_inpaint_count_00374bff._0_8_;
  uVar3 = CONCAT62(s_invalid_pose_emm_inpaint_count_00374bff._16_6_,
                   s_invalid_pose_emm_inpaint_count_00374bff._14_2_);
  uVar2 = CONCAT26(s_invalid_pose_emm_inpaint_count_00374bff._14_2_,
                   s_invalid_pose_emm_inpaint_count_00374bff._8_6_);
  local_70 = (undefined **)&local_90;
  cStack_80 = (char)pcVar34;
  cStack_7f = (char)((ulong)pcVar34 >> 8);
  cStack_7e = (char)((ulong)pcVar34 >> 0x10);
  cStack_7d = (char)((ulong)pcVar34 >> 0x18);
  cStack_7c = (char)((ulong)pcVar34 >> 0x20);
  cStack_7b = (char)((ulong)pcVar34 >> 0x28);
  cStack_7a = (char)((ulong)pcVar34 >> 0x30);
  uStack_79 = (undefined1)((ulong)pcVar34 >> 0x38);
  pcVar34[0x1e] = '\0';
  cStack_88 = (char)uVar7;
  uStack_87 = (undefined2)((ulong)uVar7 >> 8);
  cStack_85 = (char)((ulong)uVar7 >> 0x18);
  cStack_84 = (char)((ulong)uVar7 >> 0x20);
  cStack_83 = (char)((ulong)uVar7 >> 0x28);
  cStack_82 = (char)((ulong)uVar7 >> 0x30);
  cStack_81 = (char)((ulong)uVar7 >> 0x38);
  local_90 = (byte)uVar6;
  uStack_8f = (undefined4)((ulong)uVar6 >> 8);
  cStack_8b = (char)((ulong)uVar6 >> 0x28);
  cStack_8a = (char)((ulong)uVar6 >> 0x30);
  cStack_89 = (char)((ulong)uVar6 >> 0x38);
  *(undefined8 *)(pcVar34 + 0x16) = uVar5;
  *(undefined8 *)(pcVar34 + 0xe) = uVar3;
  *(undefined8 *)(pcVar34 + 8) = uVar2;
  *(undefined8 *)pcVar34 = uVar4;
                    /* try { // try from 00cd438c to 00cd43ab has its CatchHandler @ 00cd44cc */
  lVar33 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01948ae0;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar33 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
LAB_00cd43ec:
    (*pcVar36)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar36 = (code *)(*local_50)[5];
    goto LAB_00cd43ec;
  }
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  local_70 = (undefined **)&local_90;
  cStack_7d = 0;
  local_90 = 0x24;
  cStack_7f = 0x6e;
  cStack_7e = 0x74;
  uStack_87 = (undefined2)s_invalid_pose_count_00374e35._8_8_;
  cStack_85 = SUB81(s_invalid_pose_count_00374e35._8_8_,2);
  cStack_84 = SUB81(s_invalid_pose_count_00374e35._8_8_,3);
  cStack_83 = SUB81(s_invalid_pose_count_00374e35._8_8_,4);
  cStack_82 = SUB81(s_invalid_pose_count_00374e35._8_8_,5);
  cStack_81 = SUB81(s_invalid_pose_count_00374e35._8_8_,6);
  cStack_80 = SUB81(s_invalid_pose_count_00374e35._8_8_,7);
  uStack_8f = (undefined4)s_invalid_pose_count_00374e35._0_8_;
  cStack_8b = SUB81(s_invalid_pose_count_00374e35._0_8_,4);
  cStack_8a = SUB81(s_invalid_pose_count_00374e35._0_8_,5);
  cStack_89 = SUB81(s_invalid_pose_count_00374e35._0_8_,6);
  cStack_88 = SUB81(s_invalid_pose_count_00374e35._0_8_,7);
                    /* try { // try from 00cd442c to 00cd444b has its CatchHandler @ 00cd44c8 */
  lVar35 = FUN_00cd9f20(lVar35,&local_90,&DAT_0045ec6f,&local_70,auStack_78);
  local_70 = &PTR_FUN_01948b60;
  local_68 = (undefined1 *)param_1;
  local_50 = &local_70;
  FUN_00cc8488(&local_70,lVar35 + 0x30);
  if (&local_70 == local_50) {
    pcVar36 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_00cd4490;
    pcVar36 = (code *)(*local_50)[5];
  }
  (*pcVar36)();
LAB_00cd4490:
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,
                          CONCAT16(cStack_7a,
                                   CONCAT15(cStack_7b,
                                            CONCAT14(cStack_7c,
                                                     CONCAT13(cStack_7d,
                                                              CONCAT12(cStack_7e,
                                                                       CONCAT11(cStack_7f,cStack_80)
                                                                      )))))));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


