// module-constellation part 19 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00c9f708  FUN_00c9f708  [none]
//   00c9fafc  FUN_00c9fafc  [none]
//   00c9fc2c  FUN_00c9fc2c  [none]
//   00c9fe74  FUN_00c9fe74  [none]
//   00ca05e4  FUN_00ca05e4  [none]
//   00ca06c4  FUN_00ca06c4  [none]
//   00ca07d0  FUN_00ca07d0  [none]
//   00ca08ec  FUN_00ca08ec  [none]
//   00ca0a2c  FUN_00ca0a2c  [none]
//   00ca0b2c  FUN_00ca0b2c  [none]
//   00ca0ca4  FUN_00ca0ca4  [none]
//   00ca1044  FUN_00ca1044  [none]
//   00ca1230  FUN_00ca1230  [none]
//   00ca1380  FUN_00ca1380  [none]
//   00ca14f0  FUN_00ca14f0  [none]
//   00ca1520  FUN_00ca1520  [none]
//   00ca153c  FUN_00ca153c  [none]
//   00ca1544  FUN_00ca1544  [none]
//   00ca158c  FUN_00ca158c  [none]
//   00ca1598  FUN_00ca1598  [none]
//   00ca16b8  FUN_00ca16b8  [none]
//   00ca1904  FUN_00ca1904  [none]
//   00ca1af8  FUN_00ca1af8  [none]
//   00ca1d5c  FUN_00ca1d5c  [none]
//   00ca1e48  FUN_00ca1e48  [none]
//   00ca2040  FUN_00ca2040  [none]
//   00ca2184  FUN_00ca2184  [none]
//   00ca23a8  FUN_00ca23a8  [none]
//   00ca2558  FUN_00ca2558  [none]
//   00ca26d4  FUN_00ca26d4  [none]
//   00ca3330  FUN_00ca3330  [none]
//   00ca3628  FUN_00ca3628  [none]
//   00ca39e8  FUN_00ca39e8  [none]
//   00ca3c90  FUN_00ca3c90  [none]
//   00ca3f38  FUN_00ca3f38  [none]
//   00ca41e0  FUN_00ca41e0  [none]
//   00ca4218  FUN_00ca4218  [none]
//   00ca423c  FUN_00ca423c  [none]
//   00ca4284  FUN_00ca4284  [none]
//   00ca4290  FUN_00ca4290  [none]
//   00ca42c8  FUN_00ca42c8  [none]
//   00ca42ec  FUN_00ca42ec  [none]
//   00ca4334  FUN_00ca4334  [none]
//   00ca4340  FUN_00ca4340  [none]
//   00ca4648  FUN_00ca4648  [none]
//   00ca47f8  FUN_00ca47f8  [none]
//   00ca4830  FUN_00ca4830  [none]
//   00ca4854  FUN_00ca4854  [none]
//   00ca4864  FUN_00ca4864  [none]
//   00ca48ac  FUN_00ca48ac  [none]
//   00ca48b8  FUN_00ca48b8  [none]
//   00ca48f0  FUN_00ca48f0  [none]
//   00ca4914  FUN_00ca4914  [none]
//   00ca4924  FUN_00ca4924  [none]
//   00ca496c  FUN_00ca496c  [none]
//   00ca4978  FUN_00ca4978  [none]
//   00ca4d5c  FUN_00ca4d5c  [none]
//   00ca4f78  FUN_00ca4f78  [none]
//   00ca4fb0  FUN_00ca4fb0  [none]
//   00ca4fd4  FUN_00ca4fd4  [none]
//   00ca4fe4  FUN_00ca4fe4  [none]
//   00ca502c  FUN_00ca502c  [none]
//   00ca5038  FUN_00ca5038  [none]
//   00ca5070  FUN_00ca5070  [none]
//   00ca5094  FUN_00ca5094  [none]
//   00ca50a4  FUN_00ca50a4  [none]
//   00ca50ec  FUN_00ca50ec  [none]
//   00ca50f8  FUN_00ca50f8  [none]
//   00ca5368  FUN_00ca5368  [none]
//   00ca53a0  FUN_00ca53a0  [none]
//   00ca53c4  FUN_00ca53c4  [none]
//   00ca53d4  FUN_00ca53d4  [none]
//   00ca541c  FUN_00ca541c  [none]
//   00ca5428  FUN_00ca5428  [none]
//   00ca5460  FUN_00ca5460  [none]
//   00ca5484  FUN_00ca5484  [none]
//   00ca55e8  FUN_00ca55e8  [none]
//   00ca5630  FUN_00ca5630  [none]
//   00ca563c  FUN_00ca563c  [none]
//   00ca58d8  FUN_00ca58d8  [none]
//   00ca5908  FUN_00ca5908  [none]
//   00ca5924  FUN_00ca5924  [none]
//   00ca5a40  FUN_00ca5a40  [none]
//   00ca5a88  FUN_00ca5a88  [none]
//   00ca5a94  FUN_00ca5a94  [none]
//   00ca5ba0  FUN_00ca5ba0  [none]
//   00ce9378  FUN_00ce9378  [none]
//   00ce9510  FUN_00ce9510  [none]
//   00ce97a4  FUN_00ce97a4  [none]
//   00ce98a8  FUN_00ce98a8  [none]

// ==== 00c9f708  FUN_00c9f708  size=1012

void FUN_00c9f708(long param_1,long param_2,ulong param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  void *pvVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  int iVar12;
  undefined4 *puVar13;
  ulong local_c8;
  long local_c0;
  long *local_b8;
  long **local_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  long *local_50;
  undefined1 auStack_48 [8];
  
  plVar9 = *(long **)(param_1 + 0x10);
  local_c8 = param_3;
  local_c0 = param_2;
  if (plVar9 < *(long **)(param_1 + 0x18)) {
    *plVar9 = param_2;
    plVar9[1] = param_3;
    plVar9[2] = 0;
    plVar9[3] = param_2;
    lVar6 = *(long *)(param_2 + 0x98);
    plVar9[5] = 0;
    *(undefined4 *)(plVar9 + 6) = 0;
    plVar9[7] = param_2;
    plVar9[4] = lVar6;
    lVar6 = *(long *)(param_2 + 0xa0);
    plVar9[9] = 0;
    *(undefined4 *)(plVar9 + 10) = 0;
    plVar9[0xb] = param_2;
    plVar9[0xc] = 0;
    plVar9[0x10] = 0;
    plVar9[8] = lVar6;
    *(long **)(param_1 + 0x10) = plVar9 + 0x14;
  }
  else {
    FUN_00c9fafc(param_1 + 8,&local_c0,param_4,&local_c8);
  }
  lVar6 = local_c0;
  FUN_00c9fc2c(param_4,*(undefined8 *)(local_c0 + 0xa0));
  local_b8 = *(long **)(lVar6 + 0x98);
  lVar6 = FUN_0075212c(param_4 + 0x110,&local_b8);
  if (lVar6 != 0) goto LAB_00c9fa1c;
  local_50 = local_b8;
  puVar3 = *(undefined8 **)(param_4 + 0xb8);
  if (puVar3 < *(undefined8 **)(param_4 + 0xc0)) {
    *puVar3 = local_b8;
    *(undefined8 **)(param_4 + 0xb8) = puVar3 + 1;
    if ((char)local_b8[0xc] != '\0') goto LAB_00c9f7e0;
LAB_00c9f890:
    iVar12 = *(int *)(param_4 + 0x148);
    *(int *)(param_4 + 0x148) = iVar12 + 1;
  }
  else {
    pvVar4 = *(void **)(param_4 + 0xb0);
    sVar5 = (long)puVar3 - (long)pvVar4;
    lVar6 = (long)sVar5 >> 3;
    uVar1 = lVar6 + 1;
    if (uVar1 >> 0x3d != 0) goto LAB_00c9faf8;
    lVar7 = (long)*(undefined8 **)(param_4 + 0xc0) - (long)pvVar4;
    uVar8 = lVar7 >> 2;
    if (uVar1 <= uVar8) {
      uVar1 = uVar8;
    }
    if (0xffffffffffffffe < (ulong)(lVar7 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
      lVar7 = lVar6;
    }
    else {
      lVar2 = FUN_009b1504(*(undefined8 *)(param_4 + 200),uVar1 << 3,8);
      pvVar4 = *(void **)(param_4 + 0xb0);
      sVar5 = *(long *)(param_4 + 0xb8) - (long)pvVar4;
      lVar7 = (long)sVar5 >> 3;
    }
    puVar3 = (undefined8 *)(lVar2 + lVar6 * 8);
    *puVar3 = local_50;
    if (0 < (long)sVar5) {
      memcpy(puVar3 + -lVar7,pvVar4,sVar5);
    }
    *(undefined8 **)(param_4 + 0xb0) = puVar3 + -lVar7;
    *(undefined8 **)(param_4 + 0xb8) = puVar3 + 1;
    *(ulong *)(param_4 + 0xc0) = lVar2 + uVar1 * 8;
    if ((char)local_50[0xc] == '\0') goto LAB_00c9f890;
LAB_00c9f7e0:
    iVar12 = -1;
  }
  lStack_a8 = local_50[1];
  local_b0 = (long **)*local_50;
  lStack_98 = local_50[3];
  lStack_a0 = local_50[2];
  lStack_68 = local_50[9];
  local_70 = local_50[8];
  lStack_58 = local_50[0xb];
  lStack_60 = local_50[10];
  lStack_88 = local_50[5];
  local_90 = local_50[4];
  lStack_78 = local_50[7];
  lStack_80 = local_50[6];
  puVar13 = *(undefined4 **)(param_4 + 0xd8);
  if (puVar13 < *(undefined4 **)(param_4 + 0xe0)) {
    *puVar13 = 0xffffffff;
    puVar13[1] = iVar12;
    *(long *)(puVar13 + 8) = lStack_98;
    *(long *)(puVar13 + 6) = lStack_a0;
    *(long *)(puVar13 + 4) = lStack_a8;
    *(long ***)(puVar13 + 2) = local_b0;
    *(long *)(puVar13 + 0x18) = lStack_58;
    *(long *)(puVar13 + 0x16) = lStack_60;
    *(long *)(puVar13 + 0x14) = lStack_68;
    *(long *)(puVar13 + 0x12) = local_70;
    *(long *)(puVar13 + 0x10) = lStack_78;
    *(long *)(puVar13 + 0xe) = lStack_80;
    *(long *)(puVar13 + 0xc) = lStack_88;
    *(long *)(puVar13 + 10) = local_90;
    *(undefined4 **)(param_4 + 0xd8) = puVar13 + 0x1a;
  }
  else {
    pvVar4 = *(void **)(param_4 + 0xd0);
    sVar5 = (long)puVar13 - (long)pvVar4;
    lVar6 = (long)sVar5 >> 3;
    uVar1 = lVar6 * 0x4ec4ec4ec4ec4ec5 + 1;
    if (0x276276276276276 < uVar1) {
LAB_00c9faf8:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar7 = (long)*(undefined4 **)(param_4 + 0xe0) - (long)pvVar4 >> 3;
    uVar8 = lVar7 * -0x6276276276276276;
    if (uVar1 <= uVar8) {
      uVar1 = uVar8;
    }
    if (0x13b13b13b13b13a < (ulong)(lVar7 * 0x4ec4ec4ec4ec4ec5)) {
      uVar1 = 0x276276276276276;
    }
    if (uVar1 == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = FUN_009b1504(*(undefined8 *)(param_4 + 0xe8),uVar1 * 0x68,8);
      pvVar4 = *(void **)(param_4 + 0xd0);
      sVar5 = *(long *)(param_4 + 0xd8) - (long)pvVar4;
    }
    puVar13 = (undefined4 *)(lVar7 + lVar6 * 8);
    *puVar13 = 0xffffffff;
    puVar13[1] = iVar12;
    *(long *)(puVar13 + 8) = lStack_98;
    *(long *)(puVar13 + 6) = lStack_a0;
    *(long *)(puVar13 + 4) = lStack_a8;
    *(long ***)(puVar13 + 2) = local_b0;
    *(long *)(puVar13 + 0x18) = lStack_58;
    *(long *)(puVar13 + 0x16) = lStack_60;
    *(long *)(puVar13 + 0x14) = lStack_68;
    *(long *)(puVar13 + 0x12) = local_70;
    *(long *)(puVar13 + 0x10) = lStack_78;
    *(long *)(puVar13 + 0xe) = lStack_80;
    *(long *)(puVar13 + 0xc) = lStack_88;
    *(long *)(puVar13 + 10) = local_90;
    if (0 < (long)sVar5) {
      memcpy((void *)((long)puVar13 - sVar5),pvVar4,sVar5);
    }
    *(void **)(param_4 + 0xd0) = (void *)((long)puVar13 - sVar5);
    *(undefined4 **)(param_4 + 0xd8) = puVar13 + 0x1a;
    *(ulong *)(param_4 + 0xe0) = lVar7 + uVar1 * 0x68;
  }
  local_b0 = &local_50;
  lVar6 = FUN_009bbd04(param_4 + 0x110,&local_50,"",&local_b0,auStack_48);
  *(undefined4 *)(lVar6 + 0x18) = 0xfffffffe;
LAB_00c9fa1c:
  if (local_c8 != 0) {
    plVar9 = (long *)(param_1 + 0x30);
    plVar10 = (long *)*plVar9;
    plVar11 = plVar9;
    if (plVar10 != (long *)0x0) {
      plVar9 = (long *)(param_1 + 0x30);
      do {
        while (plVar11 = plVar10, local_c8 < (ulong)plVar11[4]) {
          plVar9 = plVar11;
          plVar10 = (long *)*plVar11;
          if ((long *)*plVar11 == (long *)0x0) {
            lVar6 = *plVar11;
            goto joined_r0x00c9fac0;
          }
        }
        if (local_c8 <= (ulong)plVar11[4]) break;
        plVar9 = plVar11 + 1;
        plVar10 = (long *)*plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
    }
    lVar6 = *plVar9;
joined_r0x00c9fac0:
    if (lVar6 == 0) {
      puVar3 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x38),0x28,8);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = plVar11;
      puVar3[4] = local_c8;
      *plVar9 = (long)puVar3;
      if (**(long **)(param_1 + 0x28) != 0) {
        *(long *)(param_1 + 0x28) = **(long **)(param_1 + 0x28);
        puVar3 = (undefined8 *)*plVar9;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x30),puVar3);
      *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
    }
  }
  return;
}


// ==== 00c9fafc  FUN_00c9fafc  size=304

void FUN_00c9fafc(long *param_1,long *param_2,undefined8 param_3,long *param_4)

