// module-slam part 135 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00d3f928  FUN_00d3f928  [none]
//   00d3fdb0  FUN_00d3fdb0  [none]
//   00d401c8  FUN_00d401c8  [none]
//   00d40200  FUN_00d40200  [none]
//   00d40564  FUN_00d40564  [none]
//   00d40868  FUN_00d40868  [none]
//   00d40b70  FUN_00d40b70  [none]
//   00d40bb8  FUN_00d40bb8  [none]
//   00d40e54  FUN_00d40e54  [none]
//   00d40fec  FUN_00d40fec  [none]
//   00d410bc  FUN_00d410bc  [none]
//   00d411d8  FUN_00d411d8  [none]
//   00d4155c  FUN_00d4155c  [none]
//   00d41580  FUN_00d41580  [none]
//   00d41594  FUN_00d41594  [none]
//   00d41628  FUN_00d41628  [none]
//   00d41670  FUN_00d41670  [none]
//   00d4167c  FUN_00d4167c  [none]
//   00d41784  FUN_00d41784  [none]
//   00d41948  FUN_00d41948  [none]
//   00d41ccc  FUN_00d41ccc  [none]
//   00d423a8  FUN_00d423a8  [none]
//   00d423cc  FUN_00d423cc  [none]
//   00d423e0  FUN_00d423e0  [none]
//   00d423ec  FUN_00d423ec  [none]
//   00d42434  FUN_00d42434  [none]
//   00d42440  FUN_00d42440  [none]
//   00d425b8  FUN_00d425b8  [none]
//   00d42924  FUN_00d42924  [none]
//   00d42b24  FUN_00d42b24  [none]
//   00d42d50  FUN_00d42d50  [none]
//   00d42e64  FUN_00d42e64  [none]
//   00d42fd0  FUN_00d42fd0  [none]
//   00d430c0  FUN_00d430c0  [none]
//   00d430e4  FUN_00d430e4  [none]
//   00d430f8  FUN_00d430f8  [none]
//   00d43100  FUN_00d43100  [none]
//   00d43148  FUN_00d43148  [none]
//   00d43154  FUN_00d43154  [none]
//   00d43228  FUN_00d43228  [none]
//   00d433e4  FUN_00d433e4  [none]
//   00d434cc  FUN_00d434cc  [none]
//   00d438b0  FUN_00d438b0  [none]
//   00d438d4  FUN_00d438d4  [none]
//   00d438e8  FUN_00d438e8  [none]
//   00d43924  FUN_00d43924  [none]
//   00d4396c  FUN_00d4396c  [none]
//   00d43b60  FUN_00d43b60  [none]
//   00d43cac  FUN_00d43cac  [none]
//   00d43f14  FUN_00d43f14  [none]
//   00d43fd0  FUN_00d43fd0  [none]
//   00d44228  FUN_00d44228  [none]
//   00d443f8  FUN_00d443f8  [none]
//   00d447bc  FUN_00d447bc  [none]
//   00d447e0  FUN_00d447e0  [none]
//   00d447f4  FUN_00d447f4  [none]
//   00d44880  FUN_00d44880  [none]
//   00d448c8  FUN_00d448c8  [none]
//   00d448d4  FUN_00d448d4  [none]
//   00d44a7c  FUN_00d44a7c  [none]
//   00d44c08  FUN_00d44c08  [none]
//   00d44fec  FUN_00d44fec  [none]
//   00d45010  FUN_00d45010  [none]
//   00d45024  FUN_00d45024  [none]
//   00d45060  FUN_00d45060  [none]
//   00d450a8  FUN_00d450a8  [none]
//   00d451f4  FUN_00d451f4  [none]
//   00d4532c  FUN_00d4532c  [none]
//   00d45678  FUN_00d45678  [none]
//   00d45a84  FUN_00d45a84  [none]
//   00d45d34  FUN_00d45d34  [none]
//   00d45eec  FUN_00d45eec  [none]
//   00d45fb8  FUN_00d45fb8  [none]
//   00d46174  FUN_00d46174  [none]
//   00d46290  FUN_00d46290  [none]
//   00d462b4  FUN_00d462b4  [none]
//   00d462c8  FUN_00d462c8  [none]
//   00d462d0  FUN_00d462d0  [none]
//   00d46318  FUN_00d46318  [none]
//   00d46324  FUN_00d46324  [none]
//   00d46428  FUN_00d46428  [none]
//   00d46ba8  FUN_00d46ba8  [none]
//   00d46bcc  FUN_00d46bcc  [none]
//   00d46be0  FUN_00d46be0  [none]
//   00d46bec  FUN_00d46bec  [none]
//   00d46c34  FUN_00d46c34  [none]
//   00d46c40  FUN_00d46c40  [none]
//   00d46d90  FUN_00d46d90  [none]
//   00d47114  FUN_00d47114  [none]
//   00d47314  FUN_00d47314  [none]
//   00d47660  FUN_00d47660  [none]
//   00d47800  FUN_00d47800  [none]
//   00d4791c  FUN_00d4791c  [none]
//   00d47bc8  FUN_00d47bc8  [none]
//   00d47bec  FUN_00d47bec  [none]
//   00d47c00  FUN_00d47c00  [none]
//   00d47ca8  FUN_00d47ca8  [none]
//   00d47cf0  FUN_00d47cf0  [none]
//   00d47cfc  FUN_00d47cfc  [none]
//   00d47ed0  FUN_00d47ed0  [none]
//   00d48008  FUN_00d48008  [none]
//   00d48108  FUN_00d48108  [none]
//   00d481f0  FUN_00d481f0  [none]
//   00d485d4  FUN_00d485d4  [none]
//   00d485f8  FUN_00d485f8  [none]
//   00d4860c  FUN_00d4860c  [none]
//   00d48648  FUN_00d48648  [none]
//   00d48690  FUN_00d48690  [none]
//   00d48938  FUN_00d48938  [none]
//   00d48b2c  FUN_00d48b2c  [none]
//   00d48f14  FUN_00d48f14  [none]
//   00d492cc  FUN_00d492cc  [none]
//   00d49444  FUN_00d49444  [none]

// ==== 00d3f928  FUN_00d3f928  size=1040

long * FUN_00d3f928(long *param_1,undefined8 *param_2,byte *param_3)

{
  long lVar1;
  byte *pbVar2;
  byte bVar3;
  bool bVar4;
  undefined *puVar5;
  char cVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar9 = *(int *)(param_3 + 0xac);
  if (iVar9 == -2) {
    lVar8 = 0xf;
  }
  else if ((iVar9 == -1) || (lVar8 = (long)iVar9, iVar9 == 0)) {
    uVar14 = 0;
    bVar4 = true;
    bVar3 = param_3[0xb0];
    goto joined_r0x00d3f9a8;
  }
  bVar4 = false;
  uVar14 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar8;
  bVar3 = param_3[0xb0];
joined_r0x00d3f9a8:
  if ((bVar3 & 1) == 0) {
    lVar11 = *(long *)PTR_PTR_01997930;
    lVar8 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar1 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00d3f9f4 to 00d3fa07 has its CatchHandler @ 00d3fd50 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f9628(*param_2,local_178 + 2);
                    /* try { // try from 00d3fa08 to 00d3fa13 has its CatchHandler @ 00d3fd4c */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar12 = (ulong)(local_190[0] >> 1);
    }
    else {
      uVar12 = local_188 & ((long)local_188 >> 0x3f ^ 0xffffffffffffffffU);
      free(pvStack_180);
    }
    puVar5 = PTR_DAT_01997938;
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar1;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00d3faa8 to 00d3fab7 has its CatchHandler @ 00d3fd50 */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f9628(param_2[1],local_178 + 2);
                    /* try { // try from 00d3fab8 to 00d3fac3 has its CatchHandler @ 00d3fd4c */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar10 = (ulong)(local_190[0] >> 1);
      if (local_190[0] >> 1 <= uVar12) {
        uVar10 = uVar12;
      }
    }
    else {
      uVar10 = local_188;
      if ((long)local_188 <= (long)uVar12) {
        uVar10 = uVar12;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar11;
    *(long *)((long)local_178 + *(long *)(lVar11 + -0x18)) = lVar8;
    apuStack_160[0] = puVar5 + 0x10;
    local_178[2] = lVar1;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
  }
  else {
    uVar10 = 0;
  }
  lVar8 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar9 = *(int *)(lVar8 + 0x90);
  uVar13 = *(undefined8 *)(lVar8 + 0x18);
  if (iVar9 == -1) {
    FUN_018f668c(local_178,lVar8);
                    /* try { // try from 00d3fb64 to 00d3fb83 has its CatchHandler @ 00d3fd38 */
    plVar7 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,0x20);
    FUN_0190cce0(local_178);
    iVar9 = (int)cVar6;
    *(int *)(lVar8 + 0x90) = iVar9;
  }
  uVar12 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar12 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar2,uVar12);
  uVar12 = (ulong)(param_3[0x30] >> 1);
  pbVar2 = param_3 + 0x31;
  if ((param_3[0x30] & 1) != 0) {
    uVar12 = *(ulong *)(param_3 + 0x38);
    pbVar2 = *(byte **)(param_3 + 0x40);
  }
  FUN_01910e40(param_1,pbVar2,uVar12);
  if (uVar10 == 0) {
    FUN_018f9628(*param_2,param_1);
    uVar12 = (ulong)(param_3[0x90] >> 1);
    pbVar2 = param_3 + 0x91;
    if ((param_3[0x90] & 1) != 0) {
      uVar12 = *(ulong *)(param_3 + 0x98);
      pbVar2 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar2,uVar12);
  }
  else {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
    FUN_018f9628(*param_2,param_1);
    uVar12 = (ulong)(param_3[0x90] >> 1);
    pbVar2 = param_3 + 0x91;
    if ((param_3[0x90] & 1) != 0) {
      uVar12 = *(ulong *)(param_3 + 0x98);
      pbVar2 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar2,uVar12);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar10;
  }
  FUN_018f9628(param_2[1],param_1);
  uVar12 = (ulong)(param_3[0x48] >> 1);
  pbVar2 = param_3 + 0x49;
  if ((param_3[0x48] & 1) != 0) {
    uVar12 = *(ulong *)(param_3 + 0x50);
    pbVar2 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar2,uVar12);
  uVar12 = (ulong)(param_3[0x18] >> 1);
  pbVar2 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar12 = *(ulong *)(param_3 + 0x20);
    pbVar2 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar2,uVar12);
  if (!bVar4) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = uVar14;
  }
  if (uVar10 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar9;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
  }
  return param_1;
}


// ==== 00d3fdb0  FUN_00d3fdb0  size=1048

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00d3fdb0(long *param_1)

{
  short sVar1;
  int iVar2;
  ulong uVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  double dVar8;
  undefined1 auVar7 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double *local_1c0 [2];
  double local_1b0;
  double dStack_1a8;
  double *local_1a0 [4];
  double *local_180 [4];
  double *local_160 [4];
  double local_140;
  double local_138;
  double *local_130 [5];
  undefined8 local_108 [2];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e0 [2];
  undefined8 local_d0;
  double *local_c0 [2];
  double local_b0;
  double dStack_a8;
  double local_a0;
  double *apdStack_98 [5];
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  
  (**(code **)(*param_1 + 200))(&local_50);
  sVar1 = (**(code **)(*param_1 + 0x80))(param_1);
  local_60 = (double)(int)sVar1;
  iVar2 = (**(code **)(*param_1 + 0x80))(param_1);
  dStack_58 = (double)(iVar2 >> 0x10);
  auVar6 = NEON_fmov(0x3fe0000000000000,8);
  dVar4 = local_60 * auVar6._0_8_;
  dVar8 = dStack_58 * auVar6._8_8_;
  dVar10 = (double)((ulong)dVar4 ^
                   ((ulong)dVar4 ^ (ulong)-dVar4) & -(ulong)(local_60 * 0.5 < local_50));
  dVar9 = dVar8;
  if (dStack_58 * 0.5 < dStack_48) {
    dVar9 = -dVar8;
  }
  dVar4 = (dVar4 + dVar10) - local_50;
  dVar8 = (dVar8 + dVar9) - dStack_48;
  dVar4 = SQRT(dVar4 * dVar4 + dVar8 * dVar8);
  iVar2 = (**(code **)(*param_1 + 0x20))(param_1);
  if (iVar2 != 3) {
    apdStack_98[0] = &local_b0;
    local_a0 = 1.0;
    local_c0[0] = &local_70;
    local_b0 = (dVar10 * 1000.0) / dVar4;
    dStack_a8 = (dVar9 * 1000.0) / dVar4;
    local_e0[0] = 0;
    local_d0 = 2;
    local_108[0] = 0;
    uStack_f0 = _UNK_00412ae8;
    local_f8 = _DAT_00412ae0;
    uVar3 = (**(code **)(*param_1 + 0xd0))(param_1,apdStack_98,local_c0,local_e0,local_108);
    if (((uVar3 & 1) != 0) &&
       (dVar9 = SQRT((local_70 - local_50) * (local_70 - local_50) +
                     (dStack_68 - dStack_48) * (dStack_68 - dStack_48)), dVar9 < dVar4)) {
      dVar9 = ABS(dVar9);
      dVar8 = 1000.0;
      if ((dVar9 < INFINITY) || (dVar9 != INFINITY && dVar9 >= INFINITY)) goto LAB_00d3ff88;
    }
    local_140 = 0.0;
    local_138 = 0.0;
    local_130[0] = &local_140;
    (**(code **)(*param_1 + 0x108))(&local_b0,param_1,local_130);
    local_160[0] = &local_60;
    dVar8 = SQRT((local_b0 / local_a0) * (local_b0 / local_a0) +
                 (dStack_a8 / local_a0) * (dStack_a8 / local_a0));
    (**(code **)(*param_1 + 0x108))(&local_b0,param_1,local_160);
    local_138 = 0.0;
    local_140 = local_60;
    dVar9 = SQRT((local_b0 / local_a0) * (local_b0 / local_a0) +
                 (dStack_a8 / local_a0) * (dStack_a8 / local_a0));
    if (dVar9 <= dVar8) {
      dVar9 = dVar8;
    }
    local_180[0] = &local_140;
    (**(code **)(*param_1 + 0x108))(&local_b0,param_1,local_180);
    local_140 = 0.0;
    local_138 = dStack_58;
    dVar10 = SQRT((local_b0 / local_a0) * (local_b0 / local_a0) +
                  (dStack_a8 / local_a0) * (dStack_a8 / local_a0));
    if (dVar10 <= dVar9) {
      dVar10 = dVar9;
    }
    local_1a0[0] = &local_140;
    (**(code **)(*param_1 + 0x108))(&local_b0,param_1,local_1a0);
    dVar8 = SQRT((local_b0 / local_a0) * (local_b0 / local_a0) +
                 (dStack_a8 / local_a0) * (dStack_a8 / local_a0));
    if (dVar8 <= dVar10) {
      dVar8 = dVar10;
    }
    dVar9 = ABS(dVar8);
    if ((dVar9 < INFINITY) || (dVar9 != INFINITY && dVar9 >= INFINITY)) goto LAB_00d3ff88;
    if ((PTR_PTR_01999cd8[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01999cd8,*(undefined8 *)(PTR_PTR_01999cd8 + 8),
                         "Camera model has failed to project the radius finding ray, falling back to simple brute force line search."
                         ,0x6a);
    }
  }
  sVar1 = (**(code **)(*param_1 + 0x80))(param_1);
  iVar2 = (**(code **)(*param_1 + 0x80))(param_1);
  dVar8 = 0.0;
  if (0.5 <= dVar4) {
    dVar9 = (double)(int)sVar1;
    dVar10 = (double)(iVar2 >> 0x10);
    dVar11 = SQRT(dVar9 * dVar9 + dVar10 * dVar10);
    auVar6 = ZEXT816(0x3fe0000000000000);
    dVar8 = 0.0;
    do {
      dVar12 = auVar6._0_8_;
      local_1b0 = local_50 + (dVar9 / dVar11) * dVar12;
      dStack_1a8 = dStack_48 + (dVar10 / dVar11) * dVar12;
      local_1c0[0] = &local_1b0;
      (**(code **)(*param_1 + 0x108))(&local_b0,param_1,local_1c0);
      dVar5 = SQRT((local_b0 / local_a0) * (local_b0 / local_a0) +
                   (dStack_a8 / local_a0) * (dStack_a8 / local_a0));
      if (((dVar5 < dVar8) || (ABS(dVar5) == INFINITY)) || (NAN(ABS(dVar5)))) break;
      auVar6._0_8_ = dVar12 + 0.5;
      auVar6._8_8_ = 0;
      dVar8 = dVar5;
    } while (auVar6._0_8_ <= dVar4);
  }
LAB_00d3ff88:
  auVar7._0_8_ = dVar8 * dVar8;
  auVar7._8_8_ = 0;
  return auVar7;
}


// ==== 00d401c8  FUN_00d401c8  size=56

void FUN_00d401c8(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_2;
  uVar2 = *puVar1;
  param_1[1] = puVar1[1];
  *param_1 = uVar2;
  uVar2 = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[2] = uVar2;
  uVar2 = puVar1[4];
  param_1[5] = puVar1[5];
  param_1[4] = uVar2;
  uVar2 = puVar1[6];
  param_1[7] = puVar1[7];
  param_1[6] = uVar2;
  uVar2 = puVar1[8];
  param_1[9] = puVar1[9];
  param_1[8] = uVar2;
  param_1[10] = puVar1[10];
  return;
}


// ==== 00d40200  FUN_00d40200  size=868

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d40200(double *param_1,long *param_2,double *param_3,long *param_4)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  int iVar6;
  double *pdVar7;
  long lVar8;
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
  undefined1 auStack_98 [24];
  double local_80;
  double dStack_78;
  double local_68;
  double dStack_60;
  double local_50;
  double dStack_48;
  
  pdVar7 = (double *)*param_2;
  dVar10 = 1.0 / pdVar7[2];
  dVar16 = dVar10 * pdVar7[1];
  dVar17 = *pdVar7 * dVar10;
  dVar15 = SQRT(dVar16 * dVar16 + dVar17 * dVar17);
  if (DAT_00418830 <= dVar15) {
    dVar13 = atan(dVar15);
    dVar12 = param_3[10];
    dVar9 = param_3[7];
    dVar11 = param_3[8];
    dVar14 = dVar17 * (dVar13 / dVar15);
    dVar18 = dVar16 * (dVar13 / dVar15);
    dVar15 = dVar14;
    dVar13 = dVar18;
    iVar6 = 0x31;
    do {
      dVar19 = dVar15 * dVar15;
      dVar20 = dVar13 * dVar13;
      dVar21 = dVar13 * dVar15 + dVar13 * dVar15;
      dVar22 = dVar20 + dVar19;
      dVar23 = dVar21 * dVar11 + dVar9 * (dVar20 + dVar19 * 3.0);
      dVar24 = param_3[9] + (dVar12 + dVar12) * dVar22;
      dVar19 = (dVar19 + dVar20 * 3.0) * dVar11 + dVar9 * dVar21;
      dVar20 = (param_3[9] + dVar12 * dVar22) * dVar22 + 1.0;
      dVar19 = ((dVar13 + dVar20 * dVar19) - dVar18) /
               ((dVar13 + dVar13) * dVar24 * dVar19 + 1.0 +
               dVar20 * (dVar13 * 6.0 * dVar11 + dVar9 * (dVar15 + dVar15)));
      dVar20 = ((dVar15 + dVar20 * dVar23) - dVar14) /
               ((dVar15 + dVar15) * dVar24 * dVar23 + 1.0 +
               dVar20 * ((dVar13 + dVar13) * dVar11 + dVar9 * dVar15 * 6.0));
      dVar15 = dVar15 - dVar20;
      dVar13 = dVar13 - dVar19;
      if (dVar19 * dVar19 + dVar20 * dVar20 < DAT_00417e10) break;
      bVar1 = iVar6 != 0;
      iVar6 = iVar6 + -1;
    } while (bVar1);
    dVar9 = SQRT(dVar15 * dVar15 + dVar13 * dVar13);
    dVar11 = SQRT(dVar9);
    iVar6 = 0x31;
    do {
      dVar12 = dVar11 * dVar11;
      dVar12 = (dVar11 * ((param_3[3] +
                          (param_3[4] + (param_3[5] + param_3[6] * dVar12) * dVar12) * dVar12) *
                          dVar12 + 1.0) - dVar9) /
               ((param_3[3] * 3.0 +
                (param_3[4] * 5.0 + (param_3[5] * 7.0 + param_3[6] * 9.0 * dVar12) * dVar12) *
                dVar12) * dVar12 + 1.0);
      dVar11 = dVar11 - dVar12;
      if (ABS(dVar12) < DAT_00418640) break;
      bVar1 = iVar6 != 0;
      iVar6 = iVar6 + -1;
    } while (bVar1);
    dVar9 = (dVar11 / dVar9) * *param_3;
    local_50 = param_3[1] + dVar9 * dVar15;
    dStack_48 = param_3[2] + dVar9 * dVar13;
    if (param_4 != (long *)0x0) {
      FUN_00d40564(auStack_98,&local_50,param_3,&local_80,0);
      lVar8 = param_4[2];
      dVar9 = 1.0 / (local_80 * dStack_60 - dStack_78 * local_68);
      pdVar7 = (double *)*param_4;
      dStack_60 = dStack_60 * dVar9;
      dVar15 = dVar9 * -dStack_78;
      dVar13 = dVar9 * -local_68;
      local_80 = local_80 * dVar9;
      pdVar7[1] = dVar15 * dVar10 + local_80 * 0.0;
      *pdVar7 = dStack_60 * dVar10 + dVar13 * 0.0;
      (pdVar7 + lVar8)[1] = dVar15 * 0.0 + local_80 * dVar10;
      pdVar7[lVar8] = dStack_60 * 0.0 + dVar13 * dVar10;
      (pdVar7 + lVar8 * 2)[1] = dVar15 * dVar10 * -dVar17 + local_80 * dVar10 * -dVar16;
      pdVar7[lVar8 * 2] = dStack_60 * dVar10 * -dVar17 + dVar13 * dVar10 * -dVar16;
    }
    param_1[1] = dStack_48;
    *param_1 = local_50;
  }
  else {
    dVar15 = atan(dVar15);
    dVar15 = dVar15 * dVar15;
    dVar13 = param_3[2];
    dVar15 = *param_3 * (dVar15 * 2.6666666666666665 + 1.0 + dVar15 * DAT_00418738 * dVar15);
    *param_1 = param_3[1] + dVar15 * dVar17;
    param_1[1] = dVar13 + dVar15 * dVar16;
    uVar4 = _UNK_004144f8;
    uVar3 = _DAT_004144f0;
    uVar2 = _DAT_0040ffd0;
    if (param_4 != (long *)0x0) {
      puVar5 = (undefined8 *)*param_4;
      lVar8 = param_4[2];
      puVar5[1] = _UNK_0040ffd8;
      *puVar5 = uVar2;
      (puVar5 + lVar8)[1] = uVar4;
      puVar5[lVar8] = uVar3;
      puVar5[lVar8 * 2] = 0;
      (puVar5 + lVar8 * 2)[1] = 0;
      pdVar7 = (double *)*param_4;
      lVar8 = param_4[2];
      dVar10 = dVar10 * *param_3;
      pdVar7[1] = pdVar7[1] * dVar10;
      *pdVar7 = *pdVar7 * dVar10;
      dVar15 = pdVar7[lVar8];
      (pdVar7 + lVar8)[1] = (pdVar7 + lVar8)[1] * dVar10;
      pdVar7[lVar8] = dVar15 * dVar10;
      dVar15 = pdVar7[lVar8 * 2];
      (pdVar7 + lVar8 * 2)[1] = (pdVar7 + lVar8 * 2)[1] * dVar10;
      pdVar7[lVar8 * 2] = dVar15 * dVar10;
    }
  }
  return;
}


