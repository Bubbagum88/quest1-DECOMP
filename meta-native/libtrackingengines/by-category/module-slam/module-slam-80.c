// module-slam part 80 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a71730  FUN_00a71730  [none]
//   00a718ec  FUN_00a718ec  [none]
//   00a71918  FUN_00a71918  [none]
//   00a71930  FUN_00a71930  [none]
//   00a71a08  FUN_00a71a08  [none]
//   00a71a50  FUN_00a71a50  [none]
//   00a71a9c  FUN_00a71a9c  [none]
//   00a71c34  FUN_00a71c34  [none]
//   00a71c60  FUN_00a71c60  [none]
//   00a71e64  FUN_00a71e64  [none]
//   00a72068  FUN_00a72068  [none]
//   00a7226c  FUN_00a7226c  [none]
//   00a72470  FUN_00a72470  [none]
//   00a72674  FUN_00a72674  [none]
//   00a72878  FUN_00a72878  [none]
//   00a72a7c  FUN_00a72a7c  [none]
//   00a72c80  FUN_00a72c80  [none]
//   00a72e84  FUN_00a72e84  [none]
//   00a73088  FUN_00a73088  [none]
//   00a7328c  FUN_00a7328c  [none]
//   00a73490  FUN_00a73490  [none]
//   00a73800  FUN_00a73800  [none]
//   00a73994  FUN_00a73994  [none]
//   00a73b48  FUN_00a73b48  [none]
//   00a73d64  FUN_00a73d64  [none]
//   00a7405c  FUN_00a7405c  [none]
//   00a74090  FUN_00a74090  [none]
//   00a740a8  FUN_00a740a8  [none]
//   00a74120  FUN_00a74120  [none]
//   00a76990  FUN_00a76990  [none]
//   00a769a4  FUN_00a769a4  [none]
//   00a76a64  FUN_00a76a64  [none]
//   00a76b60  FUN_00a76b60  [none]
//   00a76e98  FUN_00a76e98  [none]
//   00a76f2c  FUN_00a76f2c  [none]
//   00a76ff0  FUN_00a76ff0  [none]
//   00a77018  FUN_00a77018  [none]
//   00a7702c  FUN_00a7702c  [none]
//   00a77164  FUN_00a77164  [none]
//   00a77234  FUN_00a77234  [none]
//   00a772d8  FUN_00a772d8  [none]
//   00a773ec  FUN_00a773ec  [none]
//   00a7747c  FUN_00a7747c  [none]
//   00a77828  FUN_00a77828  [none]
//   00a77aac  FUN_00a77aac  [none]
//   00a77bec  FUN_00a77bec  [none]
//   00a77e78  FUN_00a77e78  [none]
//   00a77fb8  FUN_00a77fb8  [none]
//   00a780f8  FUN_00a780f8  [none]
//   00a78238  FUN_00a78238  [none]
//   00a78378  FUN_00a78378  [none]
//   00a78504  FUN_00a78504  [none]
//   00a78600  FUN_00a78600  [none]
//   00a78620  FUN_00a78620  [none]
//   00a78854  FUN_00a78854  [none]
//   00a78a88  FUN_00a78a88  [none]
//   00a78cbc  FUN_00a78cbc  [none]
//   00a78ef0  FUN_00a78ef0  [none]
//   00a79124  FUN_00a79124  [none]
//   00a79358  FUN_00a79358  [none]
//   00a7958c  FUN_00a7958c  [none]
//   00a797c0  FUN_00a797c0  [none]
//   00a799f4  FUN_00a799f4  [none]
//   00a79c28  FUN_00a79c28  [none]
//   00a79e5c  FUN_00a79e5c  [none]
//   00a7a090  FUN_00a7a090  [none]
//   00a7a0ec  FUN_00a7a0ec  [none]
//   00a7a158  FUN_00a7a158  [none]
//   00a7a1c4  FUN_00a7a1c4  [none]
//   00a7a4ec  FUN_00a7a4ec  [none]
//   00a7a5d4  FUN_00a7a5d4  [none]

// ==== 00a71730  FUN_00a71730  size=444

void FUN_00a71730(undefined8 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  long lVar10;
  float *pfVar11;
  undefined8 *puVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  float fVar19;
  
  uVar1 = *(ulong *)param_1[3];
  uVar2 = ((ulong *)param_1[3])[1];
  uVar4 = uVar2;
  if (((uVar1 & 3) == 0) && (uVar4 = (ulong)-((uint)uVar1 >> 2) & 3, (long)uVar2 <= (long)uVar4)) {
    uVar4 = uVar2;
  }
  uVar5 = uVar2 - uVar4;
  uVar1 = uVar5 + 3;
  if (-1 < (long)uVar5) {
    uVar1 = uVar5;
  }
  if (0 < (long)uVar4) {
    uVar6 = 0;
    lVar8 = 6;
    do {
      plVar3 = (long *)param_1[1];
      lVar10 = plVar3[9];
      if (lVar10 == 0) {
        fVar13 = 0.0;
      }
      else {
        pfVar11 = (float *)plVar3[7];
        fVar13 = *(float *)(*plVar3 + uVar6 * 4) * *pfVar11;
        if (1 < lVar10) {
          lVar10 = lVar10 + -1;
          pfVar9 = (float *)(*plVar3 + lVar8 * 4);
          do {
            pfVar11 = pfVar11 + 6;
            lVar10 = lVar10 + -1;
            fVar13 = *pfVar9 + *pfVar11 * fVar13;
            pfVar9 = pfVar9 + 6;
          } while (lVar10 != 0);
        }
      }
      lVar10 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 1;
      *(float *)(*(long *)*param_1 + lVar10) = *(float *)(*(long *)*param_1 + lVar10) - fVar13;
    } while (uVar6 != uVar4);
  }
  uVar6 = (uVar1 & 0xfffffffffffffffc) + uVar4;
  uVar7 = uVar4;
  if (3 < (long)uVar5) {
    do {
      lVar8 = param_1[1];
      lVar10 = *(long *)(lVar8 + 0x90);
      if (lVar10 < 1) {
        fVar13 = 0.0;
        fVar14 = 0.0;
        fVar15 = 0.0;
        fVar16 = 0.0;
      }
      else {
        fVar13 = 0.0;
        fVar14 = 0.0;
        fVar15 = 0.0;
        fVar16 = 0.0;
        pfVar11 = *(float **)(lVar8 + 0x80);
        puVar12 = (undefined8 *)(*(long *)(lVar8 + 0x70) + uVar7 * 4);
        do {
          fVar19 = *pfVar11;
          lVar10 = lVar10 + -1;
          fVar13 = fVar13 + (float)*puVar12 * fVar19;
          fVar14 = fVar14 + (float)((ulong)*puVar12 >> 0x20) * fVar19;
          fVar15 = fVar15 + (float)puVar12[1] * fVar19;
          fVar16 = fVar16 + (float)((ulong)puVar12[1] >> 0x20) * fVar19;
          pfVar11 = pfVar11 + 6;
          puVar12 = puVar12 + 3;
        } while (lVar10 != 0);
      }
      puVar12 = (undefined8 *)(*(long *)*param_1 + uVar7 * 4);
      uVar18 = puVar12[1];
      uVar17 = *puVar12;
      uVar5 = uVar7 + 4;
      puVar12 = (undefined8 *)(*(long *)*param_1 + uVar7 * 4);
      puVar12[1] = CONCAT44((float)((ulong)uVar18 >> 0x20) - fVar16,(float)uVar18 - fVar15);
      *puVar12 = CONCAT44((float)((ulong)uVar17 >> 0x20) - fVar14,(float)uVar17 - fVar13);
      uVar7 = uVar5;
    } while ((long)uVar5 < (long)uVar6);
  }
  if ((long)uVar6 < (long)uVar2) {
    lVar8 = uVar4 + (uVar1 & 0xfffffffffffffffc) + 6;
    do {
      plVar3 = (long *)param_1[1];
      lVar10 = plVar3[9];
      if (lVar10 == 0) {
        fVar13 = 0.0;
      }
      else {
        pfVar11 = (float *)plVar3[7];
        fVar13 = *(float *)(*plVar3 + uVar6 * 4) * *pfVar11;
        if (1 < lVar10) {
          lVar10 = lVar10 + -1;
          pfVar9 = (float *)(*plVar3 + lVar8 * 4);
          do {
            pfVar11 = pfVar11 + 6;
            lVar10 = lVar10 + -1;
            fVar13 = *pfVar9 + *pfVar11 * fVar13;
            pfVar9 = pfVar9 + 6;
          } while (lVar10 != 0);
        }
      }
      lVar10 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 1;
      *(float *)(*(long *)*param_1 + lVar10) = *(float *)(*(long *)*param_1 + lVar10) - fVar13;
    } while (uVar6 != uVar2);
  }
  return;
}


// ==== 00a718ec  FUN_00a718ec  size=44