{
  ulong uVar1;
  size_t __n;
  void *__src;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  lVar3 = (long)__n >> 5;
  uVar1 = lVar3 * -0x3333333333333333 + 1;
  if (uVar1 < 0x19999999999999a) {
    lVar5 = param_1[2] - (long)__src >> 5;
    uVar6 = lVar5 * -0x6666666666666666;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0xcccccccccccccb < (ulong)(lVar5 * -0x3333333333333333)) {
      uVar1 = 0x199999999999999;
    }
    if (uVar1 == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = FUN_009b1504(param_1[3],uVar1 * 0xa0,8);
      __src = (void *)*param_1;
      __n = param_1[1] - (long)__src;
    }
    lVar2 = *param_2;
    lVar4 = *param_4;
    plVar7 = (long *)(lVar5 + lVar3 * 0x20);
    plVar7[2] = 0;
    plVar7[3] = lVar2;
    *plVar7 = lVar2;
    plVar7[1] = lVar4;
    lVar3 = *(long *)(lVar2 + 0x98);
    plVar7[5] = 0;
    *(undefined4 *)(plVar7 + 6) = 0;
    plVar7[7] = lVar2;
    plVar7[4] = lVar3;
    lVar3 = *(long *)(lVar2 + 0xa0);
    plVar7[9] = 0;
    *(undefined4 *)(plVar7 + 10) = 0;
    plVar7[0xb] = lVar2;
    plVar7[0xc] = 0;
    plVar7[0x10] = 0;
    plVar7[8] = lVar3;
    if (0 < (long)__n) {
      memcpy((void *)((long)plVar7 - __n),__src,__n);
    }
    *param_1 = (long)((long)plVar7 - __n);
    param_1[1] = (long)(plVar7 + 0x14);
    param_1[2] = lVar5 + uVar1 * 0xa0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00c9fc2c  FUN_00c9fc2c  size=584

void FUN_00c9fc2c(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  size_t sVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  undefined8 *local_68;
  undefined8 **local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined1 auStack_38 [8];
  
  local_68 = param_2;
  lVar4 = FUN_0075212c(param_1 + 0x68,&local_68);
  if (lVar4 != 0) {
    return;
  }
  local_48 = local_68;
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  if (puVar2 < *(undefined8 **)(param_1 + 0x18)) {
    *puVar2 = local_68;
    *(undefined8 **)(param_1 + 0x10) = puVar2 + 1;
    if (*(char *)(local_68 + 3) == '\0') goto LAB_00c9fd34;
LAB_00c9fc84:
    iVar10 = -1;
  }
  else {
    pvVar6 = *(void **)(param_1 + 8);
    sVar7 = (long)puVar2 - (long)pvVar6;
    lVar4 = (long)sVar7 >> 3;
    uVar1 = lVar4 + 1;
    if (uVar1 >> 0x3d != 0) goto LAB_00c9fe70;
    lVar8 = (long)*(undefined8 **)(param_1 + 0x18) - (long)pvVar6;
    uVar9 = lVar8 >> 2;
    if (uVar1 <= uVar9) {
      uVar1 = uVar9;
    }
    if (0xffffffffffffffe < (ulong)(lVar8 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar5 = 0;
      lVar8 = lVar4;
    }
    else {
      lVar5 = FUN_009b1504(*(undefined8 *)(param_1 + 0x20),uVar1 << 3,8);
      pvVar6 = *(void **)(param_1 + 8);
      sVar7 = *(long *)(param_1 + 0x10) - (long)pvVar6;
      lVar8 = (long)sVar7 >> 3;
    }
    puVar2 = (undefined8 *)(lVar5 + lVar4 * 8);
    *puVar2 = local_48;
    if (0 < (long)sVar7) {
      memcpy(puVar2 + -lVar8,pvVar6,sVar7);
    }
    *(undefined8 **)(param_1 + 8) = puVar2 + -lVar8;
    *(undefined8 **)(param_1 + 0x10) = puVar2 + 1;
    *(ulong *)(param_1 + 0x18) = lVar5 + uVar1 * 8;
    if (*(char *)(local_48 + 3) != '\0') goto LAB_00c9fc84;
LAB_00c9fd34:
    iVar10 = *(int *)(param_1 + 0xa0);
    *(int *)(param_1 + 0xa0) = iVar10 + 1;
  }
  local_50 = local_48[2];
  uStack_58 = local_48[1];
  local_60 = (undefined8 **)*local_48;
  puVar3 = *(undefined4 **)(param_1 + 0x30);
  if (puVar3 < *(undefined4 **)(param_1 + 0x38)) {
    *puVar3 = 0xffffffff;
    puVar3[1] = iVar10;
    *(undefined8 *)(puVar3 + 6) = local_50;
    *(undefined8 *)(puVar3 + 4) = uStack_58;
    *(undefined8 ***)(puVar3 + 2) = local_60;
    *(undefined4 **)(param_1 + 0x30) = puVar3 + 8;
  }
  else {
    pvVar6 = *(void **)(param_1 + 0x28);
    sVar7 = (long)puVar3 - (long)pvVar6;
    lVar4 = (long)sVar7 >> 5;
    uVar1 = lVar4 + 1;
    if (uVar1 >> 0x3b != 0) {
LAB_00c9fe70:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar8 = (long)*(undefined4 **)(param_1 + 0x38) - (long)pvVar6;
    uVar9 = lVar8 >> 4;
    if (uVar1 <= uVar9) {
      uVar1 = uVar9;
    }
    if (0x3fffffffffffffe < (ulong)(lVar8 >> 5)) {
      uVar1 = 0x7ffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar5 = 0;
      lVar8 = lVar4;
    }
    else {
      lVar5 = FUN_009b1504(*(undefined8 *)(param_1 + 0x40),uVar1 << 5,8);
      pvVar6 = *(void **)(param_1 + 0x28);
      sVar7 = *(long *)(param_1 + 0x30) - (long)pvVar6;
      lVar8 = (long)sVar7 >> 5;
    }
    puVar3 = (undefined4 *)(lVar5 + lVar4 * 0x20);
    *puVar3 = 0xffffffff;
    puVar3[1] = iVar10;
    *(undefined8 *)(puVar3 + 6) = local_50;
    *(undefined8 *)(puVar3 + 4) = uStack_58;
    *(undefined8 ***)(puVar3 + 2) = local_60;
    if (0 < (long)sVar7) {
      memcpy(puVar3 + lVar8 * -8,pvVar6,sVar7);
    }
    *(undefined4 **)(param_1 + 0x28) = puVar3 + lVar8 * -8;
    *(undefined4 **)(param_1 + 0x30) = puVar3 + 8;
    *(ulong *)(param_1 + 0x38) = lVar5 + uVar1 * 0x20;
  }
  local_60 = &local_48;
  lVar4 = FUN_009bbd04(param_1 + 0x68,&local_48,"",&local_60,auStack_38);
  *(undefined4 *)(lVar4 + 0x18) = 0xfffffffe;
  return;
}


// ==== 00c9fe74  FUN_00c9fe74  size=1660

void FUN_00c9fe74(long param_1)

{
  long *plVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  void *__s;
  long lVar14;
  ulong __n;
  void *__s_00;
  void *pvVar15;
  char *local_a0;
  long local_98;
  double local_90;
  char local_88;
  double local_80;
  long local_78;
  long local_70;
  int local_64;
  undefined8 local_58;
  
  local_64 = 0;
  FUN_00ca08ec(param_1 + 0x58,&local_64,0);
  if (local_64 < 1) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0xf8);
  iVar4 = *(int *)(param_1 + 0x1a0);
  uVar10 = (ulong)(iVar3 * 3 + iVar4 * 6);
  uVar12 = *(long *)(param_1 + 0x210) - *(long *)(param_1 + 0x208) >> 3;
  if (uVar12 < uVar10) {
    FUN_009bdcfc(param_1 + 0x208,uVar10 - uVar12);
  }
  else if (uVar10 < uVar12) {
    *(ulong *)(param_1 + 0x210) = *(long *)(param_1 + 0x208) + uVar10 * 8;
  }
  *(int *)(param_1 + 0x250) = iVar4;
  *(int *)(param_1 + 0x254) = iVar3;
  *(int *)(param_1 + 600) = iVar4;
  *(int *)(param_1 + 0x25c) = iVar3;
  (**(code **)(**(long **)(param_1 + 0x230) + 0x78))(*(long **)(param_1 + 0x230),iVar4,iVar4);
  if (*(char *)(param_1 + 0x228) == '\0') {
    (**(code **)(**(long **)(param_1 + 0x238) + 0x78))
              (*(long **)(param_1 + 0x238),*(undefined4 *)(param_1 + 0x250),
               *(undefined4 *)(param_1 + 0x25c));
  }
  (**(code **)(**(long **)(param_1 + 0x240) + 0x78))
            (*(long **)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x254),
             *(undefined4 *)(param_1 + 600));
  (**(code **)(**(long **)(param_1 + 0x248) + 0x78))
            (*(long **)(param_1 + 0x248),*(undefined4 *)(param_1 + 0x254),
             *(undefined4 *)(param_1 + 0x25c));
  local_98 = *(long *)(param_1 + 0x570);
  local_78 = *(long *)(param_1 + 0x50);
  local_90 = 1.0;
  local_a0 = "computing indices";
  local_88 = '\0';
  if (local_98 == 0) {
    local_80 = 0.0;
    local_70 = 0;
LAB_00c9fff0:
    lVar6 = *(long *)(param_1 + 0x1b8);
    lVar8 = *(long *)(param_1 + 0x1c0);
    if (lVar6 != lVar8) {
LAB_00ca0000:
      do {
        local_58 = *(undefined8 *)(lVar6 + 0x20);
                    /* try { // try from 00ca0024 to 00ca006f has its CatchHandler @ 00ca0594 */
        lVar7 = FUN_009bdf20(param_1 + 0x168,&local_58);
        iVar3 = *(int *)(lVar7 + 0x18);
        *(int *)(lVar6 + 0x2c) = iVar3;
        if (-1 < iVar3) {
          *(int *)(lVar6 + 0x30) =
               *(int *)(param_1 + 0x1a4) + (iVar3 - *(int *)(param_1 + 0x1a8)) * 6;
          *(int *)(lVar6 + 0x28) = iVar3 - *(int *)(param_1 + 0x1a8);
        }
        local_58 = *(undefined8 *)(lVar6 + 0x40);
        lVar7 = FUN_009bdf20(param_1 + 0xc0,&local_58);
        iVar3 = *(int *)(lVar7 + 0x18);
        *(int *)(lVar6 + 0x4c) = iVar3;
        if (-1 < iVar3) {
          *(int *)(lVar6 + 0x50) =
               (iVar3 - *(int *)(param_1 + 0x100)) * 3 + *(int *)(param_1 + 0xfc);
          *(int *)(lVar6 + 0x48) = iVar3 - *(int *)(param_1 + 0x100);
        }
        lVar6 = lVar6 + 0xa0;
      } while (lVar8 != lVar6);
    }
  }
  else {
    lVar6 = FUN_018f5418();
    local_80 = (double)lVar6 / 1000000000.0;
    if (local_78 == 0) {
      local_70 = 0;
      lVar6 = *(long *)(param_1 + 0x1b8);
      lVar8 = *(long *)(param_1 + 0x1c0);
      if (lVar6 != lVar8) goto LAB_00ca0000;
    }
    else {
      local_70 = *(long *)(local_78 + 0x10);
      if (local_70 == 0) goto LAB_00c9fff0;
      local_70 = (*(long *)(local_78 + 0x30) - *(long *)(local_78 + 0x18)) +
                 *(long *)(local_78 + 0x20);
      lVar6 = *(long *)(param_1 + 0x1b8);
      lVar8 = *(long *)(param_1 + 0x1c0);
      if (lVar6 != lVar8) goto LAB_00ca0000;
    }
  }
  if ((local_88 == '\0') && (local_98 != 0)) {
    lVar6 = FUN_018f5418();
                    /* try { // try from 00ca00ec to 00ca00f3 has its CatchHandler @ 00ca0544 */
    FUN_009c5bf8(((double)lVar6 / 1000000000.0 - local_80) / local_90,&local_a0);
  }
  local_98 = *(long *)(param_1 + 0x570);
  lVar6 = *(long *)(param_1 + 0x50);
  local_90 = 1.0;
  local_a0 = "binding storage";
  local_88 = '\0';
  if (local_98 == 0) {
    local_80 = 0.0;
    local_70 = 0;
LAB_00ca016c:
    lVar8 = *(long *)(param_1 + 0x1b8);
    lVar7 = *(long *)(param_1 + 0x1c0);
    local_78 = lVar6;
    if (lVar8 == lVar7) goto LAB_00ca0240;
  }
  else {
    lVar8 = FUN_018f5418();
    local_80 = (double)lVar8 / 1000000000.0;
    if (lVar6 == 0) {
      local_70 = 0;
      lVar8 = *(long *)(param_1 + 0x1b8);
      lVar7 = *(long *)(param_1 + 0x1c0);
      local_78 = lVar6;
      if (lVar8 == lVar7) goto LAB_00ca0240;
    }
    else {
      local_70 = *(long *)(lVar6 + 0x10);
      if (local_70 == 0) goto LAB_00ca016c;
      local_70 = (*(long *)(lVar6 + 0x30) - *(long *)(lVar6 + 0x18)) + *(long *)(lVar6 + 0x20);
      lVar8 = *(long *)(param_1 + 0x1b8);
      lVar7 = *(long *)(param_1 + 0x1c0);
      local_78 = lVar6;
      if (lVar8 == lVar7) goto LAB_00ca0240;
    }
  }
  lVar14 = *(long *)(param_1 + 0x208);
  local_78 = lVar6;
  do {
    if (*(char *)(*(long *)(lVar8 + 0x20) + 0x60) == '\0') {
                    /* try { // try from 00ca01b8 to 00ca0217 has its CatchHandler @ 00ca0548 */
      uVar9 = (**(code **)(**(long **)(param_1 + 0x230) + 0xb0))
                        (*(long **)(param_1 + 0x230),*(undefined4 *)(lVar8 + 0x28),
                         *(undefined4 *)(lVar8 + 0x28));
      *(undefined8 *)(lVar8 + 0x88) = uVar9;
      *(long *)(lVar8 + 0x90) = lVar14 + (long)*(int *)(lVar8 + 0x30) * 8;
      if (*(char *)(*(long *)(lVar8 + 0x40) + 0x18) != '\0') goto LAB_00ca01d8;
      uVar9 = (**(code **)(**(long **)(param_1 + 0x240) + 0xb0))
                        (*(long **)(param_1 + 0x240),*(undefined4 *)(lVar8 + 0x48),
                         *(undefined4 *)(lVar8 + 0x28));
      *(undefined8 *)(lVar8 + 0x78) = uVar9;
      cVar5 = *(char *)(*(long *)(lVar8 + 0x40) + 0x18);
    }
    else {
LAB_00ca01d8:
      cVar5 = *(char *)(*(long *)(lVar8 + 0x40) + 0x18);
    }
    if (cVar5 == '\0') {
      uVar9 = (**(code **)(**(long **)(param_1 + 0x248) + 0xb0))
                        (*(long **)(param_1 + 0x248),*(undefined4 *)(lVar8 + 0x48),
                         *(undefined4 *)(lVar8 + 0x48));
      *(undefined8 *)(lVar8 + 0x68) = uVar9;
      *(long *)(lVar8 + 0x70) = lVar14 + (long)*(int *)(lVar8 + 0x50) * 8;
    }
    lVar8 = lVar8 + 0xa0;
  } while (lVar7 != lVar8);
LAB_00ca0240:
  if ((local_88 == '\0') && (local_98 != 0)) {
    lVar6 = FUN_018f5418();
                    /* try { // try from 00ca0278 to 00ca027f has its CatchHandler @ 00ca0540 */
    FUN_009c5bf8(((double)lVar6 / 1000000000.0 - local_80) / local_90,&local_a0);
  }
  if ((*(int **)(param_1 + 0x500) != (int *)0x0) && (1 < **(int **)(param_1 + 0x500))) {
    local_98 = *(long *)(param_1 + 0x570);
    lVar6 = *(long *)(param_1 + 0x50);
    local_90 = 1.0;
    local_a0 = "Creating and binding locks";
    local_88 = '\0';
    if (local_98 == 0) {
      local_80 = 0.0;
      local_70 = 0;
    }
    else {
      lVar8 = FUN_018f5418();
      local_80 = (double)lVar8 / 1000000000.0;
      if (lVar6 == 0) {
        local_70 = 0;
      }
      else {
        local_70 = *(long *)(lVar6 + 0x10);
        if (local_70 != 0) {
          local_70 = (*(long *)(lVar6 + 0x30) - *(long *)(lVar6 + 0x18)) + *(long *)(lVar6 + 0x20);
        }
      }
    }
    __s = *(void **)(param_1 + 0x338);
    pvVar15 = *(void **)(param_1 + 0x330);
    uVar12 = (ulong)local_64;
    plVar1 = (long *)(param_1 + 0x330);
    uVar10 = (long)__s - (long)pvVar15;
    local_78 = lVar6;
    if (uVar10 < uVar12) {
      __n = uVar12 - uVar10;
      if ((ulong)(*(long *)(param_1 + 0x340) - (long)__s) < __n) {
        if (local_64 < 0) {
                    /* try { // try from 00ca04e8 to 00ca04ef has its CatchHandler @ 00ca04f0 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(plVar1);
        }
        uVar11 = *(long *)(param_1 + 0x340) - (long)pvVar15;
        uVar13 = uVar11 * 2;
        uVar2 = uVar12;
        if (uVar12 <= uVar13) {
          uVar2 = uVar13;
        }
        if (0x3ffffffffffffffe < uVar11) {
          uVar2 = 0x7fffffffffffffff;
        }
        if (uVar2 == 0) {
          lVar6 = 0;
        }
        else {
                    /* try { // try from 00ca0364 to 00ca036f has its CatchHandler @ 00ca04f0 */
          lVar6 = FUN_009b1504(*(undefined8 *)(param_1 + 0x348),uVar2,1);
          pvVar15 = *(void **)(param_1 + 0x330);
          __s = *(void **)(param_1 + 0x338);
        }
        __s_00 = (void *)(lVar6 + uVar10);
        memset(__s_00,0,__n);
        if (__s != pvVar15) {
          __s_00 = (void *)((long)pvVar15 + lVar6 + (uVar10 - (long)__s));
          memset(__s_00,0,(long)__s - (long)pvVar15);
        }
        *(void **)(param_1 + 0x330) = __s_00;
        *(ulong *)(param_1 + 0x338) = lVar6 + uVar12;
        *(ulong *)(param_1 + 0x340) = lVar6 + uVar2;
      }
      else {
        pvVar15 = __s;
        if (__n != 0) {
          pvVar15 = (void *)((long)__s + __n);
          memset(__s,0,__n);
        }
        *(void **)(param_1 + 0x338) = pvVar15;
      }
    }
    else if (uVar12 < uVar10) {
      *(ulong *)(param_1 + 0x338) = (long)pvVar15 + uVar12;
    }
    lVar8 = *(long *)(param_1 + 0x1c0);
    for (lVar6 = *(long *)(param_1 + 0x1b8); lVar6 != lVar8; lVar6 = lVar6 + 0xa0) {
      if (-1 < (int)*(uint *)(lVar6 + 0x2c)) {
        *(ulong *)(lVar6 + 0x80) = *plVar1 + (ulong)*(uint *)(lVar6 + 0x2c);
      }
      if (-1 < (int)*(uint *)(lVar6 + 0x4c)) {
        *(ulong *)(lVar6 + 0x60) = *plVar1 + (ulong)*(uint *)(lVar6 + 0x4c);
      }
    }
    if ((local_88 == '\0') && (local_98 != 0)) {
      lVar6 = FUN_018f5418();
                    /* try { // try from 00ca0448 to 00ca044f has its CatchHandler @ 00ca053c */
      FUN_009c5bf8(((double)lVar6 / 1000000000.0 - local_80) / local_90,&local_a0);
    }
  }
  (**(code **)(**(long **)(param_1 + 0x230) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x238) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x240) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x248) + 0x40))();
  return;
}


// ==== 00ca05e4  FUN_00ca05e4  size=224

undefined1  [16] FUN_00ca05e4(long param_1)

{
  long *plVar1;
  ulong uVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  
  (**(code **)(**(long **)(param_1 + 0x230) + 0x70))();
  if (*(char *)(param_1 + 0x228) == '\0') {
    (**(code **)(**(long **)(param_1 + 0x238) + 0x70))();
  }
  (**(code **)(**(long **)(param_1 + 0x240) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x248) + 0x70))();
  uVar2 = *(long *)(param_1 + 0x210) - (long)*(void **)(param_1 + 0x208);
  if (0 < (long)uVar2) {
    uVar2 = uVar2 >> 3;
    memset(*(void **)(param_1 + 0x208),0,(uVar2 - (uVar2 != 0)) * 8 + 8);
  }
  *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)(param_1 + 0x570);
  FUN_00ca0ca4(param_1 + 0x1b0);
  dVar3 = (double)FUN_00ca1044(param_1 + 0x1b0);
  plVar1 = *(long **)(param_1 + 0x4d0);
  if (plVar1 != (long *)0x0) {
    dVar4 = (double)(**(code **)(*plVar1 + 0x10))(plVar1,1);
    dVar3 = dVar3 + dVar4;
  }
  auVar5._0_8_ = dVar3 + 0.0;
  auVar5._8_8_ = 0;
  return auVar5;
}


// ==== 00ca06c4  FUN_00ca06c4  size=268

void FUN_00ca06c4(long param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  
  lVar5 = *(long *)(param_1 + 0xb0);
  lVar4 = *(long *)(param_1 + 0xb8);
  if (lVar4 != lVar5) {
    uVar2 = 0;
    lVar3 = 0x60;
    do {
      puVar6 = *(undefined8 **)(lVar5 + uVar2 * 8);
      if (*(char *)(puVar6 + 0xc) == '\0') {
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0xd0) + lVar3);
        puVar1[-0xb] = *puVar6;
        puVar1[-10] = puVar6[1];
        puVar1[-9] = puVar6[2];
        puVar1[-8] = puVar6[3];
        puVar1[-7] = puVar6[4];
        puVar1[-6] = puVar6[5];
        puVar1[-5] = puVar6[6];
        puVar1[-4] = puVar6[7];
        puVar1[-3] = puVar6[8];
        puVar1[-2] = puVar6[9];
        puVar1[-1] = puVar6[10];
        *puVar1 = puVar6[0xb];
        lVar5 = *(long *)(param_1 + 0xb0);
        lVar4 = *(long *)(param_1 + 0xb8);
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 0x68;
    } while (uVar2 < (ulong)(lVar4 - lVar5 >> 3));
  }
  lVar5 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 != lVar5) {
    lVar3 = 0;
    uVar2 = 0;
    do {
      puVar6 = *(undefined8 **)(lVar5 + uVar2 * 8);
      if (*(char *)(puVar6 + 3) == '\0') {
        lVar5 = *(long *)(param_1 + 0x28) + lVar3;
        *(undefined8 *)(lVar5 + 8) = *puVar6;
        *(undefined8 *)(lVar5 + 0x10) = puVar6[1];
        *(undefined8 *)(lVar5 + 0x18) = puVar6[2];
        lVar5 = *(long *)(param_1 + 8);
        lVar4 = *(long *)(param_1 + 0x10);
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 0x20;
    } while (uVar2 < (ulong)(lVar4 - lVar5 >> 3));
  }
  return;
}


// ==== 00ca07d0  FUN_00ca07d0  size=284

void FUN_00ca07d0(long param_1,long *param_2)

{
  undefined8 *puVar1;
  double *pdVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  double *pdVar6;
  ulong uVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  lVar5 = *(long *)(param_1 + 0xb0);
  lVar4 = *(long *)(param_1 + 0xb8);
  if (lVar4 != lVar5) {
    uVar7 = 0;
    lVar8 = 4;
    do {
      lVar3 = *(long *)(lVar5 + uVar7 * 8);
      if (*(char *)(lVar3 + 0x60) == '\0') {
        puVar1 = (undefined8 *)
                 (*param_2 +
                 (long)(*(int *)(param_1 + 0x14c) + *(int *)(*(long *)(param_1 + 0xd0) + lVar8) * 6)
                 * 8);
        uStack_48 = puVar1[3];
        local_50 = puVar1[2];
        uStack_38 = puVar1[5];
        uStack_40 = puVar1[4];
        uStack_58 = puVar1[1];
        local_60 = *puVar1;
        FUN_00ca1d5c(lVar3,&local_60);
        lVar5 = *(long *)(param_1 + 0xb0);
        lVar4 = *(long *)(param_1 + 0xb8);
      }
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 0x68;
    } while (uVar7 < (ulong)(lVar4 - lVar5 >> 3));
  }
  lVar5 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 != lVar5) {
    uVar7 = 0;
    lVar8 = 4;
    do {
      pdVar6 = *(double **)(lVar5 + uVar7 * 8);
      if (*(char *)(pdVar6 + 3) == '\0') {
        pdVar2 = (double *)
                 (*param_2 +
                 (long)(*(int *)(*(long *)(param_1 + 0x28) + lVar8) * 3 + *(int *)(param_1 + 0xa4))
                 * 8);
        dVar9 = *pdVar2;
        dVar10 = pdVar2[2];
        pdVar6[1] = pdVar2[1] + pdVar6[1];
        *pdVar6 = dVar9 + *pdVar6;
        pdVar6[2] = dVar10 + pdVar6[2];
        lVar5 = *(long *)(param_1 + 8);
        lVar4 = *(long *)(param_1 + 0x10);
      }
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 0x20;
    } while (uVar7 < (ulong)(lVar4 - lVar5 >> 3));
  }
  return;
}


// ==== 00ca08ec  FUN_00ca08ec  size=320

void FUN_00ca08ec(long param_1,int *param_2,int param_3)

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
        lVar2 = FUN_009bbd04(param_1 + 0x110,&local_70,"",&local_58,auStack_68);
        *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar2 + lVar4) = *param_2;
        iVar1 = *param_2;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x110,&local_70,"",&local_58,auStack_68);
        *(int *)(lVar2 + 0x18) = iVar1;
        *param_2 = *param_2 + 1;
      }
      lVar2 = *(long *)(param_1 + 0xd0);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x68;
      uVar3 = (*(long *)(param_1 + 0xd8) - lVar2 >> 3) * 0x4ec4ec4ec4ec4ec5;
    } while (uVar5 <= uVar3 && uVar3 - uVar5 != 0);
    param_3 = *(int *)(param_1 + 0x14c);
  }
  FUN_00ca0a2c(param_1,param_2,param_3 + *(int *)(param_1 + 0x148) * 6);
  return;
}


// ==== 00ca0a2c  FUN_00ca0a2c  size=256

void FUN_00ca0a2c(long param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 local_68;
  undefined1 auStack_60 [8];
  undefined8 *local_58;
  
  lVar2 = *(long *)(param_1 + 0x28);
  iVar1 = *param_2;
  *(undefined4 *)(param_1 + 0xa4) = param_3;
  *(int *)(param_1 + 0xa8) = iVar1;
  if (*(long *)(param_1 + 0x30) != lVar2) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      local_68 = *(undefined8 *)(*(long *)(param_1 + 8) + uVar4 * 8);
      local_58 = &local_68;
      if (*(int *)(lVar2 + lVar3 + 4) < 0) {
        *(undefined4 *)(lVar2 + lVar3) = 0xffffffff;
        lVar2 = FUN_009bbd04(param_1 + 0x68,&local_68,"",&local_58,auStack_60);
        *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar2 + lVar3) = *param_2;
        iVar1 = *param_2;
        lVar2 = FUN_009bbd04(param_1 + 0x68,&local_68,"",&local_58,auStack_60);
        *(int *)(lVar2 + 0x18) = iVar1;
        *param_2 = *param_2 + 1;
      }
      lVar2 = *(long *)(param_1 + 0x28);
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x20;
    } while (uVar4 < (ulong)(*(long *)(param_1 + 0x30) - lVar2 >> 5));
  }
  return;
}


// ==== 00ca0b2c  FUN_00ca0b2c  size=376

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double FUN_00ca0b2c(long param_1)

{
  long *plVar1;
  ulong uVar2;
  char *pcVar3;
  double *pdVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double adStack_b0 [2];
  undefined8 local_a0 [2];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_78 [2];
  undefined8 local_68;
  double *local_58 [2];
  undefined1 *local_48 [5];
  
  local_48[0] = (undefined1 *)&local_d0;
  plVar1 = *(long **)(param_1 + 0x18);
  if (plVar1 == (long *)0x0) {
    pcVar3 = "cameraIntrinsics != nullptr";
  }
  else {
    pdVar4 = *(double **)(param_1 + 0x98);
    if (pdVar4 == (double *)0x0) {
      pcVar3 = "worldFromObject != nullptr";
    }
    else {
      pdVar5 = *(double **)(param_1 + 0xa0);
      if (pdVar5 != (double *)0x0) {
        dVar8 = *pdVar5;
        dVar9 = pdVar5[1];
        dVar10 = pdVar5[2];
        dVar6 = pdVar4[1] * dVar9 + dVar8 * *pdVar4 + dVar10 * pdVar4[2] + pdVar4[9];
        dVar7 = dVar9 * pdVar4[4] + pdVar4[3] * dVar8 + pdVar4[5] * dVar10 + pdVar4[10];
        dVar8 = dVar9 * pdVar4[7] + pdVar4[6] * dVar8 + pdVar4[8] * dVar10 + pdVar4[0xb];
        local_68 = 2;
        local_d0 = dVar7 * *(double *)(param_1 + 0x30) + *(double *)(param_1 + 0x28) * dVar6 +
                   *(double *)(param_1 + 0x38) * dVar8 + *(double *)(param_1 + 0x70);
        dStack_c8 = dVar7 * *(double *)(param_1 + 0x48) + *(double *)(param_1 + 0x40) * dVar6 +
                    *(double *)(param_1 + 0x50) * dVar8 + *(double *)(param_1 + 0x78);
        local_c0 = dVar7 * *(double *)(param_1 + 0x60) + *(double *)(param_1 + 0x58) * dVar6 +
                   *(double *)(param_1 + 0x68) * dVar8 + *(double *)(param_1 + 0x80);
        local_a0[0] = 0;
        local_78[0] = 0;
        uStack_88 = _UNK_00412ae8;
        local_90 = _DAT_00412ae0;
        local_58[0] = adStack_b0;
        uVar2 = (**(code **)(*plVar1 + 0xd0))(plVar1,local_48,local_58,local_78,local_a0);
        pdVar4 = adStack_b0;
        if ((uVar2 & 1) == 0) {
          pdVar4 = (double *)&DAT_019c89e0;
        }
        return *pdVar4 - *(double *)(param_1 + 0x88);
      }
      pcVar3 = "pointInModel != nullptr";
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,pcVar3,&DAT_0040e0d9,0);
}


// ==== 00ca0ca4  FUN_00ca0ca4  size=896

void FUN_00ca0ca4(long *param_1)

{
  long *plVar1;
  double dVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  long *local_78;
  long *local_70;
  undefined1 auStack_58 [8];
  
  dVar2 = DAT_00418348;
  plVar1 = param_1 + 6;
  plVar9 = (long *)param_1[5];
  while (plVar9 != plVar1) {
    plVar8 = (long *)plVar9[4];
    lVar4 = *plVar8;
    lVar10 = plVar8[1];
    if (lVar4 == lVar10) {
      dVar11 = 0.0;
      dVar12 = 1.0;
    }
    else {
      FUN_00753960(lVar4,lVar4 + (lVar10 - lVar4 >> 1 & 0xfffffffffffffff8U),lVar10,&local_78);
      uVar7 = plVar8[1] - *plVar8;
      iVar6 = (int)(uVar7 >> 3);
      if (iVar6 < 8) {
        iVar6 = 7;
      }
      dVar11 = *(double *)(*plVar8 + ((long)uVar7 >> 1 & 0xfffffffffffffff8U)) * dVar2;
      dVar12 = (double)(iVar6 + -6);
    }
    dVar12 = 5.0 / dVar12 + 1.0;
    dVar11 = dVar11 * dVar12 * dVar12;
    dVar12 = (double)plVar8[7];
    if (dVar11 <= (double)plVar8[7]) {
      dVar12 = dVar11;
    }
    if (dVar12 <= (double)plVar8[6]) {
      dVar12 = (double)plVar8[6];
    }
    plVar8[4] = (long)dVar11;
    plVar8[5] = (long)dVar12;
    plVar8 = (long *)plVar9[1];
    if ((long *)plVar9[1] == (long *)0x0) {
      plVar8 = plVar9 + 2;
      bVar3 = *(long **)*plVar8 != plVar9;
      plVar9 = (long *)*plVar8;
      if (bVar3) {
        do {
          lVar4 = *plVar8;
          plVar8 = (long *)(lVar4 + 0x10);
          plVar9 = (long *)*plVar8;
        } while (*plVar9 != lVar4);
      }
    }
    else {
      do {
        plVar9 = plVar8;
        plVar8 = (long *)*plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
    }
  }
  lVar4 = *param_1;
  if (lVar4 != 0) {
    if ((ulong)param_1[8] < 5) {
      plVar9 = (long *)param_1[5];
      if (plVar9 != plVar1) {
        while( true ) {
          lVar10 = plVar9[4];
          FUN_01910e40(lVar4,&DAT_00409a09,9);
          uVar5 = FUN_018f9628(*(undefined8 *)(lVar10 + 0x20));
          FUN_01910e40(uVar5,&DAT_004099ed,4);
          uVar5 = FUN_018f9628(*(undefined8 *)(lVar10 + 0x28));
          FUN_01910e40(uVar5,")",1);
          FUN_018f7564();
          plVar8 = (long *)plVar9[1];
          if ((long *)plVar9[1] == (long *)0x0) {
            plVar8 = plVar9 + 2;
            bVar3 = *(long **)*plVar8 != plVar9;
            plVar9 = (long *)*plVar8;
            if (bVar3) {
              do {
                lVar4 = *plVar8;
                plVar8 = (long *)(lVar4 + 0x10);
                plVar9 = (long *)*plVar8;
              } while (*plVar9 != lVar4);
            }
          }
          else {
            do {
              plVar9 = plVar8;
              plVar8 = (long *)*plVar9;
            } while ((long *)*plVar9 != (long *)0x0);
          }
          if (plVar9 == plVar1) break;
          lVar4 = *param_1;
        }
      }
    }
    else {
      FUN_00ca1230(&local_78,param_1[5],plVar1);
                    /* try { // try from 00ca0df0 to 00ca0f2f has its CatchHandler @ 00ca1024 */
      FUN_009c699c(local_78,local_70,auStack_58);
      FUN_01910e40(*param_1," min:",5);
      lVar4 = *local_78;
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x20));
      FUN_01910e40(uVar5,&DAT_004099ed,4);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x28));
      FUN_01910e40(uVar5,")",1);
      FUN_018f7564();
      FUN_01910e40(*param_1," med:",5);
      lVar4 = *(long *)((long)local_78 +
                       ((long)local_70 - (long)local_78 >> 1 & 0xfffffffffffffff8U));
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x20));
      FUN_01910e40(uVar5,&DAT_004099ed,4);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x28));
      FUN_01910e40(uVar5,")",1);
      FUN_018f7564();
      FUN_01910e40(*param_1," max:",5);
      lVar4 = *(long *)((long)local_70 + -8);
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x20));
      FUN_01910e40(uVar5,&DAT_004099ed,4);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x28));
      FUN_01910e40(uVar5,")",1);
      FUN_018f7564();
      if (local_78 != (long *)0x0) {
        local_70 = local_78;
        free(local_78);
      }
    }
  }
  return;
}