// ==== 00d40564  FUN_00d40564  size=772

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d40564(double *param_1,double *param_2,double *param_3,double *param_4)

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
  double dVar17;
  double dVar18;
  double __x;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  
  dVar9 = 1.0 / *param_3;
  dVar6 = (*param_2 - param_3[1]) * dVar9;
  dVar8 = (param_2[1] - param_3[2]) * dVar9;
  dVar17 = dVar6 * dVar6 + dVar8 * dVar8;
  if (DAT_004188a8 <= dVar17) {
    dVar10 = param_3[5];
    dVar1 = param_3[6];
    dVar4 = param_3[3];
    dVar12 = param_3[4];
    dVar24 = param_3[9];
    dVar23 = param_3[10];
    dVar14 = param_3[7];
    dVar15 = param_3[8];
    dVar2 = (dVar4 + (dVar12 + (dVar10 + dVar1 * dVar17) * dVar17) * dVar17) * dVar17 + 1.0;
    dVar16 = dVar2 * dVar6;
    dVar20 = dVar2 * dVar8;
    dVar3 = dVar16 * dVar16;
    dVar5 = dVar20 * dVar20;
    dVar11 = dVar16 + dVar16;
    dVar18 = dVar3 + dVar5;
    dVar13 = dVar14 * (dVar5 + dVar3 * 3.0) + dVar20 * dVar11 * dVar15;
    dVar5 = dVar15 * (dVar3 + dVar5 * 3.0) + dVar20 * dVar11 * dVar14;
    dVar19 = (dVar24 + dVar18 * dVar23) * dVar18 + 1.0;
    dVar21 = dVar20 + dVar19 * dVar5;
    dVar22 = dVar16 + dVar19 * dVar13;
    __x = SQRT(dVar21 * dVar21 + dVar22 * dVar22);
    dVar3 = tan(__x);
    dVar7 = dVar3 / __x;
    if (param_4 != (double *)0x0) {
      dVar24 = dVar24 + dVar18 * (dVar23 + dVar23);
      dVar3 = (1.0 - dVar7) / __x + dVar7 * dVar3;
      dVar4 = dVar4 + (dVar12 + dVar12 + (dVar10 * 3.0 + dVar1 * 4.0 * dVar17) * dVar17) * dVar17;
      dVar1 = (dVar8 + dVar8) * dVar4;
      dVar17 = dVar2 + (dVar6 + dVar6) * dVar4 * dVar6;
      dVar6 = dVar6 * dVar1;
      dVar2 = dVar2 + dVar1 * dVar8;
      dVar8 = dVar6 * (dVar20 + dVar20);
      dVar12 = (dVar20 + dVar20) * dVar2;
      dVar18 = dVar16 * dVar2 + dVar20 * dVar6;
      dVar18 = dVar18 + dVar18;
      dVar10 = dVar20 * dVar17 + dVar6 * dVar16;
      dVar10 = dVar10 + dVar10;
      dVar1 = (dVar11 * dVar17 + dVar8) * dVar24;
      dVar24 = (dVar12 + dVar6 * dVar11) * dVar24;
      dVar4 = dVar6 + dVar19 * (dVar14 * dVar10 + (dVar11 * dVar17 + dVar20 * 6.0 * dVar6) * dVar15)
                      + dVar5 * dVar1;
      dVar17 = dVar17 + dVar19 * (dVar15 * dVar10 + (dVar8 + dVar17 * dVar16 * 6.0) * dVar14) +
                        dVar13 * dVar1;
      dVar8 = dVar6 + dVar19 * (dVar15 * dVar18 + (dVar12 + dVar16 * 6.0 * dVar6) * dVar14) +
                      dVar13 * dVar24;
      dVar2 = dVar2 + dVar19 * (dVar14 * dVar18 + (dVar6 * dVar11 + dVar2 * dVar20 * 6.0) * dVar15)
                      + dVar5 * dVar24;
      dVar6 = ((dVar21 * dVar4 + dVar17 * dVar22) / __x) * dVar3;
      dVar3 = ((dVar22 * dVar8 + dVar2 * dVar21) / __x) * dVar3;
      param_4[2] = 0.0;
      *param_4 = dVar9 * (dVar22 * dVar6 + dVar7 * dVar17);
      param_4[1] = dVar9 * (dVar21 * dVar6 + dVar7 * dVar4);
      param_4[3] = dVar9 * (dVar22 * dVar3 + dVar7 * dVar8);
      param_4[4] = dVar9 * (dVar21 * dVar3 + dVar7 * dVar2);
      param_4[5] = 0.0;
    }
    *param_1 = dVar22 * dVar7;
    param_1[1] = dVar21 * dVar7;
  }
  else {
    if (param_4 != (double *)0x0) {
      *param_4 = 1.0;
      param_4[1] = 0.0;
      dVar6 = _DAT_0040ffd0 * dVar9;
      dVar8 = _UNK_0040ffd8 * dVar9;
      param_4[2] = 0.0;
      param_4[3] = 0.0;
      param_4[1] = param_4[1] * dVar9;
      *param_4 = *param_4 * dVar9;
      param_4[3] = dVar9 * 0.0;
      param_4[2] = dVar9 * 0.0;
      param_4[5] = dVar8;
      param_4[4] = dVar6;
    }
    *param_1 = 0.0;
    param_1[1] = 0.0;
  }
  param_1[2] = 1.0;
  return;
}


// ==== 00d40868  FUN_00d40868  size=776

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d40868(double *param_1,long *param_2,double *param_3,double *param_4)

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
  double dVar17;
  double dVar18;
  double __x;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  
  dVar9 = 1.0 / *param_3;
  dVar6 = (*(double *)*param_2 - param_3[1]) * dVar9;
  dVar8 = (((double *)*param_2)[1] - param_3[2]) * dVar9;
  dVar17 = dVar6 * dVar6 + dVar8 * dVar8;
  if (DAT_004188a8 <= dVar17) {
    dVar10 = param_3[5];
    dVar1 = param_3[6];
    dVar4 = param_3[3];
    dVar12 = param_3[4];
    dVar24 = param_3[9];
    dVar23 = param_3[10];
    dVar14 = param_3[7];
    dVar15 = param_3[8];
    dVar2 = (dVar4 + (dVar12 + (dVar10 + dVar1 * dVar17) * dVar17) * dVar17) * dVar17 + 1.0;
    dVar16 = dVar2 * dVar6;
    dVar20 = dVar2 * dVar8;
    dVar3 = dVar16 * dVar16;
    dVar5 = dVar20 * dVar20;
    dVar11 = dVar16 + dVar16;
    dVar18 = dVar3 + dVar5;
    dVar13 = dVar14 * (dVar5 + dVar3 * 3.0) + dVar20 * dVar11 * dVar15;
    dVar5 = dVar15 * (dVar3 + dVar5 * 3.0) + dVar20 * dVar11 * dVar14;
    dVar19 = (dVar24 + dVar18 * dVar23) * dVar18 + 1.0;
    dVar21 = dVar20 + dVar19 * dVar5;
    dVar22 = dVar16 + dVar19 * dVar13;
    __x = SQRT(dVar21 * dVar21 + dVar22 * dVar22);
    dVar3 = tan(__x);
    dVar7 = dVar3 / __x;
    if (param_4 != (double *)0x0) {
      dVar24 = dVar24 + dVar18 * (dVar23 + dVar23);
      dVar3 = (1.0 - dVar7) / __x + dVar7 * dVar3;
      dVar4 = dVar4 + (dVar12 + dVar12 + (dVar10 * 3.0 + dVar1 * 4.0 * dVar17) * dVar17) * dVar17;
      dVar1 = (dVar8 + dVar8) * dVar4;
      dVar17 = dVar2 + (dVar6 + dVar6) * dVar4 * dVar6;
      dVar6 = dVar6 * dVar1;
      dVar2 = dVar2 + dVar1 * dVar8;
      dVar8 = dVar6 * (dVar20 + dVar20);
      dVar12 = (dVar20 + dVar20) * dVar2;
      dVar18 = dVar16 * dVar2 + dVar20 * dVar6;
      dVar18 = dVar18 + dVar18;
      dVar10 = dVar20 * dVar17 + dVar6 * dVar16;
      dVar10 = dVar10 + dVar10;
      dVar1 = (dVar11 * dVar17 + dVar8) * dVar24;
      dVar24 = (dVar12 + dVar6 * dVar11) * dVar24;
      dVar4 = dVar6 + dVar19 * (dVar14 * dVar10 + (dVar11 * dVar17 + dVar20 * 6.0 * dVar6) * dVar15)
                      + dVar5 * dVar1;
      dVar17 = dVar17 + dVar19 * (dVar15 * dVar10 + (dVar8 + dVar17 * dVar16 * 6.0) * dVar14) +
                        dVar13 * dVar1;
      dVar8 = dVar6 + dVar19 * (dVar15 * dVar18 + (dVar12 + dVar16 * 6.0 * dVar6) * dVar14) +
                      dVar13 * dVar24;
      dVar2 = dVar2 + dVar19 * (dVar14 * dVar18 + (dVar6 * dVar11 + dVar2 * dVar20 * 6.0) * dVar15)
                      + dVar5 * dVar24;
      dVar6 = ((dVar21 * dVar4 + dVar17 * dVar22) / __x) * dVar3;
      dVar3 = ((dVar22 * dVar8 + dVar2 * dVar21) / __x) * dVar3;
      param_4[2] = 0.0;
      *param_4 = dVar9 * (dVar22 * dVar6 + dVar7 * dVar17);
      param_4[1] = dVar9 * (dVar21 * dVar6 + dVar7 * dVar4);
      param_4[3] = dVar9 * (dVar22 * dVar3 + dVar7 * dVar8);
      param_4[4] = dVar9 * (dVar21 * dVar3 + dVar7 * dVar2);
      param_4[5] = 0.0;
    }
    *param_1 = dVar22 * dVar7;
    param_1[1] = dVar21 * dVar7;
  }
  else {
    if (param_4 != (double *)0x0) {
      *param_4 = 1.0;
      param_4[1] = 0.0;
      dVar6 = _DAT_0040ffd0 * dVar9;
      dVar8 = _UNK_0040ffd8 * dVar9;
      param_4[2] = 0.0;
      param_4[3] = 0.0;
      param_4[1] = param_4[1] * dVar9;
      *param_4 = *param_4 * dVar9;
      param_4[3] = dVar9 * 0.0;
      param_4[2] = dVar9 * 0.0;
      param_4[5] = dVar8;
      param_4[4] = dVar6;
    }
    *param_1 = 0.0;
    param_1[1] = 0.0;
  }
  param_1[2] = 1.0;
  return;
}


// ==== 00d40b70  FUN_00d40b70  size=72

long FUN_00d40b70(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrIN10percep_019a01f8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrIN10percep_019a01f8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00d40bb8  FUN_00d40bb8  size=600

long * FUN_00d40bb8(long *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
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
  uVar1 = *param_2;
  uVar9 = (ulong)uVar1;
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
      unaff_x24 = (ulong)((int)uVar8 - 1U & uVar1);
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00d40c38:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if (*(uint *)(plVar7 + 2) == uVar1) {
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
        if (uVar6 < 2) goto LAB_00d40c38;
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
          if (*(uint *)(plVar7 + 2) == uVar1) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x28);
  uVar2 = *(undefined4 *)*param_4;
  plVar7[3] = 0;
  plVar7[4] = 0;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  *(undefined4 *)(plVar7 + 2) = uVar2;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
                    /* try { // try from 00d40d30 to 00d40d37 has its CatchHandler @ 00d40e10 */
    FUN_0076c588(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar8 - 1U & uVar1);
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
      goto joined_r0x00d40da4;
    }
    if (uVar9 < uVar8) {
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x00d40da4;
    }
    uVar6 = 0;
    if (uVar8 != 0) {
      uVar6 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar6 * uVar8;
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_00d40cbc;
LAB_00d40d5c:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_00d40de8;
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
joined_r0x00d40da4:
    if (plVar4 == (long *)0x0) goto LAB_00d40d5c;
LAB_00d40cbc:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_00d40de8:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00d40e54  FUN_00d40e54  size=408

undefined4 FUN_00d40e54(long param_1)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  undefined4 local_14;
  
  if (((*PTR_DAT_019a0200 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a0200), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a0208 = 0x67a4d3d83ed3d90c;
    FUN_01921464(PTR_DAT_019a0200);
  }
  uVar5 = *(ulong *)(param_1 + 0xa8);
  if (uVar5 != 0) {
    uVar3 = *(ulong *)PTR_DAT_019a0208;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar5 >> 
                                                  8)),POPCOUNT((char)uVar5))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar7 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar7 < 2) {
      uVar4 = uVar5 - 1 & uVar3;
    }
    else {
      uVar4 = uVar3;
      if (uVar5 <= uVar3) {
        uVar4 = 0;
        if (uVar5 != 0) {
          uVar4 = uVar3 / uVar5;
        }
        uVar4 = uVar3 - uVar4 * uVar5;
      }
    }
    plVar6 = *(long **)(*(long *)(param_1 + 0xa0) + uVar4 * 8);
    if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar6[1] == uVar3) {
            if (plVar6[2] == uVar3) {
LAB_00d40f84:
              return (int)plVar6[3];
            }
          }
          else if ((plVar6[1] & uVar5 - 1) != uVar4) break;
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar3) {
            if (plVar6[2] == uVar3) goto LAB_00d40f84;
          }
          else {
            if (uVar5 <= uVar7) {
              uVar1 = 0;
              if (uVar5 != 0) {
                uVar1 = uVar7 / uVar5;
              }
              uVar7 = uVar7 - uVar1 * uVar5;
            }
            if (uVar7 != uVar4) break;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_14,4);
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a0208,PTR_DAT_019a0208,&local_14);
  return local_14;
}


// ==== 00d40fec  FUN_00d40fec  size=180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d40fec(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a01d8;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = *param_3;
  local_28 = 0;
  uStack_20 = 0;
  uStack_38 = 0xb;
                    /* try { // try from 00d4102c to 00d41053 has its CatchHandler @ 00d410a0 */
  FUN_00d401c8(param_1 + 5,&local_40,auStack_18);
  (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[5],param_1);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00d410bc  FUN_00d410bc  size=284

void FUN_00d410bc(long param_1,long param_2)

{
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2,8);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 8,8);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x10,8)
  ;
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x18,8)
  ;
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x20,8)
  ;
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x28,8)
  ;
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x30,8)
  ;
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x38,8)
  ;
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x40,8)
  ;
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x48,8)
  ;
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x50,8)
  ;
  return;
}


// ==== 00d411d8  FUN_00d411d8  size=516

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d411d8(long *param_1)

{
  ulong uVar1;
  undefined *puVar2;
  long *plVar3;
  size_t __n;
  undefined8 *puVar4;
  ulong *puVar5;
  undefined8 uVar6;
  char *__s;
  void *__dest;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  byte local_108 [8];
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  size_t local_e8;
  void *pvStack_e0;
  undefined1 auStack_d8 [24];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong local_60;
  ulong uStack_58;
  undefined8 *local_50;
  
  plVar3 = (long *)FUN_01920e78(0x10);
  __s = *(char **)(*param_1 + 8);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00d41214 to 00d4124f has its CatchHandler @ 00d41540 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d41270;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar7);
    local_f0 = uVar7 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d41270:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d41274 to 00d4127f has its CatchHandler @ 00d41520 */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d41280 to 00d41293 has its CatchHandler @ 00d414fc */
  puVar4 = (undefined8 *)
           FUN_019120fc(auStack_d8,0,
                        "Trying to load a registered polymorphic type with an unregistered polymorphic cast.\nCould not find a path to a base class ("
                       );
  local_b0 = puVar4[2];
  uStack_b8 = puVar4[1];
  local_c0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d412ac to 00d412bb has its CatchHandler @ 00d414d8 */
  puVar4 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar4[2];
  uStack_98 = puVar4[1];
  local_a0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d412d4 to 00d412db has its CatchHandler @ 00d414b4 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x60);
  puVar2 = PTR_s_N10perception19CameraModelTempla_019a0158;
  uVar8 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 0x40);
  uVar6 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 0x4f);
  uVar15 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 8);
  uVar14 = *(undefined8 *)PTR_s_N10perception19CameraModelTempla_019a0158;
  uVar13 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 0x18);
  uVar12 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 0x10);
  uStack_58 = _UNK_00413d38;
  local_60 = _DAT_00413d30;
  local_50[9] = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 0x48);
  local_50[8] = uVar8;
  uVar9 = *(undefined8 *)(puVar2 + 0x28);
  uVar8 = *(undefined8 *)(puVar2 + 0x20);
  uVar11 = *(undefined8 *)(puVar2 + 0x38);
  uVar10 = *(undefined8 *)(puVar2 + 0x30);
  *(undefined8 *)((long)local_50 + 0x4f) = uVar6;
  local_50[1] = uVar15;
  *local_50 = uVar14;
  local_50[3] = uVar13;
  local_50[2] = uVar12;
  *(undefined1 *)((long)local_50 + 0x57) = 0;
  local_50[5] = uVar9;
  local_50[4] = uVar8;
  local_50[7] = uVar11;
  local_50[6] = uVar10;
                    /* try { // try from 00d4131c to 00d41327 has its CatchHandler @ 00d41480 */
  FUN_00d38420(local_108,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar7 = (ulong)(local_108[0] >> 1);
  uVar1 = (ulong)local_108 | 1;
  if ((local_108[0] & 1) != 0) {
    uVar7 = local_100;
    uVar1 = uStack_f8;
  }
                    /* try { // try from 00d41358 to 00d4135f has its CatchHandler @ 00d4145c */
  puVar4 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar7);
  local_70 = puVar4[2];
  uStack_78 = puVar4[1];
  local_80 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d41378 to 00d41387 has its CatchHandler @ 00d41438 */
  puVar5 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar5[2];
  uStack_58 = puVar5[1];
  local_60 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00d413a4 to 00d413db has its CatchHandler @ 00d413dc */
  FUN_01911438(plVar3,&local_60);
  *plVar3 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d4155c  FUN_00d4155c  size=36

void FUN_00d4155c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a01c0 + 0x10);
  return;
}


// ==== 00d41580  FUN_00d41580  size=20

void FUN_00d41580(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a01c0 + 0x10);
  return;
}


// ==== 00d41594  FUN_00d41594  size=108

void FUN_00d41594(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  undefined8 uVar2;
  long **local_28;
  long *local_18;
  
  local_18 = (long *)0x0;
  local_28 = &local_18;
                    /* try { // try from 00d415bc to 00d415c3 has its CatchHandler @ 00d41604 */
  FUN_00d41784(*(undefined8 *)(*(long *)(*param_2 + 0x20) + 0x20),&local_28);
  plVar1 = local_18;
  local_18 = (long *)0x0;
                    /* try { // try from 00d415cc to 00d415d3 has its CatchHandler @ 00d41600 */
  uVar2 = FUN_00d4167c(plVar1,param_4);
  plVar1 = local_18;
  *param_3 = uVar2;
  local_18 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00d41628  FUN_00d41628  size=72

long FUN_00d41628(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0210) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0210),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d41670  FUN_00d41670  size=12

