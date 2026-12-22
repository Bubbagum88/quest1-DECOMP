// module-slam part 9 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   006f3ba8  FUN_006f3ba8  [none]
//   006f3cd8  FUN_006f3cd8  [none]
//   006f4598  FUN_006f4598  [none]
//   006f47bc  FUN_006f47bc  [none]
//   006f47d4  FUN_006f47d4  [none]
//   006f4934  FUN_006f4934  [none]
//   006f4958  FUN_006f4958  [none]
//   006f4994  FUN_006f4994  [none]
//   006f49ac  FUN_006f49ac  [none]
//   006f4a08  FUN_006f4a08  [none]
//   006f4a18  FUN_006f4a18  [none]
//   006f4a30  FUN_006f4a30  [none]
//   006f5094  FUN_006f5094  [none]
//   006f5370  FUN_006f5370  [none]
//   006f5388  FUN_006f5388  [none]
//   006f5410  FUN_006f5410  [none]
//   006f5508  FUN_006f5508  [none]
//   006f55a8  FUN_006f55a8  [none]
//   006f55dc  FUN_006f55dc  [none]
//   006f5640  FUN_006f5640  [none]
//   006f5864  FUN_006f5864  [none]
//   006f58a8  FUN_006f58a8  [none]
//   006f5964  FUN_006f5964  [none]
//   006f596c  FUN_006f596c  [none]
//   006f5a88  FUN_006f5a88  [none]
//   006f5ac0  FUN_006f5ac0  [none]
//   006f5ae4  FUN_006f5ae4  [none]
//   006f5b04  FUN_006f5b04  [none]
//   006f5b4c  FUN_006f5b4c  [none]
//   006f5b58  FUN_006f5b58  [none]
//   006f5bd8  FUN_006f5bd8  [none]
//   006f5c1c  FUN_006f5c1c  [none]
//   006f5cb0  FUN_006f5cb0  [none]
//   006f5d08  FUN_006f5d08  [none]
//   006f5d9c  FUN_006f5d9c  [none]
//   006f5df4  FUN_006f5df4  [none]
//   006f5e88  FUN_006f5e88  [none]
//   006f5ee0  FUN_006f5ee0  [none]
//   006f5f74  FUN_006f5f74  [none]
//   006f5fcc  FUN_006f5fcc  [none]
//   006f6060  FUN_006f6060  [none]
//   006f60b8  FUN_006f60b8  [none]
//   006f6344  FUN_006f6344  [none]
//   006f64f4  FUN_006f64f4  [none]
//   006f6558  FUN_006f6558  [none]
//   006f6650  FUN_006f6650  [none]
//   006f6690  FUN_006f6690  [none]
//   006f66bc  FUN_006f66bc  [none]
//   006f66e4  FUN_006f66e4  [none]
//   006f8a64  FUN_006f8a64  [none]
//   006fc138  FUN_006fc138  [none]
//   0070758c  FUN_0070758c  [none]
//   00707b44  FUN_00707b44  [none]
//   00707c54  FUN_00707c54  [none]
//   00714314  FUN_00714314  [none]
//   00714f78  FUN_00714f78  [none]
//   00715eac  FUN_00715eac  [none]
//   00716058  FUN_00716058  [none]
//   0071614c  FUN_0071614c  [none]
//   0071671c  FUN_0071671c  [none]
//   00716b5c  FUN_00716b5c  [none]

// ==== 006f3ba8  FUN_006f3ba8  size=276

void FUN_006f3ba8(ulong *param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong uVar7;
  byte *pbVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  if (0xffffffffffffffef < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (uVar1 < 0x17) {
    pbVar3 = (byte *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)uVar1 << 1);
    pbVar4 = pbVar3;
    if (uVar1 == 0) goto LAB_006f3c94;
  }
  else {
    uVar7 = uVar1 + 0x10 & 0xfffffffffffffff0;
    pbVar4 = (byte *)FUN_0068b3fc(uVar7);
    param_1[1] = uVar1;
    param_1[2] = (ulong)pbVar4;
    *param_1 = uVar7 | 1;
  }
  pbVar6 = pbVar2;
  if ((0x1f < uVar1) && ((pbVar2 + uVar1 <= pbVar4 || (pbVar4 + uVar1 <= pbVar2)))) {
    uVar5 = uVar1 & 0xffffffffffffffe0;
    pbVar6 = pbVar2 + 0x10;
    pbVar3 = pbVar4 + uVar5;
    pbVar4 = pbVar4 + 0x10;
    uVar7 = uVar5;
    do {
      pbVar8 = pbVar6 + -8;
      uVar9 = *(undefined8 *)(pbVar6 + -0x10);
      uVar11 = *(undefined8 *)(pbVar6 + 8);
      uVar10 = *(undefined8 *)pbVar6;
      pbVar6 = pbVar6 + 0x20;
      uVar7 = uVar7 - 0x20;
      *(undefined8 *)(pbVar4 + -8) = *(undefined8 *)pbVar8;
      *(undefined8 *)(pbVar4 + -0x10) = uVar9;
      *(undefined8 *)(pbVar4 + 8) = uVar11;
      *(undefined8 *)pbVar4 = uVar10;
      pbVar4 = pbVar4 + 0x20;
    } while (uVar7 != 0);
    pbVar4 = pbVar3;
    pbVar6 = pbVar2 + uVar5;
    if (uVar1 == uVar5) goto LAB_006f3c94;
  }
  do {
    pbVar8 = pbVar6 + 1;
    pbVar3 = pbVar4 + 1;
    *pbVar4 = *pbVar6;
    pbVar4 = pbVar3;
    pbVar6 = pbVar8;
  } while (pbVar2 + uVar1 != pbVar8);
LAB_006f3c94:
  *pbVar3 = 0;
                    /* try { // try from 006f3c98 to 006f3ca3 has its CatchHandler @ 006f3cbc */
  FUN_006bc0d4(param_1,2);
  return;
}


// ==== 006f3cd8  FUN_006f3cd8  size=32

void FUN_006f3cd8(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  *param_1 = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006f3cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 006f4598  FUN_006f4598  size=404

void FUN_006f4598(long *param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  char *local_40;
  long lStack_38;
  char *local_30;
  undefined8 uStack_28;
  
  *param_1 = (long)(PTR_DAT_019982c0 + 0x10);
  plVar3 = param_1 + 1;
  if (*plVar3 != 0) {
    lVar2 = *(long *)(*plVar3 + 8);
    if (*(char *)(lVar2 + 8) != '\x01') goto LAB_006f46f4;
    if (*(char *)(lVar2 + 9) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"!(released_)","The heap is being released multiple times.",0x2a);
    }
    *(undefined1 *)(lVar2 + 9) = 1;
  }
  lStack_38 = param_1[0xd];
  if (lStack_38 == 0) {
    lVar2 = param_1[0x12];
    param_1[0x12] = 0;
    if (lVar2 != 0) {
      FUN_006f64f4();
    }
    plVar1 = (long *)param_1[0xf];
    param_1[0xf] = 0;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
    FUN_01910d74(param_1 + 8);
    if ((char)param_1[6] != '\0') {
      *(undefined1 *)(param_1 + 6) = 0;
    }
    plVar1 = (long *)param_1[5];
    if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
    plVar1 = (long *)param_1[3];
    param_1[3] = 0;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
    plVar1 = (long *)param_1[2];
    param_1[2] = 0;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x18))();
    }
    plVar1 = (long *)*plVar3;
    *plVar3 = 0;
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006f46ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 8))();
      return;
    }
    return;
  }
  local_40 = "frontend_";
  local_30 = "nullptr";
  uStack_28 = 0;
                    /* try { // try from 006f46d8 to 006f46f3 has its CatchHandler @ 006f472c */
  FUN_006f60b8("frontend_ == nullptr",&local_40,&DAT_0040e0d9,0);
LAB_006f46f4:
                    /* try { // try from 006f46f4 to 006f472b has its CatchHandler @ 006f4730 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(locked_)","The heap is being released but has never been locked.",0x35);
}


// ==== 006f47bc  FUN_006f47bc  size=24

void FUN_006f47bc(void *param_1)

{
  FUN_006f4598();
  free(param_1);
  return;
}


// ==== 006f47d4  FUN_006f47d4  size=288

void FUN_006f47d4(long param_1,undefined8 *param_2)

{
  long lVar1;
  char *pcVar2;
  long *plVar3;
  long *plVar4;
  long local_40;
  long *local_38;
  
  plVar3 = (long *)*param_2;
  lVar1 = param_2[1];
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  plVar4 = *(long **)(param_1 + 0x28);
  *(long **)(param_1 + 0x20) = plVar3;
  *(long *)(param_1 + 0x28) = lVar1;
  if (plVar4 != (long *)0x0) {
    lVar1 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1);
    if (lVar1 == 0) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    plVar3 = *(long **)(param_1 + 0x20);
  }
  if (plVar3 == (long *)0x0) {
    pcVar2 = "(calibrationHandler_) != nullptr";
  }
  else {
    if (*(long *)(param_1 + 0x18) != 0) {
      (**(code **)(*plVar3 + 0x18))(&local_40,plVar3);
      if (local_40 != 0) {
                    /* try { // try from 006f4868 to 006f486b has its CatchHandler @ 006f48f4 */
        (**(code **)(**(long **)(param_1 + 0x18) + 0x10))();
        if ((local_38 != (long *)0x0) &&
           (lVar1 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar1 == 0)) {
          (**(code **)(*local_38 + 0x10))(local_38);
          FUN_01910a4c(local_38);
        }
        return;
      }
                    /* try { // try from 006f48d8 to 006f48f3 has its CatchHandler @ 006f48f8 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(deviceRegistryPtr) != nullptr",&DAT_0040e0d9,0);
    }
    pcVar2 = "(mapper_) != nullptr";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,pcVar2,&DAT_0040e0d9,0);
}


// ==== 006f4934  FUN_006f4934  size=36

void FUN_006f4934(long param_1)

{
  FUN_007b8268(*(undefined8 *)(param_1 + 0x10));
                    /* WARNING: Could not recover jumptable at 0x006f4954. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x18))();
  return;
}


// ==== 006f4958  FUN_006f4958  size=60

void FUN_006f4958(long param_1)

{
  FUN_007b82a0(*(undefined8 *)(param_1 + 0x10));
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  (**(code **)(**(long **)(param_1 + 0x18) + 0x60))(*(long **)(param_1 + 0x18),0);
                    /* WARNING: Could not recover jumptable at 0x006f4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x20))();
  return;
}


// ==== 006f4994  FUN_006f4994  size=24

void FUN_006f4994(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x68) = param_2;
  *(undefined8 *)(param_1 + 0x70) = param_2;
                    /* WARNING: Could not recover jumptable at 0x006f49a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x60))(*(long **)(param_1 + 0x18));
  return;
}


// ==== 006f49ac  FUN_006f49ac  size=92

void FUN_006f49ac(undefined8 param_1,long param_2)

{
  if (2 < (*(uint *)(PTR_PTR_019982b0 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019982b0,*(undefined8 *)(PTR_PTR_019982b0 + 8),
                       "running super vega backend postprocessing",0x29);
  }
                    /* WARNING: Could not recover jumptable at 0x006f4a04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_2 + 0x18) + 0x28))(param_1);
  return;
}


// ==== 006f4a08  FUN_006f4a08  size=16

void FUN_006f4a08(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x006f4a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
  return;
}


// ==== 006f4a18  FUN_006f4a18  size=24

void FUN_006f4a18(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = param_2;
                    /* WARNING: Could not recover jumptable at 0x006f4a2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x60))(*(long **)(param_1 + 0x18));
  return;
}


// ==== 006f4a30  FUN_006f4a30  size=88

void FUN_006f4a30(long param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined8 uVar2;
  
  (**(code **)(**(long **)(param_1 + 0x18) + 0x68))(*(long **)(param_1 + 0x18),*param_2);
  uVar2 = *param_2;
  *param_2 = 0;
  plVar1 = *(long **)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x78) = uVar2;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006f4a78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 006f5094  FUN_006f5094  size=328

void FUN_006f5094(long *param_1)

{
  ulong *puVar1;
  void *pvVar2;
  long *plVar3;
  uint uVar4;
  ulong *puVar5;
  code *pcVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong *puVar6;
  
  puVar8 = (ulong *)param_1[4];
  puVar1 = (ulong *)param_1[5];
  *param_1 = (long)(PTR_DAT_019982f0 + 0x10);
  puVar5 = puVar8;
  if (puVar8 != puVar1) {
LAB_006f50c4:
    puVar6 = puVar5 + 1;
    if (*puVar5 == 0) goto code_r0x006f50cc;
    uVar4 = 0;
    do {
      uVar9 = 0;
      do {
        if ((*puVar8 >> (uVar9 & 0x3f) & 1) != 0) {
                    /* try { // try from 006f51a0 to 006f51a7 has its CatchHandler @ 006f51dc */
          (**(code **)(*param_1 + 0x20))(param_1,uVar4 + uVar9);
        }
        if (uVar4 + (int)uVar9 + 1 == *(int *)((long)param_1 + 0x3c)) goto LAB_006f50d4;
        uVar9 = uVar9 + 1;
      } while (uVar9 != 0x40);
      puVar8 = puVar8 + 1;
      uVar4 = uVar4 + 0x40;
    } while (puVar8 != puVar1);
  }
LAB_006f50d4:
  pvVar2 = (void *)param_1[0x14];
  if (pvVar2 != (void *)0x0) {
    param_1[0x15] = (long)pvVar2;
    free(pvVar2);
  }
  plVar3 = (long *)param_1[0x12];
  if (param_1 + 0xe == plVar3) {
    pcVar7 = *(code **)(*plVar3 + 0x20);
  }
  else {
    if (plVar3 == (long *)0x0) goto LAB_006f5110;
    pcVar7 = *(code **)(*plVar3 + 0x28);
  }
  (*pcVar7)();