// ==== 00ca1044  FUN_00ca1044  size=488

undefined1  [16] FUN_00ca1044(long param_1)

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
  long lVar10;
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double adStack_130 [16];
  undefined *local_b0;
  long lStack_a8;
  undefined1 *local_a0;
  undefined **local_90;
  long local_78;
  
  pdVar7 = adStack_130;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 5) * -0x3333333333333333) <
      0x41)) {
    lVar10 = *(long *)(param_1 + 0x10);
    dVar12 = 0.0;
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0xa0) {
      dVar13 = (double)FUN_00ca1380(lVar9);
      dVar12 = dVar12 + dVar13;
    }
  }
  else {
    lVar9 = 0;
    lVar10 = 0x60;
    puVar1 = PTR_DAT_0199e688 + 0x10;
    do {
      puVar2 = (undefined8 *)((long)piVar8 + lVar10);
      plVar4 = (long *)*puVar2;
      *puVar2 = 0;
      local_b0 = puVar1;
      lStack_a8 = param_1;
      local_90 = &local_b0;
      if (puVar2 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00ca1128:
        local_a0 = (undefined1 *)adStack_130;
        (*pcVar5)();
      }
      else {
        local_a0 = (undefined1 *)adStack_130;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00ca1128;
        }
      }
      if (local_90 == (undefined **)0x0) {
        *puVar2 = 0;
      }
      else if (&local_b0 == local_90) {
        *(undefined8 *)((long)piVar8 + lVar10) = puVar2 + -4;
                    /* try { // try from 00ca1164 to 00ca1167 has its CatchHandler @ 00ca122c */
        (**(code **)(*local_90 + 0x18))(local_90,(undefined8 *)((long)piVar8 + lVar10) + -4);
      }
      else {
        *puVar2 = local_90;
        local_90 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_b0 == local_90) {
        pcVar5 = *(code **)(*local_90 + 0x20);
LAB_00ca10d0:
        (*pcVar5)();
      }
      else if (local_90 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_90 + 0x28);
        goto LAB_00ca10d0;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 0x30;
    } while (lVar9 < *piVar8);
    FUN_009b4958(piVar8);
    dVar13 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    dVar12 = 0.0;
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        dVar13 = dVar13 + *pdVar7;
        pdVar7 = pdVar7 + 1;
        dVar12 = dVar13;
      } while (uVar6 != 0);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    auVar11._0_8_ = dVar12 + 0.0;
    auVar11._8_8_ = 0;
    return auVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ca1230  FUN_00ca1230  size=304

void FUN_00ca1230(long *param_1,long *param_2,long *param_3)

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
                    /* try { // try from 00ca12d0 to 00ca135f has its CatchHandler @ 00ca1360 */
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


// ==== 00ca1380  FUN_00ca1380  size=368

undefined1  [16] FUN_00ca1380(undefined1 param_1 [16],double param_2,long param_3)

{
  long lVar1;
  double dVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  double __x;
  undefined8 uVar6;
  double dVar7;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double dStack_90;
  double dStack_88;
  char local_80;
  double local_78;
  double dStack_70;
  double local_68;
  double dStack_60;
  double local_58;
  double dStack_50;
  char local_48;
  
  lVar1 = param_3 + 0x18;
  local_80 = '\0';
  local_48 = '\0';
  FUN_00ca1904(lVar1,&local_e0);
  dVar2 = (double)FUN_00ca0b2c(*(undefined8 *)(param_3 + 0x18));
  dVar5 = param_2 * param_2 + dVar2 * dVar2;
  local_f0 = dVar2;
  dStack_e8 = param_2;
  if (*(long *)(param_3 + 8) == 0) {
    FUN_00ca16b8(lVar1,&local_f0,&local_e0);
    dVar7 = dVar5 * 0.5;
    uVar6 = 0;
  }
  else {
    dVar7 = *(double *)(*(long *)(param_3 + 8) + 0x28);
    __x = (dVar5 / dVar7) / DAT_00418350 + 1.0;
    dVar4 = (1.0 / dVar7) / DAT_00418350;
    dVar5 = log(__x);
    dVar4 = dVar7 * ((dVar4 + 0.0) / __x) * DAT_004188c8;
    dStack_e8 = SQRT(dVar4 + dVar4);
    if (local_80 != '\0') {
      local_e0 = local_e0 * dStack_e8;
      dStack_d8 = dStack_d8 * dStack_e8;
      dStack_d0 = dStack_d0 * dStack_e8;
      dStack_c8 = dStack_c8 * dStack_e8;
      local_c0 = local_c0 * dStack_e8;
      dStack_b8 = dStack_b8 * dStack_e8;
      dStack_b0 = dStack_b0 * dStack_e8;
      dStack_a8 = dStack_a8 * dStack_e8;
      local_a0 = local_a0 * dStack_e8;
      dStack_98 = dStack_98 * dStack_e8;
      dStack_90 = dStack_90 * dStack_e8;
      dStack_88 = dStack_88 * dStack_e8;
    }
    if (local_48 != '\0') {
      local_78 = local_78 * dStack_e8;
      dStack_70 = dStack_70 * dStack_e8;
      local_68 = local_68 * dStack_e8;
      dStack_60 = dStack_60 * dStack_e8;
      local_58 = local_58 * dStack_e8;
      dStack_50 = dStack_50 * dStack_e8;
    }
    dVar7 = dVar7 * dVar5 * DAT_004188c8;
    uVar6 = 0;
    local_f0 = dVar2 * dStack_e8;
    dStack_e8 = param_2 * dStack_e8;
    FUN_00ca16b8(lVar1,&local_f0,&local_e0);
  }
  auVar3._8_8_ = uVar6;
  auVar3._0_8_ = dVar7;
  return auVar3;
}


// ==== 00ca14f0  FUN_00ca14f0  size=48

void FUN_00ca14f0(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199e688 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00ca1520  FUN_00ca1520  size=28

void FUN_00ca1520(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199e688 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00ca153c  FUN_00ca153c  size=8

void FUN_00ca153c(long param_1)

{
  FUN_00ca1598(param_1 + 8);
  return;
}


// ==== 00ca1544  FUN_00ca1544  size=72

long FUN_00ca1544(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199e690) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199e690),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ca158c  FUN_00ca158c  size=12

undefined * FUN_00ca158c(void)

{
  return PTR_PTR_0199e698;
}


// ==== 00ca1598  FUN_00ca1598  size=288

void FUN_00ca1598(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  
  lVar7 = *param_1;
  iVar3 = *param_2;
  lVar4 = *(long *)(lVar7 + 8);
  lVar5 = *(long *)(lVar7 + 0x10);
  if (lVar5 - lVar4 == 0) {
    dVar13 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar10 = iVar3 << 6;
    uVar8 = 0;
    dVar13 = 0.0;
    uVar6 = (lVar5 - lVar4 >> 5) * -0x3333333333333333;
    lVar9 = (long)iVar10;
    do {
      uVar1 = uVar8 + lVar9 + 0x40;
      if ((long)(int)uVar6 <= (long)uVar1) {
        uVar1 = uVar6;
      }
      lVar11 = (long)(int)uVar1;
      if ((long)(uVar8 + lVar9) < lVar11) {
        dVar12 = (double)FUN_00ca1380(lVar4 + (long)iVar10 * 0xa0);
        uVar6 = (long)iVar10 | 1;
        dVar13 = dVar13 + dVar12;
        if ((long)uVar6 < lVar11) {
          lVar4 = (long)iVar10 * 0xa0;
          do {
            lVar4 = lVar4 + 0xa0;
            dVar12 = (double)FUN_00ca1380(*(long *)(lVar7 + 8) + lVar4);
            uVar6 = uVar6 + 1;
            dVar13 = dVar13 + dVar12;
          } while ((long)uVar6 < lVar11);
        }
        lVar4 = *(long *)(lVar7 + 8);
        lVar5 = *(long *)(lVar7 + 0x10);
      }
      uVar8 = uVar8 + (long)(iVar2 * 0x40);
      uVar6 = (lVar5 - lVar4 >> 5) * -0x3333333333333333;
      iVar10 = iVar10 + iVar2 * 0x40;
    } while (uVar8 <= uVar6 && uVar6 - uVar8 != 0);
  }
  *(double *)(param_1[1] + (long)iVar3 * 8) = dVar13;
  return;
}


// ==== 00ca16b8  FUN_00ca16b8  size=588

void FUN_00ca16b8(long param_1,double *param_2,double *param_3)

{
  ulong uVar1;
  double *pdVar2;
  ulong uVar3;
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
  undefined8 local_40 [2];
  
  if (*(char *)(*(long *)(param_1 + 8) + 0x60) == '\0') {
    local_a0 = *param_3;
    local_90 = param_3[1];
    dStack_98 = param_3[6];
    dStack_88 = param_3[7];
    local_80 = param_3[2];
    dStack_78 = param_3[8];
    local_70 = param_3[3];
    local_60 = param_3[4];
    dStack_68 = param_3[9];
    dStack_58 = param_3[10];
    local_50 = param_3[5];
    dStack_48 = param_3[0xb];
    uVar3 = *(ulong *)(param_1 + 0x68);
    for (uVar1 = uVar3; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar3);
    }
    dVar15 = *param_2;
    dVar14 = param_2[1];
    pdVar2 = *(double **)(param_1 + 0x78);
    *pdVar2 = *pdVar2 - (dStack_98 * dVar14 + dVar15 * local_a0);
    pdVar2[1] = pdVar2[1] - (dVar14 * dStack_88 + local_90 * dVar15);
    pdVar2[2] = pdVar2[2] - (dVar14 * dStack_78 + local_80 * dVar15);
    pdVar2[3] = pdVar2[3] - (dVar14 * dStack_68 + local_70 * dVar15);
    pdVar2[4] = pdVar2[4] - (dVar14 * dStack_58 + local_60 * dVar15);
    pdVar2[5] = pdVar2[5] - (dVar14 * dStack_48 + local_50 * dVar15);
    pdVar2 = *(double **)(param_1 + 0x70);
    dVar14 = *param_3;
    dVar15 = param_3[1];
    dVar4 = param_3[2];
    dVar5 = param_3[3];
    dVar6 = param_3[4];
    dVar7 = param_3[5];
    dVar8 = param_3[6];
    dVar9 = param_3[7];
    dVar10 = param_3[8];
    dVar11 = param_3[9];
    dVar12 = param_3[10];
    dVar13 = param_3[0xb];
    *pdVar2 = *pdVar2 + dVar14 * local_a0 + dVar8 * dStack_98;
    pdVar2[1] = pdVar2[1] + dVar15 * local_a0 + dVar9 * dStack_98;
    pdVar2[2] = pdVar2[2] + dVar4 * local_a0 + dVar10 * dStack_98;
    pdVar2[3] = pdVar2[3] + dVar5 * local_a0 + dVar11 * dStack_98;
    pdVar2[4] = pdVar2[4] + dVar6 * local_a0 + dVar12 * dStack_98;
    pdVar2[5] = pdVar2[5] + dVar7 * local_a0 + dVar13 * dStack_98;
    pdVar2[6] = pdVar2[6] + dVar14 * local_90 + dVar8 * dStack_88;
    pdVar2[7] = pdVar2[7] + dVar15 * local_90 + dVar9 * dStack_88;
    pdVar2[8] = pdVar2[8] + dVar4 * local_90 + dVar10 * dStack_88;
    pdVar2[9] = pdVar2[9] + dVar5 * local_90 + dVar11 * dStack_88;
    pdVar2[10] = pdVar2[10] + dVar6 * local_90 + dVar12 * dStack_88;
    pdVar2[0xb] = pdVar2[0xb] + dVar7 * local_90 + dVar13 * dStack_88;
    pdVar2[0xc] = pdVar2[0xc] + dVar14 * local_80 + dVar8 * dStack_78;
    pdVar2[0xd] = pdVar2[0xd] + dVar15 * local_80 + dVar9 * dStack_78;
    pdVar2[0xe] = pdVar2[0xe] + dVar4 * local_80 + dVar10 * dStack_78;
    pdVar2[0xf] = pdVar2[0xf] + dVar5 * local_80 + dVar11 * dStack_78;
    pdVar2[0x10] = pdVar2[0x10] + dVar6 * local_80 + dVar12 * dStack_78;
    pdVar2[0x11] = pdVar2[0x11] + dVar7 * local_80 + dVar13 * dStack_78;
    pdVar2[0x12] = pdVar2[0x12] + dVar14 * local_70 + dVar8 * dStack_68;
    pdVar2[0x13] = pdVar2[0x13] + dVar15 * local_70 + dVar9 * dStack_68;
    pdVar2[0x14] = pdVar2[0x14] + dVar4 * local_70 + dVar10 * dStack_68;
    pdVar2[0x15] = pdVar2[0x15] + dVar5 * local_70 + dVar11 * dStack_68;
    pdVar2[0x16] = pdVar2[0x16] + dVar6 * local_70 + dVar12 * dStack_68;
    pdVar2[0x17] = pdVar2[0x17] + dVar7 * local_70 + dVar13 * dStack_68;
    pdVar2[0x18] = pdVar2[0x18] + dVar14 * local_60 + dVar8 * dStack_58;
    pdVar2[0x19] = pdVar2[0x19] + dVar15 * local_60 + dVar9 * dStack_58;
    pdVar2[0x1a] = pdVar2[0x1a] + dVar4 * local_60 + dVar10 * dStack_58;
    pdVar2[0x1b] = pdVar2[0x1b] + dVar5 * local_60 + dVar11 * dStack_58;
    pdVar2[0x1c] = pdVar2[0x1c] + dVar6 * local_60 + dVar12 * dStack_58;
    pdVar2[0x1d] = pdVar2[0x1d] + dVar7 * local_60 + dVar13 * dStack_58;
    pdVar2[0x1e] = pdVar2[0x1e] + dVar14 * local_50 + dVar8 * dStack_48;
    pdVar2[0x1f] = pdVar2[0x1f] + dVar15 * local_50 + dVar9 * dStack_48;
    pdVar2[0x20] = pdVar2[0x20] + dVar4 * local_50 + dVar10 * dStack_48;
    pdVar2[0x21] = pdVar2[0x21] + dVar5 * local_50 + dVar11 * dStack_48;
    pdVar2[0x22] = pdVar2[0x22] + dVar6 * local_50 + dVar12 * dStack_48;
    pdVar2[0x23] = pdVar2[0x23] + dVar7 * local_50 + dVar13 * dStack_48;
    if (*(char *)(*(long *)(param_1 + 0x28) + 0x18) == '\0') {
      local_40[0] = *(undefined8 *)(param_1 + 0x60);
      FUN_00ca2184(local_40,&local_a0,param_3 + 0xd);
    }
    if (*(undefined4 **)(param_1 + 0x68) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0x68) = 0;
    }
  }
  FUN_00ca2040(param_1 + 0x20,param_2,param_3 + 0xd);
  return;
}


// ==== 00ca1904  FUN_00ca1904  size=500

void FUN_00ca1904(undefined8 *param_1,long param_2)

{
  double *pdVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  double local_f0 [7];
  undefined8 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  
  puVar3 = (undefined8 *)param_1[1];
  if (*(char *)(puVar3 + 0xc) == '\0') {
    local_f0[3] = 0.0;
    local_f0[2] = 0.0;
    local_f0[5] = 0.0;
    local_f0[4] = 0.0;
    local_f0[1] = 0.0;
    local_f0[0] = 0.0;
    uVar11 = *puVar3;
    uVar6 = puVar3[1];
    uVar17 = puVar3[7];
    uVar18 = puVar3[8];
    uVar19 = puVar3[9];
    uVar20 = puVar3[10];
    uVar12 = puVar3[2];
    uVar7 = puVar3[3];
    uVar21 = puVar3[0xb];
    uVar13 = puVar3[4];
    uVar8 = puVar3[5];
    uVar16 = puVar3[6];
    uVar4 = param_1[0xd];
    for (uVar2 = uVar4; uVar2 != 0; uVar2 = uVar2 & 1) {
      uVar2 = FUN_0192a5e0(1,uVar4);
    }
    lVar5 = 0;
    do {
      *(undefined8 *)((long)local_f0 + lVar5) = 0x3e112e0be826d695;
      uStack_b8 = local_f0[1];
      local_f0[6] = local_f0[0];
      uStack_a8 = local_f0[3];
      dStack_b0 = local_f0[2];
      uStack_98 = local_f0[5];
      local_a0 = local_f0[4];
      dVar14 = local_f0[2];
      FUN_00ca1d5c(param_1[1],local_f0 + 6);
      dVar9 = (double)FUN_00ca0b2c(*param_1);
      puVar3 = (undefined8 *)param_1[1];
      puVar3[4] = uVar13;
      puVar3[5] = uVar8;
      puVar3[8] = uVar18;
      puVar3[9] = uVar19;
      *puVar3 = uVar11;
      puVar3[1] = uVar6;
      puVar3[2] = uVar12;
      puVar3[3] = uVar7;
      puVar3[6] = uVar16;
      puVar3[7] = uVar17;
      puVar3[10] = uVar20;
      puVar3[0xb] = uVar21;
      *(undefined8 *)((long)local_f0 + lVar5) = 0xbe112e0be826d695;
      uStack_b8 = local_f0[1];
      local_f0[6] = local_f0[0];
      uStack_a8 = local_f0[3];
      dStack_b0 = local_f0[2];
      uStack_98 = local_f0[5];
      local_a0 = local_f0[4];
      dVar15 = local_f0[2];
      FUN_00ca1d5c(param_1[1],local_f0 + 6);
      dVar10 = (double)FUN_00ca0b2c(*param_1);
      puVar3 = (undefined8 *)param_1[1];
      *puVar3 = uVar11;
      puVar3[1] = uVar6;
      puVar3[2] = uVar12;
      puVar3[3] = uVar7;
      puVar3[4] = uVar13;
      puVar3[5] = uVar8;
      puVar3[6] = uVar16;
      puVar3[7] = uVar17;
      puVar3[8] = uVar18;
      puVar3[9] = uVar19;
      puVar3[10] = uVar20;
      puVar3[0xb] = uVar21;
      pdVar1 = (double *)(param_2 + lVar5);
      *(undefined8 *)((long)local_f0 + lVar5) = 0;
      lVar5 = lVar5 + 8;
      *pdVar1 = (dVar9 - dVar10) * 499999999.99999994;
      pdVar1[6] = (dVar14 - dVar15) * 499999999.99999994;
    } while (lVar5 != 0x30);
    if ((undefined4 *)param_1[0xd] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0xd] = 0;
    }
    *(undefined1 *)(param_2 + 0x60) = 1;
  }
  FUN_00ca1af8(param_1 + 4,param_2 + 0x68);
  return;
}


// ==== 00ca1af8  FUN_00ca1af8  size=612

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ca1af8(undefined8 *param_1,double *param_2)

{
  double dVar1;
  ulong uVar2;
  double *pdVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  pdVar3 = (double *)param_1[1];
  if (*(char *)(pdVar3 + 3) == '\0') {
    dVar11 = pdVar3[2];
    dVar10 = pdVar3[1];
    dVar8 = *pdVar3;
    lVar4 = param_1[5];
    dVar5 = dVar11;
    dVar9 = dVar8;
    dVar6 = dVar10;
    if (lVar4 != 0) {
      do {
        uVar2 = FUN_0192a5e0(1,lVar4);
      } while ((uVar2 & 1) != 0);
      pdVar3 = (double *)param_1[1];
      dVar6 = pdVar3[1];
      dVar9 = *pdVar3;
      dVar5 = pdVar3[2];
    }
    dVar1 = _UNK_00410098;
    dVar7 = _DAT_00410090;
    pdVar3[2] = dVar5 + 0.0;
    dVar9 = dVar9 + dVar7;
    pdVar3[1] = dVar6 + dVar1;
    *pdVar3 = dVar9;
    dVar6 = (double)FUN_00ca0b2c(*param_1);
    pdVar3 = (double *)param_1[1];
    pdVar3[2] = dVar11;
    pdVar3[1] = dVar10;
    *pdVar3 = dVar8;
    pdVar3 = (double *)param_1[1];
    dVar5 = *pdVar3 + _DAT_0040e6f0;
    pdVar3[1] = pdVar3[1] + _UNK_0040e6f8;
    *pdVar3 = dVar5;
    pdVar3[2] = pdVar3[2] + 0.0;
    dVar5 = dVar9;
    dVar7 = (double)FUN_00ca0b2c(*param_1);
    pdVar3 = (double *)param_1[1];
    pdVar3[1] = dVar10;
    *pdVar3 = dVar8;
    pdVar3[2] = dVar11;
    *param_2 = (dVar6 - dVar7) * 499999999.99999994;
    param_2[3] = (dVar9 - dVar5) * 499999999.99999994;
    pdVar3 = (double *)param_1[1];
    dVar5 = *pdVar3 + _DAT_00411520;
    dVar7 = pdVar3[2] + 0.0;
    pdVar3[1] = pdVar3[1] + _UNK_00411528;
    *pdVar3 = dVar5;
    pdVar3[2] = dVar7;
    dVar9 = (double)FUN_00ca0b2c(*param_1);
    pdVar3 = (double *)param_1[1];
    pdVar3[2] = dVar11;
    pdVar3[1] = dVar10;
    *pdVar3 = dVar8;
    pdVar3 = (double *)param_1[1];
    dVar5 = *pdVar3 + _DAT_00416fa0;
    pdVar3[1] = pdVar3[1] + _UNK_00416fa8;
    *pdVar3 = dVar5;
    pdVar3[2] = pdVar3[2] + 0.0;
    dVar5 = dVar7;
    dVar6 = (double)FUN_00ca0b2c(*param_1);
    pdVar3 = (double *)param_1[1];
    pdVar3[1] = dVar10;
    *pdVar3 = dVar8;
    pdVar3[2] = dVar11;
    param_2[1] = (dVar9 - dVar6) * 499999999.99999994;
    param_2[4] = (dVar7 - dVar5) * 499999999.99999994;
    pdVar3 = (double *)param_1[1];
    dVar7 = *pdVar3 + 0.0;
    dVar5 = pdVar3[2] + DAT_00418290;
    pdVar3[1] = pdVar3[1] + 0.0;
    *pdVar3 = dVar7;
    pdVar3[2] = dVar5;
    dVar9 = (double)FUN_00ca0b2c(*param_1);
    pdVar3 = (double *)param_1[1];
    pdVar3[2] = dVar11;
    pdVar3[1] = dVar10;
    *pdVar3 = dVar8;
    pdVar3 = (double *)param_1[1];
    dVar5 = pdVar3[2] + DAT_004190c8;
    pdVar3[1] = pdVar3[1] + 0.0;
    *pdVar3 = *pdVar3 + 0.0;
    pdVar3[2] = dVar5;
    dVar5 = dVar7;
    dVar6 = (double)FUN_00ca0b2c(*param_1);
    pdVar3 = (double *)param_1[1];
    pdVar3[1] = dVar10;
    *pdVar3 = dVar8;
    pdVar3[2] = dVar11;
    param_2[2] = (dVar9 - dVar6) * 499999999.99999994;
    param_2[5] = (dVar7 - dVar5) * 499999999.99999994;
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[5] = 0;
    }
    *(undefined1 *)(param_2 + 6) = 1;
  }
  return;
}