undefined * FUN_00d41670(void)

{
  return PTR_PTR_019a0218;
}


// ==== 00d4167c  FUN_00d4167c  size=264

undefined8 FUN_00d4167c(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puStack_30 = PTR_PTR_019a0170;
  local_38 = param_2;
  local_28 = param_2;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_0199eb70), puVar2 = PTR_DAT_0199eb78, iVar3 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 0x18) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined8 *)(puVar2 + 0x30) = 0;
    *(undefined8 *)(puVar2 + 0x38) = 0;
    *(undefined **)(puVar2 + 0x28) = puVar2 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  lVar4 = FUN_00d39b0c(PTR_DAT_0199eb78,&local_28);
  if (lVar4 == 0) {
    FUN_00d41948(&local_38);
  }
  lVar4 = FUN_00d39b0c(lVar4 + 0x18,&puStack_30);
  if (lVar4 == 0) {
    FUN_00d41948(&local_38);
  }
  puVar1 = *(undefined8 **)(lVar4 + 0x18);
  puVar5 = *(undefined8 **)(lVar4 + 0x20);
  while (puVar5 != puVar1) {
    puVar5 = puVar5 + -1;
    param_1 = (**(code **)(*(long *)*puVar5 + 0x18))((long *)*puVar5,param_1);
  }
  return param_1;
}


// ==== 00d41784  FUN_00d41784  size=424

void FUN_00d41784(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  char local_18c [4];
  undefined1 *local_188 [13];
  undefined1 auStack_120 [8];
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  undefined1 auStack_a0 [88];
  ushort local_48 [2];
  int local_44;
  
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),local_18c,1);
  if (local_18c[0] == '\0') {
    plVar4 = *(long **)*param_2;
    *(long *)*param_2 = 0;
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0x80);
    plVar3[1] = 0;
    *plVar3 = 0;
    plVar3[3] = 0;
    plVar3[2] = 0;
    plVar3[5] = 0;
    plVar3[4] = 0;
    plVar3[7] = 0;
    plVar3[6] = 0;
    plVar3[9] = 0;
    plVar3[8] = 0;
    plVar3[0xb] = 0;
    plVar3[10] = 0;
    plVar3[0xd] = 0;
    plVar3[0xc] = 0;
    plVar3[0xf] = 0;
    plVar3[0xe] = 0;
    puVar1 = PTR_DAT_019a01d8;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar5 = *(long *)(param_1 + 0x20);
                    /* try { // try from 00d41808 to 00d418a3 has its CatchHandler @ 00d4192c */
    uVar2 = FUN_00d40e54(lVar5);
    lVar5 = *(long *)(lVar5 + 0x20);
    FUN_00ce9510(0,0,uVar2,"Fisheye44CameraModelSpecific<double>");
    lVar6 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20);
    FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),local_48,4);
    FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),
                 (ulong)local_48 | 4,4);
    FUN_00d410bc(*(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20),auStack_a0);
    local_188[0] = auStack_a0;
    FUN_00d40fec(auStack_120,local_44 << 0x10 | (uint)local_48[0],local_188);
    plVar3[2] = lStack_110;
    plVar3[1] = local_118;
    plVar3[4] = lStack_100;
    plVar3[3] = local_108;
    plVar3[6] = lStack_f0;
    plVar3[5] = local_f8;
    plVar3[8] = lStack_e0;
    plVar3[7] = local_e8;
    plVar3[10] = lStack_d0;
    plVar3[9] = local_d8;
    plVar3[0xc] = lStack_c0;
    plVar3[0xb] = local_c8;
    plVar3[0xe] = lStack_b0;
    plVar3[0xd] = local_b8;
    plVar3[0xf] = local_a8;
    plVar4 = *(long **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  return;
}


// ==== 00d41948  FUN_00d41948  size=516

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d41948(long *param_1)

{
  ulong uVar1;
  undefined *puVar2;
  long *plVar3;
  size_t __n;
  undefined8 *puVar4;
  ulong *puVar5;
  undefined8 uVar6;
  char *__s;
  void *__dest;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  byte local_108 [8];
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  size_t local_e8;
  void *pvStack_e0;
  undefined1 auStack_d8 [24];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong local_60;
  ulong uStack_58;
  undefined8 *local_50;
  
  plVar3 = (long *)FUN_01920e78(0x10);
  __s = *(char **)(*param_1 + 8);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00d41984 to 00d419bf has its CatchHandler @ 00d41cb0 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d419e0;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar7);
    local_f0 = uVar7 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d419e0:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d419e4 to 00d419ef has its CatchHandler @ 00d41c90 */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d419f0 to 00d41a03 has its CatchHandler @ 00d41c6c */
  puVar4 = (undefined8 *)
           FUN_019120fc(auStack_d8,0,
                        "Trying to load a registered polymorphic type with an unregistered polymorphic cast.\nCould not find a path to a base class ("
                       );
  local_b0 = puVar4[2];
  uStack_b8 = puVar4[1];
  local_c0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d41a1c to 00d41a2b has its CatchHandler @ 00d41c48 */
  puVar4 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar4[2];
  uStack_98 = puVar4[1];
  local_a0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d41a44 to 00d41a4b has its CatchHandler @ 00d41c24 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x60);
  puVar2 = PTR_s_N10perception19CameraModelTempla_019a0158;
  uVar8 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 0x40);
  uVar6 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 0x4f);
  uVar15 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 8);
  uVar14 = *(undefined8 *)PTR_s_N10perception19CameraModelTempla_019a0158;
  uVar13 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 0x18);
  uVar12 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 0x10);
  uStack_58 = _UNK_00413d38;
  local_60 = _DAT_00413d30;
  local_50[9] = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 0x48);
  local_50[8] = uVar8;
  uVar9 = *(undefined8 *)(puVar2 + 0x28);
  uVar8 = *(undefined8 *)(puVar2 + 0x20);
  uVar11 = *(undefined8 *)(puVar2 + 0x38);
  uVar10 = *(undefined8 *)(puVar2 + 0x30);
  *(undefined8 *)((long)local_50 + 0x4f) = uVar6;
  local_50[1] = uVar15;
  *local_50 = uVar14;
  local_50[3] = uVar13;
  local_50[2] = uVar12;
  *(undefined1 *)((long)local_50 + 0x57) = 0;
  local_50[5] = uVar9;
  local_50[4] = uVar8;
  local_50[7] = uVar11;
  local_50[6] = uVar10;
                    /* try { // try from 00d41a8c to 00d41a97 has its CatchHandler @ 00d41bf0 */
  FUN_00d38420(local_108,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar7 = (ulong)(local_108[0] >> 1);
  uVar1 = (ulong)local_108 | 1;
  if ((local_108[0] & 1) != 0) {
    uVar7 = local_100;
    uVar1 = uStack_f8;
  }
                    /* try { // try from 00d41ac8 to 00d41acf has its CatchHandler @ 00d41bcc */
  puVar4 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar7);
  local_70 = puVar4[2];
  uStack_78 = puVar4[1];
  local_80 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d41ae8 to 00d41af7 has its CatchHandler @ 00d41ba8 */
  puVar5 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar5[2];
  uStack_58 = puVar5[1];
  local_60 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00d41b14 to 00d41b4b has its CatchHandler @ 00d41b4c */
  FUN_01911438(plVar3,&local_60);
  *plVar3 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d41ccc  FUN_00d41ccc  size=200

void FUN_00d41ccc(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = FUN_0068b3fc(0xa0);
  *param_1 = lVar1;
  param_1[1] = param_2 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
                    /* try { // try from 00d41cfc to 00d41d03 has its CatchHandler @ 00d41d9c */
  FUN_01911874(lVar1 + 0x20,param_3);
  plVar2 = *(long **)(param_3 + 0x40);
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(lVar1 + 0x60) = 0;
  }
  else if ((long *)(param_3 + 0x20) == plVar2) {
    *(long *)(lVar1 + 0x60) = lVar1 + 0x40;
                    /* try { // try from 00d41d3c to 00d41d3f has its CatchHandler @ 00d41d98 */
    (**(code **)(*plVar2 + 0x18))();
  }
  else {
    *(long **)(lVar1 + 0x60) = plVar2;
    *(undefined8 *)(param_3 + 0x40) = 0;
  }
  plVar2 = *(long **)(param_3 + 0x70);
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(lVar1 + 0x90) = 0;
  }
  else if ((long *)(param_3 + 0x50) == plVar2) {
    *(long *)(lVar1 + 0x90) = lVar1 + 0x70;
                    /* try { // try from 00d41d78 to 00d41d7b has its CatchHandler @ 00d41d94 */
    (**(code **)(*plVar2 + 0x18))();
  }
  else {
    *(long **)(lVar1 + 0x90) = plVar2;
    *(undefined8 *)(param_3 + 0x70) = 0;
  }
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 00d423a8  FUN_00d423a8  size=36

void FUN_00d423a8(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0230 + 0x10);
  return;
}


// ==== 00d423cc  FUN_00d423cc  size=20

void FUN_00d423cc(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0230 + 0x10);
  return;
}


// ==== 00d423e0  FUN_00d423e0  size=12

void FUN_00d423e0(long param_1,undefined8 *param_2)

{
  FUN_00d42440(param_1 + 8,*param_2);
  return;
}


// ==== 00d423ec  FUN_00d423ec  size=72

long FUN_00d423ec(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0240) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0240),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d42434  FUN_00d42434  size=12

undefined * FUN_00d42434(void)

{
  return PTR_PTR_019a0248;
}


// ==== 00d42440  FUN_00d42440  size=312

void FUN_00d42440(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  char *local_40;
  long *local_38;
  long local_30;
  long *local_28;
  
  local_38 = &local_30;
  local_30 = 0;
  local_28 = (long *)0x0;
  local_40 = "ptr_wrapper";
  lVar5 = *(long *)(*(long *)(param_2 + 0x20) + 0x20);
  *(char **)(lVar5 + 200) = "ptr_wrapper";
                    /* try { // try from 00d42478 to 00d4248f has its CatchHandler @ 00d4257c */
  FUN_00cefac4(*(undefined8 *)(lVar5 + 0x20));
  FUN_00d425b8(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_38);
  lVar3 = *(long *)(*(long *)(lVar5 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar5 + 0x20) + 0x120) = lVar3 + -0x30;
  *(long *)(lVar3 + -0x48) = *(long *)(lVar3 + -0x48) + 1;
                    /* try { // try from 00d424ac to 00d424bb has its CatchHandler @ 00d42578 */
  FUN_00d3b030(&local_40,&local_30,param_4);
  plVar2 = local_38;
  pcVar1 = local_40;
  local_40 = (char *)0x0;
  local_38 = (long *)0x0;
  plVar4 = (long *)param_3[1];
  *param_3 = pcVar1;
  param_3[1] = plVar2;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00d425b8  FUN_00d425b8  size=760

void FUN_00d425b8(long param_1,undefined8 *param_2)

{
  long lVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  long *plVar7;
  char *__s2;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  char *__s1;
  long lVar13;
  uint *local_60;
  long *local_58;
  uint local_4c;
  undefined1 auStack_48 [8];
  
  lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  *(char **)(lVar8 + 200) = "id";
  lVar8 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  __s1 = *(char **)(lVar8 + 200);
  *(undefined8 *)(lVar8 + 200) = 0;
  if (__s1 != (char *)0x0) {
    lVar13 = *(long *)(lVar8 + 0x120);
    if (*(int *)(lVar13 + -8) == 1) {
      lVar9 = *(long *)(lVar13 + -0x18);
      lVar1 = *(long *)(lVar13 + -0x30);
      __s2 = (char *)(lVar1 + lVar9 * 0x30);
      if (__s2 != *(char **)(lVar13 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar9 * 0x30 + 0x17) >> 4 & 1) == 0) {
          __s2 = *(char **)(lVar1 + lVar9 * 0x30 + 8);
        }
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(__s1,__s2), iVar4 == 0)) goto LAB_00d4265c;
      }
    }
    FUN_00ceed38(lVar13 + -0x30,__s1);
  }
LAB_00d4265c:
  puVar6 = (uint *)FUN_00ceec7c(*(long *)(lVar8 + 0x120) + -0x30);
  uVar2 = *puVar6;
  *(long *)(*(long *)(lVar8 + 0x120) + -0x18) = *(long *)(*(long *)(lVar8 + 0x120) + -0x18) + 1;
  if ((int)uVar2 < 0) {
    plVar7 = (long *)FUN_0068b3fc(0x80);
    plVar7[1] = 0;
    *plVar7 = 0;
    plVar7[3] = 0;
    plVar7[2] = 0;
    plVar7[5] = 0;
    plVar7[4] = 0;
    plVar7[7] = 0;
    plVar7[6] = 0;
    plVar7[9] = 0;
    plVar7[8] = 0;
    plVar7[0xb] = 0;
    plVar7[10] = 0;
    plVar7[0xd] = 0;
    plVar7[0xc] = 0;
    plVar7[0xf] = 0;
    plVar7[0xe] = 0;
    puVar3 = PTR_DAT_019a01d8;
    *(undefined4 *)(plVar7 + 3) = 0;
    plVar7[4] = 0;
    plVar7[2] = 0x7ff8000000000000;
    plVar7[1] = 0x7ff8000000000000;
    *plVar7 = (long)(puVar3 + 0x10);
                    /* try { // try from 00d4272c to 00d42733 has its CatchHandler @ 00d428e0 */
    plVar10 = (long *)FUN_0068b3fc(0x20);
    puVar3 = PTR_DAT_019a01e0;
    plVar12 = plVar10 + 1;
    *plVar12 = 0;
    *plVar10 = (long)(puVar3 + 0x10);
    plVar10[2] = 0;
    plVar10[3] = (long)plVar7;
    FUN_0192a820(1,plVar12);
    local_4c = uVar2 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d42774 to 00d4278b has its CatchHandler @ 00d428b0 */
    lVar8 = FUN_00d40bb8(param_1 + 0x50,&local_4c,&DAT_00466da8,&local_60,auStack_48);
    FUN_0192a820(1,plVar10 + 1);
    plVar11 = *(long **)(lVar8 + 0x20);
    *(long **)(lVar8 + 0x18) = plVar7;
    *(long **)(lVar8 + 0x20) = plVar10;
    if ((plVar11 == (long *)0x0) ||
       (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), lVar8 != 0)) {
      lVar8 = FUN_0192a880(0xffffffffffffffff,plVar12);
    }
    else {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
      lVar8 = FUN_0192a880(0xffffffffffffffff,plVar12);
    }
    if (lVar8 == 0) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      FUN_01910a4c(plVar10);
    }
    lVar13 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    *(char **)(lVar13 + 200) = "data";
                    /* try { // try from 00d427f8 to 00d42817 has its CatchHandler @ 00d428f0 */
    FUN_00cefac4(*(undefined8 *)(lVar13 + 0x20));
    lVar8 = *(long *)(lVar13 + 0x20);
    uVar5 = FUN_00d42b24(lVar8);
    FUN_00d42d50(*(undefined8 *)(lVar8 + 0x20),plVar7,uVar5);
    lVar8 = *(long *)(*(long *)(lVar13 + 0x20) + 0x120);
    *(long *)(*(long *)(lVar13 + 0x20) + 0x120) = lVar8 + -0x30;
    *(long *)(lVar8 + -0x48) = *(long *)(lVar8 + -0x48) + 1;
    param_2 = (undefined8 *)*param_2;
    plVar12 = (long *)param_2[1];
    *param_2 = plVar7;
    param_2[1] = plVar10;
  }
  else {
    FUN_00d42924(&local_60,param_1,uVar2);
    plVar7 = local_58;
    puVar6 = local_60;
    if (local_58 != (long *)0x0) {
      FUN_0192a820(1,local_58 + 1);
    }
    plVar10 = (long *)*param_2;
    plVar11 = (long *)plVar10[1];
    *plVar10 = (long)puVar6;
    plVar10[1] = (long)plVar7;
    plVar12 = local_58;
    if ((plVar11 != (long *)0x0) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), plVar12 = local_58, lVar8 == 0)) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
      plVar12 = local_58;
    }
  }
  if ((plVar12 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar8 == 0)
     ) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    FUN_01910a4c(plVar12);
  }
  return;
}


// ==== 00d42924  FUN_00d42924  size=428

void FUN_00d42924(long *param_1,long param_2,uint param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  undefined1 auStack_58 [24];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  if (param_3 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  uVar5 = *(ulong *)(param_2 + 0x58);
  if (uVar5 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar5 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar5))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar8 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    uVar3 = (ulong)param_3;
    if (uVar8 < 2) {
      uVar6 = (ulong)((int)uVar5 - 1U & param_3);
    }
    else {
      uVar6 = uVar3;
      if (uVar5 <= uVar3) {
        uVar6 = 0;
        if (uVar5 != 0) {
          uVar6 = uVar3 / uVar5;
        }
        uVar6 = uVar3 - uVar6 * uVar5;
      }
    }
    plVar7 = *(long **)(*(long *)(param_2 + 0x50) + uVar6 * 8);
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if (plVar7[1] == uVar3) {
            if (*(uint *)(plVar7 + 2) == param_3) {
LAB_00d42a1c:
              *param_1 = plVar7[3];
              lVar4 = plVar7[4];
              param_1[1] = lVar4;
              if (lVar4 == 0) {
                return;
              }
              FUN_0192a820(1,lVar4 + 8);
              return;
            }
          }
          else if ((plVar7[1] & uVar5 - 1) != uVar6) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar3) {
            if (*(uint *)(plVar7 + 2) == param_3) goto LAB_00d42a1c;
          }
          else {
            if (uVar5 <= uVar8) {
              uVar1 = 0;
              if (uVar5 != 0) {
                uVar1 = uVar8 / uVar5;
              }
              uVar8 = uVar8 - uVar1 * uVar5;
            }
            if (uVar8 != uVar6) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  plVar7 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 00d42a5c to 00d42a67 has its CatchHandler @ 00d42b10 */
  FUN_01913410(auStack_58,param_3);
                    /* try { // try from 00d42a68 to 00d42a7b has its CatchHandler @ 00d42ae8 */
  puVar2 = (undefined8 *)
           FUN_019120fc(auStack_58,0,
                        "Error while trying to deserialize a smart pointer. Could not find id ");
  local_30 = puVar2[2];
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 00d42a98 to 00d42acf has its CatchHandler @ 00d42ad0 */
  FUN_01911438(plVar7,&local_40);
  *plVar7 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar7,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d42b24  FUN_00d42b24  size=556

undefined4 FUN_00d42b24(long param_1)

{
  long lVar1;
  ulong uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  char *__s2;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  char *__s1;
  long lVar13;
  undefined2 uVar14;
  undefined8 uVar15;
  undefined4 local_24;
  
  puVar3 = PTR_DAT_019a0258;
  if (((*PTR_DAT_019a0250 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a0250), iVar4 != 0)) {
    *(undefined8 *)puVar3 = 0x67a4d3d83ed3d90c;
    FUN_01921464(PTR_DAT_019a0250);
  }
  uVar10 = *(ulong *)(param_1 + 0xa8);
  if (uVar10 != 0) {
    uVar6 = *(ulong *)puVar3;
    uVar15 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar10 
                                                  >> 8)),POPCOUNT((char)uVar10))))))));
    uVar14 = NEON_uaddlv(uVar15,1);
    uVar12 = CONCAT62((int6)((ulong)uVar15 >> 0x10),uVar14) & 0xffffffff;
    if (uVar12 < 2) {
      uVar9 = uVar10 - 1 & uVar6;
    }
    else {
      uVar9 = uVar6;
      if (uVar10 <= uVar6) {
        uVar9 = 0;
        if (uVar10 != 0) {
          uVar9 = uVar6 / uVar10;
        }
        uVar9 = uVar6 - uVar9 * uVar10;
      }
    }
    plVar11 = *(long **)(*(long *)(param_1 + 0xa0) + uVar9 * 8);
    if ((plVar11 != (long *)0x0) && (plVar11 = (long *)*plVar11, plVar11 != (long *)0x0)) {
      if (uVar12 < 2) {
        do {
          if (plVar11[1] == uVar6) {
            if (plVar11[2] == uVar6) {
LAB_00d42cf4:
              return (int)plVar11[3];
            }
          }
          else if ((plVar11[1] & uVar10 - 1) != uVar9) break;
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
      else {
        do {
          uVar12 = plVar11[1];
          if (uVar12 == uVar6) {
            if (plVar11[2] == uVar6) goto LAB_00d42cf4;
          }
          else {
            if (uVar10 <= uVar12) {
              uVar2 = 0;
              if (uVar10 != 0) {
                uVar2 = uVar12 / uVar10;
              }
              uVar12 = uVar12 - uVar2 * uVar10;
            }
            if (uVar12 != uVar9) break;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
    }
  }
  lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  *(char **)(lVar7 + 200) = "cereal_class_version";
  lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  __s1 = *(char **)(lVar7 + 200);
  *(undefined8 *)(lVar7 + 200) = 0;
  if (__s1 != (char *)0x0) {
    lVar13 = *(long *)(lVar7 + 0x120);
    if (*(int *)(lVar13 + -8) == 1) {
      lVar8 = *(long *)(lVar13 + -0x18);
      lVar1 = *(long *)(lVar13 + -0x30);
      __s2 = (char *)(lVar1 + lVar8 * 0x30);
      if (__s2 != *(char **)(lVar13 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar8 * 0x30 + 0x17) >> 4 & 1) == 0) {
          __s2 = *(char **)(lVar1 + lVar8 * 0x30 + 8);
        }
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(__s1,__s2), iVar4 == 0)) goto LAB_00d42ca4;
      }
    }
    FUN_00ceed38(lVar13 + -0x30,__s1);
  }