void FUN_00a718ec(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_0193e898;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 00a71918  FUN_00a71918  size=24

void FUN_00a71918(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_0193e898;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 00a71930  FUN_00a71930  size=216

void FUN_00a71930(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  undefined8 local_38;
  int local_28;
  int iStack_24;
  
  local_38 = *param_2;
  *param_2 = 0xffffffffffffffff;
  lVar3 = *(long *)(param_1 + 8);
  iVar2 = (**(code **)(*(long *)(lVar3 + 0x2b0) + 0x38))(lVar3 + 0x2b0,&local_38);
  puVar1 = PTR_DAT_0199a7d8;
  piVar4 = (int *)(*(long *)(lVar3 + 0x360) + (long)iVar2 * 0xc0 + 0x9c);
  if (((*PTR_DAT_0199a7f0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_0199a7f0), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199a7f0);
  }
  while( true ) {
    local_28 = *piVar4;
    iStack_24 = piVar4[1];
    if ((local_28 == *(int *)puVar1) && (iStack_24 == *(int *)(puVar1 + 4))) break;
    FUN_00a6fd30(*(undefined8 *)(param_1 + 8),&local_28,*(undefined8 *)(param_1 + 0x10));
    piVar4 = (int *)(*(long *)(lVar3 + 0x238) + (long)*piVar4 * 8);
  }
  return;
}


// ==== 00a71a08  FUN_00a71a08  size=72

long FUN_00a71a08(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN10perception6mapper14energy_compute34computeReprojectionErrorsInSubtreeERKNS0_7VegaMapENS_19VersionedHandleImplINS0_12GraphNodeSoAELb1EEERNSt6__ndk16vectorIfNS8_9allocatorIfEEEEE3$_7"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN10perception6mapper14energy_compute34computeReprojectionErrorsInSubtreeERKNS0_7VegaMapENS_19VersionedHandleImplINS0_12GraphNodeSoAELb1EEERNSt6__ndk16vectorIfNS8_9allocatorIfEEEEE3$_7"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a71a50  FUN_00a71a50  size=12

undefined ** FUN_00a71a50(void)

{
  return &PTR_PTR_0193e8f8;
}


// ==== 00a71a9c  FUN_00a71a9c  size=336

void FUN_00a71a9c(long *param_1)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long *local_40;
  undefined1 local_38 [8];
  undefined1 local_28 [8];
  
  *param_1 = (long)(PTR_DAT_0199bd90 + 0x10);
  local_28[0] = 1;
  FUN_014cc034(param_1 + 1,local_28);
  local_38[0] = 1;
                    /* try { // try from 00a71ae0 to 00a71aeb has its CatchHandler @ 00a71bf4 */
  FUN_014cc034(param_1 + 10,local_38);
  param_1[0x13] = 0;
                    /* try { // try from 00a71af0 to 00a71af7 has its CatchHandler @ 00a71bec */
  plVar3 = (long *)FUN_014cb27c(0x38);
  FUN_014cb7c4();
  local_40 = plVar3;
  if ((long *)*plVar3 == plVar3) {
    uVar1 = plVar3[6] & 0xfffffffffffffffc;
    if (((uVar1 == 0) || (*(char *)(uVar1 + 0x1c) != '\0')) ||
       (1 < (uint)*(undefined8 *)(uVar1 + 0x18))) {
      FUN_014cb9a0(plVar3);
    }
  }
  else {
                    /* try { // try from 00a71b10 to 00a71baf has its CatchHandler @ 00a71bfc */
    FUN_014cba74(plVar3);
  }
  lVar2 = local_40[3];
  if ((ulong)(local_40[2] - lVar2) < 0x40) {
    lVar4 = local_40[4];
  }
  else {
    lVar4 = local_40[4];
    if (0x1fe < (ulong)((lVar2 + local_40[5]) - (local_40[2] + lVar4)) >> 6) goto LAB_00a71b9c;
  }
  if ((lVar4 == 0) && (0x7fff < (ulong)local_40[5])) {
    local_40[2] = lVar2 + 0x40;
  }
  else {
    FUN_014cbd20(local_40,0x40,0x7fc0);
  }
LAB_00a71b9c:
  FUN_014cc1f0(param_1 + 1,&local_40,0,0);
  plVar3 = local_40;
  local_40 = (long *)0x0;
  if (plVar3 != (long *)0x0) {
    FUN_014cb7d8(plVar3);
    FUN_014cb2e8(plVar3);
  }
  return;
}


// ==== 00a71c34  FUN_00a71c34  size=44

void FUN_00a71c34(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199bd90 + 0x10);
  FUN_014cc064(param_1 + 10);
  FUN_014cc064(param_1 + 1);
  return;
}


// ==== 00a71c60  FUN_00a71c60  size=464

void FUN_00a71c60(undefined8 *param_1,long param_2,long *param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_3[1] != *param_3) {
    lVar5 = 0;
    lVar6 = 0;
    uVar7 = 0;
    do {
      FUN_00a78620(*param_4 + lVar5,param_2 + 8,0);
      local_80 = 0x10;
      uStack_70 = ((undefined8 *)(*param_3 + lVar6))[1];
      local_78 = *(undefined8 *)(*param_3 + lVar6);
      FUN_00a73490(param_2,1,&local_80);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x10;
      lVar5 = lVar5 + 0xf0;
    } while (uVar7 < (ulong)(param_3[1] - *param_3 >> 4));
  }
  puVar3 = (undefined8 *)FUN_0068b3fc(0x88);
  puVar4 = puVar3 + 3;
  puVar3[4] = 0;
  *puVar4 = 0;
  puVar3[2] = 0;
  puVar3[1] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[8] = 0;
  puVar3[7] = 0;
  puVar3[10] = 0;
  puVar3[9] = 0;
  puVar3[0xc] = 0;
  puVar3[0xb] = 0;
  *(undefined8 *)((long)puVar3 + 0x6c) = 0;
  *(undefined8 *)((long)puVar3 + 100) = 0;
  *puVar3 = &PTR_FUN_0193eaa0;
  local_88 = puVar3;
                    /* try { // try from 00a71d50 to 00a71db7 has its CatchHandler @ 00a71e50 */
  FUN_01910b30(puVar4);
  if ((*(byte *)(puVar3 + 0xe) & 1) == 0) {
    lVar6 = puVar3[2];
    local_80 = 0;
    FUN_018f5594(&local_80);
    if (lVar6 == 0) {
      puVar3[0xf] = 0xffffffffffffffff;
      *(undefined4 *)(puVar3 + 0x10) = 0;
      *(uint *)(puVar3 + 0xe) = *(uint *)(puVar3 + 0xe) | 5;
      FUN_018f547c(puVar3 + 8);
      FUN_01910b6c(puVar4);
      puVar3 = local_88;
      if (local_88 == (undefined8 *)0x0) {
                    /* try { // try from 00a71e1c to 00a71e23 has its CatchHandler @ 00a71e50 */
                    /* WARNING: Subroutine does not return */
        FUN_006c4d64(3);
      }
      *param_1 = local_88;
      puVar4 = local_88 + 3;
      FUN_01910b30(puVar4);
      uVar1 = *(uint *)(puVar3 + 0xe);
      if ((uVar1 >> 1 & 1) == 0) {
        FUN_0192a820(1,puVar3 + 1);
        *(uint *)(puVar3 + 0xe) = uVar1 | 2;
        FUN_01910b6c(puVar4);
        FUN_00a7702c(&local_88);
        if (*(long *)(lVar2 + 0x28) == local_68) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
                    /* try { // try from 00a71e24 to 00a71e2b has its CatchHandler @ 00a71e30 */
                    /* WARNING: Subroutine does not return */
      FUN_006c4d64(1);
    }
  }
                    /* try { // try from 00a71e14 to 00a71e1b has its CatchHandler @ 00a71e40 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00a71e64  FUN_00a71e64  size=464

void FUN_00a71e64(undefined8 *param_1,long param_2,long *param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_3[1] != *param_3) {
    lVar5 = 0;
    lVar6 = 0;
    uVar7 = 0;
    do {
      FUN_00a78854(*param_4 + lVar5,param_2 + 8,0);
      local_80 = 0x10;
      uStack_70 = ((undefined8 *)(*param_3 + lVar6))[1];
      local_78 = *(undefined8 *)(*param_3 + lVar6);
      FUN_00a73490(param_2,0xd,&local_80);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x10;
      lVar5 = lVar5 + 0x70;
    } while (uVar7 < (ulong)(param_3[1] - *param_3 >> 4));
  }
  puVar3 = (undefined8 *)FUN_0068b3fc(0x88);
  puVar4 = puVar3 + 3;
  puVar3[4] = 0;
  *puVar4 = 0;
  puVar3[2] = 0;
  puVar3[1] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[8] = 0;
  puVar3[7] = 0;
  puVar3[10] = 0;
  puVar3[9] = 0;
  puVar3[0xc] = 0;
  puVar3[0xb] = 0;
  *(undefined8 *)((long)puVar3 + 0x6c) = 0;
  *(undefined8 *)((long)puVar3 + 100) = 0;
  *puVar3 = &PTR_FUN_0193eaa0;
  local_88 = puVar3;
                    /* try { // try from 00a71f54 to 00a71fbb has its CatchHandler @ 00a72054 */
  FUN_01910b30(puVar4);
  if ((*(byte *)(puVar3 + 0xe) & 1) == 0) {
    lVar6 = puVar3[2];
    local_80 = 0;
    FUN_018f5594(&local_80);
    if (lVar6 == 0) {
      puVar3[0xf] = 0xffffffffffffffff;
      *(undefined4 *)(puVar3 + 0x10) = 0;
      *(uint *)(puVar3 + 0xe) = *(uint *)(puVar3 + 0xe) | 5;
      FUN_018f547c(puVar3 + 8);
      FUN_01910b6c(puVar4);
      puVar3 = local_88;
      if (local_88 == (undefined8 *)0x0) {
                    /* try { // try from 00a72020 to 00a72027 has its CatchHandler @ 00a72054 */
                    /* WARNING: Subroutine does not return */
        FUN_006c4d64(3);
      }
      *param_1 = local_88;
      puVar4 = local_88 + 3;
      FUN_01910b30(puVar4);
      uVar1 = *(uint *)(puVar3 + 0xe);
      if ((uVar1 >> 1 & 1) == 0) {
        FUN_0192a820(1,puVar3 + 1);
        *(uint *)(puVar3 + 0xe) = uVar1 | 2;
        FUN_01910b6c(puVar4);
        FUN_00a7702c(&local_88);
        if (*(long *)(lVar2 + 0x28) == local_68) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
                    /* try { // try from 00a72028 to 00a7202f has its CatchHandler @ 00a72034 */
                    /* WARNING: Subroutine does not return */
      FUN_006c4d64(1);
    }
  }
                    /* try { // try from 00a72018 to 00a7201f has its CatchHandler @ 00a72044 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00a72068  FUN_00a72068  size=464

void FUN_00a72068(undefined8 *param_1,long param_2,long *param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_3[1] != *param_3) {
    lVar5 = 0;
    lVar6 = 0;
    uVar7 = 0;
    do {
      FUN_00a78a88(*param_4 + lVar5,param_2 + 8,0);
      local_80 = 0x10;
      uStack_70 = ((undefined8 *)(*param_3 + lVar6))[1];
      local_78 = *(undefined8 *)(*param_3 + lVar6);
      FUN_00a73490(param_2,2,&local_80);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x10;
      lVar5 = lVar5 + 0x80;
    } while (uVar7 < (ulong)(param_3[1] - *param_3 >> 4));
  }
  puVar3 = (undefined8 *)FUN_0068b3fc(0x88);
  puVar4 = puVar3 + 3;
  puVar3[4] = 0;
  *puVar4 = 0;
  puVar3[2] = 0;
  puVar3[1] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[8] = 0;
  puVar3[7] = 0;
  puVar3[10] = 0;
  puVar3[9] = 0;
  puVar3[0xc] = 0;
  puVar3[0xb] = 0;
  *(undefined8 *)((long)puVar3 + 0x6c) = 0;
  *(undefined8 *)((long)puVar3 + 100) = 0;
  *puVar3 = &PTR_FUN_0193eaa0;
  local_88 = puVar3;
                    /* try { // try from 00a72158 to 00a721bf has its CatchHandler @ 00a72258 */
  FUN_01910b30(puVar4);
  if ((*(byte *)(puVar3 + 0xe) & 1) == 0) {
    lVar6 = puVar3[2];
    local_80 = 0;
    FUN_018f5594(&local_80);
    if (lVar6 == 0) {
      puVar3[0xf] = 0xffffffffffffffff;
      *(undefined4 *)(puVar3 + 0x10) = 0;
      *(uint *)(puVar3 + 0xe) = *(uint *)(puVar3 + 0xe) | 5;
      FUN_018f547c(puVar3 + 8);
      FUN_01910b6c(puVar4);
      puVar3 = local_88;
      if (local_88 == (undefined8 *)0x0) {
                    /* try { // try from 00a72224 to 00a7222b has its CatchHandler @ 00a72258 */
                    /* WARNING: Subroutine does not return */
        FUN_006c4d64(3);
      }
      *param_1 = local_88;
      puVar4 = local_88 + 3;
      FUN_01910b30(puVar4);
      uVar1 = *(uint *)(puVar3 + 0xe);
      if ((uVar1 >> 1 & 1) == 0) {
        FUN_0192a820(1,puVar3 + 1);
        *(uint *)(puVar3 + 0xe) = uVar1 | 2;
        FUN_01910b6c(puVar4);
        FUN_00a7702c(&local_88);
        if (*(long *)(lVar2 + 0x28) == local_68) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
                    /* try { // try from 00a7222c to 00a72233 has its CatchHandler @ 00a72238 */
                    /* WARNING: Subroutine does not return */
      FUN_006c4d64(1);
    }
  }
                    /* try { // try from 00a7221c to 00a72223 has its CatchHandler @ 00a72248 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00a7226c  FUN_00a7226c  size=464

void FUN_00a7226c(undefined8 *param_1,long param_2,long *param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_3[1] != *param_3) {
    lVar5 = 0;
    lVar6 = 0;
    uVar7 = 0;
    do {
      FUN_00a78cbc(*param_4 + lVar5,param_2 + 8,0);
      local_80 = 0x10;
      uStack_70 = ((undefined8 *)(*param_3 + lVar6))[1];
      local_78 = *(undefined8 *)(*param_3 + lVar6);
      FUN_00a73490(param_2,3,&local_80);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x10;
      lVar5 = lVar5 + 0x50;
    } while (uVar7 < (ulong)(param_3[1] - *param_3 >> 4));
  }
  puVar3 = (undefined8 *)FUN_0068b3fc(0x88);
  puVar4 = puVar3 + 3;
  puVar3[4] = 0;
  *puVar4 = 0;
  puVar3[2] = 0;
  puVar3[1] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[8] = 0;
  puVar3[7] = 0;
  puVar3[10] = 0;
  puVar3[9] = 0;
  puVar3[0xc] = 0;
  puVar3[0xb] = 0;
  *(undefined8 *)((long)puVar3 + 0x6c) = 0;
  *(undefined8 *)((long)puVar3 + 100) = 0;
  *puVar3 = &PTR_FUN_0193eaa0;
  local_88 = puVar3;
                    /* try { // try from 00a7235c to 00a723c3 has its CatchHandler @ 00a7245c */
  FUN_01910b30(puVar4);
  if ((*(byte *)(puVar3 + 0xe) & 1) == 0) {
    lVar6 = puVar3[2];
    local_80 = 0;
    FUN_018f5594(&local_80);
    if (lVar6 == 0) {
      puVar3[0xf] = 0xffffffffffffffff;
      *(undefined4 *)(puVar3 + 0x10) = 0;
      *(uint *)(puVar3 + 0xe) = *(uint *)(puVar3 + 0xe) | 5;
      FUN_018f547c(puVar3 + 8);
      FUN_01910b6c(puVar4);
      puVar3 = local_88;
      if (local_88 == (undefined8 *)0x0) {
                    /* try { // try from 00a72428 to 00a7242f has its CatchHandler @ 00a7245c */
                    /* WARNING: Subroutine does not return */
        FUN_006c4d64(3);
      }
      *param_1 = local_88;
      puVar4 = local_88 + 3;
      FUN_01910b30(puVar4);
      uVar1 = *(uint *)(puVar3 + 0xe);
      if ((uVar1 >> 1 & 1) == 0) {
        FUN_0192a820(1,puVar3 + 1);
        *(uint *)(puVar3 + 0xe) = uVar1 | 2;
        FUN_01910b6c(puVar4);
        FUN_00a7702c(&local_88);
        if (*(long *)(lVar2 + 0x28) == local_68) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
                    /* try { // try from 00a72430 to 00a72437 has its CatchHandler @ 00a7243c */
                    /* WARNING: Subroutine does not return */
      FUN_006c4d64(1);
    }
  }
                    /* try { // try from 00a72420 to 00a72427 has its CatchHandler @ 00a7244c */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00a72470  FUN_00a72470  size=464

void FUN_00a72470(undefined8 *param_1,long param_2,long *param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_3[1] != *param_3) {
    lVar5 = 0;
    lVar6 = 0;
    uVar7 = 0;
    do {
      FUN_00a78ef0(*param_4 + lVar5,param_2 + 8,0);
      local_80 = 0x10;
      uStack_70 = ((undefined8 *)(*param_3 + lVar6))[1];
      local_78 = *(undefined8 *)(*param_3 + lVar6);
      FUN_00a73490(param_2,9,&local_80);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x10;
      lVar5 = lVar5 + 0x20;
    } while (uVar7 < (ulong)(param_3[1] - *param_3 >> 4));
  }
  puVar3 = (undefined8 *)FUN_0068b3fc(0x88);
  puVar4 = puVar3 + 3;
  puVar3[4] = 0;
  *puVar4 = 0;
  puVar3[2] = 0;
  puVar3[1] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[8] = 0;
  puVar3[7] = 0;
  puVar3[10] = 0;
  puVar3[9] = 0;
  puVar3[0xc] = 0;
  puVar3[0xb] = 0;
  *(undefined8 *)((long)puVar3 + 0x6c) = 0;
  *(undefined8 *)((long)puVar3 + 100) = 0;
  *puVar3 = &PTR_FUN_0193eaa0;
  local_88 = puVar3;
                    /* try { // try from 00a72560 to 00a725c7 has its CatchHandler @ 00a72660 */
  FUN_01910b30(puVar4);
  if ((*(byte *)(puVar3 + 0xe) & 1) == 0) {
    lVar6 = puVar3[2];
    local_80 = 0;
    FUN_018f5594(&local_80);
    if (lVar6 == 0) {
      puVar3[0xf] = 0xffffffffffffffff;
      *(undefined4 *)(puVar3 + 0x10) = 0;
      *(uint *)(puVar3 + 0xe) = *(uint *)(puVar3 + 0xe) | 5;
      FUN_018f547c(puVar3 + 8);
      FUN_01910b6c(puVar4);
      puVar3 = local_88;
      if (local_88 == (undefined8 *)0x0) {
                    /* try { // try from 00a7262c to 00a72633 has its CatchHandler @ 00a72660 */
                    /* WARNING: Subroutine does not return */
        FUN_006c4d64(3);
      }
      *param_1 = local_88;
      puVar4 = local_88 + 3;
      FUN_01910b30(puVar4);
      uVar1 = *(uint *)(puVar3 + 0xe);
      if ((uVar1 >> 1 & 1) == 0) {
        FUN_0192a820(1,puVar3 + 1);
        *(uint *)(puVar3 + 0xe) = uVar1 | 2;
        FUN_01910b6c(puVar4);
        FUN_00a7702c(&local_88);
        if (*(long *)(lVar2 + 0x28) == local_68) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
                    /* try { // try from 00a72634 to 00a7263b has its CatchHandler @ 00a72640 */
                    /* WARNING: Subroutine does not return */
      FUN_006c4d64(1);
    }
  }
                    /* try { // try from 00a72624 to 00a7262b has its CatchHandler @ 00a72650 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00a72674  FUN_00a72674  size=464

void FUN_00a72674(undefined8 *param_1,long param_2,long *param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_3[1] != *param_3) {
    lVar5 = 0;
    lVar6 = 0;
    uVar7 = 0;
    do {
      FUN_00a79124(*param_4 + lVar5,param_2 + 8,0);
      local_80 = 0x10;
      uStack_70 = ((undefined8 *)(*param_3 + lVar6))[1];
      local_78 = *(undefined8 *)(*param_3 + lVar6);
      FUN_00a73490(param_2,10,&local_80);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x10;
      lVar5 = lVar5 + 0x28;
    } while (uVar7 < (ulong)(param_3[1] - *param_3 >> 4));
  }
  puVar3 = (undefined8 *)FUN_0068b3fc(0x88);
  puVar4 = puVar3 + 3;
  puVar3[4] = 0;
  *puVar4 = 0;
  puVar3[2] = 0;
  puVar3[1] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[8] = 0;
  puVar3[7] = 0;
  puVar3[10] = 0;
  puVar3[9] = 0;
  puVar3[0xc] = 0;
  puVar3[0xb] = 0;
  *(undefined8 *)((long)puVar3 + 0x6c) = 0;
  *(undefined8 *)((long)puVar3 + 100) = 0;
  *puVar3 = &PTR_FUN_0193eaa0;
  local_88 = puVar3;
                    /* try { // try from 00a72764 to 00a727cb has its CatchHandler @ 00a72864 */
  FUN_01910b30(puVar4);
  if ((*(byte *)(puVar3 + 0xe) & 1) == 0) {
    lVar6 = puVar3[2];
    local_80 = 0;
    FUN_018f5594(&local_80);
    if (lVar6 == 0) {
      puVar3[0xf] = 0xffffffffffffffff;
      *(undefined4 *)(puVar3 + 0x10) = 0;
      *(uint *)(puVar3 + 0xe) = *(uint *)(puVar3 + 0xe) | 5;
      FUN_018f547c(puVar3 + 8);
      FUN_01910b6c(puVar4);
      puVar3 = local_88;
      if (local_88 == (undefined8 *)0x0) {
                    /* try { // try from 00a72830 to 00a72837 has its CatchHandler @ 00a72864 */
                    /* WARNING: Subroutine does not return */
        FUN_006c4d64(3);
      }
      *param_1 = local_88;
      puVar4 = local_88 + 3;
      FUN_01910b30(puVar4);
      uVar1 = *(uint *)(puVar3 + 0xe);
      if ((uVar1 >> 1 & 1) == 0) {
        FUN_0192a820(1,puVar3 + 1);
        *(uint *)(puVar3 + 0xe) = uVar1 | 2;
        FUN_01910b6c(puVar4);
        FUN_00a7702c(&local_88);
        if (*(long *)(lVar2 + 0x28) == local_68) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
                    /* try { // try from 00a72838 to 00a7283f has its CatchHandler @ 00a72844 */
                    /* WARNING: Subroutine does not return */
      FUN_006c4d64(1);
    }
  }
                    /* try { // try from 00a72828 to 00a7282f has its CatchHandler @ 00a72854 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00a72878  FUN_00a72878  size=464

void FUN_00a72878(undefined8 *param_1,long param_2,long *param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_3[1] != *param_3) {
    lVar5 = 0;
    lVar6 = 0;
    uVar7 = 0;
    do {
      FUN_00a79358(*param_4 + lVar5,param_2 + 8,0);
      local_80 = 0x10;
      uStack_70 = ((undefined8 *)(*param_3 + lVar6))[1];
      local_78 = *(undefined8 *)(*param_3 + lVar6);
      FUN_00a73490(param_2,4,&local_80);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x10;
      lVar5 = lVar5 + 0x50;
    } while (uVar7 < (ulong)(param_3[1] - *param_3 >> 4));
  }
  puVar3 = (undefined8 *)FUN_0068b3fc(0x88);
  puVar4 = puVar3 + 3;
  puVar3[4] = 0;
  *puVar4 = 0;
  puVar3[2] = 0;
  puVar3[1] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[8] = 0;
  puVar3[7] = 0;
  puVar3[10] = 0;
  puVar3[9] = 0;
  puVar3[0xc] = 0;
  puVar3[0xb] = 0;
  *(undefined8 *)((long)puVar3 + 0x6c) = 0;
  *(undefined8 *)((long)puVar3 + 100) = 0;
  *puVar3 = &PTR_FUN_0193eaa0;
  local_88 = puVar3;
                    /* try { // try from 00a72968 to 00a729cf has its CatchHandler @ 00a72a68 */
  FUN_01910b30(puVar4);
  if ((*(byte *)(puVar3 + 0xe) & 1) == 0) {
    lVar6 = puVar3[2];
    local_80 = 0;
    FUN_018f5594(&local_80);
    if (lVar6 == 0) {
      puVar3[0xf] = 0xffffffffffffffff;
      *(undefined4 *)(puVar3 + 0x10) = 0;
      *(uint *)(puVar3 + 0xe) = *(uint *)(puVar3 + 0xe) | 5;
      FUN_018f547c(puVar3 + 8);
      FUN_01910b6c(puVar4);
      puVar3 = local_88;
      if (local_88 == (undefined8 *)0x0) {
                    /* try { // try from 00a72a34 to 00a72a3b has its CatchHandler @ 00a72a68 */
                    /* WARNING: Subroutine does not return */
        FUN_006c4d64(3);
      }
      *param_1 = local_88;
      puVar4 = local_88 + 3;
      FUN_01910b30(puVar4);
      uVar1 = *(uint *)(puVar3 + 0xe);
      if ((uVar1 >> 1 & 1) == 0) {
        FUN_0192a820(1,puVar3 + 1);
        *(uint *)(puVar3 + 0xe) = uVar1 | 2;
        FUN_01910b6c(puVar4);
        FUN_00a7702c(&local_88);
        if (*(long *)(lVar2 + 0x28) == local_68) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
                    /* try { // try from 00a72a3c to 00a72a43 has its CatchHandler @ 00a72a48 */
                    /* WARNING: Subroutine does not return */
      FUN_006c4d64(1);
    }
  }
                    /* try { // try from 00a72a2c to 00a72a33 has its CatchHandler @ 00a72a58 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00a72a7c  FUN_00a72a7c  size=464

void FUN_00a72a7c(undefined8 *param_1,long param_2,long *param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_3[1] != *param_3) {
    lVar5 = 0;
    lVar6 = 0;
    uVar7 = 0;
    do {
      FUN_00a7958c(*param_4 + lVar5,param_2 + 8,0);
      local_80 = 0x10;
      uStack_70 = ((undefined8 *)(*param_3 + lVar6))[1];
      local_78 = *(undefined8 *)(*param_3 + lVar6);
      FUN_00a73490(param_2,0xc,&local_80);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x10;
      lVar5 = lVar5 + 0x20;
    } while (uVar7 < (ulong)(param_3[1] - *param_3 >> 4));
  }
  puVar3 = (undefined8 *)FUN_0068b3fc(0x88);
  puVar4 = puVar3 + 3;
  puVar3[4] = 0;
  *puVar4 = 0;
  puVar3[2] = 0;
  puVar3[1] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[8] = 0;
  puVar3[7] = 0;
  puVar3[10] = 0;
  puVar3[9] = 0;
  puVar3[0xc] = 0;
  puVar3[0xb] = 0;
  *(undefined8 *)((long)puVar3 + 0x6c) = 0;
  *(undefined8 *)((long)puVar3 + 100) = 0;
  *puVar3 = &PTR_FUN_0193eaa0;
  local_88 = puVar3;
                    /* try { // try from 00a72b6c to 00a72bd3 has its CatchHandler @ 00a72c6c */
  FUN_01910b30(puVar4);
  if ((*(byte *)(puVar3 + 0xe) & 1) == 0) {
    lVar6 = puVar3[2];
    local_80 = 0;
    FUN_018f5594(&local_80);
    if (lVar6 == 0) {
      puVar3[0xf] = 0xffffffffffffffff;
      *(undefined4 *)(puVar3 + 0x10) = 0;
      *(uint *)(puVar3 + 0xe) = *(uint *)(puVar3 + 0xe) | 5;
      FUN_018f547c(puVar3 + 8);
      FUN_01910b6c(puVar4);
      puVar3 = local_88;
      if (local_88 == (undefined8 *)0x0) {
                    /* try { // try from 00a72c38 to 00a72c3f has its CatchHandler @ 00a72c6c */
                    /* WARNING: Subroutine does not return */
        FUN_006c4d64(3);
      }
      *param_1 = local_88;
      puVar4 = local_88 + 3;
      FUN_01910b30(puVar4);
      uVar1 = *(uint *)(puVar3 + 0xe);
      if ((uVar1 >> 1 & 1) == 0) {
        FUN_0192a820(1,puVar3 + 1);
        *(uint *)(puVar3 + 0xe) = uVar1 | 2;
        FUN_01910b6c(puVar4);
        FUN_00a7702c(&local_88);
        if (*(long *)(lVar2 + 0x28) == local_68) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
                    /* try { // try from 00a72c40 to 00a72c47 has its CatchHandler @ 00a72c4c */
                    /* WARNING: Subroutine does not return */
      FUN_006c4d64(1);
    }
  }
                    /* try { // try from 00a72c30 to 00a72c37 has its CatchHandler @ 00a72c5c */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00a72c80  FUN_00a72c80  size=464

void FUN_00a72c80(undefined8 *param_1,long param_2,long *param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_3[1] != *param_3) {
    lVar5 = 0;
    lVar6 = 0;
    uVar7 = 0;
    do {
      FUN_00a797c0(*param_4 + lVar5,param_2 + 8,0);
      local_80 = 0x10;
      uStack_70 = ((undefined8 *)(*param_3 + lVar6))[1];
      local_78 = *(undefined8 *)(*param_3 + lVar6);
      FUN_00a73490(param_2,0xb,&local_80);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x10;
      lVar5 = lVar5 + 0x38;
    } while (uVar7 < (ulong)(param_3[1] - *param_3 >> 4));
  }
  puVar3 = (undefined8 *)FUN_0068b3fc(0x88);
  puVar4 = puVar3 + 3;
  puVar3[4] = 0;
  *puVar4 = 0;
  puVar3[2] = 0;
  puVar3[1] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[8] = 0;
  puVar3[7] = 0;
  puVar3[10] = 0;
  puVar3[9] = 0;
  puVar3[0xc] = 0;
  puVar3[0xb] = 0;
  *(undefined8 *)((long)puVar3 + 0x6c) = 0;
  *(undefined8 *)((long)puVar3 + 100) = 0;
  *puVar3 = &PTR_FUN_0193eaa0;
  local_88 = puVar3;
                    /* try { // try from 00a72d70 to 00a72dd7 has its CatchHandler @ 00a72e70 */
  FUN_01910b30(puVar4);
  if ((*(byte *)(puVar3 + 0xe) & 1) == 0) {
    lVar6 = puVar3[2];
    local_80 = 0;
    FUN_018f5594(&local_80);
    if (lVar6 == 0) {
      puVar3[0xf] = 0xffffffffffffffff;
      *(undefined4 *)(puVar3 + 0x10) = 0;
      *(uint *)(puVar3 + 0xe) = *(uint *)(puVar3 + 0xe) | 5;
      FUN_018f547c(puVar3 + 8);
      FUN_01910b6c(puVar4);
      puVar3 = local_88;
      if (local_88 == (undefined8 *)0x0) {
                    /* try { // try from 00a72e3c to 00a72e43 has its CatchHandler @ 00a72e70 */
                    /* WARNING: Subroutine does not return */
        FUN_006c4d64(3);
      }
      *param_1 = local_88;
      puVar4 = local_88 + 3;
      FUN_01910b30(puVar4);
      uVar1 = *(uint *)(puVar3 + 0xe);
      if ((uVar1 >> 1 & 1) == 0) {
        FUN_0192a820(1,puVar3 + 1);
        *(uint *)(puVar3 + 0xe) = uVar1 | 2;
        FUN_01910b6c(puVar4);
        FUN_00a7702c(&local_88);
        if (*(long *)(lVar2 + 0x28) == local_68) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
                    /* try { // try from 00a72e44 to 00a72e4b has its CatchHandler @ 00a72e50 */
                    /* WARNING: Subroutine does not return */
      FUN_006c4d64(1);
    }
  }
                    /* try { // try from 00a72e34 to 00a72e3b has its CatchHandler @ 00a72e60 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00a72e84  FUN_00a72e84  size=464

void FUN_00a72e84(undefined8 *param_1,long param_2,long *param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_3[1] != *param_3) {
    lVar5 = 0;
    lVar6 = 0;
    uVar7 = 0;
    do {
      FUN_00a799f4(*param_4 + lVar5,param_2 + 8,0);
      local_80 = 0x10;
      uStack_70 = ((undefined8 *)(*param_3 + lVar6))[1];
      local_78 = *(undefined8 *)(*param_3 + lVar6);
      FUN_00a73490(param_2,6,&local_80);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x10;
      lVar5 = lVar5 + 0x20;
    } while (uVar7 < (ulong)(param_3[1] - *param_3 >> 4));
  }
  puVar3 = (undefined8 *)FUN_0068b3fc(0x88);
  puVar4 = puVar3 + 3;
  puVar3[4] = 0;
  *puVar4 = 0;
  puVar3[2] = 0;
  puVar3[1] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[8] = 0;
  puVar3[7] = 0;
  puVar3[10] = 0;
  puVar3[9] = 0;
  puVar3[0xc] = 0;
  puVar3[0xb] = 0;
  *(undefined8 *)((long)puVar3 + 0x6c) = 0;
  *(undefined8 *)((long)puVar3 + 100) = 0;
  *puVar3 = &PTR_FUN_0193eaa0;
  local_88 = puVar3;
                    /* try { // try from 00a72f74 to 00a72fdb has its CatchHandler @ 00a73074 */
  FUN_01910b30(puVar4);
  if ((*(byte *)(puVar3 + 0xe) & 1) == 0) {
    lVar6 = puVar3[2];
    local_80 = 0;
    FUN_018f5594(&local_80);
    if (lVar6 == 0) {
      puVar3[0xf] = 0xffffffffffffffff;
      *(undefined4 *)(puVar3 + 0x10) = 0;
      *(uint *)(puVar3 + 0xe) = *(uint *)(puVar3 + 0xe) | 5;
      FUN_018f547c(puVar3 + 8);
      FUN_01910b6c(puVar4);
      puVar3 = local_88;
      if (local_88 == (undefined8 *)0x0) {
                    /* try { // try from 00a73040 to 00a73047 has its CatchHandler @ 00a73074 */
                    /* WARNING: Subroutine does not return */
        FUN_006c4d64(3);
      }
      *param_1 = local_88;
      puVar4 = local_88 + 3;
      FUN_01910b30(puVar4);
      uVar1 = *(uint *)(puVar3 + 0xe);
      if ((uVar1 >> 1 & 1) == 0) {
        FUN_0192a820(1,puVar3 + 1);
        *(uint *)(puVar3 + 0xe) = uVar1 | 2;
        FUN_01910b6c(puVar4);
        FUN_00a7702c(&local_88);
        if (*(long *)(lVar2 + 0x28) == local_68) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
                    /* try { // try from 00a73048 to 00a7304f has its CatchHandler @ 00a73054 */
                    /* WARNING: Subroutine does not return */
      FUN_006c4d64(1);
    }
  }
                    /* try { // try from 00a73038 to 00a7303f has its CatchHandler @ 00a73064 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00a73088  FUN_00a73088  size=464

void FUN_00a73088(undefined8 *param_1,long param_2,long *param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_3[1] != *param_3) {
    lVar5 = 0;
    lVar6 = 0;
    uVar7 = 0;
    do {
      FUN_00a79c28(*param_4 + lVar5,param_2 + 8,0);
      local_80 = 0x10;
      uStack_70 = ((undefined8 *)(*param_3 + lVar6))[1];
      local_78 = *(undefined8 *)(*param_3 + lVar6);
      FUN_00a73490(param_2,5,&local_80);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x10;
      lVar5 = lVar5 + 0x20;
    } while (uVar7 < (ulong)(param_3[1] - *param_3 >> 4));
  }
  puVar3 = (undefined8 *)FUN_0068b3fc(0x88);
  puVar4 = puVar3 + 3;
  puVar3[4] = 0;
  *puVar4 = 0;
  puVar3[2] = 0;
  puVar3[1] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[8] = 0;
  puVar3[7] = 0;
  puVar3[10] = 0;
  puVar3[9] = 0;
  puVar3[0xc] = 0;
  puVar3[0xb] = 0;
  *(undefined8 *)((long)puVar3 + 0x6c) = 0;
  *(undefined8 *)((long)puVar3 + 100) = 0;
  *puVar3 = &PTR_FUN_0193eaa0;
  local_88 = puVar3;
                    /* try { // try from 00a73178 to 00a731df has its CatchHandler @ 00a73278 */
  FUN_01910b30(puVar4);
  if ((*(byte *)(puVar3 + 0xe) & 1) == 0) {
    lVar6 = puVar3[2];
    local_80 = 0;
    FUN_018f5594(&local_80);
    if (lVar6 == 0) {
      puVar3[0xf] = 0xffffffffffffffff;
      *(undefined4 *)(puVar3 + 0x10) = 0;
      *(uint *)(puVar3 + 0xe) = *(uint *)(puVar3 + 0xe) | 5;
      FUN_018f547c(puVar3 + 8);
      FUN_01910b6c(puVar4);
      puVar3 = local_88;
      if (local_88 == (undefined8 *)0x0) {
                    /* try { // try from 00a73244 to 00a7324b has its CatchHandler @ 00a73278 */
                    /* WARNING: Subroutine does not return */
        FUN_006c4d64(3);
      }
      *param_1 = local_88;
      puVar4 = local_88 + 3;
      FUN_01910b30(puVar4);
      uVar1 = *(uint *)(puVar3 + 0xe);
      if ((uVar1 >> 1 & 1) == 0) {
        FUN_0192a820(1,puVar3 + 1);
        *(uint *)(puVar3 + 0xe) = uVar1 | 2;
        FUN_01910b6c(puVar4);
        FUN_00a7702c(&local_88);
        if (*(long *)(lVar2 + 0x28) == local_68) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
                    /* try { // try from 00a7324c to 00a73253 has its CatchHandler @ 00a73258 */
                    /* WARNING: Subroutine does not return */
      FUN_006c4d64(1);
    }
  }
                    /* try { // try from 00a7323c to 00a73243 has its CatchHandler @ 00a73268 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00a7328c  FUN_00a7328c  size=464

void FUN_00a7328c(undefined8 *param_1,long param_2,long *param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_3[1] != *param_3) {
    lVar5 = 0;
    lVar6 = 0;
    uVar7 = 0;
    do {
      FUN_00a79e5c(*param_4 + lVar5,param_2 + 8,0);
      local_80 = 0x10;
      uStack_70 = ((undefined8 *)(*param_3 + lVar6))[1];
      local_78 = *(undefined8 *)(*param_3 + lVar6);
      FUN_00a73490(param_2,8,&local_80);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x10;
      lVar5 = lVar5 + 0x80;
    } while (uVar7 < (ulong)(param_3[1] - *param_3 >> 4));
  }
  puVar3 = (undefined8 *)FUN_0068b3fc(0x88);
  puVar4 = puVar3 + 3;
  puVar3[4] = 0;
  *puVar4 = 0;
  puVar3[2] = 0;
  puVar3[1] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[8] = 0;
  puVar3[7] = 0;
  puVar3[10] = 0;
  puVar3[9] = 0;
  puVar3[0xc] = 0;
  puVar3[0xb] = 0;
  *(undefined8 *)((long)puVar3 + 0x6c) = 0;
  *(undefined8 *)((long)puVar3 + 100) = 0;
  *puVar3 = &PTR_FUN_0193eaa0;
  local_88 = puVar3;
                    /* try { // try from 00a7337c to 00a733e3 has its CatchHandler @ 00a7347c */
  FUN_01910b30(puVar4);
  if ((*(byte *)(puVar3 + 0xe) & 1) == 0) {
    lVar6 = puVar3[2];
    local_80 = 0;
    FUN_018f5594(&local_80);
    if (lVar6 == 0) {
      puVar3[0xf] = 0xffffffffffffffff;
      *(undefined4 *)(puVar3 + 0x10) = 0;
      *(uint *)(puVar3 + 0xe) = *(uint *)(puVar3 + 0xe) | 5;
      FUN_018f547c(puVar3 + 8);
      FUN_01910b6c(puVar4);
      puVar3 = local_88;
      if (local_88 == (undefined8 *)0x0) {
                    /* try { // try from 00a73448 to 00a7344f has its CatchHandler @ 00a7347c */
                    /* WARNING: Subroutine does not return */
        FUN_006c4d64(3);
      }
      *param_1 = local_88;
      puVar4 = local_88 + 3;
      FUN_01910b30(puVar4);
      uVar1 = *(uint *)(puVar3 + 0xe);
      if ((uVar1 >> 1 & 1) == 0) {
        FUN_0192a820(1,puVar3 + 1);
        *(uint *)(puVar3 + 0xe) = uVar1 | 2;
        FUN_01910b6c(puVar4);
        FUN_00a7702c(&local_88);
        if (*(long *)(lVar2 + 0x28) == local_68) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
                    /* try { // try from 00a73450 to 00a73457 has its CatchHandler @ 00a7345c */
                    /* WARNING: Subroutine does not return */
      FUN_006c4d64(1);
    }
  }
                    /* try { // try from 00a73440 to 00a73447 has its CatchHandler @ 00a7346c */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00a73490  FUN_00a73490  size=816

void FUN_00a73490(long *param_1,uint param_2,undefined8 *param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined2 local_70;
  undefined1 local_6e;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_6e = 0;
  local_88 = 0;
  local_80 = 0;
  local_90 = (ulong)param_2 << 0x20;
  local_70 = 0x100;
  plVar8 = param_1 + 1;
  if ((char)*plVar8 != '\x01') {
    plVar8 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 00a73788 to 00a73793 has its CatchHandler @ 00a737ec */
    FUN_0191138c(plVar8,"IOBufQueue: chain length not cached");
    *plVar8 = (long)(PTR_DAT_0199bd98 + 0x10);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar8,PTR_DAT_0199bda0,PTR_FUN_0199bda8);
  }
  local_90 = CONCAT44(param_2,((int)param_1[2] + *(int *)param_1[5]) - (int)param_1[4]);
  local_70 = 0x101;
  if (&local_88 != param_3) {
    uStack_78 = param_3[2];
    local_80 = param_3[1];
    local_88 = *param_3;
    *param_3 = 0;
  }
  local_6e = 1;
  FUN_014cc8f8(param_1 + 10);
  FUN_00a73800(&local_90,param_1 + 10,0);
  if (param_1[0xd] != *(long *)param_1[0xe]) {
    lVar9 = *(long *)param_1[0xe] - param_1[0xd];
    *(long *)(*(long *)(param_1[0xc] + 8) + 0x20) =
         *(long *)(*(long *)(param_1[0xc] + 8) + 0x20) + lVar9;
    param_1[0xb] = param_1[0xb] + lVar9;
    param_1[0xd] = param_1[0xd] + lVar9;
  }
  FUN_014cc110(plVar8,*(undefined8 *)(param_1[0xc] + 0x10),*(undefined8 *)(param_1[0xc] + 0x20));
  plVar10 = (long *)param_1[5];
  if (param_1[4] != *plVar10) {
    *(long *)(*(long *)(param_1[3] + 8) + 0x20) =
         (*plVar10 - param_1[4]) + *(long *)(*(long *)(param_1[3] + 8) + 0x20);
    plVar10 = (long *)param_1[5];
  }
  local_98 = (long *)param_1[3];
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[9] = 0;
  param_1[4] = 0;
  *plVar10 = 0;
  plVar10[1] = 0;
  if ((long *)*local_98 != local_98) {
                    /* try { // try from 00a735f4 to 00a73643 has its CatchHandler @ 00a737c0 */
    FUN_014cba74(local_98);
    plVar10 = local_98;
    if ((long *)*local_98 != local_98) {
      lVar9 = local_98[1];
      lVar3 = local_98[2];
      lVar12 = local_98[3];
      lVar11 = *(long *)(lVar9 + 0x10);
      lVar4 = *(long *)(lVar9 + 0x18);
      lVar2 = *(long *)(lVar9 + 0x20);
      lVar9 = *(long *)(lVar9 + 0x28);
      uVar7 = FUN_014cb8d8(local_98);
      FUN_014cbaf0(plVar10,lVar3 - lVar12,uVar7,plVar10,(lVar4 + lVar9) - (lVar11 + lVar2));
    }
  }
  plVar10 = local_98;
                    /* try { // try from 00a7365c to 00a73723 has its CatchHandler @ 00a737c4 */
  iVar6 = (**(code **)(*param_1 + 0xd0))(param_1,local_98[2],local_98[4],param_1[0x13]);
  param_1[0x13] = param_1[0x13] + (long)iVar6;
  plVar10[4] = 0;
  plVar10[2] = plVar10[3];
  if ((long *)*plVar10 == plVar10) {
    uVar1 = plVar10[6] & 0xfffffffffffffffc;
    if (((uVar1 == 0) || (*(char *)(uVar1 + 0x1c) != '\0')) ||
       (1 < (uint)*(undefined8 *)(uVar1 + 0x18))) {
      FUN_014cb9a0(plVar10);
    }
  }
  else {
    FUN_014cba74(plVar10);
  }
  lVar9 = local_98[3];
  if ((ulong)(local_98[2] - lVar9) < 0x40) {
    lVar11 = local_98[4];
  }
  else {
    lVar11 = local_98[4];
    if (0x3ff < (ulong)((lVar9 + local_98[5]) - (local_98[2] + lVar11))) goto LAB_00a73710;
  }
  if ((lVar11 == 0) && (0x43f < (ulong)local_98[5])) {
    local_98[2] = lVar9 + 0x40;
  }
  else {
    FUN_014cbd20(local_98,0x40,0x400);
  }
LAB_00a73710:
  FUN_014cc1f0(plVar8,&local_98,0,0);
  plVar8 = local_98;
  local_98 = (long *)0x0;
  if (plVar8 != (long *)0x0) {
    FUN_014cb7d8(plVar8);
    FUN_014cb2e8(plVar8);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a73800  FUN_00a73800  size=276

void FUN_00a73800(undefined8 param_1,long param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined1 auStack_68 [8];
  undefined8 local_60;
  undefined8 local_58;
  char local_50;
  long local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  FUN_013fd468(auStack_68);
  local_60 = 0;
  local_58 = 0;
  local_50 = '\0';
  if (param_2 != 0) {
    puVar1 = *(undefined8 **)(param_2 + 0x20);
    if (puVar1 != &local_60) {
      local_60 = *puVar1;
      local_58 = puVar1[1];
      local_50 = *(char *)(puVar1 + 2);
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
      *(undefined8 **)(param_2 + 0x20) = &local_60;
    }
  }
  local_40 = 0x3fc0;
                    /* try { // try from 00a73878 to 00a73883 has its CatchHandler @ 00a73914 */
  local_48 = param_2;
  local_38 = param_3;
  FUN_00ed4c78(param_1,auStack_68);
  if (local_50 != '\0') {
    plVar3 = *(long **)(local_48 + 0x20);
    if (*(long *)(local_48 + 0x18) != *plVar3) {
      lVar4 = *plVar3 - *(long *)(local_48 + 0x18);
      lVar2 = *(long *)(*(long *)(local_48 + 0x10) + 8);
      *(long *)(lVar2 + 0x20) = *(long *)(lVar2 + 0x20) + lVar4;
      plVar3 = *(long **)(local_48 + 0x20);
      *(long *)(local_48 + 8) = *(long *)(local_48 + 8) + lVar4;
      *(long *)(local_48 + 0x18) = *(long *)(local_48 + 0x18) + lVar4;
    }
    if (plVar3 != (long *)(local_48 + 0x28)) {
      *(long *)(local_48 + 0x28) = *plVar3;
      *(long *)(local_48 + 0x30) = plVar3[1];
      *(char *)(local_48 + 0x38) = (char)plVar3[2];
      *plVar3 = 0;
      plVar3[1] = 0;
      *(undefined1 *)(plVar3 + 2) = 0;
      *(long **)(local_48 + 0x20) = (long *)(local_48 + 0x28);
    }
  }
  return;
}


// ==== 00a73994  FUN_00a73994  size=324

void FUN_00a73994(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  undefined1 local_50 [16];
  long local_40;
  long lStack_38;
  long local_28;
  
  plVar3 = (long *)param_2[4];
  if (plVar3 == (long *)0x0) {
    param_1[4] = 0;
  }
  else if (param_2 == plVar3) {
    param_1[4] = (long)param_1;
    (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
  }
  else {
    lVar1 = (**(code **)(*plVar3 + 0x10))(plVar3);
    param_1[4] = lVar1;
  }
  local_50[0] = 0;
                    /* try { // try from 00a739fc to 00a73a07 has its CatchHandler @ 00a73b14 */
  FUN_014cc034(param_1 + 6,local_50);
  lVar1 = param_2[0xf];
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x15] = 0;
  param_1[0xf] = lVar1;
  param_1[0x14] = 0;
  *(int *)(param_1 + 0x16) = (int)param_2[0x16];
  if (param_1 != param_2) {
    lVar1 = param_2[0x11];
    param_1[0x12] = param_2[0x12];
    param_1[0x11] = lVar1;
    param_1[0x10] = param_2[0x10];
  }
  *(int *)(param_1 + 0x13) = (int)param_2[0x13];
                    /* try { // try from 00a73a50 to 00a73a53 has its CatchHandler @ 00a73b04 */
  if ((param_2[8] != 0) &&
     ((uVar2 = FUN_014cb8b4(), (uVar2 & 1) == 0 || (*(long *)param_2[10] != param_2[9])))) {
                    /* try { // try from 00a73a70 to 00a73a7f has its CatchHandler @ 00a73b00 */
    FUN_00a77164(&local_28,param_2[0x14],param_2[0x15] - param_2[0x14],0,0);
                    /* try { // try from 00a73a84 to 00a73a8b has its CatchHandler @ 00a73adc */
    FUN_014cbf94(local_50,local_28);
    param_1[0x15] = lStack_38;
    param_1[0x14] = local_40;
                    /* try { // try from 00a73a94 to 00a73aa7 has its CatchHandler @ 00a73ad8 */
    FUN_014cc1f0(param_1 + 6,&local_28,0,0);
    lVar1 = local_28;
    local_28 = 0;
    if (lVar1 != 0) {
      FUN_014cb7d8(lVar1);
      FUN_014cb2e8(lVar1);
    }
  }
  return;
}


// ==== 00a73b48  FUN_00a73b48  size=428

void FUN_00a73b48(long param_1,long *param_2,undefined4 param_3)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  long *local_38;
  undefined1 local_28 [8];
  
  plVar4 = (long *)param_2[4];
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  else if (param_2 == plVar4) {
    *(long *)(param_1 + 0x20) = param_1;
    (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
  }
  else {
    uVar3 = (**(code **)(*plVar4 + 0x10))(plVar4);
    *(undefined8 *)(param_1 + 0x20) = uVar3;
  }
  local_28[0] = 0;
                    /* try { // try from 00a73bb0 to 00a73bbb has its CatchHandler @ 00a73d00 */
  FUN_014cc034(param_1 + 0x30,local_28);
  plVar5 = (long *)(param_1 + 0x78);
  *plVar5 = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0xb0) = param_3;
                    /* try { // try from 00a73bd0 to 00a73bd7 has its CatchHandler @ 00a73cf8 */
  plVar4 = (long *)FUN_014cb27c(0x38);
  FUN_014cb7c4();
  local_38 = plVar4;
  if ((long *)*plVar4 == plVar4) {
    uVar1 = plVar4[6] & 0xfffffffffffffffc;
    if (((uVar1 == 0) || (*(char *)(uVar1 + 0x1c) != '\0')) ||
       (1 < (uint)*(undefined8 *)(uVar1 + 0x18))) {
      FUN_014cb9a0(plVar4);
    }
  }
  else {
                    /* try { // try from 00a73bf0 to 00a73c7b has its CatchHandler @ 00a73d08 */
    FUN_014cba74(plVar4);
  }
  if ((ulong)((local_38[3] + local_38[5]) - (local_38[2] + local_38[4])) >> 0xf == 0) {
    if (((ulong)local_38[5] < 0x8000) || (local_38[4] != 0)) {
      FUN_014cbd20(local_38,0,0x8000);
    }
    else {
      local_38[2] = local_38[3];
    }
  }
  FUN_014cc1f0(param_1 + 0x30,&local_38,0,0);
                    /* try { // try from 00a73c7c to 00a73c83 has its CatchHandler @ 00a73cf4 */
  iVar2 = FUN_00a73d64(param_1);
  if (*plVar5 != -1) {
    if ((iVar2 != *(int *)(param_1 + 0xb0)) && (*(int *)(param_1 + 0xb0) != 0)) {
      while( true ) {
                    /* try { // try from 00a73ca0 to 00a73ca7 has its CatchHandler @ 00a73d0c */
        iVar2 = FUN_00a73d64(param_1);
        if (*plVar5 == -1) break;
        if ((iVar2 == *(int *)(param_1 + 0xb0)) || (*(int *)(param_1 + 0xb0) == 0)) break;
      }
    }
  }
  plVar4 = local_38;
  local_38 = (long *)0x0;
  if (plVar4 != (long *)0x0) {
    FUN_014cb7d8(plVar4);
    FUN_014cb2e8(plVar4);
  }
  return;
}


// ==== 00a73d64  FUN_00a73d64  size=760

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a73d64(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined2 local_a0;
  undefined1 local_9e;
  long local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  ulong local_80;
  ulong uStack_78;
  long local_70;
  long lStack_68;
  long local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar1 = param_1 + 0x30;
  FUN_014cc8f8(lVar1);
  plVar6 = *(long **)(param_1 + 0x50);
  local_98 = *plVar6;
  if ((local_98 == 0) || (lVar7 = local_98, (ulong)(plVar6[1] - local_98) < 0x27)) {
    local_98 = FUN_014cc7ac(lVar1,0x27,0x27,0xffffffffffffffff);
    plVar6 = *(long **)(param_1 + 0x50);
    lVar7 = *plVar6;
  }
  *plVar6 = lVar7 + 0x27;
  local_c8 = *(long *)(param_1 + 0x78);
  local_c0 = 0x27;
  plVar6 = *(long **)(param_1 + 0x20);
  if (plVar6 == (long *)0x0) {
LAB_00a74054:
                    /* WARNING: Subroutine does not return */
    FUN_0069f780();
  }
  iVar3 = (**(code **)(*plVar6 + 0x30))(plVar6,&local_98,&local_c0,&local_c8);
  if (iVar3 == 0x27) {
    *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 0x27;
    local_9e = 0;
    local_a0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_c0 = 0;
    if (*(long *)(param_1 + 0x48) != **(long **)(param_1 + 0x50)) {
      lVar7 = **(long **)(param_1 + 0x50) - *(long *)(param_1 + 0x48);
      lVar8 = *(long *)(*(long *)(param_1 + 0x40) + 8);
      *(long *)(lVar8 + 0x20) = *(long *)(lVar8 + 0x20) + lVar7;
      *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + lVar7;
      *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + lVar7;
    }
    uVar9 = *(ulong *)(param_1 + 0x40);
    if (uVar9 == 0) {
      lVar8 = 0;
      lVar7 = 0;
    }
    else {
      lVar8 = *(long *)(uVar9 + 0x10);
      lVar7 = lVar8 + *(long *)(uVar9 + 0x20);
    }
    FUN_013fd468(&local_98);
    uStack_88 = CONCAT35(uStack_88._5_3_,0x100000000);
    local_90 = CONCAT44(*(undefined4 *)PTR_DAT_0199a820,*(undefined4 *)PTR_DAT_0199a818);
    uStack_50 = _UNK_00411e18;
    local_58 = _DAT_00411e10;
    local_80 = uVar9;
    uStack_78 = uVar9;
    local_70 = lVar8;
    lStack_68 = lVar7;
    local_60 = lVar8;
    FUN_00ed49ec(&local_c0,&local_98);
    puVar5 = (undefined8 *)FUN_008b5b6c(&local_c0);
    if ((undefined8 *)(param_1 + 0x80) != puVar5) {
      uVar10 = puVar5[1];
      *(undefined8 *)(param_1 + 0x90) = puVar5[2];
      *(undefined8 *)(param_1 + 0x88) = uVar10;
      *(undefined8 *)(param_1 + 0x80) = *puVar5;
    }
    uVar9 = (ulong)(int)local_c0;
    *(undefined4 *)(param_1 + 0x98) = local_c0._4_4_;
    plVar6 = *(long **)(param_1 + 0x50);
    lVar7 = *plVar6;
    if ((lVar7 == 0) || (lVar8 = lVar7, (ulong)(plVar6[1] - lVar7) < uVar9)) {
      lVar8 = FUN_014cc7ac(lVar1,uVar9,uVar9,0xffffffffffffffff);
      plVar6 = *(long **)(param_1 + 0x50);
      lVar7 = *plVar6;
    }
    *plVar6 = lVar7 + uVar9;
    local_c8 = (long)(int)local_c0;
    local_d0 = *(undefined8 *)(param_1 + 0x78);
    plVar6 = *(long **)(param_1 + 0x20);
    local_98 = lVar8;
    if (plVar6 == (long *)0x0) goto LAB_00a74054;
    iVar3 = (**(code **)(*plVar6 + 0x30))(plVar6,&local_98,&local_c8,&local_d0);
    if (iVar3 == (int)local_c0) {
      *(long *)(param_1 + 0xa0) = lVar8;
      *(long *)(param_1 + 0xa8) = lVar8 + iVar3;
      *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + (long)iVar3;
      uVar4 = local_c0._4_4_;
    }
    else {
      *(undefined8 *)(param_1 + 0x78) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x80) = 0;
      local_90 = 0;
      uStack_88 = 0;
      uStack_78 = 0;
      local_70 = 0;
      local_80 = local_80 & 0xffffffff00000000;
      local_98 = 0;
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
      uVar4 = 0;
      *(undefined8 *)(param_1 + 0xa8) = 0;
      *(undefined8 *)(param_1 + 0xa0) = 0;
      *(ulong *)(param_1 + 0x98) = local_80;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x78) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x80) = 0;
    local_90 = 0;
    uStack_88 = 0;
    uStack_78 = 0;
    local_70 = 0;
    local_80 = local_80 & 0xffffffff00000000;
    local_98 = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
    uVar4 = 0;
    *(undefined8 *)(param_1 + 0xa8) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(ulong *)(param_1 + 0x98) = local_80;
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


// ==== 00a7405c  FUN_00a7405c  size=52

void FUN_00a7405c(long param_1)

{
  int iVar1;
  
  while( true ) {
    iVar1 = FUN_00a73d64(param_1);
    if (*(long *)(param_1 + 0x78) == -1) {
      return;
    }
    if (iVar1 == *(int *)(param_1 + 0xb0)) break;
    if (*(int *)(param_1 + 0xb0) == 0) {
      return;
    }
  }
  return;
}


// ==== 00a74090  FUN_00a74090  size=24

void FUN_00a74090(long *param_1,undefined4 param_2)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_0199bdb0;
  *(undefined4 *)(param_1 + 1) = param_2;
  *param_1 = (long)(puVar1 + 0x10);
  return;
}


// ==== 00a740a8  FUN_00a740a8  size=64

void FUN_00a740a8(long param_1)

{
  undefined1 local_18 [8];
  
  *(undefined8 *)(param_1 + 0x20) = 0;
  local_18[0] = 0;
                    /* try { // try from 00a740c0 to 00a740c7 has its CatchHandler @ 00a740e8 */
  FUN_014cc034(param_1 + 0x30,local_18);
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  return;
}


// ==== 00a74120  FUN_00a74120  size=8584

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00a74120(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5,long *param_6,
            long *param_7,long *param_8,long *param_9,byte param_10,long param_11,
            undefined8 param_12)

{
  ulong uVar1;
  long lVar2;
  float fVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  void *pvVar8;
  undefined2 *puVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined *puVar12;
  undefined2 *puVar13;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  void *pvVar22;
  void *pvVar23;
  undefined4 uVar24;
  code *pcVar25;
  undefined2 *puVar26;
  ulong uVar27;
  undefined2 *puVar28;
  ulong uVar29;
  ulong uVar30;
  undefined2 *puVar31;
  long *plVar32;
  undefined8 *puVar33;
  ulong uVar34;
  ulong uVar35;
  undefined2 *puVar36;
  undefined2 *puVar37;
  undefined8 *puVar38;
  undefined4 *puVar39;
  void *pvVar40;
  void *pvVar41;
  long *plVar42;
  char *pcVar43;
  undefined2 uVar44;
  float fVar45;
  undefined2 uVar47;
  undefined2 uVar48;
  undefined2 uVar49;
  undefined8 uVar46;
  undefined2 uVar50;
  undefined2 uVar51;
  undefined2 uVar52;
  undefined2 uVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  undefined2 uVar57;
  undefined2 uVar60;
  float fVar58;
  float fVar59;
  undefined2 uVar61;
  undefined2 uVar63;
  float fVar62;
  double dVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  double dVar70;
  float fVar71;
  undefined1 auVar72 [16];
  undefined *local_5b8;
  ulong local_5b0;
  void *local_5a8;
  int local_5a0;
  int iStack_59c;
  long local_598;
  undefined1 local_590 [24];
  undefined8 local_578;
  undefined8 local_570;
  void *local_568;
  void *local_560;
  void *local_550;
  ulong uStack_548;
  long *local_540;
  undefined8 uStack_538;
  undefined4 local_530;
  void *local_520;
  void *pvStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  void *local_500;
  void *local_4f8;
  undefined8 local_4f0;
  undefined1 local_4e8;
  void *local_4e0;
  void *pvStack_4d8;
  undefined8 uStack_4d0;
  undefined8 *local_4c8;
  undefined8 *local_4c0;
  undefined8 uStack_4b8;
  void *local_4b0;
  undefined3 local_4a8;
  undefined5 uStack_4a5;
  undefined3 uStack_4a0;
  undefined8 uStack_49d;
  undefined1 auStack_490 [128];
  void *local_410;
  void *local_408;
  undefined8 local_400;
  undefined1 local_3f8;
  undefined *local_3f0;
  ulong uStack_3e8;
  void *local_3e0;
  undefined8 *local_3d0 [4];
  long alStack_3b0 [4];
  long *local_390;
  uint local_380;
  undefined4 uStack_37c;
  undefined8 uStack_378;
  char *local_370;
  uint *local_360 [2];
  undefined1 auStack_350 [16];
  uint **local_340;
  long local_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined4 local_2d0;
  undefined8 local_2c0;
  long lStack_2b8;
  char *local_2b0;
  undefined8 local_2a8;
  long *local_2a0 [2];
  undefined1 auStack_290 [16];
  long **local_280;
  long local_248;
  undefined1 auStack_240 [32];
  undefined8 local_220;
  undefined8 local_218;
  int local_210;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined1 local_1f0;
  undefined4 local_1e8;
  undefined2 local_1e4;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined1 local_1d0;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined5 local_1b0;
  undefined3 uStack_1ab;
  undefined5 uStack_1a8;
  undefined2 local_1a0;
  undefined1 auStack_190 [240];
  undefined1 local_a0 [16];
  void *local_90;
  long *local_80;
  long local_68;
  undefined2 *puVar14;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_00ee0db8(auStack_190);
  local_410 = (void *)0x0;
  local_408 = (void *)0x0;
  local_3f8 = 0;
  local_400 = 0;
                    /* try { // try from 00a74178 to 00a7417f has its CatchHandler @ 00a7641c */
  FUN_00ecf740(auStack_490);
  uStack_49d = 0;
  uStack_4a0 = 0;
  uStack_4b8 = 0;
  local_4c0 = (undefined8 *)0x0;
  local_4a8 = 0;
  uStack_4a5 = 0;
  local_4b0 = (void *)0x0;
  pvStack_4d8 = (void *)0x0;
  local_4e0 = (void *)0x0;
  local_4c8 = (undefined8 *)0x0;
  uStack_4d0 = 0;
  pvStack_518 = (void *)0x0;
  local_520 = (void *)0x0;
  uStack_508 = 0;
  uStack_510 = 0;
  uStack_548 = 0;
  local_550 = (void *)0x0;
  uStack_538 = 0;
  local_540 = (long *)0x0;
  local_1d8 = 0;
  local_1e0 = 0;
  local_1d0 = 0;
  local_500 = (void *)0x0;
  local_4f8 = (void *)0x0;
  local_4e8 = 0;
  local_4f0 = 0;
  local_1f8 = 0;
  local_200 = 0;
  local_1f0 = 0;
  local_1e8 = 0;
  local_1e4 = 0;
  uStack_1b8 = _UNK_00415c78;
  local_1c0 = _DAT_00415c70;
  local_1b0 = 0;
  uStack_1ab = 0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  local_530 = 0x3f800000;
                    /* try { // try from 00a741f4 to 00a741fb has its CatchHandler @ 00a76414 */
  lVar20 = FUN_00cb5624(param_9);
  if (*(long *)(lVar20 + 0x48) != *(long *)(lVar20 + 0x50)) {
                    /* try { // try from 00a74214 to 00a7421b has its CatchHandler @ 00a76308 */
    (**(code **)(*param_7 + 0x10))(&local_2c0);
    local_360[0] = (uint *)0x0;
    local_3d0[0] = (undefined8 *)((ulong)local_3d0[0] & 0xffffffffffffff00);
                    /* try { // try from 00a7422c to 00a74237 has its CatchHandler @ 00a762f4 */
    FUN_014cc034(auStack_350,local_3d0);
    uVar19 = 0;
    local_308 = -1;
    local_300 = 0;
    local_2d8 = 0;
    local_2f8 = 0;
    local_2e0 = 0;
    local_2d0 = 0;
    if (local_248 != -1) {
      do {
        FUN_014cb7ac(local_3d0,0,local_220,local_218);
                    /* try { // try from 00a74288 to 00a74297 has its CatchHandler @ 00a764f0 */
        FUN_009a84c4(local_3d0,auStack_490,0);
        FUN_014cb7d8(local_3d0);
                    /* try { // try from 00a742a0 to 00a742b3 has its CatchHandler @ 00a76568 */
        lVar20 = FUN_00cb5624(param_9);
        FUN_00a77234(&local_568,lVar20 + 0x48);
                    /* try { // try from 00a742b4 to 00a742bf has its CatchHandler @ 00a76500 */
        uVar15 = FUN_00aca774(auStack_490,&local_568);
        if (local_568 != (void *)0x0) {
          local_560 = local_568;
          free(local_568);
        }
        if ((uVar15 & 1) != 0) {
          uVar19 = 1;
          break;
        }
        uVar19 = uVar19 | uVar15;
        do {
                    /* try { // try from 00a742dc to 00a742e3 has its CatchHandler @ 00a766b8 */
          iVar16 = FUN_00a73d64(&local_2c0);
          if ((local_248 == -1) || (iVar16 == local_210)) break;
        } while (local_210 != 0);
      } while (local_248 != local_308);
    }
    FUN_014cc064(auStack_350);
    if (&local_380 == local_360[0]) {
      pcVar25 = *(code **)(*(long *)local_360[0] + 0x20);
LAB_00a74338:
      (*pcVar25)();
    }
    else if (local_360[0] != (uint *)0x0) {
      pcVar25 = *(code **)(*(long *)local_360[0] + 0x28);
      goto LAB_00a74338;
    }
    FUN_014cc064(auStack_290);
    if (&local_2c0 == local_2a0[0]) {
      pcVar25 = *(code **)(*local_2a0[0] + 0x20);
LAB_00a7436c:
      (*pcVar25)();
    }
    else if (local_2a0[0] != (long *)0x0) {
      pcVar25 = *(code **)(*local_2a0[0] + 0x28);
      goto LAB_00a7436c;
    }
                    /* try { // try from 00a74370 to 00a74377 has its CatchHandler @ 00a762f0 */
    lVar21 = FUN_00cb5624(param_9);
    uStack_378._0_4_ = 0;
    uStack_378._4_4_ = 0;
    lVar20 = 0;
    local_380 = 0;
    uStack_37c = 0;
    local_370 = (char *)0x0;
    uVar30 = *(long *)(lVar21 + 0x50) - *(long *)(lVar21 + 0x48);
    if (uVar30 != 0) {
      if ((long)uVar30 < 0) {
LAB_00a7629c:
                    /* try { // try from 00a7629c to 00a762a3 has its CatchHandler @ 00a763f0 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_380);
      }
      uVar35 = uVar30 >> 2;
                    /* try { // try from 00a74398 to 00a7439f has its CatchHandler @ 00a763f0 */
      pvVar22 = (void *)FUN_0068b3fc(uVar35);
      local_370 = (char *)((long)pvVar22 + ((long)uVar30 >> 3) * 2);
      local_380 = (uint)pvVar22;
      uStack_37c = (undefined4)((ulong)pvVar22 >> 0x20);
      lVar20 = uVar35 + (long)pvVar22;
      memset(pvVar22,0,uVar35);
    }
                    /* try { // try from 00a743c4 to 00a743d7 has its CatchHandler @ 00a76438 */
    uStack_378 = lVar20;
    lVar20 = FUN_00cb5624(param_9);
    puVar36 = *(undefined2 **)(lVar20 + 0x48);
    lVar20 = FUN_00cb5624(param_9);
    puVar26 = *(undefined2 **)(lVar20 + 0x50);
    if (puVar36 != puVar26) {
      puVar9 = (undefined2 *)CONCAT44(uStack_37c,local_380);
      uVar30 = (long)puVar26 + (-8 - (long)puVar36);
      puVar28 = puVar9;
      puVar37 = puVar36;
      if ((0x7f < uVar30) &&
         ((uVar30 = uVar30 >> 3, puVar36 + uVar30 * 4 + 1 <= puVar9 ||
          (puVar9 + uVar30 + 1 <= puVar36)))) {
        uVar35 = uVar30 + 1;
        uVar27 = 0x10;
        if ((uVar35 & 0xf) != 0) {
          uVar27 = uVar35 & 0xf;
        }
        puVar31 = puVar36 + 0x20;
        puVar33 = (undefined8 *)(puVar9 + 8);
        lVar20 = (uVar30 - uVar27) + 1;
        do {
          uVar44 = *puVar31;
          uVar47 = puVar31[4];
          uVar48 = puVar31[8];
          uVar49 = puVar31[0xc];
          uVar50 = puVar31[0x10];
          uVar51 = puVar31[0x14];
          uVar52 = puVar31[0x18];
          uVar53 = puVar31[0x1c];
          uVar57 = puVar31[-0x20];
          uVar60 = puVar31[-0x1c];
          uVar61 = puVar31[-0x18];
          uVar63 = puVar31[-0x14];
          puVar28 = puVar31 + -0x10;
          puVar37 = puVar31 + -0xc;
          puVar13 = puVar31 + -8;
          puVar14 = puVar31 + -4;
          puVar31 = puVar31 + 0x40;
          lVar20 = lVar20 + -0x10;
          puVar33[-1] = CONCAT26(*puVar14,CONCAT24(*puVar13,CONCAT22(*puVar37,*puVar28)));
          puVar33[-2] = CONCAT26(uVar63,CONCAT24(uVar61,CONCAT22(uVar60,uVar57)));
          puVar33[1] = CONCAT26(uVar53,CONCAT24(uVar52,CONCAT22(uVar51,uVar50)));
          *puVar33 = CONCAT26(uVar49,CONCAT24(uVar48,CONCAT22(uVar47,uVar44)));
          puVar33 = puVar33 + 4;
          puVar28 = puVar9 + (uVar35 - uVar27);
          puVar37 = puVar36 + (uVar35 - uVar27) * 4;
        } while (lVar20 != 0);
      }
      do {
        puVar36 = puVar37 + 4;
        *puVar28 = *puVar37;
        puVar28 = puVar28 + 1;
        puVar37 = puVar36;
      } while (puVar26 != puVar36);
    }
    if ((uVar19 & 1) == 0) {
      if ((PTR_PTR_0199bd80[0x10] & 0xf) != 0) {
        lStack_2b8 = uStack_378;
        local_2c0 = CONCAT44(uStack_37c,local_380);
        local_2b0 = ", ";
        local_2a8 = 2;
                    /* try { // try from 00a74600 to 00a7462b has its CatchHandler @ 00a762ac */
        FUN_00a772d8(PTR_PTR_0199bd80,1,
                     "{} failed. No valid descriptors exist. VegaMap global RGDTypes: [{}]",0x44,
                     "bulkLoadImpl",0xc,&local_2c0);
      }
      if ((void *)CONCAT44(uStack_37c,local_380) != (void *)0x0) {
        uStack_378._0_4_ = local_380;
        uStack_378._4_4_ = uStack_37c;
        free((void *)CONCAT44(uStack_37c,local_380));
      }
      uVar17 = 0;
      pvVar22 = local_550;
      plVar32 = local_540;
      goto joined_r0x00a760dc;
    }
    if ((void *)CONCAT44(uStack_37c,local_380) != (void *)0x0) {
      uStack_378._0_4_ = local_380;
      uStack_378._4_4_ = uStack_37c;
      free((void *)CONCAT44(uStack_37c,local_380));
    }
  }
                    /* try { // try from 00a74498 to 00a744a3 has its CatchHandler @ 00a763ec */
  (**(code **)(*param_1 + 0x10))(&local_2c0,param_1);
  local_360[0] = (uint *)0x0;
  local_3d0[0] = (undefined8 *)((ulong)local_3d0[0] & 0xffffffffffffff00);
                    /* try { // try from 00a744b4 to 00a744bf has its CatchHandler @ 00a763c8 */
  FUN_014cc034(auStack_350,local_3d0);
  local_308 = -1;
  local_300 = 0;
  local_2d8 = 0;
  local_2f8 = 0;
  local_2e0 = 0;
  local_2d0 = 0;
  if (local_248 != -1) {
    do {
                    /* try { // try from 00a7450c to 00a74513 has its CatchHandler @ 00a765f4 */
      auVar72 = FUN_00c3a5f0(auStack_240);
      local_a0 = auVar72;
      FUN_014cb7ac(local_3d0,0,local_220,local_218);
                    /* try { // try from 00a74530 to 00a7453f has its CatchHandler @ 00a765f8 */
      FUN_008f6fe8(local_3d0,auStack_190,0);
      FUN_014cb7d8(local_3d0);
                    /* try { // try from 00a74548 to 00a74577 has its CatchHandler @ 00a766a0 */
      FUN_00ac3d38(local_590,local_a0,auStack_190,param_9);
      local_3d0[0] = (undefined8 *)local_a0;
      lVar20 = FUN_00a77828(&local_550,local_a0,&DAT_0044be45,local_3d0,&local_3f0);
      *(undefined8 *)(lVar20 + 0x20) = local_590._0_8_;
      do {
                    /* try { // try from 00a74580 to 00a74587 has its CatchHandler @ 00a7675c */
        iVar16 = FUN_00a73d64(&local_2c0);
        if ((local_248 == -1) || (iVar16 == local_210)) break;
      } while (local_210 != 0);
    } while (local_248 != local_308);
  }
  FUN_014cc064(auStack_350);
  if (&local_380 == local_360[0]) {
    pcVar25 = *(code **)(*(long *)local_360[0] + 0x20);
LAB_00a74654:
    (*pcVar25)();
  }
  else if (local_360[0] != (uint *)0x0) {
    pcVar25 = *(code **)(*(long *)local_360[0] + 0x28);
    goto LAB_00a74654;
  }
  FUN_014cc064(auStack_290);
  if (&local_2c0 == local_2a0[0]) {
    pcVar25 = *(code **)(*local_2a0[0] + 0x20);
LAB_00a74688:
    (*pcVar25)();
  }
  else if (local_2a0[0] != (long *)0x0) {
    pcVar25 = *(code **)(*local_2a0[0] + 0x28);
    goto LAB_00a74688;
  }
                    /* try { // try from 00a74694 to 00a7469f has its CatchHandler @ 00a763c4 */
  (**(code **)(*param_3 + 0x10))(&local_2c0,param_3);
  local_360[0] = (uint *)0x0;
  local_3d0[0] = (undefined8 *)((ulong)local_3d0[0] & 0xffffffffffffff00);
                    /* try { // try from 00a746b0 to 00a746bb has its CatchHandler @ 00a763a4 */
  FUN_014cc034(auStack_350,local_3d0);
  lVar20 = local_248;
  local_308 = -1;
  local_300 = 0;
  local_2d8 = 0;
  local_2f8 = 0;
  local_2e0 = 0;
  local_2d0 = 0;
  if (local_248 != -1) {
    do {
                    /* try { // try from 00a746fc to 00a74703 has its CatchHandler @ 00a765e0 */
      auVar72 = FUN_00c3a5f0(auStack_240);
                    /* try { // try from 00a7470c to 00a7471b has its CatchHandler @ 00a7669c */
      local_a0 = auVar72;
      FUN_00cb7e38(local_590,param_9,local_a0);
      FUN_014cb7ac(local_3d0,0,local_220,local_218);
                    /* try { // try from 00a74730 to 00a7473f has its CatchHandler @ 00a765e4 */
      FUN_00a77aac(local_3d0,&local_410,0);
      FUN_014cb7d8(local_3d0);
                    /* try { // try from 00a74748 to 00a74757 has its CatchHandler @ 00a7669c */
      FUN_00ac4980(&local_410,local_590,param_9);
      do {
                    /* try { // try from 00a74758 to 00a7475f has its CatchHandler @ 00a76750 */
        iVar16 = FUN_00a73d64(&local_2c0);
        if ((local_248 == -1) || (iVar16 == local_210)) break;
      } while (local_210 != 0);
    } while (local_248 != local_308);
  }
  FUN_014cc064(auStack_350);
  if (&local_380 == local_360[0]) {
    pcVar25 = *(code **)(*(long *)local_360[0] + 0x20);
LAB_00a747b0:
    (*pcVar25)();
  }
  else if (local_360[0] != (uint *)0x0) {
    pcVar25 = *(code **)(*(long *)local_360[0] + 0x28);
    goto LAB_00a747b0;
  }
  FUN_014cc064(auStack_290);
  if (&local_2c0 == local_2a0[0]) {
    pcVar25 = *(code **)(*local_2a0[0] + 0x20);
LAB_00a747e4:
    (*pcVar25)();
  }
  else if (local_2a0[0] != (long *)0x0) {
    pcVar25 = *(code **)(*local_2a0[0] + 0x28);
    goto LAB_00a747e4;
  }
  if (lVar20 == -1) {
    if ((PTR_PTR_0199bd80[0x10] & 0xe) != 0) {
                    /* try { // try from 00a74808 to 00a7481b has its CatchHandler @ 00a762a8 */
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199bd80,*(undefined8 *)(PTR_PTR_0199bd80 + 8),
                         "The input flatfile has the legacy data contract format (0 L1GraphEdgeData DC)!"
                         ,0x4e);
    }
                    /* try { // try from 00a74824 to 00a7482f has its CatchHandler @ 00a762c4 */
    (**(code **)(*param_1 + 0x10))(&local_2c0,param_1);
    local_360[0] = (uint *)0x0;
    local_3d0[0] = (undefined8 *)((ulong)local_3d0[0] & 0xffffffffffffff00);
                    /* try { // try from 00a74840 to 00a7484b has its CatchHandler @ 00a762b0 */
    FUN_014cc034(auStack_350,local_3d0);
    local_308 = -1;
    local_300 = 0;
    local_2d8 = 0;
    local_2f8 = 0;
    local_2e0 = 0;
    local_2d0 = 0;
    if (local_248 != -1) {
      plVar32 = param_9 + 0x56;
      do {
                    /* try { // try from 00a74898 to 00a7489f has its CatchHandler @ 00a764d0 */
        auVar72 = FUN_00c3a5f0(auStack_240);
        local_590._0_16_ = auVar72;
        FUN_014cb7ac(local_3d0,0,local_220,local_218);
                    /* try { // try from 00a748b8 to 00a748c7 has its CatchHandler @ 00a764d4 */
        FUN_008f6fe8(local_3d0,auStack_190,0);
        FUN_014cb7d8(local_3d0);
                    /* try { // try from 00a748d0 to 00a748f7 has its CatchHandler @ 00a76558 */
        FUN_00cb7e38(&local_570,param_9,local_590);
        local_578 = local_570;
        FUN_00ac4888(auStack_190,&local_578,param_9);
                    /* try { // try from 00a74900 to 00a7490b has its CatchHandler @ 00a764e4 */
        iVar16 = (**(code **)(*plVar32 + 0x30))(plVar32,&local_570);
        lVar20 = param_9[0x6c] + (long)iVar16 * 0xc0;
        uStack_3e8 = *(ulong *)(lVar20 + 0x58);
        local_3f0 = *(undefined **)(lVar20 + 0x50);
        if (local_3f0 != (undefined *)0x0 || uStack_3e8 != 0) {
          local_3d0[0] = (undefined8 *)0xffffffffffffffff;
                    /* try { // try from 00a74940 to 00a7498b has its CatchHandler @ 00a76534 */
          local_a0._0_8_ = local_3f0;
          local_a0._8_8_ = uStack_3e8;
          auVar72 = FUN_00a77bec(&local_550,local_a0,local_a0,local_3d0);
          if ((auVar72 & (undefined1  [16])0xff) != (undefined1  [16])0x0) {
            local_3d0[0] = (undefined8 *)((ulong)local_3d0[0] & 0xffffffffffffff00);
            thunk_FUN_00cb7600(&local_5b8,param_9,&local_3f0,local_3d0);
            iVar16 = (**(code **)(*plVar32 + 0x30))(plVar32,&local_5b8);
            *(undefined4 *)(param_9[0x6c] + (long)iVar16 * 0xc0 + 0x90) = 0xffffffff;
            *(undefined **)(auVar72._0_8_ + 0x20) = local_5b8;
          }
        }
        do {
                    /* try { // try from 00a749a4 to 00a749ab has its CatchHandler @ 00a766ac */
          iVar16 = FUN_00a73d64(&local_2c0);
          if ((local_248 == -1) || (iVar16 == local_210)) break;
        } while (local_210 != 0);
      } while (local_248 != local_308);
    }
    FUN_014cc064(auStack_350);
    if (&local_380 == local_360[0]) {
      pcVar25 = *(code **)(*(long *)local_360[0] + 0x20);
LAB_00a749fc:
      (*pcVar25)();
    }
    else if (local_360[0] != (uint *)0x0) {
      pcVar25 = *(code **)(*(long *)local_360[0] + 0x28);
      goto LAB_00a749fc;
    }
    FUN_014cc064(auStack_290);
    if (&local_2c0 == local_2a0[0]) {
      pcVar25 = *(code **)(*local_2a0[0] + 0x20);
    }
    else {
      if (local_2a0[0] == (long *)0x0) goto LAB_00a74a34;
      pcVar25 = *(code **)(*local_2a0[0] + 0x28);
    }
    (*pcVar25)();
  }
LAB_00a74a34:
                    /* try { // try from 00a74a3c to 00a74a47 has its CatchHandler @ 00a763a0 */
  (**(code **)(*param_4 + 0x10))(&local_2c0,param_4);
  local_360[0] = (uint *)0x0;
  local_3d0[0] = (undefined8 *)((ulong)local_3d0[0] & 0xffffffffffffff00);
                    /* try { // try from 00a74a58 to 00a74a63 has its CatchHandler @ 00a7638c */
  FUN_014cc034(auStack_350,local_3d0);
  puVar12 = PTR_PTR_0199bd80;
  local_308 = -1;
  local_300 = 0;
  local_2d8 = 0;
  local_2f8 = 0;
  local_2e0 = 0;
  local_2d0 = 0;
  if (local_248 != -1) {
LAB_00a74ab4:
                    /* try { // try from 00a74ab4 to 00a74abb has its CatchHandler @ 00a765cc */
    auVar72 = FUN_00c3a5f0(auStack_240);
    uVar35 = auVar72._8_8_;
    uVar30 = auVar72._0_8_;
    FUN_014cb7ac(local_3d0,0,local_220,local_218);
                    /* try { // try from 00a74ad8 to 00a74ae7 has its CatchHandler @ 00a765d0 */
    FUN_00a77e78(local_3d0,&local_4e0,0);
    FUN_014cb7d8(local_3d0);
    if (uStack_548 != 0) {
      uVar46 = CONCAT17(POPCOUNT((char)(uStack_548 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uStack_548 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uStack_548 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uStack_548 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uStack_548 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uStack_548 >>
                                                                                    0x10)),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  uStack_548 >> 8)),POPCOUNT((char)uStack_548)))))))
                       );
      uVar44 = NEON_uaddlv(uVar46,1);
      uVar34 = CONCAT62((int6)((ulong)uVar46 >> 0x10),uVar44) & 0xffffffff;
      uVar27 = uVar35 ^ uVar30;
      if (uVar34 < 2) {
        uVar29 = uStack_548 - 1 & uVar27;
      }
      else {
        uVar29 = uVar27;
        if (uStack_548 <= uVar27) {
          uVar29 = 0;
          if (uStack_548 != 0) {
            uVar29 = uVar27 / uStack_548;
          }
          uVar29 = uVar27 - uVar29 * uStack_548;
        }
      }
      plVar32 = *(long **)((long)local_550 + uVar29 * 8);
      if ((plVar32 != (long *)0x0) && (plVar32 = (long *)*plVar32, plVar32 != (long *)0x0)) {
        if (uVar34 < 2) {
          do {
            if (plVar32[1] == uVar27) {
              if ((plVar32[2] == uVar30) && (plVar32[3] == uVar35)) goto LAB_00a74bdc;
            }
            else if ((plVar32[1] & uStack_548 - 1) != uVar29) break;
            plVar32 = (long *)*plVar32;
          } while (plVar32 != (long *)0x0);
        }
        else {
          do {
            uVar34 = plVar32[1];
            if (uVar34 == uVar27) {
              if ((plVar32[2] == uVar30) && (plVar32[3] == uVar35)) goto LAB_00a74bdc;
            }
            else {
              if (uStack_548 <= uVar34) {
                uVar1 = 0;
                if (uStack_548 != 0) {
                  uVar1 = uVar34 / uStack_548;
                }
                uVar34 = uVar34 - uVar1 * uStack_548;
              }
              if (uVar34 != uVar29) break;
            }
            plVar32 = (long *)*plVar32;
          } while (plVar32 != (long *)0x0);
        }
      }
    }
    if ((puVar12[0x10] & 0xf) != 0) {
                    /* try { // try from 00a74bfc to 00a74c17 has its CatchHandler @ 00a76540 */
      FUN_0073c878(puVar12,1,"Have unknown relocalization data for {}. Skipping.",0x32,uVar30,uVar35
                  );
    }
    goto LAB_00a74c18;
  }
LAB_00a74c40:
  FUN_014cc064(auStack_350);
  if (&local_380 == local_360[0]) {
    pcVar25 = *(code **)(*(long *)local_360[0] + 0x20);
LAB_00a74c70:
    (*pcVar25)();
  }
  else if (local_360[0] != (uint *)0x0) {
    pcVar25 = *(code **)(*(long *)local_360[0] + 0x28);
    goto LAB_00a74c70;
  }
  FUN_014cc064(auStack_290);
  if (&local_2c0 == local_2a0[0]) {
    pcVar25 = *(code **)(*local_2a0[0] + 0x20);
LAB_00a74ca4:
    (*pcVar25)();
  }
  else if (local_2a0[0] != (long *)0x0) {
    pcVar25 = *(code **)(*local_2a0[0] + 0x28);
    goto LAB_00a74ca4;
  }
                    /* try { // try from 00a74cb0 to 00a74cbb has its CatchHandler @ 00a76388 */
  (**(code **)(*param_5 + 0x10))(&local_2c0,param_5);
  local_360[0] = (uint *)0x0;
  local_3d0[0] = (undefined8 *)((ulong)local_3d0[0] & 0xffffffffffffff00);
                    /* try { // try from 00a74ccc to 00a74cd7 has its CatchHandler @ 00a76374 */
  FUN_014cc034(auStack_350,local_3d0);
  puVar12 = PTR_PTR_0199bd80;
  local_308 = -1;
  local_300 = 0;
  local_2d8 = 0;
  local_2f8 = 0;
  local_2e0 = 0;
  local_2d0 = 0;
  if (local_248 != -1) {
LAB_00a74d28:
                    /* try { // try from 00a74d28 to 00a74d2f has its CatchHandler @ 00a765b8 */
    auVar72 = FUN_00c3a5f0(auStack_240);
    uVar35 = auVar72._8_8_;
    uVar30 = auVar72._0_8_;
    FUN_014cb7ac(local_3d0,0,local_220,local_218);
                    /* try { // try from 00a74d4c to 00a74d5b has its CatchHandler @ 00a765bc */
    FUN_00a77fb8(local_3d0,&local_500,0);
    FUN_014cb7d8(local_3d0);
    if (uStack_548 != 0) {
      uVar46 = CONCAT17(POPCOUNT((char)(uStack_548 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uStack_548 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uStack_548 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uStack_548 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uStack_548 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uStack_548 >>
                                                                                    0x10)),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  uStack_548 >> 8)),POPCOUNT((char)uStack_548)))))))
                       );
      uVar44 = NEON_uaddlv(uVar46,1);
      uVar34 = CONCAT62((int6)((ulong)uVar46 >> 0x10),uVar44) & 0xffffffff;
      uVar27 = uVar35 ^ uVar30;
      if (uVar34 < 2) {
        uVar29 = uStack_548 - 1 & uVar27;
      }
      else {
        uVar29 = uVar27;
        if (uStack_548 <= uVar27) {
          uVar29 = 0;
          if (uStack_548 != 0) {
            uVar29 = uVar27 / uStack_548;
          }
          uVar29 = uVar27 - uVar29 * uStack_548;
        }
      }
      plVar32 = *(long **)((long)local_550 + uVar29 * 8);
      if ((plVar32 != (long *)0x0) && (plVar32 = (long *)*plVar32, plVar32 != (long *)0x0)) {
        if (uVar34 < 2) {
          do {
            if (plVar32[1] == uVar27) {
              if ((plVar32[2] == uVar30) && (plVar32[3] == uVar35)) goto LAB_00a74e50;
            }
            else if ((plVar32[1] & uStack_548 - 1) != uVar29) break;
            plVar32 = (long *)*plVar32;
          } while (plVar32 != (long *)0x0);
        }
        else {
          do {
            uVar34 = plVar32[1];
            if (uVar34 == uVar27) {
              if ((plVar32[2] == uVar30) && (plVar32[3] == uVar35)) goto LAB_00a74e50;
            }
            else {
              if (uStack_548 <= uVar34) {
                uVar1 = 0;
                if (uStack_548 != 0) {
                  uVar1 = uVar34 / uStack_548;
                }
                uVar34 = uVar34 - uVar1 * uStack_548;
              }
              if (uVar34 != uVar29) break;
            }
            plVar32 = (long *)*plVar32;
          } while (plVar32 != (long *)0x0);
        }
      }
    }
    if ((puVar12[0x10] & 0xf) != 0) {
                    /* try { // try from 00a74e70 to 00a74e8b has its CatchHandler @ 00a7653c */
      FUN_0073c878(puVar12,1,"Have unknown wifi fingerprint data for {}. Skipping.",0x34,uVar30,
                   uVar35);
    }
    goto LAB_00a74e8c;
  }