LAB_006f5110:
  pvVar2 = (void *)param_1[8];
  *param_1 = (long)(PTR_DAT_019982f8 + 0x10);
  if (pvVar2 != (void *)0x0) {
    param_1[9] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[4];
  *param_1 = (long)(PTR_DAT_01998300 + 0x10);
  if (pvVar2 != (void *)0x0) {
    param_1[5] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[1];
  if (pvVar2 == (void *)0x0) {
    return;
  }
  param_1[2] = (long)pvVar2;
  free(pvVar2);
  return;
code_r0x006f50cc:
  puVar5 = puVar6;
  if (puVar1 == puVar6) goto LAB_006f50d4;
  goto LAB_006f50c4;
}


// ==== 006f5370  FUN_006f5370  size=24

void FUN_006f5370(void *param_1)

{
  FUN_006f5094();
  free(param_1);
  return;
}


// ==== 006f5388  FUN_006f5388  size=136

void FUN_006f5388(long *param_1)

{
  ulong *puVar1;
  uint uVar2;
  ulong *puVar3;
  ulong uVar4;
  
  puVar3 = (ulong *)param_1[4];
  puVar1 = (ulong *)param_1[5];
  if (puVar3 != puVar1) {
    uVar2 = 0;
    do {
      uVar4 = 0;
      do {
        if ((*puVar3 >> (uVar4 & 0x3f) & 1) != 0) {
          (**(code **)(*param_1 + 0x18))(param_1,uVar2 + uVar4);
        }
        if (uVar2 + (int)uVar4 + 1 == *(int *)((long)param_1 + 0x3c)) {
          return;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != 0x40);
      puVar3 = puVar3 + 1;
      uVar2 = uVar2 + 0x40;
    } while (puVar3 != puVar1);
  }
  return;
}


// ==== 006f5410  FUN_006f5410  size=248

void FUN_006f5410(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  int *piVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  int local_24;
  
  uVar6 = param_2 & 0xffffffff;
  (**(code **)(*param_1 + 0x20))();
  uVar1 = uVar6 >> 6;
  local_24 = (int)uVar1;
  iVar5 = 0x40;
  if ((ulong)(local_24 + 1) == param_1[3] - param_1[1] >> 2) {
    iVar5 = 0x40 - (int)param_1[7];
  }
  lVar2 = param_1[4];
  uVar4 = *(ulong *)(lVar2 + uVar1 * 8);
  uVar8 = CONCAT17(POPCOUNT((char)(uVar4 >> 0x38)),
                   CONCAT16(POPCOUNT((char)(uVar4 >> 0x30)),
                            CONCAT15(POPCOUNT((char)(uVar4 >> 0x28)),
                                     CONCAT14(POPCOUNT((char)(uVar4 >> 0x20)),
                                              CONCAT13(POPCOUNT((char)(uVar4 >> 0x18)),
                                                       CONCAT12(POPCOUNT((char)(uVar4 >> 0x10)),
                                                                CONCAT11(POPCOUNT((char)(uVar4 >> 8)
                                                                                 ),
                                                                         POPCOUNT((char)uVar4)))))))
                  );
  uVar7 = NEON_uaddlv(uVar8,1);
  if (iVar5 == (int)CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar7)) {
    piVar3 = (int *)param_1[2];
    if (piVar3 < (int *)param_1[3]) {
      *piVar3 = local_24;
      param_1[2] = (long)(piVar3 + 1);
    }
    else {
      FUN_006c160c(param_1 + 1,&local_24);
    }
    lVar2 = param_1[4];
    uVar4 = *(ulong *)(lVar2 + uVar1 * 8);
  }
  *(ulong *)(lVar2 + uVar1 * 8) = uVar4 & (1L << (param_2 & 0x3f) ^ 0xffffffffffffffffU);
  uVar1 = -(uVar6 >> 0x1f) & 0xfffffffc00000000 | uVar6 << 2;
  *(int *)(param_1[8] + uVar1) = *(int *)(param_1[8] + uVar1) + 1;
  if (*(int *)(param_1[8] + uVar1) != -1) {
    return;
  }
  *(undefined4 *)(param_1[8] + (long)(int)param_2 * 4) = 0;
  return;
}


// ==== 006f5508  FUN_006f5508  size=160

void FUN_006f5508(long *param_1)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  ulong uVar4;
  ulong *puVar5;
  
  puVar5 = (ulong *)param_1[4];
  puVar1 = (ulong *)param_1[5];
  puVar2 = puVar5;
  do {
    if (puVar2 == puVar1) {
      return;
    }
    uVar4 = *puVar2;
    puVar2 = puVar2 + 1;
  } while (uVar4 == 0);
  uVar3 = 0;
  do {
    uVar4 = 0;
    do {
      if ((*puVar5 >> (uVar4 & 0x3f) & 1) != 0) {
        (**(code **)(*param_1 + 0x20))(param_1,uVar3 + uVar4);
      }
      if (uVar3 + (int)uVar4 + 1 == *(int *)((long)param_1 + 0x3c)) {
        return;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0x40);
    puVar5 = puVar5 + 1;
    uVar3 = uVar3 + 0x40;
    if (puVar5 == puVar1) {
      return;
    }
  } while( true );
}


// ==== 006f55a8  FUN_006f55a8  size=52

uint FUN_006f55a8(long param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  if ((-1 < (int)uVar1) && (uVar1 < *(uint *)(param_1 + 0x3c))) {
    if (*(uint *)(*(long *)(param_1 + 0x40) + (ulong)uVar1 * 4) != param_2[1]) {
      uVar1 = 0xffffffff;
    }
    return uVar1;
  }
  return 0xffffffff;
}


// ==== 006f55dc  FUN_006f55dc  size=100

void FUN_006f55dc(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[8];
  *param_1 = (long)(PTR_DAT_019982f8 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[9] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[4];
  *param_1 = (long)(PTR_DAT_01998300 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[5] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[1];
  if (pvVar1 != (void *)0x0) {
    param_1[2] = (long)pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 006f5640  FUN_006f5640  size=468

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006f5640(undefined8 *param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  int *piVar6;
  ulong uVar7;
  int *__s;
  size_t __n;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  
  uVar1 = param_2 + 0x7eU;
  if (-1 < (int)(param_2 + 0x3fU)) {
    uVar1 = param_2 + 0x3fU;
  }
  uVar5 = (long)((ulong)uVar1 << 0x20) >> 0x26;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 + 0x7eU < 0x7f) {
    __s = (int *)0x0;
    piVar8 = (int *)0x0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
  }
  else {
    if (param_2 == -0x7f || param_2 + 0x7f < 0 != SCARRY4(param_2,0x7f)) {
                    /* try { // try from 006f580c to 006f5813 has its CatchHandler @ 006f5844 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 006f569c to 006f56a3 has its CatchHandler @ 006f5844 */
    __s = (int *)FUN_0068b3fc(uVar5 * 4);
    *param_1 = __s;
    param_1[2] = __s + uVar5;
    piVar8 = __s + uVar5;
    memset(__s,0,uVar5 * 4);
    __n = uVar5 * 8;
    param_1[1] = piVar8;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[3] = 0;
                    /* try { // try from 006f56d4 to 006f56db has its CatchHandler @ 006f5814 */
    pvVar2 = (void *)FUN_0068b3fc(__n);
    param_1[3] = pvVar2;
    param_1[5] = (void *)((long)pvVar2 + uVar5 * 8);
    memset(pvVar2,0,__n);
    param_1[4] = (void *)(__n + (long)pvVar2);
  }
  uVar4 = (long)piVar8 - (long)__s >> 2;
  *(int *)(param_1 + 6) = ((int)uVar1 >> 6) * 0x40 - param_2;
  *(int *)((long)param_1 + 0x34) = param_2;
  if (uVar4 < uVar5) {
                    /* try { // try from 006f571c to 006f5723 has its CatchHandler @ 006f581c */
    FUN_006f596c(param_1,uVar5 - uVar4);
    __s = (int *)*param_1;
    piVar8 = (int *)param_1[1];
  }
  else if (uVar5 < uVar4) {
    piVar8 = __s + uVar5;
    param_1[1] = piVar8;
  }
  if (__s != piVar8) {
    uVar5 = (long)piVar8 + (-4 - (long)__s);
    iVar3 = (int)((ulong)((long)piVar8 - (long)__s) >> 2);
    if (0x1b < uVar5) {
      uVar5 = (uVar5 >> 2) + 1;
      uVar7 = uVar5 & 0x7ffffffffffffff8;
      piVar6 = __s + 4;
      __s = __s + uVar7;
      iVar9 = iVar3 + (int)_DAT_0040ef30;
      iVar10 = iVar3 + (int)((ulong)_DAT_0040ef30 >> 0x20);
      iVar11 = iVar3 + (int)_UNK_0040ef38;
      iVar12 = iVar3 + (int)((ulong)_UNK_0040ef38 >> 0x20);
      uVar4 = uVar7;
      do {
        iVar13 = iVar9 + -1;
        iVar14 = iVar10 + -1;
        iVar15 = iVar11 + -1;
        iVar16 = iVar12 + -1;
        iVar17 = iVar9 + -5;
        iVar18 = iVar10 + -5;
        iVar19 = iVar11 + -5;
        iVar20 = iVar12 + -5;
        iVar9 = iVar9 + -8;
        iVar10 = iVar10 + -8;
        iVar11 = iVar11 + -8;
        iVar12 = iVar12 + -8;
        uVar4 = uVar4 - 8;
        *(ulong *)(piVar6 + -2) = CONCAT44(iVar16,iVar15);
        *(ulong *)(piVar6 + -4) = CONCAT44(iVar14,iVar13);
        *(ulong *)(piVar6 + 2) = CONCAT44(iVar20,iVar19);
        *(ulong *)piVar6 = CONCAT44(iVar18,iVar17);
        piVar6 = piVar6 + 8;
      } while (uVar4 != 0);
      iVar3 = iVar3 - (int)uVar7;
      if (uVar5 == uVar7) goto LAB_006f57cc;
    }
    do {
      piVar6 = __s + 1;
      *__s = iVar3 + -1;
      __s = piVar6;
      iVar3 = iVar3 + -1;
    } while (piVar8 != piVar6);
  }
LAB_006f57cc:
  pvVar2 = (void *)param_1[3];
  if (pvVar2 == (void *)param_1[4]) {
    return;
  }
  memset(pvVar2,0,(long)param_1[4] - (long)pvVar2 & 0xfffffffffffffff8);
  return;
}


// ==== 006f5864  FUN_006f5864  size=68

void FUN_006f5864(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[4];
  *param_1 = (long)(PTR_DAT_01998300 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[5] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[1];
  if (pvVar1 != (void *)0x0) {
    param_1[2] = (long)pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 006f58a8  FUN_006f58a8  size=188

void FUN_006f58a8(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  int *piVar3;
  ulong uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  int local_24;
  
  (**(code **)(*param_1 + 0x20))();
  uVar1 = (param_2 & 0xffffffff) >> 6;
  local_24 = (int)uVar1;
  iVar5 = 0x40;
  if ((ulong)(local_24 + 1) == param_1[3] - param_1[1] >> 2) {
    iVar5 = 0x40 - (int)param_1[7];
  }
  lVar2 = param_1[4];
  uVar4 = *(ulong *)(lVar2 + uVar1 * 8);
  uVar7 = CONCAT17(POPCOUNT((char)(uVar4 >> 0x38)),
                   CONCAT16(POPCOUNT((char)(uVar4 >> 0x30)),
                            CONCAT15(POPCOUNT((char)(uVar4 >> 0x28)),
                                     CONCAT14(POPCOUNT((char)(uVar4 >> 0x20)),
                                              CONCAT13(POPCOUNT((char)(uVar4 >> 0x18)),
                                                       CONCAT12(POPCOUNT((char)(uVar4 >> 0x10)),
                                                                CONCAT11(POPCOUNT((char)(uVar4 >> 8)
                                                                                 ),
                                                                         POPCOUNT((char)uVar4)))))))
                  );
  uVar6 = NEON_uaddlv(uVar7,1);
  if (iVar5 == (int)CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar6)) {
    piVar3 = (int *)param_1[2];
    if (piVar3 < (int *)param_1[3]) {
      *piVar3 = local_24;
      param_1[2] = (long)(piVar3 + 1);
    }
    else {
      FUN_006c160c(param_1 + 1,&local_24);
    }
    lVar2 = param_1[4];
    uVar4 = *(ulong *)(lVar2 + uVar1 * 8);
  }
  *(ulong *)(lVar2 + uVar1 * 8) = uVar4 & (1L << (param_2 & 0x3f) ^ 0xffffffffffffffffU);
  return;
}


// ==== 006f5964  FUN_006f5964  size=8

undefined4 FUN_006f5964(undefined8 param_1,undefined4 *param_2)

{
  return *param_2;
}


// ==== 006f596c  FUN_006f596c  size=284

void FUN_006f596c(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  void *__s;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  size_t __n;
  
  pvVar2 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar2 >> 2) < param_2) {
    pvVar5 = (void *)*param_1;
    __n = (long)pvVar2 - (long)pvVar5;
    uVar1 = ((long)__n >> 2) + param_2;
    if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - (long)pvVar5;
    uVar4 = lVar3 >> 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0x1ffffffffffffffe < (ulong)(lVar3 >> 2)) {
      uVar1 = 0x3fffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar2 = (void *)FUN_0068b3fc(uVar1 << 2);
    }
    __s = (void *)((long)pvVar2 + ((long)__n >> 2) * 4);
    memset(__s,0,param_2 * 4);
    if (0 < (long)__n) {
      memcpy(pvVar2,pvVar5,__n);
    }
    *param_1 = pvVar2;
    param_1[1] = (void *)(param_2 * 4 + (long)__s);
    param_1[2] = (void *)((long)pvVar2 + uVar1 * 4);
    if (pvVar5 != (void *)0x0) {
      free(pvVar5);
      return;
    }
  }
  else {
    pvVar5 = pvVar2;
    if (param_2 != 0) {
      pvVar5 = (void *)(param_2 * 4 + (long)pvVar2);
      memset(pvVar2,0,param_2 * 4);
    }
    param_1[1] = pvVar5;
  }
  return;
}


// ==== 006f5a88  FUN_006f5a88  size=56

void FUN_006f5a88(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_019982e0 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 006f5ac0  FUN_006f5ac0  size=36

void FUN_006f5ac0(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_019982e0 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 006f5ae4  FUN_006f5ae4  size=32

void FUN_006f5ae4(long param_1,undefined4 *param_2)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 8);
  plVar1 = (long *)(*(long *)(param_1 + 0x18) + ((long)*(ulong *)(param_1 + 0x10) >> 1));
  if ((*(ulong *)(param_1 + 0x10) & 1) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *plVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x006f5b00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar1,*param_2);
  return;
}


// ==== 006f5b04  FUN_006f5b04  size=72

long FUN_006f5b04(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk16__bindIMN10perception_01998308) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk16__bindIMN10perception_01998308),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 006f5b4c  FUN_006f5b4c  size=12

undefined * FUN_006f5b4c(void)

{
  return PTR_DAT_01998310;
}


// ==== 006f5b58  FUN_006f5b58  size=104

void FUN_006f5b58(undefined8 param_1,undefined8 *param_2)

{
  void *__ptr;
  
  if (param_2 != (undefined8 *)0x0) {
                    /* try { // try from 006f5b70 to 006f5b73 has its CatchHandler @ 006f5bc4 */
    FUN_017660a4(param_2 + 1,*(undefined1 *)(param_2 + 2));
    __ptr = (void *)*param_2;
    *param_2 = 0;
    if (__ptr != (void *)0x0) {
      if (*(long *)((long)__ptr + 0x48) != 0) {
        *(undefined8 *)((long)__ptr + 0x48) = 0;
                    /* try { // try from 006f5b90 to 006f5b93 has its CatchHandler @ 006f5bc0 */
        (**(code **)((long)__ptr + 0x58))();
      }
      FUN_01910d74((long)__ptr + 8);
      free(__ptr);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 006f5bd8  FUN_006f5bd8  size=64

void FUN_006f5bd8(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(long *)((long)__ptr + 0x48) != 0) {
      *(undefined8 *)((long)__ptr + 0x48) = 0;
                    /* try { // try from 006f5bf8 to 006f5bfb has its CatchHandler @ 006f5c18 */
      (**(code **)((long)__ptr + 0x58))();
    }
    FUN_01910d74((long)__ptr + 8);
    free(__ptr);
    return;
  }
  return;
}


// ==== 006f5c1c  FUN_006f5c1c  size=124

void FUN_006f5c1c(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  void *__ptr;
  
  if (param_2 != (undefined8 *)0x0) {
                    /* try { // try from 006f5c34 to 006f5c37 has its CatchHandler @ 006f5c9c */
    FUN_017660a4(param_2 + 1,*(undefined1 *)(param_2 + 2));
    __ptr = (void *)*param_2;
    *param_2 = 0;
    if (__ptr != (void *)0x0) {
      if (*(long *)((long)__ptr + 0x60) != 0) {
        *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 006f5c54 to 006f5c57 has its CatchHandler @ 006f5c98 */
        (**(code **)((long)__ptr + 0x70))();
      }
      lVar1 = *(long *)((long)__ptr + 0x38);
      *(undefined8 *)((long)__ptr + 0x38) = 0;
      if (lVar1 != 0) {
        free((void *)(lVar1 + -8));
      }
      FUN_01910d74((long)__ptr + 0xc);
      free(__ptr);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 006f5cb0  FUN_006f5cb0  size=84

void FUN_006f5cb0(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(long *)((long)__ptr + 0x60) != 0) {
      *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 006f5cd0 to 006f5cd3 has its CatchHandler @ 006f5d04 */
      (**(code **)((long)__ptr + 0x70))();
    }
    lVar1 = *(long *)((long)__ptr + 0x38);
    *(undefined8 *)((long)__ptr + 0x38) = 0;
    if (lVar1 != 0) {
      free((void *)(lVar1 + -8));
    }
    FUN_01910d74((long)__ptr + 0xc);
    free(__ptr);
    return;
  }
  return;
}


// ==== 006f5d08  FUN_006f5d08  size=124

void FUN_006f5d08(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  void *__ptr;
  
  if (param_2 != (undefined8 *)0x0) {
                    /* try { // try from 006f5d20 to 006f5d23 has its CatchHandler @ 006f5d88 */
    FUN_017660a4(param_2 + 1,*(undefined1 *)(param_2 + 2));
    __ptr = (void *)*param_2;
    *param_2 = 0;
    if (__ptr != (void *)0x0) {
      if (*(long *)((long)__ptr + 0x60) != 0) {
        *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 006f5d40 to 006f5d43 has its CatchHandler @ 006f5d84 */
        (**(code **)((long)__ptr + 0x70))();
      }
      lVar1 = *(long *)((long)__ptr + 0x38);
      *(undefined8 *)((long)__ptr + 0x38) = 0;
      if (lVar1 != 0) {
        free((void *)(lVar1 + -8));
      }
      FUN_01910d74((long)__ptr + 0xc);
      free(__ptr);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 006f5d9c  FUN_006f5d9c  size=84

void FUN_006f5d9c(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(long *)((long)__ptr + 0x60) != 0) {
      *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 006f5dbc to 006f5dbf has its CatchHandler @ 006f5df0 */
      (**(code **)((long)__ptr + 0x70))();
    }
    lVar1 = *(long *)((long)__ptr + 0x38);
    *(undefined8 *)((long)__ptr + 0x38) = 0;
    if (lVar1 != 0) {
      free((void *)(lVar1 + -8));
    }
    FUN_01910d74((long)__ptr + 0xc);
    free(__ptr);
    return;
  }
  return;
}


// ==== 006f5df4  FUN_006f5df4  size=124

void FUN_006f5df4(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  void *__ptr;
  
  if (param_2 != (undefined8 *)0x0) {
                    /* try { // try from 006f5e0c to 006f5e0f has its CatchHandler @ 006f5e74 */
    FUN_017660a4(param_2 + 1,*(undefined1 *)(param_2 + 2));
    __ptr = (void *)*param_2;
    *param_2 = 0;
    if (__ptr != (void *)0x0) {
      if (*(long *)((long)__ptr + 0x60) != 0) {
        *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 006f5e2c to 006f5e2f has its CatchHandler @ 006f5e70 */
        (**(code **)((long)__ptr + 0x70))();
      }
      lVar1 = *(long *)((long)__ptr + 0x38);
      *(undefined8 *)((long)__ptr + 0x38) = 0;
      if (lVar1 != 0) {
        free((void *)(lVar1 + -0x10));
      }
      FUN_01910d74((long)__ptr + 0xc);
      free(__ptr);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 006f5e88  FUN_006f5e88  size=84

void FUN_006f5e88(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(long *)((long)__ptr + 0x60) != 0) {
      *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 006f5ea8 to 006f5eab has its CatchHandler @ 006f5edc */
      (**(code **)((long)__ptr + 0x70))();
    }
    lVar1 = *(long *)((long)__ptr + 0x38);
    *(undefined8 *)((long)__ptr + 0x38) = 0;
    if (lVar1 != 0) {
      free((void *)(lVar1 + -0x10));
    }
    FUN_01910d74((long)__ptr + 0xc);
    free(__ptr);
    return;
  }
  return;
}


// ==== 006f5ee0  FUN_006f5ee0  size=124

void FUN_006f5ee0(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  void *__ptr;
  
  if (param_2 != (undefined8 *)0x0) {
                    /* try { // try from 006f5ef8 to 006f5efb has its CatchHandler @ 006f5f60 */
    FUN_017660a4(param_2 + 1,*(undefined1 *)(param_2 + 2));
    __ptr = (void *)*param_2;
    *param_2 = 0;
    if (__ptr != (void *)0x0) {
      if (*(long *)((long)__ptr + 0x60) != 0) {
        *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 006f5f18 to 006f5f1b has its CatchHandler @ 006f5f5c */
        (**(code **)((long)__ptr + 0x70))();
      }
      lVar1 = *(long *)((long)__ptr + 0x38);
      *(undefined8 *)((long)__ptr + 0x38) = 0;
      if (lVar1 != 0) {
        free((void *)(lVar1 + -8));
      }
      FUN_01910d74((long)__ptr + 0xc);
      free(__ptr);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 006f5f74  FUN_006f5f74  size=84

void FUN_006f5f74(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(long *)((long)__ptr + 0x60) != 0) {
      *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 006f5f94 to 006f5f97 has its CatchHandler @ 006f5fc8 */
      (**(code **)((long)__ptr + 0x70))();
    }
    lVar1 = *(long *)((long)__ptr + 0x38);
    *(undefined8 *)((long)__ptr + 0x38) = 0;
    if (lVar1 != 0) {
      free((void *)(lVar1 + -8));
    }
    FUN_01910d74((long)__ptr + 0xc);
    free(__ptr);
    return;
  }
  return;
}


// ==== 006f5fcc  FUN_006f5fcc  size=124

void FUN_006f5fcc(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  void *__ptr;
  
  if (param_2 != (undefined8 *)0x0) {
                    /* try { // try from 006f5fe4 to 006f5fe7 has its CatchHandler @ 006f604c */
    FUN_017660a4(param_2 + 1,*(undefined1 *)(param_2 + 2));
    __ptr = (void *)*param_2;
    *param_2 = 0;
    if (__ptr != (void *)0x0) {
      if (*(long *)((long)__ptr + 0x60) != 0) {
        *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 006f6004 to 006f6007 has its CatchHandler @ 006f6048 */
        (**(code **)((long)__ptr + 0x70))();
      }
      lVar1 = *(long *)((long)__ptr + 0x38);
      *(undefined8 *)((long)__ptr + 0x38) = 0;
      if (lVar1 != 0) {
        free((void *)(lVar1 + -8));
      }
      FUN_01910d74((long)__ptr + 0xc);
      free(__ptr);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 006f6060  FUN_006f6060  size=84

void FUN_006f6060(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(long *)((long)__ptr + 0x60) != 0) {
      *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 006f6080 to 006f6083 has its CatchHandler @ 006f60b4 */
      (**(code **)((long)__ptr + 0x70))();
    }
    lVar1 = *(long *)((long)__ptr + 0x38);
    *(undefined8 *)((long)__ptr + 0x38) = 0;
    if (lVar1 != 0) {
      free((void *)(lVar1 + -8));
    }
    FUN_01910d74((long)__ptr + 0xc);
    free(__ptr);
    return;
  }
  return;
}


// ==== 006f60b8  FUN_006f60b8  size=652

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006f60b8(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 *local_170;
  undefined1 *local_168;
  long local_160;
  ulong uStack_158;
  undefined1 auStack_150 [128];
  undefined *local_d0;
  undefined8 uStack_c8;
  long local_c0;
  long lStack_b8;
  undefined8 **local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  undefined8 **local_70;
  
  puVar6 = PTR_DAT_01997348;
  puVar4 = (undefined *)*param_2;
  uVar9 = param_2[1];
  uVar18 = param_2[2];
  local_170 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_158 = _UNK_004125e8;
  local_160 = _DAT_004125e0;
  local_168 = auStack_150;
                    /* try { // try from 006f610c to 006f610f has its CatchHandler @ 006f6320 */
  puVar8 = (undefined1 *)FUN_01804624();
  puVar1 = puVar8 + 0x12;
  do {
    uVar19 = (long)puVar1 - (long)puVar8;
    if (uStack_158 < uVar19 + local_160) {
                    /* try { // try from 006f6154 to 006f615b has its CatchHandler @ 006f631c */
      (*(code *)*local_170)(&local_170);
    }
    uVar11 = uStack_158 - local_160;
    uVar3 = uVar11;
    if (uVar19 <= uVar11) {
      uVar3 = uVar19;
    }
    if (uVar3 != 0) {
      puVar10 = local_168 + local_160;
      puVar13 = puVar8;
      uVar15 = uVar3;
      if ((7 < uVar3) && ((puVar8 + uVar3 <= puVar10 || (local_168 + local_160 + uVar3 <= puVar8))))
      {
        if (uVar3 < 0x20) {
          uVar16 = 0;
        }
        else {
          uVar16 = uVar3 & 0xffffffffffffffe0;
          puVar12 = (undefined8 *)(local_168 + local_160 + 0x10);
          puVar14 = (undefined8 *)(puVar8 + 0x10);
          uVar15 = uVar16;
          do {
            puVar5 = puVar14 + -1;
            uVar20 = puVar14[-2];
            uVar22 = puVar14[1];
            uVar21 = *puVar14;
            uVar15 = uVar15 - 0x20;
            puVar14 = puVar14 + 4;
            puVar12[-1] = *puVar5;
            puVar12[-2] = uVar20;
            puVar12[1] = uVar22;
            *puVar12 = uVar21;
            puVar12 = puVar12 + 4;
          } while (uVar15 != 0);
          if (uVar3 == uVar16) goto LAB_006f6124;
          if ((uVar3 & 0x18) == 0) {
            puVar10 = puVar10 + uVar16;
            puVar13 = puVar8 + uVar16;
            uVar15 = uVar3 & 0x1f;
            goto LAB_006f624c;
          }
        }
        if (uVar11 <= uVar19) {
          uVar19 = uVar11;
        }
        uVar11 = uVar19 & 0xfffffffffffffff8;
        puVar10 = puVar10 + uVar11;
        lVar17 = uVar16 - uVar11;
        puVar12 = (undefined8 *)(local_168 + local_160 + uVar16);
        puVar14 = (undefined8 *)(puVar8 + uVar16);
        do {
          lVar17 = lVar17 + 8;
          *puVar12 = *puVar14;
          puVar12 = puVar12 + 1;
          puVar14 = puVar14 + 1;
        } while (lVar17 != 0);
        puVar13 = puVar8 + uVar11;
        uVar15 = uVar3 - uVar11;
        if (uVar19 == uVar11) goto LAB_006f6124;
      }
LAB_006f624c:
      do {
        uVar15 = uVar15 - 1;
        *puVar10 = *puVar13;
        puVar10 = puVar10 + 1;
        puVar13 = puVar13 + 1;
      } while (uVar15 != 0);
    }
LAB_006f6124:
    puVar7 = PTR_DAT_01997350;
    puVar8 = puVar8 + uVar3;
    local_160 = local_160 + uVar3;
    if (puVar8 == puVar1) {
      uStack_88 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 006f6280 to 006f631b has its CatchHandler @ 006f6320 */
      local_d0 = puVar2;
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_b0 = &local_170;
      local_90 = param_1;
      FUN_0068fde8(&local_d0,"Check \'{}\' failed: ",0x13,0xc,&local_90,0);
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_d0 = puVar2;
      local_b0 = &local_170;
      FUN_0068fde8(&local_d0,param_3,param_4,0,&local_90,0);
      local_90 = puVar7 + 0x10;
      local_70 = &local_170;
      uStack_c8 = 0;
      lStack_b8 = 0;
      uStack_a8 = 0;
      local_a0 = 0;
      uStack_98 = 0;
      local_80 = local_160;
      lStack_78 = local_160;
      local_d0 = puVar4;
      local_c0 = uVar9;
      local_b0 = (undefined8 **)uVar18;
      FUN_0068fde8(&local_90,"\n  {}: {}\n  {}: {}",0x12,0xecec,&local_d0,0);
      uVar9 = FUN_0068fc8c(&local_170);
                    /* catch() { ... } // from try @ 006f6154 with catch @ 006f631c */
                    /* catch() { ... } // from try @ 006f610c with catch @ 006f6320
                       catch() { ... } // from try @ 006f6280 with catch @ 006f6320 */
      local_170 = (undefined8 *)(puVar6 + 0x10);
      if (local_168 != auStack_150) {
        free(local_168);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar9);
    }
  } while( true );
}


// ==== 006f6344  FUN_006f6344  size=360

void FUN_006f6344(undefined8 param_1,undefined8 param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong uVar7;
  byte *pbVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong local_60;
  ulong local_58;
  byte *local_50;
  byte local_48 [16];
  void *local_38;
  
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  if (0xffffffffffffffef < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_60);
  }
  if (uVar1 < 0x17) {
    pbVar3 = (byte *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)((int)uVar1 << 1));
    pbVar4 = pbVar3;
    if (uVar1 == 0) goto LAB_006f643c;
  }
  else {
    uVar7 = uVar1 + 0x10 & 0xfffffffffffffff0;
    local_50 = (byte *)FUN_0068b3fc(uVar7);
    local_60 = uVar7 | 1;
    pbVar4 = local_50;
    local_58 = uVar1;
  }
  pbVar6 = pbVar2;
  if ((0x1f < uVar1) && ((pbVar2 + uVar1 <= pbVar4 || (pbVar4 + uVar1 <= pbVar2)))) {
    uVar5 = uVar1 & 0xffffffffffffffe0;
    pbVar6 = pbVar2 + 0x10;
    pbVar3 = pbVar4 + uVar5;
    pbVar4 = pbVar4 + 0x10;
    uVar7 = uVar5;
    do {
      pbVar8 = pbVar6 + -8;
      uVar9 = *(undefined8 *)(pbVar6 + -0x10);
      uVar11 = *(undefined8 *)(pbVar6 + 8);
      uVar10 = *(undefined8 *)pbVar6;
      pbVar6 = pbVar6 + 0x20;
      uVar7 = uVar7 - 0x20;
      *(undefined8 *)(pbVar4 + -8) = *(undefined8 *)pbVar8;
      *(undefined8 *)(pbVar4 + -0x10) = uVar9;
      *(undefined8 *)(pbVar4 + 8) = uVar11;
      *(undefined8 *)pbVar4 = uVar10;
      pbVar4 = pbVar4 + 0x20;
    } while (uVar7 != 0);
    pbVar4 = pbVar3;
    pbVar6 = pbVar2 + uVar5;
    if (uVar1 == uVar5) goto LAB_006f643c;
  }
  do {
    pbVar8 = pbVar6 + 1;
    pbVar3 = pbVar4 + 1;
    *pbVar4 = *pbVar6;
    pbVar4 = pbVar3;
    pbVar6 = pbVar8;
  } while (pbVar2 + uVar1 != pbVar8);
LAB_006f643c:
  *pbVar3 = 0;
                    /* try { // try from 006f6440 to 006f644b has its CatchHandler @ 006f64e4 */
  FUN_006bc0d4(&local_60,2);
                    /* try { // try from 006f644c to 006f6457 has its CatchHandler @ 006f64c8 */
  FUN_01911874(local_48,param_2);
                    /* try { // try from 006f6458 to 006f6463 has its CatchHandler @ 006f64b0 */
  FUN_006bb43c(local_48,&local_60);
                    /* try { // try from 006f6464 to 006f646f has its CatchHandler @ 006f64ac */
  FUN_01911874(param_1,local_48);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 006f64f4  FUN_006f64f4  size=100

void FUN_006f64f4(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_006f6558(param_2 + 0x12);
    pvVar1 = (void *)param_2[9];
    if (pvVar1 != (void *)0x0) {
      param_2[10] = pvVar1;
      free(pvVar1);
    }
    pvVar1 = (void *)param_2[6];
    if (pvVar1 != (void *)0x0) {
      param_2[7] = pvVar1;
      free(pvVar1);
    }
    pvVar1 = (void *)param_2[3];
    if (pvVar1 != (void *)0x0) {
      param_2[4] = pvVar1;
      free(pvVar1);
    }
    pvVar1 = (void *)*param_2;
    if (pvVar1 != (void *)0x0) {
      param_2[1] = pvVar1;
      free(pvVar1);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 006f6558  FUN_006f6558  size=248

void FUN_006f6558(long *param_1)

{
  void *pvVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (*param_1 != 0) {
    pvVar1 = (void *)param_1[6];
    uVar2 = 0;
    do {
      if (-1 < *(short *)((long)pvVar1 + uVar2 * 2)) {
        uVar3 = param_1[2];
        if (uVar2 <= uVar3) goto LAB_006f6618;
        goto LAB_006f65a0;
      }
      uVar3 = param_1[2];
      uVar2 = uVar2 + 1;
    } while (uVar2 <= uVar3);
    if (uVar2 <= uVar3) {
LAB_006f6618:
      do {
        if (-1 < *(short *)((long)pvVar1 + uVar2 * 2)) {
          *(undefined2 *)((long)pvVar1 + uVar2 * 2) = 0xffff;
          uVar3 = param_1[2];
          param_1[1] = param_1[1] + -1;
          if (uVar3 != 0) {
            do {
              if (-1 < *(short *)(param_1[6] + uVar3 * 2)) break;
              uVar3 = uVar3 - 1;
              param_1[2] = uVar3;
            } while (uVar3 != 0);
          }
        }
        pvVar1 = (void *)param_1[6];
        uVar2 = uVar2 + 1;
      } while (uVar2 <= uVar3);
    }
LAB_006f65a0:
    param_1[1] = 0;
    param_1[2] = 0;
    if (0 < param_1[7] - (long)pvVar1) {
      uVar2 = (ulong)(param_1[7] - (long)pvVar1) >> 1;
      memset(pvVar1,0xff,(uVar2 - (uVar2 != 0)) * 2 + 2);
    }
  }
  pvVar1 = (void *)param_1[6];
  if (pvVar1 != (void *)0x0) {
    param_1[7] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[3];
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[4] = (long)pvVar1;
  free(pvVar1);
  return;
}


// ==== 006f6650  FUN_006f6650  size=64

void FUN_006f6650(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  plVar1 = (long *)FUN_0068b3fc(0x30);
  *plVar1 = (long)(PTR_DAT_019982d0 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar5 = *(long *)(param_1 + 0x20);
  lVar4 = *(long *)(param_1 + 0x18);
  lVar2 = *(long *)(param_1 + 0x28);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[4] = lVar5;
  plVar1[3] = lVar4;
  plVar1[5] = lVar2;
  return;
}


// ==== 006f6690  FUN_006f6690  size=44

void FUN_006f6690(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  *param_2 = (long)(PTR_DAT_019982d0 + 0x10);
  lVar2 = *(long *)(param_1 + 0x20);
  lVar1 = *(long *)(param_1 + 0x18);
  lVar4 = *(long *)(param_1 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  param_2[5] = *(long *)(param_1 + 0x28);
  param_2[4] = lVar2;
  param_2[3] = lVar1;
  param_2[2] = lVar4;
  param_2[1] = lVar3;
  return;
}


// ==== 006f66bc  FUN_006f66bc  size=40

void FUN_006f66bc(long param_1,undefined1 *param_2)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 8);
  plVar1 = (long *)(*(long *)(param_1 + 0x18) + ((long)*(ulong *)(param_1 + 0x10) >> 1));
  if ((*(ulong *)(param_1 + 0x10) & 1) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *plVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x006f66e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar1,*param_2,param_1 + 0x20);
  return;
}


// ==== 006f66e4  FUN_006f66e4  size=72

long FUN_006f66e4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk16__bindIMN5viper19Vega_01998318) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk16__bindIMN5viper19Vega_01998318),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 006f8a64  FUN_006f8a64  size=752

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_006f8a64(long param_1,long param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  void *__src;
  void *__dest;
  ulong uVar3;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined1 auStack_300 [72];
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  ulong local_228;
  ulong local_220;
  void *local_218;
  ulong local_210;
  undefined8 uStack_208;
  void *local_200;
  ulong local_1f8;
  undefined8 local_1f0;
  void *pvStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  void *pvStack_b0;
  void *local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  void *local_78;
  void *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  uStack_190 = 0;
  local_188 = 0;
  uStack_208 = 0;
  local_210 = 0;
  local_1f8 = 0;
  local_200 = (void *)0x0;
  uStack_1c8 = _UNK_0041aa40;
  local_1d0 = _DAT_0041aa38;
  uStack_1b8 = _UNK_0041aa50;
  uStack_1c0 = _DAT_0041aa48;
  uStack_1a8 = _UNK_0041aa60;
  local_1b0 = _DAT_0041aa58;
  pvStack_1e8 = (void *)0x0;
  local_1f0 = 0;
  uStack_1d8 = _UNK_0041aa30;
  uStack_1e0 = _DAT_0041aa28;
  local_1a0 = _DAT_0041aa68;
  local_198 = 0;
  uStack_158 = _UNK_0041aa50;
  local_160 = _DAT_0041aa48;
  uStack_148 = _UNK_0041aa60;
  local_150 = _DAT_0041aa58;
  uStack_178 = _UNK_0041aa30;
  local_180 = _DAT_0041aa28;
  uStack_168 = _UNK_0041aa40;
  local_170 = _DAT_0041aa38;
  local_140 = _DAT_0041aa68;
  local_f8 = _DAT_0041aa68;
  uStack_100 = _UNK_0041aa60;
  local_108 = _DAT_0041aa58;
  uStack_130 = _UNK_0041aa30;
  local_138 = _DAT_0041aa28;
  uStack_110 = _UNK_0041aa50;
  local_118 = _DAT_0041aa48;
  uStack_120 = _UNK_0041aa40;
  local_128 = _DAT_0041aa38;
  local_f0 = 0;
  uStack_68 = 0;
  local_70 = (void *)0x0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  local_90 = 0;
  local_78 = (void *)0x0;
  uStack_80 = 0;
  local_98 = 0;
  pvStack_b0 = (void *)0x0;
  local_b8 = 0;
  uStack_a0 = 0;
  local_a8 = (void *)0x0;
  uStack_d0 = 0;
  local_d8 = 0;
  uStack_c0 = 0;
  uStack_c8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uVar2 = *(ulong *)(param_2 + 0xa0);
  if (0xffffffffffffffef < uVar2) {
                    /* try { // try from 006f8d4c to 006f8d53 has its CatchHandler @ 006f8dac */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_228);
  }
  __src = *(void **)(param_2 + 0x98);
  if (uVar2 < 0x17) {
    __dest = (void *)((ulong)&local_228 | 1);
    local_228 = CONCAT71(local_228._1_7_,(char)((int)uVar2 << 1));
    if (uVar2 == 0) goto LAB_006f8b5c;
  }
  else {
    uVar3 = uVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 006f8b34 to 006f8b3b has its CatchHandler @ 006f8dac */
    __dest = (void *)FUN_0068b3fc(uVar3);
    local_228 = uVar3 | 1;
    local_220 = uVar2;
    local_218 = __dest;
  }
  memcpy(__dest,__src,uVar2);
LAB_006f8b5c:
  *(undefined1 *)((long)__dest + uVar2) = 0;
  uVar2 = local_228 >> 1 & 0x7f;
  if ((local_228 & 1) != 0) {
    uVar2 = local_220;
  }
                    /* try { // try from 006f8b78 to 006f8b83 has its CatchHandler @ 006f8d60 */
  if ((uVar2 == 0) || (uVar2 = FUN_00f9d7dc(&local_228,&local_210), (uVar2 & 1) != 0)) {
    *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)(param_2 + 0x60);
    *(undefined8 *)(param_1 + 0x208) = uStack_190;
    *(undefined8 *)(param_1 + 0x200) = local_198;
    *(undefined8 *)(param_1 + 0x210) = local_188;
    local_260 = local_150;
    uStack_258 = uStack_178;
    local_270 = local_180;
    uStack_268 = uStack_168;
    local_240 = local_170;
    uStack_238 = uStack_158;
    local_250 = local_160;
    uStack_248 = uStack_148;
    local_2b8 = local_138;
    uStack_2b0 = uStack_120;
    local_2a8 = local_108;
    uStack_2a0 = uStack_130;
    local_230 = local_140;
    local_298 = local_118;
    uStack_290 = uStack_100;
    local_288 = local_128;
    uStack_280 = uStack_110;
    local_320 = 0;
    uStack_318 = 0;
    local_278 = local_f8;
    local_310 = 0;
    uStack_308 = 0x3ff0000000000000;
                    /* try { // try from 006f8c04 to 006f8c13 has its CatchHandler @ 006f8d64 */
    uVar2 = FUN_01631ae8(&local_270,auStack_300,&local_320);
    if ((uVar2 & 1) == 0) {
      if ((PTR_PTR_01998330[0x10] & 0xe) != 0) {
                    /* try { // try from 006f8c3c to 006f8c4f has its CatchHandler @ 006f8d5c */
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01998330,*(undefined8 *)(PTR_PTR_01998330 + 8),
                           "Decompose accel matrix: computed matrix is not a rotation.",0x3a);
      }
    }
    else {
      *(undefined8 *)(param_1 + 0x1e8) = uStack_318;
      *(undefined8 *)(param_1 + 0x1e0) = local_320;
      *(undefined8 *)(param_1 + 0x1f8) = uStack_308;
      *(undefined8 *)(param_1 + 0x1f0) = local_310;
    }
                    /* try { // try from 006f8c50 to 006f8c5f has its CatchHandler @ 006f8d64 */
    uVar2 = FUN_01631ae8(&local_2b8,auStack_300,&local_320);
    if ((uVar2 & 1) == 0) {
      if ((PTR_PTR_01998330[0x10] & 0xe) != 0) {
                    /* try { // try from 006f8c88 to 006f8c9b has its CatchHandler @ 006f8d58 */
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01998330,*(undefined8 *)(PTR_PTR_01998330 + 8),
                           "Decompose gyro matrix: computed matrix is not a rotation.",0x39);
      }
    }
    else {
      *(undefined8 *)(param_1 + 0x1c8) = uStack_318;
      *(undefined8 *)(param_1 + 0x1c0) = local_320;
      *(undefined8 *)(param_1 + 0x1d8) = uStack_308;
      *(undefined8 *)(param_1 + 0x1d0) = local_310;
    }
    uVar1 = 1;
  }
  else {
    if ((PTR_PTR_01998330[0x10] & 0xe) != 0) {
                    /* try { // try from 006f8d28 to 006f8d3b has its CatchHandler @ 006f8d54 */
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01998330,*(undefined8 *)(PTR_PTR_01998330 + 8),
                         "Failed to parse the IMU calibration",0x23);
    }
    uVar1 = 0;
  }
  if ((local_228 & 1) != 0) {
    free(local_218);
  }
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  if (pvStack_b0 != (void *)0x0) {
    local_a8 = pvStack_b0;
    free(pvStack_b0);
  }
  if ((local_1f8 & 1) != 0) {
    free(pvStack_1e8);
  }
  if ((local_210 & 1) != 0) {
    free(local_200);
  }
  return uVar1;
}


// ==== 006fc138  FUN_006fc138  size=3348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_006fc138(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte bVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  char *pcVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  int *piVar17;
  long lVar18;
  undefined8 uVar19;
  double dVar20;
  undefined4 uVar21;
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
  undefined4 local_438 [2];
  undefined8 local_430;
  undefined1 local_428 [8];
  int local_420;
  double local_418;
  double dStack_410;
  float local_408;
  float fStack_404;
  float local_400;
  float local_3fc;
  float fStack_3f8;
  float local_3f4;
  long local_3f0;
  long lStack_3e8;
  double local_3e0;
  undefined7 uStack_3d8;
  undefined1 local_3d1;
  undefined2 uStack_3d0;
  undefined1 uStack_3ce;
  undefined8 *local_3c0;
  double dStack_3b8;
  double local_3b0;
  double dStack_3a8;
  long local_3a0;
  long lStack_398;
  long local_390;
  long local_380;
  double local_378;
  double dStack_370;
  double local_368;
  double local_360;
  double dStack_358;
  double local_350;
  long local_348;
  long lStack_340;
  long local_338;
  double local_330;
  double dStack_328;
  double local_320;
  long local_318;
  long lStack_310;
  long local_308;
  long local_300;
  long lStack_2f8;
  long local_2f0;
  long local_2e8;
  float local_2e0;
  undefined8 local_2dc;
  float local_2d4;
  long local_2d0;
  long lStack_2c8;
  long local_2c0;
  long local_2b8;
  long local_2b0;
  long lStack_2a8;
  long local_2a0;
  undefined1 local_298;
  undefined4 uStack_297;
  undefined1 uStack_293;
  undefined2 uStack_292;
  undefined4 local_290;
  undefined8 *local_280;
  undefined8 *local_278;
  undefined8 *local_270;
  double dStack_268;
  double local_260;
  double local_258;
  long local_250;
  long lStack_248;
  long local_240;
  double local_230;
  double dStack_228;
  double local_220;
  double local_218;
  double dStack_210;
  double local_208;
  double local_200;
  double dStack_1f8;
  double local_1f0;
  long local_1e8;
  long lStack_1e0;
  long local_1d8;
  long local_1d0;
  long lStack_1c8;
  long local_1c0;
  long local_1b8;
  long lStack_1b0;
  long local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  long lStack_160;
  undefined1 local_80 [5];
  undefined1 uStack_7b;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar15 = *(undefined8 *)(param_2 + 8);
  dVar22 = *(double *)(DAT_019b46b0 + 0x10) * DAT_004181e0;
  if ((((dVar22 <= (double)ABS(*(float *)(param_2 + 0x10))) ||
       (dVar22 <= (double)ABS(*(float *)(param_2 + 0x14)))) ||
      (dVar22 <= (double)ABS(*(float *)(param_2 + 0x18)))) && ((PTR_PTR_01998330[0x10] & 0xe) != 0))
  {
    FUN_00707b44((double)*(float *)(param_2 + 0x10),(double)*(float *)(param_2 + 0x14),
                 (double)*(float *)(param_2 + 0x18),PTR_PTR_01998330,2,
                 "Controller IMU accel saturation {:x} : ({},{},{})",0x31,uVar15);
  }
  dVar22 = (*(double *)(DAT_019b46b8 + 0x10) * DAT_00417e90) / 180.0;
  if ((((dVar22 <= (double)ABS(*(float *)(param_2 + 0x1c))) ||
       (dVar22 <= (double)ABS(*(float *)(param_2 + 0x20)))) ||
      (dVar22 <= (double)ABS(*(float *)(param_2 + 0x24)))) && ((PTR_PTR_01998330[0x10] & 0xe) != 0))
  {
    FUN_00707b44((double)*(float *)(param_2 + 0x1c),(double)*(float *)(param_2 + 0x20),
                 (double)*(float *)(param_2 + 0x24),PTR_PTR_01998330,2,
                 "Controller IMU gyro saturation {:x} : ({},{},{})",0x30,uVar15);
  }
  lVar9 = FUN_00c0d9cc(param_1 + 0x270,uVar15);
  if (lVar9 == 0) {
    if ((PTR_PTR_01998330[0x10] & 0xf) == 0) goto LAB_006fcdcc;
    pcVar12 = "[onImuData] Device ID {:x} not found in tracked objects!";
    uVar13 = 0x38;
  }
  else if (*(long *)(lVar9 + 0x51a8) == 0) {
    if ((PTR_PTR_01998330[0x10] & 0xf) == 0) goto LAB_006fcdcc;
    pcVar12 = "[onImuData] Sensor fusion pointer is null for device ID: {:x}!";
    uVar13 = 0x3e;
  }
  else {
    if (*(long *)(lVar9 + 0x51b8) != 0) {
      if ((*(byte *)(DAT_019b4668 + 0x10) & 1) != 0) {
        local_280 = (undefined8 *)FUN_0068b3fc(0x28);
        uVar6 = _UNK_0041d140;
        uVar5 = _DAT_0041d138;
        uVar19 = _UNK_0041d130;
        uVar13 = _DAT_0041d128;
        local_278 = local_280 + 5;
        local_280[4] = _DAT_0041d148;
        local_280[1] = uVar19;
        *local_280 = uVar13;
        local_280[3] = uVar6;
        local_280[2] = uVar5;
        local_270 = local_278;
        if (((DAT_019b46e8 & 1) == 0) && (iVar8 = FUN_0192134c(&DAT_019b46e8), iVar8 != 0)) {
                    /* try { // try from 006fce14 to 006fce23 has its CatchHandler @ 006fce4c */
          FUN_016eb810(&DAT_019b4858,&local_280);
          __cxa_atexit(PTR_FUN_01998370,&DAT_019b4858,&PTR_LOOP_0192cc20);
          FUN_01921464(&DAT_019b46e8);
        }
                    /* try { // try from 006fcda8 to 006fcdb3 has its CatchHandler @ 006fce60 */
        uVar16 = FUN_016eba6c(&DAT_019b4858);
        if (local_280 != (undefined8 *)0x0) {
          local_278 = local_280;
          free(local_280);
        }
        if ((uVar16 & 1) != 0) goto LAB_006fcdcc;
      }
      dVar22 = (double)FUN_017653d8();
      *(double *)(lVar9 + 0x25a8) = (double)*(long *)(param_2 + 0x40) / 1000000000.0;
      *(double *)(lVar9 + 0x25b0) = (double)*(long *)(param_2 + 0x50) / 1000000000.0;
      uVar21 = *(undefined4 *)(param_2 + 0x18);
      *(undefined8 *)(lVar9 + 0x25b8) = *(undefined8 *)(param_2 + 0x10);
      *(undefined4 *)(lVar9 + 0x25c0) = uVar21;
      uVar21 = *(undefined4 *)(param_2 + 0x24);
      *(undefined8 *)(lVar9 + 0x25c4) = *(undefined8 *)(param_2 + 0x1c);
      *(undefined4 *)(lVar9 + 0x25cc) = uVar21;
      FUN_00b72570(lVar9);
      FUN_00b72fd0(lVar9);
      lVar4 = _UNK_0040ffd8;
      uVar13 = _DAT_0040ffd0;
      lVar3 = _UNK_0040fba8;
      lVar2 = _DAT_0040fba0;
      lVar14 = *(long *)(lVar9 + 0x2698);
      if (lVar14 != 0) {
        lVar18 = *(long *)PTR_DAT_019973e0;
        do {
          uVar16 = *(ulong *)(lVar9 + 0x2690);
          piVar17 = (int *)((*(undefined8 **)(lVar9 + 0x2678))[uVar16 / 0x55] +
                           (uVar16 % 0x55) * 0x30);
          local_420 = *piVar17;
          dStack_410 = *(double *)(piVar17 + 4);
          local_418 = *(double *)(piVar17 + 2);
          local_400 = (float)piVar17[8];
          fStack_404 = (float)((ulong)*(undefined8 *)(piVar17 + 6) >> 0x20);
          local_408 = (float)*(undefined8 *)(piVar17 + 6);
          local_3f4 = (float)piVar17[0xb];
          fStack_3f8 = (float)((ulong)*(undefined8 *)(piVar17 + 9) >> 0x20);
          local_3fc = (float)*(undefined8 *)(piVar17 + 9);
          *(long *)(lVar9 + 0x2698) = lVar14 + -1;
          *(ulong *)(lVar9 + 0x2690) = uVar16 + 1;
          if (0xa9 < uVar16 + 1) {
            free((void *)**(undefined8 **)(lVar9 + 0x2678));
            *(long *)(lVar9 + 0x2678) = *(long *)(lVar9 + 0x2678) + 8;
            *(long *)(lVar9 + 0x2690) = *(long *)(lVar9 + 0x2690) + -0x55;
          }
          local_270 = (undefined8 *)0x0;
          dStack_268 = 0.0;
          local_260 = 0.0;
          local_258 = 1.0;
          lStack_248 = 0;
          local_240 = 0;
          local_250 = 0;
          local_1a0 = 0;
          uStack_198 = 0;
          local_190 = 0;
          local_188 = 0x3ff0000000000000;
          local_180 = 0;
          uStack_178 = 0;
          local_170 = 0;
          lStack_160 = lVar4;
          local_168 = uVar13;
                    /* WARNING: Ignoring partial resolution of indirect */
          local_80._0_4_ = 0;
          local_80[0] = 0;
          local_430 = 0xbff0000000000000;
                    /* WARNING: Ignoring partial resolution of indirect */
          local_428._0_4_ = 0;
          FUN_00c6d618(*(undefined8 *)(lVar9 + 0x51a8),&local_418,&local_280,&local_430);
          local_438[0] = 0;
          uVar19 = *(undefined8 *)(lVar9 + 0x51b8);
          (**(code **)(**(long **)(param_1 + 8) + 0x10))(&local_3f0);
                    /* try { // try from 006fc540 to 006fc55f has its CatchHandler @ 006fceac */
          FUN_01593714(uVar19,&local_280,&local_418,&local_3f0,param_1 + 0x10,param_3,local_438);
          *(undefined1 *)(param_3 + 8) = 1;
          if (*(long *)(lVar9 + 0x26a0) == 0) {
            if ((PTR_PTR_01998330[0x10] & 0xe) != 0) {
              if (((DAT_019b4708 & 1) == 0) && (iVar8 = FUN_0192134c(&DAT_019b4708), iVar8 != 0)) {
                DAT_019b4778 = lVar3;
                DAT_019b4770 = lVar2;
                FUN_01921464();
              }
              lVar11 = FUN_018f5418();
              lVar14 = DAT_019b4770;
              if ((DAT_019b4770 <= lVar11) &&
                 (lVar11 = FUN_0192a4f0(DAT_019b4770,DAT_019b4778 + lVar11), lVar11 == lVar14)) {
                thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01998330,
                                   *(undefined8 *)(PTR_PTR_01998330 + 8),"ImuStatusReporter is null"
                                   ,0x19);
              }
            }
          }
          else {
            FUN_01594270(*(long *)(lVar9 + 0x26a0),&local_418,&local_430,&local_280,param_3);
          }
          if ((local_420 == 1) &&
             (FUN_01005b58(*(undefined8 *)(DAT_019b46e0 + 0x10),lVar9 + 0x51c8,&local_280,
                           (long)(local_418 * 1000000000.0),(long)(dStack_410 * 1000000000.0),dVar22
                          ), lVar18 != 0)) {
            local_3f0 = 0;
            if (*(long *)(lVar9 + 0x2698) == 0) {
              local_3f0 = FUN_017653d8();
              local_3f0 = local_3f0 - (long)dVar22;
            }
            local_3e0 = SQRT(local_200 * local_200 + dStack_1f8 * dStack_1f8 + local_1f0 * local_1f0
                            );
            lStack_3e8 = CONCAT62(lStack_3e8._2_6_,local_428._3_2_);
            FUN_00b6c810(lVar18,uVar15,&local_3f0);
          }
          if (((*(long *)PTR_DAT_019973e0 != 0) && (uVar16 = FUN_00b6a1f4(), (uVar16 & 1) != 0)) ||
             (*(long *)(param_1 + 0x268) != 0)) {
            local_2d0 = 0;
            lStack_2c8 = 0;
            local_2c0 = 0;
            local_2b8 = 0x3ff0000000000000;
            local_3f0 = (long)(local_418 * 1000000000.0);
            lStack_3e8 = (long)(dStack_410 * 1000000000.0);
            uStack_3d8 = 0;
            local_3d1 = 0;
            dVar25 = (double)fStack_404 - *(double *)(lVar9 + 0x338);
            dVar20 = (double)local_408 - *(double *)(lVar9 + 0x330);
            dVar28 = (double)local_400 - *(double *)(lVar9 + 0x340);
            dVar31 = (double)fStack_3f8 - *(double *)(lVar9 + 0x350);
            dVar30 = (double)local_3fc - *(double *)(lVar9 + 0x348);
            dVar26 = (double)local_3f4 - *(double *)(lVar9 + 0x358);
            dVar29 = -local_260;
            dVar27 = SQRT(dVar29 * dVar29 + (double)local_270 * (double)local_270 +
                          local_258 * local_258 + dStack_268 * dStack_268);
            dVar23 = -(double)local_270 / dVar27;
            dVar24 = -dStack_268 / dVar27;
            dVar29 = dVar29 / dVar27;
            dVar27 = local_258 / dVar27;
            dVar32 = local_220 * dVar24 - dStack_228 * dVar29;
            dVar34 = dStack_228 * dVar23 - local_230 * dVar24;
            dVar35 = local_208 * dVar24 - dStack_210 * dVar29;
            dVar33 = local_230 * dVar29 - local_220 * dVar23;
            dVar36 = dStack_210 * dVar23 - local_218 * dVar24;
            dVar37 = local_218 * dVar29 - local_208 * dVar23;
            dVar32 = dVar32 + dVar32;
            dVar33 = dVar33 + dVar33;
            dVar34 = dVar34 + dVar34;
            dVar36 = dVar36 + dVar36;
            dVar35 = dVar35 + dVar35;
            dVar37 = dVar37 + dVar37;
            local_2e0 = (float)(dVar28 * *(double *)(lVar9 + 0x2e0) +
                                *(double *)(lVar9 + 0x2c8) * dVar25 +
                               *(double *)(lVar9 + 0x2b0) * dVar20);
            local_2e8 = CONCAT44((float)(*(double *)(lVar9 + 0x2a8) * dVar20 +
                                         *(double *)(lVar9 + 0x2c0) * dVar25 +
                                        *(double *)(lVar9 + 0x2d8) * dVar28),
                                 (float)(*(double *)(lVar9 + 0x2a0) * dVar20 +
                                         *(double *)(lVar9 + 0x2b8) * dVar25 +
                                        *(double *)(lVar9 + 0x2d0) * dVar28));
            local_2dc = CONCAT44((float)(*(double *)(lVar9 + 0x2f0) * dVar30 +
                                         *(double *)(lVar9 + 0x308) * dVar31 +
                                        *(double *)(lVar9 + 800) * dVar26),
                                 (float)(*(double *)(lVar9 + 0x2e8) * dVar30 +
                                         *(double *)(lVar9 + 0x300) * dVar31 +
                                        *(double *)(lVar9 + 0x318) * dVar26));
            uStack_3ce = local_420 != 1;
            local_2d4 = (float)(dVar26 * *(double *)(lVar9 + 0x328) +
                                *(double *)(lVar9 + 0x310) * dVar31 +
                               *(double *)(lVar9 + 0x2f8) * dVar30);
            uStack_3d0 = local_428._3_2_;
            local_290 = local_438[0];
            dStack_370 = dStack_1f8;
            local_378 = local_200;
            local_368 = local_1f0;
            local_350 = local_220 + dVar34 * dVar27 + (dVar23 * dVar33 - dVar24 * dVar32);
            local_360 = local_230 + dVar32 * dVar27 + (dVar34 * dVar24 - dVar29 * dVar33);
            dStack_358 = dStack_228 + dVar33 * dVar27 + (dVar29 * dVar32 - dVar34 * dVar23);
            lStack_340 = lStack_1e0;
            local_348 = local_1e8;
            local_338 = local_1d8;
            local_320 = local_208 + dVar36 * dVar27 + (dVar23 * dVar37 - dVar24 * dVar35);
            local_330 = local_218 + dVar35 * dVar27 + (dVar36 * dVar24 - dVar29 * dVar37);
            dStack_328 = dStack_210 + dVar37 * dVar27 + (dVar29 * dVar35 - dVar36 * dVar23);
            dStack_3b8 = dStack_268;
            local_3c0 = local_270;
            dStack_3a8 = local_258;
            local_3b0 = local_260;
            lStack_398 = lStack_248;
            local_3a0 = local_250;
            local_390 = local_240;
            lStack_310 = lStack_1c8;
            local_318 = local_1d0;
            local_308 = local_1c0;
            lStack_2f8 = lStack_1b0;
            local_300 = local_1b8;
            local_298 = local_80[0];
            local_2f0 = local_1a8;
            local_380 = lStack_160;
            uStack_297 = local_80._1_4_;
            uStack_293 = uStack_7b;
            plVar10 = *(long **)(param_1 + 0x268);
            local_3e0 = dVar22;
            if (plVar10 != (long *)0x0) {
              (**(code **)(*plVar10 + 0x10))(plVar10,&local_3f0,*(undefined4 *)(lVar9 + 0x100));
            }
            if ((*(long *)PTR_DAT_019973e0 != 0) && (uVar16 = FUN_00b6a1f4(), (uVar16 & 1) != 0)) {
              lVar14 = FUN_015b1204(*(undefined8 *)(lVar9 + 0x68));
              plVar10 = *(long **)(lVar14 + 0x50);
              if (plVar10 == *(long **)(lVar14 + 0x58)) {
                FUN_00707c54(lVar14 + 0x48,&local_3f0);
              }
              else {
                *(uint *)((long)plVar10 + 0x1f) =
                     CONCAT13(uStack_3ce,CONCAT21(uStack_3d0,local_3d1));
                plVar10[1] = lStack_3e8;
                *plVar10 = local_3f0;
                plVar10[3] = CONCAT17(local_3d1,uStack_3d8);
                plVar10[2] = (long)local_3e0;
                plVar10[7] = (long)dStack_3b8;
                plVar10[6] = (long)local_3c0;
                plVar10[9] = (long)dStack_3a8;
                plVar10[8] = (long)local_3b0;
                plVar10[0xc] = local_390;
                plVar10[0xb] = lStack_398;
                plVar10[10] = local_3a0;
                plVar10[0xe] = local_380;
                plVar10[0x11] = (long)local_368;
                plVar10[0x10] = (long)dStack_370;
                plVar10[0xf] = (long)local_378;
                plVar10[0x14] = (long)local_350;
                plVar10[0x13] = (long)dStack_358;
                plVar10[0x12] = (long)local_360;
                plVar10[0x17] = local_338;
                plVar10[0x16] = lStack_340;
                plVar10[0x15] = local_348;
                plVar10[0x1a] = (long)local_320;
                plVar10[0x19] = (long)dStack_328;
                plVar10[0x18] = (long)local_330;
                plVar10[0x1d] = local_308;
                plVar10[0x1c] = lStack_310;
                plVar10[0x1b] = local_318;
                plVar10[0x20] = local_2f0;
                plVar10[0x1f] = lStack_2f8;
                plVar10[0x1e] = local_300;
                *(float *)(plVar10 + 0x22) = local_2e0;
                plVar10[0x21] = local_2e8;
                *(float *)((long)plVar10 + 0x11c) = local_2d4;
                *(undefined8 *)((long)plVar10 + 0x114) = local_2dc;
                plVar10[0x25] = lStack_2c8;
                plVar10[0x24] = local_2d0;
                plVar10[0x27] = local_2b8;
                plVar10[0x26] = local_2c0;
                plVar10[0x2a] = local_2a0;
                plVar10[0x29] = lStack_2a8;
                plVar10[0x28] = local_2b0;
                *(undefined4 *)(plVar10 + 0x2c) = local_290;
                plVar10[0x2b] =
                     CONCAT26(uStack_292,CONCAT15(uStack_293,CONCAT41(uStack_297,local_298)));
                *(long **)(lVar14 + 0x50) = plVar10 + 0x2e;
              }
            }
          }
          if (((*(byte *)(DAT_019b4678 + 0x10) & 1) == 0) || (*(int *)(lVar9 + 0x100) != 0)) {
            bVar7 = *(byte *)(DAT_019b4690 + 0x10);
          }
          else {
            if (((DAT_019b46f0 & 1) == 0) && (iVar8 = FUN_0192134c(&DAT_019b46f0), iVar8 != 0)) {
                    /* try { // try from 006fcc24 to 006fcc2f has its CatchHandler @ 006fce7c */
              FUN_0185fac4(&DAT_019b4738);
              FUN_01921464(&DAT_019b46f0);
            }
            FUN_018b0770(&DAT_019b4738,*(undefined4 *)(DAT_019b4680 + 0x10),
                         *(undefined4 *)(DAT_019b4688 + 0x10));
            bVar7 = FUN_018b0778(&DAT_019b4738);
            *(byte *)(param_3 + 8) = *(byte *)(param_3 + 8) & (bVar7 ^ 0xff) & 1;
            bVar7 = *(byte *)(DAT_019b4690 + 0x10);
          }
          if (((bVar7 & 1) != 0) && (*(int *)(lVar9 + 0x100) == 1)) {
            if (((DAT_019b46f8 & 1) == 0) && (iVar8 = FUN_0192134c(&DAT_019b46f8), iVar8 != 0)) {
                    /* try { // try from 006fc6a4 to 006fc6af has its CatchHandler @ 006fce94 */
              FUN_0185fac4(&DAT_019b4744);
              FUN_01921464(&DAT_019b46f8);
            }
            FUN_018b0770(&DAT_019b4744,*(undefined4 *)(DAT_019b4698 + 0x10),
                         *(undefined4 *)(DAT_019b46a0 + 0x10));
            bVar7 = FUN_018b0778(&DAT_019b4744);
            *(byte *)(param_3 + 8) = *(byte *)(param_3 + 8) & (bVar7 ^ 0xff) & 1;
          }
          lVar14 = *(long *)(lVar9 + 0x2698);
        } while (lVar14 != 0);
      }
      goto LAB_006fcdcc;
    }
    if ((PTR_PTR_01998330[0x10] & 0xf) == 0) goto LAB_006fcdcc;
    pcVar12 = "[onImuData] Post Processor pointer is null for device ID: {:x}!";
    uVar13 = 0x3f;
  }
  FUN_0069c7cc(PTR_PTR_01998330,1,pcVar12,uVar13,uVar15);
LAB_006fcdcc:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0070758c  FUN_0070758c  size=192

void FUN_0070758c(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar5 = (undefined8 *)param_1[1];
  puVar1 = (undefined8 *)param_1[2];
  param_1[5] = 0;
  lVar3 = (long)puVar1 - (long)puVar5;
  while (uVar2 = lVar3 >> 3, 2 < uVar2) {
    free((void *)*puVar5);
    puVar1 = (undefined8 *)param_1[2];
    puVar5 = (undefined8 *)(param_1[1] + 8);
    param_1[1] = puVar5;
    lVar3 = (long)puVar1 - (long)puVar5;
  }
  if (uVar2 == 1) {
    uVar4 = 0x2a;
  }
  else {
    if (uVar2 != 2) goto LAB_007075f4;
    uVar4 = 0x55;
  }
  param_1[4] = uVar4;
LAB_007075f4:
  if (puVar5 != puVar1) {
    do {
      puVar6 = puVar5 + 1;
      free((void *)*puVar5);
      puVar5 = puVar6;
    } while (puVar1 != puVar6);
    lVar3 = param_1[2] - param_1[1];
    if (lVar3 != 0) {
      param_1[2] = param_1[2] + (lVar3 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}


// ==== 00707b44  FUN_00707b44  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00707b44(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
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
  uStack_148 = 0;
  local_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00707bc4 to 00707bef has its CatchHandler @ 00707c34 */
  local_150 = param_8;
  local_140 = param_1;
  local_130 = param_2;
  local_120 = param_3;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_6,param_7,0xaaa4,&local_150,0);
  thunk_FUN_01849690(param_5,*param_4,param_4[1],local_e0,local_d8);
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


// ==== 00707c54  FUN_00707c54  size=756

void FUN_00707c54(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  void *__ptr;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar3 >> 4;
  uVar1 = lVar5 * -0x2c8590b21642c859 + 1;
  if (0xb21642c8590b21 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)pvVar3 >> 4;
  uVar7 = lVar6 * -0x590b21642c8590b2;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x590b21642c858f < (ulong)(lVar6 * -0x2c8590b21642c859)) {
    uVar1 = 0xb21642c8590b21;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0xb21642c8590b21 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x170);
  }
  uVar10 = param_2[1];
  uVar8 = *param_2;
  uVar12 = param_2[3];
  uVar11 = param_2[2];
  puVar4 = (undefined8 *)(lVar6 + lVar5 * 0x10);
  *(undefined4 *)((long)puVar4 + 0x1f) = *(undefined4 *)((long)param_2 + 0x1f);
  puVar4[1] = uVar10;
  *puVar4 = uVar8;
  puVar4[3] = uVar12;
  puVar4[2] = uVar11;
  uVar11 = param_2[6];
  uVar10 = param_2[9];
  uVar8 = param_2[8];
  puVar4[7] = param_2[7];
  puVar4[6] = uVar11;
  puVar4[9] = uVar10;
  puVar4[8] = uVar8;
  uVar10 = param_2[0xb];
  uVar8 = param_2[10];
  puVar4[0xc] = param_2[0xc];
  puVar4[0xb] = uVar10;
  puVar4[10] = uVar8;
  puVar4[0xe] = param_2[0xe];
  uVar10 = param_2[0x10];
  uVar8 = param_2[0xf];
  puVar4[0x11] = param_2[0x11];
  puVar4[0x10] = uVar10;
  puVar4[0xf] = uVar8;
  uVar10 = param_2[0x13];
  uVar8 = param_2[0x12];
  puVar4[0x14] = param_2[0x14];
  puVar4[0x13] = uVar10;
  puVar4[0x12] = uVar8;
  uVar10 = param_2[0x16];
  uVar8 = param_2[0x15];
  puVar4[0x17] = param_2[0x17];
  puVar4[0x16] = uVar10;
  puVar4[0x15] = uVar8;
  uVar10 = param_2[0x19];
  uVar8 = param_2[0x18];
  puVar4[0x1a] = param_2[0x1a];
  puVar4[0x19] = uVar10;
  puVar4[0x18] = uVar8;
  uVar10 = param_2[0x1c];
  uVar8 = param_2[0x1b];
  puVar4[0x1d] = param_2[0x1d];
  puVar4[0x1c] = uVar10;
  puVar4[0x1b] = uVar8;
  uVar8 = param_2[0x21];
  uVar11 = param_2[0x1f];
  uVar10 = param_2[0x1e];
  puVar4[0x20] = param_2[0x20];
  puVar4[0x21] = uVar8;
  puVar4[0x1f] = uVar11;
  puVar4[0x1e] = uVar10;
  *(undefined4 *)(puVar4 + 0x22) = *(undefined4 *)(param_2 + 0x22);
  uVar8 = *(undefined8 *)((long)param_2 + 0x114);
  *(undefined4 *)((long)puVar4 + 0x11c) = *(undefined4 *)((long)param_2 + 0x11c);
  *(undefined8 *)((long)puVar4 + 0x114) = uVar8;
  uVar11 = param_2[0x24];
  uVar10 = param_2[0x27];
  uVar8 = param_2[0x26];
  puVar4[0x25] = param_2[0x25];
  puVar4[0x24] = uVar11;
  puVar4[0x27] = uVar10;
  puVar4[0x26] = uVar8;
  uVar8 = param_2[0x2b];
  uVar11 = param_2[0x29];
  uVar10 = param_2[0x28];
  puVar4[0x2a] = param_2[0x2a];
  puVar4[0x2b] = uVar8;
  puVar4[0x29] = uVar11;
  puVar4[0x28] = uVar10;
  puVar2 = puVar4 + 0x2e;
  *(undefined4 *)(puVar4 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  if (__ptr != pvVar3) {
    lVar5 = 0;
    do {
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0x168);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x170);
      uVar12 = *(undefined8 *)((long)__ptr + lVar5 + -0x158);
      uVar11 = *(undefined8 *)((long)__ptr + lVar5 + -0x160);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x151) = *(undefined4 *)((long)__ptr + lVar5 + -0x151)
      ;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x168) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x170) = uVar8;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x158) = uVar12;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x160) = uVar11;
      uVar11 = *(undefined8 *)((long)__ptr + lVar5 + -0x140);
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0x128);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x130);
      lVar9 = lVar5 + -0x170;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x138) = *(undefined8 *)((long)__ptr + lVar5 + -0x138)
      ;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x140) = uVar11;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x128) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x130) = uVar8;
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0x118);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x120);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x110) = *(undefined8 *)((long)__ptr + lVar5 + -0x110)
      ;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x118) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x120) = uVar8;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x100) = *(undefined8 *)((long)__ptr + lVar5 + -0x100)
      ;
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0xf0);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0xf8);
      *(undefined8 *)((long)puVar4 + lVar5 + -0xe8) = *(undefined8 *)((long)__ptr + lVar5 + -0xe8);
      *(undefined8 *)((long)puVar4 + lVar5 + -0xf0) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar5 + -0xf8) = uVar8;
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0xd8);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0xe0);
      *(undefined8 *)((long)puVar4 + lVar5 + -0xd0) = *(undefined8 *)((long)__ptr + lVar5 + -0xd0);
      *(undefined8 *)((long)puVar4 + lVar5 + -0xd8) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar5 + -0xe0) = uVar8;
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0xc0);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -200);
      *(undefined8 *)((long)puVar4 + lVar5 + -0xb8) = *(undefined8 *)((long)__ptr + lVar5 + -0xb8);
      *(undefined8 *)((long)puVar4 + lVar5 + -0xc0) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar5 + -200) = uVar8;
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0xa8);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0xb0);
      *(undefined8 *)((long)puVar4 + lVar5 + -0xa0) = *(undefined8 *)((long)__ptr + lVar5 + -0xa0);
      *(undefined8 *)((long)puVar4 + lVar5 + -0xa8) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar5 + -0xb0) = uVar8;
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0x90);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x98);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x88) = *(undefined8 *)((long)__ptr + lVar5 + -0x88);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x90) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x98) = uVar8;
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0x78);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x80);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x70) = *(undefined8 *)((long)__ptr + lVar5 + -0x70);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x78) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x80) = uVar8;
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x68);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x60) = *(undefined4 *)((long)__ptr + lVar5 + -0x60);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x68) = uVar8;
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x5c);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x54) = *(undefined4 *)((long)__ptr + lVar5 + -0x54);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x5c) = uVar8;
      uVar11 = *(undefined8 *)((long)__ptr + lVar5 + -0x50);
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0x38);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x40);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x48) = *(undefined8 *)((long)__ptr + lVar5 + -0x48);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x50) = uVar11;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x38) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x40) = uVar8;
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0x28);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x30);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x20) = *(undefined8 *)((long)__ptr + lVar5 + -0x20);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x28) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x30) = uVar8;
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x18);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x10) = *(undefined4 *)((long)__ptr + lVar5 + -0x10);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x18) = uVar8;
      lVar5 = lVar9;
    } while ((long)pvVar3 - (long)__ptr != lVar9);
    __ptr = (void *)*param_1;
    puVar4 = (undefined8 *)((long)puVar4 + lVar9);
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar6 + uVar1 * 0x170;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00714314  FUN_00714314  size=932

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00714314(long param_1,long param_2)