LAB_00d42ca4:
  puVar5 = (undefined4 *)FUN_00ceec7c(*(long *)(lVar7 + 0x120) + -0x30);
  local_24 = *puVar5;
  *(long *)(*(long *)(lVar7 + 0x120) + -0x18) = *(long *)(*(long *)(lVar7 + 0x120) + -0x18) + 1;
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a0258,PTR_DAT_019a0258,&local_24);
  return local_24;
}


// ==== 00d42d50  FUN_00d42d50  size=276

void FUN_00d42d50(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined1 *local_178 [13];
  undefined1 auStack_110 [8];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 auStack_90 [88];
  ushort local_38 [2];
  int local_34;
  
  FUN_00ce9510(0,0,param_3,"Fisheye44CameraModelSpecific<double>");
  lVar2 = *(long *)(param_1 + 0x20);
  FUN_00cefac4(*(undefined8 *)(lVar2 + 0x20));
  FUN_00d42e64(*(undefined8 *)(lVar2 + 0x20),local_38);
  lVar1 = *(long *)(*(long *)(lVar2 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar2 + 0x20) + 0x120) = lVar1 + -0x30;
  *(long *)(lVar1 + -0x48) = *(long *)(lVar1 + -0x48) + 1;
  lVar2 = *(long *)(param_1 + 0x20);
  FUN_00cefac4(*(undefined8 *)(lVar2 + 0x20));
  FUN_00d42fd0(*(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20),auStack_90);
  lVar1 = *(long *)(*(long *)(lVar2 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar2 + 0x20) + 0x120) = lVar1 + -0x30;
  *(long *)(lVar1 + -0x48) = *(long *)(lVar1 + -0x48) + 1;
  local_178[0] = auStack_90;
  FUN_00d40fec(auStack_110,local_34 << 0x10 | (uint)local_38[0],local_178);
  *(undefined8 *)(param_2 + 0x20) = uStack_f0;
  *(undefined8 *)(param_2 + 0x18) = local_f8;
  *(undefined8 *)(param_2 + 0x10) = uStack_100;
  *(undefined8 *)(param_2 + 8) = local_108;
  *(undefined8 *)(param_2 + 0x30) = uStack_e0;
  *(undefined8 *)(param_2 + 0x28) = local_e8;
  *(undefined8 *)(param_2 + 0x40) = uStack_d0;
  *(undefined8 *)(param_2 + 0x38) = local_d8;
  *(undefined8 *)(param_2 + 0x50) = uStack_c0;
  *(undefined8 *)(param_2 + 0x48) = local_c8;
  *(undefined8 *)(param_2 + 0x60) = uStack_b0;
  *(undefined8 *)(param_2 + 0x58) = local_b8;
  *(undefined8 *)(param_2 + 0x70) = uStack_a0;
  *(undefined8 *)(param_2 + 0x68) = local_a8;
  *(undefined8 *)(param_2 + 0x78) = local_98;
  return;
}


// ==== 00d42e64  FUN_00d42e64  size=364

undefined8 FUN_00d42e64(long param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar7 = *(long *)(param_1 + 0x20);
  lVar8 = *(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20);
  pcVar6 = *(char **)(lVar8 + 200);
  *(undefined8 *)(lVar8 + 200) = 0;
  if (pcVar6 != (char *)0x0) {
    lVar9 = *(long *)(lVar8 + 0x120);
    if (*(int *)(lVar9 + -8) == 1) {
      lVar4 = *(long *)(lVar9 + -0x18);
      lVar5 = *(long *)(lVar9 + -0x30);
      pcVar3 = (char *)(lVar5 + lVar4 * 0x30);
      if (pcVar3 != *(char **)(lVar9 + -0x28)) {
        if ((*(byte *)(lVar5 + lVar4 * 0x30 + 0x17) >> 4 & 1) == 0) {
          pcVar3 = *(char **)(lVar5 + lVar4 * 0x30 + 8);
        }
        if ((pcVar3 != (char *)0x0) && (iVar1 = strcmp(pcVar6,pcVar3), iVar1 == 0))
        goto LAB_00d42ef8;
      }
    }
    FUN_00ceed38(lVar9 + -0x30,pcVar6);
  }
LAB_00d42ef8:
  puVar2 = (undefined4 *)FUN_00ceec7c(*(long *)(lVar8 + 0x120) + -0x30);
  *param_2 = *puVar2;
  *(long *)(*(long *)(lVar8 + 0x120) + -0x18) = *(long *)(*(long *)(lVar8 + 0x120) + -0x18) + 1;
  lVar7 = *(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20);
  pcVar6 = *(char **)(lVar7 + 200);
  *(undefined8 *)(lVar7 + 200) = 0;
  if (pcVar6 != (char *)0x0) {
    lVar8 = *(long *)(lVar7 + 0x120);
    if (*(int *)(lVar8 + -8) == 1) {
      lVar5 = *(long *)(lVar8 + -0x18);
      lVar9 = *(long *)(lVar8 + -0x30);
      pcVar3 = (char *)(lVar9 + lVar5 * 0x30);
      if (pcVar3 != *(char **)(lVar8 + -0x28)) {
        if ((*(byte *)(lVar9 + lVar5 * 0x30 + 0x17) >> 4 & 1) == 0) {
          pcVar3 = *(char **)(lVar9 + lVar5 * 0x30 + 8);
        }
        if ((pcVar3 != (char *)0x0) && (iVar1 = strcmp(pcVar6,pcVar3), iVar1 == 0))
        goto LAB_00d42f94;
      }
    }
    FUN_00ceed38(lVar8 + -0x30,pcVar6);
  }
LAB_00d42f94:
  puVar2 = (undefined4 *)FUN_00ceec7c(*(long *)(lVar7 + 0x120) + -0x30);
  param_2[1] = *puVar2;
  *(long *)(*(long *)(lVar7 + 0x120) + -0x18) = *(long *)(*(long *)(lVar7 + 0x120) + -0x18) + 1;
  return *(undefined8 *)(param_1 + 0x20);
}


// ==== 00d42fd0  FUN_00d42fd0  size=240

void FUN_00d42fd0(long param_1,long param_2)

{
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20));
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 8);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x10);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x18);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x20);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x28);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x30);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x38);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x40);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x48);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x50);
  return;
}


// ==== 00d430c0  FUN_00d430c0  size=36

void FUN_00d430c0(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0238 + 0x10);
  return;
}


// ==== 00d430e4  FUN_00d430e4  size=20

void FUN_00d430e4(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0238 + 0x10);
  return;
}


// ==== 00d430f8  FUN_00d430f8  size=8

void FUN_00d430f8(long param_1)

{
  FUN_00d43154(param_1 + 8);
  return;
}


// ==== 00d43100  FUN_00d43100  size=72

long FUN_00d43100(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0260) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0260),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d43148  FUN_00d43148  size=12

undefined * FUN_00d43148(void)

{
  return PTR_PTR_019a0268;
}


// ==== 00d43154  FUN_00d43154  size=172

void FUN_00d43154(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long **local_30;
  long *local_28;
  
  local_30 = &local_28;
  local_28 = (long *)0x0;
  lVar4 = *(long *)(*(long *)(*param_2 + 0x20) + 0x20);
  *(char **)(lVar4 + 200) = "ptr_wrapper";
                    /* try { // try from 00d43190 to 00d431a7 has its CatchHandler @ 00d43204 */
  FUN_00cefac4(*(undefined8 *)(lVar4 + 0x20));
  FUN_00d43228(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&local_30);
  plVar1 = local_28;
  lVar3 = *(long *)(*(long *)(lVar4 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar4 + 0x20) + 0x120) = lVar3 + -0x30;
  *(long *)(lVar3 + -0x48) = *(long *)(lVar3 + -0x48) + 1;
  local_28 = (long *)0x0;
                    /* try { // try from 00d431cc to 00d431d3 has its CatchHandler @ 00d43200 */
  uVar2 = FUN_00d4167c(plVar1,param_4);
  plVar1 = local_28;
  *param_3 = uVar2;
  local_28 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00d43228  FUN_00d43228  size=416

void FUN_00d43228(long param_1,undefined8 *param_2)

{
  long lVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  long *plVar7;
  char *__s2;
  long lVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  
  lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  *(char **)(lVar8 + 200) = "valid";
  lVar8 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  pcVar10 = *(char **)(lVar8 + 200);
  *(undefined8 *)(lVar8 + 200) = 0;
  if (pcVar10 != (char *)0x0) {
    lVar11 = *(long *)(lVar8 + 0x120);
    if (*(int *)(lVar11 + -8) == 1) {
      lVar9 = *(long *)(lVar11 + -0x18);
      lVar1 = *(long *)(lVar11 + -0x30);
      __s2 = (char *)(lVar1 + lVar9 * 0x30);
      if (__s2 != *(char **)(lVar11 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar9 * 0x30 + 0x17) >> 4 & 1) == 0) {
          __s2 = *(char **)(lVar1 + lVar9 * 0x30 + 8);
        }
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(pcVar10,__s2), iVar4 == 0)) goto LAB_00d432c4;
      }
    }
    FUN_00ceed38(lVar11 + -0x30,pcVar10);
  }
LAB_00d432c4:
  pcVar10 = (char *)FUN_00ceec7c(*(long *)(lVar8 + 0x120) + -0x30);
  cVar2 = *pcVar10;
  *(long *)(*(long *)(lVar8 + 0x120) + -0x18) = *(long *)(*(long *)(lVar8 + 0x120) + -0x18) + 1;
  if (cVar2 == '\0') {
    plVar7 = *(long **)*param_2;
    *(long *)*param_2 = 0;
  }
  else {
    plVar6 = (long *)FUN_0068b3fc(0x80);
    puVar3 = PTR_DAT_019a01d8;
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[3] = 0;
    plVar6[2] = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    *(undefined4 *)(plVar6 + 3) = 0;
    plVar6[4] = 0;
    plVar6[2] = 0x7ff8000000000000;
    plVar6[1] = 0x7ff8000000000000;
    *plVar6 = (long)(puVar3 + 0x10);
    lVar11 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    *(char **)(lVar11 + 200) = "data";
                    /* try { // try from 00d43344 to 00d43363 has its CatchHandler @ 00d433c8 */
    FUN_00cefac4(*(undefined8 *)(lVar11 + 0x20));
    lVar8 = *(long *)(lVar11 + 0x20);
    uVar5 = FUN_00d42b24(lVar8);
    FUN_00d42d50(*(undefined8 *)(lVar8 + 0x20),plVar6,uVar5);
    lVar8 = *(long *)(*(long *)(lVar11 + 0x20) + 0x120);
    *(long *)(*(long *)(lVar11 + 0x20) + 0x120) = lVar8 + -0x30;
    *(long *)(lVar8 + -0x48) = *(long *)(lVar8 + -0x48) + 1;
    plVar7 = *(long **)*param_2;
    *(long **)*param_2 = plVar6;
  }
  if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00d433a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar7 + 8))();
    return;
  }
  return;
}


// ==== 00d433e4  FUN_00d433e4  size=200

void FUN_00d433e4(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = FUN_0068b3fc(0xa0);
  *param_1 = lVar1;
  param_1[1] = param_2 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
                    /* try { // try from 00d43414 to 00d4341b has its CatchHandler @ 00d434b4 */
  FUN_01911874(lVar1 + 0x20,param_3);
  plVar2 = *(long **)(param_3 + 0x40);
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(lVar1 + 0x60) = 0;
  }
  else if ((long *)(param_3 + 0x20) == plVar2) {
    *(long *)(lVar1 + 0x60) = lVar1 + 0x40;
                    /* try { // try from 00d43454 to 00d43457 has its CatchHandler @ 00d434b0 */
    (**(code **)(*plVar2 + 0x18))();
  }
  else {
    *(long **)(lVar1 + 0x60) = plVar2;
    *(undefined8 *)(param_3 + 0x40) = 0;
  }
  plVar2 = *(long **)(param_3 + 0x70);
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(lVar1 + 0x90) = 0;
  }
  else if ((long *)(param_3 + 0x50) == plVar2) {
    *(long *)(lVar1 + 0x90) = lVar1 + 0x70;
                    /* try { // try from 00d43490 to 00d43493 has its CatchHandler @ 00d434ac */
    (**(code **)(*plVar2 + 0x18))();
  }
  else {
    *(long **)(lVar1 + 0x90) = plVar2;
    *(undefined8 *)(param_3 + 0x70) = 0;
  }
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 00d434cc  FUN_00d434cc  size=788

void FUN_00d434cc(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *__s2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *local_120 [2];
  long alStack_110 [2];
  long *local_100;
  long *local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar2 = PTR_DAT_0199f360;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f358 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f358), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f370,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f358);
  }
  __s2 = PTR_s_N10perception19CameraModelTempla_019a0158;
  puVar7 = *(undefined **)(puVar2 + 8);
  if (puVar7 != (undefined *)0x0) {
    puVar6 = puVar2 + 8;
    do {
      uVar3 = strcmp(*(char **)(*(long *)(puVar7 + 0x20) + 8),__s2);
      if (-1 < (int)uVar3) {
        puVar6 = puVar7;
      }
      puVar7 = *(undefined **)(puVar7 + (ulong)(uVar3 >> 0x1f) * 8);
    } while (puVar7 != (undefined *)0x0);
    if (puVar6 != puVar2 + 8) {
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d4376c;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception19CameraModelTempla_019a0158);
      if (iVar4 == 0) goto LAB_00d4376c;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a0270 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d435b8:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d435b8;
  }
  local_120[0] = PTR_DAT_019a0278 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d43608:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d43608;
  }
  local_120[0] = PTR_PTR_019a0170;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d43654 to 00d43657 has its CatchHandler @ 00d437e4 */
    (**(code **)(*local_90 + 0x18))();
  }
  else {
    local_f0 = local_90;
    local_90 = (long *)0x0;
  }
  if (local_60 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_80 == local_60) {
    local_c0 = alStack_e0;
                    /* try { // try from 00d43698 to 00d4369b has its CatchHandler @ 00d437e0 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d4369c to 00d436b3 has its CatchHandler @ 00d437e8 */
  FUN_00d44a7c(PTR_DAT_0199f360,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d436dc:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d436dc;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d4370c:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d4370c;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d4373c:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d4373c;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d4376c;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d4376c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d438b0  FUN_00d438b0  size=36

void FUN_00d438b0(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0270 + 0x10);
  return;
}


// ==== 00d438d4  FUN_00d438d4  size=20

void FUN_00d438d4(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0270 + 0x10);
  return;
}


// ==== 00d438e8  FUN_00d438e8  size=60

void FUN_00d438e8(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d43978(uVar1);
  uVar2 = FUN_00d392c8(uVar2,param_4);
  FUN_00d43b60(uVar1,uVar2);
  return;
}


// ==== 00d43924  FUN_00d43924  size=72

long FUN_00d43924(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0280) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0280),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d4396c  FUN_00d4396c  size=12

undefined * FUN_00d4396c(void)

{
  return PTR_PTR_019a0288;
}


// ==== 00d43b60  FUN_00d43b60  size=224

void FUN_00d43b60(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 *puStack_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  puStack_48 = &local_30;
  local_40 = 0;
  local_38 = (long *)0x0;
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar2 + 0x20);
  *(char **)(lVar2 + 0x140) = "ptr_wrapper";
  local_30 = param_2;
                    /* try { // try from 00d43ba0 to 00d43bbf has its CatchHandler @ 00d43c40 */
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d43cac(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&puStack_48);
  FUN_00cef9b4(*(undefined8 *)(lVar3 + 0x20));
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 00d43cac  FUN_00d43cac  size=556

void FUN_00d43cac(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  undefined4 uVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong local_80;
  long *local_78;
  ulong local_70;
  ulong local_68;
  uint local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  puVar11 = (ulong *)*param_2;
  uVar8 = *puVar11;
  local_78 = (long *)puVar11[1];
  local_80 = uVar8;
  if (local_78 != (long *)0x0) {
    FUN_0192a820(1,local_78 + 1);
  }
  plVar4 = local_78;
  local_70 = uVar8;
  if (uVar8 != 0) {
    puVar7 = *(ulong **)(param_1 + 0x80);
    if (puVar7 == *(ulong **)(param_1 + 0x88)) {
                    /* try { // try from 00d43d30 to 00d43d47 has its CatchHandler @ 00d43ed8 */
      FUN_0079533c(param_1 + 0x78,&local_80);
    }
    else {
      *puVar7 = uVar8;
      puVar7[1] = (ulong)local_78;
      if (local_78 != (long *)0x0) {
        FUN_0192a820(1,local_78 + 1);
      }
      *(ulong **)(param_1 + 0x80) = puVar7 + 2;
    }
    lVar6 = FUN_0075212c(param_1 + 0x50,&local_70);
    if (lVar6 == 0) {
      uVar2 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar2 + 1;
      local_68 = local_70;
                    /* try { // try from 00d43d9c to 00d43dab has its CatchHandler @ 00d43ed8 */
      local_60 = uVar2;
      FUN_00d39de8(param_1 + 0x50,&local_68,&local_68);
      uVar8 = (ulong)(uVar2 | 0x80000000);
      plVar4 = local_78;
    }
    else {
      uVar8 = (ulong)*(uint *)(lVar6 + 0x18);
      plVar4 = local_78;
    }
  }
  local_78 = plVar4;
  if ((plVar4 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar6 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "id";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  lVar6 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar6 + 0xf8);
  FUN_00cee720(puVar1,6);
  puVar7 = (ulong *)FUN_00cee978(uVar8 & 0xffffffff,&local_68);
  if (&local_68 != puVar7) {
    puVar12 = &local_68;
    do {
      puVar13 = (ulong *)((long)puVar12 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,(char)*puVar12);
      puVar12 = puVar13;
    } while (puVar7 != puVar13);
  }
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if ((int)uVar8 < 0) {
    uVar8 = *puVar11;
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar10 = *(long *)(lVar6 + 0x20);
    *(char **)(lVar6 + 0x140) = "data";
    FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
    uVar9 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20);
    uVar5 = FUN_00d43fd0();
    FUN_00d43f14(uVar9,uVar8,uVar5);
    FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_00d43ed4;
  }
  else if (*(long *)(lVar3 + 0x28) != local_58) {
LAB_00d43ed4:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d43f14  FUN_00d43f14  size=188

void FUN_00d43f14(long param_1,long *param_2)

{
  long lVar1;
  undefined8 *local_90 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  int local_18;
  int iStack_14;
  
  iStack_14 = (**(code **)(*param_2 + 0x80))(param_2);
  local_18 = (int)(short)iStack_14;
  iStack_14 = iStack_14 >> 0x10;
  FUN_00d0f4fc(local_90,param_2);
  uStack_78 = local_90[0][1];
  local_80 = *local_90[0];
  uStack_68 = local_90[0][3];
  uStack_70 = local_90[0][2];
  uStack_58 = local_90[0][5];
  local_60 = local_90[0][4];
  uStack_48 = local_90[0][7];
  uStack_50 = local_90[0][6];
  uStack_38 = local_90[0][9];
  local_40 = local_90[0][8];
  local_30 = local_90[0][10];
  free(local_90[0]);
  lVar1 = *(long *)(param_1 + 0x20);
  FUN_00cef424(*(undefined8 *)(lVar1 + 0x20));
  FUN_00d44228(*(undefined8 *)(*(long *)(lVar1 + 0x20) + 0x20),&local_18);
  FUN_00cef9b4(*(undefined8 *)(lVar1 + 0x20));
  lVar1 = *(long *)(param_1 + 0x20);
  FUN_00cef424(*(undefined8 *)(lVar1 + 0x20));
  FUN_00d443f8(*(undefined8 *)(*(long *)(lVar1 + 0x20) + 0x20),&local_80);
  FUN_00cef9b4(*(undefined8 *)(lVar1 + 0x20));
  return;
}


// ==== 00d43fd0  FUN_00d43fd0  size=568

undefined4 FUN_00d43fd0(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong extraout_x1;
  long lVar9;
  undefined8 *puVar10;
  undefined4 local_5c;
  undefined8 local_58 [2];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (((*PTR_DAT_019a0290 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019a0290), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a0298 = 0x67a4d3d83ed3d90c;
    FUN_01921464(PTR_DAT_019a0290);
  }
  puVar5 = PTR_DAT_019a0298;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a0298,PTR_DAT_019a0298);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar4 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar4 = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar4,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_58[0] = *(undefined8 *)puVar5;
  local_5c = 0;
                    /* try { // try from 00d44058 to 00d4406f has its CatchHandler @ 00d44208 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00d44094 to 00d440bf has its CatchHandler @ 00d4420c */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00d440dc to 00d440df has its CatchHandler @ 00d44210 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d44138 to 00d4413b has its CatchHandler @ 00d4420c */
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
  }
  FUN_01910b6c(PTR_DAT_0199ebf8);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d44228  FUN_00d44228  size=464

void FUN_00d44228(long param_1,int *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 local_54 [12];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar5 = (*(long *)(param_1 + 0x1a0) + *(long *)(param_1 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(param_1 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4)
       = 2;
  lVar6 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = *param_2;
  lVar6 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar6 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_54[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_54 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_54);
  }
  if (local_54 != puVar4) {
    puVar7 = local_54;
    do {
      puVar8 = puVar7 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar7);
      puVar7 = puVar8;
    } while (puVar4 != puVar8);
  }
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar6 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = param_2[1];
  lVar6 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar6 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_54[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_54 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_54);
  }
  if (local_54 != puVar4) {
    puVar7 = local_54;
    do {
      puVar8 = puVar7 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar7);
      puVar7 = puVar8;
    } while (puVar4 != puVar8);
  }
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
    if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_00d443f4;
  }
  else if (*(long *)(lVar3 + 0x28) != local_48) {
LAB_00d443f4:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d443f8  FUN_00d443f8  size=964

void FUN_00d443f8(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar2 = (*(long *)(param_1 + 0x1a0) + *(long *)(param_1 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(param_1 + 0x180) + (uVar2 >> 7 & 0x1fffffffffffff8)) + (uVar2 & 0x3ff) * 4)
       = 2;
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = *param_2;
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[1];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[2];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[3];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[4];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[5];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[6];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[7];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[8];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[9];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[10];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  return;
}


// ==== 00d447bc  FUN_00d447bc  size=36

void FUN_00d447bc(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0278 + 0x10);
  return;
}