// ==== 00ca1d5c  FUN_00ca1d5c  size=236

void FUN_00ca1d5c(double *param_1,undefined8 param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  
  FUN_00ca1e48(&local_70,param_2);
  dVar5 = param_1[4];
  dVar4 = param_1[3];
  dVar3 = param_1[1];
  dVar1 = *param_1;
  dVar9 = param_1[5];
  dVar10 = param_1[10];
  dVar12 = param_1[0xb];
  dVar8 = param_1[2];
  dVar2 = param_1[8];
  dVar11 = param_1[9];
  dVar7 = param_1[7];
  dVar6 = param_1[6];
  param_1[1] = dVar5 * dStack_68 + dVar3 * local_70 + dVar7 * local_60;
  *param_1 = dVar4 * dStack_68 + dVar1 * local_70 + dVar6 * local_60;
  param_1[2] = dStack_68 * dVar9 + dVar8 * local_70 + dVar2 * local_60;
  param_1[4] = dVar5 * local_50 + dVar3 * dStack_58 + dVar7 * dStack_48;
  param_1[3] = dVar4 * local_50 + dVar1 * dStack_58 + dVar6 * dStack_48;
  param_1[5] = dVar9 * local_50 + dStack_58 * dVar8 + dStack_48 * dVar2;
  param_1[7] = dVar5 * dStack_38 + dVar3 * local_40 + dVar7 * local_30;
  param_1[6] = dVar4 * dStack_38 + dVar1 * local_40 + dVar6 * local_30;
  param_1[8] = dVar9 * dStack_38 + local_40 * dVar8 + local_30 * dVar2;
  param_1[9] = dStack_28 + dStack_68 * dVar10 + dVar11 * local_70 + dVar12 * local_60;
  param_1[10] = local_20 + local_50 * dVar10 + dVar11 * dStack_58 + dVar12 * dStack_48;
  param_1[0xb] = dStack_38 * dVar10 + dVar11 * local_40 + dVar12 * local_30 + dStack_18;
  return;
}


// ==== 00ca1e48  FUN_00ca1e48  size=504

void FUN_00ca1e48(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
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
  double dVar16;
  double dStack_60;
  double local_58;
  
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  dVar6 = param_2[4];
  dVar7 = param_2[5];
  dVar13 = param_2[2];
  dVar8 = param_2[3];
  dVar10 = *param_2;
  dVar9 = param_2[1];
  dVar14 = dVar7 * dVar7;
  dVar16 = dVar8 * dVar8 + dVar6 * dVar6;
  dVar11 = dVar6 * dVar13 - dVar7 * dVar9;
  dVar15 = dVar7 * dVar10 - dVar8 * dVar13;
  dVar2 = dVar16 + dVar14;
  dVar12 = dVar8 * dVar9 - dVar6 * dVar10;
  if (DAT_00418620 <= dVar2) {
    if (DAT_00418628 <= dVar2) {
      dVar5 = 1.0 / SQRT(dVar2);
      sincos(SQRT(dVar2),&local_58,&dStack_60);
      local_58 = local_58 * dVar5;
      dVar1 = (1.0 - dStack_60) * dVar5 * dVar5;
      dVar5 = dVar5 * dVar5 * (1.0 - local_58);
    }
    else {
      dVar5 = (DAT_00418c10 * dVar2 + 1.0) * 0.16666666666666666;
      local_58 = 1.0 - dVar5 * dVar2;
      dVar1 = dVar2 * -0.041666666666666664 + 0.5;
    }
    dVar2 = dVar10 + dVar1 * dVar11;
    dVar3 = dVar9 + dVar1 * dVar15;
    dVar4 = dVar13 + dVar1 * dVar12;
    dVar10 = (dVar6 * dVar12 - dVar7 * dVar15) * dVar5;
    dVar9 = (dVar7 * dVar11 - dVar8 * dVar12) * dVar5;
    dVar13 = (dVar8 * dVar15 - dVar6 * dVar11) * dVar5;
  }
  else {
    dVar1 = 0.5;
    local_58 = dVar2 * -0.16666666666666666 + 1.0;
    dVar2 = dVar11 * 0.5;
    dVar3 = dVar15 * 0.5;
    dVar4 = dVar12 * 0.5;
  }
  param_1[10] = dVar9 + dVar3;
  param_1[0xb] = dVar13 + dVar4;
  dVar11 = dVar8 * dVar6 * dVar1;
  dVar12 = dVar8 * dVar7 * dVar1;
  dVar9 = dVar6 * dVar7 * dVar1;
  param_1[8] = 1.0 - dVar1 * dVar16;
  param_1[9] = dVar10 + dVar2;
  *param_1 = 1.0 - dVar1 * (dVar6 * dVar6 + dVar14);
  param_1[1] = dVar11 - dVar7 * local_58;
  param_1[2] = dVar12 + dVar6 * local_58;
  param_1[3] = dVar11 + dVar7 * local_58;
  param_1[4] = 1.0 - dVar1 * (dVar8 * dVar8 + dVar14);
  param_1[5] = dVar9 - dVar8 * local_58;
  param_1[6] = dVar12 - dVar6 * local_58;
  param_1[7] = dVar9 + dVar8 * local_58;
  return;
}


// ==== 00ca2040  FUN_00ca2040  size=324

void FUN_00ca2040(long param_1,double *param_2,undefined1 (*param_3) [16])

{
  undefined1 auVar1 [16];
  ulong uVar2;
  double *pdVar3;
  ulong uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  double dVar17;
  double dVar18;
  
  if (*(char *)(*(long *)(param_1 + 8) + 0x18) == '\0') {
    dVar17 = *(double *)*param_3;
    dVar9 = *(double *)(*param_3 + 8);
    dVar5 = *(double *)param_3[1];
    dVar18 = *(double *)(param_3[1] + 8);
    dVar10 = *(double *)param_3[2];
    dVar6 = *(double *)(param_3[2] + 8);
    uVar4 = *(ulong *)(param_1 + 0x28);
    for (uVar2 = uVar4; uVar2 != 0; uVar2 = uVar2 & 1) {
      uVar2 = FUN_0192a5e0(1,uVar4);
    }
    pdVar3 = *(double **)(param_1 + 0x38);
    dVar11 = *param_2;
    dVar7 = param_2[1];
    *pdVar3 = *pdVar3 - (dVar18 * dVar7 + dVar11 * dVar17);
    pdVar3[1] = pdVar3[1] - (dVar10 * dVar7 + dVar11 * dVar9);
    pdVar3[2] = pdVar3[2] - (dVar6 * dVar7 + dVar11 * dVar5);
    auVar1 = *(undefined1 (*) [16])(param_3[1] + 8);
    dVar12 = *(double *)(*param_3 + 8);
    dVar14 = *(double *)(param_3[2] + 8);
    pdVar3 = *(double **)(param_1 + 0x30);
    dVar13 = *(double *)param_3[1];
    auVar8 = NEON_ext(auVar1,auVar1,8,1);
    auVar16 = NEON_ext(*param_3,*param_3,8,1);
    dVar15 = auVar1._0_8_ * dVar10 + *(double *)*param_3 * dVar9;
    dVar7 = auVar8._0_8_ * dVar6 + auVar16._0_8_ * dVar5;
    dVar11 = auVar8._8_8_ * dVar6 + auVar16._8_8_ * dVar5;
    *pdVar3 = dVar18 * auVar1._0_8_ + dVar17 * *(double *)*param_3 + *pdVar3;
    pdVar3[1] = dVar15 + pdVar3[1];
    pdVar3[2] = dVar11 + pdVar3[2];
    pdVar3[4] = auVar1._8_8_ * dVar10 + dVar12 * dVar9 + pdVar3[4];
    pdVar3[3] = dVar15 + pdVar3[3];
    pdVar3[6] = dVar11 + pdVar3[6];
    pdVar3[5] = dVar7 + pdVar3[5];
    pdVar3[8] = dVar6 * dVar14 + dVar13 * dVar5 + pdVar3[8];
    pdVar3[7] = dVar7 + pdVar3[7];
    if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0x28) = 0;
    }
  }
  return;
}


// ==== 00ca2184  FUN_00ca2184  size=548

void FUN_00ca2184(long *param_1,double *param_2,double *param_3)

{
  double *pdVar1;
  
  pdVar1 = (double *)*param_1;
  *pdVar1 = *pdVar1 + param_2[1] * param_3[3] + *param_3 * *param_2;
  pdVar1[1] = pdVar1[1] + param_2[3] * param_3[3] + *param_3 * param_2[2];
  pdVar1[2] = pdVar1[2] + param_2[5] * param_3[3] + *param_3 * param_2[4];
  pdVar1[3] = pdVar1[3] + param_2[7] * param_3[3] + *param_3 * param_2[6];
  pdVar1[4] = pdVar1[4] + param_2[9] * param_3[3] + *param_3 * param_2[8];
  pdVar1[5] = pdVar1[5] + param_2[0xb] * param_3[3] + *param_3 * param_2[10];
  pdVar1[6] = pdVar1[6] + param_2[1] * param_3[4] + param_3[1] * *param_2;
  pdVar1[7] = pdVar1[7] + param_2[3] * param_3[4] + param_3[1] * param_2[2];
  pdVar1[8] = pdVar1[8] + param_2[5] * param_3[4] + param_3[1] * param_2[4];
  pdVar1[9] = pdVar1[9] + param_2[7] * param_3[4] + param_3[1] * param_2[6];
  pdVar1[10] = pdVar1[10] + param_2[9] * param_3[4] + param_3[1] * param_2[8];
  pdVar1[0xb] = pdVar1[0xb] + param_2[0xb] * param_3[4] + param_3[1] * param_2[10];
  pdVar1[0xc] = pdVar1[0xc] + param_2[1] * param_3[5] + param_3[2] * *param_2;
  pdVar1[0xd] = pdVar1[0xd] + param_2[3] * param_3[5] + param_3[2] * param_2[2];
  pdVar1[0xe] = pdVar1[0xe] + param_2[5] * param_3[5] + param_3[2] * param_2[4];
  pdVar1[0xf] = pdVar1[0xf] + param_2[7] * param_3[5] + param_3[2] * param_2[6];
  pdVar1[0x10] = pdVar1[0x10] + param_2[9] * param_3[5] + param_3[2] * param_2[8];
  pdVar1[0x11] = pdVar1[0x11] + param_2[0xb] * param_3[5] + param_3[2] * param_2[10];
  return;
}


// ==== 00ca23a8  FUN_00ca23a8  size=432