{
  long lVar1;
  double dVar2;
  ulong uVar3;
  long lVar4;
  void *__src;
  void *__dest;
  ulong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined1 auStack_340 [72];
  ulong local_2f8;
  ulong local_2f0;
  void *local_2e8;
  ulong local_2e0;
  undefined8 uStack_2d8;
  void *local_2d0;
  ulong local_2c8;
  undefined8 local_2c0;
  void *pvStack_2b8;
  double dStack_2b0;
  double dStack_2a8;
  double local_2a0;
  double dStack_298;
  double dStack_290;
  undefined8 uStack_288;
  double local_280;
  double dStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  double local_250;
  double dStack_248;
  double local_240;
  double dStack_238;
  double local_230;
  undefined8 uStack_228;
  double local_220;
  double dStack_218;
  undefined8 local_210;
  double local_208;
  double dStack_200;
  double local_1f8;
  double dStack_1f0;
  double local_1e8;
  undefined8 uStack_1e0;
  double local_1d8;
  double dStack_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 local_188;
  void *pvStack_180;
  void *local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  void *local_148;
  void *local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  double local_120;
  double dStack_118;
  double local_110;
  double local_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d0 [2];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double local_88;
  double local_80;
  double dStack_78;
  double local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uStack_2d8 = 0;
  local_2e0 = 0;
  local_2c8 = 0;
  local_2d0 = (void *)0x0;
  dStack_298 = _UNK_0041aa40;
  local_2a0 = _DAT_0041aa38;
  uStack_288 = _UNK_0041aa50;
  dStack_290 = _DAT_0041aa48;
  dStack_278 = _UNK_0041aa60;
  local_280 = _DAT_0041aa58;
  pvStack_2b8 = (void *)0x0;
  local_2c0 = 0;
  dStack_2a8 = _UNK_0041aa30;
  dStack_2b0 = _DAT_0041aa28;
  local_270 = _DAT_0041aa68;
  uStack_268 = 0;
  local_260 = 0;
  uStack_258 = 0;
  uStack_228 = _UNK_0041aa50;
  local_230 = _DAT_0041aa48;
  dStack_218 = _UNK_0041aa60;
  local_220 = _DAT_0041aa58;
  dStack_248 = _UNK_0041aa30;
  local_250 = _DAT_0041aa28;
  dStack_238 = _UNK_0041aa40;
  local_240 = _DAT_0041aa38;
  local_210 = _DAT_0041aa68;
  local_1c8 = _DAT_0041aa68;
  dStack_1d0 = _UNK_0041aa60;
  local_1d8 = _DAT_0041aa58;
  dStack_200 = _UNK_0041aa30;
  local_208 = _DAT_0041aa28;
  uStack_1e0 = _UNK_0041aa50;
  local_1e8 = _DAT_0041aa48;
  dStack_1f0 = _UNK_0041aa40;
  local_1f8 = _DAT_0041aa38;
  local_1c0 = 0;
  uStack_138 = 0;
  local_140 = (void *)0x0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_158 = 0;
  local_160 = 0;
  local_148 = (void *)0x0;
  uStack_150 = 0;
  local_168 = 0;
  pvStack_180 = (void *)0x0;
  local_188 = 0;
  uStack_170 = 0;
  local_178 = (void *)0x0;
  uStack_1a0 = 0;
  local_1a8 = 0;
  uStack_190 = 0;
  uStack_198 = 0;
  uStack_1b0 = 0;
  local_1b8 = 0;
  uVar3 = *(ulong *)(param_2 + 0xa0);
  if (0xffffffffffffffef < uVar3) {
                    /* try { // try from 007146b0 to 007146b7 has its CatchHandler @ 00714710 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_2f8);
  }
  __src = *(void **)(param_2 + 0x98);
  if (uVar3 < 0x17) {
    __dest = (void *)((ulong)&local_2f8 | 1);
    local_2f8 = CONCAT71(local_2f8._1_7_,(char)((int)uVar3 << 1));
    if (uVar3 != 0) goto LAB_00714408;
  }
  else {
    uVar5 = uVar3 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 007143f0 to 007143f7 has its CatchHandler @ 00714710 */
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_2f8 = uVar5 | 1;
    local_2f0 = uVar3;
    local_2e8 = __dest;
LAB_00714408:
    memcpy(__dest,__src,uVar3);
  }
  *(undefined1 *)((long)__dest + uVar3) = 0;
  uVar3 = local_2f8 >> 1 & 0x7f;
  if ((local_2f8 & 1) != 0) {
    uVar3 = local_2f0;
  }
                    /* try { // try from 00714434 to 0071443f has its CatchHandler @ 007146c4 */
  if ((uVar3 == 0) || (uVar3 = FUN_00f9d7dc(&local_2f8,&local_2e0), (uVar3 & 1) != 0)) {
    lVar4 = *(long *)PTR_DAT_01997310;
    if (lVar4 != 0) {
      uStack_b8 = 0;
      local_c0 = 0;
      local_a0 = 0.0;
      dStack_98 = 0.0;
      local_70 = 0.0;
      local_b0 = 0;
      local_a8 = 0x3ff0000000000000;
      local_90 = 0.0;
      local_88 = 1.0;
      local_80 = 0.0;
      dStack_78 = 0.0;
      local_d0[0] = *(undefined8 *)(param_2 + 0x60);
                    /* try { // try from 00714498 to 007144a3 has its CatchHandler @ 007146c0 */
      (**(code **)(**(long **)(param_1 + 8) + 0x28))(&local_120);
      dVar2 = local_100;
      local_88 = local_108;
      dVar8 = dStack_118;
      dVar7 = local_120;
      local_90 = -local_110;
      local_108 = dStack_248;
      local_120 = local_250;
      dStack_118 = dStack_238;
      local_e0 = local_210;
      local_100 = local_230;
      dVar6 = SQRT(local_90 * local_90 + dVar7 * dVar7 + local_88 * local_88 + dVar8 * dVar8);
      local_a0 = -dVar7 / dVar6;
      dStack_98 = -dVar8 / dVar6;
      local_110 = local_220;
      local_90 = local_90 / dVar6;
      local_88 = local_88 / dVar6;
      dVar6 = local_f0 * local_a0 - dVar2 * local_90;
      dVar8 = dStack_f8 * local_90 - local_f0 * dStack_98;
      dVar7 = dVar2 * dStack_98 - dStack_f8 * local_a0;
      dVar7 = dVar7 + dVar7;
      dVar8 = dVar8 + dVar8;
      dVar6 = dVar6 + dVar6;
      local_70 = (dVar7 * local_88 - local_f0) + (local_a0 * dVar6 - dStack_98 * dVar8);
      local_80 = -dVar2 + dVar8 * local_88 + (dVar7 * dStack_98 - local_90 * dVar6);
      dStack_78 = -dStack_f8 + dVar6 * local_88 + (local_90 * dVar8 - dVar7 * local_a0);
      local_360 = 0;
      uStack_358 = 0;
      dStack_f8 = dStack_218;
      local_f0 = local_240;
      local_e8 = uStack_228;
      local_350 = 0;
      uStack_348 = 0x3ff0000000000000;
                    /* try { // try from 00714590 to 0071459f has its CatchHandler @ 007146c8 */
      uVar3 = FUN_01631ae8(&local_120,auStack_340,&local_360);
      if ((uVar3 & 1) == 0) {
        if ((PTR_PTR_019972e0[0x10] & 0xe) != 0) {
                    /* try { // try from 007145f8 to 0071460b has its CatchHandler @ 007146b8 */
          thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019972e0,*(undefined8 *)(PTR_PTR_019972e0 + 8)
                             ,"Decompose accel matrix: computed matrix is not a rotation.",0x3a);
        }
      }
      else {
        uStack_b8 = uStack_358;
        local_c0 = local_360;
        local_a8 = uStack_348;
        local_b0 = local_350;
      }
                    /* try { // try from 0071460c to 00714617 has its CatchHandler @ 007146c8 */
      FUN_00cc5214(lVar4,local_d0);
    }
  }
  else if ((PTR_PTR_019972e0[0x10] & 0xe) != 0) {
                    /* try { // try from 007145c8 to 007145db has its CatchHandler @ 007146bc */
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019972e0,*(undefined8 *)(PTR_PTR_019972e0 + 8),
                       "Failed to parse the IMU calibration",0x23);
  }
  if ((local_2f8 & 1) != 0) {
    free(local_2e8);
  }
  if (local_148 != (void *)0x0) {
    local_140 = local_148;
    free(local_148);
  }
  if (pvStack_180 != (void *)0x0) {
    local_178 = pvStack_180;
    free(pvStack_180);
  }
  if ((local_2c8 & 1) != 0) {
    free(pvStack_2b8);
  }
  if ((local_2e0 & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) != local_58) {
LAB_007146ac:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_2d0);
    if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_007146ac;
  }
  return;
}