// ==== 00d447e0  FUN_00d447e0  size=20

void FUN_00d447e0(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0278 + 0x10);
  return;
}


// ==== 00d447f4  FUN_00d447f4  size=140

void FUN_00d447f4(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *local_30;
  undefined8 local_28;
  
  lVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d43978(lVar1);
  local_28 = FUN_00d392c8(uVar2,param_4);
  local_30 = &local_28;
  lVar1 = *(long *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar1 + 0x20);
  *(char **)(lVar1 + 0x140) = "ptr_wrapper";
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d448d4(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&local_30);
  FUN_00cef9b4(*(undefined8 *)(lVar3 + 0x20));
  return;
}


// ==== 00d44880  FUN_00d44880  size=72

long FUN_00d44880(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a02a0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a02a0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d448c8  FUN_00d448c8  size=12

undefined * FUN_00d448c8(void)

{
  return PTR_PTR_019a02a8;
}


// ==== 00d448d4  FUN_00d448d4  size=424

void FUN_00d448d4(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 *puVar9;
  long *plVar10;
  undefined1 *puVar11;
  undefined1 auStack_54 [12];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar10 = (long *)*param_2;
  lVar8 = *plVar10;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(char **)(lVar5 + 0x140) = "valid";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (lVar8 == 0) {
    puVar4 = (undefined1 *)FUN_00cee978(0,auStack_54);
    if (auStack_54 != puVar4) {
      puVar9 = auStack_54;
      do {
        puVar11 = puVar9 + 1;
        FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar9);
        puVar9 = puVar11;
      } while (puVar4 != puVar11);
    }
    if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
      FUN_018f7564(*(undefined8 *)*puVar1);
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
    }
    else if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(1,auStack_54);
    if (auStack_54 != puVar4) {
      puVar9 = auStack_54;
      do {
        puVar11 = puVar9 + 1;
        FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar9);
        puVar9 = puVar11;
      } while (puVar4 != puVar11);
    }
    if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
    lVar6 = *plVar10;
    lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar8 = *(long *)(lVar5 + 0x20);
    *(char **)(lVar5 + 0x140) = "data";
    FUN_00cef424(*(undefined8 *)(lVar8 + 0x20));
    uVar7 = *(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x20);
    uVar3 = FUN_00d43fd0();
    FUN_00d43f14(uVar7,lVar6,uVar3);
    FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d44a7c  FUN_00d44a7c  size=388

undefined1  [16] FUN_00d44a7c(long *param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  char *__s1;
  undefined8 *puVar5;
  char *__s2;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  
  plVar2 = param_1 + 1;
  plVar6 = (long *)*plVar2;
  plVar8 = plVar2;
  if (plVar6 != (long *)0x0) {
    __s1 = *(char **)(*param_2 + 8);
    plVar2 = param_1 + 1;
    do {
      while( true ) {
        plVar7 = plVar6;
        __s2 = *(char **)(plVar7[4] + 8);
        iVar1 = strcmp(__s1,__s2);
        plVar8 = plVar7;
        if (-1 < iVar1) break;
        plVar2 = plVar7;
        plVar6 = (long *)*plVar7;
        if ((long *)*plVar7 == (long *)0x0) {
          puVar5 = (undefined8 *)*plVar7;
          goto joined_r0x00d44b04;
        }
      }
      iVar1 = strcmp(__s2,__s1);
      if (-1 < iVar1) break;
      plVar2 = plVar7 + 1;
      plVar6 = (long *)*plVar2;
    } while ((long *)*plVar2 != (long *)0x0);
  }
  puVar5 = (undefined8 *)*plVar2;
  plVar7 = plVar2;
joined_r0x00d44b04:
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_0068b3fc(0x90);
    puVar5[4] = *param_3;
    plVar2 = (long *)param_3[6];
    if (plVar2 == (long *)0x0) {
      puVar5[10] = 0;
    }
    else if (param_3 + 2 == plVar2) {
      puVar5[10] = puVar5 + 6;
                    /* try { // try from 00d44b68 to 00d44b6b has its CatchHandler @ 00d44c04 */
      (**(code **)(*plVar2 + 0x18))();
    }
    else {
      puVar5[10] = plVar2;
      param_3[6] = 0;
    }
    plVar2 = (long *)param_3[0xc];
    if (plVar2 == (long *)0x0) {
      puVar5[0x10] = 0;
    }
    else if (param_3 + 8 == plVar2) {
      puVar5[0x10] = puVar5 + 0xc;
                    /* try { // try from 00d44ba4 to 00d44ba7 has its CatchHandler @ 00d44c00 */
      (**(code **)(*plVar2 + 0x18))();
    }
    else {
      puVar5[0x10] = plVar2;
      param_3[0xc] = 0;
    }
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = plVar8;
    *plVar7 = (long)puVar5;
    puVar3 = puVar5;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*plVar7;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar4 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar4 = 0;
  }
  auVar9._8_8_ = uVar4;
  auVar9._0_8_ = puVar5;
  return auVar9;
}


// ==== 00d44c08  FUN_00d44c08  size=788

void FUN_00d44c08(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *__s2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *local_120 [2];
  long alStack_110 [2];
  long *local_100;
  long *local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar2 = PTR_DAT_0199f460;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f458 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f458), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f470,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f458);
  }
  __s2 = PTR_s_N10perception19CameraModelTempla_019a0158;
  puVar7 = *(undefined **)(puVar2 + 8);
  if (puVar7 != (undefined *)0x0) {
    puVar6 = puVar2 + 8;
    do {
      uVar3 = strcmp(*(char **)(*(long *)(puVar7 + 0x20) + 8),__s2);
      if (-1 < (int)uVar3) {
        puVar6 = puVar7;
      }
      puVar7 = *(undefined **)(puVar7 + (ulong)(uVar3 >> 0x1f) * 8);
    } while (puVar7 != (undefined *)0x0);
    if (puVar6 != puVar2 + 8) {
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d44ea8;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception19CameraModelTempla_019a0158);
      if (iVar4 == 0) goto LAB_00d44ea8;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a02b0 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d44cf4:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d44cf4;
  }
  local_120[0] = PTR_DAT_019a02b8 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d44d44:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d44d44;
  }
  local_120[0] = PTR_PTR_019a0170;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d44d90 to 00d44d93 has its CatchHandler @ 00d44f20 */
    (**(code **)(*local_90 + 0x18))();
  }
  else {
    local_f0 = local_90;
    local_90 = (long *)0x0;
  }
  if (local_60 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_80 == local_60) {
    local_c0 = alStack_e0;
                    /* try { // try from 00d44dd4 to 00d44dd7 has its CatchHandler @ 00d44f1c */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d44dd8 to 00d44def has its CatchHandler @ 00d44f24 */
  FUN_00d46428(PTR_DAT_0199f460,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d44e18:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d44e18;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d44e48:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d44e48;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d44e78:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d44e78;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d44ea8;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d44ea8:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d44fec  FUN_00d44fec  size=36

void FUN_00d44fec(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a02b0 + 0x10);
  return;
}


// ==== 00d45010  FUN_00d45010  size=20

void FUN_00d45010(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a02b0 + 0x10);
  return;
}


// ==== 00d45024  FUN_00d45024  size=60

void FUN_00d45024(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d450b4(uVar1);
  uVar2 = FUN_00d392c8(uVar2,param_4);
  FUN_00d451f4(uVar1,uVar2);
  return;
}


// ==== 00d45060  FUN_00d45060  size=72

long FUN_00d45060(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a02c0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a02c0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d450a8  FUN_00d450a8  size=12

undefined * FUN_00d450a8(void)

{
  return PTR_PTR_019a02c8;
}


// ==== 00d451f4  FUN_00d451f4  size=204

void FUN_00d451f4(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 *puStack_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  puStack_48 = &local_30;
  local_40 = 0;
  local_38 = (long *)0x0;
  local_30 = param_2;
                    /* try { // try from 00d4523c to 00d4523f has its CatchHandler @ 00d452c0 */
  FUN_00d45d34(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&puStack_48);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 00d4532c  FUN_00d4532c  size=600

void FUN_00d4532c(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  byte local_d0 [8];
  ulong local_c8;
  ulong uStack_c0;
  undefined1 auStack_b8 [24];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  if (*(char *)(param_1 + 0xf8) == '\0') {
    plVar3 = *(long **)((long)*(long **)(param_1 + 0xf0) +
                       *(long *)(**(long **)(param_1 + 0xf0) + -0x18) + 0x28);
    lVar9 = (**(code **)(*plVar3 + 0x60))(plVar3,param_2,param_3);
  }
  else {
    if (param_3 < 1) {
      lVar9 = 0;
      if (param_3 == 0) {
        return;
      }
      goto LAB_00d4548c;
    }
    lVar10 = 0;
    lVar9 = 0;
    do {
      lVar7 = param_2 + lVar10;
      plVar3 = *(long **)((long)*(long **)(param_1 + 0xf0) +
                         *(long *)(**(long **)(param_1 + 0xf0) + -0x18) + 0x28);
      lVar4 = (**(code **)(*plVar3 + 0x60))(plVar3,lVar7 + 3,1);
      plVar3 = *(long **)((long)*(long **)(param_1 + 0xf0) +
                         *(long *)(**(long **)(param_1 + 0xf0) + -0x18) + 0x28);
      lVar5 = (**(code **)(*plVar3 + 0x60))(plVar3,lVar7 + 2,1);
      plVar3 = *(long **)((long)*(long **)(param_1 + 0xf0) +
                         *(long *)(**(long **)(param_1 + 0xf0) + -0x18) + 0x28);
      lVar6 = (**(code **)(*plVar3 + 0x60))(plVar3,lVar7 + 1,1);
      plVar3 = *(long **)((long)*(long **)(param_1 + 0xf0) +
                         *(long *)(**(long **)(param_1 + 0xf0) + -0x18) + 0x28);
      lVar7 = (**(code **)(*plVar3 + 0x60))(plVar3,lVar7,1);
      lVar10 = lVar10 + 4;
      lVar9 = lVar7 + lVar6 + lVar5 + lVar4 + lVar9;
    } while (lVar10 < param_3);
  }
  if (lVar9 == param_3) {
    return;
  }
LAB_00d4548c:
  plVar3 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 00d4549c to 00d454a7 has its CatchHandler @ 00d4565c */
  FUN_019132e8(auStack_b8,param_3);
                    /* try { // try from 00d454a8 to 00d454bb has its CatchHandler @ 00d4563c */
  puVar8 = (undefined8 *)FUN_019120fc(auStack_b8,0,"Failed to write ");
  local_90 = puVar8[2];
  uStack_98 = puVar8[1];
  local_a0 = *puVar8;
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = 0;
                    /* try { // try from 00d454d4 to 00d454e3 has its CatchHandler @ 00d45618 */
  puVar8 = (undefined8 *)FUN_01912694(&local_a0," bytes to output stream! Wrote ");
  local_70 = puVar8[2];
  uStack_78 = puVar8[1];
  local_80 = *puVar8;
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = 0;
                    /* try { // try from 00d454fc to 00d4550b has its CatchHandler @ 00d455f4 */
  FUN_019132e8(local_d0,lVar9);
  uVar1 = (ulong)(local_d0[0] >> 1);
  uVar2 = (ulong)local_d0 | 1;
  if ((local_d0[0] & 1) != 0) {
    uVar1 = local_c8;
    uVar2 = uStack_c0;
  }
                    /* try { // try from 00d45528 to 00d4552f has its CatchHandler @ 00d455d0 */
  puVar8 = (undefined8 *)FUN_01911f28(&local_80,uVar2,uVar1);
  local_50 = puVar8[2];
  uStack_58 = puVar8[1];
  local_60 = *puVar8;
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = 0;
                    /* try { // try from 00d4554c to 00d45583 has its CatchHandler @ 00d45584 */
  FUN_01911438(plVar3,&local_60);
  *plVar3 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d45678  FUN_00d45678  size=792

void FUN_00d45678(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  byte local_d0 [8];
  ulong local_c8;
  ulong uStack_c0;
  undefined1 auStack_b8 [24];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  if (*(char *)(param_1 + 0xf8) == '\0') {
    plVar3 = *(long **)((long)*(long **)(param_1 + 0xf0) +
                       *(long *)(**(long **)(param_1 + 0xf0) + -0x18) + 0x28);
    lVar13 = (**(code **)(*plVar3 + 0x60))(plVar3,param_2,param_3);
  }
  else {
    if (param_3 < 1) {
      lVar13 = 0;
      if (param_3 == 0) {
        return;
      }
      goto LAB_00d45898;
    }
    lVar14 = 0;
    lVar13 = 0;
    do {
      lVar11 = param_2 + lVar14;
      plVar3 = *(long **)((long)*(long **)(param_1 + 0xf0) +
                         *(long *)(**(long **)(param_1 + 0xf0) + -0x18) + 0x28);
      lVar4 = (**(code **)(*plVar3 + 0x60))(plVar3,lVar11 + 7,1);
      plVar3 = *(long **)((long)*(long **)(param_1 + 0xf0) +
                         *(long *)(**(long **)(param_1 + 0xf0) + -0x18) + 0x28);
      lVar5 = (**(code **)(*plVar3 + 0x60))(plVar3,lVar11 + 6,1);
      plVar3 = *(long **)((long)*(long **)(param_1 + 0xf0) +
                         *(long *)(**(long **)(param_1 + 0xf0) + -0x18) + 0x28);
      lVar6 = (**(code **)(*plVar3 + 0x60))(plVar3,lVar11 + 5,1);
      plVar3 = *(long **)((long)*(long **)(param_1 + 0xf0) +
                         *(long *)(**(long **)(param_1 + 0xf0) + -0x18) + 0x28);
      lVar7 = (**(code **)(*plVar3 + 0x60))(plVar3,lVar11 + 4,1);
      plVar3 = *(long **)((long)*(long **)(param_1 + 0xf0) +
                         *(long *)(**(long **)(param_1 + 0xf0) + -0x18) + 0x28);
      lVar8 = (**(code **)(*plVar3 + 0x60))(plVar3,lVar11 + 3,1);
      plVar3 = *(long **)((long)*(long **)(param_1 + 0xf0) +
                         *(long *)(**(long **)(param_1 + 0xf0) + -0x18) + 0x28);
      lVar9 = (**(code **)(*plVar3 + 0x60))(plVar3,lVar11 + 2,1);
      plVar3 = *(long **)((long)*(long **)(param_1 + 0xf0) +
                         *(long *)(**(long **)(param_1 + 0xf0) + -0x18) + 0x28);
      lVar10 = (**(code **)(*plVar3 + 0x60))(plVar3,lVar11 + 1,1);
      plVar3 = *(long **)((long)*(long **)(param_1 + 0xf0) +
                         *(long *)(**(long **)(param_1 + 0xf0) + -0x18) + 0x28);
      lVar11 = (**(code **)(*plVar3 + 0x60))(plVar3,lVar11,1);
      lVar14 = lVar14 + 8;
      lVar13 = lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar5 + lVar4 + lVar13;
    } while (lVar14 < param_3);
  }
  if (lVar13 == param_3) {
    return;
  }
LAB_00d45898:
  plVar3 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 00d458a8 to 00d458b3 has its CatchHandler @ 00d45a68 */
  FUN_019132e8(auStack_b8,param_3);
                    /* try { // try from 00d458b4 to 00d458c7 has its CatchHandler @ 00d45a48 */
  puVar12 = (undefined8 *)FUN_019120fc(auStack_b8,0,"Failed to write ");
  local_90 = puVar12[2];
  uStack_98 = puVar12[1];
  local_a0 = *puVar12;
  puVar12[1] = 0;
  puVar12[2] = 0;
  *puVar12 = 0;
                    /* try { // try from 00d458e0 to 00d458ef has its CatchHandler @ 00d45a24 */
  puVar12 = (undefined8 *)FUN_01912694(&local_a0," bytes to output stream! Wrote ");
  local_70 = puVar12[2];
  uStack_78 = puVar12[1];
  local_80 = *puVar12;
  puVar12[1] = 0;
  puVar12[2] = 0;
  *puVar12 = 0;
                    /* try { // try from 00d45908 to 00d45917 has its CatchHandler @ 00d45a00 */
  FUN_019132e8(local_d0,lVar13);
  uVar1 = (ulong)(local_d0[0] >> 1);
  uVar2 = (ulong)local_d0 | 1;
  if ((local_d0[0] & 1) != 0) {
    uVar1 = local_c8;
    uVar2 = uStack_c0;
  }
                    /* try { // try from 00d45934 to 00d4593b has its CatchHandler @ 00d459dc */
  puVar12 = (undefined8 *)FUN_01911f28(&local_80,uVar2,uVar1);
  local_50 = puVar12[2];
  uStack_58 = puVar12[1];
  local_60 = *puVar12;
  puVar12[1] = 0;
  puVar12[2] = 0;
  *puVar12 = 0;
                    /* try { // try from 00d45958 to 00d4598f has its CatchHandler @ 00d45990 */
  FUN_01911438(plVar3,&local_60);
  *plVar3 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d45a84  FUN_00d45a84  size=444

void FUN_00d45a84(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  byte local_c0 [8];
  ulong local_b8;
  ulong uStack_b0;
  undefined1 auStack_a8 [24];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (*(char *)(param_1 + 0xf8) == '\0') {
    plVar3 = *(long **)((long)*(long **)(param_1 + 0xf0) +
                       *(long *)(**(long **)(param_1 + 0xf0) + -0x18) + 0x28);
    lVar6 = (**(code **)(*plVar3 + 0x60))(plVar3,param_2,param_3);
  }
  else {
    if (param_3 < 1) {
      lVar6 = 0;
      if (param_3 == 0) {
        return;
      }
      goto LAB_00d45b48;
    }
    lVar6 = 0;
    lVar7 = param_3;
    do {
      plVar3 = *(long **)((long)*(long **)(param_1 + 0xf0) +
                         *(long *)(**(long **)(param_1 + 0xf0) + -0x18) + 0x28);
      lVar4 = (**(code **)(*plVar3 + 0x60))(plVar3,param_2,1);
      lVar6 = lVar4 + lVar6;
      lVar7 = lVar7 + -1;
      param_2 = param_2 + 1;
    } while (lVar7 != 0);
  }
  if (lVar6 == param_3) {
    return;
  }
LAB_00d45b48:
  plVar3 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 00d45b58 to 00d45b63 has its CatchHandler @ 00d45d18 */
  FUN_019132e8(auStack_a8,param_3);
                    /* try { // try from 00d45b64 to 00d45b77 has its CatchHandler @ 00d45cf8 */
  puVar5 = (undefined8 *)FUN_019120fc(auStack_a8,0,"Failed to write ");
  local_80 = puVar5[2];
  uStack_88 = puVar5[1];
  local_90 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00d45b90 to 00d45b9f has its CatchHandler @ 00d45cd4 */
  puVar5 = (undefined8 *)FUN_01912694(&local_90," bytes to output stream! Wrote ");
  local_60 = puVar5[2];
  uStack_68 = puVar5[1];
  local_70 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00d45bb8 to 00d45bc7 has its CatchHandler @ 00d45cb0 */
  FUN_019132e8(local_c0,lVar6);
  uVar1 = (ulong)(local_c0[0] >> 1);
  uVar2 = (ulong)local_c0 | 1;
  if ((local_c0[0] & 1) != 0) {
    uVar1 = local_b8;
    uVar2 = uStack_b0;
  }
                    /* try { // try from 00d45be4 to 00d45beb has its CatchHandler @ 00d45c8c */
  puVar5 = (undefined8 *)FUN_01911f28(&local_70,uVar2,uVar1);
  local_40 = puVar5[2];
  uStack_48 = puVar5[1];
  local_50 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00d45c08 to 00d45c3f has its CatchHandler @ 00d45c40 */
  FUN_01911438(plVar3,&local_50);
  *plVar3 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d45d34  FUN_00d45d34  size=380

void FUN_00d45d34(long param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  long local_58;
  long *local_50;
  uint local_44;
  long local_40;
  uint local_38;
  long local_28;
  
  plVar5 = (long *)*param_2;
  lVar3 = *plVar5;
  local_50 = (long *)plVar5[1];
  local_58 = lVar3;
  if (local_50 != (long *)0x0) {
    FUN_0192a820(1,local_50 + 1);
  }
  local_28 = lVar3;
  if (lVar3 == 0) {
    uVar6 = 0;
    plVar1 = local_50;
  }
  else {
    plVar1 = *(long **)(param_1 + 0x80);
    if (plVar1 == *(long **)(param_1 + 0x88)) {
                    /* try { // try from 00d45db4 to 00d45e07 has its CatchHandler @ 00d45eb0 */
      FUN_0079533c(param_1 + 0x78,&local_58);
    }
    else {
      *plVar1 = lVar3;
      plVar1[1] = (long)local_50;
      if (local_50 != (long *)0x0) {
        FUN_0192a820(1,local_50 + 1);
      }
      *(long **)(param_1 + 0x80) = plVar1 + 2;
    }
    lVar3 = FUN_0075212c(param_1 + 0x50,&local_28);
    if (lVar3 == 0) {
      uVar6 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar6 + 1;
      local_40 = local_28;
      local_38 = uVar6;
      FUN_00d39de8(param_1 + 0x50,&local_40,&local_40);
      uVar6 = uVar6 | 0x80000000;
      plVar1 = local_50;
    }
    else {
      uVar6 = *(uint *)(lVar3 + 0x18);
      plVar1 = local_50;
    }
  }
  local_50 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  local_44 = uVar6;
  FUN_00d4532c(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    lVar3 = *plVar5;
    uVar4 = *(undefined8 *)
             (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                 0x20) + 0x20) + 0x20);
    uVar2 = FUN_00d45fb8();
    FUN_00d45eec(uVar4,lVar3,uVar2);
  }
  return;
}


// ==== 00d45eec  FUN_00d45eec  size=204

void FUN_00d45eec(long param_1,long *param_2)

{
  long lVar1;
  undefined8 *local_90 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  int local_28;
  int iStack_24;
  
  iStack_24 = (**(code **)(*param_2 + 0x80))(param_2);
  local_28 = (int)(short)iStack_24;
  iStack_24 = iStack_24 >> 0x10;
  FUN_00d0f4fc(local_90,param_2);
  uStack_78 = local_90[0][1];
  local_80 = *local_90[0];
  uStack_68 = local_90[0][3];
  uStack_70 = local_90[0][2];
  uStack_58 = local_90[0][5];
  local_60 = local_90[0][4];
  uStack_48 = local_90[0][7];
  uStack_50 = local_90[0][6];
  uStack_38 = local_90[0][9];
  local_40 = local_90[0][8];
  local_30 = local_90[0][10];
  free(local_90[0]);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_28,4);
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
               (ulong)&local_28 | 4,4);
  FUN_00d46174(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_80);
  return;
}


// ==== 00d45fb8  FUN_00d45fb8  size=416

undefined4 FUN_00d45fb8(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  ulong extraout_x1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  
  if (((*PTR_DAT_019a02d0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a02d0), iVar4 != 0)) {
    *(undefined8 *)PTR_DAT_019a02d8 = 0x67a4d3d83ed3d90c;
    FUN_01921464(PTR_DAT_019a02d0);
  }
  puVar2 = PTR_DAT_019a02d8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a02d8,PTR_DAT_019a02d8);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199ebf0), iVar4 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_0199eb98), puVar1 = PTR_DAT_0199eba0, iVar4 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar1 = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar1,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_28 = *(undefined8 *)puVar2;
  local_2c = 0;
                    /* try { // try from 00d4602c to 00d46043 has its CatchHandler @ 00d4615c */
  lVar5 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar5 + 0x18);
  if ((extraout_x1 & 1) != 0) {
                    /* try { // try from 00d46064 to 00d4606f has its CatchHandler @ 00d46158 */
    FUN_00d4532c(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20) +
                  0x20),&local_30,4);
  }
  uVar3 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar3;
}