LAB_00a74eb4:
  FUN_014cc064(auStack_350);
  if (&local_380 == local_360[0]) {
    (**(code **)(*(long *)local_360[0] + 0x20))();
  }
  else if (local_360[0] != (uint *)0x0) {
    (**(code **)(*(long *)local_360[0] + 0x28))();
  }
  FUN_014cc064(auStack_290);
  if (&local_2c0 == local_2a0[0]) {
    pcVar25 = *(code **)(*local_2a0[0] + 0x20);
LAB_00a74f24:
    (*pcVar25)();
  }
  else if (local_2a0[0] != (long *)0x0) {
    pcVar25 = *(code **)(*local_2a0[0] + 0x28);
    goto LAB_00a74f24;
  }
                    /* try { // try from 00a74f30 to 00a74f3b has its CatchHandler @ 00a76370 */
  (**(code **)(*param_2 + 0x10))(&local_2c0,param_2);
  local_360[0] = (uint *)0x0;
  local_3d0[0] = (undefined8 *)((ulong)local_3d0[0] & 0xffffffffffffff00);
                    /* try { // try from 00a74f4c to 00a74f57 has its CatchHandler @ 00a7635c */
  FUN_014cc034(auStack_350,local_3d0);
  local_308 = -1;
  local_300 = 0;
  local_2d8 = 0;
  local_2f8 = 0;
  local_2e0 = 0;
  local_2d0 = 0;
  if (local_248 != -1) {
    plVar32 = param_9 + 0x56;
    do {
                    /* try { // try from 00a74fa4 to 00a74fab has its CatchHandler @ 00a765a4 */
      auVar72 = FUN_00c3a5f0(auStack_240);
      local_590._0_16_ = auVar72;
      FUN_014cb7ac(local_3d0,0,local_220,local_218);
                    /* try { // try from 00a74fc4 to 00a74fd3 has its CatchHandler @ 00a765a8 */
      FUN_008f6ea8(local_3d0,&local_1e0,0);
      FUN_014cb7d8(local_3d0);
      local_5b8 = (undefined *)0xffffffffffffffff;
      local_3d0[0] = (undefined8 *)0xffffffffffffffff;
                    /* try { // try from 00a74ff4 to 00a75047 has its CatchHandler @ 00a766a8 */
      local_a0 = local_590._0_16_;
      auVar72 = FUN_00a77bec(&local_550,local_a0,local_a0,local_3d0);
      if ((auVar72 & (undefined1  [16])0xff) == (undefined1  [16])0x0) {
        local_5b8 = *(undefined **)(auVar72._0_8_ + 0x20);
      }
      else {
        local_3d0[0] = (undefined8 *)((ulong)local_3d0[0] & 0xffffffffffffff00);
        thunk_FUN_00cb7600(&local_3f0,param_9,local_590,local_3d0);
        local_5b8 = local_3f0;
        iVar16 = (**(code **)(*plVar32 + 0x30))(plVar32,&local_5b8);
        *(undefined4 *)(param_9[0x6c] + (long)iVar16 * 0xc0 + 0x90) = 0xffffffff;
        *(undefined **)(auVar72._0_8_ + 0x20) = local_5b8;
      }
                    /* try { // try from 00a75074 to 00a75093 has its CatchHandler @ 00a76698 */
      iVar16 = (**(code **)(*plVar32 + 0x30))(plVar32,&local_5b8);
      FUN_00ac3cb8(param_9,&local_5b8,&local_1e0);
      lVar20 = param_9[0x6c] + (long)iVar16 * 0xc0;
      plVar42 = (long *)(lVar20 + 0x50);
      local_a0._0_8_ = *plVar42;
      local_a0._8_8_ = *(undefined8 *)(lVar20 + 0x58);
      local_3d0[0] = (undefined8 *)0xffffffffffffffff;
                    /* try { // try from 00a750b4 to 00a750ff has its CatchHandler @ 00a766a4 */
      auVar72 = FUN_00a77bec(&local_550,local_a0,local_a0,local_3d0);
      if ((auVar72 & (undefined1  [16])0xff) != (undefined1  [16])0x0) {
        local_3d0[0] = (undefined8 *)((ulong)local_3d0[0] & 0xffffffffffffff00);
        thunk_FUN_00cb7600(&local_3f0,param_9,plVar42,local_3d0);
        iVar16 = (**(code **)(*plVar32 + 0x30))(plVar32,&local_3f0);
        *(undefined4 *)(param_9[0x6c] + (long)iVar16 * 0xc0 + 0x90) = 0xffffffff;
        *(undefined **)(auVar72._0_8_ + 0x20) = local_3f0;
      }
      do {
                    /* try { // try from 00a75118 to 00a7511f has its CatchHandler @ 00a7672c */
        iVar16 = FUN_00a73d64(&local_2c0);
        if ((local_248 == -1) || (iVar16 == local_210)) break;
      } while (local_210 != 0);
    } while (local_248 != local_308);
  }
  FUN_014cc064(auStack_350);
  if (&local_380 == local_360[0]) {
    pcVar25 = *(code **)(*(long *)local_360[0] + 0x20);
LAB_00a75170:
    (*pcVar25)();
  }
  else if (local_360[0] != (uint *)0x0) {
    pcVar25 = *(code **)(*(long *)local_360[0] + 0x28);
    goto LAB_00a75170;
  }
  FUN_014cc064(auStack_290);
  if (&local_2c0 == local_2a0[0]) {
    pcVar25 = *(code **)(*local_2a0[0] + 0x20);
LAB_00a751a4:
    (*pcVar25)();
  }
  else if (local_2a0[0] != (long *)0x0) {
    pcVar25 = *(code **)(*local_2a0[0] + 0x28);
    goto LAB_00a751a4;
  }
                    /* try { // try from 00a751a8 to 00a751b7 has its CatchHandler @ 00a76358 */
  FUN_00ac1ca0(local_590,&local_550,param_9);
                    /* try { // try from 00a751b8 to 00a751d7 has its CatchHandler @ 00a76460 */
  FUN_00ac1dd0(&local_550,param_9);
  FUN_00ac1e50(&local_550,param_9);
  FUN_00ac1ed0(param_9);
  uVar46 = local_590._8_8_;
  if (local_590._0_8_ != local_590._8_8_) {
    plVar32 = param_9 + 0x56;
    puVar39 = (undefined4 *)local_590._0_8_;
    do {
      uVar17 = *puVar39;
      uVar24 = puVar39[1];
      while( true ) {
        local_2c0 = CONCAT44(uVar24,uVar17);
                    /* try { // try from 00a75200 to 00a7520b has its CatchHandler @ 00a767d4 */
        iVar16 = (**(code **)(*plVar32 + 0x30))(plVar32,&local_2c0);
        if (*(int *)(param_9[0x6c] + (long)iVar16 * 0xc0 + 0x90) < 2) break;
                    /* try { // try from 00a7522c to 00a75237 has its CatchHandler @ 00a767d0 */
        iVar16 = (**(code **)(*plVar32 + 0x30))(plVar32,&local_2c0);
        lVar20 = param_9[0x6c] + (long)iVar16 * 0xc0;
        uVar17 = *(undefined4 *)(lVar20 + 0x94);
        uVar24 = *(undefined4 *)(lVar20 + 0x98);
      }
      local_598 = local_2c0;
                    /* try { // try from 00a7525c to 00a75267 has its CatchHandler @ 00a76584 */
      FUN_00acb758(param_9,&local_598);
      puVar39 = puVar39 + 2;
    } while (puVar39 != (undefined4 *)uVar46);
  }
                    /* try { // try from 00a75280 to 00a75287 has its CatchHandler @ 00a76354 */
  (**(code **)(*param_8 + 0x10))(&local_2c0);
  local_360[0] = (uint *)0x0;
  local_3d0[0] = (undefined8 *)((ulong)local_3d0[0] & 0xffffffffffffff00);
                    /* try { // try from 00a75298 to 00a752a3 has its CatchHandler @ 00a76330 */
  FUN_014cc034(auStack_350,local_3d0);
  local_308 = -1;
  local_300 = 0;
  local_2d8 = 0;
  local_2f8 = 0;
  local_2e0 = 0;
  local_2d0 = 0;
  if (local_248 != -1) {
    do {
                    /* try { // try from 00a752e4 to 00a752eb has its CatchHandler @ 00a7658c */
      auVar72 = FUN_00c3a5f0(auStack_240);
      local_a0 = auVar72;
      FUN_014cb7ac(local_3d0,0,local_220,local_218);
                    /* try { // try from 00a75308 to 00a75317 has its CatchHandler @ 00a76590 */
      FUN_008f7128(local_3d0,&local_520,0);
      FUN_014cb7d8(local_3d0);
                    /* try { // try from 00a75320 to 00a75333 has its CatchHandler @ 00a765a0 */
      FUN_00ac781c(local_3d0,local_a0,&local_520,param_9);
      do {
                    /* try { // try from 00a75334 to 00a7533b has its CatchHandler @ 00a766cc */
        iVar16 = FUN_00a73d64(&local_2c0);
        if ((local_248 == -1) || (iVar16 == local_210)) break;
      } while (local_210 != 0);
    } while (local_248 != local_308);
  }
  FUN_014cc064(auStack_350);
  if (&local_380 == local_360[0]) {
    pcVar25 = *(code **)(*(long *)local_360[0] + 0x20);
LAB_00a7538c:
    (*pcVar25)();
  }
  else if (local_360[0] != (uint *)0x0) {
    pcVar25 = *(code **)(*(long *)local_360[0] + 0x28);
    goto LAB_00a7538c;
  }
  FUN_014cc064(auStack_290);
  if (&local_2c0 == local_2a0[0]) {
    pcVar25 = *(code **)(*local_2a0[0] + 0x20);
LAB_00a753c0:
    (*pcVar25)();
  }
  else if (local_2a0[0] != (long *)0x0) {
    pcVar25 = *(code **)(*local_2a0[0] + 0x28);
    goto LAB_00a753c0;
  }
                    /* try { // try from 00a753c8 to 00a7541b has its CatchHandler @ 00a76434 */
  uVar17 = FUN_016deb68(param_9[0xc]);
  plVar32 = (long *)param_9[0x12];
  lVar20 = param_9[0xc];
  if (plVar32 == (long *)0x0) {
    local_360[0] = (uint *)0x0;
  }
  else if (param_9 + 0xe == plVar32) {
    local_360[0] = &local_380;
    (**(code **)(*plVar32 + 0x18))(plVar32,&local_380);
  }
  else {
    local_360[0] = (uint *)(**(code **)(*plVar32 + 0x10))();
  }
  FUN_007da144(&local_2c0,uVar17,lVar20,&local_380);
  if (&local_380 == local_360[0]) {
    pcVar25 = *(code **)(*(long *)local_360[0] + 0x20);
LAB_00a75458:
    (*pcVar25)();
  }
  else if (local_360[0] != (uint *)0x0) {
    pcVar25 = *(code **)(*(long *)local_360[0] + 0x28);
    goto LAB_00a75458;
  }
  local_380 = (uint)local_2c0;
  uStack_37c = (undefined4)((ulong)local_2c0 >> 0x20);
  uStack_378._0_4_ = (undefined4)lStack_2b8;
  local_370 = local_2b0;
  if (local_280 == (long **)0x0) {
    local_340 = (uint **)0x0;
  }
  else if (local_2a0 == local_280) {
    local_340 = local_360;
    (*(code *)(*local_280)[3])();
  }
  else {
                    /* try { // try from 00a75494 to 00a754bf has its CatchHandler @ 00a762ec */
    local_340 = (uint **)(*(code *)(*local_280)[2])();
  }
  pcVar43 = local_2b0;
  uVar17 = *(undefined4 *)(local_2b0 + 0x34);
  if (local_280 == (long **)0x0) {
    local_80 = (long *)0x0;
  }
  else if (local_2a0 == local_280) {
    local_80 = (long *)local_a0;
    (*(code *)(*local_280)[3])(local_280,local_a0);
  }
  else {
                    /* try { // try from 00a754e8 to 00a75513 has its CatchHandler @ 00a762e8 */
    local_80 = (long *)(*(code *)(*local_280)[2])();
  }
  FUN_007da144(local_3d0,uVar17,pcVar43,local_a0);
  if ((long *)local_a0 == local_80) {
    pcVar25 = *(code **)(*local_80 + 0x20);
LAB_00a75550:
    (*pcVar25)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar25 = *(code **)(*local_80 + 0x28);
    goto LAB_00a75550;
  }
  puVar12 = PTR_PTR_0199bd80;
  if (local_380 != (uint)local_3d0[0]) {
    do {
      local_5b8 = (undefined *)CONCAT44((uint)uStack_378,uStack_37c);
                    /* try { // try from 00a755d0 to 00a755db has its CatchHandler @ 00a76560 */
      iVar16 = (**(code **)(*param_9 + 0x30))(param_9,&local_5b8);
                    /* try { // try from 00a755f8 to 00a755ff has its CatchHandler @ 00a76564 */
      iVar18 = (**(code **)(param_9[0x3c] + 0x30))
                         (param_9 + 0x3c,param_9[0x14] + (long)iVar16 * 0xd0 + 0x80);
      lVar20 = param_9[0x52];
      if (*(char *)(lVar20 + (long)iVar18 * 0x150 + 0x10) == '\0') {
        if ((puVar12[0x10] & 0xf) != 0) {
                    /* try { // try from 00a75750 to 00a75757 has its CatchHandler @ 00a76484 */
          FUN_0071614c(local_a0,lVar20 + (long)iVar18 * 0x150);
                    /* try { // try from 00a75758 to 00a7576f has its CatchHandler @ 00a76474 */
          FUN_01911fec(&local_3f0,local_a0,0,8,local_a0);
          if ((local_a0 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
            free(local_90);
          }
          uVar30 = (ulong)local_3f0 >> 1 & 0x7f;
          pvVar22 = (void *)((ulong)&local_3f0 | 1);
          if (((ulong)local_3f0 & 1) != 0) {
            uVar30 = uStack_3e8;
            pvVar22 = local_3e0;
          }
                    /* try { // try from 00a7579c to 00a757af has its CatchHandler @ 00a76464 */
          FUN_0069cf20(puVar12,1,"kr {} T_streaming_rig is not assigned!",0x26,pvVar22,uVar30);
          if (((ulong)local_3f0 & 1) != 0) {
            free(local_3e0);
          }
        }
      }
      else {
        lVar20 = lVar20 + (long)iVar18 * 0x150;
        lVar21 = param_9[0x14] + (long)iVar16 * 0xd0;
        fVar54 = *(float *)(lVar20 + 0x2c);
        fVar45 = *(float *)(lVar20 + 0x20);
        fVar56 = *(float *)(lVar21 + 0x68);
        fVar6 = *(float *)(lVar21 + 0x6c);
        fVar3 = (float)*(undefined8 *)(lVar20 + 0x24);
        fVar5 = (float)((ulong)*(undefined8 *)(lVar20 + 0x24) >> 0x20);
        fVar65 = *(float *)(lVar21 + 0x78);
        fVar58 = (float)*(undefined8 *)(lVar21 + 0x60);
        fVar62 = (float)((ulong)*(undefined8 *)(lVar21 + 0x60) >> 0x20);
        dVar70 = (double)CONCAT44(fVar62 * fVar54 + fVar3 * fVar6 + fVar5 * fVar58,
                                  fVar58 * fVar54 + fVar45 * fVar6 + fVar3 * fVar56) -
                 (double)CONCAT44(fVar45 * fVar56,fVar62 * fVar5);
        fVar67 = (float)((ulong)*(undefined8 *)(lVar21 + 0x70) >> 0x20);
        fVar66 = (float)*(undefined8 *)(lVar21 + 0x70);
        fVar7 = fVar45 * fVar67 - fVar3 * fVar66;
        dVar64 = (double)CONCAT44(fVar5 * fVar66,fVar3 * fVar65) -
                 (double)CONCAT44(fVar45 * fVar65,fVar5 * fVar67);
        fVar68 = ((fVar54 * fVar6 - fVar45 * fVar58) - fVar3 * fVar62) - fVar56 * fVar5;
        fVar59 = (fVar54 * fVar56 + fVar6 * fVar5 + fVar45 * fVar62) - fVar58 * fVar3;
        fVar7 = fVar7 + fVar7;
        fVar58 = SUB84(dVar64,0);
        fVar58 = fVar58 + fVar58;
        fVar62 = (float)((ulong)dVar64 >> 0x20);
        fVar62 = fVar62 + fVar62;
        fVar55 = *(float *)(lVar20 + 0x38);
        fVar69 = SUB84(dVar70,0);
        fVar56 = fVar69 * fVar69;
        fVar71 = (float)((ulong)dVar70 >> 0x20);
        fVar6 = fVar71 * fVar71;
        uVar44 = (undefined2)((uint)fVar6 >> 0x10);
        uVar47 = SUB42(fVar59 * fVar59,0);
        uVar48 = (undefined2)((uint)(fVar59 * fVar59) >> 0x10);
        uVar49 = SUB42(fVar68 * fVar68,0);
        uVar50 = (undefined2)((uint)(fVar68 * fVar68) >> 0x10);
        dVar64 = (double)CONCAT44(fVar5 * fVar58,fVar3 * fVar7) -
                 (double)CONCAT44(fVar45 * fVar7,fVar5 * fVar62);
        auVar72._4_2_ = SUB42(fVar6,0);
        auVar72._0_4_ = fVar56;
        auVar72._6_2_ = uVar44;
        auVar72._8_2_ = uVar47;
        auVar72._10_2_ = uVar48;
        auVar72._12_2_ = uVar49;
        auVar72._14_2_ = uVar50;
        auVar4._4_2_ = SUB42(fVar6,0);
        auVar4._0_4_ = fVar56;
        auVar4._6_2_ = uVar44;
        auVar4._8_2_ = uVar47;
        auVar4._10_2_ = uVar48;
        auVar4._12_2_ = uVar49;
        auVar4._14_2_ = uVar50;
        auVar72 = NEON_ext(auVar72,auVar4,8,1);
        fVar56 = SQRT(fVar56 + fVar6 + auVar72._0_4_ + auVar72._4_4_);
        fVar5 = (float)((ulong)*(undefined8 *)(lVar20 + 0x30) >> 0x20) +
                fVar67 + fVar62 * fVar54 + (float)((ulong)dVar64 >> 0x20);
        *(ulong *)(lVar21 + 0x40) =
             CONCAT26((short)((uint)fVar5 >> 0x10),
                      CONCAT24(SUB42(fVar5,0),
                               (float)*(undefined8 *)(lVar20 + 0x30) +
                               fVar66 + fVar58 * fVar54 + SUB84(dVar64,0)));
        *(ulong *)(lVar21 + 0x38) = CONCAT44(fVar68 / fVar56,fVar59 / fVar56);
        *(ulong *)(lVar21 + 0x30) = CONCAT44(fVar71 / fVar56,fVar69 / fVar56);
        *(float *)(lVar21 + 0x48) =
             fVar55 + (fVar45 * fVar62 - fVar3 * fVar58) + fVar54 + fVar7 * fVar65;
        if (*(char *)(lVar21 + 0x20) == '\0') {
          *(char *)(lVar21 + 0x20) = '\x01';
        }
      }
                    /* try { // try from 00a757c8 to 00a75803 has its CatchHandler @ 00a7660c */
      local_380 = FUN_016debec(local_370,local_380);
      if (local_380 < *(uint *)(local_370 + 0x34)) {
        local_3f0 = (undefined *)CONCAT44(local_3f0._4_4_,local_380);
        if (local_340 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00a7626c to 00a7626f has its CatchHandler @ 00a764ec */
          FUN_0069f780();
        }
        (**(code **)(*local_340 + 0xc))(local_a0,local_340,&local_3f0);
        uStack_37c = local_a0._0_4_;
        uStack_378._0_4_ = local_a0._4_4_;
      }
    } while (local_380 != (uint)local_3d0[0]);
  }
  if (alStack_3b0 == local_390) {
    pcVar25 = *(code **)(*local_390 + 0x20);
LAB_00a7581c:
    (*pcVar25)();
  }
  else if (local_390 != (long *)0x0) {
    pcVar25 = *(code **)(*local_390 + 0x28);
    goto LAB_00a7581c;
  }
  if (local_360 == local_340) {
    pcVar25 = *(code **)(*local_340 + 8);
LAB_00a7584c:
    (*pcVar25)();
  }
  else if (local_340 != (uint **)0x0) {
    pcVar25 = *(code **)(*local_340 + 10);
    goto LAB_00a7584c;
  }
  if (local_2a0 == local_280) {
    pcVar25 = (code *)(*local_280)[4];
LAB_00a7587c:
    (*pcVar25)();
  }
  else if (local_280 != (long **)0x0) {
    pcVar25 = (code *)(*local_280)[5];
    goto LAB_00a7587c;
  }
                    /* try { // try from 00a75884 to 00a758d7 has its CatchHandler @ 00a76430 */
  uVar17 = FUN_016deb68(param_9[0x4a]);
  plVar32 = (long *)param_9[0x50];
  lVar20 = param_9[0x4a];
  if (plVar32 == (long *)0x0) {
    local_360[0] = (uint *)0x0;
  }
  else if (param_9 + 0x4c == plVar32) {
    local_360[0] = &local_380;
    (**(code **)(*plVar32 + 0x18))(plVar32,&local_380);
  }
  else {
    local_360[0] = (uint *)(**(code **)(*plVar32 + 0x10))();
  }
  FUN_007291b0(&local_2c0,uVar17,lVar20,&local_380);
  if (&local_380 == local_360[0]) {
    pcVar25 = *(code **)(*(long *)local_360[0] + 0x20);
LAB_00a75914:
    (*pcVar25)();
  }
  else if (local_360[0] != (uint *)0x0) {
    pcVar25 = *(code **)(*(long *)local_360[0] + 0x28);
    goto LAB_00a75914;
  }
  local_380 = (uint)local_2c0;
  uStack_37c = (undefined4)((ulong)local_2c0 >> 0x20);
  uStack_378._0_4_ = (undefined4)lStack_2b8;
  local_370 = local_2b0;
  if (local_280 == (long **)0x0) {
    local_340 = (uint **)0x0;
  }
  else if (local_2a0 == local_280) {
    local_340 = local_360;
    (*(code *)(*local_280)[3])();
  }
  else {
                    /* try { // try from 00a75950 to 00a7597b has its CatchHandler @ 00a762e4 */
    local_340 = (uint **)(*(code *)(*local_280)[2])();
  }
  pcVar43 = local_2b0;
  uVar17 = *(undefined4 *)(local_2b0 + 0x34);
  if (local_280 == (long **)0x0) {
    local_80 = (long *)0x0;
  }
  else if (local_2a0 == local_280) {
    local_80 = (long *)local_a0;
    (*(code *)(*local_280)[3])(local_280,local_a0);
  }
  else {
                    /* try { // try from 00a759a4 to 00a759cf has its CatchHandler @ 00a762e0 */
    local_80 = (long *)(*(code *)(*local_280)[2])();
  }
  FUN_007291b0(local_3d0,uVar17,pcVar43,local_a0);
  if ((long *)local_a0 == local_80) {
    pcVar25 = *(code **)(*local_80 + 0x20);
LAB_00a75a0c:
    (*pcVar25)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar25 = *(code **)(*local_80 + 0x28);
    goto LAB_00a75a0c;
  }
  puVar12 = PTR_PTR_0199bd80;
  if (local_380 != (uint)local_3d0[0]) {
    plVar32 = param_9 + 0x3c;
    do {
      local_570 = CONCAT44((uint)uStack_378,uStack_37c);
                    /* try { // try from 00a75a98 to 00a75aa3 has its CatchHandler @ 00a7655c */
      iVar16 = (**(code **)(*plVar32 + 0x30))(plVar32,&local_570);
      pcVar43 = (char *)(param_9[0x52] + (long)iVar16 * 0x150 + 0xe8);
      if (*pcVar43 != '\0') {
        lVar20 = param_9[0x52] + (long)iVar16 * 0x150 + 0xf0;
                    /* try { // try from 00a75ac4 to 00a75ae7 has its CatchHandler @ 00a76588 */
        FUN_00cb7eb8(&local_5a0,param_9,lVar20);
        uVar30 = (**(code **)(*param_9 + 0x30))(param_9,&local_5a0);
        uVar19 = (uint)uVar30;
        if (((((int)uVar19 < 0) || (*(uint *)((long)param_9 + 0x3c) <= uVar19)) ||
            ((*(ulong *)(param_9[4] + (ulong)(uVar19 >> 6) * 8) >> (uVar30 & 0x3f) & 1) == 0)) ||
           (*(int *)(param_9[8] + (long)local_5a0 * 4) != iStack_59c)) {
          if ((puVar12[0x10] & 0xf) != 0) {
            if (*pcVar43 == '\0') {
                    /* try { // try from 00a76274 to 00a76283 has its CatchHandler @ 00a7645c */
              FUN_0191138c(local_a0,
                           "Attempted to access the value of an uninitialized optional object.");
              local_a0._0_8_ = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00a76294 to 00a7629b has its CatchHandler @ 00a7644c */
              FUN_006be334(local_a0);
              goto LAB_00a7629c;
            }
                    /* try { // try from 00a75b38 to 00a75b43 has its CatchHandler @ 00a7649c */
            FUN_007369a0(local_a0,lVar20);
                    /* try { // try from 00a75b44 to 00a75b5b has its CatchHandler @ 00a764b8 */
            FUN_01911fec(&local_3f0,local_a0,0,8,local_a0);
            if ((local_a0 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
              free(local_90);
            }
                    /* try { // try from 00a75b74 to 00a75b93 has its CatchHandler @ 00a7651c */
            iVar16 = (**(code **)(*plVar32 + 0x30))(plVar32,&local_570);
            FUN_0071614c(local_a0,param_9[0x52] + (long)iVar16 * 0x150);
                    /* try { // try from 00a75b94 to 00a75bab has its CatchHandler @ 00a764a0 */
            FUN_01911fec(&local_5b8,local_a0,0,8,local_a0);
            if ((local_a0 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
              free(local_90);
            }
            uVar30 = (ulong)local_3f0 >> 1 & 0x7f;
            pvVar22 = (void *)((ulong)&local_3f0 | 1);
            if (((ulong)local_3f0 & 1) != 0) {
              uVar30 = uStack_3e8;
              pvVar22 = local_3e0;
            }
            uVar35 = (ulong)local_5b8 >> 1 & 0x7f;
            pvVar8 = (void *)((ulong)&local_5b8 | 1);
            if (((ulong)local_5b8 & 1) != 0) {
              uVar35 = local_5b0;
              pvVar8 = local_5a8;
            }
                    /* try { // try from 00a75bf0 to 00a75c03 has its CatchHandler @ 00a76488 */
            FUN_006df068(puVar12,1,"Invalid nearbyAnchorId {} in kr {}",0x22,pvVar22,uVar30,pvVar8,
                         uVar35);
            if (((ulong)local_5b8 & 1) != 0) {
              free(local_5a8);
            }
            if (((ulong)local_3f0 & 1) != 0) {
              free(local_3e0);
            }
          }
          if (*pcVar43 != '\0') {
            *pcVar43 = '\0';
          }
        }
      }
                    /* try { // try from 00a75c38 to 00a75c73 has its CatchHandler @ 00a76608 */
      local_380 = FUN_016debec(local_370,local_380);
      if (local_380 < *(uint *)(local_370 + 0x34)) {
        local_3f0 = (undefined *)CONCAT44(local_3f0._4_4_,local_380);
        if (local_340 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00a76270 to 00a76273 has its CatchHandler @ 00a764e8 */
          FUN_0069f780();
        }
        (**(code **)(*local_340 + 0xc))(local_a0,local_340,&local_3f0);
        uStack_37c = local_a0._0_4_;
        uStack_378._0_4_ = local_a0._4_4_;
      }
    } while (local_380 != (uint)local_3d0[0]);
  }
  if (alStack_3b0 == local_390) {
    pcVar25 = *(code **)(*local_390 + 0x20);
LAB_00a75c80:
    (*pcVar25)();
  }
  else if (local_390 != (long *)0x0) {
    pcVar25 = *(code **)(*local_390 + 0x28);
    goto LAB_00a75c80;
  }
  if (local_360 == local_340) {
    pcVar25 = *(code **)(*local_340 + 8);
LAB_00a75cb0:
    (*pcVar25)();
  }
  else if (local_340 != (uint **)0x0) {
    pcVar25 = *(code **)(*local_340 + 10);
    goto LAB_00a75cb0;
  }
  if (local_2a0 == local_280) {
    pcVar25 = (code *)(*local_280)[4];
LAB_00a75ce0:
    (*pcVar25)();
  }
  else if (local_280 != (long **)0x0) {
    pcVar25 = (code *)(*local_280)[5];
    goto LAB_00a75ce0;
  }
                    /* try { // try from 00a75cf0 to 00a75cf7 has its CatchHandler @ 00a7632c */
  (**(code **)(*param_7 + 0x10))(&local_2c0);
  local_360[0] = (uint *)0x0;
  local_3d0[0] = (undefined8 *)((ulong)local_3d0[0] & 0xffffffffffffff00);
                    /* try { // try from 00a75d08 to 00a75d13 has its CatchHandler @ 00a7630c */
  FUN_014cc034(auStack_350,local_3d0);
  puVar12 = PTR_PTR_0199bd80;
  local_308 = -1;
  local_300 = 0;
  local_2d8 = 0;
  local_2f8 = 0;
  local_2e0 = 0;
  local_2d0 = 0;
  if (local_248 != -1) {
LAB_00a75d6c:
                    /* try { // try from 00a75d6c to 00a75d73 has its CatchHandler @ 00a7656c */
    auVar72 = FUN_00c3a5f0(auStack_240);
    uVar35 = auVar72._8_8_;
    uVar30 = auVar72._0_8_;
    FUN_014cb7ac(local_3d0,0,local_220,local_218);
                    /* try { // try from 00a75d90 to 00a75d9f has its CatchHandler @ 00a76570 */
    FUN_009a84c4(local_3d0,auStack_490,0);
    FUN_014cb7d8(local_3d0);
    if (uStack_548 != 0) {
      uVar46 = CONCAT17(POPCOUNT((char)(uStack_548 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uStack_548 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uStack_548 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uStack_548 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uStack_548 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uStack_548 >>
                                                                                    0x10)),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  uStack_548 >> 8)),POPCOUNT((char)uStack_548)))))))
                       );
      uVar44 = NEON_uaddlv(uVar46,1);
      uVar34 = CONCAT62((int6)((ulong)uVar46 >> 0x10),uVar44) & 0xffffffff;
      uVar27 = uVar35 ^ uVar30;
      if (uVar34 < 2) {
        uVar29 = uStack_548 - 1 & uVar27;
      }
      else {
        uVar29 = uVar27;
        if (uStack_548 <= uVar27) {
          uVar29 = 0;
          if (uStack_548 != 0) {
            uVar29 = uVar27 / uStack_548;
          }
          uVar29 = uVar27 - uVar29 * uStack_548;
        }
      }
      plVar32 = *(long **)((long)local_550 + uVar29 * 8);
      if ((plVar32 != (long *)0x0) && (plVar32 = (long *)*plVar32, plVar32 != (long *)0x0)) {
        if (uVar34 < 2) {
          do {
            if (plVar32[1] == uVar27) {
              if ((plVar32[2] == uVar30) && (plVar32[3] == uVar35)) goto LAB_00a75e94;
            }
            else if ((plVar32[1] & uStack_548 - 1) != uVar29) break;
            plVar32 = (long *)*plVar32;
          } while (plVar32 != (long *)0x0);
        }
        else {
          do {
            uVar34 = plVar32[1];
            if (uVar34 == uVar27) {
              if ((plVar32[2] == uVar30) && (plVar32[3] == uVar35)) goto LAB_00a75e94;
            }
            else {
              if (uStack_548 <= uVar34) {
                uVar1 = 0;
                if (uStack_548 != 0) {
                  uVar1 = uVar34 / uStack_548;
                }
                uVar34 = uVar34 - uVar1 * uStack_548;
              }
              if (uVar34 != uVar29) break;
            }
            plVar32 = (long *)*plVar32;
          } while (plVar32 != (long *)0x0);
        }
      }
    }
    if ((puVar12[0x10] & 0xf) != 0) {
                    /* try { // try from 00a75eb8 to 00a75ed3 has its CatchHandler @ 00a76538 */
      FUN_0073c878(puVar12,1,"Have unknown bundle adjust data for {}. Skipping.",0x31,uVar30,uVar35)
      ;
    }
    goto LAB_00a75ed4;
  }