// ==== 00714f78  FUN_00714f78  size=3272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00714f78(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  void *pvVar3;
  bool bVar4;
  undefined *puVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong uVar18;
  uint uVar19;
  uint *puVar20;
  code *pcVar21;
  int *piVar22;
  ulong uVar23;
  long lVar24;
  int *piVar25;
  ulong uVar26;
  uint *puVar27;
  uint *puVar28;
  ulong uVar29;
  ulong *puVar30;
  uint uVar31;
  undefined8 uVar32;
  char *pcVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  undefined2 uVar37;
  undefined2 uVar38;
  undefined8 uVar39;
  long local_2c0;
  undefined8 uStack_2b8;
  long local_2b0;
  int local_2a8;
  int iStack_2a4;
  undefined1 auStack_2a0 [8];
  long *local_298;
  undefined1 auStack_290 [8];
  long *local_288;
  uint local_280;
  int iStack_27c;
  long *local_278;
  long *local_270;
  ulong *local_268;
  ulong *local_260;
  ulong *local_258;
  undefined4 local_250 [2];
  undefined8 local_248;
  undefined1 local_240;
  long local_220;
  long lStack_218;
  long alStack_200 [4];
  long *local_1e0;
  uint local_1d0;
  undefined4 uStack_1cc;
  uint local_1c8;
  undefined4 uStack_1c4;
  void *local_1c0;
  uint *local_1b0 [4];
  uint **local_190;
  undefined8 local_180;
  undefined8 uStack_178;
  void *local_170;
  undefined4 local_168;
  long *local_160 [4];
  long **local_140;
  long *local_130;
  long *local_100;
  long *local_d0;
  undefined8 local_b8;
  undefined4 local_b0;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_250[0] = 0x132000a;
  local_248 = 0x7ffffffe;
  local_240 = 0;
  FUN_00f16a28(local_250);
  local_268 = (ulong *)0x0;
  local_260 = (ulong *)0x0;
  local_258 = (ulong *)0x0;
  iVar10 = *(int *)(param_1 + 0x1f34);
  if (iVar10 == 0) {
    uVar19 = *(uint *)(param_1 + 0x1f2c);
    uVar23 = (ulong)(uVar19 + 1);
LAB_0071503c:
    uVar31 = uVar19 + 1;
    local_268 = local_260;
    if (uVar31 != (uint)uVar23) goto LAB_00715254;
  }
  else {
    if (iVar10 < 0) {
                    /* try { // try from 00715c30 to 00715c3b has its CatchHandler @ 00715cc0 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00714fe4 to 00714fe7 has its CatchHandler @ 00715cc0 */
    local_268 = (ulong *)FUN_0068b3fc((long)iVar10 * 0x18);
    local_258 = local_268 + (long)iVar10 * 3;
    uVar19 = *(uint *)(param_1 + 0x1f2c);
    local_260 = local_268;
    if ((int)uVar19 < 1) {
      uVar23 = 0;
      uVar31 = uVar19 + 1;
      if (uVar31 != 0) goto LAB_00715254;
    }
    else {
      uVar23 = 0;
      do {
        if (-1 < *(int *)(*(long *)(param_1 + 0x1f38) + uVar23 * 4)) goto LAB_0071503c;
        uVar23 = uVar23 + 1;
      } while (uVar19 != uVar23);
      uVar23 = (ulong)uVar19;
      uVar31 = uVar19 + 1;
      if (uVar31 != uVar19) {
LAB_00715254:
        plVar1 = (long *)(param_1 + 0x2b0);
        local_268 = local_260;
        do {
          uVar35 = uVar23 & 0xffffffff;
          local_180 = (long *)(uVar35 | (ulong)*(uint *)(*(long *)(param_1 + 0x1f38) +
                                                        (-(uVar35 >> 0x1f) & 0xfffffffc00000000 |
                                                        uVar35 << 2)) << 0x20);
          iVar10 = (int)uVar23;
          uStack_178 = *(long **)(*(long *)(param_1 + 0x24e0) + (long)iVar10 * 0x1e0);
                    /* try { // try from 007152ac to 007152b7 has its CatchHandler @ 00715e4c */
          uVar23 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,&uStack_178);
          uVar19 = (uint)uVar23;
          if (((-1 < (int)uVar19) && (uVar19 < *(uint *)(param_1 + 0x2ec))) &&
             ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar19 >> 6) * 8) >> (uVar23 & 0x3f)
              & 1) != 0)) {
            if (*(int *)(*(long *)(param_1 + 0x2f0) + (long)(int)uStack_178 * 4) == uStack_178._4_4_
               ) {
                    /* try { // try from 007152fc to 00715343 has its CatchHandler @ 00715ccc */
              iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,&uStack_178);
              puVar17 = (ulong *)(*(long *)(param_1 + 0x360) + (long)iVar8 * 0x150);
              if (local_260 < local_258) {
                *local_260 = (ulong)local_180;
                uVar23 = *puVar17;
                local_260[2] = puVar17[1];
                local_260[1] = uVar23;
                local_260 = local_260 + 3;
              }
              else {
                FUN_00732138(&local_268,&local_180);
              }
            }
          }
          iVar7 = *(int *)(param_1 + 0x1f2c);
          iVar8 = iVar7;
          if ((long)iVar7 <= (long)iVar10) {
            iVar8 = iVar10;
          }
          uVar19 = iVar8 + 1;
          uVar35 = (long)iVar10 + 1;
          do {
            uVar23 = uVar35;
            if ((long)iVar7 <= (long)(uVar23 - 1)) goto LAB_00715274;
            uVar35 = uVar23 + 1;
          } while (*(int *)(*(long *)(param_1 + 0x1f38) + uVar23 * 4) < 0);
          uVar19 = (int)(uVar23 + 1) - 1;
LAB_00715274:
        } while (uVar31 != uVar19);
      }
    }
  }
  lVar14 = param_1 + 0xb80;
                    /* try { // try from 0071504c to 00715057 has its CatchHandler @ 00715cb4 */
  FUN_00b949c0(&local_278,lVar14);
  puVar5 = PTR_PTR_01998560;
  if (local_278 == (long *)0x0) {
    lVar36 = 0;
    lVar34 = 0;
  }
  else {
    lVar34 = *local_278;
    lVar36 = local_278[1];
  }
  if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
                    /* try { // try from 0071508c to 0071509f has its CatchHandler @ 00715c64 */
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                       "Pre Import Map Stats:",0x15);
  }
                    /* try { // try from 007150a0 to 007150a7 has its CatchHandler @ 00715cb0 */
  FUN_00715eac(param_1);
  puVar27 = *(uint **)(param_1 + 0x6c8);
  puVar20 = *(uint **)(param_1 + 0x6d0);
  plVar1 = (long *)(param_1 + 0xd0);
  if (puVar27 == puVar20) {
    iVar10 = 0;
  }
  else {
    lVar24 = *(long *)(param_1 + 0x6e0);
    uVar23 = (ulong)((long)puVar20 + (-4 - (long)puVar27)) >> 2;
    uVar35 = *(long *)(param_1 + 0x6e8) - lVar24 >> 3;
    if (uVar23 == 0) {
      iVar10 = 0;
    }
    else {
      uVar23 = uVar23 + 1;
      uVar26 = uVar23 & 0x7ffffffffffffffe;
      iVar8 = 0;
      iVar10 = 0;
      puVar28 = puVar27 + 1;
      uVar29 = uVar26;
      do {
        if (uVar35 == puVar28[-1] + 1) {
          iVar7 = *(int *)(param_1 + 0x6f8);
        }
        else {
          iVar7 = 0;
        }
        uVar16 = ~*(ulong *)(lVar24 + (ulong)puVar28[-1] * 8);
        uVar18 = ~*(ulong *)(lVar24 + (ulong)*puVar28 * 8);
        if (uVar35 == *puVar28 + 1) {
          iVar15 = *(int *)(param_1 + 0x6f8);
        }
        else {
          iVar15 = 0;
        }
        uVar32 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar16 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar16 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar16 >> 8)),POPCOUNT((char)uVar16))))))));
        uVar39 = CONCAT17(POPCOUNT((char)(uVar18 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar18 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar18 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar18 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar18 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar18 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar18 >> 8)),POPCOUNT((char)uVar18))))))));
        uVar37 = NEON_uaddlv(uVar32,1);
        uVar38 = NEON_uaddlv(uVar39,1);
        uVar29 = uVar29 - 2;
        iVar8 = ((int)CONCAT62((int6)((ulong)uVar32 >> 0x10),uVar37) - iVar7) + iVar8;
        iVar10 = ((int)CONCAT62((int6)((ulong)uVar39 >> 0x10),uVar38) - iVar15) + iVar10;
        puVar28 = puVar28 + 2;
      } while (uVar29 != 0);
      iVar10 = iVar10 + iVar8;
      puVar27 = puVar27 + uVar26;
      if (uVar23 == uVar26) goto LAB_00715194;
    }
    do {
      uVar23 = ~*(ulong *)(lVar24 + (ulong)*puVar27 * 8);
      uVar32 = CONCAT17(POPCOUNT((char)(uVar23 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar23 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar23 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar23 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar23 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar23 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar23
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar23)
                                                                             )))))));
      uVar37 = NEON_uaddlv(uVar32,1);
      iVar8 = (int)CONCAT62((int6)((ulong)uVar32 >> 0x10),uVar37);
      if (uVar35 == *puVar27 + 1) {
        iVar8 = iVar8 - *(int *)(param_1 + 0x6f8);
      }
      puVar27 = puVar27 + 1;
      iVar10 = iVar8 + iVar10;
    } while (puVar20 != puVar27);
  }