// ==== 00d46174  FUN_00d46174  size=284

void FUN_00d46174(long param_1,long param_2)

{
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2,8);
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 8,8);
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x10,8)
  ;
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x18,8)
  ;
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x20,8)
  ;
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x28,8)
  ;
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x30,8)
  ;
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x38,8)
  ;
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x40,8)
  ;
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x48,8)
  ;
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x50,8)
  ;
  return;
}


// ==== 00d46290  FUN_00d46290  size=36

void FUN_00d46290(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a02b8 + 0x10);
  return;
}


// ==== 00d462b4  FUN_00d462b4  size=20

void FUN_00d462b4(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a02b8 + 0x10);
  return;
}


// ==== 00d462c8  FUN_00d462c8  size=8

void FUN_00d462c8(long param_1)

{
  FUN_00d46324(param_1 + 8);
  return;
}


// ==== 00d462d0  FUN_00d462d0  size=72

long FUN_00d462d0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a02e0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a02e0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d46318  FUN_00d46318  size=12

undefined * FUN_00d46318(void)

{
  return PTR_PTR_019a02e8;
}


// ==== 00d46324  FUN_00d46324  size=260

void FUN_00d46324(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uStack_28;
  
  lVar3 = *param_2;
  uVar4 = *param_3;
  FUN_00d450b4(lVar3);
  lVar2 = FUN_00d392c8(uVar4,param_4);
  lVar3 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20)
                                       + 0x20) + 0x20) + 0x20);
  if (lVar2 != 0) {
    uStack_28 = 1;
    FUN_00d45a84(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&uStack_28,1);
    uVar4 = *(undefined8 *)
             (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) + 0x20
                                 ) + 0x20) + 0x20);
    uVar1 = FUN_00d45fb8();
    FUN_00d45eec(uVar4,lVar2,uVar1);
    return;
  }
  uStack_28 = 0;
  FUN_00d45a84(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&uStack_28,1);
  return;
}


// ==== 00d46428  FUN_00d46428  size=388

undefined1  [16] FUN_00d46428(long *param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  char *__s1;
  undefined8 *puVar5;
  char *__s2;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  
  plVar2 = param_1 + 1;
  plVar6 = (long *)*plVar2;
  plVar8 = plVar2;
  if (plVar6 != (long *)0x0) {
    __s1 = *(char **)(*param_2 + 8);
    plVar2 = param_1 + 1;
    do {
      while( true ) {
        plVar7 = plVar6;
        __s2 = *(char **)(plVar7[4] + 8);
        iVar1 = strcmp(__s1,__s2);
        plVar8 = plVar7;
        if (-1 < iVar1) break;
        plVar2 = plVar7;
        plVar6 = (long *)*plVar7;
        if ((long *)*plVar7 == (long *)0x0) {
          puVar5 = (undefined8 *)*plVar7;
          goto joined_r0x00d464b0;
        }
      }
      iVar1 = strcmp(__s2,__s1);
      if (-1 < iVar1) break;
      plVar2 = plVar7 + 1;
      plVar6 = (long *)*plVar2;
    } while ((long *)*plVar2 != (long *)0x0);
  }
  puVar5 = (undefined8 *)*plVar2;
  plVar7 = plVar2;
joined_r0x00d464b0:
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_0068b3fc(0x90);
    puVar5[4] = *param_3;
    plVar2 = (long *)param_3[6];
    if (plVar2 == (long *)0x0) {
      puVar5[10] = 0;
    }
    else if (param_3 + 2 == plVar2) {
      puVar5[10] = puVar5 + 6;
                    /* try { // try from 00d46514 to 00d46517 has its CatchHandler @ 00d465b0 */
      (**(code **)(*plVar2 + 0x18))();
    }
    else {
      puVar5[10] = plVar2;
      param_3[6] = 0;
    }
    plVar2 = (long *)param_3[0xc];
    if (plVar2 == (long *)0x0) {
      puVar5[0x10] = 0;
    }
    else if (param_3 + 8 == plVar2) {
      puVar5[0x10] = puVar5 + 0xc;
                    /* try { // try from 00d46550 to 00d46553 has its CatchHandler @ 00d465ac */
      (**(code **)(*plVar2 + 0x18))();
    }
    else {
      puVar5[0x10] = plVar2;
      param_3[0xc] = 0;
    }
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = plVar8;
    *plVar7 = (long)puVar5;
    puVar3 = puVar5;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*plVar7;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar4 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar4 = 0;
  }
  auVar9._8_8_ = uVar4;
  auVar9._0_8_ = puVar5;
  return auVar9;
}


// ==== 00d46ba8  FUN_00d46ba8  size=36

void FUN_00d46ba8(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0300 + 0x10);
  return;
}


// ==== 00d46bcc  FUN_00d46bcc  size=20

void FUN_00d46bcc(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0300 + 0x10);
  return;
}


// ==== 00d46be0  FUN_00d46be0  size=12

void FUN_00d46be0(long param_1,undefined8 *param_2)

{
  FUN_00d46c40(param_1 + 8,*param_2);
  return;
}


// ==== 00d46bec  FUN_00d46bec  size=72

long FUN_00d46bec(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0310) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0310),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d46c34  FUN_00d46c34  size=12

undefined * FUN_00d46c34(void)

{
  return PTR_PTR_019a0318;
}


// ==== 00d46c40  FUN_00d46c40  size=272

void FUN_00d46c40(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  char *local_40;
  long *local_38;
  long local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  local_38 = &local_30;
  local_40 = "ptr_wrapper";
  local_30 = 0;
                    /* try { // try from 00d46c80 to 00d46c83 has its CatchHandler @ 00d46d54 */
  FUN_00d46d90(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_38);
                    /* try { // try from 00d46c84 to 00d46c93 has its CatchHandler @ 00d46d50 */
  FUN_00d3b030(&local_40,&local_30,param_4);
  plVar2 = local_38;
  pcVar1 = local_40;
  local_40 = (char *)0x0;
  local_38 = (long *)0x0;
  plVar4 = (long *)param_3[1];
  *param_3 = pcVar1;
  param_3[1] = plVar2;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00d46d90  FUN_00d46d90  size=784

void FUN_00d46d90(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  int local_19c;
  undefined8 local_198;
  undefined8 *local_130;
  long *local_128;
  long lStack_120;
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  undefined1 auStack_b0 [88];
  ushort local_58 [2];
  int local_54;
  
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_19c,4);
  if (local_19c < 0) {
    plVar5 = (long *)FUN_0068b3fc(0x80);
    plVar5[1] = 0;
    *plVar5 = 0;
    plVar5[3] = 0;
    plVar5[2] = 0;
    plVar5[5] = 0;
    plVar5[4] = 0;
    plVar5[7] = 0;
    plVar5[6] = 0;
    plVar5[9] = 0;
    plVar5[8] = 0;
    plVar5[0xb] = 0;
    plVar5[10] = 0;
    plVar5[0xd] = 0;
    plVar5[0xc] = 0;
    plVar5[0xf] = 0;
    plVar5[0xe] = 0;
    puVar1 = PTR_DAT_019a01d8;
    plVar5[2] = 0x7ff8000000000000;
    plVar5[1] = 0x7ff8000000000000;
    *(undefined4 *)(plVar5 + 3) = 0;
    plVar5[4] = 0;
    *plVar5 = (long)(puVar1 + 0x10);
                    /* try { // try from 00d46e84 to 00d46e8b has its CatchHandler @ 00d470d0 */
    plVar6 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a01e0;
    plVar8 = plVar6 + 1;
    *plVar8 = 0;
    *plVar6 = (long)(puVar1 + 0x10);
    plVar6[2] = 0;
    plVar6[3] = (long)plVar5;
    FUN_0192a820(1,plVar8);
    local_130 = &local_198;
    local_198 = (undefined1 *)(CONCAT44(local_198._4_4_,local_19c) & 0xffffffff7fffffff);
                    /* try { // try from 00d46ecc to 00d46ee3 has its CatchHandler @ 00d470a0 */
    lVar4 = FUN_00d40bb8(param_1 + 0x50,&local_198,&DAT_00466da8,&local_130,auStack_b0);
    FUN_0192a820(1,plVar6 + 1);
    plVar7 = *(long **)(lVar4 + 0x20);
    *(long **)(lVar4 + 0x18) = plVar5;
    *(long **)(lVar4 + 0x20) = plVar6;
    if ((plVar7 == (long *)0x0) || (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar4 != 0)
       ) {
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    else {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    if (lVar4 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
    lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00d46f44 to 00d46fdf has its CatchHandler @ 00d470e0 */
    uVar3 = FUN_00d47660(lVar4);
    lVar4 = *(long *)(lVar4 + 0x20);
    FUN_00ce9510(0,0,uVar3,"Fisheye44CameraModelSpecific<double>");
    lVar9 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20);
    FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0x20) + 0x20),local_58,4);
    FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0x20) + 0x20),
                 (ulong)local_58 | 4,4);
    FUN_00d47800(*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20),auStack_b0);
    local_198 = auStack_b0;
    FUN_00d40fec(&local_130,local_54 << 0x10 | (uint)local_58[0],&local_198);
    plVar5[2] = lStack_120;
    plVar5[1] = (long)local_128;
    plVar5[4] = lStack_110;
    plVar5[3] = local_118;
    plVar5[6] = lStack_100;
    plVar5[5] = local_108;
    plVar5[8] = lStack_f0;
    plVar5[7] = local_f8;
    plVar5[10] = lStack_e0;
    plVar5[9] = local_e8;
    plVar5[0xc] = lStack_d0;
    plVar5[0xb] = local_d8;
    plVar5[0xe] = lStack_c0;
    plVar5[0xd] = local_c8;
    plVar5[0xf] = local_b8;
    param_2 = (undefined8 *)*param_2;
    plVar8 = (long *)param_2[1];
    *param_2 = plVar5;
    param_2[1] = plVar6;
  }
  else {
    FUN_00d47114(&local_130,param_1,local_19c);
    plVar5 = local_128;
    puVar2 = local_130;
    if (local_128 != (long *)0x0) {
      FUN_0192a820(1,local_128 + 1);
    }
    plVar6 = (long *)*param_2;
    plVar7 = (long *)plVar6[1];
    *plVar6 = (long)puVar2;
    plVar6[1] = (long)plVar5;
    plVar8 = local_128;
    if ((plVar7 != (long *)0x0) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), plVar8 = local_128, lVar4 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      plVar8 = local_128;
    }
  }
  if ((plVar8 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  return;
}


// ==== 00d47114  FUN_00d47114  size=428

void FUN_00d47114(long *param_1,long param_2,uint param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  undefined1 auStack_58 [24];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  if (param_3 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  uVar5 = *(ulong *)(param_2 + 0x58);
  if (uVar5 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar5 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar5))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar8 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    uVar3 = (ulong)param_3;
    if (uVar8 < 2) {
      uVar6 = (ulong)((int)uVar5 - 1U & param_3);
    }
    else {
      uVar6 = uVar3;
      if (uVar5 <= uVar3) {
        uVar6 = 0;
        if (uVar5 != 0) {
          uVar6 = uVar3 / uVar5;
        }
        uVar6 = uVar3 - uVar6 * uVar5;
      }
    }
    plVar7 = *(long **)(*(long *)(param_2 + 0x50) + uVar6 * 8);
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if (plVar7[1] == uVar3) {
            if (*(uint *)(plVar7 + 2) == param_3) {
LAB_00d4720c:
              *param_1 = plVar7[3];
              lVar4 = plVar7[4];
              param_1[1] = lVar4;
              if (lVar4 == 0) {
                return;
              }
              FUN_0192a820(1,lVar4 + 8);
              return;
            }
          }
          else if ((plVar7[1] & uVar5 - 1) != uVar6) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar3) {
            if (*(uint *)(plVar7 + 2) == param_3) goto LAB_00d4720c;
          }
          else {
            if (uVar5 <= uVar8) {
              uVar1 = 0;
              if (uVar5 != 0) {
                uVar1 = uVar8 / uVar5;
              }
              uVar8 = uVar8 - uVar1 * uVar5;
            }
            if (uVar8 != uVar6) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  plVar7 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 00d4724c to 00d47257 has its CatchHandler @ 00d47300 */
  FUN_01913410(auStack_58,param_3);
                    /* try { // try from 00d47258 to 00d4726b has its CatchHandler @ 00d472d8 */
  puVar2 = (undefined8 *)
           FUN_019120fc(auStack_58,0,
                        "Error while trying to deserialize a smart pointer. Could not find id ");
  local_30 = puVar2[2];
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 00d47288 to 00d472bf has its CatchHandler @ 00d472c0 */
  FUN_01911438(plVar7,&local_40);
  *plVar7 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar7,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d47314  FUN_00d47314  size=600

void FUN_00d47314(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined1 *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  byte local_b0 [8];
  ulong local_a8;
  ulong uStack_a0;
  undefined1 auStack_98 [24];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  lVar3 = (**(code **)(**(long **)((long)*(long **)(param_1 + 200) +
                                  *(long *)(**(long **)(param_1 + 200) + -0x18) + 0x28) + 0x40))();
  if (lVar3 != param_3) {
    plVar4 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 00d47484 to 00d4748f has its CatchHandler @ 00d47644 */
    FUN_019132e8(auStack_98,param_3);
                    /* try { // try from 00d47490 to 00d474a3 has its CatchHandler @ 00d47624 */
    puVar5 = (undefined8 *)FUN_019120fc(auStack_98,0,"Failed to read ");
    local_70 = puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
                    /* try { // try from 00d474bc to 00d474cb has its CatchHandler @ 00d47600 */
    puVar5 = (undefined8 *)FUN_01912694(&local_80," bytes from input stream! Read ");
    local_50 = puVar5[2];
    uStack_58 = puVar5[1];
    local_60 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
                    /* try { // try from 00d474e4 to 00d474f3 has its CatchHandler @ 00d475dc */
    FUN_019132e8(local_b0,lVar3);
    uVar1 = (ulong)(local_b0[0] >> 1);
    uVar8 = (ulong)local_b0 | 1;
    if ((local_b0[0] & 1) != 0) {
      uVar1 = local_a8;
      uVar8 = uStack_a0;
    }
                    /* try { // try from 00d47510 to 00d47517 has its CatchHandler @ 00d475b8 */
    puVar5 = (undefined8 *)FUN_01911f28(&local_60,uVar8,uVar1);
    local_30 = puVar5[2];
    uStack_38 = puVar5[1];
    local_40 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
                    /* try { // try from 00d47534 to 00d4756b has its CatchHandler @ 00d4756c */
    FUN_01911438(plVar4,&local_40);
    *plVar4 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar4,PTR_DAT_0199eb58,PTR_FUN_01999b00);
  }
  if (*(char *)(param_1 + 0xd0) == '\0') {
    return;
  }
  uVar1 = param_3 - 1;
  if (param_3 < 1) {
    return;
  }
  if (uVar1 < 0x1c) {
    lVar3 = 0;
  }
  else {
    if (uVar1 < 0x7c) {
      uVar6 = 0;
    }
    else {
      uVar8 = (uVar1 >> 2) + 1;
      uVar6 = uVar8 & 0x7fffffffffffffe0;
      puVar2 = (undefined1 *)(param_2 + 0x40);
      uVar9 = uVar6;
      do {
        uVar10 = *puVar2;
        uVar18 = puVar2[1];
        uVar11 = puVar2[4];
        uVar20 = puVar2[5];
        uVar12 = puVar2[8];
        uVar22 = puVar2[9];
        uVar13 = puVar2[0xc];
        uVar24 = puVar2[0xd];
        uVar14 = puVar2[0x10];
        uVar26 = puVar2[0x11];
        uVar15 = puVar2[0x14];
        uVar28 = puVar2[0x15];
        uVar16 = puVar2[0x18];
        uVar30 = puVar2[0x19];
        uVar17 = puVar2[0x1c];
        uVar32 = puVar2[0x1d];
        uVar19 = puVar2[0x20];
        uVar34 = puVar2[0x21];
        uVar21 = puVar2[0x24];
        uVar35 = puVar2[0x25];
        uVar23 = puVar2[0x28];
        uVar36 = puVar2[0x29];
        uVar25 = puVar2[0x2c];
        uVar37 = puVar2[0x2d];
        uVar27 = puVar2[0x30];
        uVar38 = puVar2[0x31];
        uVar29 = puVar2[0x34];
        uVar39 = puVar2[0x35];
        uVar31 = puVar2[0x38];
        uVar40 = puVar2[0x39];
        uVar33 = puVar2[0x3c];
        uVar41 = puVar2[0x3d];
        uVar42 = puVar2[-0x40];
        uVar58 = puVar2[-0x3f];
        uVar43 = puVar2[-0x3c];
        uVar59 = puVar2[-0x3b];
        uVar44 = puVar2[-0x38];
        uVar60 = puVar2[-0x37];
        uVar45 = puVar2[-0x34];
        uVar61 = puVar2[-0x33];
        uVar46 = puVar2[-0x30];
        uVar62 = puVar2[-0x2f];
        uVar47 = puVar2[-0x2c];
        uVar63 = puVar2[-0x2b];
        uVar48 = puVar2[-0x28];
        uVar64 = puVar2[-0x27];
        uVar49 = puVar2[-0x24];
        uVar65 = puVar2[-0x23];
        uVar50 = puVar2[-0x20];
        uVar66 = puVar2[-0x1f];
        uVar51 = puVar2[-0x1c];
        uVar67 = puVar2[-0x1b];
        uVar52 = puVar2[-0x18];
        uVar68 = puVar2[-0x17];
        uVar53 = puVar2[-0x14];
        uVar69 = puVar2[-0x13];
        uVar54 = puVar2[-0x10];
        uVar70 = puVar2[-0xf];
        uVar55 = puVar2[-0xc];
        uVar71 = puVar2[-0xb];
        uVar56 = puVar2[-8];
        uVar72 = puVar2[-7];
        uVar57 = puVar2[-4];
        uVar73 = puVar2[-3];
        uVar9 = uVar9 - 0x20;
        puVar2[-0x40] = puVar2[-0x3d];
        puVar2[-0x3f] = puVar2[-0x3e];
        puVar2[-0x3e] = uVar58;
        puVar2[-0x3d] = uVar42;
        puVar2[-0x3c] = puVar2[-0x39];
        puVar2[-0x3b] = puVar2[-0x3a];
        puVar2[-0x3a] = uVar59;
        puVar2[-0x39] = uVar43;
        puVar2[-0x38] = puVar2[-0x35];
        puVar2[-0x37] = puVar2[-0x36];
        puVar2[-0x36] = uVar60;
        puVar2[-0x35] = uVar44;
        puVar2[-0x34] = puVar2[-0x31];
        puVar2[-0x33] = puVar2[-0x32];
        puVar2[-0x32] = uVar61;
        puVar2[-0x31] = uVar45;
        puVar2[-0x30] = puVar2[-0x2d];
        puVar2[-0x2f] = puVar2[-0x2e];
        puVar2[-0x2e] = uVar62;
        puVar2[-0x2d] = uVar46;
        puVar2[-0x2c] = puVar2[-0x29];
        puVar2[-0x2b] = puVar2[-0x2a];
        puVar2[-0x2a] = uVar63;
        puVar2[-0x29] = uVar47;
        puVar2[-0x28] = puVar2[-0x25];
        puVar2[-0x27] = puVar2[-0x26];
        puVar2[-0x26] = uVar64;
        puVar2[-0x25] = uVar48;
        puVar2[-0x24] = puVar2[-0x21];
        puVar2[-0x23] = puVar2[-0x22];
        puVar2[-0x22] = uVar65;
        puVar2[-0x21] = uVar49;
        puVar2[-0x20] = puVar2[-0x1d];
        puVar2[-0x1f] = puVar2[-0x1e];
        puVar2[-0x1e] = uVar66;
        puVar2[-0x1d] = uVar50;
        puVar2[-0x1c] = puVar2[-0x19];
        puVar2[-0x1b] = puVar2[-0x1a];
        puVar2[-0x1a] = uVar67;
        puVar2[-0x19] = uVar51;
        puVar2[-0x18] = puVar2[-0x15];
        puVar2[-0x17] = puVar2[-0x16];
        puVar2[-0x16] = uVar68;
        puVar2[-0x15] = uVar52;
        puVar2[-0x14] = puVar2[-0x11];
        puVar2[-0x13] = puVar2[-0x12];
        puVar2[-0x12] = uVar69;
        puVar2[-0x11] = uVar53;
        puVar2[-0x10] = puVar2[-0xd];
        puVar2[-0xf] = puVar2[-0xe];
        puVar2[-0xe] = uVar70;
        puVar2[-0xd] = uVar54;
        puVar2[-0xc] = puVar2[-9];
        puVar2[-0xb] = puVar2[-10];
        puVar2[-10] = uVar71;
        puVar2[-9] = uVar55;
        puVar2[-8] = puVar2[-5];
        puVar2[-7] = puVar2[-6];
        puVar2[-6] = uVar72;
        puVar2[-5] = uVar56;
        puVar2[-4] = puVar2[-1];
        puVar2[-3] = puVar2[-2];
        puVar2[-2] = uVar73;
        puVar2[-1] = uVar57;
        *puVar2 = puVar2[3];
        puVar2[1] = puVar2[2];
        puVar2[2] = uVar18;
        puVar2[3] = uVar10;
        puVar2[4] = puVar2[7];
        puVar2[5] = puVar2[6];
        puVar2[6] = uVar20;
        puVar2[7] = uVar11;
        puVar2[8] = puVar2[0xb];
        puVar2[9] = puVar2[10];
        puVar2[10] = uVar22;
        puVar2[0xb] = uVar12;
        puVar2[0xc] = puVar2[0xf];
        puVar2[0xd] = puVar2[0xe];
        puVar2[0xe] = uVar24;
        puVar2[0xf] = uVar13;
        puVar2[0x10] = puVar2[0x13];
        puVar2[0x11] = puVar2[0x12];
        puVar2[0x12] = uVar26;
        puVar2[0x13] = uVar14;
        puVar2[0x14] = puVar2[0x17];
        puVar2[0x15] = puVar2[0x16];
        puVar2[0x16] = uVar28;
        puVar2[0x17] = uVar15;
        puVar2[0x18] = puVar2[0x1b];
        puVar2[0x19] = puVar2[0x1a];
        puVar2[0x1a] = uVar30;
        puVar2[0x1b] = uVar16;
        puVar2[0x1c] = puVar2[0x1f];
        puVar2[0x1d] = puVar2[0x1e];
        puVar2[0x1e] = uVar32;
        puVar2[0x1f] = uVar17;
        puVar2[0x20] = puVar2[0x23];
        puVar2[0x21] = puVar2[0x22];
        puVar2[0x22] = uVar34;
        puVar2[0x23] = uVar19;
        puVar2[0x24] = puVar2[0x27];
        puVar2[0x25] = puVar2[0x26];
        puVar2[0x26] = uVar35;
        puVar2[0x27] = uVar21;
        puVar2[0x28] = puVar2[0x2b];
        puVar2[0x29] = puVar2[0x2a];
        puVar2[0x2a] = uVar36;
        puVar2[0x2b] = uVar23;
        puVar2[0x2c] = puVar2[0x2f];
        puVar2[0x2d] = puVar2[0x2e];
        puVar2[0x2e] = uVar37;
        puVar2[0x2f] = uVar25;
        puVar2[0x30] = puVar2[0x33];
        puVar2[0x31] = puVar2[0x32];
        puVar2[0x32] = uVar38;
        puVar2[0x33] = uVar27;
        puVar2[0x34] = puVar2[0x37];
        puVar2[0x35] = puVar2[0x36];
        puVar2[0x36] = uVar39;
        puVar2[0x37] = uVar29;
        puVar2[0x38] = puVar2[0x3b];
        puVar2[0x39] = puVar2[0x3a];
        puVar2[0x3a] = uVar40;
        puVar2[0x3b] = uVar31;
        puVar2[0x3c] = puVar2[0x3f];
        puVar2[0x3d] = puVar2[0x3e];
        puVar2[0x3e] = uVar41;
        puVar2[0x3f] = uVar33;
        puVar2 = puVar2 + 0x80;
      } while (uVar9 != 0);
      if (uVar8 == uVar6) {
        return;
      }
      if ((uVar8 & 0x18) == 0) {
        lVar3 = uVar6 << 2;
        goto LAB_00d4742c;
      }
    }
    uVar1 = (uVar1 >> 2) + 1;
    uVar8 = uVar1 & 0x7ffffffffffffff8;
    puVar2 = (undefined1 *)(param_2 + uVar6 * 4);
    lVar3 = uVar8 << 2;
    lVar7 = uVar6 - uVar8;
    do {
      uVar10 = *puVar2;
      uVar19 = puVar2[1];
      uVar11 = puVar2[4];
      uVar21 = puVar2[5];
      uVar12 = puVar2[8];
      uVar23 = puVar2[9];
      uVar13 = puVar2[0xc];
      uVar25 = puVar2[0xd];
      uVar14 = puVar2[0x10];
      uVar27 = puVar2[0x11];
      uVar15 = puVar2[0x14];
      uVar29 = puVar2[0x15];
      uVar16 = puVar2[0x18];
      uVar31 = puVar2[0x19];
      uVar17 = puVar2[0x1c];
      uVar33 = puVar2[0x1d];
      lVar7 = lVar7 + 8;
      *puVar2 = puVar2[3];
      puVar2[1] = puVar2[2];
      puVar2[2] = uVar19;
      puVar2[3] = uVar10;
      puVar2[4] = puVar2[7];
      puVar2[5] = puVar2[6];
      puVar2[6] = uVar21;
      puVar2[7] = uVar11;
      puVar2[8] = puVar2[0xb];
      puVar2[9] = puVar2[10];
      puVar2[10] = uVar23;
      puVar2[0xb] = uVar12;
      puVar2[0xc] = puVar2[0xf];
      puVar2[0xd] = puVar2[0xe];
      puVar2[0xe] = uVar25;
      puVar2[0xf] = uVar13;
      puVar2[0x10] = puVar2[0x13];
      puVar2[0x11] = puVar2[0x12];
      puVar2[0x12] = uVar27;
      puVar2[0x13] = uVar14;
      puVar2[0x14] = puVar2[0x17];
      puVar2[0x15] = puVar2[0x16];
      puVar2[0x16] = uVar29;
      puVar2[0x17] = uVar15;
      puVar2[0x18] = puVar2[0x1b];
      puVar2[0x19] = puVar2[0x1a];
      puVar2[0x1a] = uVar31;
      puVar2[0x1b] = uVar16;
      puVar2[0x1c] = puVar2[0x1f];
      puVar2[0x1d] = puVar2[0x1e];
      puVar2[0x1e] = uVar33;
      puVar2[0x1f] = uVar17;
      puVar2 = puVar2 + 0x20;
    } while (lVar7 != 0);
    if (uVar1 == uVar8) {
      return;
    }
  }
LAB_00d4742c:
  do {
    puVar2 = (undefined1 *)(param_2 + 1 + lVar3);
    uVar11 = puVar2[-1];
    uVar10 = *puVar2;
    lVar3 = lVar3 + 4;
    puVar2[-1] = puVar2[2];
    puVar2[2] = uVar11;
    *puVar2 = puVar2[1];
    puVar2[1] = uVar10;
  } while (lVar3 < param_3);
  return;
}


// ==== 00d47660  FUN_00d47660  size=416

undefined4 FUN_00d47660(long param_1)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  undefined4 local_14;
  
  if (((*PTR_DAT_019a0320 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a0320), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a0328 = 0x67a4d3d83ed3d90c;
    FUN_01921464(PTR_DAT_019a0320);
  }
  uVar5 = *(ulong *)(param_1 + 0xa8);
  if (uVar5 != 0) {
    uVar3 = *(ulong *)PTR_DAT_019a0328;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar5 >> 
                                                  8)),POPCOUNT((char)uVar5))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar7 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar7 < 2) {
      uVar4 = uVar5 - 1 & uVar3;
    }
    else {
      uVar4 = uVar3;
      if (uVar5 <= uVar3) {
        uVar4 = 0;
        if (uVar5 != 0) {
          uVar4 = uVar3 / uVar5;
        }
        uVar4 = uVar3 - uVar4 * uVar5;
      }
    }
    plVar6 = *(long **)(*(long *)(param_1 + 0xa0) + uVar4 * 8);
    if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar6[1] == uVar3) {
            if (plVar6[2] == uVar3) {
LAB_00d47798:
              return (int)plVar6[3];
            }
          }
          else if ((plVar6[1] & uVar5 - 1) != uVar4) break;
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar3) {
            if (plVar6[2] == uVar3) goto LAB_00d47798;
          }
          else {
            if (uVar5 <= uVar7) {
              uVar1 = 0;
              if (uVar5 != 0) {
                uVar1 = uVar7 / uVar5;
              }
              uVar7 = uVar7 - uVar1 * uVar5;
            }
            if (uVar7 != uVar4) break;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_14,4);
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a0328,PTR_DAT_019a0328,&local_14);
  return local_14;
}