uint FUN_00ca23a8(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_78;
  long lStack_70;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  long lStack_40;
  
  lVar3 = *param_1;
  lVar5 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1] - lVar5 >> 3;
  local_48 = lVar5;
  lStack_40 = lVar4;
  uVar2 = (**(code **)(**(long **)(lVar3 + 8) + 0x68))();
  if (((((uVar2 & 1) != 0) &&
       (uVar2 = (**(code **)(**(long **)(lVar3 + 0x10) + 0x60))(), (uVar2 & 1) != 0)) &&
      (uVar2 = (**(code **)(**(long **)(lVar3 + 0x20) + 0x68))(), (uVar2 & 1) != 0)) &&
     (uVar2 = (**(code **)(**(long **)(lVar3 + 0x18) + 0x60))(), (uVar2 & 1) != 0)) {
    if ((char)param_1[9] == '\0') {
      lVar3 = *param_1;
      *(undefined4 *)(param_1 + 7) = *(undefined4 *)(lVar3 + 0x28);
      *(undefined4 *)((long)param_1 + 0x3c) = *(undefined4 *)(lVar3 + 0x2c);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(lVar3 + 0x30);
      *(undefined4 *)((long)param_1 + 0x44) = *(undefined4 *)(lVar3 + 0x34);
      (**(code **)(*(long *)param_1[3] + 0x78))();
      if ((char)param_1[2] == '\0') {
        (**(code **)(*(long *)param_1[4] + 0x78))
                  ((long *)param_1[4],(int)param_1[7],*(undefined4 *)((long)param_1 + 0x44));
      }
      (**(code **)(*(long *)param_1[5] + 0x78))
                ((long *)param_1[5],*(undefined4 *)((long)param_1 + 0x3c),(int)param_1[8]);
      (**(code **)(*(long *)param_1[6] + 0x78))
                ((long *)param_1[6],*(undefined4 *)((long)param_1 + 0x3c),
                 *(undefined4 *)((long)param_1 + 0x44));
      *(undefined1 *)(param_1 + 9) = 1;
    }
    lVar5 = *param_1;
    lVar3 = *(long *)(lVar5 + 8);
    if (*(char *)(*(long *)(lVar3 + 0x10) + 1) != '\0') {
      FUN_009c9844(lVar3,param_1[3]);
      lVar3 = *(long *)(lVar5 + 0x20);
      if (*(char *)(*(long *)(lVar3 + 0x10) + 1) != '\0') {
        FUN_00ca3330(lVar3,param_1[6]);
        FUN_00ca2558(param_2,param_1 + 2,&local_48);
        uVar1 = 1;
        goto LAB_00ca2524;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Dense inverse not implemented.",0x1e);
  }
  uStack_58 = param_2[1];
  local_60 = *param_2;
  local_78 = lVar5;
  lStack_70 = lVar4;
  uVar1 = FUN_00ca26d4(param_1 + 0xb,*param_1,&local_60,&local_78);
LAB_00ca2524:
  return uVar1 & 1;
}


// ==== 00ca2558  FUN_00ca2558  size=380

void FUN_00ca2558(long *param_1,long param_2,long *param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *__s;
  ulong uVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  
  __s = (void *)*param_1;
  uVar6 = param_1[1];
  uVar9 = (ulong)__s >> 3 & 1;
  if ((long)uVar6 <= (long)uVar9 || ((ulong)__s & 7) != 0) {
    uVar9 = uVar6;
  }
  uVar11 = uVar6 - uVar9;
  uVar5 = uVar11;
  if ((long)uVar11 < 0) {
    uVar5 = uVar11 + 1;
  }
  if (0 < (long)uVar9) {
    memset(__s,0,uVar9 << 3);
  }
  lVar2 = (uVar5 & 0xfffffffffffffffe) + uVar9;
  if (1 < (long)uVar11) {
    lVar3 = lVar2;
    if (lVar2 <= (long)(uVar9 + 2)) {
      lVar3 = uVar9 + 2;
    }
    memset((void *)((long)__s + uVar9 * 8),0,(lVar3 + ~uVar9) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar2 < (long)uVar6) {
    memset((void *)((long)__s + lVar2 * 8),0,((long)uVar11 % 2) * 8);
  }
  iVar7 = *(int *)(param_2 + 0x28);
  iVar8 = *(int *)(param_2 + 0x30);
  uVar1 = iVar8 * 3 + iVar7 * 6;
  uVar9 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
  lVar3 = *param_1 + uVar9;
  lVar10 = lVar3 + (long)iVar8 * -0x18;
  lVar2 = *param_3 + (long)(*(int *)(param_2 + 0x38) * 3 + *(int *)(param_2 + 0x30) * 6) * 8;
  lVar4 = lVar10 + (long)iVar7 * -0x30 + uVar9;
  lVar12 = lVar2 + (long)*(int *)(param_2 + 0x38) * -0x18;
  FUN_00ca3f38(*(undefined8 *)(param_2 + 8),lVar4 + (long)iVar8 * -0x18 + (long)iVar7 * -0x30,
               lVar12 + (long)*(int *)(param_2 + 0x30) * -0x30);
  FUN_00ca3c90(*(undefined8 *)(param_2 + 0x18),lVar4 + (long)*(int *)(param_2 + 0x2c) * -0x18,
               lVar12 + (long)*(int *)(param_2 + 0x34) * -0x30);
  FUN_00ca39e8(*(undefined8 *)(param_2 + 0x10),lVar10 + (long)*(int *)(param_2 + 0x28) * -0x30,
               lVar2 + (long)*(int *)(param_2 + 0x34) * -0x18);
  FUN_00ca3628(*(undefined8 *)(param_2 + 0x20),lVar3 + (long)*(int *)(param_2 + 0x2c) * -0x18,
               lVar2 + (long)*(int *)(param_2 + 0x34) * -0x18);
  return;
}


// ==== 00ca26d4  FUN_00ca26d4  size=3164

undefined8 FUN_00ca26d4(double *param_1,long param_2,ulong *param_3,ulong *param_4)

{
  int iVar1;
  void *__s;
  double *pdVar2;
  double *pdVar3;
  double dVar4;
  double *pdVar5;
  ulong uVar6;
  double *pdVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  double *pdVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double *local_d0;
  ulong uStack_c8;
  double *local_b8;
  ulong local_b0;
  double *local_a0;
  ulong local_98;
  double *local_88;
  ulong uStack_80;
  
  uVar16 = (long)*(int *)(param_2 + 0x30) * 3 + (long)*(int *)(param_2 + 0x28) * 6;
  iVar1 = (int)uVar16;
  if (*(char *)((long)param_1 + 0xc) == '\0') {
    *(int *)(param_1 + 8) = *(int *)(param_2 + 0x28);
    *(undefined4 *)((long)param_1 + 0x44) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)((long)param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x34);
    (**(code **)(*(long *)param_1[4] + 0x78))();
    if (*(char *)(param_1 + 3) == '\0') {
      (**(code **)(*(long *)param_1[5] + 0x78))
                ((long *)param_1[5],*(undefined4 *)(param_1 + 8),
                 *(undefined4 *)((long)param_1 + 0x4c));
    }
    (**(code **)(*(long *)param_1[6] + 0x78))
              ((long *)param_1[6],*(undefined4 *)((long)param_1 + 0x44),*(undefined4 *)(param_1 + 9)
              );
    (**(code **)(*(long *)param_1[7] + 0x78))
              ((long *)param_1[7],*(undefined4 *)((long)param_1 + 0x44),
               *(undefined4 *)((long)param_1 + 0x4c));
    dVar4 = param_1[10];
    uVar16 = (ulong)iVar1;
    uVar6 = (long)param_1[0xb] - (long)dVar4 >> 3;
    if (uVar6 < uVar16) {
      FUN_009bdcfc(param_1 + 10,uVar16 - uVar6);
    }
    else if (uVar16 < uVar6) {
      param_1[0xb] = (double)((long)dVar4 + uVar16 * 8);
    }
    dVar4 = param_1[0xe];
    uVar6 = (long)param_1[0xf] - (long)dVar4 >> 3;
    if (uVar6 < uVar16) {
      FUN_009bdcfc(param_1 + 0xe,uVar16 - uVar6);
    }
    else if (uVar16 < uVar6) {
      param_1[0xf] = (double)((long)dVar4 + uVar16 * 8);
    }
    dVar4 = param_1[0x12];
    uVar6 = (long)param_1[0x13] - (long)dVar4 >> 3;
    if (uVar6 < uVar16) {
      FUN_009bdcfc(param_1 + 0x12,uVar16 - uVar6);
    }
    else if (uVar16 < uVar6) {
      param_1[0x13] = (double)((long)dVar4 + uVar16 * 8);
    }
    dVar4 = param_1[0x16];
    uVar6 = (long)param_1[0x17] - (long)dVar4 >> 3;
    if (uVar6 < uVar16) {
      FUN_009bdcfc(param_1 + 0x16,uVar16 - uVar6);
    }
    else if (uVar16 < uVar6) {
      param_1[0x17] = (double)((long)dVar4 + uVar16 * 8);
    }
    *(undefined1 *)((long)param_1 + 0xc) = 1;
  }
  FUN_009c9844(*(undefined8 *)(param_2 + 8),param_1[4]);
  FUN_00ca3330(*(undefined8 *)(param_2 + 0x20),param_1[7]);
  local_88 = (double *)param_1[10];
  local_a0 = (double *)param_1[0xe];
  uVar6 = (ulong)local_88 >> 3 & 1;
  local_b8 = (double *)param_1[0x12];
  if ((long)uVar16 <= (long)uVar6 || ((ulong)local_88 & 7) != 0) {
    uVar6 = uVar16;
  }
  uVar10 = uVar16 - uVar6;
  local_d0 = (double *)param_1[0x16];
  uVar8 = uVar10;
  if ((long)uVar10 < 0) {
    uVar8 = uVar10 + 1;
  }
  pdVar7 = (double *)*param_4;
  if (0 < (long)uVar6) {
    if ((uVar6 < 4) || ((local_88 < pdVar7 + uVar6 && (pdVar7 < local_88 + uVar6)))) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar6 & 0xfffffffffffffffc;
      pdVar5 = local_88 + 2;
      pdVar11 = pdVar7 + 2;
      uVar14 = uVar12;
      do {
        pdVar2 = pdVar11 + -1;
        dVar4 = pdVar11[-2];
        dVar21 = pdVar11[1];
        dVar17 = *pdVar11;
        uVar14 = uVar14 - 4;
        pdVar11 = pdVar11 + 4;
        pdVar5[-1] = *pdVar2;
        pdVar5[-2] = dVar4;
        pdVar5[1] = dVar21;
        *pdVar5 = dVar17;
        pdVar5 = pdVar5 + 4;
      } while (uVar14 != 0);
      if (uVar6 == uVar12) goto LAB_00ca2924;
    }
    lVar13 = uVar6 - uVar12;
    pdVar5 = pdVar7 + uVar12;
    pdVar11 = local_88 + uVar12;
    do {
      lVar13 = lVar13 + -1;
      *pdVar11 = *pdVar5;
      pdVar5 = pdVar5 + 1;
      pdVar11 = pdVar11 + 1;
    } while (lVar13 != 0);
  }
LAB_00ca2924:
  lVar13 = (uVar8 & 0xfffffffffffffffe) + uVar6;
  if (1 < (long)uVar10) {
    pdVar5 = pdVar7 + uVar6;
    pdVar11 = local_88 + uVar6;
    uVar12 = uVar6;
    do {
      dVar4 = *pdVar5;
      uVar12 = uVar12 + 2;
      pdVar11[1] = pdVar5[1];
      *pdVar11 = dVar4;
      pdVar5 = pdVar5 + 2;
      pdVar11 = pdVar11 + 2;
    } while ((long)uVar12 < lVar13);
  }
  if (lVar13 < (long)uVar16) {
    uVar10 = (long)uVar10 % 2;
    if ((3 < uVar10) &&
       ((lVar9 = uVar6 + (uVar8 & 0xfffffffffffffffe), pdVar7 + uVar16 <= local_88 + lVar9 ||
        (local_88 + uVar16 <= pdVar7 + lVar9)))) {
      uVar8 = uVar10 & 0xfffffffffffffffc;
      lVar13 = lVar13 + uVar8;
      pdVar11 = local_88 + lVar9 + 2;
      pdVar5 = pdVar7 + lVar9 + 2;
      uVar6 = uVar8;
      do {
        pdVar2 = pdVar5 + -1;
        dVar4 = pdVar5[-2];
        dVar21 = pdVar5[1];
        dVar17 = *pdVar5;
        uVar6 = uVar6 - 4;
        pdVar5 = pdVar5 + 4;
        pdVar11[-1] = *pdVar2;
        pdVar11[-2] = dVar4;
        pdVar11[1] = dVar21;
        *pdVar11 = dVar17;
        pdVar11 = pdVar11 + 4;
      } while (uVar6 != 0);
      if (uVar10 == uVar8) goto LAB_00ca29ec;
    }
    lVar9 = uVar16 - lVar13;
    pdVar5 = local_88 + lVar13;
    pdVar7 = pdVar7 + lVar13;
    do {
      lVar9 = lVar9 + -1;
      *pdVar5 = *pdVar7;
      pdVar5 = pdVar5 + 1;
      pdVar7 = pdVar7 + 1;
    } while (lVar9 != 0);
  }
LAB_00ca29ec:
  __s = (void *)*param_3;
  uVar8 = param_3[1];
  uVar6 = (ulong)__s >> 3 & 1;
  if ((long)uVar8 <= (long)uVar6 || ((ulong)__s & 7) != 0) {
    uVar6 = uVar8;
  }
  uVar12 = uVar8 - uVar6;
  uVar10 = uVar12;
  if ((long)uVar12 < 0) {
    uVar10 = uVar12 + 1;
  }
  uStack_c8 = uVar16;
  local_b0 = uVar16;
  local_98 = uVar16;
  uStack_80 = uVar16;
  if (0 < (long)uVar6) {
    memset(__s,0,uVar6 << 3);
  }
  lVar13 = (uVar10 & 0xfffffffffffffffe) + uVar6;
  if (1 < (long)uVar12) {
    lVar9 = lVar13;
    if (lVar13 <= (long)(uVar6 + 2)) {
      lVar9 = uVar6 + 2;
    }
    memset((void *)((long)__s + uVar6 * 8),0,(lVar9 + ~uVar6) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar13 < (long)uVar8) {
    memset((void *)((long)__s + lVar13 * 8),0,((long)uVar12 % 2) * 8);
  }
  FUN_00ca2558(&local_a0,param_1 + 3,&local_88);
  if (local_98 == 0) {
    dVar4 = 0.0;
  }
  else {
    uVar16 = local_98;
    uVar6 = local_98;
    if ((long)local_98 < 0) {
      uVar16 = local_98 + 1;
      uVar6 = local_98 + 3;
    }
    if (local_98 + 1 < 3) {
      dVar4 = *local_88 * *local_a0;
    }
    else {
      uVar16 = uVar16 & 0xfffffffffffffffe;
      dVar4 = *local_88 * *local_a0;
      dVar17 = local_88[1] * local_a0[1];
      if (3 < (long)local_98) {
        uVar6 = uVar6 & 0xfffffffffffffffc;
        dVar21 = local_88[2] * local_a0[2];
        dVar18 = local_88[3] * local_a0[3];
        if (7 < (long)local_98) {
          pdVar7 = local_a0 + 6;
          pdVar5 = local_88 + 6;
          lVar13 = 4;
          do {
            pdVar11 = pdVar7 + -2;
            pdVar2 = pdVar7 + -1;
            pdVar3 = pdVar7 + 1;
            dVar19 = *pdVar7;
            lVar13 = lVar13 + 4;
            pdVar7 = pdVar7 + 4;
            dVar4 = dVar4 + pdVar5[-2] * *pdVar11;
            dVar17 = dVar17 + pdVar5[-1] * *pdVar2;
            dVar21 = dVar21 + *pdVar5 * dVar19;
            dVar18 = dVar18 + pdVar5[1] * *pdVar3;
            pdVar5 = pdVar5 + 4;
          } while (lVar13 < (long)uVar6);
        }
        dVar4 = dVar21 + dVar4;
        dVar17 = dVar18 + dVar17;
        if ((long)uVar6 < (long)uVar16) {
          dVar4 = dVar4 + local_88[uVar6] * local_a0[uVar6];
          dVar17 = dVar17 + (local_88 + uVar6)[1] * (local_a0 + uVar6)[1];
        }
      }
      dVar4 = dVar4 + dVar17;
      if ((long)uVar16 < (long)local_98) {
        lVar13 = (long)local_98 % 2;
        pdVar7 = local_88 + uVar16;
        pdVar5 = local_a0 + uVar16;
        do {
          lVar13 = lVar13 + -1;
          dVar4 = dVar4 + *pdVar5 * *pdVar7;
          pdVar7 = pdVar7 + 1;
          pdVar5 = pdVar5 + 1;
        } while (lVar13 != 0);
      }
    }
  }
  if (*(int *)(param_1 + 1) != -1) {
    iVar1 = *(int *)(param_1 + 1);
  }
  if ((0 < iVar1) && (dVar17 = *param_1, dVar4 * dVar17 < dVar4)) {
    iVar15 = 0;
    dVar21 = dVar4;
    do {
      FUN_00ca2558(&local_b8,param_2,&local_a0);
      if (local_b0 == 0) {
        dVar18 = 0.0;
      }
      else {
        uVar16 = local_b0;
        uVar6 = local_b0;
        if ((long)local_b0 < 0) {
          uVar16 = local_b0 + 1;
          uVar6 = local_b0 + 3;
        }
        if (local_b0 + 1 < 3) {
          dVar18 = *local_a0 * *local_b8;
        }
        else {
          uVar16 = uVar16 & 0xfffffffffffffffe;
          dVar18 = *local_a0 * *local_b8;
          dVar19 = local_a0[1] * local_b8[1];
          if (3 < (long)local_b0) {
            uVar6 = uVar6 & 0xfffffffffffffffc;
            dVar20 = local_a0[2] * local_b8[2];
            dVar22 = local_a0[3] * local_b8[3];
            if (7 < (long)local_b0) {
              pdVar7 = local_b8 + 6;
              pdVar5 = local_a0 + 6;
              lVar13 = 4;
              do {
                pdVar11 = pdVar7 + -2;
                pdVar2 = pdVar7 + -1;
                pdVar3 = pdVar7 + 1;
                dVar23 = *pdVar7;
                lVar13 = lVar13 + 4;
                pdVar7 = pdVar7 + 4;
                dVar18 = dVar18 + pdVar5[-2] * *pdVar11;
                dVar19 = dVar19 + pdVar5[-1] * *pdVar2;
                dVar20 = dVar20 + *pdVar5 * dVar23;
                dVar22 = dVar22 + pdVar5[1] * *pdVar3;
                pdVar5 = pdVar5 + 4;
              } while (lVar13 < (long)uVar6);
            }
            dVar18 = dVar20 + dVar18;
            dVar19 = dVar22 + dVar19;
            if ((long)uVar6 < (long)uVar16) {
              dVar18 = dVar18 + local_a0[uVar6] * local_b8[uVar6];
              dVar19 = dVar19 + (local_a0 + uVar6)[1] * (local_b8 + uVar6)[1];
            }
          }
          dVar18 = dVar18 + dVar19;
          if ((long)uVar16 < (long)local_b0) {
            lVar13 = (long)local_b0 % 2;
            pdVar7 = local_b8 + uVar16;
            pdVar5 = local_a0 + uVar16;
            do {
              lVar13 = lVar13 + -1;
              dVar18 = dVar18 + *pdVar7 * *pdVar5;
              pdVar7 = pdVar7 + 1;
              pdVar5 = pdVar5 + 1;
            } while (lVar13 != 0);
          }
        }
      }
      pdVar7 = (double *)*param_3;
      uVar6 = param_3[1];
      dVar18 = dVar21 / dVar18;
      uVar16 = (ulong)pdVar7 >> 3 & 1;
      if ((long)uVar6 <= (long)uVar16 || ((ulong)pdVar7 & 7) != 0) {
        uVar16 = uVar6;
      }
      uVar10 = uVar6 - uVar16;
      uVar8 = uVar10;
      if ((long)uVar10 < 0) {
        uVar8 = uVar10 + 1;
      }
      if (0 < (long)uVar16) {
        if ((uVar16 < 4) || ((pdVar7 < local_a0 + uVar16 && (local_a0 < pdVar7 + uVar16)))) {
          uVar12 = 0;
        }
        else {
          uVar12 = uVar16 & 0xfffffffffffffffc;
          pdVar5 = pdVar7 + 2;
          pdVar11 = local_a0 + 2;
          uVar14 = uVar12;
          do {
            pdVar2 = pdVar11 + -1;
            dVar19 = pdVar11[-2];
            dVar22 = pdVar11[1];
            dVar20 = *pdVar11;
            uVar14 = uVar14 - 4;
            pdVar11 = pdVar11 + 4;
            pdVar5[-1] = pdVar5[-1] + dVar18 * *pdVar2;
            pdVar5[-2] = pdVar5[-2] + dVar18 * dVar19;
            pdVar5[1] = pdVar5[1] + dVar18 * dVar22;
            *pdVar5 = *pdVar5 + dVar18 * dVar20;
            pdVar5 = pdVar5 + 4;
          } while (uVar14 != 0);
          if (uVar16 == uVar12) goto LAB_00ca2d2c;
        }
        lVar13 = uVar16 - uVar12;
        pdVar5 = local_a0 + uVar12;
        pdVar11 = pdVar7 + uVar12;
        do {
          lVar13 = lVar13 + -1;
          *pdVar11 = *pdVar11 + *pdVar5 * dVar18;
          pdVar5 = pdVar5 + 1;
          pdVar11 = pdVar11 + 1;
        } while (lVar13 != 0);
      }
LAB_00ca2d2c:
      lVar13 = (uVar8 & 0xfffffffffffffffe) + uVar16;
      if (1 < (long)uVar10) {
        pdVar5 = local_a0 + uVar16;
        pdVar11 = pdVar7 + uVar16;
        uVar12 = uVar16;
        do {
          dVar19 = *pdVar5;
          uVar12 = uVar12 + 2;
          pdVar11[1] = pdVar11[1] + dVar18 * pdVar5[1];
          *pdVar11 = *pdVar11 + dVar18 * dVar19;
          pdVar5 = pdVar5 + 2;
          pdVar11 = pdVar11 + 2;
        } while ((long)uVar12 < lVar13);
      }
      if (lVar13 < (long)uVar6) {
        uVar10 = (long)uVar10 % 2;
        if (3 < uVar10) {
          lVar9 = uVar16 + (uVar8 & 0xfffffffffffffffe);
          if ((local_a0 + uVar6 <= pdVar7 + lVar9) || (pdVar7 + uVar6 <= local_a0 + lVar9)) {
            uVar8 = uVar10 & 0xfffffffffffffffc;
            pdVar5 = pdVar7 + lVar9 + 2;
            lVar13 = lVar13 + uVar8;
            pdVar11 = local_a0 + lVar9 + 2;
            uVar16 = uVar8;
            do {
              pdVar2 = pdVar11 + -1;
              dVar19 = pdVar11[-2];
              dVar22 = pdVar11[1];
              dVar20 = *pdVar11;
              uVar16 = uVar16 - 4;
              pdVar11 = pdVar11 + 4;
              pdVar5[-1] = pdVar5[-1] + dVar18 * *pdVar2;
              pdVar5[-2] = pdVar5[-2] + dVar18 * dVar19;
              pdVar5[1] = pdVar5[1] + dVar18 * dVar22;
              *pdVar5 = *pdVar5 + dVar18 * dVar20;
              pdVar5 = pdVar5 + 4;
            } while (uVar16 != 0);
            if (uVar10 == uVar8) goto LAB_00ca2e18;
          }
        }
        lVar9 = uVar6 - lVar13;
        pdVar5 = local_a0 + lVar13;
        pdVar7 = pdVar7 + lVar13;
        do {
          lVar9 = lVar9 + -1;
          *pdVar7 = *pdVar7 + *pdVar5 * dVar18;
          pdVar5 = pdVar5 + 1;
          pdVar7 = pdVar7 + 1;
        } while (lVar9 != 0);
      }
LAB_00ca2e18:
      uVar16 = (ulong)local_88 >> 3 & 1;
      if ((long)uStack_80 <= (long)uVar16 || ((ulong)local_88 & 7) != 0) {
        uVar16 = uStack_80;
      }
      uVar8 = uStack_80 - uVar16;
      uVar6 = uVar8;
      if ((long)uVar8 < 0) {
        uVar6 = uVar8 + 1;
      }
      if (0 < (long)uVar16) {
        if ((uVar16 < 4) || ((local_88 < local_b8 + uVar16 && (local_b8 < local_88 + uVar16)))) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar16 & 0xfffffffffffffffc;
          pdVar7 = local_88 + 2;
          uVar12 = uVar10;
          do {
            uVar12 = uVar12 - 4;
            pdVar7[-1] = pdVar7[-1] - dVar18 * pdVar7[-1];
            pdVar7[-2] = pdVar7[-2] - dVar18 * pdVar7[-2];
            pdVar7[1] = pdVar7[1] - dVar18 * pdVar7[1];
            *pdVar7 = *pdVar7 - dVar18 * *pdVar7;
            pdVar7 = pdVar7 + 4;
          } while (uVar12 != 0);
          if (uVar16 == uVar10) goto LAB_00ca2e98;
        }
        lVar13 = uVar16 - uVar10;
        pdVar7 = local_b8 + uVar10;
        pdVar5 = local_88 + uVar10;
        do {
          lVar13 = lVar13 + -1;
          *pdVar5 = *pdVar5 - *pdVar7 * dVar18;
          pdVar7 = pdVar7 + 1;
          pdVar5 = pdVar5 + 1;
        } while (lVar13 != 0);
      }
LAB_00ca2e98:
      lVar13 = (uVar6 & 0xfffffffffffffffe) + uVar16;
      if (1 < (long)uVar8) {
        pdVar7 = local_88 + uVar16;
        uVar10 = uVar16;
        do {
          uVar10 = uVar10 + 2;
          pdVar7[1] = pdVar7[1] - dVar18 * pdVar7[1];
          *pdVar7 = *pdVar7 - dVar18 * *pdVar7;
          pdVar7 = pdVar7 + 2;
        } while ((long)uVar10 < lVar13);
      }
      if (lVar13 < (long)uStack_80) {
        uVar8 = (long)uVar8 % 2;
        if (3 < uVar8) {
          lVar9 = uVar16 + (uVar6 & 0xfffffffffffffffe);
          if ((local_b8 + uStack_80 <= local_88 + lVar9) ||
             (local_88 + uStack_80 <= local_b8 + lVar9)) {
            uVar6 = uVar8 & 0xfffffffffffffffc;
            pdVar7 = local_88 + lVar9 + 2;
            lVar13 = lVar13 + uVar6;
            uVar16 = uVar6;
            do {
              uVar16 = uVar16 - 4;
              pdVar7[-1] = pdVar7[-1] - dVar18 * pdVar7[-1];
              pdVar7[-2] = pdVar7[-2] - dVar18 * pdVar7[-2];
              pdVar7[1] = pdVar7[1] - dVar18 * pdVar7[1];
              *pdVar7 = *pdVar7 - dVar18 * *pdVar7;
              pdVar7 = pdVar7 + 4;
            } while (uVar16 != 0);
            if (uVar8 == uVar6) goto LAB_00ca2f84;
          }
        }
        lVar9 = uStack_80 - lVar13;
        pdVar7 = local_88 + lVar13;
        pdVar5 = local_b8 + lVar13;
        do {
          lVar9 = lVar9 + -1;
          *pdVar7 = *pdVar7 - *pdVar5 * dVar18;
          pdVar7 = pdVar7 + 1;
          pdVar5 = pdVar5 + 1;
        } while (lVar9 != 0);
      }
LAB_00ca2f84:
      FUN_00ca2558(&local_d0,param_1 + 3,&local_88);
      if (uStack_c8 == 0) {
        dVar18 = 0.0;
      }
      else {
        uVar16 = uStack_c8;
        uVar6 = uStack_c8;
        if ((long)uStack_c8 < 0) {
          uVar16 = uStack_c8 + 1;
          uVar6 = uStack_c8 + 3;
        }
        if (uStack_c8 + 1 < 3) {
          dVar18 = *local_88 * *local_d0;
        }
        else {
          uVar16 = uVar16 & 0xfffffffffffffffe;
          dVar18 = *local_88 * *local_d0;
          dVar19 = local_88[1] * local_d0[1];
          if (3 < (long)uStack_c8) {
            uVar6 = uVar6 & 0xfffffffffffffffc;
            dVar20 = local_88[2] * local_d0[2];
            dVar22 = local_88[3] * local_d0[3];
            if (7 < (long)uStack_c8) {
              pdVar7 = local_d0 + 6;
              pdVar5 = local_88 + 6;
              lVar13 = 4;
              do {
                pdVar11 = pdVar7 + -2;
                pdVar2 = pdVar7 + -1;
                pdVar3 = pdVar7 + 1;
                dVar23 = *pdVar7;
                lVar13 = lVar13 + 4;
                pdVar7 = pdVar7 + 4;
                dVar18 = dVar18 + pdVar5[-2] * *pdVar11;
                dVar19 = dVar19 + pdVar5[-1] * *pdVar2;
                dVar20 = dVar20 + *pdVar5 * dVar23;
                dVar22 = dVar22 + pdVar5[1] * *pdVar3;
                pdVar5 = pdVar5 + 4;
              } while (lVar13 < (long)uVar6);
            }
            dVar18 = dVar20 + dVar18;
            dVar19 = dVar22 + dVar19;
            if ((long)uVar6 < (long)uVar16) {
              dVar18 = dVar18 + local_88[uVar6] * local_d0[uVar6];
              dVar19 = dVar19 + (local_88 + uVar6)[1] * (local_d0 + uVar6)[1];
            }
          }
          dVar18 = dVar18 + dVar19;
          if ((long)uVar16 < (long)uStack_c8) {
            lVar13 = (long)uStack_c8 % 2;
            pdVar7 = local_88 + uVar16;
            pdVar5 = local_d0 + uVar16;
            do {
              lVar13 = lVar13 + -1;
              dVar18 = dVar18 + *pdVar5 * *pdVar7;
              pdVar7 = pdVar7 + 1;
              pdVar5 = pdVar5 + 1;
            } while (lVar13 != 0);
          }
        }
      }
      dVar21 = dVar18 / dVar21;
      uVar16 = (ulong)local_a0 >> 3 & 1;
      if ((long)local_98 <= (long)uVar16 || ((ulong)local_a0 & 7) != 0) {
        uVar16 = local_98;
      }
      uVar8 = local_98 - uVar16;
      uVar6 = uVar8;
      if ((long)uVar8 < 0) {
        uVar6 = uVar8 + 1;
      }
      if (0 < (long)uVar16) {
        if ((uVar16 < 4) || ((local_a0 < local_d0 + uVar16 && (local_d0 < local_a0 + uVar16)))) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar16 & 0xfffffffffffffffc;
          pdVar7 = local_a0 + 2;
          pdVar5 = local_d0 + 2;
          uVar12 = uVar10;
          do {
            pdVar11 = pdVar5 + -1;
            dVar19 = pdVar5[-2];
            dVar22 = pdVar5[1];
            dVar20 = *pdVar5;
            uVar12 = uVar12 - 4;
            pdVar5 = pdVar5 + 4;
            pdVar7[-1] = *pdVar11 + dVar21 * pdVar7[-1];
            pdVar7[-2] = dVar19 + dVar21 * pdVar7[-2];
            pdVar7[1] = dVar22 + dVar21 * pdVar7[1];
            *pdVar7 = dVar20 + dVar21 * *pdVar7;
            pdVar7 = pdVar7 + 4;
          } while (uVar12 != 0);
          if (uVar16 == uVar10) goto LAB_00ca3100;
        }
        lVar13 = uVar16 - uVar10;
        pdVar7 = local_d0 + uVar10;
        pdVar5 = local_a0 + uVar10;
        do {
          lVar13 = lVar13 + -1;
          *pdVar5 = *pdVar7 + *pdVar5 * dVar21;
          pdVar7 = pdVar7 + 1;
          pdVar5 = pdVar5 + 1;
        } while (lVar13 != 0);
      }
LAB_00ca3100:
      lVar13 = (uVar6 & 0xfffffffffffffffe) + uVar16;
      if (1 < (long)uVar8) {
        pdVar7 = local_d0 + uVar16;
        pdVar5 = local_a0 + uVar16;
        uVar10 = uVar16;
        do {
          dVar19 = *pdVar7;
          uVar10 = uVar10 + 2;
          pdVar5[1] = pdVar7[1] + dVar21 * pdVar5[1];
          *pdVar5 = dVar19 + dVar21 * *pdVar5;
          pdVar7 = pdVar7 + 2;
          pdVar5 = pdVar5 + 2;
        } while ((long)uVar10 < lVar13);
      }
      if (lVar13 < (long)local_98) {
        uVar8 = (long)uVar8 % 2;
        if (3 < uVar8) {
          lVar9 = uVar16 + (uVar6 & 0xfffffffffffffffe);
          if ((local_d0 + local_98 <= local_a0 + lVar9) || (local_a0 + local_98 <= local_d0 + lVar9)
             ) {
            uVar6 = uVar8 & 0xfffffffffffffffc;
            pdVar7 = local_a0 + lVar9 + 2;
            lVar13 = lVar13 + uVar6;
            pdVar5 = local_d0 + lVar9 + 2;
            uVar16 = uVar6;
            do {
              pdVar11 = pdVar5 + -1;
              dVar19 = pdVar5[-2];
              dVar22 = pdVar5[1];
              dVar20 = *pdVar5;
              uVar16 = uVar16 - 4;
              pdVar5 = pdVar5 + 4;
              pdVar7[-1] = *pdVar11 + dVar21 * pdVar7[-1];
              pdVar7[-2] = dVar19 + dVar21 * pdVar7[-2];
              pdVar7[1] = dVar22 + dVar21 * pdVar7[1];
              *pdVar7 = dVar20 + dVar21 * *pdVar7;
              pdVar7 = pdVar7 + 4;
            } while (uVar16 != 0);
            if (uVar8 == uVar6) goto LAB_00ca31ec;
          }
        }
        lVar9 = local_98 - lVar13;
        pdVar7 = local_d0 + lVar13;
        pdVar5 = local_a0 + lVar13;
        do {
          lVar9 = lVar9 + -1;
          *pdVar5 = *pdVar7 + *pdVar5 * dVar21;
          pdVar7 = pdVar7 + 1;
          pdVar5 = pdVar5 + 1;
        } while (lVar9 != 0);
      }
LAB_00ca31ec:
      iVar15 = iVar15 + 1;
    } while ((iVar15 < iVar1) && (dVar21 = dVar18, dVar4 * dVar17 < dVar18));
  }
  return 1;
}


// ==== 00ca3330  FUN_00ca3330  size=760

void FUN_00ca3330(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  uint *puVar3;
  uint *puVar4;
  double *pdVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  double *pdVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  if (*(char *)(*(long *)(param_2 + 0x10) + 1) == '\0') {
    uVar2 = (ulong)((*(long **)(param_1 + 0x20))[1] - **(long **)(param_1 + 0x20)) >> 5;
  }
  else {
    uVar2 = (ulong)((*(long **)(param_1 + 0x20))[1] - **(long **)(param_1 + 0x20)) >> 5;
    if (((int)((ulong)((*(long **)(param_2 + 0x20))[1] - **(long **)(param_2 + 0x20)) >> 5) ==
         (int)uVar2) &&
       ((int)((ulong)((*(long **)(param_2 + 0x28))[1] - **(long **)(param_2 + 0x28)) >> 5) ==
        (int)((ulong)((*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28)) >> 5)))
    goto LAB_00ca33e8;
  }
  uVar7 = (ulong)((*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28)) >> 5;
  uVar8 = uVar2;
  if (*(int *)(param_2 + 0x30) == 0) {
    uVar8 = uVar7 & 0xffffffff;
    uVar7 = uVar2;
  }
  FUN_009b4d04(*(long *)(param_2 + 0x10),uVar7 & 0xffffffff,uVar8);
LAB_00ca33e8:
  if (0 < (int)((ulong)((*(long **)(param_1 + 0x20))[1] - **(long **)(param_1 + 0x20)) >> 5)) {
    uVar2 = 0;
    do {
      puVar3 = *(uint **)(**(long **)(param_2 + 0x20) + uVar2 * 0x20);
      lVar1 = **(long **)(param_2 + 0x20) + uVar2 * 0x20;
      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
        puVar6 = puVar3;
        do {
          puVar3 = puVar6;
          if (puVar3 == *(uint **)(lVar1 + 8)) goto LAB_00ca34c4;
          puVar6 = puVar3 + 4;
        } while (uVar2 != *puVar3);
LAB_00ca3490:
        pdVar9 = *(double **)(puVar3 + 2);
        if (pdVar9 == (double *)0x0) goto LAB_00ca34c4;
      }
      else {
        puVar6 = *(uint **)(lVar1 + 8);
        lVar1 = (long)puVar6 - (long)puVar3;
        if (lVar1 != 0) {
          uVar7 = lVar1 >> 4;
          puVar4 = puVar3;
          do {
            uVar8 = uVar7 >> 1;
            puVar3 = puVar4 + uVar8 * 4 + 4;
            uVar7 = uVar7 + ~uVar8;
            if ((long)uVar2 <= (long)(int)puVar4[uVar8 * 4]) {
              puVar3 = puVar4;
              uVar7 = uVar8;
            }
            puVar4 = puVar3;
          } while (uVar7 != 0);
        }
        if ((puVar3 != puVar6) && (uVar2 == *puVar3)) goto LAB_00ca3490;
LAB_00ca34c4:
        pdVar9 = (double *)
                 FUN_00a0a58c(*(long *)(param_2 + 0x10),uVar2 & 0xffffffff,uVar2 & 0xffffffff);
      }
      puVar3 = *(uint **)(**(long **)(param_1 + 0x20) + uVar2 * 0x20);
      lVar1 = **(long **)(param_1 + 0x20) + uVar2 * 0x20;
      if (*(char *)(*(long *)(param_1 + 0x10) + 2) == '\0') {
        puVar6 = puVar3;
        do {
          puVar3 = puVar6;
          if (puVar3 == *(uint **)(lVar1 + 8)) goto LAB_00ca356c;
          puVar6 = puVar3 + 4;
        } while (uVar2 != *puVar3);
LAB_00ca3538:
        pdVar5 = *(double **)(puVar3 + 2);
        if (pdVar5 == (double *)0x0) goto LAB_00ca356c;
      }
      else {
        puVar6 = *(uint **)(lVar1 + 8);
        lVar1 = (long)puVar6 - (long)puVar3;
        if (lVar1 != 0) {
          uVar7 = lVar1 >> 4;
          puVar4 = puVar3;
          do {
            uVar8 = uVar7 >> 1;
            puVar3 = puVar4 + uVar8 * 4 + 4;
            uVar7 = uVar7 + ~uVar8;
            if ((long)uVar2 <= (long)(int)puVar4[uVar8 * 4]) {
              puVar3 = puVar4;
              uVar7 = uVar8;
            }
            puVar4 = puVar3;
          } while (uVar7 != 0);
        }
        if ((puVar3 != puVar6) && (uVar2 == *puVar3)) goto LAB_00ca3538;
LAB_00ca356c:
        pdVar5 = (double *)
                 FUN_00a0a58c(*(long *)(param_1 + 0x10),uVar2 & 0xffffffff,uVar2 & 0xffffffff);
      }
      dVar14 = pdVar5[4];
      dVar15 = pdVar5[5];
      dVar13 = pdVar5[8];
      dVar10 = dVar14 * dVar13 - dVar15 * dVar15;
      *pdVar9 = dVar10;
      dVar16 = pdVar5[1];
      dVar17 = pdVar5[2];
      dVar12 = dVar15 * dVar17 - dVar13 * dVar16;
      dVar11 = dVar15 * dVar16 - dVar14 * dVar17;
      pdVar9[1] = dVar12;
      pdVar9[2] = dVar11;
      dVar18 = *pdVar5;
      dVar13 = dVar13 * dVar18 - dVar17 * dVar17;
      dVar14 = dVar14 * dVar18 - dVar16 * dVar16;
      dVar15 = dVar16 * dVar17 - dVar15 * dVar18;
      dVar16 = dVar10 * dVar18 + dVar12 * dVar16 + dVar11 * dVar17;
      pdVar9[4] = dVar13;
      pdVar9[5] = dVar15;
      pdVar9[8] = dVar14;
      if (dVar16 != 0.0) {
        dVar16 = 1.0 / dVar16;
        dVar15 = dVar15 * dVar16;
        *pdVar9 = dVar10 * dVar16;
        pdVar9[1] = dVar12 * dVar16;
        pdVar9[4] = dVar13 * dVar16;
        pdVar9[5] = dVar15;
        pdVar9[7] = dVar15;
        pdVar9[8] = dVar14 * dVar16;
        pdVar9[2] = dVar11 * dVar16;
        pdVar9[3] = dVar12 * dVar16;
        pdVar9[6] = dVar11 * dVar16;
      }
      uVar2 = uVar2 + 1;
    } while ((long)uVar2 <
             (long)(int)((ulong)((*(long **)(param_1 + 0x20))[1] - **(long **)(param_1 + 0x20)) >> 5
                        ));
  }
  return;
}