LAB_00715194:
  iVar8 = *(int *)(param_1 + 0x6fc);
                    /* try { // try from 00715198 to 007151b7 has its CatchHandler @ 00715cc8 */
  thunk_FUN_00cb5454(plVar1);
  iVar8 = iVar8 - iVar10;
  (**(code **)(**(long **)(param_1 + 0x2c50) + 0x50))(*(long **)(param_1 + 0x2c50),iVar8,iVar8);
  if (*(long *)(param_1 + 0x2c68) == 0) {
                    /* try { // try from 00715c0c to 00715c27 has its CatchHandler @ 00715e54 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(anchorTasks_) != nullptr",&DAT_0040e0d9,0);
  }
                    /* try { // try from 007151c0 to 007151c7 has its CatchHandler @ 00715cac */
  FUN_00b9493c(&local_180);
  if (*(int *)(param_2 + 0x140) != 0xc) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00715c2c to 00715c2f has its CatchHandler @ 00715cd8 */
    FUN_006db908();
  }
                    /* try { // try from 007151d8 to 007151e7 has its CatchHandler @ 00715cd8 */
  FUN_007d01e4(*(undefined8 *)(param_1 + 0x2c68),param_2,plVar1,&local_180);
                    /* try { // try from 007151e8 to 007151f3 has its CatchHandler @ 00715ca8 */
  FUN_00b949c0(&local_1d0,&local_180);
  lVar13 = CONCAT44(uStack_1cc,local_1d0);
  plVar12 = (long *)CONCAT44(uStack_1c4,local_1c8);
  lVar24 = param_1 + 0x1f28;
  if ((plVar12 == (long *)0x0) ||
     (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar11 != 0)) {
    if (lVar13 != 0) goto LAB_00715218;
LAB_007153ec:
    if ((puVar5[0x10] & 0xf) != 0) {
                    /* try { // try from 007153fc to 0071540f has its CatchHandler @ 00715c40 */
      thunk_FUN_01849690(1,*(undefined8 *)puVar5,*(undefined8 *)(puVar5 + 8),
                         "Importing the map failed.",0x19);
    }
                    /* try { // try from 00715410 to 0071542f has its CatchHandler @ 00715cd8 */
    thunk_FUN_00cb5454(plVar1);
    FUN_00b8c4cc(lVar24);
    (**(code **)(**(long **)(param_1 + 0x2c50) + 0x60))();
  }
  else {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    FUN_01910a4c(plVar12);
    if (lVar13 == 0) goto LAB_007153ec;
LAB_00715218:
    *(int *)(param_1 + 0xb80) = (int)local_180;
    FUN_00729060(param_1 + 0xb88,&uStack_178);
    *(undefined8 *)(param_1 + 0xc48) = local_b8;
    *(undefined4 *)(param_1 + 0xc50) = local_b0;
  }
  if ((local_d0 != (long *)0x0) &&
     (lVar11 = FUN_0192a880(0xffffffffffffffff,local_d0 + 1), lVar11 == 0)) {
    (**(code **)(*local_d0 + 0x10))(local_d0);
    FUN_01910a4c(local_d0);
  }
  if ((local_100 != (long *)0x0) &&
     (lVar11 = FUN_0192a880(0xffffffffffffffff,local_100 + 1), lVar11 == 0)) {
    (**(code **)(*local_100 + 0x10))(local_100);
    FUN_01910a4c(local_100);
  }
  plVar12 = local_160[0];
  if ((local_130 != (long *)0x0) &&
     (lVar11 = FUN_0192a880(0xffffffffffffffff,local_130 + 1), plVar12 = local_160[0], lVar11 == 0))
  {
    (**(code **)(*local_130 + 0x10))(local_130);
    FUN_01910a4c(local_130);
    plVar12 = local_160[0];
  }
  if ((plVar12 != (long *)0x0) &&
     (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar11 == 0)) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    FUN_01910a4c(plVar12);
  }
  if (lVar13 == 0) goto LAB_00715b94;
                    /* try { // try from 007154c8 to 007154f3 has its CatchHandler @ 00715cbc */
  uVar9 = FUN_016deb68(*(undefined8 *)(param_1 + 800));
  plVar12 = *(long **)(param_1 + 0x350);
  uVar32 = *(undefined8 *)(param_1 + 800);
  if (plVar12 == (long *)0x0) {
    local_1b0[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x330) == plVar12) {
    local_1b0[0] = &local_1d0;
                    /* try { // try from 00715558 to 0071555f has its CatchHandler @ 00715cbc */
    (**(code **)(*plVar12 + 0x18))(plVar12,&local_1d0);
  }
  else {
    local_1b0[0] = (uint *)(**(code **)(*plVar12 + 0x10))();
  }
  FUN_007291b0(&local_180,uVar9,uVar32,&local_1d0);
  if (&local_1d0 == local_1b0[0]) {
    pcVar21 = *(code **)(*(long *)local_1b0[0] + 0x20);
LAB_0071559c:
    (*pcVar21)();
  }
  else if (local_1b0[0] != (uint *)0x0) {
    pcVar21 = *(code **)(*(long *)local_1b0[0] + 0x28);
    goto LAB_0071559c;
  }
  local_1d0 = (uint)local_180;
  uStack_1cc = (undefined4)((ulong)local_180 >> 0x20);
  local_1c8 = (int)uStack_178;
  local_1c0 = local_170;
  if (local_140 == (long **)0x0) {
    local_190 = (uint **)0x0;
  }
  else if (local_160 == local_140) {
    local_190 = local_1b0;
    (*(code *)(*local_140)[3])();
  }
  else {
                    /* try { // try from 007155d8 to 00715603 has its CatchHandler @ 00715c60 */
    local_190 = (uint **)(*(code *)(*local_140)[2])();
  }
  pvVar3 = local_170;
  uVar9 = *(undefined4 *)((long)local_170 + 0x34);
  if (local_140 == (long **)0x0) {
    local_80 = (long *)0x0;
  }
  else if (local_160 == local_140) {
    local_80 = local_a0;
    (*(code *)(*local_140)[3])(local_140,local_a0);
  }
  else {
                    /* try { // try from 0071562c to 00715657 has its CatchHandler @ 00715c5c */
    local_80 = (long *)(*(code *)(*local_140)[2])();
  }
  FUN_007291b0(&local_220,uVar9,pvVar3,local_a0);
  if (local_a0 == local_80) {
    pcVar21 = *(code **)(*local_80 + 0x20);
LAB_0071569c:
    (*pcVar21)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar21 = *(code **)(*local_80 + 0x28);
    goto LAB_0071569c;
  }
  if (local_1d0 != (uint)local_220) {
    do {
      local_a0[0] = CONCAT44(local_1c8,uStack_1cc);
                    /* try { // try from 0071570c to 00715717 has its CatchHandler @ 00715da4 */
      iVar10 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))((long *)(param_1 + 0x2b0),local_a0);
      pcVar33 = (char *)(*(long *)(param_1 + 0x360) + (long)iVar10 * 0x150 + 0xe8);
      if (*pcVar33 != '\0') {
                    /* try { // try from 00715738 to 00715757 has its CatchHandler @ 00715da8 */
        FUN_00cb7eb8(&local_280,plVar1,*(long *)(param_1 + 0x360) + (long)iVar10 * 0x150 + 0xf0);
        uVar23 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_280);
        uVar19 = (uint)uVar23;
        if ((((((int)uVar19 < 0) || (*(uint *)(param_1 + 0x10c) <= uVar19)) ||
             ((*(ulong *)(*(long *)(param_1 + 0xf0) + (ulong)(uVar19 >> 6) * 8) >> (uVar23 & 0x3f) &
              1) == 0)) ||
            (*(int *)(*(long *)(param_1 + 0x110) + (long)(int)local_280 * 4) != iStack_27c)) &&
           (*pcVar33 != '\0')) {
          *pcVar33 = '\0';
        }
      }
                    /* try { // try from 007157a8 to 007157e3 has its CatchHandler @ 00715db0 */
      local_1d0 = FUN_016debec(local_1c0,local_1d0);
      if (local_1d0 < *(uint *)((long)local_1c0 + 0x34)) {
        local_280 = local_1d0;
        if (local_190 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00715c28 to 00715c2b has its CatchHandler @ 00715da0 */
          FUN_0069f780();
        }
        (**(code **)(*local_190 + 0xc))(local_a0,local_190,&local_280);
        uStack_1cc = (undefined4)local_a0[0];
        local_1c8 = (uint)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_1d0 != (uint)local_220);
  }
  if (alStack_200 == local_1e0) {
    pcVar21 = *(code **)(*local_1e0 + 0x20);
LAB_007157f0:
    (*pcVar21)();
  }
  else if (local_1e0 != (long *)0x0) {
    pcVar21 = *(code **)(*local_1e0 + 0x28);
    goto LAB_007157f0;
  }
  if (local_1b0 == local_190) {
    pcVar21 = *(code **)(*local_190 + 8);
LAB_00715824:
    (*pcVar21)();
  }
  else if (local_190 != (uint **)0x0) {
    pcVar21 = *(code **)(*local_190 + 10);
    goto LAB_00715824;
  }
  if (local_160 == local_140) {
    pcVar21 = (code *)(*local_140)[4];
LAB_00715854:
    (*pcVar21)();
  }
  else if (local_140 != (long **)0x0) {
    pcVar21 = (code *)(*local_140)[5];
    goto LAB_00715854;
  }
                    /* try { // try from 00715858 to 00715863 has its CatchHandler @ 00715ca0 */
  FUN_00b949c0(&local_180,lVar14);
  plVar12 = uStack_178;
  lStack_218 = local_180[1];
  local_220 = *local_180;
  if ((uStack_178 != (long *)0x0) &&
     (lVar13 = FUN_0192a880(0xffffffffffffffff,uStack_178 + 1), lVar13 == 0)) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    FUN_01910a4c(plVar12);
  }
                    /* try { // try from 007158a8 to 007158b7 has its CatchHandler @ 00715cd4 */
  (**(code **)(**(long **)(param_1 + 0x2c50) + 0x60))();
  FUN_00b949c0(auStack_290,lVar14);
                    /* try { // try from 007158c0 to 007158c7 has its CatchHandler @ 00715c90 */
  FUN_0091f0c0(param_1 + 0x16d0,auStack_290);
  if ((local_288 != (long *)0x0) &&
     (lVar13 = FUN_0192a880(0xffffffffffffffff,local_288 + 1), lVar13 == 0)) {
    (**(code **)(*local_288 + 0x10))(local_288);
    FUN_01910a4c(local_288);
  }
                    /* try { // try from 007158f8 to 00715903 has its CatchHandler @ 00715cd4 */
  FUN_00b949c0(auStack_2a0,lVar14);
                    /* try { // try from 0071590c to 00715913 has its CatchHandler @ 00715c88 */
  FUN_0093ea00(param_1 + 0x2580,auStack_2a0);
  if ((local_298 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,local_298 + 1), lVar14 == 0)) {
    (**(code **)(*local_298 + 0x10))(local_298);
    FUN_01910a4c(local_298);
  }
  if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
                    /* try { // try from 0071595c to 0071596b has its CatchHandler @ 00715c58 */
    FUN_0071614c(&local_180,&local_220);
    plVar12 = (long *)((ulong)local_180 >> 1 & 0x7f);
    pvVar3 = (void *)((ulong)&local_180 | 1);
    if (((ulong)local_180 & 1) != 0) {
      plVar12 = uStack_178;
      pvVar3 = local_170;
    }
                    /* try { // try from 00715988 to 007159a3 has its CatchHandler @ 00715c44 */
    FUN_0069cf20(PTR_PTR_01998560,3,"Post-import Map UID {} Stats:",0x1d,pvVar3,plVar12);
    if (((ulong)local_180 & 1) != 0) {
      free(local_170);
    }
  }
                    /* try { // try from 007159b4 to 007159f3 has its CatchHandler @ 00715cd4 */
  FUN_00715eac(param_1);
  puVar17 = local_260;
  if ((lVar34 == local_220) && (lVar36 == lStack_218)) {
    if (local_268 != local_260) {
      bVar4 = false;
      puVar30 = local_268;
      do {
                    /* try { // try from 00715a2c to 00715a9b has its CatchHandler @ 00715dac */
        FUN_00cb7f38(&local_180,plVar1,puVar30 + 1);
        uVar23 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))
                           ((long *)(param_1 + 0x2b0),&local_180);
        uVar19 = (uint)uVar23;
        if (((-1 < (int)uVar19) && (uVar19 < *(uint *)(param_1 + 0x2ec))) &&
           ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar19 >> 6) * 8) >> (uVar23 & 0x3f) &
            1) != 0)) {
          iVar10 = *(int *)(*(long *)(param_1 + 0x2f0) + (long)(int)local_180 * 4);
          if (iVar10 == local_180._4_4_) {
            local_2a8 = (int)local_180;
            iStack_2a4 = iVar10;
            FUN_00b8cd5c(lVar24,puVar30,&local_2a8);
            piVar22 = *(int **)(param_1 + 0x2d68);
            piVar25 = *(int **)(param_1 + 0x2d70);
            if (piVar22 == piVar25) {
LAB_00715adc:
              if (piVar22 != piVar25) {
                if (piVar22[2] == (int)local_180) {
                  bVar6 = piVar22[3] != local_180._4_4_;
                }
                else {
                  bVar6 = true;
                }
                bVar4 = (bool)(bVar4 | bVar6);
                piVar22[2] = (int)local_180;
                piVar22[3] = local_180._4_4_;
              }
            }
            else {
              do {
                if ((*piVar22 == (int)*puVar30) && (piVar22[1] == *(int *)((long)puVar30 + 4)))
                goto LAB_00715adc;
                piVar22 = piVar22 + 10;
              } while (piVar25 != piVar22);
            }
          }
        }
        puVar30 = puVar30 + 3;
      } while (puVar30 != puVar17);
      if (bVar4) {
        **(int **)(param_1 + 0x2f00) = **(int **)(param_1 + 0x2f00) + 1;
      }
    }
  }
  else {
    FUN_00b8c4cc(lVar24);
    **(undefined8 **)(param_1 + 0x2f00) = 0xffffffff00000000;
  }
  local_a0[0] = -1;
                    /* try { // try from 00715b1c to 00715b27 has its CatchHandler @ 00715c84 */
  FUN_00cb9c70(plVar1,local_a0);
  local_1d0 = 0;
  uStack_1cc = 0;
  local_1c8 = 0;
  uStack_1c4 = 0;
  local_1c0 = (void *)0x0;
  local_2b0 = local_a0[0];
                    /* try { // try from 00715b38 to 00715b4b has its CatchHandler @ 00715c6c */
  FUN_00cb7244(plVar1,&local_2b0,1,&local_1d0);
  uStack_2b8 = *(undefined8 *)CONCAT44(uStack_1cc,local_1d0);
  local_170 = (void *)0x0;
  local_168 = 0;
  uStack_178 = _UNK_00415c78;
  local_180 = _DAT_00415c70;
  local_2c0 = local_a0[0];
                    /* try { // try from 00715b70 to 00715b83 has its CatchHandler @ 00715c68 */
  FUN_00b89490(plVar1,&uStack_2b8,&local_180,&local_2c0);
  if ((void *)CONCAT44(uStack_1cc,local_1d0) != (void *)0x0) {
    local_1c8 = local_1d0;
    uStack_1c4 = uStack_1cc;
    free((void *)CONCAT44(uStack_1cc,local_1d0));
  }
LAB_00715b94:
  if ((local_270 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,local_270 + 1), lVar14 == 0)) {
    (**(code **)(*local_270 + 0x10))(local_270);
    FUN_01910a4c(local_270);
  }
  if (local_268 != (ulong *)0x0) {
    local_260 = local_268;
    free(local_268);
  }
                    /* try { // try from 00715bd4 to 00715bdb has its CatchHandler @ 00715ca4 */
  FUN_00f16bdc(local_250);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00715eac  FUN_00715eac  size=388

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00715eac(long param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  undefined *local_280;
  undefined1 *local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [504];
  long local_68;
  
  puVar3 = PTR_PTR_01998560;
  puVar2 = PTR_DAT_01997380;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_280 = PTR_DAT_01997380 + 0x10;
  uStack_268 = _UNK_00416128;
  local_270 = _DAT_00416120;
  local_278 = auStack_260;
  if (*(long *)(param_1 + 0xb98) == 0) {
    if (*(long *)(param_1 + 0xbc8) == 0) {
      if (*(long *)(param_1 + 0xbf8) == 0) {
        if (*(long *)(param_1 + 0xc28) == 0) goto LAB_00715ffc;
        uVar7 = 3;
      }
      else {
        uVar7 = 2;
      }
    }
    else {
      uVar7 = 1;
    }
  }
  else {
    uVar7 = 0;
  }
  do {
    lVar4 = param_1 + (long)(int)uVar7 * 0x30;
    local_270 = 0;
    plVar6 = *(long **)(lVar4 + 0xb98);
                    /* try { // try from 00715f84 to 00715f8f has its CatchHandler @ 00716034 */
    if (((*plVar6 != 0) || (plVar6[1] != 0)) &&
       (FUN_0098572c(lVar4 + 0xb88,param_1 + 0xd0,&local_280), 2 < (*(uint *)(puVar3 + 0x10) & 0xf))
       ) {
                    /* try { // try from 00715fa4 to 00715fb7 has its CatchHandler @ 00716030 */
      FUN_0069cf20(puVar3,3,"{}",2,local_278,local_270);
    }
    uVar8 = 4;
    if (4 < uVar7 + 1) {
      uVar8 = uVar7 + 1;
    }
    do {
      uVar7 = uVar7 + 1;
      uVar5 = uVar8;
      if (3 < uVar7) break;
      uVar5 = uVar7;
    } while (*(long *)(param_1 + (ulong)uVar7 * 0x30 + 0xb98) == 0);
  } while (uVar5 != 4);
  local_280 = puVar2 + 0x10;
  if (local_278 != auStack_260) {
    free(local_278);
  }
LAB_00715ffc:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00716058  FUN_00716058  size=244

void FUN_00716058(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0xb0);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = *(long **)(param_1 + 0x80);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    plVar2 = *(long **)(param_1 + 0x80);
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = *(long **)(param_1 + 0x50);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = *(long **)(param_1 + 0x20);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    plVar2 = *(long **)(param_1 + 0x20);
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 0071614c  FUN_0071614c  size=1440

void FUN_0071614c(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00716164 to 0071616f has its CatchHandler @ 007166f8 */
  FUN_01911db4(param_1,0x24);
  bVar1 = *param_2;
  if (bVar1 < 0xa0) {
                    /* try { // try from 00716184 to 007162bf has its CatchHandler @ 007166fc */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[1];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[2];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[3];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 007162c0 to 007162cb has its CatchHandler @ 007166f8 */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[4];
  if (bVar1 < 0xa0) {
                    /* try { // try from 007162e0 to 00716373 has its CatchHandler @ 007166f4 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[5];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 00716374 to 0071637f has its CatchHandler @ 007166f8 */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[6];
  if (bVar1 < 0xa0) {
                    /* try { // try from 00716394 to 00716427 has its CatchHandler @ 007166f0 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[7];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 00716428 to 00716433 has its CatchHandler @ 007166f8 */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[8];
  if (bVar1 < 0xa0) {
                    /* try { // try from 00716448 to 007164db has its CatchHandler @ 007166ec */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[9];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 007164dc to 007164e7 has its CatchHandler @ 007166f8 */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[10];
  if (bVar1 < 0xa0) {
                    /* try { // try from 007164fc to 007166df has its CatchHandler @ 00716700 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xb];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xc];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xd];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xe];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xf];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  return;
}


// ==== 0071671c  FUN_0071671c  size=996

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0071671c(undefined8 param_1,int param_2,long *param_3,long *param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *__ptr;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  char *pcVar12;
  long *plVar13;
  byte local_58;
  undefined7 uStack_57;
  byte bStack_50;
  undefined2 uStack_4f;
  undefined1 uStack_4d;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined2 uStack_47;
  undefined5 uStack_45;
  
  if (param_2 == 1) {
    return 1;
  }
  local_58 = 0;
  uStack_57 = 0;
  bStack_50 = 0;
  uStack_4f = 0;
  uStack_4d = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_47 = 0;
  uStack_45 = 0;
  plVar13 = (long *)*param_3;
  plVar2 = (long *)param_3[1];
  uVar3 = (long)plVar2 - (long)plVar13;
  if (uVar3 == 0) {
    __ptr = (undefined8 *)0x0;
    bVar5 = bStack_50;
    if (plVar13 != plVar2) goto LAB_007167dc;
LAB_00716854:
    local_58 = bVar5;
    if ((PTR_PTR_01998560[0x10] & 0xe) != 0) {
      if (((DAT_019b5510 & 1) == 0) && (iVar7 = FUN_0192134c(&DAT_019b5510), iVar7 != 0)) {
        DAT_019b55b0 = 0;
        DAT_019b55a8 = _UNK_00416538;
        DAT_019b55a0 = _DAT_00416530;
        FUN_01921464(&DAT_019b5510);
      }
      lVar8 = FUN_018f5418();
      lVar10 = DAT_019b55a0;
      if ((lVar8 < DAT_019b55a0) ||
         (lVar8 = FUN_0192a4f0(DAT_019b55a0,DAT_019b55a8 + lVar8), lVar8 != lVar10)) {
        FUN_0192a790(1,&DAT_019b55b0);
      }
      else {
        uVar6 = FUN_0192a640(0,&DAT_019b55b0);
        if (param_2 == 2) {
          pcVar12 = "RunningBackground";
LAB_00716a50:
          uVar9 = *(undefined8 *)(pcVar12 + 8);
          local_58 = 0x22;
          uStack_47 = 100;
          uStack_4f = (undefined2)uVar9;
          uStack_4d = (undefined1)((ulong)uVar9 >> 0x10);
          uStack_4c = (undefined4)((ulong)uVar9 >> 0x18);
          uStack_48 = (undefined1)((ulong)uVar9 >> 0x38);
          uStack_57 = (undefined7)*(undefined8 *)pcVar12;
          bStack_50 = (byte)((ulong)*(undefined8 *)pcVar12 >> 0x38);
          uVar9 = 0x11;
        }
        else {
          if (param_2 == 1) {
            pcVar12 = "RunningForeground";
            goto LAB_00716a50;
          }
          if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00716afc to 00716aff has its CatchHandler @ 00716b00 */
            abort();
          }
          uVar9 = 10;
          uStack_4d = 0;
          local_58 = 0x14;
          uStack_4f = 0x676e;
          uStack_57 = (undefined7)s_NotRunning_0039aa28._0_8_;
          bStack_50 = SUB81(s_NotRunning_0039aa28._0_8_,7);
        }
                    /* try { // try from 00716a84 to 00716a9f has its CatchHandler @ 00716b08 */
        FUN_00732344((double)*param_4 / 1000000000.0,PTR_PTR_01998560,2,
                     "{}ts = {}. {} reloc. T2S is tracking 0 contexts. Set isRelocalizing false",
                     0x49,uVar6,&uStack_57,uVar9);
        if ((local_58 & 1) != 0) {
          free((void *)CONCAT53(uStack_45,CONCAT21(uStack_47,uStack_48)));
          uVar6 = 0;
          goto joined_r0x00716978;
        }
      }
    }
    uVar6 = 0;
  }
  else {
    if ((long)uVar3 < 0) {
                    /* try { // try from 00716abc to 00716ac7 has its CatchHandler @ 00716b3c */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00716760 to 00716763 has its CatchHandler @ 00716b3c */
    __ptr = (undefined8 *)FUN_0068b3fc(uVar3 >> 1);
    puVar1 = __ptr + ((long)uVar3 >> 5) * 2;
    local_58 = (byte)__ptr;
    uStack_57 = (undefined7)((ulong)__ptr >> 8);
    uStack_4f = (undefined2)((ulong)__ptr >> 8);
    uStack_4d = (undefined1)((ulong)__ptr >> 0x18);
    uStack_4c = (undefined4)((ulong)__ptr >> 0x20);
    uStack_48 = SUB81(puVar1,0);
    uStack_47 = (undefined2)((ulong)puVar1 >> 8);
    uStack_45 = (undefined5)((ulong)puVar1 >> 0x18);
    bVar5 = local_58;
    bStack_50 = local_58;
    if (plVar13 == plVar2) goto LAB_00716854;
LAB_007167dc:
    do {
      if (*(char *)((long)plVar13 + 0x1c) == '\x03') {
        plVar11 = (long *)CONCAT71(uStack_57,local_58);
        plVar4 = (long *)CONCAT44(uStack_4c,CONCAT13(uStack_4d,CONCAT21(uStack_4f,bStack_50)));
        if (plVar11 == plVar4) {
LAB_00716820:
          if (plVar11 != plVar4) goto LAB_007167d0;
        }
        else {
          do {
            if ((*plVar11 == *plVar13) && (plVar11[1] == plVar13[1])) goto LAB_00716820;
            plVar11 = plVar11 + 2;
          } while (plVar11 != plVar4);
        }
        if (plVar4 == (long *)CONCAT53(uStack_45,CONCAT21(uStack_47,uStack_48))) {
                    /* try { // try from 00716834 to 0071683f has its CatchHandler @ 00716b40 */
          FUN_00732258(&local_58,plVar13);
        }
        else {
          lVar10 = *plVar13;
          plVar11 = plVar4 + 2;
          plVar4[1] = plVar13[1];
          *plVar4 = lVar10;
          bStack_50 = (byte)plVar11;
          uStack_4f = (undefined2)((ulong)plVar11 >> 8);
          uStack_4d = (undefined1)((ulong)plVar11 >> 0x18);
          uStack_4c = (undefined4)((ulong)plVar11 >> 0x20);
        }
      }
LAB_007167d0:
      plVar13 = plVar13 + 4;
    } while (plVar13 != plVar2);
    __ptr = (undefined8 *)CONCAT71(uStack_57,local_58);
    lVar10 = CONCAT44(uStack_4c,CONCAT13(uStack_4d,CONCAT21(uStack_4f,bStack_50))) - (long)__ptr >>
             4;
    bVar5 = local_58;
    if (lVar10 == 0) goto LAB_00716854;
    if (lVar10 == 1) {
                    /* try { // try from 007167b0 to 007167b7 has its CatchHandler @ 00716b30 */
      FUN_00b94d70(param_1,*__ptr,__ptr[1]);
      uVar6 = 0;
      goto LAB_0071697c;
    }
    if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
      if (param_2 == 2) {
        pcVar12 = "RunningBackground";
LAB_007169c4:
        uVar9 = *(undefined8 *)(pcVar12 + 8);
        local_58 = 0x22;
        uStack_47 = 100;
        uStack_4f = (undefined2)uVar9;
        uStack_4d = (undefined1)((ulong)uVar9 >> 0x10);
        uStack_4c = (undefined4)((ulong)uVar9 >> 0x18);
        uStack_48 = (undefined1)((ulong)uVar9 >> 0x38);
        uStack_57 = (undefined7)*(undefined8 *)pcVar12;
        bStack_50 = (byte)((ulong)*(undefined8 *)pcVar12 >> 0x38);
        uVar9 = 0x11;
      }
      else {
        if (param_2 == 1) {
          pcVar12 = "RunningForeground";
          goto LAB_007169c4;
        }
        if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00716af8 to 00716afb has its CatchHandler @ 00716b0c */
          abort();
        }
        uVar9 = 10;
        uStack_4d = 0;
        local_58 = 0x14;
        uStack_4f = 0x676e;
        uStack_57 = (undefined7)s_NotRunning_0039aa28._0_8_;
        bStack_50 = SUB81(s_NotRunning_0039aa28._0_8_,7);
      }
                    /* try { // try from 007169f4 to 00716a0f has its CatchHandler @ 00716b14 */
      FUN_0073245c((double)*param_4 / 1000000000.0,PTR_PTR_01998560,3,
                   "ts = {}. {} reloc. T2S is tracking {} contexts. Set isRelocalizing true",0x47,
                   &uStack_57,uVar9);
      if ((local_58 & 1) != 0) {
        free((void *)CONCAT53(uStack_45,CONCAT21(uStack_47,uStack_48)));
      }
    }
    uVar6 = 1;
  }
joined_r0x00716978:
  if (__ptr == (undefined8 *)0x0) {
    s_NotRunning_0039aa28[0] = (char)s_NotRunning_0039aa28._0_8_;
    s_NotRunning_0039aa28[1] = SUB81(s_NotRunning_0039aa28._0_8_,1);
    s_NotRunning_0039aa28[2] = SUB81(s_NotRunning_0039aa28._0_8_,2);
    s_NotRunning_0039aa28[3] = SUB81(s_NotRunning_0039aa28._0_8_,3);
    s_NotRunning_0039aa28[4] = SUB81(s_NotRunning_0039aa28._0_8_,4);
    s_NotRunning_0039aa28[5] = SUB81(s_NotRunning_0039aa28._0_8_,5);
    s_NotRunning_0039aa28[6] = SUB81(s_NotRunning_0039aa28._0_8_,6);
    s_NotRunning_0039aa28[7] = SUB81(s_NotRunning_0039aa28._0_8_,7);
    return uVar6;
  }
LAB_0071697c:
  free(__ptr);
  return uVar6;
}