LAB_00a75efc:
  FUN_014cc064(auStack_350);
  if (&local_380 == local_360[0]) {
    pcVar25 = *(code **)(*(long *)local_360[0] + 0x20);
LAB_00a75f2c:
    (*pcVar25)();
  }
  else if (local_360[0] != (uint *)0x0) {
    pcVar25 = *(code **)(*(long *)local_360[0] + 0x28);
    goto LAB_00a75f2c;
  }
  FUN_014cc064(auStack_290);
  if (&local_2c0 == local_2a0[0]) {
    pcVar25 = *(code **)(*local_2a0[0] + 0x20);
LAB_00a75f60:
    (*pcVar25)();
    plVar32 = local_540;
  }
  else {
    plVar32 = local_540;
    if (local_2a0[0] != (long *)0x0) {
      pcVar25 = *(code **)(*local_2a0[0] + 0x28);
      goto LAB_00a75f60;
    }
  }
  for (; plVar32 != (long *)0x0; plVar32 = (long *)*plVar32) {
                    /* try { // try from 00a75f70 to 00a75f77 has its CatchHandler @ 00a76580 */
    FUN_00ac24ac(param_9,plVar32 + 4);
  }
  if (param_11 != 0) {
                    /* try { // try from 00a75f94 to 00a75f9b has its CatchHandler @ 00a762dc */
    (**(code **)(*param_6 + 0x10))(&local_2c0);
    local_360[0] = (uint *)0x0;
    local_3d0[0] = (undefined8 *)((ulong)local_3d0[0] & 0xffffffffffffff00);
                    /* try { // try from 00a75fac to 00a75fb7 has its CatchHandler @ 00a762c8 */
    FUN_014cc034(auStack_350,local_3d0);
    local_308 = -1;
    local_300 = 0;
    local_2d8 = 0;
    local_2f8 = 0;
    local_2e0 = 0;
    local_2d0 = 0;
    if (local_248 != -1) {
      do {
        FUN_014cb7ac(local_3d0,0,local_220,local_218);
                    /* try { // try from 00a76008 to 00a76017 has its CatchHandler @ 00a76544 */
        FUN_00a780f8(local_3d0,&local_200,0);
        FUN_014cb7d8(local_3d0);
                    /* try { // try from 00a76020 to 00a76033 has its CatchHandler @ 00a76554 */
        FUN_00ac8510(&local_200,param_9,param_11,param_12);
        do {
                    /* try { // try from 00a76034 to 00a7603b has its CatchHandler @ 00a766bc */
          iVar16 = FUN_00a73d64(&local_2c0);
          if ((local_248 == -1) || (iVar16 == local_210)) break;
        } while (local_210 != 0);
      } while (local_248 != local_308);
    }
    FUN_014cc064(auStack_350);
    if (&local_380 == local_360[0]) {
      pcVar25 = *(code **)(*(long *)local_360[0] + 0x20);
LAB_00a7608c:
      (*pcVar25)();
    }
    else if (local_360[0] != (uint *)0x0) {
      pcVar25 = *(code **)(*(long *)local_360[0] + 0x28);
      goto LAB_00a7608c;
    }
    FUN_014cc064(auStack_290);
    if (&local_2c0 == local_2a0[0]) {
      pcVar25 = *(code **)(*local_2a0[0] + 0x20);
    }
    else {
      if (local_2a0[0] == (long *)0x0) goto LAB_00a760c4;
      pcVar25 = *(code **)(*local_2a0[0] + 0x28);
    }
    (*pcVar25)();
  }