// ==== 00ca3628  FUN_00ca3628  size=952

void FUN_00ca3628(long param_1,long param_2,long param_3)

{
  undefined *puVar1;
  int *piVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  long lVar6;
  long *plVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  long lVar11;
  int *piVar12;
  long *plVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  long local_d8;
  long lStack_d0;
  long local_c8;
  undefined *local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  undefined **local_a0;
  undefined *local_90 [4];
  undefined **local_70;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  piVar12 = (int *)**(undefined8 **)(param_1 + 8);
  local_d8 = param_2;
  lStack_d0 = param_3;
  local_c8 = param_1;
  if (piVar12 == (int *)0x0) {
    if (**(char **)(param_1 + 0x10) == '\0') {
      plVar7 = *(long **)(param_1 + 0x20);
      lVar11 = *plVar7;
      if (0 < (int)((ulong)(plVar7[1] - lVar11) >> 5)) {
        lVar6 = 0;
        do {
          plVar13 = (long *)(lVar11 + lVar6 * 0x20);
          piVar12 = (int *)*plVar13;
          piVar2 = (int *)plVar13[1];
          if (piVar12 != piVar2) {
            pdVar8 = (double *)(param_2 + lVar6 * 0x18);
            do {
              pdVar10 = *(double **)(piVar12 + 2);
              pdVar9 = (double *)(param_3 + (long)*piVar12 * 0x18);
              if (*(int *)(param_1 + 0x30) == 0) {
                *pdVar8 = *pdVar8 + *pdVar10 * *pdVar9 + pdVar10[1] * pdVar9[1] +
                                    pdVar9[2] * pdVar10[2];
                pdVar8[1] = pdVar8[1] +
                            pdVar10[3] * *pdVar9 + pdVar10[4] * pdVar9[1] + pdVar9[2] * pdVar10[5];
                dVar15 = pdVar10[6] * *pdVar9 + pdVar10[7] * pdVar9[1] + pdVar9[2] * pdVar10[8];
              }
              else {
                dVar14 = *pdVar10;
                dVar15 = *pdVar9;
                dVar16 = pdVar10[3];
                dVar17 = pdVar10[6];
                dVar19 = pdVar9[2];
                dVar18 = pdVar9[1];
                pdVar8[1] = pdVar8[1] +
                            pdVar10[1] * dVar15 + pdVar10[4] * dVar18 + pdVar10[7] * dVar19;
                *pdVar8 = *pdVar8 + dVar14 * dVar15 + dVar16 * dVar18 + dVar17 * dVar19;
                dVar15 = pdVar10[8] * pdVar9[2] + pdVar9[1] * pdVar10[5] + *pdVar9 * pdVar10[2];
              }
              piVar12 = piVar12 + 4;
              pdVar8[2] = pdVar8[2] + dVar15;
            } while (piVar12 != piVar2);
            plVar7 = *(long **)(param_1 + 0x20);
          }
          lVar11 = *plVar7;
          lVar6 = lVar6 + 1;
        } while (lVar6 < (int)((ulong)(plVar7[1] - lVar11) >> 5));
      }
    }
    else {
      FUN_00ca50f8(&local_d8,0,1);
    }
  }
  else {
    if (**(char **)(param_1 + 0x10) == '\0') {
      if (0 < *piVar12) {
        lVar11 = 0;
        plVar7 = (long *)(piVar12 + 0x10);
        puVar1 = PTR_DAT_0199e6a8 + 0x10;
        do {
          plVar13 = (long *)plVar7[4];
          plVar7[4] = 0;
          local_c0 = puVar1;
          lStack_b8 = param_2;
          local_b0 = param_3;
          lStack_a8 = param_1;
          local_a0 = &local_c0;
          if (plVar7 == plVar13) {
            pcVar5 = *(code **)(*plVar13 + 0x20);
LAB_00ca37f4:
            (*pcVar5)();
          }
          else if (plVar13 != (long *)0x0) {
            pcVar5 = *(code **)(*plVar13 + 0x28);
            goto LAB_00ca37f4;
          }
          if (local_a0 == (undefined **)0x0) {
            plVar7[4] = 0;
          }
          else if (&local_c0 == local_a0) {
            plVar7[4] = (long)plVar7;
                    /* try { // try from 00ca382c to 00ca3833 has its CatchHandler @ 00ca39e0 */
            (**(code **)(*local_a0 + 0x18))(local_a0,plVar7);
          }
          else {
            plVar7[4] = (long)local_a0;
            local_a0 = (undefined **)0x0;
          }
          piVar12[2] = piVar12[2] + 1;
          if (&local_c0 == local_a0) {
            pcVar5 = *(code **)(*local_a0 + 0x20);
LAB_00ca37a8:
            (*pcVar5)();
          }
          else if (local_a0 != (undefined **)0x0) {
            pcVar5 = *(code **)(*local_a0 + 0x28);
            goto LAB_00ca37a8;
          }
          lVar11 = lVar11 + 1;
          plVar7 = plVar7 + 6;
        } while (lVar11 < *piVar12);
      }
    }
    else if (0 < *piVar12) {
      lVar11 = 0;
      plVar7 = (long *)(piVar12 + 0x10);
      plVar13 = (long *)((ulong)local_90 | 8);
      puVar1 = PTR_DAT_0199e6a0 + 0x10;
      do {
        plVar13[2] = local_c8;
        plVar13[1] = lStack_d0;
        *plVar13 = local_d8;
        plVar4 = (long *)plVar7[4];
        plVar7[4] = 0;
        local_90[0] = puVar1;
        local_70 = local_90;
        if (plVar7 == plVar4) {
          pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00ca3700:
          (*pcVar5)();
        }
        else if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00ca3700;
        }
        if (local_70 == (undefined **)0x0) {
          plVar7[4] = 0;
        }
        else if (local_90 == local_70) {
          plVar7[4] = (long)plVar7;
                    /* try { // try from 00ca3738 to 00ca373f has its CatchHandler @ 00ca39e4 */
          (**(code **)(*local_70 + 0x18))(local_70,plVar7);
        }
        else {
          plVar7[4] = (long)local_70;
          local_70 = (undefined **)0x0;
        }
        piVar12[2] = piVar12[2] + 1;
        if (local_90 == local_70) {
          pcVar5 = *(code **)(*local_70 + 0x20);
LAB_00ca36a8:
          (*pcVar5)();
        }
        else if (local_70 != (undefined **)0x0) {
          pcVar5 = *(code **)(*local_70 + 0x28);
          goto LAB_00ca36a8;
        }
        lVar11 = lVar11 + 1;
        plVar7 = plVar7 + 6;
      } while (lVar11 < *piVar12);
    }
    FUN_009b4958(piVar12);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ca39e8  FUN_00ca39e8  size=672

void FUN_00ca39e8(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  int *piVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  long local_b8;
  undefined *local_b0 [4];
  undefined **local_90;
  undefined *local_80 [4];
  undefined **local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  piVar5 = (int *)**(undefined8 **)(param_1 + 8);
  local_e0 = param_2;
  uStack_d8 = param_3;
  local_d0 = param_1;
  local_c8 = param_2;
  uStack_c0 = param_3;
  local_b8 = param_1;
  if (piVar5 == (int *)0x0) {
    if (**(char **)(param_1 + 0x10) == '\0') {
      FUN_00ca4d5c(&local_c8,0,1);
      if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_00ca3c84;
    }
    else {
      FUN_00ca4978(&local_e0,0,1);
      if (*(long *)(lVar2 + 0x28) != local_48) {
LAB_00ca3c84:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
    }
  }
  else {
    if (**(char **)(param_1 + 0x10) == '\0') {
      if (0 < *piVar5) {
        lVar7 = 0;
        plVar6 = (long *)(piVar5 + 0x10);
        puVar8 = (undefined8 *)((ulong)local_b0 | 8);
        puVar1 = PTR_DAT_0199e6b8 + 0x10;
        do {
          puVar8[2] = local_b8;
          puVar8[1] = uStack_c0;
          *puVar8 = local_c8;
          plVar3 = (long *)plVar6[4];
          plVar6[4] = 0;
          local_b0[0] = puVar1;
          local_90 = local_b0;
          if (plVar6 == plVar3) {
            pcVar4 = *(code **)(*plVar3 + 0x20);
LAB_00ca3bcc:
            (*pcVar4)();
          }
          else if (plVar3 != (long *)0x0) {
            pcVar4 = *(code **)(*plVar3 + 0x28);
            goto LAB_00ca3bcc;
          }
          if (local_90 == (undefined **)0x0) {
            plVar6[4] = 0;
          }
          else if (local_b0 == local_90) {
            plVar6[4] = (long)plVar6;
                    /* try { // try from 00ca3c04 to 00ca3c0b has its CatchHandler @ 00ca3c88 */
            (**(code **)(*local_90 + 0x18))(local_90,plVar6);
          }
          else {
            plVar6[4] = (long)local_90;
            local_90 = (undefined **)0x0;
          }
          piVar5[2] = piVar5[2] + 1;
          if (local_b0 == local_90) {
            pcVar4 = *(code **)(*local_90 + 0x20);
LAB_00ca3b74:
            (*pcVar4)();
          }
          else if (local_90 != (undefined **)0x0) {
            pcVar4 = *(code **)(*local_90 + 0x28);
            goto LAB_00ca3b74;
          }
          lVar7 = lVar7 + 1;
          plVar6 = plVar6 + 6;
        } while (lVar7 < *piVar5);
      }
    }
    else if (0 < *piVar5) {
      lVar7 = 0;
      plVar6 = (long *)(piVar5 + 0x10);
      puVar8 = (undefined8 *)((ulong)local_80 | 8);
      puVar1 = PTR_DAT_0199e6b0 + 0x10;
      do {
        puVar8[2] = local_d0;
        puVar8[1] = uStack_d8;
        *puVar8 = local_e0;
        plVar3 = (long *)plVar6[4];
        plVar6[4] = 0;
        local_80[0] = puVar1;
        local_60 = local_80;
        if (plVar6 == plVar3) {
          pcVar4 = *(code **)(*plVar3 + 0x20);
LAB_00ca3ab8:
          (*pcVar4)();
        }
        else if (plVar3 != (long *)0x0) {
          pcVar4 = *(code **)(*plVar3 + 0x28);
          goto LAB_00ca3ab8;
        }
        if (local_60 == (undefined **)0x0) {
          plVar6[4] = 0;
        }
        else if (local_80 == local_60) {
          plVar6[4] = (long)plVar6;
                    /* try { // try from 00ca3af0 to 00ca3af7 has its CatchHandler @ 00ca3c8c */
          (**(code **)(*local_60 + 0x18))(local_60,plVar6);
        }
        else {
          plVar6[4] = (long)local_60;
          local_60 = (undefined **)0x0;
        }
        piVar5[2] = piVar5[2] + 1;
        if (local_80 == local_60) {
          pcVar4 = *(code **)(*local_60 + 0x20);
LAB_00ca3a60:
          (*pcVar4)();
        }
        else if (local_60 != (undefined **)0x0) {
          pcVar4 = *(code **)(*local_60 + 0x28);
          goto LAB_00ca3a60;
        }
        lVar7 = lVar7 + 1;
        plVar6 = plVar6 + 6;
      } while (lVar7 < *piVar5);
    }
    FUN_009b4958(piVar5);
    if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_00ca3c84;
  }
  return;
}


// ==== 00ca3c90  FUN_00ca3c90  size=672

void FUN_00ca3c90(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  int *piVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  long local_b8;
  undefined *local_b0 [4];
  undefined **local_90;
  undefined *local_80 [4];
  undefined **local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  piVar5 = (int *)**(undefined8 **)(param_1 + 8);
  local_e0 = param_2;
  uStack_d8 = param_3;
  local_d0 = param_1;
  local_c8 = param_2;
  uStack_c0 = param_3;
  local_b8 = param_1;
  if (piVar5 == (int *)0x0) {
    if (**(char **)(param_1 + 0x10) == '\0') {
      FUN_00ca4648(&local_c8,0,1);
      if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_00ca3f2c;
    }
    else {
      FUN_00ca4340(&local_e0,0,1);
      if (*(long *)(lVar2 + 0x28) != local_48) {
LAB_00ca3f2c:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
    }
  }
  else {
    if (**(char **)(param_1 + 0x10) == '\0') {
      if (0 < *piVar5) {
        lVar7 = 0;
        plVar6 = (long *)(piVar5 + 0x10);
        puVar8 = (undefined8 *)((ulong)local_b0 | 8);
        puVar1 = PTR_DAT_0199e6c8 + 0x10;
        do {
          puVar8[2] = local_b8;
          puVar8[1] = uStack_c0;
          *puVar8 = local_c8;
          plVar3 = (long *)plVar6[4];
          plVar6[4] = 0;
          local_b0[0] = puVar1;
          local_90 = local_b0;
          if (plVar6 == plVar3) {
            pcVar4 = *(code **)(*plVar3 + 0x20);
LAB_00ca3e74:
            (*pcVar4)();
          }
          else if (plVar3 != (long *)0x0) {
            pcVar4 = *(code **)(*plVar3 + 0x28);
            goto LAB_00ca3e74;
          }
          if (local_90 == (undefined **)0x0) {
            plVar6[4] = 0;
          }
          else if (local_b0 == local_90) {
            plVar6[4] = (long)plVar6;
                    /* try { // try from 00ca3eac to 00ca3eb3 has its CatchHandler @ 00ca3f30 */
            (**(code **)(*local_90 + 0x18))(local_90,plVar6);
          }
          else {
            plVar6[4] = (long)local_90;
            local_90 = (undefined **)0x0;
          }
          piVar5[2] = piVar5[2] + 1;
          if (local_b0 == local_90) {
            pcVar4 = *(code **)(*local_90 + 0x20);
LAB_00ca3e1c:
            (*pcVar4)();
          }
          else if (local_90 != (undefined **)0x0) {
            pcVar4 = *(code **)(*local_90 + 0x28);
            goto LAB_00ca3e1c;
          }
          lVar7 = lVar7 + 1;
          plVar6 = plVar6 + 6;
        } while (lVar7 < *piVar5);
      }
    }
    else if (0 < *piVar5) {
      lVar7 = 0;
      plVar6 = (long *)(piVar5 + 0x10);
      puVar8 = (undefined8 *)((ulong)local_80 | 8);
      puVar1 = PTR_DAT_0199e6c0 + 0x10;
      do {
        puVar8[2] = local_d0;
        puVar8[1] = uStack_d8;
        *puVar8 = local_e0;
        plVar3 = (long *)plVar6[4];
        plVar6[4] = 0;
        local_80[0] = puVar1;
        local_60 = local_80;
        if (plVar6 == plVar3) {
          pcVar4 = *(code **)(*plVar3 + 0x20);
LAB_00ca3d60:
          (*pcVar4)();
        }
        else if (plVar3 != (long *)0x0) {
          pcVar4 = *(code **)(*plVar3 + 0x28);
          goto LAB_00ca3d60;
        }
        if (local_60 == (undefined **)0x0) {
          plVar6[4] = 0;
        }
        else if (local_80 == local_60) {
          plVar6[4] = (long)plVar6;
                    /* try { // try from 00ca3d98 to 00ca3d9f has its CatchHandler @ 00ca3f34 */
          (**(code **)(*local_60 + 0x18))(local_60,plVar6);
        }
        else {
          plVar6[4] = (long)local_60;
          local_60 = (undefined **)0x0;
        }
        piVar5[2] = piVar5[2] + 1;
        if (local_80 == local_60) {
          pcVar4 = *(code **)(*local_60 + 0x20);
LAB_00ca3d08:
          (*pcVar4)();
        }
        else if (local_60 != (undefined **)0x0) {
          pcVar4 = *(code **)(*local_60 + 0x28);
          goto LAB_00ca3d08;
        }
        lVar7 = lVar7 + 1;
        plVar6 = plVar6 + 6;
      } while (lVar7 < *piVar5);
    }
    FUN_009b4958(piVar5);
    if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_00ca3f2c;
  }
  return;
}


// ==== 00ca3f38  FUN_00ca3f38  size=672

void FUN_00ca3f38(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  int *piVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  long local_b8;
  undefined *local_b0 [4];
  undefined **local_90;
  undefined *local_80 [4];
  undefined **local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  piVar5 = (int *)**(undefined8 **)(param_1 + 8);
  local_e0 = param_2;
  uStack_d8 = param_3;
  local_d0 = param_1;
  local_c8 = param_2;
  uStack_c0 = param_3;
  local_b8 = param_1;
  if (piVar5 == (int *)0x0) {
    if (**(char **)(param_1 + 0x10) == '\0') {
      FUN_009cc0c4(&local_c8,0,1);
      if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_00ca41d4;
    }
    else {
      FUN_009cbc08(&local_e0,0,1);
      if (*(long *)(lVar2 + 0x28) != local_48) {
LAB_00ca41d4:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
    }
  }
  else {
    if (**(char **)(param_1 + 0x10) == '\0') {
      if (0 < *piVar5) {
        lVar7 = 0;
        plVar6 = (long *)(piVar5 + 0x10);
        puVar8 = (undefined8 *)((ulong)local_b0 | 8);
        puVar1 = PTR_DAT_0199e6d8 + 0x10;
        do {
          puVar8[2] = local_b8;
          puVar8[1] = uStack_c0;
          *puVar8 = local_c8;
          plVar3 = (long *)plVar6[4];
          plVar6[4] = 0;
          local_b0[0] = puVar1;
          local_90 = local_b0;
          if (plVar6 == plVar3) {
            pcVar4 = *(code **)(*plVar3 + 0x20);
LAB_00ca411c:
            (*pcVar4)();
          }
          else if (plVar3 != (long *)0x0) {
            pcVar4 = *(code **)(*plVar3 + 0x28);
            goto LAB_00ca411c;
          }
          if (local_90 == (undefined **)0x0) {
            plVar6[4] = 0;
          }
          else if (local_b0 == local_90) {
            plVar6[4] = (long)plVar6;
                    /* try { // try from 00ca4154 to 00ca415b has its CatchHandler @ 00ca41d8 */
            (**(code **)(*local_90 + 0x18))(local_90,plVar6);
          }
          else {
            plVar6[4] = (long)local_90;
            local_90 = (undefined **)0x0;
          }
          piVar5[2] = piVar5[2] + 1;
          if (local_b0 == local_90) {
            pcVar4 = *(code **)(*local_90 + 0x20);
LAB_00ca40c4:
            (*pcVar4)();
          }
          else if (local_90 != (undefined **)0x0) {
            pcVar4 = *(code **)(*local_90 + 0x28);
            goto LAB_00ca40c4;
          }
          lVar7 = lVar7 + 1;
          plVar6 = plVar6 + 6;
        } while (lVar7 < *piVar5);
      }
    }
    else if (0 < *piVar5) {
      lVar7 = 0;
      plVar6 = (long *)(piVar5 + 0x10);
      puVar8 = (undefined8 *)((ulong)local_80 | 8);
      puVar1 = PTR_DAT_0199e6d0 + 0x10;
      do {
        puVar8[2] = local_d0;
        puVar8[1] = uStack_d8;
        *puVar8 = local_e0;
        plVar3 = (long *)plVar6[4];
        plVar6[4] = 0;
        local_80[0] = puVar1;
        local_60 = local_80;
        if (plVar6 == plVar3) {
          pcVar4 = *(code **)(*plVar3 + 0x20);
LAB_00ca4008:
          (*pcVar4)();
        }
        else if (plVar3 != (long *)0x0) {
          pcVar4 = *(code **)(*plVar3 + 0x28);
          goto LAB_00ca4008;
        }
        if (local_60 == (undefined **)0x0) {
          plVar6[4] = 0;
        }
        else if (local_80 == local_60) {
          plVar6[4] = (long)plVar6;
                    /* try { // try from 00ca4040 to 00ca4047 has its CatchHandler @ 00ca41dc */
          (**(code **)(*local_60 + 0x18))(local_60,plVar6);
        }
        else {
          plVar6[4] = (long)local_60;
          local_60 = (undefined **)0x0;
        }
        piVar5[2] = piVar5[2] + 1;
        if (local_80 == local_60) {
          pcVar4 = *(code **)(*local_60 + 0x20);
LAB_00ca3fb0:
          (*pcVar4)();
        }
        else if (local_60 != (undefined **)0x0) {
          pcVar4 = *(code **)(*local_60 + 0x28);
          goto LAB_00ca3fb0;
        }
        lVar7 = lVar7 + 1;
        plVar6 = plVar6 + 6;
      } while (lVar7 < *piVar5);
    }
    FUN_009b4958(piVar5);
    if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_00ca41d4;
  }
  return;
}


// ==== 00ca41e0  FUN_00ca41e0  size=56

void FUN_00ca41e0(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199e6d0 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00ca4218  FUN_00ca4218  size=36

void FUN_00ca4218(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199e6d0 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00ca423c  FUN_00ca423c  size=72

long FUN_00ca423c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199e6e0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199e6e0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ca4284  FUN_00ca4284  size=12

undefined * FUN_00ca4284(void)

{
  return PTR_PTR_0199e6e8;
}


// ==== 00ca4290  FUN_00ca4290  size=56

void FUN_00ca4290(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199e6d8 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00ca42c8  FUN_00ca42c8  size=36

void FUN_00ca42c8(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199e6d8 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00ca42ec  FUN_00ca42ec  size=72

long FUN_00ca42ec(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199e6f0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199e6f0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ca4334  FUN_00ca4334  size=12

undefined * FUN_00ca4334(void)

{
  return PTR_PTR_0199e6f8;
}


// ==== 00ca4340  FUN_00ca4340  size=776

void FUN_00ca4340(long *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  double *pdVar6;
  int *piVar7;
  double *pdVar8;
  double *pdVar9;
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
  
  lVar3 = param_1[2];
  lVar5 = **(long **)(lVar3 + 0x20);
  if (param_2 < (int)((ulong)((*(long **)(lVar3 + 0x20))[1] - lVar5) >> 5)) {
    lVar4 = (long)param_2;
    do {
      puVar1 = (undefined8 *)(lVar5 + lVar4 * 0x20);
      piVar2 = (int *)puVar1[1];
      pdVar6 = (double *)(*param_1 + lVar4 * 0x18);
      for (piVar7 = (int *)*puVar1; piVar7 != piVar2; piVar7 = piVar7 + 4) {
        pdVar9 = *(double **)(piVar7 + 2);
        pdVar8 = (double *)(param_1[1] + (long)*piVar7 * 0x30);
        if (*(int *)(lVar3 + 0x30) == 0) {
          *pdVar6 = *pdVar6 + pdVar9[4] * pdVar8[4] + pdVar9[2] * pdVar8[2] + *pdVar9 * *pdVar8 +
                              pdVar9[5] * pdVar8[5] + pdVar9[3] * pdVar8[3] + pdVar9[1] * pdVar8[1];
          pdVar6[1] = pdVar6[1] +
                      pdVar9[10] * pdVar8[4] + pdVar9[8] * pdVar8[2] + pdVar9[6] * *pdVar8 +
                      pdVar9[0xb] * pdVar8[5] + pdVar9[9] * pdVar8[3] + pdVar9[7] * pdVar8[1];
          dVar11 = pdVar9[0x10] * pdVar8[4] + pdVar9[0xe] * pdVar8[2] + pdVar9[0xc] * *pdVar8 +
                   pdVar9[0x11] * pdVar8[5] + pdVar9[0xf] * pdVar8[3] + pdVar9[0xd] * pdVar8[1];
        }
        else {
          dVar10 = *pdVar9;
          dVar11 = *pdVar8;
          dVar13 = pdVar9[3];
          dVar15 = pdVar9[6];
          dVar17 = pdVar8[2];
          dVar18 = pdVar8[3];
          dVar19 = pdVar8[1];
          dVar16 = pdVar9[9];
          dVar21 = pdVar9[0xc];
          dVar14 = pdVar8[4];
          dVar20 = pdVar8[5];
          dVar12 = pdVar9[0xf];
          pdVar6[1] = pdVar6[1] +
                      pdVar9[1] * dVar11 + pdVar9[4] * dVar19 + pdVar9[7] * dVar17 +
                      pdVar9[10] * dVar18 + pdVar9[0xd] * dVar14 + pdVar9[0x10] * dVar20;
          *pdVar6 = *pdVar6 + dVar10 * dVar11 + dVar13 * dVar19 + dVar15 * dVar17 + dVar16 * dVar18
                              + dVar21 * dVar14 + dVar12 * dVar20;
          dVar11 = pdVar9[8] * pdVar8[2] + pdVar8[1] * pdVar9[5] + *pdVar8 * pdVar9[2] +
                   pdVar9[0x11] * pdVar8[5] + pdVar8[4] * pdVar9[0xe] + pdVar8[3] * pdVar9[0xb];
        }
        pdVar6[2] = pdVar6[2] + dVar11;
      }
      puVar1 = (undefined8 *)(**(long **)(lVar3 + 0x28) + lVar4 * 0x20);
      piVar2 = (int *)puVar1[1];
      for (piVar7 = (int *)*puVar1; piVar7 != piVar2; piVar7 = piVar7 + 4) {
        if (*piVar7 != (int)lVar4) {
          pdVar9 = *(double **)(piVar7 + 2);
          pdVar8 = (double *)(param_1[1] + (long)(*piVar7 * 6) * 8);
          if (*(int *)(lVar3 + 0x30) == 0) {
            dVar10 = *pdVar9;
            dVar11 = *pdVar8;
            dVar13 = pdVar9[3];
            dVar15 = pdVar9[6];
            dVar17 = pdVar8[2];
            dVar18 = pdVar8[3];
            dVar19 = pdVar8[1];
            dVar16 = pdVar9[9];
            dVar21 = pdVar9[0xc];
            dVar14 = pdVar8[4];
            dVar20 = pdVar8[5];
            dVar12 = pdVar9[0xf];
            pdVar6[1] = pdVar6[1] +
                        pdVar9[1] * dVar11 + pdVar9[4] * dVar19 + pdVar9[7] * dVar17 +
                        pdVar9[10] * dVar18 + pdVar9[0xd] * dVar14 + pdVar9[0x10] * dVar20;
            *pdVar6 = *pdVar6 + dVar10 * dVar11 + dVar13 * dVar19 + dVar15 * dVar17 +
                                dVar16 * dVar18 + dVar21 * dVar14 + dVar12 * dVar20;
            dVar11 = pdVar9[8] * pdVar8[2] + pdVar8[1] * pdVar9[5] + *pdVar8 * pdVar9[2] +
                     pdVar9[0x11] * pdVar8[5] + pdVar8[4] * pdVar9[0xe] + pdVar8[3] * pdVar9[0xb];
          }
          else {
            *pdVar6 = *pdVar6 + pdVar9[4] * pdVar8[4] + pdVar9[2] * pdVar8[2] + *pdVar9 * *pdVar8 +
                                pdVar9[5] * pdVar8[5] + pdVar9[3] * pdVar8[3] +
                                pdVar9[1] * pdVar8[1];
            pdVar6[1] = pdVar6[1] +
                        pdVar9[10] * pdVar8[4] + pdVar9[8] * pdVar8[2] + pdVar9[6] * *pdVar8 +
                        pdVar9[0xb] * pdVar8[5] + pdVar9[9] * pdVar8[3] + pdVar9[7] * pdVar8[1];
            dVar11 = pdVar9[0x10] * pdVar8[4] + pdVar9[0xe] * pdVar8[2] + pdVar9[0xc] * *pdVar8 +
                     pdVar9[0x11] * pdVar8[5] + pdVar9[0xf] * pdVar8[3] + pdVar9[0xd] * pdVar8[1];
          }
          pdVar6[2] = pdVar6[2] + dVar11;
        }
      }
      lVar4 = lVar4 + param_3;
      lVar5 = **(long **)(lVar3 + 0x20);
    } while (lVar4 < (int)((ulong)((*(long **)(lVar3 + 0x20))[1] - lVar5) >> 5));
  }
  return;
}


// ==== 00ca4648  FUN_00ca4648  size=432

void FUN_00ca4648(long *param_1,int param_2,int param_3)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  long *plVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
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
  
  lVar3 = param_1[2];
  plVar7 = *(long **)(lVar3 + 0x20);
  lVar5 = *plVar7;
  if (param_2 < (int)((ulong)(plVar7[1] - lVar5) >> 5)) {
    lVar4 = (long)param_2;
    do {
      plVar1 = (long *)(lVar5 + lVar4 * 0x20);
      piVar6 = (int *)*plVar1;
      piVar2 = (int *)plVar1[1];
      if (piVar6 != piVar2) {
        pdVar8 = (double *)(*param_1 + lVar4 * 0x18);
        do {
          pdVar10 = *(double **)(piVar6 + 2);
          pdVar9 = (double *)(param_1[1] + (long)*piVar6 * 0x30);
          if (*(int *)(lVar3 + 0x30) == 0) {
            *pdVar8 = *pdVar8 + pdVar10[4] * pdVar9[4] + pdVar10[2] * pdVar9[2] + *pdVar10 * *pdVar9
                                + pdVar10[5] * pdVar9[5] + pdVar10[3] * pdVar9[3] +
                                  pdVar10[1] * pdVar9[1];
            pdVar8[1] = pdVar8[1] +
                        pdVar10[10] * pdVar9[4] + pdVar10[8] * pdVar9[2] + pdVar10[6] * *pdVar9 +
                        pdVar10[0xb] * pdVar9[5] + pdVar10[9] * pdVar9[3] + pdVar10[7] * pdVar9[1];
            dVar12 = pdVar10[0x10] * pdVar9[4] + pdVar10[0xe] * pdVar9[2] + pdVar10[0xc] * *pdVar9 +
                     pdVar10[0x11] * pdVar9[5] + pdVar10[0xf] * pdVar9[3] + pdVar10[0xd] * pdVar9[1]
            ;
          }
          else {
            dVar11 = *pdVar10;
            dVar12 = *pdVar9;
            dVar14 = pdVar10[3];
            dVar16 = pdVar10[6];
            dVar18 = pdVar9[2];
            dVar19 = pdVar9[3];
            dVar20 = pdVar9[1];
            dVar17 = pdVar10[9];
            dVar22 = pdVar10[0xc];
            dVar15 = pdVar9[4];
            dVar21 = pdVar9[5];
            dVar13 = pdVar10[0xf];
            pdVar8[1] = pdVar8[1] +
                        pdVar10[1] * dVar12 + pdVar10[4] * dVar20 + pdVar10[7] * dVar18 +
                        pdVar10[10] * dVar19 + pdVar10[0xd] * dVar15 + pdVar10[0x10] * dVar21;
            *pdVar8 = *pdVar8 + dVar11 * dVar12 + dVar14 * dVar20 + dVar16 * dVar18 +
                                dVar17 * dVar19 + dVar22 * dVar15 + dVar13 * dVar21;
            dVar12 = pdVar10[8] * pdVar9[2] + pdVar9[1] * pdVar10[5] + *pdVar9 * pdVar10[2] +
                     pdVar10[0x11] * pdVar9[5] + pdVar9[4] * pdVar10[0xe] + pdVar9[3] * pdVar10[0xb]
            ;
          }
          piVar6 = piVar6 + 4;
          pdVar8[2] = pdVar8[2] + dVar12;
        } while (piVar6 != piVar2);
        plVar7 = *(long **)(lVar3 + 0x20);
      }
      lVar5 = *plVar7;
      lVar4 = lVar4 + param_3;
    } while (lVar4 < (int)((ulong)(plVar7[1] - lVar5) >> 5));
  }
  return;
}


// ==== 00ca47f8  FUN_00ca47f8  size=56

void FUN_00ca47f8(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199e6c0 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00ca4830  FUN_00ca4830  size=36

void FUN_00ca4830(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199e6c0 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00ca4854  FUN_00ca4854  size=16

void FUN_00ca4854(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_00ca4340(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 00ca4864  FUN_00ca4864  size=72

long FUN_00ca4864(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199e700) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199e700),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ca48ac  FUN_00ca48ac  size=12

undefined * FUN_00ca48ac(void)

{
  return PTR_PTR_0199e708;
}


// ==== 00ca48b8  FUN_00ca48b8  size=56

void FUN_00ca48b8(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199e6c8 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00ca48f0  FUN_00ca48f0  size=36

void FUN_00ca48f0(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199e6c8 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00ca4914  FUN_00ca4914  size=16

void FUN_00ca4914(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_00ca4648(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 00ca4924  FUN_00ca4924  size=72

long FUN_00ca4924(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199e710) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199e710),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ca496c  FUN_00ca496c  size=12

undefined * FUN_00ca496c(void)

{
  return PTR_PTR_0199e718;
}


// ==== 00ca4978  FUN_00ca4978  size=996

void FUN_00ca4978(long *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  double *pdVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  double *pdVar7;
  int *piVar8;
  double *pdVar9;
  double *pdVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  lVar4 = param_1[2];
  lVar6 = **(long **)(lVar4 + 0x20);
  if (param_2 < (int)((ulong)((*(long **)(lVar4 + 0x20))[1] - lVar6) >> 5)) {
    lVar5 = (long)param_2;
    do {
      puVar1 = (undefined8 *)(lVar6 + lVar5 * 0x20);
      piVar2 = (int *)puVar1[1];
      pdVar7 = (double *)(*param_1 + lVar5 * 0x30);
      for (piVar8 = (int *)*puVar1; piVar8 != piVar2; piVar8 = piVar8 + 4) {
        while( true ) {
          pdVar10 = *(double **)(piVar8 + 2);
          pdVar9 = (double *)(param_1[1] + (long)*piVar8 * 0x18);
          if (*(int *)(lVar4 + 0x30) != 0) break;
          *pdVar7 = *pdVar7 + *pdVar10 * *pdVar9 + pdVar10[1] * pdVar9[1] + pdVar9[2] * pdVar10[2];
          pdVar7[1] = pdVar7[1] +
                      pdVar10[3] * *pdVar9 + pdVar10[4] * pdVar9[1] + pdVar9[2] * pdVar10[5];
          pdVar7[2] = pdVar7[2] +
                      pdVar10[6] * *pdVar9 + pdVar10[7] * pdVar9[1] + pdVar9[2] * pdVar10[8];
          pdVar7[3] = pdVar7[3] +
                      pdVar10[9] * *pdVar9 + pdVar10[10] * pdVar9[1] + pdVar9[2] * pdVar10[0xb];
          pdVar7[4] = pdVar7[4] +
                      pdVar10[0xc] * *pdVar9 + pdVar10[0xd] * pdVar9[1] + pdVar9[2] * pdVar10[0xe];
          pdVar7[5] = pdVar7[5] +
                      pdVar10[0xf] * *pdVar9 + pdVar10[0x10] * pdVar9[1] + pdVar9[2] * pdVar10[0x11]
          ;
          piVar8 = piVar8 + 4;
          if (piVar8 == piVar2) goto LAB_00ca4b88;
        }
        dVar12 = *pdVar10;
        dVar11 = *pdVar9;
        pdVar3 = pdVar9 + 1;
        dVar13 = pdVar10[6];
        dVar14 = pdVar10[0xc];
        dVar15 = pdVar9[2];
        dVar16 = *pdVar3;
        pdVar7[1] = pdVar7[1] + pdVar10[1] * dVar11 + pdVar10[7] * dVar16 + pdVar10[0xd] * dVar15;
        *pdVar7 = *pdVar7 + dVar12 * dVar11 + dVar13 * dVar16 + dVar14 * dVar15;
        dVar11 = pdVar10[2];
        dVar12 = *pdVar9;
        dVar13 = pdVar10[8];
        dVar14 = *pdVar3;
        dVar15 = pdVar10[0xe];
        dVar16 = pdVar9[2];
        pdVar7[3] = pdVar7[3] + pdVar10[3] * dVar12 + pdVar10[9] * dVar14 + pdVar10[0xf] * dVar16;
        pdVar7[2] = pdVar7[2] + dVar11 * dVar12 + dVar13 * dVar14 + dVar15 * dVar16;
        dVar11 = pdVar10[4];
        dVar12 = *pdVar9;
        dVar13 = pdVar10[10];
        dVar14 = *pdVar3;
        dVar15 = pdVar10[0x10];
        dVar16 = pdVar9[2];
        pdVar7[5] = pdVar7[5] + pdVar10[5] * dVar12 + pdVar10[0xb] * dVar14 + pdVar10[0x11] * dVar16
        ;
        pdVar7[4] = pdVar7[4] + dVar11 * dVar12 + dVar13 * dVar14 + dVar15 * dVar16;
      }
LAB_00ca4b88:
      puVar1 = (undefined8 *)(**(long **)(lVar4 + 0x28) + lVar5 * 0x20);
      piVar2 = (int *)puVar1[1];
      for (piVar8 = (int *)*puVar1; piVar8 != piVar2; piVar8 = piVar8 + 4) {
        while (*piVar8 != (int)lVar5) {
          pdVar10 = *(double **)(piVar8 + 2);
          pdVar9 = (double *)(param_1[1] + (long)(*piVar8 * 3) * 8);
          if (*(int *)(lVar4 + 0x30) != 0) {
            *pdVar7 = *pdVar7 + *pdVar10 * *pdVar9 + pdVar10[1] * pdVar9[1] + pdVar9[2] * pdVar10[2]
            ;
            pdVar7[1] = pdVar7[1] +
                        pdVar10[3] * *pdVar9 + pdVar10[4] * pdVar9[1] + pdVar9[2] * pdVar10[5];
            pdVar7[2] = pdVar7[2] +
                        pdVar10[6] * *pdVar9 + pdVar10[7] * pdVar9[1] + pdVar9[2] * pdVar10[8];
            pdVar7[3] = pdVar7[3] +
                        pdVar10[9] * *pdVar9 + pdVar10[10] * pdVar9[1] + pdVar9[2] * pdVar10[0xb];
            pdVar7[4] = pdVar7[4] +
                        pdVar10[0xc] * *pdVar9 + pdVar10[0xd] * pdVar9[1] + pdVar9[2] * pdVar10[0xe]
            ;
            pdVar7[5] = pdVar7[5] +
                        pdVar10[0xf] * *pdVar9 + pdVar10[0x10] * pdVar9[1] +
                        pdVar9[2] * pdVar10[0x11];
            break;
          }
          dVar12 = *pdVar10;
          dVar11 = *pdVar9;
          pdVar3 = pdVar9 + 1;
          dVar13 = pdVar10[6];
          dVar14 = pdVar10[0xc];
          dVar15 = pdVar9[2];
          dVar16 = *pdVar3;
          piVar8 = piVar8 + 4;
          pdVar7[1] = pdVar7[1] + pdVar10[1] * dVar11 + pdVar10[7] * dVar16 + pdVar10[0xd] * dVar15;
          *pdVar7 = *pdVar7 + dVar12 * dVar11 + dVar13 * dVar16 + dVar14 * dVar15;
          dVar11 = pdVar10[2];
          dVar12 = *pdVar9;
          dVar13 = pdVar10[8];
          dVar14 = *pdVar3;
          dVar15 = pdVar10[0xe];
          dVar16 = pdVar9[2];
          pdVar7[3] = pdVar7[3] + pdVar10[3] * dVar12 + pdVar10[9] * dVar14 + pdVar10[0xf] * dVar16;
          pdVar7[2] = pdVar7[2] + dVar11 * dVar12 + dVar13 * dVar14 + dVar15 * dVar16;
          dVar11 = pdVar10[4];
          dVar12 = *pdVar9;
          dVar13 = pdVar10[10];
          dVar14 = *pdVar3;
          dVar15 = pdVar10[0x10];
          dVar16 = pdVar9[2];
          pdVar7[5] = pdVar7[5] +
                      pdVar10[5] * dVar12 + pdVar10[0xb] * dVar14 + pdVar10[0x11] * dVar16;
          pdVar7[4] = pdVar7[4] + dVar11 * dVar12 + dVar13 * dVar14 + dVar15 * dVar16;
          if (piVar8 == piVar2) goto LAB_00ca49a8;
        }
      }
LAB_00ca49a8:
      lVar5 = lVar5 + param_3;
      lVar6 = **(long **)(lVar4 + 0x20);
    } while (lVar5 < (int)((ulong)((*(long **)(lVar4 + 0x20))[1] - lVar6) >> 5));
  }
  return;
}


// ==== 00ca4d5c  FUN_00ca4d5c  size=540

void FUN_00ca4d5c(long *param_1,int param_2,int param_3)

{
  long *plVar1;
  int *piVar2;
  double *pdVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  long *plVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  lVar4 = param_1[2];
  plVar8 = *(long **)(lVar4 + 0x20);
  lVar6 = *plVar8;
  if (param_2 < (int)((ulong)(plVar8[1] - lVar6) >> 5)) {
    lVar5 = (long)param_2;
    do {
      plVar1 = (long *)(lVar6 + lVar5 * 0x20);
      piVar7 = (int *)*plVar1;
      piVar2 = (int *)plVar1[1];
      if (piVar7 != piVar2) {
        pdVar9 = (double *)(*param_1 + lVar5 * 0x30);
        do {
          while( true ) {
            pdVar11 = *(double **)(piVar7 + 2);
            pdVar10 = (double *)(param_1[1] + (long)*piVar7 * 0x18);
            if (*(int *)(lVar4 + 0x30) != 0) break;
            *pdVar9 = *pdVar9 + *pdVar11 * *pdVar10 + pdVar11[1] * pdVar10[1] +
                                pdVar10[2] * pdVar11[2];
            pdVar9[1] = pdVar9[1] +
                        pdVar11[3] * *pdVar10 + pdVar11[4] * pdVar10[1] + pdVar10[2] * pdVar11[5];
            pdVar9[2] = pdVar9[2] +
                        pdVar11[6] * *pdVar10 + pdVar11[7] * pdVar10[1] + pdVar10[2] * pdVar11[8];
            pdVar9[3] = pdVar9[3] +
                        pdVar11[9] * *pdVar10 + pdVar11[10] * pdVar10[1] + pdVar10[2] * pdVar11[0xb]
            ;
            pdVar9[4] = pdVar9[4] +
                        pdVar11[0xc] * *pdVar10 + pdVar11[0xd] * pdVar10[1] +
                        pdVar10[2] * pdVar11[0xe];
            pdVar9[5] = pdVar9[5] +
                        pdVar11[0xf] * *pdVar10 + pdVar11[0x10] * pdVar10[1] +
                        pdVar10[2] * pdVar11[0x11];
            piVar7 = piVar7 + 4;
            if (piVar7 == piVar2) goto LAB_00ca4d8c;
          }
          dVar13 = *pdVar11;
          dVar12 = *pdVar10;
          pdVar3 = pdVar10 + 1;
          dVar14 = pdVar11[6];
          dVar15 = pdVar11[0xc];
          dVar16 = pdVar10[2];
          dVar17 = *pdVar3;
          pdVar9[1] = pdVar9[1] + pdVar11[1] * dVar12 + pdVar11[7] * dVar17 + pdVar11[0xd] * dVar16;
          *pdVar9 = *pdVar9 + dVar13 * dVar12 + dVar14 * dVar17 + dVar15 * dVar16;
          dVar12 = pdVar11[2];
          dVar13 = *pdVar10;
          dVar14 = pdVar11[8];
          dVar15 = *pdVar3;
          dVar16 = pdVar11[0xe];
          dVar17 = pdVar10[2];
          pdVar9[3] = pdVar9[3] + pdVar11[3] * dVar13 + pdVar11[9] * dVar15 + pdVar11[0xf] * dVar17;
          pdVar9[2] = pdVar9[2] + dVar12 * dVar13 + dVar14 * dVar15 + dVar16 * dVar17;
          dVar12 = pdVar11[4];
          dVar13 = *pdVar10;
          dVar14 = pdVar11[10];
          dVar15 = *pdVar3;
          dVar16 = pdVar11[0x10];
          dVar17 = pdVar10[2];
          pdVar9[5] = pdVar9[5] +
                      pdVar11[5] * dVar13 + pdVar11[0xb] * dVar15 + pdVar11[0x11] * dVar17;
          pdVar9[4] = pdVar9[4] + dVar12 * dVar13 + dVar14 * dVar15 + dVar16 * dVar17;
          piVar7 = piVar7 + 4;
        } while (piVar7 != piVar2);
LAB_00ca4d8c:
        plVar8 = *(long **)(lVar4 + 0x20);
      }
      lVar6 = *plVar8;
      lVar5 = lVar5 + param_3;
    } while (lVar5 < (int)((ulong)(plVar8[1] - lVar6) >> 5));
  }
  return;
}


// ==== 00ca4f78  FUN_00ca4f78  size=56

void FUN_00ca4f78(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199e6b0 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00ca4fb0  FUN_00ca4fb0  size=36

void FUN_00ca4fb0(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199e6b0 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00ca4fd4  FUN_00ca4fd4  size=16

void FUN_00ca4fd4(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_00ca4978(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 00ca4fe4  FUN_00ca4fe4  size=72

long FUN_00ca4fe4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199e720) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199e720),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ca502c  FUN_00ca502c  size=12

undefined * FUN_00ca502c(void)

{
  return PTR_PTR_0199e728;
}


// ==== 00ca5038  FUN_00ca5038  size=56

void FUN_00ca5038(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199e6b8 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00ca5070  FUN_00ca5070  size=36

void FUN_00ca5070(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199e6b8 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00ca5094  FUN_00ca5094  size=16

void FUN_00ca5094(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_00ca4d5c(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 00ca50a4  FUN_00ca50a4  size=72

long FUN_00ca50a4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199e730) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199e730),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ca50ec  FUN_00ca50ec  size=12

undefined * FUN_00ca50ec(void)

{
  return PTR_PTR_0199e738;
}


// ==== 00ca50f8  FUN_00ca50f8  size=624

void FUN_00ca50f8(long *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  double *pdVar6;
  int *piVar7;
  double *pdVar8;
  double *pdVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  lVar3 = param_1[2];
  lVar5 = **(long **)(lVar3 + 0x20);
  if (param_2 < (int)((ulong)((*(long **)(lVar3 + 0x20))[1] - lVar5) >> 5)) {
    lVar4 = (long)param_2;
    do {
      puVar1 = (undefined8 *)(lVar5 + lVar4 * 0x20);
      piVar2 = (int *)puVar1[1];
      pdVar6 = (double *)(*param_1 + lVar4 * 0x18);
      for (piVar7 = (int *)*puVar1; piVar7 != piVar2; piVar7 = piVar7 + 4) {
        pdVar9 = *(double **)(piVar7 + 2);
        pdVar8 = (double *)(param_1[1] + (long)*piVar7 * 0x18);
        if (*(int *)(lVar3 + 0x30) == 0) {
          *pdVar6 = *pdVar6 + *pdVar9 * *pdVar8 + pdVar9[1] * pdVar8[1] + pdVar8[2] * pdVar9[2];
          pdVar6[1] = pdVar6[1] +
                      pdVar9[3] * *pdVar8 + pdVar9[4] * pdVar8[1] + pdVar8[2] * pdVar9[5];
          dVar11 = pdVar9[6] * *pdVar8 + pdVar9[7] * pdVar8[1] + pdVar8[2] * pdVar9[8];
        }
        else {
          dVar10 = *pdVar9;
          dVar11 = *pdVar8;
          dVar12 = pdVar9[3];
          dVar13 = pdVar9[6];
          dVar15 = pdVar8[2];
          dVar14 = pdVar8[1];
          pdVar6[1] = pdVar6[1] + pdVar9[1] * dVar11 + pdVar9[4] * dVar14 + pdVar9[7] * dVar15;
          *pdVar6 = *pdVar6 + dVar10 * dVar11 + dVar12 * dVar14 + dVar13 * dVar15;
          dVar11 = pdVar9[8] * pdVar8[2] + pdVar8[1] * pdVar9[5] + *pdVar8 * pdVar9[2];
        }
        pdVar6[2] = pdVar6[2] + dVar11;
      }
      puVar1 = (undefined8 *)(**(long **)(lVar3 + 0x28) + lVar4 * 0x20);
      piVar2 = (int *)puVar1[1];
      for (piVar7 = (int *)*puVar1; piVar7 != piVar2; piVar7 = piVar7 + 4) {
        if (*piVar7 != (int)lVar4) {
          pdVar9 = *(double **)(piVar7 + 2);
          pdVar8 = (double *)(param_1[1] + (long)(*piVar7 * 3) * 8);
          if (*(int *)(lVar3 + 0x30) == 0) {
            dVar10 = *pdVar9;
            dVar11 = *pdVar8;
            dVar12 = pdVar9[3];
            dVar13 = pdVar9[6];
            dVar15 = pdVar8[2];
            dVar14 = pdVar8[1];
            pdVar6[1] = pdVar6[1] + pdVar9[1] * dVar11 + pdVar9[4] * dVar14 + pdVar9[7] * dVar15;
            *pdVar6 = *pdVar6 + dVar10 * dVar11 + dVar12 * dVar14 + dVar13 * dVar15;
            dVar11 = pdVar9[8] * pdVar8[2] + pdVar8[1] * pdVar9[5] + *pdVar8 * pdVar9[2];
          }
          else {
            *pdVar6 = *pdVar6 + *pdVar9 * *pdVar8 + pdVar9[1] * pdVar8[1] + pdVar8[2] * pdVar9[2];
            pdVar6[1] = pdVar6[1] +
                        pdVar9[3] * *pdVar8 + pdVar9[4] * pdVar8[1] + pdVar8[2] * pdVar9[5];
            dVar11 = pdVar9[6] * *pdVar8 + pdVar9[7] * pdVar8[1] + pdVar8[2] * pdVar9[8];
          }
          pdVar6[2] = pdVar6[2] + dVar11;
        }
      }
      lVar4 = lVar4 + param_3;
      lVar5 = **(long **)(lVar3 + 0x20);
    } while (lVar4 < (int)((ulong)((*(long **)(lVar3 + 0x20))[1] - lVar5) >> 5));
  }
  return;
}


// ==== 00ca5368  FUN_00ca5368  size=56

void FUN_00ca5368(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199e6a0 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00ca53a0  FUN_00ca53a0  size=36

void FUN_00ca53a0(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199e6a0 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00ca53c4  FUN_00ca53c4  size=16

void FUN_00ca53c4(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_00ca50f8(param_1 + 8,*param_2,*param_3);
  return;
}


// ==== 00ca53d4  FUN_00ca53d4  size=72

long FUN_00ca53d4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199e740) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199e740),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ca541c  FUN_00ca541c  size=12

undefined * FUN_00ca541c(void)

{
  return PTR_PTR_0199e748;
}


// ==== 00ca5428  FUN_00ca5428  size=56

void FUN_00ca5428(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199e6a8 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00ca5460  FUN_00ca5460  size=36

void FUN_00ca5460(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199e6a8 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00ca5484  FUN_00ca5484  size=356

void FUN_00ca5484(long param_1,int *param_2,int *param_3)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  long *plVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  lVar4 = *(long *)(param_1 + 0x18);
  lVar5 = (long)*param_2;
  plVar8 = *(long **)(lVar4 + 0x20);
  lVar6 = *plVar8;
  if (*param_2 < (int)((ulong)(plVar8[1] - lVar6) >> 5)) {
    iVar3 = *param_3;
    do {
      plVar1 = (long *)(lVar6 + lVar5 * 0x20);
      piVar7 = (int *)*plVar1;
      piVar2 = (int *)plVar1[1];
      if (piVar7 != piVar2) {
        pdVar9 = (double *)(*(long *)(param_1 + 8) + lVar5 * 0x18);
        do {
          pdVar11 = *(double **)(piVar7 + 2);
          pdVar10 = (double *)(*(long *)(param_1 + 0x10) + (long)*piVar7 * 0x18);
          if (*(int *)(lVar4 + 0x30) == 0) {
            *pdVar9 = *pdVar9 + *pdVar11 * *pdVar10 + pdVar11[1] * pdVar10[1] +
                                pdVar10[2] * pdVar11[2];
            pdVar9[1] = pdVar9[1] +
                        pdVar11[3] * *pdVar10 + pdVar11[4] * pdVar10[1] + pdVar10[2] * pdVar11[5];
            dVar13 = pdVar11[6] * *pdVar10 + pdVar11[7] * pdVar10[1] + pdVar10[2] * pdVar11[8];
          }
          else {
            dVar12 = *pdVar11;
            dVar13 = *pdVar10;
            dVar14 = pdVar11[3];
            dVar15 = pdVar11[6];
            dVar17 = pdVar10[2];
            dVar16 = pdVar10[1];
            pdVar9[1] = pdVar9[1] + pdVar11[1] * dVar13 + pdVar11[4] * dVar16 + pdVar11[7] * dVar17;
            *pdVar9 = *pdVar9 + dVar12 * dVar13 + dVar14 * dVar16 + dVar15 * dVar17;
            dVar13 = pdVar11[8] * pdVar10[2] + pdVar10[1] * pdVar11[5] + *pdVar10 * pdVar11[2];
          }
          piVar7 = piVar7 + 4;
          pdVar9[2] = pdVar9[2] + dVar13;
        } while (piVar7 != piVar2);
        plVar8 = *(long **)(lVar4 + 0x20);
      }
      lVar6 = *plVar8;
      lVar5 = lVar5 + iVar3;
    } while (lVar5 < (int)((ulong)(plVar8[1] - lVar6) >> 5));
  }
  return;
}


// ==== 00ca55e8  FUN_00ca55e8  size=72

long FUN_00ca55e8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199e750) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZNK9optimizer11BlockMatrixIdNS_9_0199e750),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ca5630  FUN_00ca5630  size=12

undefined * FUN_00ca5630(void)

{
  return PTR_PTR_0199e758;
}


// ==== 00ca563c  FUN_00ca563c  size=664

undefined1  [16] FUN_00ca563c(undefined1 param_1 [16],double param_2,long param_3)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  long *plVar6;
  code *pcVar7;
  ulong uVar8;
  double *pdVar9;
  int *piVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  double dVar14;
  undefined1 auVar15 [16];
  double dVar16;
  double dVar17;
  double adStack_150 [16];
  undefined *local_d0;
  undefined1 *puStack_c8;
  long local_c0;
  undefined **local_b0;
  long local_98;
  
  dVar5 = DAT_004188c8;
  dVar4 = DAT_00418350;
  pdVar9 = adStack_150;
  lVar3 = tpidr_el0;
  local_98 = *(long *)(lVar3 + 0x28);
  piVar10 = *(int **)(param_3 + 0x48);
  if (piVar10 == (int *)0x0) {
    puVar11 = *(undefined8 **)(param_3 + 8);
    puVar2 = *(undefined8 **)(param_3 + 0x10);
    if (puVar11 == puVar2) {
      dVar16 = 0.0;
      if (*(long *)(lVar3 + 0x28) != local_98) goto LAB_00ca58d0;
      goto LAB_00ca5888;
    }
    dVar16 = 0.0;
    do {
      while( true ) {
        dVar14 = (double)FUN_00ca0b2c(*puVar11);
        param_2 = param_2 * param_2;
        dVar14 = param_2 + dVar14 * dVar14;
        puVar11[2] = dVar14;
        if (puVar11[1] == 0) break;
        FUN_009c257c();
        dVar17 = *(double *)(puVar11[1] + 0x28);
        dVar14 = log(((double)puVar11[2] / dVar17) / dVar4 + 1.0);
        puVar11 = puVar11 + 0x14;
        dVar16 = dVar16 + dVar17 * dVar14 * dVar5;
        if (puVar2 == puVar11) goto LAB_00ca5878;
      }
      puVar11 = puVar11 + 0x14;
      dVar16 = dVar16 + dVar14 * 0.5;
    } while (puVar2 != puVar11);
  }
  else if (*(long *)(param_3 + 0x10) == *(long *)(param_3 + 8)) {
    dVar16 = 0.0;
  }
  else {
    if (0 < *piVar10) {
      lVar12 = 0;
      lVar13 = 0x60;
      puVar1 = PTR_DAT_0199e760 + 0x10;
      do {
        puVar11 = (undefined8 *)((long)piVar10 + lVar13);
        plVar6 = (long *)*puVar11;
        *puVar11 = 0;
        local_d0 = puVar1;
        local_c0 = param_3;
        local_b0 = &local_d0;
        if (puVar11 + -4 == plVar6) {
          pcVar7 = *(code **)(*plVar6 + 0x20);
LAB_00ca5714:
          puStack_c8 = (undefined1 *)adStack_150;
          (*pcVar7)();
        }
        else {
          puStack_c8 = (undefined1 *)adStack_150;
          if (plVar6 != (long *)0x0) {
            pcVar7 = *(code **)(*plVar6 + 0x28);
            goto LAB_00ca5714;
          }
        }
        if (local_b0 == (undefined **)0x0) {
          *puVar11 = 0;
        }
        else if (&local_d0 == local_b0) {
          *(undefined8 *)((long)piVar10 + lVar13) = puVar11 + -4;
                    /* try { // try from 00ca5750 to 00ca5753 has its CatchHandler @ 00ca58d4 */
          (**(code **)(*local_b0 + 0x18))(local_b0,(undefined8 *)((long)piVar10 + lVar13) + -4);
        }
        else {
          *puVar11 = local_b0;
          local_b0 = (undefined **)0x0;
        }
        piVar10[2] = piVar10[2] + 1;
        if (&local_d0 == local_b0) {
          pcVar7 = *(code **)(*local_b0 + 0x20);
LAB_00ca56bc:
          (*pcVar7)();
        }
        else if (local_b0 != (undefined **)0x0) {
          pcVar7 = *(code **)(*local_b0 + 0x28);
          goto LAB_00ca56bc;
        }
        piVar10 = *(int **)(param_3 + 0x48);
        lVar12 = lVar12 + 1;
        lVar13 = lVar13 + 0x30;
      } while (lVar12 < *piVar10);
    }
    FUN_009b4958(piVar10);
    lVar13 = *(long *)(param_3 + 0x10);
    for (lVar12 = *(long *)(param_3 + 8); lVar12 != lVar13; lVar12 = lVar12 + 0xa0) {
      if (*(long *)(lVar12 + 8) != 0) {
        FUN_009c257c(*(undefined8 *)(lVar12 + 0x10));
      }
    }
    dVar16 = 0.0;
    uVar8 = (ulong)**(uint **)(param_3 + 0x48);
    if (0 < (int)**(uint **)(param_3 + 0x48)) {
      do {
        uVar8 = uVar8 - 1;
        dVar16 = dVar16 + *pdVar9;
        pdVar9 = pdVar9 + 1;
      } while (uVar8 != 0);
    }
  }
LAB_00ca5878:
  if (*(long *)(lVar3 + 0x28) != local_98) {
LAB_00ca58d0:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_00ca5888:
  auVar15._0_8_ = dVar16 + 0.0;
  auVar15._8_8_ = 0;
  return auVar15;
}


// ==== 00ca58d8  FUN_00ca58d8  size=48

void FUN_00ca58d8(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199e760 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00ca5908  FUN_00ca5908  size=28

void FUN_00ca5908(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199e760 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00ca5924  FUN_00ca5924  size=284

void FUN_00ca5924(undefined1 param_1 [16],double param_2,long param_3,int *param_4,int *param_5)

{
  undefined8 *puVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  dVar4 = DAT_004188c8;
  dVar3 = DAT_00418350;
  lVar8 = *(long *)(param_3 + 0x10);
  uVar9 = (ulong)*param_4;
  lVar5 = *(long *)(lVar8 + 8);
  dVar12 = 0.0;
  uVar6 = (*(long *)(lVar8 + 0x10) - lVar5 >> 5) * -0x3333333333333333;
  if (uVar9 <= uVar6 && uVar6 - uVar9 != 0) {
    iVar2 = *param_5;
    lVar10 = uVar9 * 0xa0;
    dVar12 = 0.0;
    uVar6 = uVar9;
    do {
      puVar1 = (undefined8 *)(lVar5 + lVar10);
      dVar11 = (double)FUN_00ca0b2c(*puVar1);
      param_2 = param_2 * param_2;
      dVar11 = param_2 + dVar11 * dVar11;
      puVar1[2] = dVar11;
      if (puVar1[1] == 0) {
        dVar13 = dVar11 * 0.5;
      }
      else {
        dVar13 = *(double *)(puVar1[1] + 0x28);
        dVar11 = log((dVar11 / dVar13) / dVar3 + 1.0);
        dVar13 = dVar13 * dVar11 * dVar4;
      }
      lVar5 = *(long *)(lVar8 + 8);
      uVar6 = uVar6 + (long)iVar2;
      dVar12 = dVar12 + dVar13;
      lVar10 = lVar10 + (long)iVar2 * 0xa0;
      uVar7 = (*(long *)(lVar8 + 0x10) - lVar5 >> 5) * -0x3333333333333333;
    } while (uVar6 <= uVar7 && uVar7 - uVar6 != 0);
  }
  *(double *)(*(long *)(param_3 + 8) + uVar9 * 8) = dVar12;
  return;
}


// ==== 00ca5a40  FUN_00ca5a40  size=72

long FUN_00ca5a40(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199e768) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199e768),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ca5a88  FUN_00ca5a88  size=12

undefined * FUN_00ca5a88(void)

{
  return PTR_PTR_0199e770;
}


// ==== 00ca5a94  FUN_00ca5a94  size=268

void FUN_00ca5a94(long param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  
  lVar5 = *(long *)(param_1 + 0xb0);
  lVar4 = *(long *)(param_1 + 0xb8);
  if (lVar4 != lVar5) {
    uVar2 = 0;
    lVar3 = 0x60;
    do {
      puVar6 = *(undefined8 **)(lVar5 + uVar2 * 8);
      if (*(char *)(puVar6 + 0xc) == '\0') {
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0xd0) + lVar3);
        *puVar6 = puVar1[-0xb];
        puVar6[1] = puVar1[-10];
        puVar6[2] = puVar1[-9];
        puVar6[3] = puVar1[-8];
        puVar6[4] = puVar1[-7];
        puVar6[5] = puVar1[-6];
        puVar6[6] = puVar1[-5];
        puVar6[7] = puVar1[-4];
        puVar6[8] = puVar1[-3];
        puVar6[9] = puVar1[-2];
        puVar6[10] = puVar1[-1];
        puVar6[0xb] = *puVar1;
        lVar5 = *(long *)(param_1 + 0xb0);
        lVar4 = *(long *)(param_1 + 0xb8);
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 0x68;
    } while (uVar2 < (ulong)(lVar4 - lVar5 >> 3));
  }
  lVar5 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 != lVar5) {
    lVar3 = 0;
    uVar2 = 0;
    do {
      puVar6 = *(undefined8 **)(lVar5 + uVar2 * 8);
      if (*(char *)(puVar6 + 3) == '\0') {
        lVar5 = *(long *)(param_1 + 0x28) + lVar3;
        *puVar6 = *(undefined8 *)(lVar5 + 8);
        puVar6[1] = *(undefined8 *)(lVar5 + 0x10);
        puVar6[2] = *(undefined8 *)(lVar5 + 0x18);
        lVar5 = *(long *)(param_1 + 8);
        lVar4 = *(long *)(param_1 + 0x10);
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 0x20;
    } while (uVar2 < (ulong)(lVar4 - lVar5 >> 3));
  }
  return;
}


// ==== 00ca5ba0  FUN_00ca5ba0  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ca5ba0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00ca5c18 to 00ca5c43 has its CatchHandler @ 00ca5c88 */
  local_140 = param_7;
  local_130 = param_1;
  local_120 = param_2;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_5,param_6,0xaa3,&local_140,0);
  thunk_FUN_01849690(param_4,*param_3,param_3[1],local_e0,local_d8);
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


// ==== 00ce9378  FUN_00ce9378  size=408

void FUN_00ce9378(long param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined1 *puVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 auStack_54 [12];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  *(char **)(lVar5 + 0x140) = "resetReason";
  uVar2 = *param_2;
  lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar5 + 0x20));
  lVar5 = *(long *)(*(long *)(lVar5 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  puVar4 = (undefined1 *)FUN_00cee978(uVar2,auStack_54);
  if (auStack_54 != puVar4) {
    puVar6 = auStack_54;
    do {
      puVar7 = puVar6 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar6);
      puVar6 = puVar7;
    } while (puVar4 != puVar7);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  *(char **)(lVar5 + 0x140) = "internalState";
  uVar2 = param_2[1];
  lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar5 + 0x20));
  lVar5 = *(long *)(*(long *)(lVar5 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  puVar4 = (undefined1 *)FUN_00cee978(uVar2,auStack_54);
  if (auStack_54 != puVar4) {
    puVar6 = auStack_54;
    do {
      puVar7 = puVar6 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar6);
      puVar6 = puVar7;
    } while (puVar4 != puVar7);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
    if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_00ce950c;
  }
  else if (*(long *)(lVar3 + 0x28) != local_48) {
LAB_00ce950c:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ce9510  FUN_00ce9510  size=416

void FUN_00ce9510(uint param_1,uint param_2,uint param_3,char *param_4)

{
  ulong uVar1;
  long *plVar2;
  size_t __n;
  undefined8 *puVar3;
  void *__dest;
  ulong uVar4;
  byte local_d0 [8];
  ulong local_c8;
  ulong uStack_c0;
  ulong local_b8;
  size_t local_b0;
  void *pvStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  if ((param_1 <= param_3) && (param_3 <= param_2)) {
    return;
  }
  plVar2 = (long *)FUN_01920e78(0x10);
  __n = strlen(param_4);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00ce9574 to 00ce95af has its CatchHandler @ 00ce9788 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_b8);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_b8 | 1);
    local_b8 = CONCAT71(local_b8._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00ce95d0;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar4);
    local_b8 = uVar4 | 1;
    local_b0 = __n;
    pvStack_a8 = __dest;
  }
  memcpy(__dest,param_4,__n);
LAB_00ce95d0:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00ce95d4 to 00ce95e7 has its CatchHandler @ 00ce9768 */
  puVar3 = (undefined8 *)FUN_019120fc(&local_b8,0,"Unable to deserialize ");
  local_90 = puVar3[2];
  uStack_98 = puVar3[1];
  local_a0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00ce9600 to 00ce960f has its CatchHandler @ 00ce9744 */
  puVar3 = (undefined8 *)FUN_01912694(&local_a0,". Unsupported version ");
  local_70 = puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00ce9628 to 00ce9637 has its CatchHandler @ 00ce9720 */
  FUN_01913410(local_d0,param_3);
  uVar4 = (ulong)(local_d0[0] >> 1);
  uVar1 = (ulong)local_d0 | 1;
  if ((local_d0[0] & 1) != 0) {
    uVar4 = local_c8;
    uVar1 = uStack_c0;
  }
                    /* try { // try from 00ce9654 to 00ce965b has its CatchHandler @ 00ce96fc */
  puVar3 = (undefined8 *)FUN_01911f28(&local_80,uVar1,uVar4);
  local_50 = puVar3[2];
  uStack_58 = puVar3[1];
  local_60 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00ce9678 to 00ce96af has its CatchHandler @ 00ce96b0 */
  FUN_01911438(plVar2,&local_60);
  *plVar2 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00ce97a4  FUN_00ce97a4  size=260

undefined8
FUN_00ce97a4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long param_4,
            undefined8 *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  lVar1 = *(long *)(*(long *)(*(long *)(param_4 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar1 + 0x20);
  *(undefined8 *)(lVar1 + 0x140) = *param_5;
  lVar2 = param_5[1];
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  lVar4 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  FUN_00cf4fd4();
  local_58 = FUN_007cf2b4(lVar2);
  lVar1 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20);
  lVar5 = *(long *)(lVar1 + 0x20);
  *(char **)(lVar1 + 0x140) = "rotation";
  uStack_50 = param_2;
  local_48 = param_3;
  FUN_00cef424(*(undefined8 *)(lVar5 + 0x20));
  FUN_00cf4b20(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_58);
  FUN_00cef9b4(*(undefined8 *)(lVar5 + 0x20));
  lVar1 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20);
  lVar4 = *(long *)(lVar1 + 0x20);
  *(char **)(lVar1 + 0x140) = "translation";
  FUN_00cef424(*(undefined8 *)(lVar4 + 0x20));
  FUN_00cf4b20(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),lVar2 + 0x48);
  FUN_00cef9b4(*(undefined8 *)(lVar4 + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar3 + 0x20));
  return *(undefined8 *)(param_4 + 0x20);
}


// ==== 00ce98a8  FUN_00ce98a8  size=880

void FUN_00ce98a8(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar2 + 0x20);
  *(char **)(lVar2 + 0x140) = "init";
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = *param_2;
  lVar2 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar2 + 0x20);
  *(char **)(lVar2 + 0x140) = "hmdPose";
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[1];
  lVar2 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar2 + 0x20);
  *(char **)(lVar2 + 0x140) = "poseEstimate";
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[2];
  lVar2 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  *(char **)(lVar2 + 0x140) = "proxMatching";
  FUN_00cf47e8(*(undefined8 *)(lVar2 + 0x20),param_2 + 3);
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  *(char **)(lVar2 + 0x140) = "constrainedBruteMatching";
  FUN_00cf47e8(*(undefined8 *)(lVar2 + 0x20),param_2 + 6);
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  *(char **)(lVar2 + 0x140) = "unconstrainedBruteMatching";
  FUN_00cf47e8(*(undefined8 *)(lVar2 + 0x20),param_2 + 9);
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar2 + 0x20);
  *(char **)(lVar2 + 0x140) = "ledMatchingTotalDuration";
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[0xc];
  lVar2 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar2 + 0x20);
  *(undefined **)(lVar2 + 0x140) = &DAT_0038cd63;
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[0xd];
  lVar2 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar2 + 0x20);
  *(char **)(lVar2 + 0x140) = "filter";
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[0xe];
  lVar2 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar2 + 0x20);
  *(char **)(lVar2 + 0x140) = "fullDuration";
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[0xf];
  lVar2 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  return;
}