// ==== 00716b5c  FUN_00716b5c  size=8432

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00716b5c(long *param_1,undefined8 *param_2,long *param_3,long param_4,long *param_5,
                 int *param_6,undefined8 param_7,undefined8 param_8,long *param_9,uint param_10,
                 long *param_11)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  byte bVar4;
  long lVar5;
  undefined *puVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  long lVar19;
  long *plVar20;
  code *pcVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  undefined *puVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  void *pvVar30;
  long lVar31;
  long *plVar32;
  long *plVar33;
  undefined *puVar34;
  undefined1 auVar35 [16];
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  long local_278;
  byte local_270 [8];
  ulong local_268;
  void *local_260;
  undefined8 local_258;
  long *local_250;
  undefined8 local_248;
  long *local_240;
  long local_238;
  long *local_230;
  long local_228;
  undefined **local_220;
  long *plStack_218;
  undefined ***local_200;
  byte local_1f0;
  undefined4 uStack_1ef;
  undefined2 uStack_1eb;
  char cStack_1e9;
  byte local_1e8;
  undefined4 uStack_1e7;
  char cStack_1e3;
  undefined2 uStack_1e2;
  long *local_1e0;
  long *local_1d8;
  byte *local_1d0;
  byte local_1b0;
  void *local_1a0;
  byte local_188;
  void *local_178;
  byte local_168;
  void *local_158;
  undefined **local_130;
  long *local_128;
  undefined ***local_110;
  undefined **local_100;
  long *local_f8;
  undefined ***local_e0;
  undefined8 local_d0;
  undefined *local_c8;
  undefined8 local_c0;
  long *local_b8;
  long *local_b0;
  undefined8 local_a0;
  undefined *local_98;
  undefined8 local_90;
  long *local_88;
  long *local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  puVar34 = PTR_DAT_01998588 + 0xb8;
  *param_1 = (long)(PTR_DAT_01998588 + 0x10);
  param_1[1] = (long)puVar34;
  lVar26 = *param_3;
  *(undefined4 *)((long)param_1 + 0x17) = *(undefined4 *)((long)param_3 + 7);
  param_1[2] = lVar26;
  FUN_01911874(param_1 + 4,param_3 + 2);
  auVar35 = *(undefined1 (*) [16])(param_3 + 5);
  uVar12 = *(undefined8 *)((long)param_3 + 0x51);
  lVar28 = param_3[10];
  lVar26 = param_3[9];
  lVar23 = param_3[8];
  lVar31 = param_3[7];
  plVar20 = param_3 + 0xd;
  *(undefined8 *)((long)param_1 + 0x69) = *(undefined8 *)((long)param_3 + 0x59);
  *(undefined8 *)((long)param_1 + 0x61) = uVar12;
  param_1[0xc] = lVar28;
  param_1[0xb] = lVar26;
  param_1[10] = lVar23;
  param_1[9] = lVar31;
  param_1[8] = auVar35._8_8_;
  param_1[7] = auVar35._0_8_;
                    /* try { // try from 00716c00 to 00716c0b has its CatchHandler @ 00719540 */
  FUN_01911874(param_1 + 0xf);
  auVar35 = *(undefined1 (*) [16])(param_3 + 0x10);
  *(undefined8 *)((long)param_1 + 0x9e) = *(undefined8 *)((long)param_3 + 0x8e);
  param_1[0x13] = auVar35._8_8_;
  param_1[0x12] = auVar35._0_8_;
  cVar3 = *(char *)(param_4 + 0x60);
  iVar9 = *(int *)(param_4 + 0x24);
  plVar33 = param_1 + 0x15;
  *plVar33 = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if ((cVar3 != '\0') && (iVar9 != 0)) {
    if (iVar9 < 0) {
                    /* try { // try from 00718c24 to 00718c2b has its CatchHandler @ 00719534 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar33);
    }
                    /* try { // try from 00716c50 to 00716c53 has its CatchHandler @ 00719534 */
    lVar26 = FUN_0068b3fc((long)iVar9 * 0x138);
    lVar31 = (long)iVar9 * 0x138;
    lVar28 = lVar26 + lVar31;
    param_1[0x15] = lVar26;
    param_1[0x16] = lVar26;
    param_1[0x17] = lVar28;
    do {
                    /* try { // try from 00716c6c to 00716c73 has its CatchHandler @ 00719560 */
      FUN_00d1ddcc(lVar26);
      lVar31 = lVar31 + -0x138;
      lVar26 = lVar26 + 0x138;
    } while (lVar31 != 0);
    param_1[0x16] = lVar28;
  }
                    /* try { // try from 00716c88 to 00716c93 has its CatchHandler @ 00719530 */
  FUN_00cc4984(param_1 + 0x18,plVar33);
  plVar33 = param_1 + 0x1a;
  plVar2 = (long *)0x0;
  if (*(char *)(param_4 + 0x60) != '\0') {
    plVar2 = param_1 + 0x18;
  }
  local_1f0 = (byte)plVar2;
  uStack_1ef = (undefined4)((ulong)plVar2 >> 8);
  uStack_1eb = (undefined2)((ulong)plVar2 >> 0x28);
  cStack_1e9 = (char)((ulong)plVar2 >> 0x38);
                    /* try { // try from 00716ca8 to 00716cbb has its CatchHandler @ 00719528 */
  FUN_00cb4440(plVar33,param_4,&local_1f0);
  param_1[0x168] = 0;
  param_1[0x16b] = 0;
  param_1[0x16a] = 0;
  param_1[0x16d] = 0;
  param_1[0x16c] = 0;
  param_1[0x169] = (long)*(int *)((long)param_1 + 0x44);
  param_1[0x16f] = 0;
  param_1[0x16e] = 0;
                    /* try { // try from 00716cdc to 00716ce3 has its CatchHandler @ 00719520 */
  FUN_00b9493c(param_1 + 0x170);
  *(undefined1 *)(param_1 + 0x18b) = 0;
  param_1[0x18d] = 0;
  param_1[0x18c] = 0;
                    /* try { // try from 00716cf4 to 00716cfb has its CatchHandler @ 00719518 */
  FUN_0071a328(param_1 + 0x18e);
  lVar19 = param_5[2];
  lVar26 = param_5[4];
  lVar28 = param_5[5];
  lVar23 = param_5[1];
  lVar31 = *param_5;
  param_1[0x2ca] = param_5[3];
  param_1[0x2c9] = lVar19;
  param_1[0x2cc] = lVar28;
  param_1[0x2cb] = lVar26;
  param_1[0x2c8] = lVar23;
  param_1[0x2c7] = lVar31;
  lVar29 = param_5[9];
  lVar19 = param_5[8];
  lVar26 = param_5[10];
  lVar28 = param_5[0xc];
  lVar23 = param_5[7];
  lVar31 = param_5[6];
  param_1[0x2d2] = param_5[0xb];
  param_1[0x2d1] = lVar26;
  param_1[0x2d3] = lVar28;
  puVar34 = PTR_DAT_01998590;
  param_1[0x2ce] = lVar23;
  param_1[0x2cd] = lVar31;
  param_1[0x2d0] = lVar29;
  param_1[0x2cf] = lVar19;
  puVar25 = PTR_thunk_FUN_00732564_01998598;
  puVar34 = puVar34 + 0x10;
  plVar2 = param_1 + 0x2da;
  param_1[0x2d5] = 0;
  param_1[0x2d4] = 0;
  param_1[0x2d7] = 0;
  param_1[0x2d6] = 0;
  param_1[0x2d9] = 0;
  param_1[0x2d8] = 0;
  local_1f0 = (byte)puVar34;
  uStack_1ef = (undefined4)((ulong)puVar34 >> 8);
  uStack_1eb = (undefined2)((ulong)puVar34 >> 0x28);
  cStack_1e9 = (char)((ulong)puVar34 >> 0x38);
  local_1e8 = (byte)puVar25;
  uStack_1e7 = (undefined4)((ulong)puVar25 >> 8);
  cStack_1e3 = (char)((ulong)puVar25 >> 0x28);
  uStack_1e2 = (undefined2)((ulong)puVar25 >> 0x30);
  local_248 = 0;
  local_240 = (long *)0x0;
  local_1e0 = (long *)0x0;
                    /* try { // try from 00716d74 to 00716d93 has its CatchHandler @ 007194b4 */
  local_1d8 = param_1 + 0x18e;
  local_1d0 = &local_1f0;
  FUN_008bf3a0(plVar2,plVar33,&local_248,param_5,param_7,param_1 + 0x2d4,&local_1f0);
  if (&local_1f0 == local_1d0) {
    pcVar21 = *(code **)(*(long *)local_1d0 + 0x20);
LAB_00716dc0:
    (*pcVar21)();
  }
  else if (local_1d0 != (byte *)0x0) {
    pcVar21 = *(code **)(*(long *)local_1d0 + 0x28);
    goto LAB_00716dc0;
  }
  plVar16 = local_240;
  plVar17 = param_1 + 0x168;
  if ((local_240 != (long *)0x0) &&
     (lVar26 = FUN_0192a880(0xffffffffffffffff,local_240 + 1), lVar26 == 0)) {
    (**(code **)(*plVar16 + 0x10))(plVar16);
    FUN_01910a4c(plVar16);
  }
  lVar26 = _DAT_0040fbd0;
  uVar27 = (ulong)param_10;
  lVar28 = 5;
  uVar22 = 6;
  param_1[0x335] = _UNK_0040fbd8;
  param_1[0x334] = lVar26;
  lVar26 = DAT_00418c18;
  param_1[0x3e4] = 6;
  param_1[0x336] = lVar26;
  do {
    uVar8 = *(uint *)((long)param_1 + lVar28 * 4 + 0x19a0);
    *(uint *)((long)param_1 + uVar22 * 4 + 0x19a0) =
         (int)uVar22 + (uVar8 ^ uVar8 >> 0x1e) * 0x6c078965;
    lVar28 = param_1[0x3e4];
    uVar22 = lVar28 + 1;
    param_1[0x3e4] = uVar22;
  } while (uVar22 < 0x15f);
  uVar8 = (*(uint *)(param_1 + 0x3e3) ^ *(uint *)(param_1 + 0x38b)) << 1;
  if ((int)(*(uint *)(param_1 + 0x3e3) ^ *(uint *)(param_1 + 0x38b)) < 0) {
    uVar8 = uVar8 ^ 0x71dcf;
  }
  uVar8 = *(uint *)(param_1 + 0x334) & 0xfff80000 | uVar8 & 0x7ffff;
  *(uint *)(param_1 + 0x334) = uVar8;
  if (uVar8 == 0) {
    lVar26 = 0;
    do {
      if (lVar26 == 0x578) {
        *(undefined4 *)(param_1 + 0x334) = 0x80000000;
        break;
      }
      lVar28 = lVar26 + 0x19a4;
      lVar26 = lVar26 + 4;
    } while (*(int *)((long)param_1 + lVar28) == 0);
  }
                    /* try { // try from 00716edc to 00716ee3 has its CatchHandler @ 007194ac */
  FUN_00b8bae8(param_1 + 0x3e5);
  param_1[0x4ac] = 0;
  param_1[0x4ab] = 0;
  param_1[0x4ae] = 0;
  param_1[0x4ad] = 0;
  param_1[0x4aa] = 0;
  param_1[0x4a9] = 0;
  local_258 = 0;
  local_250 = (long *)0x0;
                    /* try { // try from 00716f04 to 00716f23 has its CatchHandler @ 0071949c */
  FUN_0093e68c(param_1 + 0x4b0,plVar33,plVar17,&local_258,param_1 + 0x3e5,param_6,param_7);
  plVar16 = local_250;
  if ((local_250 != (long *)0x0) &&
     (lVar26 = FUN_0192a880(0xffffffffffffffff,local_250 + 1), lVar26 == 0)) {
    (**(code **)(*plVar16 + 0x10))(plVar16);
    FUN_01910a4c(plVar16);
  }
                    /* try { // try from 00716f64 to 00716f6b has its CatchHandler @ 00719494 */
  FUN_00b0de2c(param_1 + 0x4cc,param_6[1] + *param_6);
  param_1[0x4da] = 0;
  *(undefined4 *)(param_1 + 0x4db) = 0;
  param_1[0x4dd] = 0;
  param_1[0x4dc] = 0;
  param_1[0x4df] = 0;
  param_1[0x4de] = 0;
  param_1[0x4e0] = 0;
                    /* try { // try from 00716f90 to 00716f9b has its CatchHandler @ 00719484 */
  FUN_008fbe6c(param_1 + 0x4e1,(char)param_1[0xe]);
                    /* try { // try from 00716fa4 to 00716fab has its CatchHandler @ 0071947c */
  FUN_00be4a88(param_1 + 0x4ec);
  *(undefined1 *)(param_1 + 0x4fb) = 0;
  *(undefined8 *)((long)param_1 + 0x2809) = 0;
  *(undefined8 *)((long)param_1 + 0x2801) = 0;
  param_1[0x4fe] = 0;
  param_1[0x4fd] = 0;
  param_1[0x500] = 0;
  param_1[0x4ff] = 0;
                    /* try { // try from 00716fc8 to 00716fcf has its CatchHandler @ 00719464 */
  puVar11 = (undefined1 *)FUN_0068b3fc(0x10);
  *puVar11 = 0;
                    /* try { // try from 00716fdc to 00716fdf has its CatchHandler @ 00719458 */
  uVar12 = FUN_017653d8();
  *(undefined8 *)(puVar11 + 8) = uVar12;
  param_1[0x504] = (long)puVar11;
  auVar35 = NEON_fmov(0xbff0000000000000,8);
  param_1[0x506] = (long)(PTR_DAT_019985a0 + 0x10);
  *(undefined1 *)(param_1 + 0x507) = 0;
  *(undefined1 *)((long)param_1 + 0x283d) = 1;
  *(undefined4 *)((long)param_1 + 0x2839) = 0x1010101;
  *(undefined4 *)((long)param_1 + 0x283e) = 0;
  *(undefined4 *)((long)param_1 + 0x2841) = 0;
  *(undefined1 *)((long)param_1 + 0x2845) = 1;
  param_1[0x509] = 0x4008000000000000;
  *(undefined4 *)(param_1 + 0x50a) = 2;
  *(undefined4 *)((long)param_1 + 0x2854) = 1;
  *(undefined1 *)(param_1 + 0x50b) = 1;
  param_1[0x50c] = 0;
  param_1[0x50e] = auVar35._8_8_;
  param_1[0x50d] = auVar35._0_8_;
  *(undefined4 *)(param_1 + 0x50f) = 0xffffffff;
  puVar34 = PTR_DAT_019985a8;
  *(undefined2 *)((long)param_1 + 0x287c) = 0;
  param_1[0x513] = -0x4010000000000000;
  param_1[0x515] = (long)(puVar34 + 0x10);
  param_1[0x510] = 0;
  param_1[0x511] = 0;
  param_1[0x512] = 0;
  param_1[0x514] = (long)plVar17;
  param_1[0x516] = (long)plVar17;
  local_1f0 = 0xc;
  uStack_1ef = 0x7070614d;
  uStack_1eb = 0x7265;
  cStack_1e9 = 0;
                    /* try { // try from 007170b4 to 007170bf has its CatchHandler @ 00719440 */
  FUN_0071a434(param_1 + 0x517,(char)*param_3,&local_1f0);
  if ((local_1f0 & 1) != 0) {
    free(local_1e0);
  }
  local_1f0 = 0x1e;
  uStack_1ef = (undefined4)s_MapperSecondary_0036feb4._0_7_;
  uStack_1eb = SUB72(s_MapperSecondary_0036feb4._0_7_,4);
  cStack_1e9 = SUB71(s_MapperSecondary_0036feb4._0_7_,6);
  local_1e8 = s_MapperSecondary_0036feb4[7];
  uStack_1e7 = (undefined4)s_MapperSecondary_0036feb4._8_7_;
  cStack_1e3 = SUB71(s_MapperSecondary_0036feb4._8_7_,4);
  uStack_1e2 = SUB72(s_MapperSecondary_0036feb4._8_7_,5);
  local_1e0 = (long *)((ulong)local_1e0 & 0xffffffffffffff00);
                    /* try { // try from 00717100 to 0071710f has its CatchHandler @ 00719428 */
  FUN_0071a434(param_1 + 0x518,(char)*param_3,&local_1f0);
  if ((local_1f0 & 1) != 0) {
    free(local_1e0);
  }
  plVar17 = param_1 + 0x51a;
                    /* try { // try from 0071712c to 00717137 has its CatchHandler @ 00719420 */
  FUN_01765fbc(plVar17);
  lVar26 = param_1[0x517];
                    /* try { // try from 0071713c to 00717143 has its CatchHandler @ 00719418 */
  puVar13 = (undefined8 *)FUN_0068b3fc(0x40);
  auVar35 = _DAT_004114e0;
  puVar13[4] = lVar26;
  *puVar13 = &PTR_FUN_01930238;
  uVar37 = auVar35._8_8_;
  uVar12 = auVar35._0_8_;
  puVar13[6] = uVar37;
  puVar13[5] = uVar12;
  puVar13[7] = param_1;
                    /* try { // try from 0071716c to 00717173 has its CatchHandler @ 0071940c */
  puVar14 = (undefined8 *)FUN_0068b3fc(0x60);
  *puVar14 = plVar17;
  puVar25 = PTR_FUN_019985b8;
  puVar34 = PTR_FUN_019985b0;
  puVar14[5] = 0;
  puVar14[6] = puVar13;
  puVar13[1] = puVar14;
  puVar13[2] = puVar34;
  puVar34 = PTR_FUN_019985c0;
  puVar13[3] = puVar25;
  puVar25 = PTR_FUN_019985c8;
  puVar14[10] = 0;
  puVar14[0xb] = 0;
  puVar14[2] = 0;
  puVar14[1] = 0;
  puVar14[8] = puVar25;
  puVar14[9] = 0;
  puVar14[4] = 0;
  puVar14[3] = 0;
  puVar14[7] = puVar34;
  param_1[0x527] = (long)puVar14;
  param_1[0x528] = (long)plVar17;
  *(undefined1 *)(param_1 + 0x529) = 0;
  lVar26 = param_1[0x518];
                    /* try { // try from 007171dc to 007171e3 has its CatchHandler @ 00719404 */
  puVar13 = (undefined8 *)FUN_0068b3fc(0x40);
  puVar13[4] = lVar26;
  puVar13[6] = uVar37;
  puVar13[5] = uVar12;
  *puVar13 = &PTR_FUN_01930418;
  puVar13[7] = param_1;
                    /* try { // try from 00717204 to 0071720b has its CatchHandler @ 007193f8 */
  puVar15 = (undefined8 *)FUN_0068b3fc(0x60);
  *puVar15 = plVar17;
  puVar34 = PTR_FUN_019985d0;
  puVar13[1] = puVar15;
  puVar13[2] = puVar34;
  puVar34 = PTR_FUN_019985e0;
  puVar15[5] = 0;
  puVar15[6] = puVar13;
  puVar13[3] = puVar34;
  puVar25 = PTR_FUN_019985e8;
  puVar34 = PTR_FUN_019985d8;
  puVar15[10] = 0;
  puVar15[0xb] = 0;
  puVar15[2] = 0;
  puVar15[1] = 0;
  puVar15[8] = puVar34;
  puVar15[9] = 0;
  puVar15[4] = 0;
  puVar15[3] = 0;
  puVar15[7] = puVar25;
  param_1[0x52a] = (long)puVar15;
  param_1[0x52b] = (long)plVar17;
  *(undefined1 *)(param_1 + 0x52c) = 0;
                    /* try { // try from 0071726c to 00717273 has its CatchHandler @ 007193f0 */
  plVar16 = (long *)FUN_0068b3fc(0x40);
  puVar25 = PTR_DAT_019985f0;
  puVar34 = PTR_DAT_019985f0 + 0x10;
  plVar16[4] = (long)puVar14;
  *(undefined4 *)(plVar16 + 5) = 200;
  *plVar16 = (long)puVar34;
  plVar16[6] = 0;
  plVar16[7] = 0;
  local_1f0 = (byte)plVar16;
  uStack_1ef = (undefined4)((ulong)plVar16 >> 8);
  uStack_1eb = (undefined2)((ulong)plVar16 >> 0x28);
  cStack_1e9 = (char)((ulong)plVar16 >> 0x38);
                    /* try { // try from 007172a4 to 007172af has its CatchHandler @ 007193dc */
  FUN_0072e9a8(puVar14,&local_1f0);
                    /* try { // try from 007172b0 to 007172b7 has its CatchHandler @ 007193c4 */
  puVar13 = (undefined8 *)FUN_0068b3fc(0x68);
  *puVar13 = plVar17;
  puVar34 = PTR_thunk_FUN_00732bac_019985f8;
  puVar13[2] = 0;
  puVar13[1] = 0;
  puVar13[4] = 0;
  puVar13[3] = 0;
  *(undefined8 *)((long)puVar13 + 0x29) = 0;
  *(undefined8 *)((long)puVar13 + 0x21) = 0;
  plVar16[1] = (long)puVar13;
  plVar16[2] = (long)puVar34;
  plVar16[3] = (long)PTR_FUN_01998600;
                    /* try { // try from 007172f4 to 007172fb has its CatchHandler @ 007193ac */
  (**(code **)(*plVar16 + 0x10))(plVar16);
  puVar6 = PTR_FUN_01998610;
  puVar34 = PTR_FUN_01998608;
  puVar13[9] = plVar16;
  puVar13[10] = puVar34;
  puVar13[0xb] = puVar6;
  *(byte *)(puVar13 + 0xc) = *(byte *)(puVar13 + 0xc) & 0xfc;
  param_1[0x52d] = (long)puVar13;
  param_1[0x52e] = (long)plVar17;
  *(undefined1 *)(param_1 + 0x52f) = 0;
  lVar26 = param_1[0x527];
                    /* try { // try from 00717330 to 00717337 has its CatchHandler @ 007193a4 */
  plVar16 = (long *)FUN_0068b3fc(0x40);
  plVar16[4] = lVar26;
  *plVar16 = (long)(puVar25 + 0x10);
  *(undefined4 *)(plVar16 + 5) = 100;
  plVar16[6] = 0;
  plVar16[7] = 0;
  local_1f0 = (byte)plVar16;
  uStack_1ef = (undefined4)((ulong)plVar16 >> 8);
  uStack_1eb = (undefined2)((ulong)plVar16 >> 0x28);
  cStack_1e9 = (char)((ulong)plVar16 >> 0x38);
                    /* try { // try from 00717360 to 0071736b has its CatchHandler @ 00719390 */
  FUN_0072e9a8(lVar26,&local_1f0);
                    /* try { // try from 0071736c to 00717373 has its CatchHandler @ 00719378 */
  puVar13 = (undefined8 *)FUN_0068b3fc(0x78);
  *puVar13 = plVar17;
  puVar13[2] = 0;
  puVar13[1] = 0;
  puVar13[4] = 0;
  puVar13[3] = 0;
  *(undefined8 *)((long)puVar13 + 0x2c) = 0;
  *(undefined8 *)((long)puVar13 + 0x24) = 0;
                    /* try { // try from 0071738c to 00717393 has its CatchHandler @ 00719360 */
  lVar26 = thunk_FUN_0068b3fc(0x1f0);
  *(undefined1 *)(lVar26 + 0x10) = 0;
  puVar13[10] = 0;
  puVar13[0xb] = 0;
  puVar13[9] = 0;
  puVar34 = PTR_thunk_FUN_00732f24_01998618;
  *(undefined8 *)(lVar26 + 8) = 10;
  *(undefined1 *)(lVar26 + 0x40) = 0;
  *(undefined1 *)(lVar26 + 0x70) = 0;
  *(undefined1 *)(lVar26 + 0xa0) = 0;
  *(undefined1 *)(lVar26 + 0xd0) = 0;
  *(undefined1 *)(lVar26 + 0x100) = 0;
  *(undefined1 *)(lVar26 + 0x130) = 0;
  *(undefined1 *)(lVar26 + 0x160) = 0;
  *(undefined1 *)(lVar26 + 400) = 0;
  *(undefined1 *)(lVar26 + 0x1c0) = 0;
  puVar13[7] = (undefined1 *)(lVar26 + 0x10);
  puVar13[8] = 10;
  plVar16[1] = (long)puVar13;
  plVar16[2] = (long)puVar34;
  plVar16[3] = (long)PTR_FUN_01998620;
                    /* try { // try from 007173f0 to 007173f7 has its CatchHandler @ 00719344 */
  (**(code **)(*plVar16 + 0x10))(plVar16);
  puVar6 = PTR_FUN_01998630;
  puVar34 = PTR_FUN_01998628;
  puVar13[0xc] = plVar16;
  puVar13[0xd] = puVar34;
  puVar13[0xe] = puVar6;
  param_1[0x530] = (long)puVar13;
  param_1[0x531] = (long)plVar17;
  *(undefined1 *)(param_1 + 0x532) = 0;
  lVar26 = param_1[0x527];
                    /* try { // try from 00717420 to 00717427 has its CatchHandler @ 0071933c */
  plVar16 = (long *)FUN_0068b3fc(0x40);
  plVar16[4] = lVar26;
  *plVar16 = (long)(puVar25 + 0x10);
  *(undefined4 *)(plVar16 + 5) = 0x32;
  plVar16[6] = 0;
  plVar16[7] = 0;
  local_1f0 = (byte)plVar16;
  uStack_1ef = (undefined4)((ulong)plVar16 >> 8);
  uStack_1eb = (undefined2)((ulong)plVar16 >> 0x28);
  cStack_1e9 = (char)((ulong)plVar16 >> 0x38);
                    /* try { // try from 00717450 to 0071745b has its CatchHandler @ 00719328 */
  FUN_0072e9a8(lVar26,&local_1f0);
  local_1f0 = 5;
  uStack_1ef = 0;
  uStack_1eb = 0;
  cStack_1e9 = 0;
  local_d0 = (undefined *)((ulong)local_d0._4_4_ << 0x20);
                    /* try { // try from 00717474 to 0071748b has its CatchHandler @ 00719308 */
  local_a0 = plVar16;
  FUN_00733118(param_1 + 0x533,plVar17,&local_1f0,&local_a0,&local_d0);
  plVar16 = local_a0;
  local_a0 = (long *)0x0;
  if (plVar16 != (long *)0x0) {
    (**(code **)(*plVar16 + 8))();
  }
  lVar26 = param_1[0x527];
                    /* try { // try from 007174ac to 007174b3 has its CatchHandler @ 00719300 */
  plVar16 = (long *)FUN_0068b3fc(0x40);
  plVar16[4] = lVar26;
  *plVar16 = (long)(puVar25 + 0x10);
  *(undefined4 *)(plVar16 + 5) = 0x2d;
  plVar16[6] = 0;
  plVar16[7] = 0;
  local_1f0 = (byte)plVar16;
  uStack_1ef = (undefined4)((ulong)plVar16 >> 8);
  uStack_1eb = (undefined2)((ulong)plVar16 >> 0x28);
  cStack_1e9 = (char)((ulong)plVar16 >> 0x38);
                    /* try { // try from 007174dc to 007174e7 has its CatchHandler @ 007192ec */
  FUN_0072e9a8(lVar26,&local_1f0);
                    /* try { // try from 007174e8 to 007174ef has its CatchHandler @ 007192d4 */
  puVar13 = (undefined8 *)FUN_0068b3fc(0x58);
  *puVar13 = plVar17;
  puVar34 = PTR_FUN_01998638;
  puVar13[2] = 0;
  puVar13[1] = 0;
  puVar13[4] = 0;
  puVar13[3] = 0;
  *(undefined8 *)((long)puVar13 + 0x29) = 0;
  *(undefined8 *)((long)puVar13 + 0x21) = 0;
  plVar16[1] = (long)puVar13;
  plVar16[2] = (long)puVar34;
  plVar16[3] = (long)PTR_FUN_01998640;
                    /* try { // try from 0071752c to 00717533 has its CatchHandler @ 007192bc */
  (**(code **)(*plVar16 + 0x10))(plVar16);
  puVar6 = PTR_FUN_01998650;
  puVar34 = PTR_FUN_01998648;
  puVar13[7] = plVar16;
  puVar13[8] = puVar34;
  puVar13[9] = puVar6;
  *(byte *)(puVar13 + 10) = *(byte *)(puVar13 + 10) & 0xfc;
  param_1[0x536] = (long)puVar13;
  param_1[0x537] = (long)plVar17;
  *(undefined1 *)(param_1 + 0x538) = 0;
  lVar26 = param_1[0x527];
                    /* try { // try from 00717568 to 0071756f has its CatchHandler @ 007192b4 */
  plVar16 = (long *)FUN_0068b3fc(0x40);
  plVar16[4] = lVar26;
  *plVar16 = (long)(puVar25 + 0x10);
  *(undefined4 *)(plVar16 + 5) = 10;
  plVar16[6] = 0;
  plVar16[7] = 0;
  local_1f0 = (byte)plVar16;
  uStack_1ef = (undefined4)((ulong)plVar16 >> 8);
  uStack_1eb = (undefined2)((ulong)plVar16 >> 0x28);
  cStack_1e9 = (char)((ulong)plVar16 >> 0x38);
                    /* try { // try from 00717598 to 007175a3 has its CatchHandler @ 007192a0 */
  FUN_0072e9a8(lVar26,&local_1f0);
                    /* try { // try from 007175a4 to 007175ab has its CatchHandler @ 00719288 */
  puVar13 = (undefined8 *)FUN_0068b3fc(0x58);
  *puVar13 = plVar17;
  puVar34 = PTR_FUN_01998658;
  puVar13[2] = 0;
  puVar13[1] = 0;
  puVar13[4] = 0;
  puVar13[3] = 0;
  *(undefined8 *)((long)puVar13 + 0x29) = 0;
  *(undefined8 *)((long)puVar13 + 0x21) = 0;
  plVar16[1] = (long)puVar13;
  plVar16[2] = (long)puVar34;
  plVar16[3] = (long)PTR_FUN_01998660;
                    /* try { // try from 007175e8 to 007175ef has its CatchHandler @ 00719270 */
  (**(code **)(*plVar16 + 0x10))(plVar16);
  puVar6 = PTR_FUN_01998670;
  puVar34 = PTR_FUN_01998668;
  puVar13[7] = plVar16;
  puVar13[8] = puVar34;
  puVar13[9] = puVar6;
  *(byte *)(puVar13 + 10) = *(byte *)(puVar13 + 10) & 0xfc;
  param_1[0x539] = (long)puVar13;
  param_1[0x53a] = (long)plVar17;
  *(undefined1 *)(param_1 + 0x53b) = 0;
  lVar26 = param_1[0x527];
                    /* try { // try from 00717624 to 0071762b has its CatchHandler @ 00719268 */
  plVar16 = (long *)FUN_0068b3fc(0x40);
  plVar16[4] = lVar26;
  *plVar16 = (long)(puVar25 + 0x10);
  *(undefined4 *)(plVar16 + 5) = 0x28;
  plVar16[6] = 0;
  plVar16[7] = 0;
  local_1f0 = (byte)plVar16;
  uStack_1ef = (undefined4)((ulong)plVar16 >> 8);
  uStack_1eb = (undefined2)((ulong)plVar16 >> 0x28);
  cStack_1e9 = (char)((ulong)plVar16 >> 0x38);
                    /* try { // try from 00717654 to 0071765f has its CatchHandler @ 00719254 */
  FUN_0072e9a8(lVar26,&local_1f0);
                    /* try { // try from 00717660 to 00717667 has its CatchHandler @ 0071923c */
  puVar13 = (undefined8 *)FUN_0068b3fc(0x78);
  *puVar13 = plVar17;
  puVar13[2] = 0;
  puVar13[1] = 0;
  puVar13[4] = 0;
  puVar13[3] = 0;
  *(undefined8 *)((long)puVar13 + 0x2c) = 0;
  *(undefined8 *)((long)puVar13 + 0x24) = 0;
                    /* try { // try from 00717680 to 00717687 has its CatchHandler @ 00719224 */
  lVar26 = thunk_FUN_0068b3fc(0x1f0);
  *(undefined1 *)(lVar26 + 0x10) = 0;
  puVar13[10] = 0;
  puVar13[0xb] = 0;
  puVar13[9] = 0;
  puVar34 = PTR_thunk_FUN_00733834_01998678;
  *(undefined8 *)(lVar26 + 8) = 10;
  *(undefined1 *)(lVar26 + 0x40) = 0;
  *(undefined1 *)(lVar26 + 0x70) = 0;
  *(undefined1 *)(lVar26 + 0xa0) = 0;
  *(undefined1 *)(lVar26 + 0xd0) = 0;
  *(undefined1 *)(lVar26 + 0x100) = 0;
  *(undefined1 *)(lVar26 + 0x130) = 0;
  *(undefined1 *)(lVar26 + 0x160) = 0;
  *(undefined1 *)(lVar26 + 400) = 0;
  *(undefined1 *)(lVar26 + 0x1c0) = 0;
  puVar13[7] = (undefined1 *)(lVar26 + 0x10);
  puVar13[8] = 10;
  plVar16[1] = (long)puVar13;
  plVar16[2] = (long)puVar34;
  plVar16[3] = (long)PTR_FUN_01998680;
                    /* try { // try from 007176e4 to 007176eb has its CatchHandler @ 00719208 */
  (**(code **)(*plVar16 + 0x10))(plVar16);
  puVar6 = PTR_FUN_01998690;
  puVar34 = PTR_FUN_01998688;
  puVar13[0xc] = plVar16;
  puVar13[0xd] = puVar34;
  puVar13[0xe] = puVar6;
  param_1[0x53c] = (long)puVar13;
  param_1[0x53d] = (long)plVar17;
  *(undefined1 *)(param_1 + 0x53e) = 0;
  lVar26 = param_1[0x527];
                    /* try { // try from 00717714 to 0071771b has its CatchHandler @ 00719200 */
  plVar16 = (long *)FUN_0068b3fc(0x40);
  plVar16[4] = lVar26;
  *plVar16 = (long)(puVar25 + 0x10);
  *(undefined4 *)(plVar16 + 5) = 10;
  plVar16[6] = 0;
  plVar16[7] = 0;
  local_1f0 = (byte)plVar16;
  uStack_1ef = (undefined4)((ulong)plVar16 >> 8);
  uStack_1eb = (undefined2)((ulong)plVar16 >> 0x28);
  cStack_1e9 = (char)((ulong)plVar16 >> 0x38);
                    /* try { // try from 00717744 to 0071774f has its CatchHandler @ 007191ec */
  FUN_0072e9a8(lVar26,&local_1f0);
                    /* try { // try from 00717750 to 00717757 has its CatchHandler @ 007191d4 */
  puVar13 = (undefined8 *)FUN_0068b3fc(0x60);
  *puVar13 = plVar17;
  puVar34 = PTR_thunk_FUN_00733af4_01998698;
  puVar13[2] = 0;
  puVar13[1] = 0;
  puVar13[4] = 0;
  puVar13[3] = 0;
  *(undefined8 *)((long)puVar13 + 0x29) = 0;
  *(undefined8 *)((long)puVar13 + 0x21) = 0;
  plVar16[1] = (long)puVar13;
  plVar16[2] = (long)puVar34;
  plVar16[3] = (long)PTR_FUN_019986a0;
                    /* try { // try from 00717794 to 0071779b has its CatchHandler @ 007191bc */
  (**(code **)(*plVar16 + 0x10))(plVar16);
  puVar6 = PTR_FUN_019986b0;
  puVar34 = PTR_FUN_019986a8;
  puVar13[8] = plVar16;
  puVar13[9] = puVar34;
  puVar13[10] = puVar6;
  *(byte *)(puVar13 + 0xb) = *(byte *)(puVar13 + 0xb) & 0xfc;
  param_1[0x53f] = (long)puVar13;
  param_1[0x540] = (long)plVar17;
  *(undefined1 *)(param_1 + 0x541) = 0;
  lVar26 = param_1[0x527];
                    /* try { // try from 007177d0 to 007177d7 has its CatchHandler @ 007191b4 */
  plVar16 = (long *)FUN_0068b3fc(0x40);
  plVar16[4] = lVar26;
  *plVar16 = (long)(puVar25 + 0x10);
  *(undefined4 *)(plVar16 + 5) = 10;
  plVar16[6] = 0;
  plVar16[7] = 0;
  local_1f0 = (byte)plVar16;
  uStack_1ef = (undefined4)((ulong)plVar16 >> 8);
  uStack_1eb = (undefined2)((ulong)plVar16 >> 0x28);
  cStack_1e9 = (char)((ulong)plVar16 >> 0x38);
                    /* try { // try from 00717800 to 0071780b has its CatchHandler @ 007191a0 */
  FUN_0072e9a8(lVar26,&local_1f0);
                    /* try { // try from 0071780c to 00717813 has its CatchHandler @ 00719188 */
  puVar13 = (undefined8 *)FUN_0068b3fc(0x78);
  *puVar13 = plVar17;
  puVar13[2] = 0;
  puVar13[1] = 0;
  puVar13[4] = 0;
  puVar13[3] = 0;
  *(undefined8 *)((long)puVar13 + 0x2c) = 0;
  *(undefined8 *)((long)puVar13 + 0x24) = 0;
                    /* try { // try from 0071782c to 00717833 has its CatchHandler @ 00719170 */
  puVar14 = (undefined8 *)thunk_FUN_0068b3fc(0x2d8);
  puVar13[10] = 0;
  puVar13[0xb] = 0;
  puVar13[9] = 0;
  *puVar14 = 10;
  *(undefined1 *)(puVar14 + 1) = 0;
  *(undefined1 *)(puVar14 + 10) = 0;
  *(undefined1 *)(puVar14 + 0x13) = 0;
  *(undefined1 *)(puVar14 + 0x1c) = 0;
  *(undefined1 *)(puVar14 + 0x25) = 0;
  *(undefined1 *)(puVar14 + 0x2e) = 0;
  *(undefined1 *)(puVar14 + 0x37) = 0;
  *(undefined1 *)(puVar14 + 0x40) = 0;
  *(undefined1 *)(puVar14 + 0x49) = 0;
  *(undefined1 *)(puVar14 + 0x52) = 0;
  puVar34 = PTR_thunk_FUN_00733dd8_019986b8;
  puVar13[7] = puVar14 + 1;
  puVar13[8] = 10;
  plVar16[1] = (long)puVar13;
  plVar16[2] = (long)puVar34;
  plVar16[3] = (long)PTR_FUN_019986c0;
                    /* try { // try from 00717894 to 0071789b has its CatchHandler @ 00719154 */
  (**(code **)(*plVar16 + 0x10))(plVar16);
  puVar6 = PTR_FUN_019986d0;
  puVar34 = PTR_FUN_019986c8;
  puVar13[0xc] = plVar16;
  puVar13[0xd] = puVar34;
  puVar13[0xe] = puVar6;
  param_1[0x542] = (long)puVar13;
  param_1[0x543] = (long)plVar17;
  *(undefined1 *)(param_1 + 0x544) = 0;
  lVar26 = param_1[0x527];
                    /* try { // try from 007178c4 to 007178cb has its CatchHandler @ 0071914c */
  plVar16 = (long *)FUN_0068b3fc(0x40);
  plVar16[4] = lVar26;
  *plVar16 = (long)(puVar25 + 0x10);
  *(undefined4 *)(plVar16 + 5) = 10;
  plVar16[6] = 0;
  plVar16[7] = 0;
  local_1f0 = (byte)plVar16;
  uStack_1ef = (undefined4)((ulong)plVar16 >> 8);
  uStack_1eb = (undefined2)((ulong)plVar16 >> 0x28);
  cStack_1e9 = (char)((ulong)plVar16 >> 0x38);
                    /* try { // try from 007178f4 to 007178ff has its CatchHandler @ 00719138 */
  FUN_0072e9a8(lVar26,&local_1f0);
  local_1f0 = 10;
  uStack_1ef = 0;
  uStack_1eb = 0;
  cStack_1e9 = 0;
  local_d0 = (undefined *)((ulong)local_d0 & 0xffffffff00000000);
                    /* try { // try from 00717918 to 0071792f has its CatchHandler @ 00719118 */
  local_a0 = plVar16;
  FUN_00733fc0(param_1 + 0x545,plVar17,&local_1f0,&local_a0,&local_d0);
  plVar16 = local_a0;
  local_a0 = (long *)0x0;
  if (plVar16 != (long *)0x0) {
    (**(code **)(*plVar16 + 8))();
  }
  lVar26 = param_1[0x527];
                    /* try { // try from 00717950 to 00717957 has its CatchHandler @ 00719110 */
  plVar16 = (long *)FUN_0068b3fc(0x40);
  plVar16[4] = lVar26;
  *plVar16 = (long)(puVar25 + 0x10);
  *(undefined4 *)(plVar16 + 5) = 10;
  plVar16[6] = 0;
  plVar16[7] = 0;
  local_1f0 = (byte)plVar16;
  uStack_1ef = (undefined4)((ulong)plVar16 >> 8);
  uStack_1eb = (undefined2)((ulong)plVar16 >> 0x28);
  cStack_1e9 = (char)((ulong)plVar16 >> 0x38);
                    /* try { // try from 00717980 to 0071798b has its CatchHandler @ 007190fc */
  FUN_0072e9a8(lVar26,&local_1f0);
  local_1f0 = 10;
  uStack_1ef = 0;
  uStack_1eb = 0;
  cStack_1e9 = 0;
  local_d0 = (undefined *)((ulong)local_d0 & 0xffffffff00000000);
                    /* try { // try from 007179a4 to 007179bb has its CatchHandler @ 007190dc */
  local_a0 = plVar16;
  FUN_007341e0(plVar17,&local_1f0,&local_a0,&local_d0);
  plVar16 = local_a0;
  local_a0 = (long *)0x0;
  if (plVar16 != (long *)0x0) {
    (**(code **)(*plVar16 + 8))();
  }
  lVar26 = param_1[0x52a];
                    /* try { // try from 007179d8 to 007179df has its CatchHandler @ 007190d4 */
  plVar16 = (long *)FUN_0068b3fc(0x40);
  puVar25 = PTR_DAT_019986d8;
  puVar34 = PTR_DAT_019986d8 + 0x10;
  plVar16[4] = lVar26;
  *(undefined4 *)(plVar16 + 5) = 10;
  *plVar16 = (long)puVar34;
  plVar16[6] = 0;
  plVar16[7] = 0;
  local_1f0 = (byte)plVar16;
  uStack_1ef = (undefined4)((ulong)plVar16 >> 8);
  uStack_1eb = (undefined2)((ulong)plVar16 >> 0x28);
  cStack_1e9 = (char)((ulong)plVar16 >> 0x38);
                    /* try { // try from 00717a10 to 00717a1b has its CatchHandler @ 007190c0 */
  FUN_0072ed50(lVar26,&local_1f0);
  local_1f0 = 1;
  uStack_1ef = 0;
  uStack_1eb = 0;
  cStack_1e9 = 0;
  local_d0 = (undefined *)((ulong)local_d0 & 0xffffffff00000000);
                    /* try { // try from 00717a34 to 00717a4b has its CatchHandler @ 007190a0 */
  local_a0 = plVar16;
  FUN_0073453c(plVar17,&local_1f0,&local_a0,&local_d0);
  plVar16 = local_a0;
  local_a0 = (long *)0x0;
  if (plVar16 != (long *)0x0) {
    (**(code **)(*plVar16 + 8))();
  }
  lVar26 = param_1[0x52a];
                    /* try { // try from 00717a68 to 00717a6f has its CatchHandler @ 00719098 */
  plVar16 = (long *)FUN_0068b3fc(0x40);
  plVar16[4] = lVar26;
  *plVar16 = (long)(puVar25 + 0x10);
  *(undefined4 *)(plVar16 + 5) = 10;
  plVar16[6] = 0;
  plVar16[7] = 0;
  local_1f0 = (byte)plVar16;
  uStack_1ef = (undefined4)((ulong)plVar16 >> 8);
  uStack_1eb = (undefined2)((ulong)plVar16 >> 0x28);
  cStack_1e9 = (char)((ulong)plVar16 >> 0x38);
                    /* try { // try from 00717a98 to 00717aa3 has its CatchHandler @ 00719084 */
  FUN_0072ed50(lVar26,&local_1f0);
                    /* try { // try from 00717aa4 to 00717aab has its CatchHandler @ 0071906c */
  puVar13 = (undefined8 *)FUN_0068b3fc(0x78);
  *puVar13 = plVar17;
  puVar13[2] = 0;
  puVar13[1] = 0;
  puVar13[4] = 0;
  puVar13[3] = 0;
  *(undefined8 *)((long)puVar13 + 0x2c) = 0;
  *(undefined8 *)((long)puVar13 + 0x24) = 0;
                    /* try { // try from 00717ac4 to 00717acb has its CatchHandler @ 00719054 */
  lVar26 = thunk_FUN_0068b3fc(0x240);
  *(undefined1 *)(lVar26 + 0x10) = 0;
  puVar13[10] = 0;
  puVar13[0xb] = 0;
  puVar13[9] = 0;
  puVar34 = PTR_thunk_FUN_00735568_019986e0;
  *(undefined8 *)(lVar26 + 8) = 1;
  puVar13[7] = (undefined1 *)(lVar26 + 0x10);
  puVar13[8] = 1;
  plVar16[1] = (long)puVar13;
  plVar16[2] = (long)puVar34;
  plVar16[3] = (long)PTR_FUN_019986e8;
                    /* try { // try from 00717b04 to 00717b0b has its CatchHandler @ 00719038 */
  (**(code **)(*plVar16 + 0x10))(plVar16);
  puVar25 = PTR_FUN_019986f8;
  puVar34 = PTR_FUN_019986f0;
  puVar13[0xc] = plVar16;
  puVar13[0xd] = puVar34;
  puVar13[0xe] = puVar25;
  param_1[0x54e] = (long)puVar13;
  param_1[0x54f] = (long)plVar17;
  *(undefined1 *)(param_1 + 0x550) = 0;
  lVar26 = *param_9;
  param_1[0x551] = lVar26;
  if (lVar26 == 0) {
    param_1[0x552] = 0;
  }
  else {
                    /* try { // try from 00717b40 to 00717b47 has its CatchHandler @ 00718f1c */
    plVar17 = (long *)FUN_0068b3fc(0x20);
    puVar34 = PTR_DAT_01998700;
    lVar26 = *param_9;
    plVar17[2] = 0;
    plVar17[3] = lVar26;
    *plVar17 = (long)(puVar34 + 0x10);
    plVar17[1] = 0;
    param_1[0x552] = (long)plVar17;
  }
  *param_9 = 0;
  param_1[0x55a] = 0;
  param_1[0x55e] = 0;
  auVar35 = _DAT_00415c70;
  *(undefined4 *)(param_1 + 0x566) = 1;
  *(undefined4 *)(param_1 + 0x55b) = 0;
  *(undefined4 *)(param_1 + 0x55f) = 0;
  param_1[0x563] = 0;
  param_1[0x557] = -1;
  param_1[0x556] = -1;
  param_1[0x555] = -1;
  param_1[0x565] = 0;
  param_1[0x564] = 0;
  lVar31 = auVar35._8_8_;
  param_1[0x559] = lVar31;
  lVar28 = auVar35._0_8_;
  param_1[0x558] = lVar28;
  param_1[0x55d] = lVar31;
  param_1[0x55c] = lVar28;
  *(undefined8 *)((long)param_1 + 0x2b34) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x2b3c) = 0xffffffffffffffff;
  param_1[0x56a] = 0;
  param_1[0x569] = 0;
  plVar17 = param_1 + 0x589;
  *(undefined1 *)(param_1 + 0x56c) = 0;
  *(undefined4 *)(param_1 + 0x554) = 0;
  param_1[0x587] = 0;
  param_1[0x586] = 0;
  param_1[0x58a] = 0;
  *plVar17 = 0;
                    /* try { // try from 00717bf0 to 00717bf7 has its CatchHandler @ 00719024 */
  puVar13 = (undefined8 *)FUN_0068b3fc(0x18);
  lVar26 = param_1[0xd];
  *puVar13 = 0xffffffffffffffff;
  *(undefined1 *)(puVar13 + 1) = 0;
  puVar13[2] = lVar26;
  param_1[0x58b] = (long)puVar13;
                    /* try { // try from 00717c0c to 00717c13 has its CatchHandler @ 00719010 */
  puVar13 = (undefined8 *)FUN_0068b3fc(8);
  *puVar13 = 0xffffffffffffffff;
  param_1[0x58c] = (long)puVar13;
  lVar26 = *param_11;
  *param_11 = 0;
  param_1[0x58e] = 0;
  param_1[0x58d] = lVar26;
  *(undefined1 *)(param_1 + 0x58f) = 0;
  param_1[0x590] = -1;
  param_1[0x593] = lVar31;
  param_1[0x592] = lVar28;
  *(undefined4 *)(param_1 + 0x594) = 0;
  *(undefined4 *)((long)param_1 + 0x2ca4) = 0;
  *(undefined4 *)(param_1 + 0x595) = 0;
                    /* try { // try from 00717c60 to 00717c67 has its CatchHandler @ 00718ffc */
  FUN_00953780(param_1 + 0x596,*(undefined1 *)((long)param_1 + 0x15));
  auVar35 = _DAT_004137b0;
  param_1[0x5d5] = 0;
  param_1[0x5d2] = 0;
  param_1[0x5d1] = 0;
  param_1[0x5d4] = 0;
  param_1[0x5d3] = 0;
  param_1[0x5ce] = 0;
  param_1[0x5cd] = 0;
  param_1[0x5d0] = 0;
  param_1[0x5cf] = 0;
  param_1[0x5ca] = 0;
  param_1[0x5c9] = 0;
  param_1[0x5cc] = 0;
  param_1[0x5cb] = 0;
  param_1[0x5c6] = 0;
  param_1[0x5c5] = 0;
  param_1[0x5c8] = 0;
  param_1[0x5c7] = 0;
  param_1[0x5c2] = 0;
  param_1[0x5c1] = 0;
  param_1[0x5c4] = 0;
  param_1[0x5c3] = 0;
  param_1[0x5be] = 0;
  param_1[0x5bd] = 0;
  param_1[0x5c0] = 0;
  param_1[0x5bf] = 0;
  param_1[0x5ba] = 0;
  param_1[0x5b9] = 0;
  param_1[0x5bc] = 0;
  param_1[0x5bb] = 0;
  param_1[0x5b6] = 0;
  param_1[0x5b5] = 0;
  param_1[0x5b8] = 0;
  param_1[0x5b7] = 0;
  param_1[0x5b2] = 0;
  param_1[0x5b1] = 0;
  param_1[0x5b4] = 0;
  param_1[0x5b3] = 0;
  param_1[0x5ae] = 0;
  param_1[0x5ad] = 0;
  param_1[0x5b0] = 0;
  param_1[0x5af] = 0;
  *(long *)((long)param_1 + 0x2e94) = auVar35._8_8_;
  *(long *)((long)param_1 + 0x2e8c) = auVar35._0_8_;
  *(undefined4 *)(param_1 + 0x5d4) = 0;
  param_1[0x5d7] = 0;
  param_1[0x5d6] = 0;
  param_1[0x5d9] = 0;
  param_1[0x5d8] = 0;
  param_1[0x5da] = 0;
                    /* try { // try from 00717cc0 to 00717cc7 has its CatchHandler @ 00718fec */
  puVar13 = (undefined8 *)FUN_0068b3fc(0xa0);
  auVar35 = _DAT_00411140;
  param_1[0x5d8] = (long)puVar13;
  param_1[0x5da] = (long)(puVar13 + 0x14);
  puVar13[0x11] = 0;
  puVar13[0x10] = 0;
  puVar13[0x13] = 0;
  puVar13[0x12] = 0;
  puVar13[0xd] = 0;
  puVar13[0xc] = 0;
  puVar13[0xf] = 0;
  puVar13[0xe] = 0;
  puVar13[9] = 0;
  puVar13[8] = 0;
  puVar13[0xb] = 0;
  puVar13[10] = 0;
  puVar13[5] = 0;
  puVar13[4] = 0;
  puVar13[7] = 0;
  puVar13[6] = 0;
  puVar13[1] = 0;
  *puVar13 = 0;
  puVar13[3] = 0;
  puVar13[2] = 0;
  param_1[0x5d9] = (long)(puVar13 + 0x14);
  param_1[0x5db] = (long)puVar13;
  param_1[0x5dd] = auVar35._8_8_;
  param_1[0x5dc] = auVar35._0_8_;
  param_1[0x5de] = 0;
                    /* try { // try from 00717d04 to 00717d0b has its CatchHandler @ 00718fdc */
  puVar13 = (undefined8 *)FUN_0068b3fc(8);
  plVar16 = param_1 + 0x5e1;
  *puVar13 = 0xffffffff00000000;
  param_1[0x5e0] = (long)puVar13;
  param_1[0x5e2] = 0;
  *plVar16 = 0;
  param_1[0x5e4] = 0;
  param_1[0x5e3] = 0;
  param_1[0x5e6] = 0;
  param_1[0x5e5] = 0;
  param_1[0x5e8] = 0;
  param_1[0x5e7] = 0;
  *(undefined4 *)(param_1 + 0x5e9) = 0;
                    /* try { // try from 00717d48 to 00717d4f has its CatchHandler @ 00718fd4 */
  (**(code **)(*(long *)*param_2 + 0x10))();
                    /* try { // try from 00717d50 to 00717d5b has its CatchHandler @ 00718fcc */
  lVar28 = FUN_00cb5624(plVar33);
                    /* try { // try from 00717d60 to 00717d73 has its CatchHandler @ 00719558 */
  lVar31 = FUN_00cb5624(plVar33);
  uVar12 = FUN_0068b3fc(0x10);
  lVar26 = *(long *)(lVar31 + 0x48);
  lVar31 = *(long *)(lVar31 + 0x50) - lVar26;
  if ((lVar31 == -8) || ((lVar26 == 0 && (lVar31 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 00717d98 to 00717d9f has its CatchHandler @ 00718fc0 */
  FUN_00ce344c(uVar12,lVar31 >> 3,lVar26,*(undefined1 *)((long)param_1 + 0x3a));
                    /* try { // try from 00717da0 to 00717da7 has its CatchHandler @ 00718fa8 */
  plVar18 = (long *)FUN_0068b3fc(0x1d0);
  plVar18[2] = 0;
  local_1f0 = (byte)uVar12;
  uStack_1ef = (undefined4)((ulong)uVar12 >> 8);
  uStack_1eb = (undefined2)((ulong)uVar12 >> 0x28);
  cStack_1e9 = (char)((ulong)uVar12 >> 0x38);
  *plVar18 = (long)(PTR_DAT_01998708 + 0x10);
  plVar18[1] = 0;
  local_a0 = (long *)((ulong)local_a0 & 0xffffffffffff0000);
                    /* try { // try from 00717dd0 to 00717ddf has its CatchHandler @ 00718f7c */
  FUN_00955af0(plVar18 + 3,lVar28 + 0x48,&local_1f0,&local_a0);
  plVar32 = (long *)CONCAT17(cStack_1e9,CONCAT25(uStack_1eb,CONCAT41(uStack_1ef,local_1f0)));
  local_1f0 = 0;
  uStack_1ef = 0;
  uStack_1eb = 0;
  cStack_1e9 = '\0';
  if (plVar32 != (long *)0x0) {
    (**(code **)(*plVar32 + 8))();
  }
  plVar32 = (long *)param_1[0x5d7];
  param_1[0x5d6] = (long)(plVar18 + 3);
  param_1[0x5d7] = (long)plVar18;
  if ((plVar32 != (long *)0x0) &&
     (lVar26 = FUN_0192a880(0xffffffffffffffff,plVar32 + 1), lVar26 == 0)) {
    (**(code **)(*plVar32 + 0x10))(plVar32);
    FUN_01910a4c(plVar32);
  }
  puVar34 = PTR_PTR_01998560;
  if (param_10 == 0xffffffff) {
    local_1f0 = 0x18;
    uStack_1e7 = 0x6d6f646e;
    uStack_1ef = (undefined4)s_Unable_to_read_from__dev_urandom_00392667._20_8_;
    uStack_1eb = SUB82(s_Unable_to_read_from__dev_urandom_00392667._20_8_,4);
    cStack_1e9 = SUB81(s_Unable_to_read_from__dev_urandom_00392667._20_8_,6);
    local_1e8 = SUB81(s_Unable_to_read_from__dev_urandom_00392667._20_8_,7);
    cStack_1e3 = '\0';
                    /* try { // try from 00717ef4 to 00717eff has its CatchHandler @ 00718d10 */
    FUN_01910f98(&local_a0,&local_1f0);
    if ((local_1f0 & 1) != 0) {
      free(local_1e0);
    }
                    /* try { // try from 00717f10 to 00717f17 has its CatchHandler @ 00718d00 */
    uVar8 = FUN_0191104c(&local_a0);
    uVar22 = (ulong)uVar8;
    FUN_01911034(&local_a0);
    if (2 < (*(uint *)(puVar34 + 0x10) & 0xf)) {
                    /* try { // try from 00717f3c to 00717f5b has its CatchHandler @ 00718ce0 */
      FUN_006e0b30(PTR_PTR_01998560,3,"random seed w/ {} ({})",0x16,uVar22,(long)(int)uVar8);
    }
    lVar26 = 0;
    lVar28 = 1;
    param_1[0x18e] = uVar22;
    do {
      lVar31 = (uVar22 ^ uVar22 >> 0x3e) * 0x5851f42d4c957f2d;
      uVar22 = lVar31 + lVar28;
      param_1[lVar26 + 399] = lVar26 + lVar31 + 1;
      lVar26 = lVar26 + 1;
      lVar28 = lVar28 + 1;
    } while (lVar26 != 0x137);
  }
  else {
    if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
                    /* try { // try from 00717e5c to 00717e7b has its CatchHandler @ 00718cf8 */
      FUN_006e0b30(PTR_PTR_01998560,3,"determinism seed w/ {} ({})",0x1b,uVar27,(long)(int)param_10)
      ;
    }
    lVar26 = 0;
    lVar28 = 1;
    param_1[0x18e] = uVar27;
    do {
      lVar31 = (uVar27 ^ uVar27 >> 0x3e) * 0x5851f42d4c957f2d;
      uVar27 = lVar31 + lVar28;
      param_1[lVar26 + 399] = lVar26 + lVar31 + 1;
      lVar26 = lVar26 + 1;
      lVar28 = lVar28 + 1;
    } while (lVar26 != 0x137);
  }
  param_1[0x2c6] = 0;
                    /* try { // try from 00717fa8 to 00717fb3 has its CatchHandler @ 00718f74 */
  FUN_0098c118(local_270,param_1 + 4);
                    /* try { // try from 00717fb4 to 00717fbf has its CatchHandler @ 00718f70 */
  FUN_006f3ba8(&local_1f0,local_270);
                    /* try { // try from 00717fc0 to 00717fcf has its CatchHandler @ 00718f58 */
  uVar22 = FUN_008fbe90(param_1 + 0x4e1,&local_1f0,0);
  if ((local_1f0 & 1) != 0) {
    free(local_1e0);
  }
  if ((uVar22 & 1) == 0) {
    uVar22 = (ulong)(local_270[0] >> 1);
    pvVar30 = (void *)((ulong)local_270 | 1);
    if ((local_270[0] & 1) != 0) {
      uVar22 = local_268;
      pvVar30 = local_260;
    }
                    /* try { // try from 00718b98 to 00718bb3 has its CatchHandler @ 0071959c */
                    /* WARNING: Subroutine does not return */
    FUN_006c3678(1,"io_.setMapDir(filesystem::OutputFilePath(mapDirStr))","Fail to set mapDir to {}"
                 ,0x18,pvVar30,uVar22);
  }
  if ((char)param_1[7] != '\0') {
                    /* try { // try from 00717ff4 to 00717ffb has its CatchHandler @ 00718f18 */
    FUN_0172c844(&local_1f0);
    if (*(char *)((long)param_1 + 0x5a) == '\0') {
      lVar26 = 0;
    }
    else {
                    /* try { // try from 00718004 to 0071800b has its CatchHandler @ 00718d94 */
      lVar26 = FUN_0068b3fc(0x180);
                    /* try { // try from 00718018 to 0071801f has its CatchHandler @ 00718d7c */
      FUN_00871b3c(lVar26,plVar2,(int)param_5[5],*(undefined4 *)((long)param_1 + 0x5c));
    }
                    /* try { // try from 00718028 to 0071802f has its CatchHandler @ 00718eb0 */
    lVar28 = FUN_0068b3fc(0xad0);
    local_278 = 0;
    local_238 = param_1[0x5d6];
    local_230 = (long *)param_1[0x5d7];
    local_228 = lVar26;
    if (local_230 != (long *)0x0) {
      FUN_0192a820(1,local_230 + 1);
    }
    local_90 = 0;
    local_c0 = 0;
    local_80 = &local_a0;
    local_b0 = &local_d0;
    local_a0 = (long *)(PTR_DAT_01998718 + 0x10);
    local_98 = PTR_FUN_01998710;
    local_e0 = &local_100;
    local_d0 = PTR_DAT_01998728 + 0x10;
    local_c8 = PTR_FUN_01998720;
    local_100 = &PTR_FUN_01930a78;
    local_130 = &PTR_FUN_01930b08;
                    /* try { // try from 007180e0 to 00718103 has its CatchHandler @ 00718da4 */
    local_128 = param_1;
    local_110 = &local_130;
    local_f8 = param_1;
    local_b8 = param_1;
    local_88 = param_1;
    FUN_0078669c(lVar28,&local_1f0,param_8,plVar33,&local_228,&local_238,&local_a0,&local_d0,
                 local_e0,&local_130);
    if (&local_130 == local_110) {
      pcVar21 = (code *)(*local_110)[4];
LAB_00718128:
      (*pcVar21)();
    }
    else if (local_110 != (undefined ***)0x0) {
      pcVar21 = (code *)(*local_110)[5];
      goto LAB_00718128;
    }
    if (&local_100 == local_e0) {
      pcVar21 = (code *)(*local_e0)[4];
LAB_00718154:
      (*pcVar21)();
    }
    else if (local_e0 != (undefined ***)0x0) {
      pcVar21 = (code *)(*local_e0)[5];
      goto LAB_00718154;
    }
    if (&local_d0 == local_b0) {
      pcVar21 = *(code **)(*local_b0 + 0x20);
LAB_00718180:
      (*pcVar21)();
    }
    else if (local_b0 != (long *)0x0) {
      pcVar21 = *(code **)(*local_b0 + 0x28);
      goto LAB_00718180;
    }
    if (&local_a0 == local_80) {
      pcVar21 = *(code **)(*local_80 + 0x20);
LAB_007181ac:
      (*pcVar21)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar21 = *(code **)(*local_80 + 0x28);
      goto LAB_007181ac;
    }
    plVar32 = local_230;
    if ((local_230 != (long *)0x0) &&
       (lVar26 = FUN_0192a880(0xffffffffffffffff,local_230 + 1), lVar26 == 0)) {
      (**(code **)(*plVar32 + 0x10))(plVar32);
      FUN_01910a4c(plVar32);
    }
    lVar26 = local_228;
    local_228 = 0;
    if (lVar26 != 0) {
      FUN_00735a38(&local_228);
    }
    plVar32 = (long *)param_1[0x58a];
    param_1[0x58a] = lVar28;
    if (plVar32 != (long *)0x0) {
      (**(code **)(*plVar32 + 8))();
    }
    lVar26 = local_278;
    local_278 = 0;
    if (lVar26 != 0) {
      FUN_00735a38(&local_278);
    }
    if ((local_168 & 1) != 0) {
      free(local_158);
    }
    if ((local_188 & 1) != 0) {
      free(local_178);
    }
    if ((local_1b0 & 1) != 0) {
      free(local_1a0);
    }
  }
  if (*(char *)(param_4 + 0x60) != '\0') {
                    /* try { // try from 00718248 to 0071824f has its CatchHandler @ 00718eac */
    plVar32 = (long *)FUN_0068b3fc(0x18);
    *plVar32 = 0;
    plVar32[1] = 0;
    plVar32[2] = 0;
    pvVar30 = (void *)param_1[0x5e2];
    param_1[0x5e2] = (long)plVar32;
    if (pvVar30 != (void *)0x0) {
      FUN_00729278(pvVar30);
      free(pvVar30);
      plVar32 = (long *)param_1[0x5e2];
    }
    lVar26 = *plVar32;
    if ((ulong)((plVar32[2] - lVar26 >> 3) * 0x6f96f96f96f96f97) < 1000) {
      lVar28 = plVar32[1];
      local_1d0 = (byte *)(plVar32 + 2);
                    /* try { // try from 007182b4 to 007182bf has its CatchHandler @ 00718cf4 */
      lVar19 = FUN_0068b3fc(0x4c2c0);
      lVar26 = lVar19 + (lVar28 - lVar26);
      local_1e8 = (byte)lVar26;
      uStack_1e7 = (undefined4)((ulong)lVar26 >> 8);
      cStack_1e3 = (char)((ulong)lVar26 >> 0x28);
      uStack_1e2 = (undefined2)((ulong)lVar26 >> 0x30);
      lVar28 = *plVar32;
      lVar31 = plVar32[1];
      lVar23 = lVar26;
      if (lVar31 != lVar28) {
        lVar29 = 0;
        do {
          lVar1 = lVar31 + lVar29;
          uVar12 = *(undefined8 *)(lVar1 + -0x138);
          uVar37 = *(undefined8 *)(lVar1 + -0x130);
          uVar38 = *(undefined8 *)(lVar1 + -0x120);
          uVar36 = *(undefined8 *)(lVar1 + -0x128);
          *(undefined4 *)(lVar23 + -0x118) = *(undefined4 *)(lVar1 + -0x118);
          *(undefined8 *)(lVar23 + -0x130) = uVar37;
          *(undefined8 *)(lVar23 + -0x138) = uVar12;
          *(undefined8 *)(lVar23 + -0x120) = uVar38;
          *(undefined8 *)(lVar23 + -0x128) = uVar36;
          uVar12 = *(undefined8 *)(lVar1 + -0x114);
          uVar37 = *(undefined8 *)(lVar1 + -0x10c);
          lVar29 = lVar29 + -0x138;
          *(undefined4 *)(lVar23 + -0x104) = *(undefined4 *)(lVar1 + -0x104);
          *(undefined8 *)(lVar23 + -0x10c) = uVar37;
          *(undefined8 *)(lVar23 + -0x114) = uVar12;
          uVar10 = *(undefined4 *)(lVar1 + -0x100);
          *(undefined8 *)(lVar23 + -0xf0) = 0;
          *(undefined8 *)(lVar23 + -0xe8) = 0;
          *(undefined8 *)(lVar23 + -0xf8) = 0;
          *(undefined4 *)(lVar23 + -0x100) = uVar10;
          *(undefined8 *)(lVar23 + -0xf8) = *(undefined8 *)(lVar1 + -0xf8);
          *(undefined8 *)(lVar23 + -0xf0) = *(undefined8 *)(lVar1 + -0xf0);
          *(undefined8 *)(lVar23 + -0xe8) = *(undefined8 *)(lVar1 + -0xe8);
          *(undefined8 *)(lVar1 + -0xf8) = 0;
          *(undefined8 *)(lVar1 + -0xf0) = 0;
          *(undefined8 *)(lVar1 + -0xe8) = 0;
          *(undefined8 *)(lVar23 + -0xe0) = 0;
          *(undefined8 *)(lVar23 + -0xd8) = 0;
          *(undefined8 *)(lVar23 + -0xd0) = 0;
          *(undefined8 *)(lVar23 + -0xe0) = *(undefined8 *)(lVar1 + -0xe0);
          *(undefined8 *)(lVar23 + -0xd8) = *(undefined8 *)(lVar1 + -0xd8);
          *(undefined8 *)(lVar23 + -0xd0) = *(undefined8 *)(lVar1 + -0xd0);
          uVar12 = *(undefined8 *)(lVar1 + -200);
          uVar36 = *(undefined8 *)(lVar1 + -0xb0);
          uVar37 = *(undefined8 *)(lVar1 + -0xb8);
          *(undefined8 *)(lVar1 + -0xe0) = 0;
          *(undefined8 *)(lVar1 + -0xd8) = 0;
          *(undefined8 *)(lVar1 + -0xd0) = 0;
          *(undefined8 *)(lVar23 + -0xc0) = *(undefined8 *)(lVar1 + -0xc0);
          *(undefined8 *)(lVar23 + -200) = uVar12;
          *(undefined8 *)(lVar23 + -0xb0) = uVar36;
          *(undefined8 *)(lVar23 + -0xb8) = uVar37;
          uVar10 = *(undefined4 *)(lVar1 + -0xa8);
          *(undefined8 *)(lVar23 + -0x98) = 0;
          *(undefined8 *)(lVar23 + -0x90) = 0;
          *(undefined8 *)(lVar23 + -0xa0) = 0;
          *(undefined4 *)(lVar23 + -0xa8) = uVar10;
          *(undefined8 *)(lVar23 + -0xa0) = *(undefined8 *)(lVar1 + -0xa0);
          *(undefined8 *)(lVar23 + -0x98) = *(undefined8 *)(lVar1 + -0x98);
          *(undefined8 *)(lVar23 + -0x90) = *(undefined8 *)(lVar1 + -0x90);
          *(undefined8 *)(lVar1 + -0xa0) = 0;
          *(undefined8 *)(lVar1 + -0x98) = 0;
          *(undefined8 *)(lVar1 + -0x90) = 0;
          *(undefined8 *)(lVar23 + -0x88) = 0;
          *(undefined8 *)(lVar23 + -0x80) = 0;
          *(undefined8 *)(lVar23 + -0x78) = 0;
          *(undefined8 *)(lVar23 + -0x88) = *(undefined8 *)(lVar1 + -0x88);
          *(undefined8 *)(lVar23 + -0x80) = *(undefined8 *)(lVar1 + -0x80);
          *(undefined8 *)(lVar23 + -0x78) = *(undefined8 *)(lVar1 + -0x78);
          uVar12 = *(undefined8 *)(lVar1 + -0x70);
          uVar36 = *(undefined8 *)(lVar1 + -0x58);
          uVar37 = *(undefined8 *)(lVar1 + -0x60);
          *(undefined8 *)(lVar1 + -0x88) = 0;
          *(undefined8 *)(lVar1 + -0x80) = 0;
          *(undefined8 *)(lVar1 + -0x78) = 0;
          *(undefined8 *)(lVar23 + -0x68) = *(undefined8 *)(lVar1 + -0x68);
          *(undefined8 *)(lVar23 + -0x70) = uVar12;
          *(undefined8 *)(lVar23 + -0x58) = uVar36;
          *(undefined8 *)(lVar23 + -0x60) = uVar37;
          uVar12 = *(undefined8 *)(lVar1 + -0x14);
          uVar41 = *(undefined8 *)(lVar1 + -0x28);
          uVar40 = *(undefined8 *)(lVar1 + -0x30);
          uVar36 = *(undefined8 *)(lVar1 + -0x18);
          uVar37 = *(undefined8 *)(lVar1 + -0x20);
          uVar39 = *(undefined8 *)(lVar1 + -0x38);
          uVar38 = *(undefined8 *)(lVar1 + -0x40);
          *(undefined8 *)(lVar23 + -0xc) = *(undefined8 *)(lVar1 + -0xc);
          *(undefined8 *)(lVar23 + -0x14) = uVar12;
          *(undefined8 *)(lVar23 + -0x28) = uVar41;
          *(undefined8 *)(lVar23 + -0x30) = uVar40;
          *(undefined8 *)(lVar23 + -0x18) = uVar36;
          *(undefined8 *)(lVar23 + -0x20) = uVar37;
          *(undefined8 *)(lVar23 + -0x38) = uVar39;
          *(undefined8 *)(lVar23 + -0x40) = uVar38;
          auVar35 = *(undefined1 (*) [16])(lVar1 + -0x50);
          *(long *)(lVar23 + -0x48) = auVar35._8_8_;
          *(long *)(lVar23 + -0x50) = auVar35._0_8_;
          lVar23 = CONCAT26(uStack_1e2,CONCAT15(cStack_1e3,CONCAT41(uStack_1e7,local_1e8))) + -0x138
          ;
          local_1e8 = (byte)lVar23;
          uStack_1e7 = (undefined4)((ulong)lVar23 >> 8);
          cStack_1e3 = (char)((ulong)lVar23 >> 0x28);
          uStack_1e2 = (undefined2)((ulong)lVar23 >> 0x30);
        } while (lVar28 - lVar31 != lVar29);
        lVar28 = *plVar32;
      }
      *plVar32 = lVar23;
      local_1e8 = (byte)lVar28;
      uStack_1e7 = (undefined4)((ulong)lVar28 >> 8);
      cStack_1e3 = (char)((ulong)lVar28 >> 0x28);
      uStack_1e2 = (undefined2)((ulong)lVar28 >> 0x30);
      local_1e0 = (long *)plVar32[1];
      plVar32[1] = lVar26;
      local_1d8 = (long *)plVar32[2];
      plVar32[2] = lVar19 + 0x4c2c0;
      uStack_1eb = (undefined2)((ulong)lVar28 >> 0x28);
      cStack_1e9 = (char)((ulong)lVar28 >> 0x38);
      local_1f0 = local_1e8;
      uStack_1ef = uStack_1e7;
      FUN_00735fa4(&local_1f0);
    }
  }
                    /* try { // try from 00718468 to 00718483 has its CatchHandler @ 00719554 */
  (**(code **)(*(long *)param_1[0x551] + 0x118))((long *)param_1[0x551],param_1 + 0x527);
  (**(code **)(*(long *)param_1[0x551] + 0x120))((long *)param_1[0x551],param_1 + 0x52a);
  local_220 = &PTR_FUN_01930b98;
                    /* try { // try from 007184a4 to 007184ab has its CatchHandler @ 00718f24 */
  plStack_218 = param_1;
  local_200 = &local_220;
  (**(code **)(*(long *)param_1[0x551] + 0x128))((long *)param_1[0x551],&local_220);
  if (&local_220 == local_200) {
    pcVar21 = (code *)(*local_200)[4];
LAB_007184d0:
    (*pcVar21)();
  }
  else if (local_200 != (undefined ***)0x0) {
    pcVar21 = (code *)(*local_200)[5];
    goto LAB_007184d0;
  }
  *(undefined4 *)(param_1 + 0x519) = 0;
  if ((*(char *)((long)param_1 + 0x15) != '\0') && ((char)param_1[0xe] != '\0')) {
    if ((char)param_1[0x4ea] == '\0') {
                    /* try { // try from 00718bb4 to 00718bcf has its CatchHandler @ 00719598 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"io_.useMapDb()","Streaming can only work with MapDB turned on",0x2c);
    }
    lVar26 = param_1[0x4eb];
    param_1[0x591] = lVar26;
    if (lVar26 == 0) {
                    /* try { // try from 00718bd0 to 00718beb has its CatchHandler @ 00719594 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(dbStore_) != nullptr",&DAT_0040e0d9,0);
    }
                    /* try { // try from 00718500 to 00718507 has its CatchHandler @ 00718d78 */
    plVar32 = (long *)FUN_0068b3fc(0x50);
    puVar25 = PTR_DAT_01998730 + 0x10;
    plVar32[2] = 0;
    plVar32[1] = 0;
    plVar32[4] = 0;
    plVar32[3] = 0;
    plVar32[5] = 0;
    plVar32[6] = lVar26 + 0x10;
    plVar32[7] = lVar26 + 0x18;
    plVar32[8] = lVar26;
    *plVar32 = (long)puVar25;
    *(undefined1 *)(plVar32 + 9) = 0;
    plVar18 = (long *)param_1[0x58e];
    param_1[0x58e] = (long)plVar32;
    if (plVar18 != (long *)0x0) {
      (**(code **)(*plVar18 + 8))(plVar18);
    }
                    /* try { // try from 00718554 to 00718557 has its CatchHandler @ 00718d74 */
    uVar7 = FUN_00b07414();
    local_100 = (undefined **)CONCAT71(local_100._1_7_,uVar7);
    local_a0 = (long *)0x0;
    bVar4 = *(byte *)(param_3 + 0xd);
    uVar24 = param_3[0xe];
    uVar27 = (ulong)(bVar4 >> 1);
    uVar22 = uVar27;
    if ((bVar4 & 1) != 0) {
      uVar22 = uVar24;
    }
    plVar32 = param_1 + 0x591;
    if (uVar22 != 6) {
LAB_007185bc:
      uVar22 = uVar27;
      if ((bVar4 & 1) != 0) {
        uVar22 = uVar24;
      }
      if (uVar22 == 5) {
                    /* try { // try from 007185cc to 007185e7 has its CatchHandler @ 00718cdc */
        iVar9 = FUN_01912414(plVar20,0,0xffffffffffffffff,"naive",5);
        if (iVar9 == 0) {
                    /* try { // try from 007187c4 to 007187cb has its CatchHandler @ 00718ca8 */
          plVar20 = (long *)FUN_0068b3fc(0x30);
          lVar28 = *plVar32;
          lVar26 = 0;
          if (lVar28 != 0) {
            lVar26 = lVar28 + 0x10;
          }
          lVar31 = 0;
          if (lVar28 != 0) {
            lVar31 = lVar28 + 0x18;
          }
                    /* try { // try from 007187e8 to 007187eb has its CatchHandler @ 00718ca4 */
          FUN_00b0528c(plVar20,lVar26,lVar31);
          plVar2 = local_a0;
          goto joined_r0x00718afc;
        }
        bVar4 = *(byte *)(param_3 + 0xd);
        uVar24 = param_3[0xe];
        uVar27 = (ulong)(bVar4 >> 1);
      }
      uVar22 = uVar27;
      if ((bVar4 & 1) != 0) {
        uVar22 = uVar24;
      }
      if (uVar22 == 4) {
                    /* try { // try from 0071860c to 00718627 has its CatchHandler @ 00718cc0 */
        iVar9 = FUN_01912414(plVar20,0,0xffffffffffffffff,&DAT_00395d65,4);
        if (iVar9 == 0) {
                    /* try { // try from 007187f0 to 00718803 has its CatchHandler @ 00718cb8 */
          uVar12 = FUN_006a8e6c(plVar2);
          plVar20 = (long *)FUN_0068b3fc(0x10);
          lVar28 = *plVar32;
          lVar26 = 0;
          if (lVar28 != 0) {
            lVar26 = lVar28 + 0x18;
          }
          lVar31 = 0;
          if (lVar28 != 0) {
            lVar31 = lVar28 + 0x10;
          }
                    /* try { // try from 00718820 to 0071882b has its CatchHandler @ 00718ca0 */
          FUN_009217fc(plVar20,uVar12,lVar26,lVar31,1);
          plVar2 = local_a0;
          goto joined_r0x00718afc;
        }
        bVar4 = *(byte *)(param_3 + 0xd);
        uVar24 = param_3[0xe];
        uVar27 = (ulong)(bVar4 >> 1);
      }
      uVar22 = uVar27;
      if ((bVar4 & 1) != 0) {
        uVar22 = uVar24;
      }
      if (uVar22 == 3) {
                    /* try { // try from 0071864c to 00718667 has its CatchHandler @ 00718cbc */
        iVar9 = FUN_01912414(plVar20,0,0xffffffffffffffff,"pbr",3);
        if (iVar9 == 0) {
                    /* try { // try from 00718a50 to 00718a63 has its CatchHandler @ 00718c94 */
          FUN_0071aa30(&local_1f0,param_1 + 0x5d6,plVar32,plVar32);
          goto LAB_00718b44;
        }
        bVar4 = *(byte *)(param_3 + 0xd);
        uVar24 = param_3[0xe];
        uVar27 = (ulong)(bVar4 >> 1);
      }
      uVar22 = uVar27;
      if ((bVar4 & 1) != 0) {
        uVar22 = uVar24;
      }
      if (uVar22 == 5) {
                    /* try { // try from 0071868c to 007186a7 has its CatchHandler @ 00718cb4 */
        iVar9 = FUN_01912414(plVar20,0,0xffffffffffffffff,"fused",5);
        if (iVar9 == 0) {
                    /* try { // try from 00718a68 to 00718a7b has its CatchHandler @ 00718cac */
          uVar12 = FUN_006a8e6c(plVar2);
          plVar20 = (long *)FUN_0068b3fc(0x10);
          lVar28 = param_1[0x5d6];
          lVar26 = param_1[0x5d7];
          local_1f0 = (byte)lVar28;
          uStack_1ef = (undefined4)((ulong)lVar28 >> 8);
          uStack_1eb = (undefined2)((ulong)lVar28 >> 0x28);
          cStack_1e9 = (char)((ulong)lVar28 >> 0x38);
          local_1e8 = (byte)lVar26;
          uStack_1e7 = (undefined4)((ulong)lVar26 >> 8);
          cStack_1e3 = (char)((ulong)lVar26 >> 0x28);
          uStack_1e2 = (undefined2)((ulong)lVar26 >> 0x30);
          if (lVar26 != 0) {
            FUN_0192a820(1,lVar26 + 8);
          }
          lVar28 = *plVar32;
          lVar26 = 0;
          if (lVar28 != 0) {
            lVar26 = lVar28 + 0x18;
          }
          lVar31 = 0;
          if (lVar28 != 0) {
            lVar31 = lVar28 + 0x10;
          }
                    /* try { // try from 00718ab4 to 00718ac3 has its CatchHandler @ 00718c54 */
          FUN_008fa9bc(plVar20,&local_1f0,uVar12,lVar26,lVar31);
          plVar18 = (long *)CONCAT26(uStack_1e2,CONCAT15(cStack_1e3,CONCAT41(uStack_1e7,local_1e8)))
          ;
          plVar2 = local_a0;
          if ((plVar18 != (long *)0x0) &&
             (lVar26 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1), plVar2 = local_a0, lVar26 == 0)
             ) {
            (**(code **)(*plVar18 + 0x10))(plVar18);
            FUN_01910a4c(plVar18);
            plVar2 = local_a0;
          }
          goto joined_r0x00718afc;
        }
        bVar4 = *(byte *)(param_3 + 0xd);
        uVar24 = param_3[0xe];
        uVar27 = (ulong)(bVar4 >> 1);
      }
      if ((bVar4 & 1) != 0) {
        uVar27 = uVar24;
      }
                    /* try { // try from 007186cc to 007186e7 has its CatchHandler @ 00718cd8 */
      if ((uVar27 != 6) ||
         (iVar9 = FUN_01912414(plVar20,0,0xffffffffffffffff,"oracle",6), iVar9 != 0)) {
                    /* try { // try from 00718c2c to 00718c47 has its CatchHandler @ 00718cf0 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error",
                     "Invalid Submap List Provider Type, must pass Wifi, Naive, or PBR",0x40);
      }
                    /* try { // try from 007186ec to 007186f3 has its CatchHandler @ 00718cd4 */
      plVar20 = (long *)FUN_0068b3fc(0x10);
      lVar28 = *plVar32;
      lVar26 = 0;
      if (lVar28 != 0) {
        lVar26 = lVar28 + 0x18;
      }
      lVar31 = 0;
      if (lVar28 != 0) {
        lVar31 = lVar28 + 0x10;
      }
                    /* try { // try from 00718710 to 00718713 has its CatchHandler @ 00718cc4 */
      FUN_00a49b18(plVar20,lVar26,lVar31);
      plVar2 = local_a0;
      goto joined_r0x00718afc;
    }
                    /* try { // try from 0071858c to 007185a7 has its CatchHandler @ 00718cec */
    iVar9 = FUN_01912414(plVar20,0,0xffffffffffffffff,"oracle",6);
    if (iVar9 != 0) {
      bVar4 = *(byte *)(param_3 + 0xd);
      uVar24 = param_3[0xe];
      uVar27 = (ulong)(bVar4 >> 1);
      goto LAB_007185bc;
    }
                    /* try { // try from 0071873c to 0071873f has its CatchHandler @ 00718cb0 */
    plVar20 = (long *)FUN_0172a898();
    lVar26 = *plVar20;
    plVar20 = (long *)plVar20[1];
    if (plVar20 != (long *)0x0) {
      FUN_0192a820(1,plVar20 + 1);
      lVar28 = FUN_0192a880(0xffffffffffffffff,plVar20 + 1);
      if (lVar28 == 0) {
        (**(code **)(*plVar20 + 0x10))(plVar20);
        FUN_01910a4c(plVar20);
      }
    }
    puVar34 = PTR_PTR_01998560;
    if (lVar26 == 0) {
      if ((PTR_PTR_01998560[0x10] & 0xf) != 0) {
                    /* try { // try from 00718b1c to 00718b2f has its CatchHandler @ 00718c4c */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                           "Oracle submap list provider was requested but no GroundtruthPoseProvider was registered in GlobalGroundtruthPoseProvider. Falling back to pbr SubmapListProvider."
                           ,0xa1);
      }
                    /* try { // try from 00718b30 to 00718b43 has its CatchHandler @ 00718c50 */
      FUN_0071aa30(&local_1f0,param_1 + 0x5d6,plVar32,plVar32);
LAB_00718b44:
      plVar20 = (long *)CONCAT17(cStack_1e9,CONCAT25(uStack_1eb,CONCAT41(uStack_1ef,local_1f0)));
      local_1f0 = 0;
      uStack_1ef = 0;
      uStack_1eb = 0;
      cStack_1e9 = 0;
      if (local_a0 != (long *)0x0) {
        lVar26 = *local_a0;
        local_a0 = plVar20;
        (**(code **)(lVar26 + 8))();
        plVar2 = (long *)CONCAT17(cStack_1e9,CONCAT25(uStack_1eb,CONCAT41(uStack_1ef,local_1f0)));
        local_1f0 = 0;
        uStack_1ef = 0;
        uStack_1eb = 0;
        cStack_1e9 = '\0';
        plVar20 = local_a0;
        goto joined_r0x00718afc;
      }
    }
    else {
                    /* try { // try from 00718784 to 0071878b has its CatchHandler @ 00718c9c */
      plVar20 = (long *)FUN_0068b3fc(0x10);
      lVar28 = *plVar32;
      lVar26 = 0;
      if (lVar28 != 0) {
        lVar26 = lVar28 + 0x18;
      }
      lVar31 = 0;
      if (lVar28 != 0) {
        lVar31 = lVar28 + 0x10;
      }
                    /* try { // try from 007187a8 to 007187ab has its CatchHandler @ 00718c98 */
      FUN_00a49b18(plVar20,lVar26,lVar31);
      puVar34 = PTR_PTR_01998560;
      plVar2 = local_a0;
joined_r0x00718afc:
      local_a0 = plVar20;
      plVar20 = local_a0;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))();
        plVar20 = local_a0;
      }
    }
    local_a0 = plVar20;
    local_1f0 = (byte)PTR_FUN_01998738;
    uStack_1ef = (undefined4)((ulong)PTR_FUN_01998738 >> 8);
    uStack_1eb = (undefined2)((ulong)PTR_FUN_01998738 >> 0x28);
    cStack_1e9 = (char)((ulong)PTR_FUN_01998738 >> 0x38);
    local_1e8 = 0;
    uStack_1e7 = 0;
    cStack_1e3 = '\0';
    uStack_1e2 = 0;
                    /* try { // try from 00718854 to 0071886f has its CatchHandler @ 00718d70 */
    local_1e0 = param_1 + 0x596;
    FUN_0071ab30(&local_d0,&local_100,param_8,plVar32,&local_a0,&local_1f0);
    puVar25 = local_d0;
    local_d0 = (undefined *)0x0;
    pvVar30 = (void *)*plVar17;
    *plVar17 = (long)puVar25;
    if (pvVar30 != (void *)0x0) {
      FUN_00b0806c(pvVar30);
      free(pvVar30);
      puVar25 = local_d0;
      local_d0 = (undefined *)0x0;
      if (puVar25 != (undefined *)0x0) {
        FUN_00b0806c(puVar25);
        free(puVar25);
      }
      puVar25 = (undefined *)*plVar17;
    }
    if (puVar25 == (undefined *)0x0) {
                    /* try { // try from 00718c08 to 00718c23 has its CatchHandler @ 00719570 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(vegaCoarseLocalizer_.get()) != nullptr",&DAT_0040e0d9,0);
    }
    if (2 < (*(uint *)(puVar34 + 0x10) & 0xf)) {
      uVar22 = param_3[0xe];
      lVar26 = param_3[0xf];
      if ((*(byte *)(param_3 + 0xd) & 1) == 0) {
        lVar26 = (long)param_3 + 0x69;
        uVar22 = (ulong)(*(byte *)(param_3 + 0xd) >> 1);
      }
                    /* try { // try from 007188ec to 00718907 has its CatchHandler @ 00718ce8 */
      FUN_0069cf20(PTR_PTR_01998560,3,"Online Streaming enabled using {} Submap List Provider.",0x37
                   ,lVar26,uVar22);
    }
    plVar20 = local_a0;
    local_a0 = (long *)0x0;
    if (plVar20 != (long *)0x0) {
      (**(code **)(*plVar20 + 8))();
    }
  }
  if ((*(char *)((long)param_1 + 0xa4) == '\0') || ((char)param_1[0xe] == '\0')) goto LAB_00718a0c;
  lVar26 = param_1[0x591];
  if (lVar26 == 0) {
                    /* try { // try from 00718bec to 00718c07 has its CatchHandler @ 00719590 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(dbStore_) != nullptr",&DAT_0040e0d9,0);
  }
                    /* try { // try from 00718938 to 0071893b has its CatchHandler @ 00718d6c */
  uVar10 = FUN_016d4520();
  local_100 = (undefined **)CONCAT44(local_100._4_4_,uVar10);
  lVar31 = param_1[0x591];
                    /* try { // try from 00718944 to 0071894b has its CatchHandler @ 00718d68 */
  lVar28 = FUN_0068b3fc(0x20);
  local_a0._0_7_ = SUB87(local_d0,0);
                    /* try { // try from 00718964 to 0071896b has its CatchHandler @ 00718d58 */
  local_1d0 = (byte *)FUN_0068b3fc(0x30);
  puVar34 = PTR_DAT_01998740;
  *(undefined **)(local_1d0 + 8) = PTR_FUN_01998748;
  *(long *)(local_1d0 + 0x10) = lVar26 + 0x10;
  *(long *)(local_1d0 + 0x18) = lVar26 + 0x18;
  *(long **)(local_1d0 + 0x20) = plVar33;
  local_1d0[0x28] = 1;
  uVar10 = (undefined4)local_a0;
  *(undefined **)local_1d0 = puVar34 + 0x10;
  *(undefined4 *)(local_1d0 + 0x2c) = local_a0._3_4_;
  *(undefined4 *)(local_1d0 + 0x29) = uVar10;
                    /* try { // try from 007189b4 to 007189cb has its CatchHandler @ 00718d24 */
  FUN_0083a6d4(lVar28,&local_100,plVar33,lVar31,&local_1f0);
  if (&local_1f0 == local_1d0) {
    pcVar21 = *(code **)(*(long *)local_1d0 + 0x20);
LAB_007189f0:
    (*pcVar21)();
  }
  else if (local_1d0 != (byte *)0x0) {
    pcVar21 = *(code **)(*(long *)local_1d0 + 0x28);
    goto LAB_007189f0;
  }
  plVar20 = (long *)*plVar16;
  *plVar16 = lVar28;
  if (plVar20 != (long *)0x0) {
    (**(code **)(*plVar20 + 8))();
  }
LAB_00718a0c:
  if ((local_270[0] & 1) != 0) {
    free(local_260);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