LAB_00a760c4:
  if ((void *)local_590._0_8_ != (void *)0x0) {
    local_590._8_8_ = local_590._0_8_;
    free((void *)local_590._0_8_);
  }
  uVar17 = 1;
  pvVar22 = local_550;
  plVar32 = local_540;
joined_r0x00a760dc:
  while (plVar32 != (long *)0x0) {
    plVar42 = (long *)*plVar32;
    local_550 = pvVar22;
    free(plVar32);
    pvVar22 = local_550;
    plVar32 = plVar42;
  }
  local_550 = (void *)0x0;
  if (pvVar22 != (void *)0x0) {
    free(pvVar22);
  }
  if (local_520 != (void *)0x0) {
    pvStack_518 = local_520;
    free(local_520);
  }
  pvVar22 = local_500;
  pvVar8 = local_4f8;
  if (local_500 != (void *)0x0) {
    while (pvVar10 = pvVar8, pvVar10 != pvVar22) {
      pvVar40 = *(void **)((long)pvVar10 + -0x20);
      pvVar8 = (void *)((long)pvVar10 + -0x38);
      if (pvVar40 != (void *)0x0) {
        pvVar23 = pvVar40;
        pvVar41 = *(void **)((long)pvVar10 + -0x18);
        if (*(void **)((long)pvVar10 + -0x18) != pvVar40) {
          do {
            pvVar23 = *(void **)((long)pvVar41 + -0x20);
            if (pvVar23 != (void *)0x0) {
              *(void **)((long)pvVar41 + -0x18) = pvVar23;
              free(pvVar23);
            }
            pvVar23 = (void *)((long)pvVar41 + -0x38);
            if ((*(byte *)((long)pvVar41 + -0x38) & 1) != 0) {
              free(*(void **)((long)pvVar41 + -0x28));
            }
            pvVar41 = pvVar23;
          } while (pvVar40 != pvVar23);
          pvVar23 = *(void **)((long)pvVar10 + -0x20);
        }
        *(void **)((long)pvVar10 + -0x18) = pvVar40;
        free(pvVar23);
      }
    }
    local_4f8 = pvVar22;
    free(local_500);
  }
  if (local_4b0 != (void *)0x0) {
    local_4a8 = SUB83(local_4b0,0);
    uStack_4a5 = (undefined5)((ulong)local_4b0 >> 0x18);
    free(local_4b0);
  }
  puVar33 = local_4c8;
  puVar38 = local_4c0;
  if (local_4c8 != (undefined8 *)0x0) {
    while (puVar11 = puVar38, puVar11 != puVar33) {
      puVar38 = puVar11 + -4;
      pvVar22 = (void *)*puVar38;
      if (pvVar22 != (void *)0x0) {
        puVar11[-3] = pvVar22;
        free(pvVar22);
      }
    }
    local_4c0 = puVar33;
    free(local_4c8);
  }
  if (local_4e0 != (void *)0x0) {
    pvStack_4d8 = local_4e0;
    free(local_4e0);
  }
  FUN_00ecf75c(auStack_490);
  if (local_410 != (void *)0x0) {
    local_408 = local_410;
    free(local_410);
  }
  FUN_00ee0dfc(auStack_190);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar17;