// ==== 00d47800  FUN_00d47800  size=284

void FUN_00d47800(long param_1,long param_2)

{
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2,8);
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 8,8);
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x10,8)
  ;
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x18,8)
  ;
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x20,8)
  ;
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x28,8)
  ;
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x30,8)
  ;
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x38,8)
  ;
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x40,8)
  ;
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x48,8)
  ;
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x50,8)
  ;
  return;
}


// ==== 00d4791c  FUN_00d4791c  size=440

void FUN_00d4791c(long param_1,long param_2,long param_3)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  byte local_c0 [8];
  ulong local_b8;
  ulong uStack_b0;
  undefined1 auStack_a8 [24];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lVar6 = (**(code **)(**(long **)((long)*(long **)(param_1 + 200) +
                                  *(long *)(**(long **)(param_1 + 200) + -0x18) + 0x28) + 0x40))();
  if (lVar6 != param_3) {
    plVar7 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 00d479ec to 00d479f7 has its CatchHandler @ 00d47bac */
    FUN_019132e8(auStack_a8,param_3);
                    /* try { // try from 00d479f8 to 00d47a0b has its CatchHandler @ 00d47b8c */
    puVar8 = (undefined8 *)FUN_019120fc(auStack_a8,0,"Failed to read ");
    local_80 = puVar8[2];
    uStack_88 = puVar8[1];
    local_90 = *puVar8;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
                    /* try { // try from 00d47a24 to 00d47a33 has its CatchHandler @ 00d47b68 */
    puVar8 = (undefined8 *)FUN_01912694(&local_90," bytes from input stream! Read ");
    local_60 = puVar8[2];
    uStack_68 = puVar8[1];
    local_70 = *puVar8;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
                    /* try { // try from 00d47a4c to 00d47a5b has its CatchHandler @ 00d47b44 */
    FUN_019132e8(local_c0,lVar6);
    uVar2 = (ulong)(local_c0[0] >> 1);
    uVar5 = (ulong)local_c0 | 1;
    if ((local_c0[0] & 1) != 0) {
      uVar2 = local_b8;
      uVar5 = uStack_b0;
    }
                    /* try { // try from 00d47a78 to 00d47a7f has its CatchHandler @ 00d47b20 */
    puVar8 = (undefined8 *)FUN_01911f28(&local_70,uVar5,uVar2);
    local_40 = puVar8[2];
    uStack_48 = puVar8[1];
    local_50 = *puVar8;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
                    /* try { // try from 00d47a9c to 00d47ad3 has its CatchHandler @ 00d47ad4 */
    FUN_01911438(plVar7,&local_50);
    *plVar7 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar7,PTR_DAT_0199eb58,PTR_FUN_01999b00);
  }
  if ((*(char *)(param_1 + 0xd0) != '\0') && (0 < param_3)) {
    lVar6 = 0;
    do {
      puVar1 = (undefined1 *)(param_2 + lVar6);
      uVar3 = *puVar1;
      lVar6 = lVar6 + 8;
      *puVar1 = puVar1[7];
      uVar4 = puVar1[1];
      puVar1[7] = uVar3;
      puVar1[1] = puVar1[6];
      uVar3 = puVar1[2];
      puVar1[6] = uVar4;
      puVar1[2] = puVar1[5];
      uVar4 = puVar1[3];
      puVar1[5] = uVar3;
      puVar1[3] = puVar1[4];
      puVar1[4] = uVar4;
    } while (lVar6 < param_3);
  }
  return;
}


// ==== 00d47bc8  FUN_00d47bc8  size=36

void FUN_00d47bc8(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0308 + 0x10);
  return;
}


// ==== 00d47bec  FUN_00d47bec  size=20

void FUN_00d47bec(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0308 + 0x10);
  return;
}


// ==== 00d47c00  FUN_00d47c00  size=128

void FUN_00d47c00(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  undefined8 uVar2;
  long **pplStack_28;
  long *local_18;
  
  local_18 = (long *)0x0;
  pplStack_28 = &local_18;
                    /* try { // try from 00d47c40 to 00d47c43 has its CatchHandler @ 00d47c84 */
  FUN_00d47cfc(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*param_2 + 0x20) + 0x20) + 0x20) + 0x20),&pplStack_28
              );
  plVar1 = local_18;
  local_18 = (long *)0x0;
                    /* try { // try from 00d47c4c to 00d47c53 has its CatchHandler @ 00d47c80 */
  uVar2 = FUN_00d4167c(plVar1,param_4);
  plVar1 = local_18;
  *param_3 = uVar2;
  local_18 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00d47ca8  FUN_00d47ca8  size=72

long FUN_00d47ca8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0330) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0330),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d47cf0  FUN_00d47cf0  size=12

undefined * FUN_00d47cf0(void)

{
  return PTR_PTR_019a0338;
}


// ==== 00d47cfc  FUN_00d47cfc  size=440

void FUN_00d47cfc(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  char local_18c [4];
  undefined1 *local_188 [13];
  undefined1 auStack_120 [8];
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  undefined1 auStack_a0 [88];
  ushort local_48 [2];
  int local_44;
  
  FUN_00d47ed0(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,local_18c,1);
  if (local_18c[0] == '\0') {
    plVar4 = *(long **)*param_2;
    *(long *)*param_2 = 0;
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0x80);
    plVar3[1] = 0;
    *plVar3 = 0;
    plVar3[3] = 0;
    plVar3[2] = 0;
    plVar3[5] = 0;
    plVar3[4] = 0;
    plVar3[7] = 0;
    plVar3[6] = 0;
    plVar3[9] = 0;
    plVar3[8] = 0;
    plVar3[0xb] = 0;
    plVar3[10] = 0;
    plVar3[0xd] = 0;
    plVar3[0xc] = 0;
    plVar3[0xf] = 0;
    plVar3[0xe] = 0;
    puVar1 = PTR_DAT_019a01d8;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00d47d90 to 00d47e2b has its CatchHandler @ 00d47eb4 */
    uVar2 = FUN_00d47660(lVar5);
    lVar5 = *(long *)(lVar5 + 0x20);
    FUN_00ce9510(0,0,uVar2,"Fisheye44CameraModelSpecific<double>");
    lVar6 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20);
    FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),local_48,4);
    FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),
                 (ulong)local_48 | 4,4);
    FUN_00d47800(*(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20),auStack_a0);
    local_188[0] = auStack_a0;
    FUN_00d40fec(auStack_120,local_44 << 0x10 | (uint)local_48[0],local_188);
    plVar3[2] = lStack_110;
    plVar3[1] = local_118;
    plVar3[4] = lStack_100;
    plVar3[3] = local_108;
    plVar3[6] = lStack_f0;
    plVar3[5] = local_f8;
    plVar3[8] = lStack_e0;
    plVar3[7] = local_e8;
    plVar3[10] = lStack_d0;
    plVar3[9] = local_d8;
    plVar3[0xc] = lStack_c0;
    plVar3[0xb] = local_c8;
    plVar3[0xe] = lStack_b0;
    plVar3[0xd] = local_b8;
    plVar3[0xf] = local_a8;
    plVar4 = *(long **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  return;
}


// ==== 00d47ed0  FUN_00d47ed0  size=312

void FUN_00d47ed0(long param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  byte local_b0 [8];
  ulong local_a8;
  ulong uStack_a0;
  undefined1 auStack_98 [24];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  lVar3 = (**(code **)(**(long **)((long)*(long **)(param_1 + 200) +
                                  *(long *)(**(long **)(param_1 + 200) + -0x18) + 0x28) + 0x40))();
  if (lVar3 != param_3) {
    plVar4 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 00d47f2c to 00d47f37 has its CatchHandler @ 00d480ec */
    FUN_019132e8(auStack_98,param_3);
                    /* try { // try from 00d47f38 to 00d47f4b has its CatchHandler @ 00d480cc */
    puVar5 = (undefined8 *)FUN_019120fc(auStack_98,0,"Failed to read ");
    local_70 = puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
                    /* try { // try from 00d47f64 to 00d47f73 has its CatchHandler @ 00d480a8 */
    puVar5 = (undefined8 *)FUN_01912694(&local_80," bytes from input stream! Read ");
    local_50 = puVar5[2];
    uStack_58 = puVar5[1];
    local_60 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
                    /* try { // try from 00d47f8c to 00d47f9b has its CatchHandler @ 00d48084 */
    FUN_019132e8(local_b0,lVar3);
    uVar1 = (ulong)(local_b0[0] >> 1);
    uVar2 = (ulong)local_b0 | 1;
    if ((local_b0[0] & 1) != 0) {
      uVar1 = local_a8;
      uVar2 = uStack_a0;
    }
                    /* try { // try from 00d47fb8 to 00d47fbf has its CatchHandler @ 00d48060 */
    puVar5 = (undefined8 *)FUN_01911f28(&local_60,uVar2,uVar1);
    local_30 = puVar5[2];
    uStack_38 = puVar5[1];
    local_40 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
                    /* try { // try from 00d47fdc to 00d48013 has its CatchHandler @ 00d48014 */
    uVar6 = FUN_01911438(plVar4,&local_40);
    *plVar4 = (long)(PTR_DAT_0199eb50 + 0x10);
    FUN_0192a97c(uVar6,PTR_DAT_0199eb58,&PTR_DAT_01999000);
    return;
  }
  return;
}


// ==== 00d48008  FUN_00d48008  size=12

void FUN_00d48008(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c();
}


// ==== 00d48108  FUN_00d48108  size=200