LAB_00a74bdc:
                    /* try { // try from 00a74be0 to 00a74beb has its CatchHandler @ 00a76410 */
  FUN_00ac2d1c(plVar32 + 4,&local_4e0,param_9);
LAB_00a74c18:
  do {
                    /* try { // try from 00a74c18 to 00a74c1f has its CatchHandler @ 00a76744 */
    iVar16 = FUN_00a73d64(&local_2c0);
    if ((local_248 == -1) || (iVar16 == local_210)) break;
  } while (local_210 != 0);
  if (local_248 == local_308) goto LAB_00a74c40;
  goto LAB_00a74ab4;
LAB_00a74e50:
                    /* try { // try from 00a74e54 to 00a74e5f has its CatchHandler @ 00a7640c */
  FUN_00ac4bcc(&local_500,plVar32 + 4,param_9);
LAB_00a74e8c:
  do {
                    /* try { // try from 00a74e8c to 00a74e93 has its CatchHandler @ 00a76738 */
    iVar16 = FUN_00a73d64(&local_2c0);
    if ((local_248 == -1) || (iVar16 == local_210)) break;
  } while (local_210 != 0);
  if (local_248 == local_308) goto LAB_00a74eb4;
  goto LAB_00a74d28;
LAB_00a75e94:
                    /* try { // try from 00a75e98 to 00a75ea7 has its CatchHandler @ 00a76408 */
  FUN_00ac4c40(auStack_490,plVar32 + 4,param_10 & 1,param_9);
LAB_00a75ed4:
  do {
                    /* try { // try from 00a75ed4 to 00a75edb has its CatchHandler @ 00a766c0 */
    iVar16 = FUN_00a73d64(&local_2c0);
    if ((local_248 == -1) || (iVar16 == local_210)) break;
  } while (local_210 != 0);
  if (local_248 == local_308) goto LAB_00a75efc;
  goto LAB_00a75d6c;
}


// ==== 00a76990  FUN_00a76990  size=20

void FUN_00a76990(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199bdb8 + 0x10);
  FUN_014a30a4((long)param_1 + 0xc);
  return;
}


// ==== 00a769a4  FUN_00a769a4  size=192

uint FUN_00a769a4(undefined8 param_1,undefined8 param_2,byte param_3,undefined8 param_4,
                 undefined8 param_5)

{
  uint uVar1;
  undefined *puStack_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined *puStack_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined *puStack_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined *puStack_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined *puStack_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined *puStack_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined *puStack_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined *puStack_28;
  undefined4 local_20;
  undefined8 local_18;
  
  local_20 = 1;
  local_38 = 3;
  local_50 = 9;
  local_68 = 4;
  local_80 = 0xc;
  local_98 = 6;
  local_b0 = 5;
  puStack_d0 = PTR_DAT_0199bdc0 + 0x10;
  local_c8 = 2;
  local_c0 = param_1;
  puStack_b8 = puStack_d0;
  local_a8 = param_1;
  puStack_a0 = puStack_d0;
  local_90 = param_1;
  puStack_88 = puStack_d0;
  local_78 = param_1;
  puStack_70 = puStack_d0;
  local_60 = param_1;
  puStack_58 = puStack_d0;
  local_48 = param_1;
  puStack_40 = puStack_d0;
  local_30 = param_1;
  puStack_28 = puStack_d0;
  local_18 = param_1;
  uVar1 = FUN_00a74120(&puStack_28,&puStack_40,&puStack_58,&puStack_70,&puStack_88,&puStack_a0,
                       &puStack_d0,&puStack_b8,param_2,param_3 & 1,param_4,param_5);
  return uVar1 & 1;
}


// ==== 00a76a64  FUN_00a76a64  size=252

uint FUN_00a76a64(undefined8 param_1,undefined8 param_2,undefined8 param_3,byte param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined *puStack_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined4 local_130;
  undefined *local_128;
  undefined4 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined *local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined *local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined *local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  local_30 = 1;
  local_58 = 3;
  local_a8 = 4;
  puStack_150 = PTR_DAT_01999840 + 0x10;
  local_80 = 9;
  local_d0 = 0xc;
  local_120 = 5;
  local_18 = 0;
  local_40 = 0;
  local_68 = 0;
  local_90 = 0;
  local_b8 = 0;
  local_e0 = 0;
  local_108 = 0;
  local_f8 = 6;
  local_148 = 2;
  local_130 = 0;
  local_140 = param_1;
  uStack_138 = param_2;
  local_128 = puStack_150;
  local_118 = param_1;
  uStack_110 = param_2;
  local_100 = puStack_150;
  local_f0 = param_1;
  uStack_e8 = param_2;
  local_d8 = puStack_150;
  local_c8 = param_1;
  uStack_c0 = param_2;
  local_b0 = puStack_150;
  local_a0 = param_1;
  uStack_98 = param_2;
  local_88 = puStack_150;
  local_78 = param_1;
  uStack_70 = param_2;
  local_60 = puStack_150;
  local_50 = param_1;
  uStack_48 = param_2;
  local_38 = puStack_150;
  local_28 = param_1;
  uStack_20 = param_2;
  uVar1 = FUN_00a74120(&local_38,&local_60,&local_88,&local_b0,&local_d8,&local_100,&puStack_150,
                       &local_128,param_3,param_4 & 1,param_5,param_6);
  return uVar1 & 1;
}


// ==== 00a76b60  FUN_00a76b60  size=636

bool FUN_00a76b60(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  void *__ptr;
  code *pcVar3;
  long local_270;
  long lStack_268;
  long lStack_260;
  long lStack_258;
  long *local_250;
  long lStack_248;
  long lStack_240;
  long lStack_238;
  undefined4 local_230;
  undefined1 auStack_22c [12];
  undefined1 auStack_220 [41];
  byte local_1f7;
  byte local_1f6;
  void *local_1f0;
  long lStack_1e8;
  long local_1e0;
  long local_1d0;
  long lStack_1c8;
  long lStack_1c0;
  long lStack_1b8;
  long *local_1b0;
  long lStack_1a8;
  long lStack_1a0;
  long lStack_198;
  undefined4 local_190;
  void *local_188;
  void *pvStack_180;
  long local_178;
  undefined1 local_170;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined4 local_120;
  long alStack_110 [4];
  long *local_f0;
  undefined1 auStack_e0 [72];
  long local_98;
  undefined8 local_70;
  undefined8 local_68;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_00edca04(&local_270);
                    /* try { // try from 00a76b98 to 00a76ba3 has its CatchHandler @ 00a76e84 */
  (**(code **)(*param_2 + 0x10))(alStack_110,param_2);
  local_1b0 = (long *)0x0;
  local_1f0 = (void *)((ulong)local_1f0 & 0xffffffffffffff00);
                    /* try { // try from 00a76bb4 to 00a76bbf has its CatchHandler @ 00a76e18 */
  FUN_014cc034(&lStack_1a0,&local_1f0);
  local_130 = 0;
  uStack_128 = 0;
  local_158 = 0xffffffffffffffff;
  uStack_150 = 0;
  local_148 = 0;
  local_120 = 0;
  FUN_014cc064(&lStack_1a0);
  if (&local_1d0 == local_1b0) {
    pcVar3 = *(code **)(*local_1b0 + 0x20);
LAB_00a76c08:
    (*pcVar3)();
  }
  else if (local_1b0 != (long *)0x0) {
    pcVar3 = *(code **)(*local_1b0 + 0x28);
    goto LAB_00a76c08;
  }
  if (local_98 == -1) {
    if ((PTR_PTR_0199bd80[0x10] & 0xe) != 0) {
                    /* try { // try from 00a76cc0 to 00a76cd3 has its CatchHandler @ 00a76ddc */
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199bd80,*(undefined8 *)(PTR_PTR_0199bd80 + 8),
                         "No VegaMapSettings data contract exists in this flatfile",0x38);
    }
  }
  else {
    FUN_014cb7ac(&local_1d0,0,local_70,local_68);
                    /* try { // try from 00a76c28 to 00a76c37 has its CatchHandler @ 00a76dec */
    FUN_00a78238(&local_1d0,&local_270,0);
    FUN_014cb7d8(&local_1d0);
                    /* try { // try from 00a76c40 to 00a76c47 has its CatchHandler @ 00a76de4 */
    FUN_00cb0ae0(&local_1d0);
    lStack_1c8 = lStack_268;
    local_1d0 = local_270;
    lStack_1b8 = lStack_258;
    lStack_1c0 = lStack_260;
    lStack_1a8 = lStack_248;
    local_1b0 = local_250;
    lStack_198 = lStack_238;
    lStack_1a0 = lStack_240;
    local_190 = local_230;
                    /* try { // try from 00a76c60 to 00a76c67 has its CatchHandler @ 00a76e00 */
    lVar2 = FUN_00edcc30(&local_270);
    if (lVar2 == 0) {
                    /* try { // try from 00a76cd8 to 00a76cdf has its CatchHandler @ 00a76e00 */
      lVar2 = FUN_00edcc1c(&local_270);
      if (lVar2 != 0) {
        if ((local_1f7 & 1) == 0) goto LAB_00a76dd4;
                    /* try { // try from 00a76cf4 to 00a76d13 has its CatchHandler @ 00a76de0 */
        local_1f0 = (void *)FUN_00c3a2e8(auStack_22c);
        FUN_006e1e38(&local_188,&local_1f0,&lStack_1e8);
      }
    }
    else {
      if ((local_1f6 & 1) == 0) {
                    /* try { // try from 00a76dd0 to 00a76dd3 has its CatchHandler @ 00a76dfc */
        FUN_010362ac();
LAB_00a76dd4:
                    /* try { // try from 00a76dd4 to 00a76dd7 has its CatchHandler @ 00a76de0 */
        FUN_010362ac();
        goto LAB_00a76dd8;
      }
                    /* try { // try from 00a76c7c to 00a76c83 has its CatchHandler @ 00a76dfc */
      FUN_00c3a4b4(&local_1f0,auStack_220);
      if (local_188 != (void *)0x0) {
        pvStack_180 = local_188;
        free(local_188);
      }
      pvStack_180 = (void *)lStack_1e8;
      local_188 = local_1f0;
      local_178 = local_1e0;
    }
    param_1[1] = lStack_1c8;
    *param_1 = local_1d0;
    param_1[3] = lStack_1b8;
    param_1[2] = lStack_1c0;
    *(undefined4 *)(param_1 + 8) = local_190;
    param_1[5] = lStack_1a8;
    param_1[4] = (long)local_1b0;
    param_1[7] = lStack_198;
    param_1[6] = lStack_1a0;
    __ptr = (void *)param_1[9];
    if (__ptr != (void *)0x0) {
      param_1[10] = (long)__ptr;
      free(__ptr);
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
    }
    param_1[10] = (long)pvStack_180;
    param_1[9] = (long)local_188;
    param_1[0xb] = local_178;
    *(undefined1 *)(param_1 + 0xc) = local_170;
  }
  FUN_014cc064(auStack_e0);
  if (alStack_110 == local_f0) {
    pcVar3 = *(code **)(*local_f0 + 0x20);
LAB_00a76d90:
    (*pcVar3)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar3 = *(code **)(*local_f0 + 0x28);
    goto LAB_00a76d90;
  }
  FUN_00edca20(&local_270);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return local_98 != -1;
  }
LAB_00a76dd8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a76e98  FUN_00a76e98  size=124

uint FUN_00a76e98(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined1 auStack_40 [8];
  undefined *local_38;
  undefined4 local_30;
  undefined1 auStack_2c [12];
  
  FUN_014a30d4(auStack_40);
  puVar1 = PTR_DAT_0199bdb8 + 0x10;
  local_30 = 8;
  local_38 = puVar1;
  FUN_014a3084(auStack_2c,auStack_40);
  FUN_014a30a4(auStack_40);
                    /* try { // try from 00a76ee4 to 00a76eef has its CatchHandler @ 00a76f14 */
  uVar2 = FUN_00a76b60(param_2,&local_38);
  local_38 = puVar1;
  FUN_014a30a4(auStack_2c);
  return uVar2 & 1;
}


// ==== 00a76f2c  FUN_00a76f2c  size=140

void FUN_00a76f2c(undefined8 param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  undefined *local_60;
  long lStack_58;
  long *local_40;
  long local_28;
  
  local_40 = (long *)&local_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_60 = PTR_DAT_01999848 + 0x10;
  lStack_58 = param_2;
                    /* try { // try from 00a76f64 to 00a76f6b has its CatchHandler @ 00a76fb8 */
  FUN_00a73b48(param_1,&local_60,*(undefined4 *)(param_2 + 8));
  if (&local_60 == (undefined **)local_40) {
    pcVar2 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_00a76f94;
    pcVar2 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar2)();
LAB_00a76f94:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a76ff0  FUN_00a76ff0  size=40

void FUN_00a76ff0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199bdb8 + 0x10);
  FUN_014a30a4((long)param_1 + 0xc);
  free(param_1);
  return;
}


// ==== 00a77018  FUN_00a77018  size=20

void FUN_00a77018(long param_1)

{
  FUN_015c7890(*(undefined4 *)(param_1 + 0xc));
  return;
}


// ==== 00a7702c  FUN_00a7702c  size=228

void FUN_00a7702c(long *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  undefined1 auStack_48 [16];
  long local_38;
  long lStack_30;
  undefined8 local_18;
  
  lVar3 = *param_1;
  if (lVar3 != 0) {
    if ((*(byte *)(lVar3 + 0x70) & 1) == 0) {
      local_18 = 0;
      lVar3 = *(long *)(lVar3 + 0x10);
      FUN_018f5594(&local_18);
      if ((lVar3 == 0) && (0 < *(long *)(*param_1 + 8))) {
        uVar1 = FUN_018f5654();
                    /* try { // try from 00a770c0 to 00a770cb has its CatchHandler @ 00a77160 */
        FUN_018f56cc(auStack_48,4,uVar1);
        plVar2 = (long *)FUN_01920e78(0x20);
        FUN_01911408(plVar2,auStack_48);
        *plVar2 = (long)(PTR_DAT_01998770 + 0x10);
        plVar2[3] = lStack_30;
        plVar2[2] = local_38;
                    /* try { // try from 00a770f8 to 00a7710f has its CatchHandler @ 00a77110 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar2,PTR_DAT_01997cd8,PTR_thunk_FUN_01923760_01997ce0);
      }
    }
    param_1 = (long *)*param_1;
    lVar3 = FUN_0192a880(0xffffffffffffffff,param_1 + 1);
    if (lVar3 == 0) {
      (**(code **)(*param_1 + 0x10))(param_1);
      return;
    }
  }
  return;
}


// ==== 00a77164  FUN_00a77164  size=208

void FUN_00a77164(long *param_1,void *param_2,ulong param_3,ulong param_4,ulong param_5)

{
  undefined8 uVar1;
  long lVar2;
  undefined *local_40 [2];
  
  if ((!CARRY8(param_3,param_4)) && (!CARRY8(param_3 + param_4,param_5))) {
    FUN_014cb3bc(param_3 + param_4 + param_5);
    lVar2 = *param_1;
    if (*(size_t *)(lVar2 + 0x20) != 0) {
      memmove((void *)((long)*(void **)(lVar2 + 0x10) + param_4),*(void **)(lVar2 + 0x10),
              *(size_t *)(lVar2 + 0x20));
    }
    *(ulong *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + param_4;
    if (param_3 != 0) {
      memcpy(*(void **)(*param_1 + 0x10),param_2,param_3);
    }
    *(ulong *)(*param_1 + 0x20) = *(long *)(*param_1 + 0x20) + param_3;
    return;
  }
  FUN_0191138c(local_40,&DAT_0040e0d9);
  local_40[0] = PTR_DAT_01997340 + 0x10;
                    /* try { // try from 00a77218 to 00a7721f has its CatchHandler @ 00a77220 */
  uVar1 = FUN_006babc8(local_40);
                    /* catch() { ... } // from try @ 00a77218 with catch @ 00a77220 */
  FUN_01923760(local_40);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00a77234  FUN_00a77234  size=132

void FUN_00a77234(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 00a772b0 to 00a772b7 has its CatchHandler @ 00a772b8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00a77260 to 00a77267 has its CatchHandler @ 00a772b8 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 3) * 8);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00a772d8  FUN_00a772d8  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a772d8(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 *param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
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
  local_120 = (undefined1 *)&local_150;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_148 = param_7[1];
  local_150 = *param_7;
  uStack_138 = param_7[3];
  uStack_140 = param_7[2];
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_118 = PTR_FUN_0199bdc8;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00a7735c to 00a77387 has its CatchHandler @ 00a773cc */
  local_130 = param_5;
  uStack_128 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xfd,&local_130,0);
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


// ==== 00a773ec  FUN_00a773ec  size=144

void FUN_00a773ec(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  lVar2 = FUN_006b3468(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00a7747c(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00a7747c  FUN_00a7747c  size=940

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_00a7747c(undefined8 *param_1,long *param_2,long *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  ushort uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  long lVar17;
  undefined8 *puVar18;
  ulong uVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  ushort *puVar22;
  undefined1 *puVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulong uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  uint local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  puVar22 = (ushort *)*param_2;
  puVar18 = (undefined8 *)*param_3;
  if ((ushort *)param_2[1] == puVar22) {
LAB_00a777f0:
    if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return puVar18;
  }
  uVar19 = (ulong)*puVar22;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) goto LAB_00a777d4;
LAB_00a774dc:
  uStack_c8 = param_1[1];
  local_d0 = *param_1;
  uStack_b8 = param_1[3];
  local_c0 = param_1[2];
  local_a8 = param_1[5];
  local_b0 = param_1[4];
  uStack_98 = param_1[7];
  local_a0 = param_1[6];
  if ((int)local_c0 == 2) {
    FUN_006b1538(&local_90,param_3,uStack_b8,local_b0);
LAB_00a77554:
    uVar6 = FUN_00698644(&local_90);
    local_d0 = CONCAT44(local_d0._4_4_,uVar6);
  }
  else if ((int)local_c0 == 1) {
    local_80 = 0;
    uVar10 = param_3[1];
    iVar7 = (int)uStack_b8;
    if ((long)uVar10 < 0) {
      if (iVar7 < (int)uVar10) {
        puVar18 = (undefined8 *)(param_3[2] + ((long)(uStack_b8 << 0x20) >> 0x1b));
        local_80 = *(uint *)(puVar18 + 2);
        uStack_88 = puVar18[1];
        local_90 = *puVar18;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar10 = uVar10 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_80 = (uint)uVar10 & 0xf,
            (uVar10 & 0xf) != 0)) {
      puVar18 = (undefined8 *)
                (param_3[2] +
                (-(uStack_b8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_b8 & 0xffffffff) << 4));
      uStack_88 = puVar18[1];
      local_90 = *puVar18;
    }
    goto LAB_00a77554;
  }
  if ((int)local_a8 == 2) {
    FUN_006b1538(&local_90,param_3,local_a0,uStack_98);
  }
  else {
    if ((int)local_a8 != 1) goto LAB_00a77624;
    local_80 = 0;
    uVar10 = param_3[1];
    iVar7 = (int)local_a0;
    if ((long)uVar10 < 0) {
      if (iVar7 < (int)uVar10) {
        puVar18 = (undefined8 *)(param_3[2] + ((long)(local_a0 << 0x20) >> 0x1b));
        local_80 = *(uint *)(puVar18 + 2);
        uStack_88 = puVar18[1];
        local_90 = *puVar18;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar10 = uVar10 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_80 = (uint)uVar10 & 0xf,
            (uVar10 & 0xf) != 0)) {
      puVar18 = (undefined8 *)
                (param_3[2] +
                (-(local_a0 >> 0x1f & 1) & 0xfffffff000000000 | (local_a0 & 0xffffffff) << 4));
      uStack_88 = puVar18[1];
      local_90 = *puVar18;
    }
  }
  uVar6 = FUN_00698a8c(&local_90);
  local_d0 = CONCAT44(uVar6,(undefined4)local_d0);
LAB_00a77624:
  puVar18 = (undefined8 *)*param_3;
  lVar9 = param_3[3];
  puVar8 = &local_d0;
  uVar3 = uStack_c8._1_2_;
  do {
    puVar18 = (undefined8 *)
              FUN_00691444(puVar18,uVar19 | (ulong)*(uint *)(&DAT_004107b0 +
                                                            ((ulong)(uVar3 >> 4) & 7) * 4) << 0x20,
                           puVar8,lVar9);
    puVar22 = puVar22 + 1;
    if (puVar22 == (ushort *)param_2[1]) goto LAB_00a777f0;
    lVar9 = param_2[3];
    if (lVar9 != 0) {
      puVar20 = (undefined1 *)param_2[2];
      lVar12 = puVar18[2];
      puVar21 = puVar20;
      do {
        puVar11 = (undefined1 *)puVar18[3];
        puVar23 = puVar20 + lVar9 + -(long)puVar21;
        if (puVar11 < puVar23 + lVar12) {
          (**(code **)*puVar18)(puVar18);
          lVar12 = puVar18[2];
          puVar11 = (undefined1 *)puVar18[3];
        }
        puVar11 = puVar11 + -lVar12;
        puVar1 = puVar11;
        if (puVar23 <= puVar11) {
          puVar1 = puVar23;
        }
        if (puVar1 != (undefined1 *)0x0) {
          lVar13 = puVar18[1];
          puVar23 = (undefined1 *)(lVar12 + lVar13);
          puVar16 = puVar21;
          puVar15 = puVar1;
          if ((puVar1 < (undefined1 *)0x8) ||
             ((puVar23 < puVar21 + (long)puVar1 && (puVar21 < puVar1 + lVar12 + lVar13)))) {
LAB_00a777a8:
            do {
              puVar15 = puVar15 + -1;
              *puVar23 = *puVar16;
              puVar23 = puVar23 + 1;
              puVar16 = puVar16 + 1;
            } while (puVar15 != (undefined1 *)0x0);
          }
          else if (puVar1 < (undefined1 *)0x20) {
            puVar16 = (undefined1 *)0x0;
LAB_00a77754:
            puVar2 = puVar20 + (lVar9 - (long)puVar21);
            if (puVar11 <= puVar20 + (lVar9 - (long)puVar21)) {
              puVar2 = puVar11;
            }
            puVar11 = (undefined1 *)((ulong)puVar2 & 0xfffffffffffffff8);
            puVar23 = puVar23 + (long)puVar11;
            lVar17 = (long)puVar16 - (long)puVar11;
            puVar8 = (undefined8 *)(puVar21 + (long)puVar16);
            puVar14 = (undefined8 *)(puVar16 + lVar12 + lVar13);
            do {
              lVar17 = lVar17 + 8;
              *puVar14 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar14 = puVar14 + 1;
            } while (lVar17 != 0);
            puVar16 = puVar21 + (long)puVar11;
            puVar15 = puVar1 + -(long)puVar11;
            if (puVar2 != puVar11) goto LAB_00a777a8;
          }
          else {
            puVar16 = (undefined1 *)((ulong)puVar1 & 0xffffffffffffffe0);
            puVar8 = (undefined8 *)(lVar12 + lVar13 + 0x10);
            puVar14 = (undefined8 *)(puVar21 + 0x10);
            puVar15 = puVar16;
            do {
              puVar5 = puVar14 + -1;
              uVar24 = puVar14[-2];
              uVar26 = puVar14[1];
              uVar25 = *puVar14;
              puVar15 = puVar15 + -0x20;
              puVar14 = puVar14 + 4;
              puVar8[-1] = *puVar5;
              puVar8[-2] = uVar24;
              puVar8[1] = uVar26;
              *puVar8 = uVar25;
              puVar8 = puVar8 + 4;
            } while (puVar15 != (undefined1 *)0x0);
            if (puVar1 != puVar16) {
              if (((ulong)puVar1 & 0x18) == 0) {
                puVar23 = puVar23 + (long)puVar16;
                puVar16 = puVar21 + (long)puVar16;
                puVar15 = (undefined1 *)((ulong)puVar1 & 0x1f);
                goto LAB_00a777a8;
              }
              goto LAB_00a77754;
            }
          }
          lVar12 = puVar18[2];
        }
        puVar21 = puVar21 + (long)puVar1;
        lVar12 = lVar12 + (long)puVar1;
        puVar18[2] = lVar12;
      } while (puVar21 != puVar20 + lVar9);
    }
    *param_3 = (long)puVar18;
    uVar19 = (ulong)*puVar22;
    if ((*(int *)(param_1 + 2) != 0) || (*(int *)(param_1 + 5) != 0)) goto LAB_00a774dc;
LAB_00a777d4:
    uVar3 = *(ushort *)((long)param_1 + 9);
    lVar9 = param_3[3];
    puVar8 = param_1;
  } while( true );
}


// ==== 00a77828  FUN_00a77828  size=624

long * FUN_00a77828(long *param_1,ulong *param_2,undefined8 param_3,long *param_4)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  long lVar12;
  
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar8 = param_1[1];
  uVar9 = uVar5 ^ uVar3;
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
LAB_00a778ac:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00a778ac;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != unaff_x24) break;
          }
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x28);
  lVar12 = ((long *)*param_4)[1];
  lVar4 = *(long *)*param_4;
  plVar7[4] = -1;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[3] = lVar12;
  plVar7[2] = lVar4;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar3 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
                    /* try { // try from 00a779c4 to 00a779cb has its CatchHandler @ 00a77a98 */
    FUN_00845e20(param_1,uVar5);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
      goto joined_r0x00a77a34;
    }
    if (uVar9 < uVar8) {
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x00a77a34;
    }
    uVar3 = 0;
    if (uVar8 != 0) {
      uVar3 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar3 * uVar8;
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
    if (plVar2 != (long *)0x0) goto LAB_00a7798c;
LAB_00a779ec:
    plVar2 = param_1 + 2;
    *plVar7 = *plVar2;
    *plVar2 = (long)plVar7;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar2;
    if (*plVar7 == 0) goto LAB_00a77a70;
    uVar3 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar3 = uVar3 & uVar8 - 1;
    }
    else if (uVar8 <= uVar3) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar3 / uVar8;
      }
      uVar3 = uVar3 - uVar5 * uVar8;
    }
    plVar2 = (long *)(*param_1 + uVar3 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
joined_r0x00a77a34:
    if (plVar2 == (long *)0x0) goto LAB_00a779ec;
LAB_00a7798c:
    *plVar7 = *plVar2;
  }
  *plVar2 = (long)plVar7;
LAB_00a77a70:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00a77aac  FUN_00a77aac  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00a77aac(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_a8 [8];
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  if (param_1 == 0) {
    lVar4 = 0;
    lVar5 = 0;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x10);
    lVar5 = lVar4 + *(long *)(param_1 + 0x20);
  }
  FUN_013fd468(auStack_a8);
  local_68 = *(undefined4 *)PTR_DAT_0199a818;
  uStack_64 = *(undefined4 *)PTR_DAT_0199a820;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffff;
  uStack_70 = _UNK_00411e18;
  local_78 = _DAT_00411e10;
                    /* try { // try from 00a77b38 to 00a77b43 has its CatchHandler @ 00a77ba4 */
  local_a0 = param_1;
  lStack_98 = param_1;
  local_90 = lVar4;
  lStack_88 = lVar5;
  local_80 = lVar4;
  local_60 = param_3;
  FUN_00ee11d8(param_2,auStack_a8);
  lVar2 = local_48;
  __ptr = pvStack_50;
  lVar1 = local_78;
  lVar4 = local_80;
  lVar5 = local_90;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar3 = FUN_008f6e28();
    if ((uVar3 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar2 << 1,0);
    }
  }
  return (lVar4 - lVar5) + lVar1;
}


// ==== 00a77bec  FUN_00a77bec  size=632

long * FUN_00a77bec(long *param_1,ulong *param_2,long *param_3,long *param_4)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x25;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar8 = param_1[1];
  uVar9 = uVar5 ^ uVar3;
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
      unaff_x25 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00a77c74:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x25))))) {
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x25 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00a77c74;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != unaff_x25) break;
          }
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x28);
  lVar4 = *param_3;
  plVar7[3] = param_3[1];
  plVar7[2] = lVar4;
  plVar7[4] = *param_4;
  *param_4 = -1;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar3 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
                    /* try { // try from 00a77d90 to 00a77d97 has its CatchHandler @ 00a77e64 */
    FUN_00845e20(param_1,uVar5);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x25 = uVar8 - 1 & uVar9;
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
      goto joined_r0x00a77e00;
    }
    if (uVar9 < uVar8) {
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + uVar9 * 8);
      unaff_x25 = uVar9;
      goto joined_r0x00a77e00;
    }
    uVar3 = 0;
    if (uVar8 != 0) {
      uVar3 = uVar9 / uVar8;
    }
    unaff_x25 = uVar9 - uVar3 * uVar8;
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
    if (plVar2 != (long *)0x0) goto LAB_00a77d58;
LAB_00a77db8:
    plVar2 = param_1 + 2;
    *plVar7 = *plVar2;
    *plVar2 = (long)plVar7;
    *(long **)(lVar4 + unaff_x25 * 8) = plVar2;
    if (*plVar7 == 0) goto LAB_00a77e3c;
    uVar3 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar3 = uVar3 & uVar8 - 1;
    }
    else if (uVar8 <= uVar3) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar3 / uVar8;
      }
      uVar3 = uVar3 - uVar5 * uVar8;
    }
    plVar2 = (long *)(*param_1 + uVar3 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
joined_r0x00a77e00:
    if (plVar2 == (long *)0x0) goto LAB_00a77db8;
LAB_00a77d58:
    *plVar7 = *plVar2;
  }
  *plVar2 = (long)plVar7;
LAB_00a77e3c:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00a77e78  FUN_00a77e78  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00a77e78(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_a8 [8];
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  if (param_1 == 0) {
    lVar4 = 0;
    lVar5 = 0;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x10);
    lVar5 = lVar4 + *(long *)(param_1 + 0x20);
  }
  FUN_013fd468(auStack_a8);
  local_68 = *(undefined4 *)PTR_DAT_0199a818;
  uStack_64 = *(undefined4 *)PTR_DAT_0199a820;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffff;
  uStack_70 = _UNK_00411e18;
  local_78 = _DAT_00411e10;
                    /* try { // try from 00a77f04 to 00a77f0f has its CatchHandler @ 00a77f70 */
  local_a0 = param_1;
  lStack_98 = param_1;
  local_90 = lVar4;
  lStack_88 = lVar5;
  local_80 = lVar4;
  local_60 = param_3;
  FUN_00ee4200(param_2,auStack_a8);
  lVar2 = local_48;
  __ptr = pvStack_50;
  lVar1 = local_78;
  lVar4 = local_80;
  lVar5 = local_90;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar3 = FUN_008f6e28();
    if ((uVar3 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar2 << 1,0);
    }
  }
  return (lVar4 - lVar5) + lVar1;
}


// ==== 00a77fb8  FUN_00a77fb8  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00a77fb8(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_a8 [8];
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  if (param_1 == 0) {
    lVar4 = 0;
    lVar5 = 0;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x10);
    lVar5 = lVar4 + *(long *)(param_1 + 0x20);
  }
  FUN_013fd468(auStack_a8);
  local_68 = *(undefined4 *)PTR_DAT_0199a818;
  uStack_64 = *(undefined4 *)PTR_DAT_0199a820;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffff;
  uStack_70 = _UNK_00411e18;
  local_78 = _DAT_00411e10;
                    /* try { // try from 00a78044 to 00a7804f has its CatchHandler @ 00a780b0 */
  local_a0 = param_1;
  lStack_98 = param_1;
  local_90 = lVar4;
  lStack_88 = lVar5;
  local_80 = lVar4;
  local_60 = param_3;
  FUN_00ee66cc(param_2,auStack_a8);
  lVar2 = local_48;
  __ptr = pvStack_50;
  lVar1 = local_78;
  lVar4 = local_80;
  lVar5 = local_90;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar3 = FUN_008f6e28();
    if ((uVar3 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar2 << 1,0);
    }
  }
  return (lVar4 - lVar5) + lVar1;
}


// ==== 00a780f8  FUN_00a780f8  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00a780f8(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_a8 [8];
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  if (param_1 == 0) {
    lVar4 = 0;
    lVar5 = 0;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x10);
    lVar5 = lVar4 + *(long *)(param_1 + 0x20);
  }
  FUN_013fd468(auStack_a8);
  local_68 = *(undefined4 *)PTR_DAT_0199a818;
  uStack_64 = *(undefined4 *)PTR_DAT_0199a820;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffff;
  uStack_70 = _UNK_00411e18;
  local_78 = _DAT_00411e10;
                    /* try { // try from 00a78184 to 00a7818f has its CatchHandler @ 00a781f0 */
  local_a0 = param_1;
  lStack_98 = param_1;
  local_90 = lVar4;
  lStack_88 = lVar5;
  local_80 = lVar4;
  local_60 = param_3;
  FUN_00edae78(param_2,auStack_a8);
  lVar2 = local_48;
  __ptr = pvStack_50;
  lVar1 = local_78;
  lVar4 = local_80;
  lVar5 = local_90;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar3 = FUN_008f6e28();
    if ((uVar3 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar2 << 1,0);
    }
  }
  return (lVar4 - lVar5) + lVar1;
}


// ==== 00a78238  FUN_00a78238  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00a78238(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_a8 [8];
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  if (param_1 == 0) {
    lVar4 = 0;
    lVar5 = 0;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x10);
    lVar5 = lVar4 + *(long *)(param_1 + 0x20);
  }
  FUN_013fd468(auStack_a8);
  local_68 = *(undefined4 *)PTR_DAT_0199a818;
  uStack_64 = *(undefined4 *)PTR_DAT_0199a820;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffff;
  uStack_70 = _UNK_00411e18;
  local_78 = _DAT_00411e10;
                    /* try { // try from 00a782c4 to 00a782cf has its CatchHandler @ 00a78330 */
  local_a0 = param_1;
  lStack_98 = param_1;
  local_90 = lVar4;
  lStack_88 = lVar5;
  local_80 = lVar4;
  local_60 = param_3;
  FUN_00edb578(param_2,auStack_a8);
  lVar2 = local_48;
  __ptr = pvStack_50;
  lVar1 = local_78;
  lVar4 = local_80;
  lVar5 = local_90;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar3 = FUN_008f6e28();
    if ((uVar3 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar2 << 1,0);
    }
  }
  return (lVar4 - lVar5) + lVar1;
}


// ==== 00a78378  FUN_00a78378  size=396

long FUN_00a78378(long *param_1,void *param_2,ulong param_3)

{
  void *__src;
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  size_t __n;
  
  pvVar2 = (void *)param_1[3];
  __src = (void *)param_1[4];
  __n = (long)pvVar2 - (long)__src;
  lVar6 = 0;
  if (__n < param_3) {
    do {
      if (__n != 0) {
        memcpy(param_2,__src,__n);
        lVar6 = __n + lVar6;
      }
      lVar4 = *(long *)*param_1;
      if ((lVar4 == param_1[1]) || (lVar1 = param_1[6], lVar1 == 0)) {
        param_1[4] = param_1[3];
        return lVar6;
      }
      *param_1 = lVar4;
      param_1[5] = (param_1[3] - param_1[2]) + param_1[5];
      __src = *(void **)(lVar4 + 0x10);
      param_1[2] = (long)__src;
      param_1[4] = (long)__src;
      pvVar2 = (void *)(*(long *)(lVar4 + 0x10) + *(long *)(lVar4 + 0x20));
      param_1[3] = (long)pvVar2;
      if (lVar1 != -1) {
        if ((void *)(lVar1 + (long)__src) < pvVar2) {
          pvVar2 = (void *)((long)__src + lVar1);
          param_1[3] = (long)pvVar2;
        }
        param_1[6] = (lVar1 + (long)__src) - (long)pvVar2;
      }
      param_2 = (void *)((long)param_2 + __n);
      param_3 = param_3 - __n;
      __n = (long)pvVar2 - (long)__src;
    } while (__n < param_3);
  }
  if (param_3 != 0) {
    memcpy(param_2,__src,param_3);
    pvVar2 = (void *)param_1[3];
    __src = (void *)(param_1[4] + param_3);
    param_1[4] = (long)__src;
  }
  if (((__src == pvVar2) && (lVar4 = *(long *)*param_1, lVar4 != param_1[1])) &&
     (lVar1 = param_1[6], lVar1 != 0)) {
    *param_1 = lVar4;
    param_1[5] = (long)pvVar2 + (param_1[5] - param_1[2]);
    lVar5 = *(long *)(lVar4 + 0x10);
    param_1[2] = lVar5;
    param_1[4] = lVar5;
    uVar3 = *(long *)(lVar4 + 0x10) + *(long *)(lVar4 + 0x20);
    param_1[3] = uVar3;
    if (lVar1 != -1) {
      if ((ulong)(lVar1 + lVar5) < uVar3) {
        uVar3 = lVar5 + lVar1;
        param_1[3] = uVar3;
      }
      param_1[6] = (lVar1 + lVar5) - uVar3;
    }
  }
  return lVar6 + param_3;
}


// ==== 00a78504  FUN_00a78504  size=196

void FUN_00a78504(undefined8 param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  undefined *local_70;
  long lStack_68;
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_018f6838((long)*(long **)(param_2 + 0x10) + *(long *)(**(long **)(param_2 + 0x10) + -0x18),0);
  FUN_018f86e0(*(undefined8 *)(param_2 + 0x10),0,0);
  local_70 = PTR_DAT_01999848 + 0x10;
  lStack_68 = param_2;
  local_50 = (long *)&local_70;
                    /* try { // try from 00a7856c to 00a78577 has its CatchHandler @ 00a785c8 */
  FUN_00a73b48(param_1,&local_70,*(undefined4 *)(param_2 + 8));
  if (&local_70 == (undefined **)local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_00a785a0;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_00a785a0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a78600  FUN_00a78600  size=32

undefined4 FUN_00a78600(long param_1)

{
  FUN_018f82d0(*(undefined8 *)(param_1 + 0x10));
  return *(undefined4 *)(*(long *)(param_1 + 0x10) + 8);
}


// ==== 00a78620  FUN_00a78620  size=372

void FUN_00a78620(undefined8 param_1,long param_2,undefined4 param_3)

{
  void *__ptr;
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  char local_88;
  long local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_5e;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  FUN_013fd468(auStack_a0);
  local_98 = 0;
  local_90 = 0;
  local_88 = '\0';
  local_68 = 0;
  local_5e = 0;
  local_60 = 2;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffffffff;
  if (param_2 != 0) {
    puVar2 = *(undefined8 **)(param_2 + 0x20);
    if (puVar2 != &local_98) {
      local_98 = *puVar2;
      local_90 = puVar2[1];
      local_88 = *(char *)(puVar2 + 2);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined8 **)(param_2 + 0x20) = &local_98;
    }
  }
  local_78 = 0x3fc0;
  local_80 = param_2;
  local_70 = param_3;
                    /* try { // try from 00a786bc to 00a786c7 has its CatchHandler @ 00a78794 */
  FUN_00ee0058(param_1,auStack_a0);
  lVar3 = local_48;
  __ptr = pvStack_50;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar1 = FUN_008f6e28();
    if ((uVar1 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar3 << 1,0);
    }
  }
  if (local_88 != '\0') {
    plVar4 = *(long **)(local_80 + 0x20);
    if (*(long *)(local_80 + 0x18) != *plVar4) {
      lVar5 = *plVar4 - *(long *)(local_80 + 0x18);
      lVar3 = *(long *)(*(long *)(local_80 + 0x10) + 8);
      *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + lVar5;
      plVar4 = *(long **)(local_80 + 0x20);
      *(long *)(local_80 + 8) = *(long *)(local_80 + 8) + lVar5;
      *(long *)(local_80 + 0x18) = *(long *)(local_80 + 0x18) + lVar5;
    }
    if (plVar4 != (long *)(local_80 + 0x28)) {
      *(long *)(local_80 + 0x28) = *plVar4;
      *(long *)(local_80 + 0x30) = plVar4[1];
      *(char *)(local_80 + 0x38) = (char)plVar4[2];
      *plVar4 = 0;
      plVar4[1] = 0;
      *(undefined1 *)(plVar4 + 2) = 0;
      *(long **)(local_80 + 0x20) = (long *)(local_80 + 0x28);
    }
  }
  return;
}


// ==== 00a78854  FUN_00a78854  size=372

void FUN_00a78854(undefined8 param_1,long param_2,undefined4 param_3)

{
  void *__ptr;
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  char local_88;
  long local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_5e;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  FUN_013fd468(auStack_a0);
  local_98 = 0;
  local_90 = 0;
  local_88 = '\0';
  local_68 = 0;
  local_5e = 0;
  local_60 = 2;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffffffff;
  if (param_2 != 0) {
    puVar2 = *(undefined8 **)(param_2 + 0x20);
    if (puVar2 != &local_98) {
      local_98 = *puVar2;
      local_90 = puVar2[1];
      local_88 = *(char *)(puVar2 + 2);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined8 **)(param_2 + 0x20) = &local_98;
    }
  }
  local_78 = 0x3fc0;
  local_80 = param_2;
  local_70 = param_3;
                    /* try { // try from 00a788f0 to 00a788fb has its CatchHandler @ 00a789c8 */
  FUN_00ed63d4(param_1,auStack_a0);
  lVar3 = local_48;
  __ptr = pvStack_50;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar1 = FUN_008f6e28();
    if ((uVar1 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar3 << 1,0);
    }
  }
  if (local_88 != '\0') {
    plVar4 = *(long **)(local_80 + 0x20);
    if (*(long *)(local_80 + 0x18) != *plVar4) {
      lVar5 = *plVar4 - *(long *)(local_80 + 0x18);
      lVar3 = *(long *)(*(long *)(local_80 + 0x10) + 8);
      *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + lVar5;
      plVar4 = *(long **)(local_80 + 0x20);
      *(long *)(local_80 + 8) = *(long *)(local_80 + 8) + lVar5;
      *(long *)(local_80 + 0x18) = *(long *)(local_80 + 0x18) + lVar5;
    }
    if (plVar4 != (long *)(local_80 + 0x28)) {
      *(long *)(local_80 + 0x28) = *plVar4;
      *(long *)(local_80 + 0x30) = plVar4[1];
      *(char *)(local_80 + 0x38) = (char)plVar4[2];
      *plVar4 = 0;
      plVar4[1] = 0;
      *(undefined1 *)(plVar4 + 2) = 0;
      *(long **)(local_80 + 0x20) = (long *)(local_80 + 0x28);
    }
  }
  return;
}


// ==== 00a78a88  FUN_00a78a88  size=372

void FUN_00a78a88(undefined8 param_1,long param_2,undefined4 param_3)

{
  void *__ptr;
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  char local_88;
  long local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_5e;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  FUN_013fd468(auStack_a0);
  local_98 = 0;
  local_90 = 0;
  local_88 = '\0';
  local_68 = 0;
  local_5e = 0;
  local_60 = 2;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffffffff;
  if (param_2 != 0) {
    puVar2 = *(undefined8 **)(param_2 + 0x20);
    if (puVar2 != &local_98) {
      local_98 = *puVar2;
      local_90 = puVar2[1];
      local_88 = *(char *)(puVar2 + 2);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined8 **)(param_2 + 0x20) = &local_98;
    }
  }
  local_78 = 0x3fc0;
  local_80 = param_2;
  local_70 = param_3;
                    /* try { // try from 00a78b24 to 00a78b2f has its CatchHandler @ 00a78bfc */
  FUN_00ece6d0(param_1,auStack_a0);
  lVar3 = local_48;
  __ptr = pvStack_50;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar1 = FUN_008f6e28();
    if ((uVar1 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar3 << 1,0);
    }
  }
  if (local_88 != '\0') {
    plVar4 = *(long **)(local_80 + 0x20);
    if (*(long *)(local_80 + 0x18) != *plVar4) {
      lVar5 = *plVar4 - *(long *)(local_80 + 0x18);
      lVar3 = *(long *)(*(long *)(local_80 + 0x10) + 8);
      *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + lVar5;
      plVar4 = *(long **)(local_80 + 0x20);
      *(long *)(local_80 + 8) = *(long *)(local_80 + 8) + lVar5;
      *(long *)(local_80 + 0x18) = *(long *)(local_80 + 0x18) + lVar5;
    }
    if (plVar4 != (long *)(local_80 + 0x28)) {
      *(long *)(local_80 + 0x28) = *plVar4;
      *(long *)(local_80 + 0x30) = plVar4[1];
      *(char *)(local_80 + 0x38) = (char)plVar4[2];
      *plVar4 = 0;
      plVar4[1] = 0;
      *(undefined1 *)(plVar4 + 2) = 0;
      *(long **)(local_80 + 0x20) = (long *)(local_80 + 0x28);
    }
  }
  return;
}


// ==== 00a78cbc  FUN_00a78cbc  size=372

void FUN_00a78cbc(undefined8 param_1,long param_2,undefined4 param_3)

{
  void *__ptr;
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  char local_88;
  long local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_5e;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  FUN_013fd468(auStack_a0);
  local_98 = 0;
  local_90 = 0;
  local_88 = '\0';
  local_68 = 0;
  local_5e = 0;
  local_60 = 2;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffffffff;
  if (param_2 != 0) {
    puVar2 = *(undefined8 **)(param_2 + 0x20);
    if (puVar2 != &local_98) {
      local_98 = *puVar2;
      local_90 = puVar2[1];
      local_88 = *(char *)(puVar2 + 2);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined8 **)(param_2 + 0x20) = &local_98;
    }
  }
  local_78 = 0x3fc0;
  local_80 = param_2;
  local_70 = param_3;
                    /* try { // try from 00a78d58 to 00a78d63 has its CatchHandler @ 00a78e30 */
  FUN_00ec6d44(param_1,auStack_a0);
  lVar3 = local_48;
  __ptr = pvStack_50;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar1 = FUN_008f6e28();
    if ((uVar1 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar3 << 1,0);
    }
  }
  if (local_88 != '\0') {
    plVar4 = *(long **)(local_80 + 0x20);
    if (*(long *)(local_80 + 0x18) != *plVar4) {
      lVar5 = *plVar4 - *(long *)(local_80 + 0x18);
      lVar3 = *(long *)(*(long *)(local_80 + 0x10) + 8);
      *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + lVar5;
      plVar4 = *(long **)(local_80 + 0x20);
      *(long *)(local_80 + 8) = *(long *)(local_80 + 8) + lVar5;
      *(long *)(local_80 + 0x18) = *(long *)(local_80 + 0x18) + lVar5;
    }
    if (plVar4 != (long *)(local_80 + 0x28)) {
      *(long *)(local_80 + 0x28) = *plVar4;
      *(long *)(local_80 + 0x30) = plVar4[1];
      *(char *)(local_80 + 0x38) = (char)plVar4[2];
      *plVar4 = 0;
      plVar4[1] = 0;
      *(undefined1 *)(plVar4 + 2) = 0;
      *(long **)(local_80 + 0x20) = (long *)(local_80 + 0x28);
    }
  }
  return;
}


// ==== 00a78ef0  FUN_00a78ef0  size=372

void FUN_00a78ef0(undefined8 param_1,long param_2,undefined4 param_3)

{
  void *__ptr;
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  char local_88;
  long local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_5e;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  FUN_013fd468(auStack_a0);
  local_98 = 0;
  local_90 = 0;
  local_88 = '\0';
  local_68 = 0;
  local_5e = 0;
  local_60 = 2;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffffffff;
  if (param_2 != 0) {
    puVar2 = *(undefined8 **)(param_2 + 0x20);
    if (puVar2 != &local_98) {
      local_98 = *puVar2;
      local_90 = puVar2[1];
      local_88 = *(char *)(puVar2 + 2);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined8 **)(param_2 + 0x20) = &local_98;
    }
  }
  local_78 = 0x3fc0;
  local_80 = param_2;
  local_70 = param_3;
                    /* try { // try from 00a78f8c to 00a78f97 has its CatchHandler @ 00a79064 */
  FUN_00ee12d8(param_1,auStack_a0);
  lVar3 = local_48;
  __ptr = pvStack_50;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar1 = FUN_008f6e28();
    if ((uVar1 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar3 << 1,0);
    }
  }
  if (local_88 != '\0') {
    plVar4 = *(long **)(local_80 + 0x20);
    if (*(long *)(local_80 + 0x18) != *plVar4) {
      lVar5 = *plVar4 - *(long *)(local_80 + 0x18);
      lVar3 = *(long *)(*(long *)(local_80 + 0x10) + 8);
      *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + lVar5;
      plVar4 = *(long **)(local_80 + 0x20);
      *(long *)(local_80 + 8) = *(long *)(local_80 + 8) + lVar5;
      *(long *)(local_80 + 0x18) = *(long *)(local_80 + 0x18) + lVar5;
    }
    if (plVar4 != (long *)(local_80 + 0x28)) {
      *(long *)(local_80 + 0x28) = *plVar4;
      *(long *)(local_80 + 0x30) = plVar4[1];
      *(char *)(local_80 + 0x38) = (char)plVar4[2];
      *plVar4 = 0;
      plVar4[1] = 0;
      *(undefined1 *)(plVar4 + 2) = 0;
      *(long **)(local_80 + 0x20) = (long *)(local_80 + 0x28);
    }
  }
  return;
}


// ==== 00a79124  FUN_00a79124  size=372

void FUN_00a79124(undefined8 param_1,long param_2,undefined4 param_3)