void FUN_00d48108(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = FUN_0068b3fc(0xa0);
  *param_1 = lVar1;
  param_1[1] = param_2 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
                    /* try { // try from 00d48138 to 00d4813f has its CatchHandler @ 00d481d8 */
  FUN_01911874(lVar1 + 0x20,param_3);
  plVar2 = *(long **)(param_3 + 0x40);
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(lVar1 + 0x60) = 0;
  }
  else if ((long *)(param_3 + 0x20) == plVar2) {
    *(long *)(lVar1 + 0x60) = lVar1 + 0x40;
                    /* try { // try from 00d48178 to 00d4817b has its CatchHandler @ 00d481d4 */
    (**(code **)(*plVar2 + 0x18))();
  }
  else {
    *(long **)(lVar1 + 0x60) = plVar2;
    *(undefined8 *)(param_3 + 0x40) = 0;
  }
  plVar2 = *(long **)(param_3 + 0x70);
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(lVar1 + 0x90) = 0;
  }
  else if ((long *)(param_3 + 0x50) == plVar2) {
    *(long *)(lVar1 + 0x90) = lVar1 + 0x70;
                    /* try { // try from 00d481b4 to 00d481b7 has its CatchHandler @ 00d481d0 */
    (**(code **)(*plVar2 + 0x18))();
  }
  else {
    *(long **)(lVar1 + 0x90) = plVar2;
    *(undefined8 *)(param_3 + 0x70) = 0;
  }
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 00d481f0  FUN_00d481f0  size=788

void FUN_00d481f0(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *__s2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *local_120 [2];
  long alStack_110 [2];
  long *local_100;
  long *local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar2 = PTR_DAT_0199f4f0;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f4e8 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f4e8), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f500,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f4e8);
  }
  __s2 = PTR_s_N10perception19CameraModelTempla_019a0158;
  puVar7 = *(undefined **)(puVar2 + 8);
  if (puVar7 != (undefined *)0x0) {
    puVar6 = puVar2 + 8;
    do {
      uVar3 = strcmp(*(char **)(*(long *)(puVar7 + 0x20) + 8),__s2);
      if (-1 < (int)uVar3) {
        puVar6 = puVar7;
      }
      puVar7 = *(undefined **)(puVar7 + (ulong)(uVar3 >> 0x1f) * 8);
    } while (puVar7 != (undefined *)0x0);
    if (puVar6 != puVar2 + 8) {
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d48490;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception19CameraModelTempla_019a0158);
      if (iVar4 == 0) goto LAB_00d48490;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a0340 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d482dc:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d482dc;
  }
  local_120[0] = PTR_DAT_019a0348 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d4832c:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d4832c;
  }
  local_120[0] = PTR_PTR_019a0170;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d48378 to 00d4837b has its CatchHandler @ 00d48508 */
    (**(code **)(*local_90 + 0x18))();
  }
  else {
    local_f0 = local_90;
    local_90 = (long *)0x0;
  }
  if (local_60 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_80 == local_60) {
    local_c0 = alStack_e0;
                    /* try { // try from 00d483bc to 00d483bf has its CatchHandler @ 00d48504 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d483c0 to 00d483d7 has its CatchHandler @ 00d4850c */
  FUN_00d4da68(PTR_DAT_0199f4f0,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d48400:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d48400;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d48430:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d48430;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d48460:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d48460;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d48490;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d48490:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d485d4  FUN_00d485d4  size=36

void FUN_00d485d4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0340 + 0x10);
  return;
}


// ==== 00d485f8  FUN_00d485f8  size=20

void FUN_00d485f8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0340 + 0x10);
  return;
}


// ==== 00d4860c  FUN_00d4860c  size=60

void FUN_00d4860c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d4869c(uVar1);
  uVar2 = FUN_00d392c8(uVar2,param_4);
  FUN_00d48938(uVar1,uVar2);
  return;
}


// ==== 00d48648  FUN_00d48648  size=72

long FUN_00d48648(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0350) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0350),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d48690  FUN_00d48690  size=12

undefined * FUN_00d48690(void)

{
  return PTR_PTR_019a0358;
}


// ==== 00d48938  FUN_00d48938  size=392

void FUN_00d48938(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puStack_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  puStack_48 = &local_30;
  local_40 = 0;
  local_38 = (long *)0x0;
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar4 + 0x10188) + (uVar6 / 0xaa) * 8) + (uVar6 % 0xaa) * 0x18 +
            0x10) = "ptr_wrapper";
  lVar4 = *(long *)(lVar4 + 0x20);
  uVar7 = *(undefined8 *)(lVar4 + 0x20);
  local_30 = param_2;
                    /* try { // try from 00d489bc to 00d489df has its CatchHandler @ 00d48ac0 */
  FUN_00d48b2c(uVar7);
  FUN_00d4a50c(uVar7);
  FUN_00d4a89c(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&puStack_48);
  lVar5 = *(long *)(lVar4 + 0x20);
  lVar1 = *(long *)(lVar5 + 0x101a8);
  lVar2 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
  lVar4 = 0;
  if (lVar2 != 0) {
    lVar4 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar5 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar4 - (lVar1 + *(long *)(lVar5 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
    *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
  }
  plVar3 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  plVar3 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    return;
  }
  return;
}


// ==== 00d48b2c  FUN_00d48b2c  size=968

void FUN_00d48b2c(long param_1)

{
  char *pcVar1;
  long *plVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  code *pcVar7;
  ulong uVar8;
  undefined1 *puVar9;
  ulong *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  ulong *puVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  byte local_58 [8];
  ulong local_50;
  void *local_48;
  
  plVar2 = (long *)(param_1 + 0x10188);
  uVar6 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  FUN_00d492cc(local_58,*(long *)(*plVar2 + (uVar6 / 0xaa) * 8) + (uVar6 % 0xaa) * 0x18);
  pvVar3 = (void *)((ulong)local_58 | 1);
  uVar6 = (ulong)(local_58[0] >> 1);
  if ((local_58[0] & 1) != 0) {
    pvVar3 = local_48;
    uVar6 = local_50;
  }
  uVar18 = uVar6 + 1;
  if (uVar6 == 0xffffffffffffffff) {
    uVar18 = 0;
    do {
      pcVar1 = (char *)((long)pvVar3 + uVar18);
      uVar18 = uVar18 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar10 = *(ulong **)(param_1 + 0x168);
  uVar6 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar10 < (ulong *)(uVar6 + uVar18)) {
    pcVar7 = *(code **)(param_1 + 0x10170);
    lVar13 = uVar18 + 0x16;
    if (uVar18 < 0x10001) {
      lVar13 = 0x10016;
    }
    if (pcVar7 == (code *)0x0) {
      lVar5 = thunk_FUN_0068b3fc(lVar13);
    }
    else {
                    /* try { // try from 00d48c08 to 00d48c1b has its CatchHandler @ 00d48ef4 */
      lVar5 = (*pcVar7)(lVar13);
    }
    puVar11 = (undefined8 *)(lVar5 + ((ulong)(uint)-(int)lVar5 & 7));
    puVar16 = puVar11 + 1;
    *puVar11 = *(undefined8 *)(param_1 + 0x158);
    puVar10 = (ulong *)(lVar5 + lVar13);
    uVar6 = (long)puVar16 + ((ulong)(uint)-(int)puVar16 & 7);
    *(long *)(param_1 + 0x158) = lVar5;
    *(ulong **)(param_1 + 0x168) = puVar10;
  }
  lVar13 = uVar6 + uVar18;
  *(long *)(param_1 + 0x160) = lVar13;
  if ((pvVar3 == (void *)0x0) || (uVar18 == 0)) goto LAB_00d48c9c;
  if ((uVar18 < 8) || ((uVar6 < (long)pvVar3 + uVar18 && (pvVar3 < (void *)(uVar6 + uVar18))))) {
    uVar8 = 0;
LAB_00d48c7c:
    lVar13 = uVar18 - uVar8;
    puVar9 = (undefined1 *)((long)pvVar3 + uVar8);
    puVar15 = (undefined1 *)(uVar6 + uVar8);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
  else if (uVar18 < 0x20) {
    uVar12 = 0;
LAB_00d48ec4:
    uVar8 = uVar18 & 0xfffffffffffffff8;
    lVar13 = uVar12 - uVar8;
    puVar11 = (undefined8 *)((long)pvVar3 + uVar12);
    puVar16 = (undefined8 *)(uVar6 + uVar12);
    do {
      lVar13 = lVar13 + 8;
      *puVar16 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar13 != 0);
    if (uVar18 != uVar8) goto LAB_00d48c7c;
  }
  else {
    uVar8 = uVar18 & 0xffffffffffffffe0;
    puVar11 = (undefined8 *)((long)pvVar3 + 0x10);
    puVar16 = (undefined8 *)(uVar6 + 0x10);
    uVar12 = uVar8;
    do {
      puVar4 = puVar11 + -1;
      uVar19 = puVar11[-2];
      uVar21 = puVar11[1];
      uVar20 = *puVar11;
      puVar11 = puVar11 + 4;
      uVar12 = uVar12 - 0x20;
      puVar16[-1] = *puVar4;
      puVar16[-2] = uVar19;
      puVar16[1] = uVar21;
      *puVar16 = uVar20;
      puVar16 = puVar16 + 4;
    } while (uVar12 != 0);
    if (uVar18 != uVar8) {
      uVar12 = uVar8;
      if ((uVar18 & 0x18) == 0) goto LAB_00d48c7c;
      goto LAB_00d48ec4;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar10 = *(ulong **)(param_1 + 0x168);
LAB_00d48c9c:
  puVar17 = (ulong *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
  uVar18 = (ulong)(local_58[0] >> 1);
  if ((local_58[0] & 1) != 0) {
    uVar18 = local_50;
  }
  if (puVar10 < puVar17 + 0xc) {
    pcVar7 = *(code **)(param_1 + 0x10170);
    if (pcVar7 == (code *)0x0) {
      lVar13 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
                    /* try { // try from 00d48cd0 to 00d48e0f has its CatchHandler @ 00d48ef8 */
      lVar13 = (*pcVar7)(0x10016);
    }
    puVar11 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
    puVar16 = puVar11 + 1;
    *puVar11 = *(undefined8 *)(param_1 + 0x158);
    puVar17 = (ulong *)((long)puVar16 + ((ulong)(uint)-(int)puVar16 & 7));
    *(long *)(param_1 + 0x158) = lVar13;
    *(long *)(param_1 + 0x168) = lVar13 + 0x10016;
  }
  *(ulong **)(param_1 + 0x160) = puVar17 + 0xc;
  puVar17[4] = 0;
  *puVar17 = 0;
  puVar17[1] = 0;
  *(undefined4 *)(puVar17 + 5) = 1;
  puVar17[6] = 0;
  puVar17[8] = 0;
  if (uVar6 != 0) {
    if (uVar18 == 0) {
      uVar8 = 0;
      do {
        uVar18 = uVar8;
        uVar8 = uVar18 + 1;
      } while (*(char *)(uVar6 + uVar18) != '\0');
    }
    *puVar17 = uVar6;
    puVar17[2] = uVar18;
  }
  uVar6 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  uVar6 = *(ulong *)(*(long *)(*plVar2 + (uVar6 / 0xaa) * 8) + (uVar6 % 0xaa) * 0x18);
  plVar14 = (long *)(uVar6 + 0x30);
  if (*plVar14 == 0) {
    puVar17[10] = 0;
  }
  else {
    puVar17[10] = *(ulong *)(uVar6 + 0x38);
    plVar14 = (long *)(*(long *)(uVar6 + 0x38) + 0x58);
  }
  *plVar14 = (long)puVar17;
  *(ulong **)(uVar6 + 0x38) = puVar17;
  puVar17[4] = uVar6;
  puVar17[0xb] = 0;
  lVar5 = *plVar2;
  lVar13 = *(long *)(param_1 + 0x10190) - lVar5;
  uVar6 = 0;
  if (lVar13 != 0) {
    uVar6 = (lVar13 >> 3) * 0xaa - 1;
  }
  uVar18 = *(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0);
  if (uVar6 == uVar18) {
    FUN_00d49444(param_1 + 0x10180);
    lVar5 = *plVar2;
    uVar18 = *(long *)(param_1 + 0x101a0) + *(long *)(param_1 + 0x101a8);
  }
  puVar11 = (undefined8 *)(*(long *)(lVar5 + (uVar18 / 0xaa) * 8) + (uVar18 % 0xaa) * 0x18);
  puVar11[1] = 0;
  puVar11[2] = 0;
  *puVar11 = puVar17;
  *(long *)(param_1 + 0x101a8) = *(long *)(param_1 + 0x101a8) + 1;
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00d48f14  FUN_00d48f14  size=904

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d48f14(long param_1)

{
  undefined8 *puVar1;
  size_t __n;
  long lVar2;
  code *pcVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  char *pcVar13;
  void *pvVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  byte local_60 [8];
  ulong local_58;
  void *local_50;
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  pcVar13 = *(char **)(PTR_PTR_01999a10 + 8);
  __n = strlen(pcVar13);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    pvVar14 = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00d48f98;
  }
  else {
    uVar15 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar14 = (void *)FUN_0068b3fc(uVar15);
    local_48 = uVar15 | 1;
    local_40 = __n;
    local_38 = pvVar14;
LAB_00d48f98:
    memcpy(pvVar14,pcVar13,__n);
  }
  *(undefined1 *)((long)pvVar14 + __n) = 0;
                    /* try { // try from 00d48fac to 00d48fb7 has its CatchHandler @ 00d492b0 */
  FUN_00d38420(local_60,&local_48);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  pvVar14 = (void *)((ulong)local_60 | 1);
  uVar15 = (ulong)(local_60[0] >> 1);
  if ((local_60[0] & 1) != 0) {
    pvVar14 = local_50;
    uVar15 = local_58;
  }
  uVar16 = uVar15 + 1;
  if (uVar15 == 0xffffffffffffffff) {
    uVar16 = 0;
    do {
      pcVar13 = (char *)((long)pvVar14 + uVar16);
      uVar16 = uVar16 + 1;
    } while (*pcVar13 != '\0');
  }
  puVar6 = *(undefined8 **)(param_1 + 0x168);
  uVar15 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar6 < (undefined8 *)(uVar15 + uVar16)) {
    pcVar3 = *(code **)(param_1 + 0x10170);
    lVar10 = uVar16 + 0x16;
    if (uVar16 < 0x10001) {
      lVar10 = 0x10016;
    }
    if (pcVar3 == (code *)0x0) {
      lVar2 = thunk_FUN_0068b3fc(lVar10);
    }
    else {
                    /* try { // try from 00d49044 to 00d4914b has its CatchHandler @ 00d4929c */
      lVar2 = (*pcVar3)(lVar10);
    }
    puVar6 = (undefined8 *)(lVar2 + ((ulong)(uint)-(int)lVar2 & 7));
    puVar11 = puVar6 + 1;
    *puVar6 = *(undefined8 *)(param_1 + 0x158);
    puVar6 = (undefined8 *)(lVar2 + lVar10);
    uVar15 = (long)puVar11 + ((ulong)(uint)-(int)puVar11 & 7);
    *(long *)(param_1 + 0x158) = lVar2;
    *(undefined8 **)(param_1 + 0x168) = puVar6;
  }
  lVar10 = uVar15 + uVar16;
  *(long *)(param_1 + 0x160) = lVar10;
  if ((pvVar14 == (void *)0x0) || (uVar16 == 0)) goto LAB_00d490d8;
  if ((uVar16 < 8) || ((uVar15 < (long)pvVar14 + uVar16 && (pvVar14 < (void *)(uVar15 + uVar16)))))
  {
    uVar4 = 0;
LAB_00d490b8:
    lVar10 = uVar16 - uVar4;
    puVar5 = (undefined1 *)((long)pvVar14 + uVar4);
    puVar12 = (undefined1 *)(uVar15 + uVar4);
    do {
      lVar10 = lVar10 + -1;
      *puVar12 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar12 = puVar12 + 1;
    } while (lVar10 != 0);
  }
  else if (uVar16 < 0x20) {
    uVar9 = 0;
LAB_00d49264:
    uVar4 = uVar16 & 0xfffffffffffffff8;
    lVar10 = uVar9 - uVar4;
    puVar6 = (undefined8 *)((long)pvVar14 + uVar9);
    puVar11 = (undefined8 *)(uVar15 + uVar9);
    do {
      lVar10 = lVar10 + 8;
      *puVar11 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar11 = puVar11 + 1;
    } while (lVar10 != 0);
    if (uVar16 != uVar4) goto LAB_00d490b8;
  }
  else {
    uVar4 = uVar16 & 0xffffffffffffffe0;
    puVar6 = (undefined8 *)((long)pvVar14 + 0x10);
    puVar11 = (undefined8 *)(uVar15 + 0x10);
    uVar9 = uVar4;
    do {
      puVar1 = puVar6 + -1;
      uVar17 = puVar6[-2];
      uVar19 = puVar6[1];
      uVar18 = *puVar6;
      puVar6 = puVar6 + 4;
      uVar9 = uVar9 - 0x20;
      puVar11[-1] = *puVar1;
      puVar11[-2] = uVar17;
      puVar11[1] = uVar19;
      *puVar11 = uVar18;
      puVar11 = puVar11 + 4;
    } while (uVar9 != 0);
    if (uVar16 != uVar4) {
      uVar9 = uVar4;
      if ((uVar16 & 0x18) == 0) goto LAB_00d490b8;
      goto LAB_00d49264;
    }
  }
  lVar10 = *(long *)(param_1 + 0x160);
  puVar6 = *(undefined8 **)(param_1 + 0x168);
LAB_00d490d8:
  uVar16 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar16 / 0xaa) * 8) +
                   (uVar16 % 0xaa) * 0x18);
  puVar11 = (undefined8 *)(lVar10 + ((ulong)(uint)-(int)lVar10 & 7));
  if (puVar6 < puVar11 + 7) {
    pcVar3 = *(code **)(param_1 + 0x10170);
    if (pcVar3 == (code *)0x0) {
      lVar10 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar10 = (*pcVar3)(0x10016);
    }
    puVar6 = (undefined8 *)(lVar10 + ((ulong)(uint)-(int)lVar10 & 7));
    puVar11 = puVar6 + 1;
    *puVar6 = *(undefined8 *)(param_1 + 0x158);
    puVar11 = (undefined8 *)((long)puVar11 + ((ulong)(uint)-(int)puVar11 & 7));
    *(long *)(param_1 + 0x158) = lVar10;
    *(long *)(param_1 + 0x168) = lVar10 + 0x10016;
  }
  uVar18 = _UNK_00416fb8;
  uVar17 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar11 + 7;
  puVar11[4] = 0;
  *puVar11 = "type";
  puVar11[2] = uVar18;
  puVar11[1] = uVar17;
  if (uVar15 != 0) {
    lVar10 = 0;
    do {
      lVar7 = lVar10;
      lVar10 = lVar7 + 1;
    } while (*(char *)(uVar15 + lVar7) != '\0');
    puVar11[1] = uVar15;
    puVar11[3] = lVar7;
  }
  plVar8 = (long *)(lVar2 + 0x40);
  if (*plVar8 == 0) {
    puVar11[5] = 0;
  }
  else {
    puVar11[5] = *(undefined8 *)(lVar2 + 0x48);
    plVar8 = (long *)(*(long *)(lVar2 + 0x48) + 0x30);
  }
  *plVar8 = (long)puVar11;
  *(undefined8 **)(lVar2 + 0x48) = puVar11;
  puVar11[4] = lVar2;
  puVar11[6] = 0;
  if ((local_60[0] & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 00d492cc  FUN_00d492cc  size=300

void FUN_00d492cc(ulong *param_1,long param_2)

{
  size_t __n;
  ulong *puVar1;
  long lVar2;
  undefined1 *__dest;
  char *__s;
  ulong uVar3;
  ulong uVar4;
  byte local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  
  __s = *(char **)(param_2 + 0x10);
  if (__s == (char *)0x0) {
    lVar2 = *(long *)(param_2 + 8);
    *(long *)(param_2 + 8) = lVar2 + 1;
    FUN_019134d4(local_68,lVar2);
                    /* try { // try from 00d49330 to 00d49343 has its CatchHandler @ 00d49428 */
    puVar1 = (ulong *)FUN_019120fc(local_68,0,"value");
    local_40 = (void *)puVar1[2];
    uStack_48 = puVar1[1];
    local_50 = *puVar1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
                    /* try { // try from 00d4935c to 00d4936b has its CatchHandler @ 00d493f8 */
    puVar1 = (ulong *)FUN_01912694(&local_50,&DAT_004645dd);
    uVar4 = puVar1[1];
    uVar3 = *puVar1;
    param_1[2] = puVar1[2];
    param_1[1] = uVar4;
    *param_1 = uVar3;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
    if ((local_68[0] & 1) == 0) {
      return;
    }
    free(local_58);
    return;
  }
  *(undefined8 *)(param_2 + 0x10) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00d493d8;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar3);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar3 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00d493d8:
  __dest[__n] = 0;
  return;
}


// ==== 00d49444  FUN_00d49444  size=416

void FUN_00d49444(long *param_1)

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
  
  if ((ulong)param_1[4] < 0xaa) {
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
                    /* try { // try from 00d49518 to 00d4951f has its CatchHandler @ 00d495f4 */
      local_58 = FUN_0068b3fc(0xff0);
                    /* try { // try from 00d49528 to 00d49533 has its CatchHandler @ 00d495e4 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 00d49550 to 00d4955b has its CatchHandler @ 00d495f8 */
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
    param_1[4] = param_1[4] - 0xaa;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