{
  void *__ptr;
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  char local_88;
  long local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_5e;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  FUN_013fd468(auStack_a0);
  local_98 = 0;
  local_90 = 0;
  local_88 = '\0';
  local_68 = 0;
  local_5e = 0;
  local_60 = 2;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffffffff;
  if (param_2 != 0) {
    puVar2 = *(undefined8 **)(param_2 + 0x20);
    if (puVar2 != &local_98) {
      local_98 = *puVar2;
      local_90 = puVar2[1];
      local_88 = *(char *)(puVar2 + 2);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined8 **)(param_2 + 0x20) = &local_98;
    }
  }
  local_78 = 0x3fc0;
  local_80 = param_2;
  local_70 = param_3;
                    /* try { // try from 00a791c0 to 00a791cb has its CatchHandler @ 00a79298 */
  FUN_00ee177c(param_1,auStack_a0);
  lVar3 = local_48;
  __ptr = pvStack_50;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar1 = FUN_008f6e28();
    if ((uVar1 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar3 << 1,0);
    }
  }
  if (local_88 != '\0') {
    plVar4 = *(long **)(local_80 + 0x20);
    if (*(long *)(local_80 + 0x18) != *plVar4) {
      lVar5 = *plVar4 - *(long *)(local_80 + 0x18);
      lVar3 = *(long *)(*(long *)(local_80 + 0x10) + 8);
      *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + lVar5;
      plVar4 = *(long **)(local_80 + 0x20);
      *(long *)(local_80 + 8) = *(long *)(local_80 + 8) + lVar5;
      *(long *)(local_80 + 0x18) = *(long *)(local_80 + 0x18) + lVar5;
    }
    if (plVar4 != (long *)(local_80 + 0x28)) {
      *(long *)(local_80 + 0x28) = *plVar4;
      *(long *)(local_80 + 0x30) = plVar4[1];
      *(char *)(local_80 + 0x38) = (char)plVar4[2];
      *plVar4 = 0;
      plVar4[1] = 0;
      *(undefined1 *)(plVar4 + 2) = 0;
      *(long **)(local_80 + 0x20) = (long *)(local_80 + 0x28);
    }
  }
  return;
}


// ==== 00a79358  FUN_00a79358  size=372

void FUN_00a79358(undefined8 param_1,long param_2,undefined4 param_3)

{
  void *__ptr;
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  char local_88;
  long local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_5e;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  FUN_013fd468(auStack_a0);
  local_98 = 0;
  local_90 = 0;
  local_88 = '\0';
  local_68 = 0;
  local_5e = 0;
  local_60 = 2;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffffffff;
  if (param_2 != 0) {
    puVar2 = *(undefined8 **)(param_2 + 0x20);
    if (puVar2 != &local_98) {
      local_98 = *puVar2;
      local_90 = puVar2[1];
      local_88 = *(char *)(puVar2 + 2);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined8 **)(param_2 + 0x20) = &local_98;
    }
  }
  local_78 = 0x3fc0;
  local_80 = param_2;
  local_70 = param_3;
                    /* try { // try from 00a793f4 to 00a793ff has its CatchHandler @ 00a794cc */
  FUN_00ee444c(param_1,auStack_a0);
  lVar3 = local_48;
  __ptr = pvStack_50;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar1 = FUN_008f6e28();
    if ((uVar1 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar3 << 1,0);
    }
  }
  if (local_88 != '\0') {
    plVar4 = *(long **)(local_80 + 0x20);
    if (*(long *)(local_80 + 0x18) != *plVar4) {
      lVar5 = *plVar4 - *(long *)(local_80 + 0x18);
      lVar3 = *(long *)(*(long *)(local_80 + 0x10) + 8);
      *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + lVar5;
      plVar4 = *(long **)(local_80 + 0x20);
      *(long *)(local_80 + 8) = *(long *)(local_80 + 8) + lVar5;
      *(long *)(local_80 + 0x18) = *(long *)(local_80 + 0x18) + lVar5;
    }
    if (plVar4 != (long *)(local_80 + 0x28)) {
      *(long *)(local_80 + 0x28) = *plVar4;
      *(long *)(local_80 + 0x30) = plVar4[1];
      *(char *)(local_80 + 0x38) = (char)plVar4[2];
      *plVar4 = 0;
      plVar4[1] = 0;
      *(undefined1 *)(plVar4 + 2) = 0;
      *(long **)(local_80 + 0x20) = (long *)(local_80 + 0x28);
    }
  }
  return;
}


// ==== 00a7958c  FUN_00a7958c  size=372

void FUN_00a7958c(undefined8 param_1,long param_2,undefined4 param_3)

{
  void *__ptr;
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  char local_88;
  long local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_5e;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  FUN_013fd468(auStack_a0);
  local_98 = 0;
  local_90 = 0;
  local_88 = '\0';
  local_68 = 0;
  local_5e = 0;
  local_60 = 2;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffffffff;
  if (param_2 != 0) {
    puVar2 = *(undefined8 **)(param_2 + 0x20);
    if (puVar2 != &local_98) {
      local_98 = *puVar2;
      local_90 = puVar2[1];
      local_88 = *(char *)(puVar2 + 2);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined8 **)(param_2 + 0x20) = &local_98;
    }
  }
  local_78 = 0x3fc0;
  local_80 = param_2;
  local_70 = param_3;
                    /* try { // try from 00a79628 to 00a79633 has its CatchHandler @ 00a79700 */
  FUN_00ee67c4(param_1,auStack_a0);
  lVar3 = local_48;
  __ptr = pvStack_50;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar1 = FUN_008f6e28();
    if ((uVar1 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar3 << 1,0);
    }
  }
  if (local_88 != '\0') {
    plVar4 = *(long **)(local_80 + 0x20);
    if (*(long *)(local_80 + 0x18) != *plVar4) {
      lVar5 = *plVar4 - *(long *)(local_80 + 0x18);
      lVar3 = *(long *)(*(long *)(local_80 + 0x10) + 8);
      *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + lVar5;
      plVar4 = *(long **)(local_80 + 0x20);
      *(long *)(local_80 + 8) = *(long *)(local_80 + 8) + lVar5;
      *(long *)(local_80 + 0x18) = *(long *)(local_80 + 0x18) + lVar5;
    }
    if (plVar4 != (long *)(local_80 + 0x28)) {
      *(long *)(local_80 + 0x28) = *plVar4;
      *(long *)(local_80 + 0x30) = plVar4[1];
      *(char *)(local_80 + 0x38) = (char)plVar4[2];
      *plVar4 = 0;
      plVar4[1] = 0;
      *(undefined1 *)(plVar4 + 2) = 0;
      *(long **)(local_80 + 0x20) = (long *)(local_80 + 0x28);
    }
  }
  return;
}


// ==== 00a797c0  FUN_00a797c0  size=372

void FUN_00a797c0(undefined8 param_1,long param_2,undefined4 param_3)

{
  void *__ptr;
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  char local_88;
  long local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_5e;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  FUN_013fd468(auStack_a0);
  local_98 = 0;
  local_90 = 0;
  local_88 = '\0';
  local_68 = 0;
  local_5e = 0;
  local_60 = 2;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffffffff;
  if (param_2 != 0) {
    puVar2 = *(undefined8 **)(param_2 + 0x20);
    if (puVar2 != &local_98) {
      local_98 = *puVar2;
      local_90 = puVar2[1];
      local_88 = *(char *)(puVar2 + 2);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined8 **)(param_2 + 0x20) = &local_98;
    }
  }
  local_78 = 0x3fc0;
  local_80 = param_2;
  local_70 = param_3;
                    /* try { // try from 00a7985c to 00a79867 has its CatchHandler @ 00a79934 */
  FUN_00eda16c(param_1,auStack_a0);
  lVar3 = local_48;
  __ptr = pvStack_50;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar1 = FUN_008f6e28();
    if ((uVar1 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar3 << 1,0);
    }
  }
  if (local_88 != '\0') {
    plVar4 = *(long **)(local_80 + 0x20);
    if (*(long *)(local_80 + 0x18) != *plVar4) {
      lVar5 = *plVar4 - *(long *)(local_80 + 0x18);
      lVar3 = *(long *)(*(long *)(local_80 + 0x10) + 8);
      *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + lVar5;
      plVar4 = *(long **)(local_80 + 0x20);
      *(long *)(local_80 + 8) = *(long *)(local_80 + 8) + lVar5;
      *(long *)(local_80 + 0x18) = *(long *)(local_80 + 0x18) + lVar5;
    }
    if (plVar4 != (long *)(local_80 + 0x28)) {
      *(long *)(local_80 + 0x28) = *plVar4;
      *(long *)(local_80 + 0x30) = plVar4[1];
      *(char *)(local_80 + 0x38) = (char)plVar4[2];
      *plVar4 = 0;
      plVar4[1] = 0;
      *(undefined1 *)(plVar4 + 2) = 0;
      *(long **)(local_80 + 0x20) = (long *)(local_80 + 0x28);
    }
  }
  return;
}


// ==== 00a799f4  FUN_00a799f4  size=372

void FUN_00a799f4(undefined8 param_1,long param_2,undefined4 param_3)

{
  void *__ptr;
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  char local_88;
  long local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_5e;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  FUN_013fd468(auStack_a0);
  local_98 = 0;
  local_90 = 0;
  local_88 = '\0';
  local_68 = 0;
  local_5e = 0;
  local_60 = 2;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffffffff;
  if (param_2 != 0) {
    puVar2 = *(undefined8 **)(param_2 + 0x20);
    if (puVar2 != &local_98) {
      local_98 = *puVar2;
      local_90 = puVar2[1];
      local_88 = *(char *)(puVar2 + 2);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined8 **)(param_2 + 0x20) = &local_98;
    }
  }
  local_78 = 0x3fc0;
  local_80 = param_2;
  local_70 = param_3;
                    /* try { // try from 00a79a90 to 00a79a9b has its CatchHandler @ 00a79b68 */
  FUN_00edafdc(param_1,auStack_a0);
  lVar3 = local_48;
  __ptr = pvStack_50;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar1 = FUN_008f6e28();
    if ((uVar1 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar3 << 1,0);
    }
  }
  if (local_88 != '\0') {
    plVar4 = *(long **)(local_80 + 0x20);
    if (*(long *)(local_80 + 0x18) != *plVar4) {
      lVar5 = *plVar4 - *(long *)(local_80 + 0x18);
      lVar3 = *(long *)(*(long *)(local_80 + 0x10) + 8);
      *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + lVar5;
      plVar4 = *(long **)(local_80 + 0x20);
      *(long *)(local_80 + 8) = *(long *)(local_80 + 8) + lVar5;
      *(long *)(local_80 + 0x18) = *(long *)(local_80 + 0x18) + lVar5;
    }
    if (plVar4 != (long *)(local_80 + 0x28)) {
      *(long *)(local_80 + 0x28) = *plVar4;
      *(long *)(local_80 + 0x30) = plVar4[1];
      *(char *)(local_80 + 0x38) = (char)plVar4[2];
      *plVar4 = 0;
      plVar4[1] = 0;
      *(undefined1 *)(plVar4 + 2) = 0;
      *(long **)(local_80 + 0x20) = (long *)(local_80 + 0x28);
    }
  }
  return;
}


// ==== 00a79c28  FUN_00a79c28  size=372

void FUN_00a79c28(undefined8 param_1,long param_2,undefined4 param_3)

{
  void *__ptr;
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  char local_88;
  long local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_5e;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  FUN_013fd468(auStack_a0);
  local_98 = 0;
  local_90 = 0;
  local_88 = '\0';
  local_68 = 0;
  local_5e = 0;
  local_60 = 2;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffffffff;
  if (param_2 != 0) {
    puVar2 = *(undefined8 **)(param_2 + 0x20);
    if (puVar2 != &local_98) {
      local_98 = *puVar2;
      local_90 = puVar2[1];
      local_88 = *(char *)(puVar2 + 2);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined8 **)(param_2 + 0x20) = &local_98;
    }
  }
  local_78 = 0x3fc0;
  local_80 = param_2;
  local_70 = param_3;
                    /* try { // try from 00a79cc4 to 00a79ccf has its CatchHandler @ 00a79d9c */
  FUN_00ec7cf8(param_1,auStack_a0);
  lVar3 = local_48;
  __ptr = pvStack_50;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar1 = FUN_008f6e28();
    if ((uVar1 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar3 << 1,0);
    }
  }
  if (local_88 != '\0') {
    plVar4 = *(long **)(local_80 + 0x20);
    if (*(long *)(local_80 + 0x18) != *plVar4) {
      lVar5 = *plVar4 - *(long *)(local_80 + 0x18);
      lVar3 = *(long *)(*(long *)(local_80 + 0x10) + 8);
      *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + lVar5;
      plVar4 = *(long **)(local_80 + 0x20);
      *(long *)(local_80 + 8) = *(long *)(local_80 + 8) + lVar5;
      *(long *)(local_80 + 0x18) = *(long *)(local_80 + 0x18) + lVar5;
    }
    if (plVar4 != (long *)(local_80 + 0x28)) {
      *(long *)(local_80 + 0x28) = *plVar4;
      *(long *)(local_80 + 0x30) = plVar4[1];
      *(char *)(local_80 + 0x38) = (char)plVar4[2];
      *plVar4 = 0;
      plVar4[1] = 0;
      *(undefined1 *)(plVar4 + 2) = 0;
      *(long **)(local_80 + 0x20) = (long *)(local_80 + 0x28);
    }
  }
  return;
}


// ==== 00a79e5c  FUN_00a79e5c  size=372

void FUN_00a79e5c(undefined8 param_1,long param_2,undefined4 param_3)

{
  void *__ptr;
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  char local_88;
  long local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_5e;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  FUN_013fd468(auStack_a0);
  local_98 = 0;
  local_90 = 0;
  local_88 = '\0';
  local_68 = 0;
  local_5e = 0;
  local_60 = 2;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffffffff;
  if (param_2 != 0) {
    puVar2 = *(undefined8 **)(param_2 + 0x20);
    if (puVar2 != &local_98) {
      local_98 = *puVar2;
      local_90 = puVar2[1];
      local_88 = *(char *)(puVar2 + 2);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined8 **)(param_2 + 0x20) = &local_98;
    }
  }
  local_78 = 0x3fc0;
  local_80 = param_2;
  local_70 = param_3;
                    /* try { // try from 00a79ef8 to 00a79f03 has its CatchHandler @ 00a79fd0 */
  FUN_00edbe60(param_1,auStack_a0);
  lVar3 = local_48;
  __ptr = pvStack_50;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar1 = FUN_008f6e28();
    if ((uVar1 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar3 << 1,0);
    }
  }
  if (local_88 != '\0') {
    plVar4 = *(long **)(local_80 + 0x20);
    if (*(long *)(local_80 + 0x18) != *plVar4) {
      lVar5 = *plVar4 - *(long *)(local_80 + 0x18);
      lVar3 = *(long *)(*(long *)(local_80 + 0x10) + 8);
      *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + lVar5;
      plVar4 = *(long **)(local_80 + 0x20);
      *(long *)(local_80 + 8) = *(long *)(local_80 + 8) + lVar5;
      *(long *)(local_80 + 0x18) = *(long *)(local_80 + 0x18) + lVar5;
    }
    if (plVar4 != (long *)(local_80 + 0x28)) {
      *(long *)(local_80 + 0x28) = *plVar4;
      *(long *)(local_80 + 0x30) = plVar4[1];
      *(char *)(local_80 + 0x38) = (char)plVar4[2];
      *plVar4 = 0;
      plVar4[1] = 0;
      *(undefined1 *)(plVar4 + 2) = 0;
      *(long **)(local_80 + 0x20) = (long *)(local_80 + 0x28);
    }
  }
  return;
}


// ==== 00a7a090  FUN_00a7a090  size=92

void FUN_00a7a090(long param_1,ushort param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,uint param_7)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  plVar1 = (long *)(param_1 + 8);
  plVar3 = (long *)*plVar1;
  plVar2 = plVar1;
  if (plVar3 != (long *)0x0) {
    do {
      if (*(ushort *)(plVar3 + 4) >= param_2) {
        plVar2 = plVar3;
      }
      plVar3 = (long *)plVar3[*(ushort *)(plVar3 + 4) < param_2];
    } while (plVar3 != (long *)0x0);
    if ((plVar2 != plVar1) && (*(ushort *)(plVar2 + 4) <= param_2)) goto LAB_00a7a0d0;
  }
  plVar2 = plVar1;
LAB_00a7a0d0:
  FUN_00ad114c(plVar2 + 5,param_3,param_4,param_5,param_6,param_7 & 1);
  return;
}


// ==== 00a7a0ec  FUN_00a7a0ec  size=108

void FUN_00a7a0ec(long param_1,ushort param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,long param_7)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  plVar1 = (long *)(param_1 + 8);
  plVar3 = (long *)*plVar1;
  plVar2 = plVar1;
  if (plVar3 != (long *)0x0) {
    do {
      if (*(ushort *)(plVar3 + 4) >= param_2) {
        plVar2 = plVar3;
      }
      plVar3 = (long *)plVar3[*(ushort *)(plVar3 + 4) < param_2];
    } while (plVar3 != (long *)0x0);
    if ((plVar2 != plVar1) && (*(ushort *)(plVar2 + 4) <= param_2)) goto LAB_00a7a128;
  }
  plVar2 = plVar1;
LAB_00a7a128:
  if (param_3 == 0) {
    return;
  }
  if (param_7 == 0) {
    FUN_015aa1dc(plVar2 + 5,param_3,param_4,param_5,param_6);
    return;
  }
  FUN_015aa270();
  return;
}


// ==== 00a7a158  FUN_00a7a158  size=108

void FUN_00a7a158(long param_1,ushort param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,long param_7)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  plVar1 = (long *)(param_1 + 0x20);
  plVar3 = (long *)*plVar1;
  plVar2 = plVar1;
  if (plVar3 != (long *)0x0) {
    do {
      if (*(ushort *)(plVar3 + 4) >= param_2) {
        plVar2 = plVar3;
      }
      plVar3 = (long *)plVar3[*(ushort *)(plVar3 + 4) < param_2];
    } while (plVar3 != (long *)0x0);
    if ((plVar2 != plVar1) && (*(ushort *)(plVar2 + 4) <= param_2)) goto LAB_00a7a194;
  }
  plVar2 = plVar1;
LAB_00a7a194:
  if (param_3 == 0) {
    return;
  }
  if (param_7 == 0) {
    FUN_015aa1dc(plVar2 + 5,param_3,param_4,param_5,param_6);
    return;
  }
  FUN_015aa538();
  return;
}


// ==== 00a7a1c4  FUN_00a7a1c4  size=716

void FUN_00a7a1c4(long *param_1,undefined8 param_2,undefined8 *param_3,long *param_4)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long *plVar5;
  ushort *puVar6;
  ushort *puVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  undefined8 local_150;
  undefined8 local_148;
  undefined1 auStack_140 [200];
  undefined8 *local_78 [3];
  
  plVar8 = param_1 + 1;
  *plVar8 = 0;
  param_1[2] = 0;
  *param_1 = (long)plVar8;
  plVar9 = param_1 + 4;
  *plVar9 = 0;
  plVar5 = param_1 + 3;
  *plVar5 = (long)plVar9;
  param_1[5] = 0;
                    /* try { // try from 00a7a214 to 00a7a21b has its CatchHandler @ 00a7a494 */
  lVar2 = FUN_00cb5624(param_2);
  if (*(long *)(lVar2 + 0x48) == *(long *)(lVar2 + 0x50)) {
                    /* try { // try from 00a7a458 to 00a7a473 has its CatchHandler @ 00a7a4c8 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!map.getSettings().globalDescriptorMetaInfos.empty()",&DAT_0040e0d9,0);
  }
  puVar6 = (ushort *)*param_4;
  puVar7 = (ushort *)param_4[1];
  if (puVar6 != puVar7) goto LAB_00a7a26c;
                    /* try { // try from 00a7a234 to 00a7a23b has its CatchHandler @ 00a7a490 */
  lVar2 = FUN_00cb5624(param_2);
  puVar6 = *(ushort **)(lVar2 + 0x48);
  puVar7 = *(ushort **)(lVar2 + 0x50);
  if (puVar6 != puVar7) {
    do {
                    /* try { // try from 00a7a274 to 00a7a27b has its CatchHandler @ 00a7a4c4 */
      while (uVar3 = FUN_01676638(puVar6), (uVar3 & 1) != 0) {
        local_148 = *param_3;
                    /* try { // try from 00a7a28c to 00a7a29b has its CatchHandler @ 00a7a4b8 */
        FUN_00ad03c4(auStack_140,param_2,*puVar6,&local_148);
        plVar10 = plVar8;
        plVar11 = plVar8;
        if ((long *)*plVar8 != (long *)0x0) {
          plVar1 = (long *)*plVar8;
          do {
            while (plVar10 = plVar1, *puVar6 < *(ushort *)(plVar10 + 4)) {
              plVar1 = (long *)*plVar10;
              plVar11 = plVar10;
              if ((long *)*plVar10 == (long *)0x0) {
                lVar2 = *plVar10;
                goto joined_r0x00a7a368;
              }
            }
            if (*puVar6 <= *(ushort *)(plVar10 + 4)) break;
            plVar11 = plVar10 + 1;
            plVar1 = (long *)*plVar11;
          } while ((long *)*plVar11 != (long *)0x0);
        }
        lVar2 = *plVar11;
joined_r0x00a7a368:
        if (lVar2 == 0) {
                    /* try { // try from 00a7a36c to 00a7a37f has its CatchHandler @ 00a7a498 */
          FUN_00a7b008(local_78,param_1,puVar6,auStack_140);
          *local_78[0] = 0;
          local_78[0][1] = 0;
          local_78[0][2] = plVar10;
          *plVar11 = (long)local_78[0];
          puVar4 = local_78[0];
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar4 = (undefined8 *)*plVar11;
          }
          FUN_0068b434(param_1[1],puVar4);
          param_1[2] = param_1[2] + 1;
        }
        FUN_00748570(auStack_140);
        puVar6 = puVar6 + 4;
LAB_00a7a26c:
        if (puVar6 == puVar7) {
          return;
        }
      }
      if (*puVar6 != 1) {
                    /* try { // try from 00a7a474 to 00a7a48f has its CatchHandler @ 00a7a4c0 */
                    /* WARNING: Subroutine does not return */
        FUN_0078cff8(0,"Fatal error","Unsupported global meta descriptor type: {}",0x2b);
      }
      local_150 = *param_3;
                    /* try { // try from 00a7a2fc to 00a7a30f has its CatchHandler @ 00a7a4bc */
      FUN_00ad2c38(auStack_140,param_2,1,&local_150);
      plVar10 = plVar9;
      plVar11 = plVar9;
      if ((long *)*plVar9 != (long *)0x0) {
        plVar1 = (long *)*plVar9;
        do {
          while (plVar10 = plVar1, *puVar6 < *(ushort *)(plVar10 + 4)) {
            plVar1 = (long *)*plVar10;
            plVar11 = plVar10;
            if ((long *)*plVar10 == (long *)0x0) {
              lVar2 = *plVar10;
              goto joined_r0x00a7a420;
            }
          }
          if (*puVar6 <= *(ushort *)(plVar10 + 4)) break;
          plVar11 = plVar10 + 1;
          plVar1 = (long *)*plVar11;
        } while ((long *)*plVar11 != (long *)0x0);
      }
      lVar2 = *plVar11;
joined_r0x00a7a420:
      if (lVar2 == 0) {
                    /* try { // try from 00a7a3b8 to 00a7a3cb has its CatchHandler @ 00a7a4a8 */
        FUN_00a7b120(local_78,plVar5,puVar6,auStack_140);
        *local_78[0] = 0;
        local_78[0][1] = 0;
        local_78[0][2] = plVar10;
        *plVar11 = (long)local_78[0];
        puVar4 = local_78[0];
        if (*(long *)*plVar5 != 0) {
          *plVar5 = *(long *)*plVar5;
          puVar4 = (undefined8 *)*plVar11;
        }
        FUN_0068b434(param_1[4],puVar4);
        param_1[5] = param_1[5] + 1;
      }
      FUN_00748358(auStack_140);
      puVar6 = puVar6 + 4;
    } while (puVar6 != puVar7);
  }
  return;
}


// ==== 00a7a4ec  FUN_00a7a4ec  size=232

void FUN_00a7a4ec(long param_1,ushort param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  ushort local_24 [2];
  
  local_24[0] = param_2;
  uVar1 = FUN_01676638(local_24);
  if ((uVar1 & 1) == 0) {
    plVar4 = (long *)(param_1 + 0x20);
    plVar3 = (long *)*plVar4;
    plVar2 = plVar4;
    if (plVar3 != (long *)0x0) {
      do {
        if (*(ushort *)(plVar3 + 4) >= local_24[0]) {
          plVar2 = plVar3;
        }
        plVar3 = (long *)plVar3[*(ushort *)(plVar3 + 4) < local_24[0]];
      } while (plVar3 != (long *)0x0);
      if ((plVar2 != plVar4) && (*(ushort *)(plVar2 + 4) <= local_24[0])) goto LAB_00a7a5b4;
    }
    plVar2 = plVar4;
LAB_00a7a5b4:
    FUN_00ad39d4(plVar2 + 5,param_3,param_4);
    return;
  }
  plVar4 = (long *)(param_1 + 8);
  plVar3 = (long *)*plVar4;
  plVar2 = plVar4;
  if (plVar3 != (long *)0x0) {
    do {
      if (*(ushort *)(plVar3 + 4) >= local_24[0]) {
        plVar2 = plVar3;
      }
      plVar3 = (long *)plVar3[*(ushort *)(plVar3 + 4) < local_24[0]];
    } while (plVar3 != (long *)0x0);
    if ((plVar2 != plVar4) && (*(ushort *)(plVar2 + 4) <= local_24[0])) goto LAB_00a7a554;
  }
  plVar2 = plVar4;
LAB_00a7a554:
  FUN_00ad1598(plVar2 + 5,param_3,param_4);
  return;
}


// ==== 00a7a5d4  FUN_00a7a5d4  size=276

int FUN_00a7a5d4(long *param_1,undefined8 param_2)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  
  iVar6 = 0;
  plVar1 = (long *)*param_1;
  while (plVar1 != param_1 + 1) {
    iVar2 = FUN_00ad1b1c(plVar1 + 5,param_2);
    plVar3 = (long *)plVar1[1];
    if ((long *)plVar1[1] == (long *)0x0) {
      plVar3 = plVar1 + 2;
      plVar4 = (long *)*plVar3;
      if ((long *)*plVar4 != plVar1) {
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
    iVar6 = iVar2 + iVar6;
    plVar1 = plVar4;
  }
  plVar1 = (long *)param_1[3];
  while (plVar1 != param_1 + 4) {
    iVar2 = FUN_00ad3f94(plVar1 + 5,param_2);
    plVar3 = (long *)plVar1[1];
    if ((long *)plVar1[1] == (long *)0x0) {
      plVar3 = plVar1 + 2;
      plVar4 = (long *)*plVar3;
      if ((long *)*plVar4 != plVar1) {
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
    iVar6 = iVar2 + iVar6;
    plVar1 = plVar4;
  }
  return iVar6;
}


