// module-slam part 73 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a3c3e0  FUN_00a3c3e0  [none]
//   00a3c788  FUN_00a3c788  [none]
//   00a3c980  FUN_00a3c980  [none]
//   00a3c9b0  FUN_00a3c9b0  [none]
//   00a3c9cc  FUN_00a3c9cc  [none]
//   00a3c9d4  FUN_00a3c9d4  [none]
//   00a3ca1c  FUN_00a3ca1c  [none]
//   00a3ca28  FUN_00a3ca28  [none]
//   00a3cb5c  FUN_00a3cb5c  [none]
//   00a3cd14  FUN_00a3cd14  [none]
//   00a3cf9c  FUN_00a3cf9c  [none]
//   00a3d278  FUN_00a3d278  [none]
//   00a3d468  FUN_00a3d468  [none]
//   00a3d620  FUN_00a3d620  [none]
//   00a3d990  FUN_00a3d990  [none]
//   00a3dc10  FUN_00a3dc10  [none]
//   00a3ddac  FUN_00a3ddac  [none]
//   00a3e06c  FUN_00a3e06c  [none]
//   00a3e264  FUN_00a3e264  [none]
//   00a3e294  FUN_00a3e294  [none]
//   00a3e2b0  FUN_00a3e2b0  [none]
//   00a3e2b8  FUN_00a3e2b8  [none]
//   00a3e300  FUN_00a3e300  [none]
//   00a3e30c  FUN_00a3e30c  [none]
//   00a3e440  FUN_00a3e440  [none]
//   00a3e7b0  FUN_00a3e7b0  [none]
//   00a3ea30  FUN_00a3ea30  [none]
//   00a3ed70  FUN_00a3ed70  [none]
//   00a3ef7c  FUN_00a3ef7c  [none]
//   00a3efac  FUN_00a3efac  [none]
//   00a3efc8  FUN_00a3efc8  [none]
//   00a3efd0  FUN_00a3efd0  [none]
//   00a3f018  FUN_00a3f018  [none]
//   00a3f024  FUN_00a3f024  [none]
//   00a3f158  FUN_00a3f158  [none]
//   00a3f43c  FUN_00a3f43c  [none]
//   00a3f7ac  FUN_00a3f7ac  [none]
//   00a3f99c  FUN_00a3f99c  [none]
//   00a3fc1c  FUN_00a3fc1c  [none]
//   00a3fc4c  FUN_00a3fc4c  [none]
//   00a3fc68  FUN_00a3fc68  [none]
//   00a3fc70  FUN_00a3fc70  [none]
//   00a3fcb8  FUN_00a3fcb8  [none]
//   00a3fcc4  FUN_00a3fcc4  [none]
//   00a3fe30  FUN_00a3fe30  [none]
//   00a3ff7c  FUN_00a3ff7c  [none]
//   00a401ec  FUN_00a401ec  [none]
//   00a40410  FUN_00a40410  [none]
//   00a40610  FUN_00a40610  [none]
//   00a40724  FUN_00a40724  [none]
//   00a409ac  FUN_00a409ac  [none]
//   00a40b9c  FUN_00a40b9c  [none]
//   00a40dc0  FUN_00a40dc0  [none]
//   00a40f38  FUN_00a40f38  [none]
//   00a4192c  FUN_00a4192c  [none]
//   00a41b1c  FUN_00a41b1c  [none]
//   00a41cf0  FUN_00a41cf0  [none]
//   00a41fb4  FUN_00a41fb4  [none]
//   00a42170  FUN_00a42170  [none]
//   00a423d4  FUN_00a423d4  [none]
//   00a4259c  FUN_00a4259c  [none]
//   00a4272c  FUN_00a4272c  [none]
//   00a42a04  FUN_00a42a04  [none]
//   00a42c70  FUN_00a42c70  [none]
//   00a42ecc  FUN_00a42ecc  [none]

// ==== 00a3c3e0  FUN_00a3c3e0  size=936

undefined1  [16] FUN_00a3c3e0(long *param_1)

{
  long lVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  ulong uVar18;
  undefined8 uVar19;
  float local_118;
  float fStack_114;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  char local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char local_a0;
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined8 local_8c;
  char local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  char local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  char local_4c;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  local_e0 = *(char *)param_1[4] == '\0';
  if ((bool)local_e0) {
    puVar5 = &local_110;
    cVar2 = *(char *)param_1[8];
  }
  else {
    puVar5 = (undefined8 *)0x0;
    cVar2 = *(char *)param_1[8];
  }
  if (cVar2 != '\0') {
    puVar7 = (undefined8 *)0x0;
    cVar3 = *(char *)param_1[0xc];
  }
  else {
    puVar7 = &local_d0;
    cVar3 = *(char *)param_1[0xc];
  }
  local_a0 = cVar2 == '\0';
  local_84 = cVar3 == '\0';
  if ((bool)local_84) {
    puVar8 = &local_9c;
    cVar2 = *(char *)param_1[0x10];
  }
  else {
    puVar8 = (undefined8 *)0x0;
    cVar2 = *(char *)param_1[0x10];
  }
  if (cVar2 != '\0') {
    puVar6 = (undefined8 *)0x0;
    cVar3 = *(char *)param_1[0x14];
  }
  else {
    puVar6 = &local_80;
    cVar3 = *(char *)param_1[0x14];
  }
  local_68 = cVar2 == '\0';
  local_4c = cVar3 == '\0';
  if ((bool)local_4c) {
    puVar9 = &local_64;
  }
  else {
    puVar9 = (undefined8 *)0x0;
  }
  plVar10 = (long *)param_1[0x17];
  FUN_009f7d54(&local_118,*plVar10 + 0x10,plVar10[1] + 0x10,plVar10[2] + 0x10,plVar10[3] + 4,
               plVar10[4] + 0x10,plVar10 + 8,plVar10[9],puVar5,puVar7,puVar8,puVar6,puVar9);
  lVar1 = *param_1;
  fVar17 = local_118 + *(float *)(lVar1 + 0x30) * fStack_114 * *(float *)(lVar1 + 0x34) +
           local_118 *
           fStack_114 *
           (local_118 + *(float *)(lVar1 + 0x38) * fStack_114 * *(float *)(lVar1 + 0x3c));
  if (param_1[1] == 0) {
    FUN_00a3cb5c(param_1 + 3,&local_118,&local_110);
    uVar18 = (ulong)(uint)(fVar17 * 0.5);
    uVar19 = 0;
  }
  else {
    dVar12 = *(double *)(param_1[1] + 0x28);
    dVar13 = (double)fVar17;
    dVar14 = dVar13 / dVar12;
    if (dVar13 <= dVar12 * 9.0) {
      if (DAT_004183f8 <= (double)(float)dVar14) {
        dVar14 = 0.0;
        dVar13 = DAT_00418ce0;
      }
      else {
        fVar15 = (1.0 / (float)dVar12) / -21.950163;
        fVar17 = (float)((double)(float)dVar14 / DAT_00418b90) + 1.0;
        fVar16 = fVar15 * fVar17;
        dVar14 = (double)(float)((double)-(fVar15 + fVar17 * fVar17 * fVar17 * (fVar16 + fVar16)) *
                                DAT_00418e88);
        dVar13 = (double)(float)((double)(1.0 - fVar17 * fVar17 * fVar17) * DAT_00418e88);
      }
      fVar17 = SQRT((float)(dVar12 * dVar14) + (float)(dVar12 * dVar14));
      if (local_e0 != '\0') {
        local_110 = CONCAT44((float)((ulong)local_110 >> 0x20) * fVar17,(float)local_110 * fVar17);
        uStack_108 = CONCAT44((float)((ulong)uStack_108 >> 0x20) * fVar17,(float)uStack_108 * fVar17
                             );
        uStack_100 = CONCAT44((float)((ulong)uStack_100 >> 0x20) * fVar17,(float)uStack_100 * fVar17
                             );
        uStack_f8 = CONCAT44((float)((ulong)uStack_f8 >> 0x20) * fVar17,(float)uStack_f8 * fVar17);
        local_f0 = CONCAT44((float)((ulong)local_f0 >> 0x20) * fVar17,(float)local_f0 * fVar17);
        uStack_e8 = CONCAT44((float)((ulong)uStack_e8 >> 0x20) * fVar17,(float)uStack_e8 * fVar17);
      }
      if (local_a0 != '\0') {
        local_d0 = CONCAT44((float)((ulong)local_d0 >> 0x20) * fVar17,(float)local_d0 * fVar17);
        uStack_c8 = CONCAT44((float)((ulong)uStack_c8 >> 0x20) * fVar17,(float)uStack_c8 * fVar17);
        uStack_c0 = CONCAT44((float)((ulong)uStack_c0 >> 0x20) * fVar17,(float)uStack_c0 * fVar17);
        uStack_b8 = CONCAT44((float)((ulong)uStack_b8 >> 0x20) * fVar17,(float)uStack_b8 * fVar17);
        local_b0 = CONCAT44((float)((ulong)local_b0 >> 0x20) * fVar17,(float)local_b0 * fVar17);
        uStack_a8 = CONCAT44((float)((ulong)uStack_a8 >> 0x20) * fVar17,(float)uStack_a8 * fVar17);
      }
      if (local_84 != '\0') {
        local_9c = CONCAT44((float)((ulong)local_9c >> 0x20) * fVar17,(float)local_9c * fVar17);
        uStack_94 = CONCAT44((float)((ulong)uStack_94 >> 0x20) * fVar17,(float)uStack_94 * fVar17);
        local_8c = CONCAT44((float)((ulong)local_8c >> 0x20) * fVar17,(float)local_8c * fVar17);
      }
      if (local_68 != '\0') {
        local_80 = CONCAT44((float)((ulong)local_80 >> 0x20) * fVar17,(float)local_80 * fVar17);
        uStack_78 = CONCAT44((float)((ulong)uStack_78 >> 0x20) * fVar17,(float)uStack_78 * fVar17);
        local_70 = CONCAT44((float)((ulong)local_70 >> 0x20) * fVar17,(float)local_70 * fVar17);
      }
      if (local_4c != '\0') {
        local_64 = CONCAT44((float)((ulong)local_64 >> 0x20) * fVar17,(float)local_64 * fVar17);
        uStack_5c = CONCAT44((float)((ulong)uStack_5c >> 0x20) * fVar17,(float)uStack_5c * fVar17);
        local_54 = CONCAT44((float)((ulong)local_54 >> 0x20) * fVar17,(float)local_54 * fVar17);
      }
      local_118 = fVar17 * local_118;
      fStack_114 = fVar17 * fStack_114;
      uVar18 = (ulong)(uint)(float)(dVar12 * dVar13);
      uVar19 = 0;
      FUN_00a3cb5c(param_1 + 3,&local_118,&local_110);
    }
    else {
      dVar13 = DAT_00417eb0;
      if (dVar14 < DAT_004183f8) {
        dVar13 = dVar14 / DAT_00418b90 + 1.0;
        dVar13 = (1.0 - dVar13 * dVar13 * dVar13) * DAT_00418e88;
      }
      uVar18 = (ulong)(uint)(float)(dVar12 * dVar13);
      uVar19 = 0;
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    auVar11._8_8_ = uVar19;
    auVar11._0_8_ = uVar18;
    return auVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a3c788  FUN_00a3c788  size=500

float FUN_00a3c788(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  float *pfVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float afStack_e0 [16];
  undefined *local_a0;
  long lStack_98;
  undefined1 *local_90;
  undefined **local_80;
  long local_68;
  
  pfVar7 = afStack_e0;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) * 0x34f72c234f72c235) < 0x41
     )) {
    lVar10 = *(long *)(param_1 + 0x10);
    fVar12 = 0.0;
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0xe8) {
      fVar11 = (float)FUN_00a3ddac(lVar9);
      fVar12 = fVar12 + fVar11;
    }
  }
  else {
    lVar9 = 0;
    lVar10 = 0x60;
    puVar1 = PTR_DAT_0199bb80 + 0x10;
    do {
      puVar2 = (undefined8 *)((long)piVar8 + lVar10);
      plVar4 = (long *)*puVar2;
      *puVar2 = 0;
      local_a0 = puVar1;
      lStack_98 = param_1;
      local_80 = &local_a0;
      if (puVar2 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a3c874:
        local_90 = (undefined1 *)afStack_e0;
        (*pcVar5)();
      }
      else {
        local_90 = (undefined1 *)afStack_e0;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00a3c874;
        }
      }
      if (local_80 == (undefined **)0x0) {
        *puVar2 = 0;
      }
      else if (&local_a0 == local_80) {
        *(undefined8 *)((long)piVar8 + lVar10) = puVar2 + -4;
                    /* try { // try from 00a3c8b0 to 00a3c8b3 has its CatchHandler @ 00a3c97c */
        (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar8 + lVar10) + -4);
      }
      else {
        *puVar2 = local_80;
        local_80 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_a0 == local_80) {
        pcVar5 = *(code **)(*local_80 + 0x20);
LAB_00a3c81c:
        (*pcVar5)();
      }
      else if (local_80 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_80 + 0x28);
        goto LAB_00a3c81c;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 0x30;
    } while (lVar9 < *piVar8);
    FUN_009b4958(piVar8);
    fVar12 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        fVar12 = fVar12 + *pfVar7;
        pfVar7 = pfVar7 + 1;
      } while (uVar6 != 0);
    }
  }
  fVar11 = (float)FUN_00a3e06c(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return fVar12 + fVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a3c980  FUN_00a3c980  size=48

void FUN_00a3c980(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199bb68 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a3c9b0  FUN_00a3c9b0  size=28

void FUN_00a3c9b0(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199bb68 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a3c9cc  FUN_00a3c9cc  size=8

void FUN_00a3c9cc(long param_1)

{
  FUN_00a3ca28(param_1 + 8);
  return;
}


// ==== 00a3c9d4  FUN_00a3c9d4  size=72

long FUN_00a3c9d4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bb88) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bb88),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a3ca1c  FUN_00a3ca1c  size=12

undefined * FUN_00a3ca1c(void)

{
  return PTR_PTR_0199bb90;
}


// ==== 00a3ca28  FUN_00a3ca28  size=308

void FUN_00a3ca28(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  float fVar13;
  
  lVar8 = *param_1;
  iVar3 = *param_2;
  lVar5 = *(long *)(lVar8 + 8);
  lVar6 = *(long *)(lVar8 + 0x10);
  if (lVar6 - lVar5 == 0) {
    fVar4 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar11 = iVar3 << 6;
    uVar9 = 0;
    fVar4 = 0.0;
    uVar7 = (lVar6 - lVar5 >> 4) * -0x70a3d70a3d70a3d7;
    lVar10 = (long)iVar11;
    do {
      uVar1 = uVar9 + lVar10 + 0x40;
      if ((long)(int)uVar7 <= (long)uVar1) {
        uVar1 = uVar7;
      }
      lVar12 = (long)(int)uVar1;
      if ((long)(uVar9 + lVar10) < lVar12) {
        fVar13 = (float)FUN_00a3c3e0(lVar5 + (long)iVar11 * 400);
        uVar7 = (long)iVar11 | 1;
        fVar4 = fVar4 + fVar13;
        if ((long)uVar7 < lVar12) {
          lVar5 = (long)iVar11 * 400;
          do {
            lVar5 = lVar5 + 400;
            fVar13 = (float)FUN_00a3c3e0(*(long *)(lVar8 + 8) + lVar5);
            uVar7 = uVar7 + 1;
            fVar4 = fVar4 + fVar13;
          } while ((long)uVar7 < lVar12);
        }
        lVar5 = *(long *)(lVar8 + 8);
        lVar6 = *(long *)(lVar8 + 0x10);
      }
      uVar9 = uVar9 + (long)(iVar2 * 0x40);
      uVar7 = (lVar6 - lVar5 >> 4) * -0x70a3d70a3d70a3d7;
      iVar11 = iVar11 + iVar2 * 0x40;
    } while (uVar9 <= uVar7 && uVar7 - uVar9 != 0);
  }
  *(float *)(param_1[1] + (long)iVar3 * 4) = fVar4;
  return;
}


// ==== 00a3cb5c  FUN_00a3cb5c  size=440

void FUN_00a3cb5c(long *param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  long local_98 [2];
  long *local_88;
  undefined1 **ppuStack_80;
  undefined1 *local_78;
  long *local_70;
  long alStack_68 [2];
  undefined1 *local_58;
  float *pfStack_50;
  undefined1 *local_48;
  float *local_40;
  undefined8 uStack_38;
  undefined1 auStack_28 [8];
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    fVar6 = *(float *)(lVar2 + 0x30);
    fVar5 = *(float *)(lVar2 + 0x34);
    local_d0 = *param_3 + fVar6 * param_3[1] * fVar5;
    fStack_cc = param_3[2] + fVar6 * fVar5 * param_3[3];
    fStack_c8 = param_3[4] + fVar6 * param_3[5] * fVar5;
    fStack_c4 = param_3[6] + fVar6 * param_3[7] * fVar5;
    local_c0 = param_3[8] + fVar6 * param_3[9] * fVar5;
    fStack_bc = param_3[10] + fVar6 * param_3[0xb] * fVar5;
    fVar6 = *(float *)(lVar2 + 0x38);
    fVar5 = *(float *)(lVar2 + 0x3c);
    local_b8 = *param_3 + fVar6 * param_3[1] * fVar5;
    fStack_b4 = param_3[2] + fVar6 * param_3[3] * fVar5;
    fStack_b0 = param_3[4] + fVar6 * param_3[5] * fVar5;
    fStack_ac = param_3[6] + fVar6 * param_3[7] * fVar5;
    local_a8 = param_3[8] + fVar6 * param_3[9] * fVar5;
    fStack_a4 = param_3[10] + fVar6 * param_3[0xb] * fVar5;
    uVar4 = param_1[0x2b];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    fVar5 = *param_2;
    fVar6 = param_2[1];
    puVar3 = (undefined8 *)param_1[0x2d];
    puVar3[1] = CONCAT44((float)((ulong)puVar3[1] >> 0x20) - (fStack_c4 * fVar5 + fStack_ac * fVar6)
                         ,(float)puVar3[1] - (fStack_c8 * fVar5 + fStack_b0 * fVar6));
    *puVar3 = CONCAT44((float)((ulong)*puVar3 >> 0x20) - (fStack_cc * fVar5 + fStack_b4 * fVar6),
                       (float)*puVar3 - (local_d0 * fVar5 + local_b8 * fVar6));
    *(float *)(puVar3 + 2) = *(float *)(puVar3 + 2) - (fVar5 + local_c0 * fVar6 * local_a8);
    *(float *)((long)puVar3 + 0x14) =
         *(float *)((long)puVar3 + 0x14) - (fVar5 + fStack_bc * fVar6 * fStack_a4);
    local_98[0] = param_1[0x2c];
    local_88 = alStack_68;
    uStack_38 = 2;
    ppuStack_80 = &local_58;
    local_78 = auStack_28;
    local_70 = local_98;
    alStack_68[0] = local_98[0];
    local_58 = (undefined1 *)&local_d0;
    pfStack_50 = param_3;
    local_48 = (undefined1 *)&local_d0;
    local_40 = param_3;
    FUN_00a3a724(&local_88);
    FUN_00a3cd14(param_1 + 4,1,0,(int)param_1[2],&local_d0,param_3 + 0x10);
    if ((undefined4 *)param_1[0x2b] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0x2b] = 0;
    }
  }
  FUN_00a3cf9c(param_1 + 4,param_2,param_3 + 0x10);
  return;
}


// ==== 00a3cd14  FUN_00a3cd14  size=648

void FUN_00a3cd14(long param_1,int param_2,int param_3,int param_4,undefined8 *param_5,long param_6)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 local_a8 [2];
  undefined8 *local_98;
  undefined8 **ppuStack_90;
  undefined1 *local_88;
  undefined8 *local_80;
  undefined8 auStack_78 [2];
  undefined8 *local_68;
  long lStack_60;
  undefined8 *local_58;
  long local_50;
  undefined8 local_48;
  undefined1 auStack_38 [8];
  
  if (**(char **)(param_1 + 8) == '\0') {
    lStack_60 = param_6;
    if ((0 < param_2) && ((param_2 != 1 || (*(int *)(param_1 + 0x10) <= param_4)))) {
      local_98 = *(undefined8 **)(param_1 + (long)param_3 * 8 + 0x130);
      local_68 = param_5;
      FUN_00a3aa44(&local_98,&local_68,auStack_78);
      cVar1 = **(char **)(param_1 + 0x28);
      goto joined_r0x00a3cdac;
    }
    local_a8[0] = *(undefined8 *)(param_1 + (long)param_3 * 8 + 0x130);
    local_98 = auStack_78;
    local_48 = 2;
    ppuStack_90 = &local_68;
    local_88 = auStack_38;
    local_80 = local_a8;
    auStack_78[0] = local_a8[0];
    local_68 = param_5;
    local_58 = param_5;
    local_50 = param_6;
    FUN_00a3a724(&local_98);
  }
  cVar1 = **(char **)(param_1 + 0x28);
joined_r0x00a3cdac:
  if (cVar1 == '\0') {
    if ((param_2 < 2) || ((param_2 == 2 && (param_4 < *(int *)(param_1 + 0x30))))) {
      puVar2 = *(undefined8 **)(param_1 + (long)param_3 * 8 + 0x108);
      uVar3 = *param_5;
      uVar5 = param_5[3];
      fVar4 = (float)*(undefined8 *)(param_6 + 0x34);
      fVar6 = (float)*(undefined8 *)(param_6 + 0x38);
      puVar2[1] = CONCAT44((float)((ulong)puVar2[1] >> 0x20) +
                           (float)((ulong)param_5[1] >> 0x20) * fVar4 +
                           (float)((ulong)param_5[4] >> 0x20) * fVar6,
                           (float)puVar2[1] + (float)param_5[1] * fVar4 + (float)param_5[4] * fVar6)
      ;
      *puVar2 = CONCAT44((float)((ulong)*puVar2 >> 0x20) +
                         (float)((ulong)uVar3 >> 0x20) * fVar4 +
                         (float)((ulong)uVar5 >> 0x20) * fVar6,
                         (float)*puVar2 + (float)uVar3 * fVar4 + (float)uVar5 * fVar6);
      *(float *)(puVar2 + 2) =
           *(float *)(puVar2 + 2) +
           *(float *)(param_5 + 2) +
           *(float *)(param_6 + 0x34) * *(float *)(param_5 + 5) * *(float *)(param_6 + 0x38);
      *(float *)((long)puVar2 + 0x14) =
           *(float *)((long)puVar2 + 0x14) +
           *(float *)((long)param_5 + 0x14) +
           *(float *)(param_6 + 0x34) *
           *(float *)((long)param_5 + 0x2c) * *(float *)(param_6 + 0x38);
      uVar3 = *param_5;
      uVar5 = param_5[3];
      fVar4 = (float)*(undefined8 *)(param_6 + 0x3c);
      fVar6 = (float)*(undefined8 *)(param_6 + 0x40);
      puVar2[4] = CONCAT44((float)((ulong)puVar2[4] >> 0x20) +
                           (float)((ulong)param_5[1] >> 0x20) * fVar4 +
                           (float)((ulong)param_5[4] >> 0x20) * fVar6,
                           (float)puVar2[4] + (float)param_5[1] * fVar4 + (float)param_5[4] * fVar6)
      ;
      puVar2[3] = CONCAT44((float)((ulong)puVar2[3] >> 0x20) +
                           (float)((ulong)uVar3 >> 0x20) * fVar4 +
                           (float)((ulong)uVar5 >> 0x20) * fVar6,
                           (float)puVar2[3] + (float)uVar3 * fVar4 + (float)uVar5 * fVar6);
      *(float *)(puVar2 + 5) =
           *(float *)(puVar2 + 5) +
           *(float *)(param_5 + 2) +
           *(float *)(param_6 + 0x3c) * *(float *)(param_5 + 5) * *(float *)(param_6 + 0x40);
      *(float *)((long)puVar2 + 0x2c) =
           *(float *)((long)puVar2 + 0x2c) +
           *(float *)((long)param_5 + 0x14) +
           *(float *)(param_6 + 0x3c) *
           *(float *)((long)param_5 + 0x2c) * *(float *)(param_6 + 0x40);
      uVar3 = *param_5;
      uVar5 = param_5[3];
      fVar4 = (float)*(undefined8 *)(param_6 + 0x44);
      fVar6 = (float)*(undefined8 *)(param_6 + 0x48);
      puVar2[7] = CONCAT44((float)((ulong)puVar2[7] >> 0x20) +
                           (float)((ulong)param_5[1] >> 0x20) * fVar4 +
                           (float)((ulong)param_5[4] >> 0x20) * fVar6,
                           (float)puVar2[7] + (float)param_5[1] * fVar4 + (float)param_5[4] * fVar6)
      ;
      puVar2[6] = CONCAT44((float)((ulong)puVar2[6] >> 0x20) +
                           (float)((ulong)uVar3 >> 0x20) * fVar4 +
                           (float)((ulong)uVar5 >> 0x20) * fVar6,
                           (float)puVar2[6] + (float)uVar3 * fVar4 + (float)uVar5 * fVar6);
      *(float *)(puVar2 + 8) =
           *(float *)(puVar2 + 8) +
           *(float *)(param_5 + 2) +
           *(float *)(param_6 + 0x44) * *(float *)(param_5 + 5) * *(float *)(param_6 + 0x48);
      *(float *)((long)puVar2 + 0x44) =
           *(float *)((long)puVar2 + 0x44) +
           *(float *)((long)param_5 + 0x14) +
           *(float *)(param_6 + 0x44) *
           *(float *)((long)param_5 + 0x2c) * *(float *)(param_6 + 0x48);
    }
    else {
      local_a8[0] = *(undefined8 *)(param_1 + (long)param_3 * 8 + 0x108);
      lStack_60 = param_6 + 0x34;
      local_98 = auStack_78;
      local_48 = 2;
      ppuStack_90 = &local_68;
      local_88 = auStack_38;
      local_80 = local_a8;
      auStack_78[0] = local_a8[0];
      local_68 = param_5;
      local_58 = param_5;
      local_50 = lStack_60;
      FUN_00a3ae88(&local_98);
    }
  }
  FUN_00a3d278(param_1 + 0x40,param_2,param_3,param_4,param_5,param_6 + 0x50);
  return;
}


// ==== 00a3cf9c  FUN_00a3cf9c  size=732

void FUN_00a3cf9c(long *param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float local_a4;
  long local_98 [2];
  long *local_88;
  undefined1 **ppuStack_80;
  undefined1 *local_78;
  long *local_70;
  long alStack_68 [2];
  undefined1 *local_58;
  float *pfStack_50;
  undefined1 *local_48;
  float *local_40;
  undefined8 uStack_38;
  undefined1 auStack_28 [8];
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    fVar6 = *(float *)(lVar2 + 0x30);
    fVar5 = *(float *)(lVar2 + 0x34);
    local_d0 = *param_3 + fVar6 * param_3[1] * fVar5;
    fStack_cc = param_3[2] + fVar6 * fVar5 * param_3[3];
    fStack_c8 = param_3[4] + fVar6 * param_3[5] * fVar5;
    fStack_c4 = param_3[6] + fVar6 * param_3[7] * fVar5;
    local_c0 = param_3[8] + fVar6 * param_3[9] * fVar5;
    local_bc = param_3[10] + fVar6 * param_3[0xb] * fVar5;
    fVar6 = *(float *)(lVar2 + 0x38);
    fVar5 = *(float *)(lVar2 + 0x3c);
    local_b8 = *param_3 + fVar6 * param_3[1] * fVar5;
    fStack_b4 = param_3[2] + fVar6 * param_3[3] * fVar5;
    fStack_b0 = param_3[4] + fVar6 * param_3[5] * fVar5;
    fStack_ac = param_3[6] + fVar6 * param_3[7] * fVar5;
    local_a8 = param_3[8] + fVar6 * param_3[9] * fVar5;
    local_a4 = param_3[10] + fVar6 * param_3[0xb] * fVar5;
    uVar4 = param_1[0x23];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    fVar5 = *param_2;
    fVar6 = param_2[1];
    puVar3 = (undefined8 *)param_1[0x25];
    puVar3[1] = CONCAT44((float)((ulong)puVar3[1] >> 0x20) - (fStack_c4 * fVar5 + fStack_ac * fVar6)
                         ,(float)puVar3[1] - (fStack_c8 * fVar5 + fStack_b0 * fVar6));
    *puVar3 = CONCAT44((float)((ulong)*puVar3 >> 0x20) - (fStack_cc * fVar5 + fStack_b4 * fVar6),
                       (float)*puVar3 - (local_d0 * fVar5 + local_b8 * fVar6));
    *(float *)(puVar3 + 2) = *(float *)(puVar3 + 2) - (fVar5 + local_c0 * fVar6 * local_a8);
    *(float *)((long)puVar3 + 0x14) =
         *(float *)((long)puVar3 + 0x14) - (fVar5 + local_bc * fVar6 * local_a4);
    local_98[0] = param_1[0x24];
    local_88 = alStack_68;
    uStack_38 = 2;
    ppuStack_80 = &local_58;
    local_78 = auStack_28;
    local_70 = local_98;
    alStack_68[0] = local_98[0];
    local_58 = (undefined1 *)&local_d0;
    pfStack_50 = param_3;
    local_48 = (undefined1 *)&local_d0;
    local_40 = param_3;
    FUN_00a3a724(&local_88);
    lVar2 = param_1[2];
    if (*(char *)param_1[5] == '\0') {
      puVar3 = (undefined8 *)param_1[0x22];
      fVar5 = (float)*(undefined8 *)(param_3 + 0xd);
      fVar6 = (float)*(undefined8 *)(param_3 + 0xe);
      puVar3[1] = CONCAT44((float)((ulong)puVar3[1] >> 0x20) + fStack_c4 * fVar5 + fStack_ac * fVar6
                           ,(float)puVar3[1] + fStack_c8 * fVar5 + fStack_b0 * fVar6);
      *puVar3 = CONCAT44((float)((ulong)*puVar3 >> 0x20) + fStack_cc * fVar5 + fStack_b4 * fVar6,
                         (float)*puVar3 + local_d0 * fVar5 + local_b8 * fVar6);
      *(float *)(puVar3 + 2) =
           *(float *)(puVar3 + 2) + local_c0 + param_3[0xd] * local_a8 * param_3[0xe];
      *(float *)((long)puVar3 + 0x14) =
           *(float *)((long)puVar3 + 0x14) + local_bc + param_3[0xd] * local_a4 * param_3[0xe];
      fVar5 = (float)*(undefined8 *)(param_3 + 0xf);
      fVar6 = (float)*(undefined8 *)(param_3 + 0x10);
      puVar3[4] = CONCAT44((float)((ulong)puVar3[4] >> 0x20) + fStack_c4 * fVar5 + fStack_ac * fVar6
                           ,(float)puVar3[4] + fStack_c8 * fVar5 + fStack_b0 * fVar6);
      puVar3[3] = CONCAT44((float)((ulong)puVar3[3] >> 0x20) + fStack_cc * fVar5 + fStack_b4 * fVar6
                           ,(float)puVar3[3] + local_d0 * fVar5 + local_b8 * fVar6);
      *(float *)(puVar3 + 5) =
           *(float *)(puVar3 + 5) + local_c0 + param_3[0xf] * local_a8 * param_3[0x10];
      *(float *)((long)puVar3 + 0x2c) =
           *(float *)((long)puVar3 + 0x2c) + local_bc + param_3[0xf] * local_a4 * param_3[0x10];
      fVar5 = (float)*(undefined8 *)(param_3 + 0x11);
      fVar6 = (float)*(undefined8 *)(param_3 + 0x12);
      puVar3[7] = CONCAT44((float)((ulong)puVar3[7] >> 0x20) + fStack_c4 * fVar5 + fStack_ac * fVar6
                           ,(float)puVar3[7] + fStack_c8 * fVar5 + fStack_b0 * fVar6);
      puVar3[6] = CONCAT44((float)((ulong)puVar3[6] >> 0x20) + fStack_cc * fVar5 + fStack_b4 * fVar6
                           ,(float)puVar3[6] + local_d0 * fVar5 + local_b8 * fVar6);
      *(float *)(puVar3 + 8) =
           *(float *)(puVar3 + 8) + local_c0 + param_3[0x11] * local_a8 * param_3[0x12];
      *(float *)((long)puVar3 + 0x44) =
           *(float *)((long)puVar3 + 0x44) + local_bc + param_3[0x11] * local_a4 * param_3[0x12];
    }
    FUN_00a3d278(param_1 + 8,1,1,(int)lVar2,&local_d0,param_3 + 0x14);
    if ((undefined4 *)param_1[0x23] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0x23] = 0;
    }
  }
  FUN_00a3d620(param_1 + 4,param_2,param_3 + 0xd);
  return;
}


// ==== 00a3d278  FUN_00a3d278  size=496

void FUN_00a3d278(long param_1,int param_2,int param_3,int param_4,undefined8 *param_5,
                 float *param_6)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 local_a8 [2];
  undefined8 *local_98;
  undefined8 **ppuStack_90;
  undefined1 *local_88;
  undefined8 *local_80;
  undefined8 auStack_78 [2];
  undefined8 *local_68;
  float *pfStack_60;
  undefined8 *local_58;
  float *local_50;
  undefined8 uStack_48;
  undefined1 auStack_38 [8];
  
  if (**(char **)(param_1 + 8) == '\0') {
    if ((param_2 < 3) || ((param_2 == 3 && (param_4 < *(int *)(param_1 + 0x10))))) {
      puVar1 = *(undefined8 **)(param_1 + (long)param_3 * 8 + 0x98);
      uVar2 = *param_5;
      uVar4 = param_5[3];
      fVar3 = (float)*(undefined8 *)param_6;
      fVar5 = (float)*(undefined8 *)(param_6 + 1);
      puVar1[1] = CONCAT44((float)((ulong)puVar1[1] >> 0x20) +
                           (float)((ulong)param_5[1] >> 0x20) * fVar3 +
                           (float)((ulong)param_5[4] >> 0x20) * fVar5,
                           (float)puVar1[1] + (float)param_5[1] * fVar3 + (float)param_5[4] * fVar5)
      ;
      *puVar1 = CONCAT44((float)((ulong)*puVar1 >> 0x20) +
                         (float)((ulong)uVar2 >> 0x20) * fVar3 +
                         (float)((ulong)uVar4 >> 0x20) * fVar5,
                         (float)*puVar1 + (float)uVar2 * fVar3 + (float)uVar4 * fVar5);
      *(float *)(puVar1 + 2) =
           *(float *)(puVar1 + 2) +
           *(float *)(param_5 + 2) + *param_6 * *(float *)(param_5 + 5) * param_6[1];
      *(float *)((long)puVar1 + 0x14) =
           *(float *)((long)puVar1 + 0x14) +
           *(float *)((long)param_5 + 0x14) +
           *param_6 * *(float *)((long)param_5 + 0x2c) * param_6[1];
      uVar2 = *param_5;
      uVar4 = param_5[3];
      fVar3 = (float)*(undefined8 *)(param_6 + 2);
      fVar5 = (float)*(undefined8 *)(param_6 + 3);
      puVar1[4] = CONCAT44((float)((ulong)puVar1[4] >> 0x20) +
                           (float)((ulong)param_5[1] >> 0x20) * fVar3 +
                           (float)((ulong)param_5[4] >> 0x20) * fVar5,
                           (float)puVar1[4] + (float)param_5[1] * fVar3 + (float)param_5[4] * fVar5)
      ;
      puVar1[3] = CONCAT44((float)((ulong)puVar1[3] >> 0x20) +
                           (float)((ulong)uVar2 >> 0x20) * fVar3 +
                           (float)((ulong)uVar4 >> 0x20) * fVar5,
                           (float)puVar1[3] + (float)uVar2 * fVar3 + (float)uVar4 * fVar5);
      *(float *)(puVar1 + 5) =
           *(float *)(puVar1 + 5) +
           *(float *)(param_5 + 2) + param_6[2] * *(float *)(param_5 + 5) * param_6[3];
      *(float *)((long)puVar1 + 0x2c) =
           *(float *)((long)puVar1 + 0x2c) +
           *(float *)((long)param_5 + 0x14) +
           param_6[2] * *(float *)((long)param_5 + 0x2c) * param_6[3];
      uVar2 = *param_5;
      uVar4 = param_5[3];
      fVar3 = (float)*(undefined8 *)(param_6 + 4);
      fVar5 = (float)*(undefined8 *)(param_6 + 5);
      puVar1[7] = CONCAT44((float)((ulong)puVar1[7] >> 0x20) +
                           (float)((ulong)param_5[1] >> 0x20) * fVar3 +
                           (float)((ulong)param_5[4] >> 0x20) * fVar5,
                           (float)puVar1[7] + (float)param_5[1] * fVar3 + (float)param_5[4] * fVar5)
      ;
      puVar1[6] = CONCAT44((float)((ulong)puVar1[6] >> 0x20) +
                           (float)((ulong)uVar2 >> 0x20) * fVar3 +
                           (float)((ulong)uVar4 >> 0x20) * fVar5,
                           (float)puVar1[6] + (float)uVar2 * fVar3 + (float)uVar4 * fVar5);
      *(float *)(puVar1 + 8) =
           *(float *)(puVar1 + 8) +
           *(float *)(param_5 + 2) + param_6[4] * *(float *)(param_5 + 5) * param_6[5];
      *(float *)((long)puVar1 + 0x44) =
           *(float *)((long)puVar1 + 0x44) +
           *(float *)((long)param_5 + 0x14) +
           param_6[4] * *(float *)((long)param_5 + 0x2c) * param_6[5];
    }
    else {
      local_a8[0] = *(undefined8 *)(param_1 + (long)param_3 * 8 + 0x98);
      local_98 = auStack_78;
      uStack_48 = 2;
      ppuStack_90 = &local_68;
      local_88 = auStack_38;
      local_80 = local_a8;
      auStack_78[0] = local_a8[0];
      local_68 = param_5;
      pfStack_60 = param_6;
      local_58 = param_5;
      local_50 = param_6;
      FUN_00a3ae88(&local_98);
    }
  }
  FUN_00a3d468(param_1 + 0x20,param_2,param_3,param_4,param_5,param_6 + 7);
  return;
}


// ==== 00a3d468  FUN_00a3d468  size=440

void FUN_00a3d468(long param_1,int param_2,int param_3,int param_4,undefined8 *param_5,
                 float *param_6)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 local_78 [2];
  undefined8 *local_68;
  undefined8 **ppuStack_60;
  undefined1 *local_58;
  undefined8 *local_50;
  undefined8 auStack_48 [2];
  undefined8 *local_38;
  float *pfStack_30;
  undefined8 *local_28;
  float *pfStack_20;
  undefined8 local_18;
  undefined1 auStack_8 [8];
  
  if (**(char **)(param_1 + 8) != '\0') {
    return;
  }
  if ((3 < param_2) && ((param_2 != 4 || (*(int *)(param_1 + 0x10) <= param_4)))) {
    local_78[0] = *(undefined8 *)(param_1 + (long)param_3 * 8 + 0x40);
    local_68 = auStack_48;
    ppuStack_60 = &local_38;
    local_58 = auStack_8;
    local_18 = 2;
    local_50 = local_78;
    auStack_48[0] = local_78[0];
    local_38 = param_5;
    pfStack_30 = param_6;
    local_28 = param_5;
    pfStack_20 = param_6;
    FUN_00a3ae88(&local_68);
    return;
  }
  puVar1 = *(undefined8 **)(param_1 + (long)param_3 * 8 + 0x40);
  uVar2 = *param_5;
  uVar4 = param_5[3];
  fVar3 = (float)*(undefined8 *)param_6;
  fVar5 = (float)*(undefined8 *)(param_6 + 1);
  puVar1[1] = CONCAT44((float)((ulong)puVar1[1] >> 0x20) +
                       (float)((ulong)param_5[1] >> 0x20) * fVar3 +
                       (float)((ulong)param_5[4] >> 0x20) * fVar5,
                       (float)puVar1[1] + (float)param_5[1] * fVar3 + (float)param_5[4] * fVar5);
  *puVar1 = CONCAT44((float)((ulong)*puVar1 >> 0x20) +
                     (float)((ulong)uVar2 >> 0x20) * fVar3 + (float)((ulong)uVar4 >> 0x20) * fVar5,
                     (float)*puVar1 + (float)uVar2 * fVar3 + (float)uVar4 * fVar5);
  *(float *)(puVar1 + 2) =
       *(float *)(puVar1 + 2) +
       *(float *)(param_5 + 2) + *param_6 * *(float *)(param_5 + 5) * param_6[1];
  *(float *)((long)puVar1 + 0x14) =
       *(float *)((long)puVar1 + 0x14) +
       *(float *)((long)param_5 + 0x14) + *param_6 * *(float *)((long)param_5 + 0x2c) * param_6[1];
  uVar2 = *param_5;
  uVar4 = param_5[3];
  fVar3 = (float)*(undefined8 *)(param_6 + 2);
  fVar5 = (float)*(undefined8 *)(param_6 + 3);
  puVar1[4] = CONCAT44((float)((ulong)puVar1[4] >> 0x20) +
                       (float)((ulong)param_5[1] >> 0x20) * fVar3 +
                       (float)((ulong)param_5[4] >> 0x20) * fVar5,
                       (float)puVar1[4] + (float)param_5[1] * fVar3 + (float)param_5[4] * fVar5);
  puVar1[3] = CONCAT44((float)((ulong)puVar1[3] >> 0x20) +
                       (float)((ulong)uVar2 >> 0x20) * fVar3 + (float)((ulong)uVar4 >> 0x20) * fVar5
                       ,(float)puVar1[3] + (float)uVar2 * fVar3 + (float)uVar4 * fVar5);
  *(float *)(puVar1 + 5) =
       *(float *)(puVar1 + 5) +
       *(float *)(param_5 + 2) + param_6[2] * *(float *)(param_5 + 5) * param_6[3];
  *(float *)((long)puVar1 + 0x2c) =
       *(float *)((long)puVar1 + 0x2c) +
       *(float *)((long)param_5 + 0x14) + param_6[2] * *(float *)((long)param_5 + 0x2c) * param_6[3]
  ;
  uVar2 = *param_5;
  uVar4 = param_5[3];
  fVar5 = param_6[5];
  fVar3 = (float)*(undefined8 *)(param_6 + 4);
  puVar1[7] = CONCAT44((float)((ulong)puVar1[7] >> 0x20) +
                       (float)((ulong)param_5[1] >> 0x20) * fVar3 +
                       (float)((ulong)param_5[4] >> 0x20) * fVar5,
                       (float)puVar1[7] + (float)param_5[1] * fVar3 + (float)param_5[4] * fVar5);
  puVar1[6] = CONCAT44((float)((ulong)puVar1[6] >> 0x20) +
                       (float)((ulong)uVar2 >> 0x20) * fVar3 + (float)((ulong)uVar4 >> 0x20) * fVar5
                       ,(float)puVar1[6] + (float)uVar2 * fVar3 + (float)uVar4 * fVar5);
  *(float *)(puVar1 + 8) =
       *(float *)(puVar1 + 8) +
       *(float *)(param_5 + 2) + param_6[4] * *(float *)(param_5 + 5) * param_6[5];
  *(float *)((long)puVar1 + 0x44) =
       *(float *)((long)puVar1 + 0x44) +
       *(float *)((long)param_5 + 0x14) + param_6[4] * *(float *)((long)param_5 + 0x2c) * param_6[5]
  ;
  return;
}


// ==== 00a3d620  FUN_00a3d620  size=880

void FUN_00a3d620(long *param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  long lVar2;
  float *pfVar3;
  undefined4 *puVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (*(char *)param_1[1] != '\0') goto LAB_00a3d7b8;
  lVar2 = *param_1;
  fVar6 = *(float *)(lVar2 + 0x30);
  fVar7 = *(float *)(lVar2 + 0x34);
  fVar12 = *(float *)(lVar2 + 0x38);
  fVar13 = *(float *)(lVar2 + 0x3c);
  fVar10 = *param_3 + fVar6 * param_3[1] * fVar7;
  fVar8 = fVar6 + param_3[2] * fVar7 * param_3[3];
  fVar6 = fVar6 + param_3[4] * fVar7 * param_3[5];
  fVar11 = *param_3 + fVar12 * param_3[1] * fVar13;
  fVar9 = param_3[2] + fVar12 * param_3[3] * fVar13;
  fVar7 = param_3[4] + fVar12 * param_3[5] * fVar13;
  uVar5 = param_1[0x1a];
  for (uVar1 = uVar5; uVar1 != 0; uVar1 = uVar1 & 1) {
    uVar1 = FUN_0192a5e0(1,uVar5);
  }
  pfVar3 = (float *)param_1[0x1c];
  fVar13 = *param_2;
  fVar12 = param_2[1];
  *pfVar3 = *pfVar3 - (fVar10 + fVar13 * fVar11 * fVar12);
  pfVar3[1] = pfVar3[1] - (fVar8 + fVar13 * fVar9 * fVar12);
  pfVar3[2] = pfVar3[2] - (fVar6 + fVar13 * fVar7 * fVar12);
  fVar13 = *param_3;
  fVar12 = param_3[1];
  pfVar3 = (float *)param_1[0x1b];
  *pfVar3 = *pfVar3 + fVar10 + fVar13 * fVar11 * fVar12;
  pfVar3[1] = fVar8 + fVar13 * fVar9 * fVar12 + pfVar3[1];
  pfVar3[2] = fVar6 + fVar13 * fVar7 * fVar12 + pfVar3[2];
  fVar13 = param_3[2];
  fVar12 = param_3[3];
  pfVar3[3] = pfVar3[3] + fVar10 + fVar13 * fVar11 * fVar12;
  pfVar3[4] = fVar8 + fVar13 * fVar9 * fVar12 + pfVar3[4];
  pfVar3[5] = fVar6 + fVar13 * fVar7 * fVar12 + pfVar3[5];
  fVar12 = param_3[4];
  fVar13 = param_3[5];
  pfVar3[6] = pfVar3[6] + fVar10 + fVar12 * fVar11 * fVar13;
  pfVar3[7] = fVar8 + fVar12 * fVar9 * fVar13 + pfVar3[7];
  pfVar3[8] = fVar6 + fVar12 * fVar7 * fVar13 + pfVar3[8];
  if (*(char *)param_1[5] == '\0') {
    pfVar3 = (float *)param_1[0x19];
    *pfVar3 = *pfVar3 + fVar10 + param_3[7] * fVar11 * param_3[8];
    pfVar3[1] = pfVar3[1] + fVar8 + param_3[7] * fVar9 * param_3[8];
    pfVar3[2] = pfVar3[2] + fVar6 + param_3[7] * fVar7 * param_3[8];
    pfVar3[3] = pfVar3[3] + fVar10 + param_3[9] * fVar11 * param_3[10];
    pfVar3[4] = pfVar3[4] + fVar8 + param_3[9] * fVar9 * param_3[10];
    pfVar3[5] = pfVar3[5] + fVar6 + param_3[9] * fVar7 * param_3[10];
    pfVar3[6] = pfVar3[6] + fVar10 + param_3[0xb] * fVar11 * param_3[0xc];
    pfVar3[7] = pfVar3[7] + fVar8 + param_3[0xb] * fVar9 * param_3[0xc];
    pfVar3[8] = pfVar3[8] + fVar6 + param_3[0xb] * fVar7 * param_3[0xc];
    if (*(char *)param_1[9] != '\0') goto LAB_00a3d7ac;
LAB_00a3d8b8:
    pfVar3 = (float *)param_1[0x12];
    *pfVar3 = *pfVar3 + fVar10 + param_3[0xe] * fVar11 * param_3[0xf];
    pfVar3[1] = pfVar3[1] + fVar8 + param_3[0xe] * fVar9 * param_3[0xf];
    pfVar3[2] = pfVar3[2] + fVar6 + param_3[0xe] * fVar7 * param_3[0xf];
    pfVar3[3] = pfVar3[3] + fVar10 + param_3[0x10] * fVar11 * param_3[0x11];
    pfVar3[4] = pfVar3[4] + fVar8 + param_3[0x10] * fVar9 * param_3[0x11];
    pfVar3[5] = pfVar3[5] + fVar6 + param_3[0x10] * fVar7 * param_3[0x11];
    pfVar3[6] = pfVar3[6] + fVar10 + param_3[0x12] * fVar11 * param_3[0x13];
    pfVar3[7] = pfVar3[7] + fVar8 + param_3[0x12] * fVar9 * param_3[0x13];
    pfVar3[8] = pfVar3[8] + fVar6 + param_3[0x12] * fVar7 * param_3[0x13];
    puVar4 = (undefined4 *)param_1[0x1a];
  }
  else {
    if (*(char *)param_1[9] == '\0') goto LAB_00a3d8b8;
LAB_00a3d7ac:
    puVar4 = (undefined4 *)param_1[0x1a];
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
  }
LAB_00a3d7b8:
  FUN_00a3d990(param_1 + 4,param_2,param_3 + 7);
  return;
}


// ==== 00a3d990  FUN_00a3d990  size=640

void FUN_00a3d990(long *param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  long lVar2;
  float *pfVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    fVar5 = *(float *)(lVar2 + 0x30);
    fVar6 = *(float *)(lVar2 + 0x34);
    fVar11 = *(float *)(lVar2 + 0x38);
    fVar12 = *(float *)(lVar2 + 0x3c);
    fVar9 = *param_3 + fVar5 * param_3[1] * fVar6;
    fVar7 = fVar5 + param_3[2] * fVar6 * param_3[3];
    fVar5 = fVar5 + param_3[4] * fVar6 * param_3[5];
    fVar10 = *param_3 + fVar11 * param_3[1] * fVar12;
    fVar8 = param_3[2] + fVar11 * param_3[3] * fVar12;
    fVar6 = param_3[4] + fVar11 * param_3[5] * fVar12;
    uVar4 = param_1[0x10];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    pfVar3 = (float *)param_1[0x12];
    fVar12 = *param_2;
    fVar11 = param_2[1];
    *pfVar3 = *pfVar3 - (fVar9 + fVar12 * fVar10 * fVar11);
    pfVar3[1] = pfVar3[1] - (fVar7 + fVar12 * fVar8 * fVar11);
    pfVar3[2] = pfVar3[2] - (fVar5 + fVar12 * fVar6 * fVar11);
    fVar12 = *param_3;
    fVar11 = param_3[1];
    pfVar3 = (float *)param_1[0x11];
    *pfVar3 = *pfVar3 + fVar9 + fVar12 * fVar10 * fVar11;
    pfVar3[1] = fVar7 + fVar12 * fVar8 * fVar11 + pfVar3[1];
    pfVar3[2] = fVar5 + fVar12 * fVar6 * fVar11 + pfVar3[2];
    fVar12 = param_3[2];
    fVar11 = param_3[3];
    pfVar3[3] = pfVar3[3] + fVar9 + fVar12 * fVar10 * fVar11;
    pfVar3[4] = fVar7 + fVar12 * fVar8 * fVar11 + pfVar3[4];
    pfVar3[5] = fVar5 + fVar12 * fVar6 * fVar11 + pfVar3[5];
    fVar11 = param_3[4];
    fVar12 = param_3[5];
    pfVar3[6] = pfVar3[6] + fVar9 + fVar11 * fVar10 * fVar12;
    pfVar3[7] = fVar7 + fVar11 * fVar8 * fVar12 + pfVar3[7];
    pfVar3[8] = fVar5 + fVar11 * fVar6 * fVar12 + pfVar3[8];
    if (*(char *)param_1[5] == '\0') {
      pfVar3 = (float *)param_1[0xf];
      *pfVar3 = *pfVar3 + fVar9 + param_3[7] * fVar10 * param_3[8];
      pfVar3[1] = pfVar3[1] + fVar7 + param_3[7] * fVar8 * param_3[8];
      pfVar3[2] = pfVar3[2] + fVar5 + param_3[7] * fVar6 * param_3[8];
      pfVar3[3] = pfVar3[3] + fVar9 + param_3[9] * fVar10 * param_3[10];
      pfVar3[4] = pfVar3[4] + fVar7 + param_3[9] * fVar8 * param_3[10];
      pfVar3[5] = pfVar3[5] + fVar5 + param_3[9] * fVar6 * param_3[10];
      pfVar3[6] = pfVar3[6] + fVar9 + param_3[0xb] * fVar10 * param_3[0xc];
      pfVar3[7] = pfVar3[7] + fVar7 + param_3[0xb] * fVar8 * param_3[0xc];
      pfVar3[8] = pfVar3[8] + fVar5 + param_3[0xb] * fVar6 * param_3[0xc];
    }
    if ((undefined4 *)param_1[0x10] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0x10] = 0;
    }
  }
  FUN_00a3dc10(param_1 + 4,param_2,param_3 + 7);
  return;
}


// ==== 00a3dc10  FUN_00a3dc10  size=412

void FUN_00a3dc10(long *param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  long lVar2;
  float *pfVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    fVar5 = *(float *)(lVar2 + 0x30);
    fVar6 = *(float *)(lVar2 + 0x34);
    fVar11 = *(float *)(lVar2 + 0x38);
    fVar12 = *(float *)(lVar2 + 0x3c);
    fVar8 = *param_3 + fVar5 * param_3[1] * fVar6;
    fVar7 = fVar5 + param_3[2] * fVar6 * param_3[3];
    fVar5 = fVar5 + param_3[4] * fVar6 * param_3[5];
    fVar9 = *param_3 + fVar11 * param_3[1] * fVar12;
    fVar10 = param_3[2] + fVar11 * param_3[3] * fVar12;
    fVar6 = param_3[4] + fVar11 * param_3[5] * fVar12;
    uVar4 = param_1[5];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    pfVar3 = (float *)param_1[7];
    fVar12 = *param_2;
    fVar11 = param_2[1];
    *pfVar3 = *pfVar3 - (fVar8 + fVar12 * fVar9 * fVar11);
    pfVar3[1] = pfVar3[1] - (fVar7 + fVar12 * fVar10 * fVar11);
    pfVar3[2] = pfVar3[2] - (fVar5 + fVar12 * fVar6 * fVar11);
    fVar12 = *param_3;
    fVar11 = param_3[1];
    pfVar3 = (float *)param_1[6];
    *pfVar3 = *pfVar3 + fVar8 + fVar12 * fVar9 * fVar11;
    pfVar3[1] = fVar7 + fVar12 * fVar10 * fVar11 + pfVar3[1];
    pfVar3[2] = fVar5 + fVar12 * fVar6 * fVar11 + pfVar3[2];
    fVar12 = param_3[2];
    fVar11 = param_3[3];
    pfVar3[3] = pfVar3[3] + fVar8 + fVar12 * fVar9 * fVar11;
    pfVar3[4] = fVar7 + fVar12 * fVar10 * fVar11 + pfVar3[4];
    pfVar3[5] = fVar5 + fVar12 * fVar6 * fVar11 + pfVar3[5];
    fVar12 = param_3[4];
    fVar11 = param_3[5];
    pfVar3[6] = pfVar3[6] + fVar8 + fVar12 * fVar9 * fVar11;
    pfVar3[7] = fVar7 + fVar12 * fVar10 * fVar11 + pfVar3[7];
    pfVar3[8] = fVar5 + fVar12 * fVar6 * fVar11 + pfVar3[8];
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[5] = 0;
    }
  }
  return;
}


// ==== 00a3ddac  FUN_00a3ddac  size=704

undefined1  [16] FUN_00a3ddac(long *param_1)

{
  long lVar1;
  char cVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ulong uVar15;
  undefined8 uVar16;
  float local_88;
  float fStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  char local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  char local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  char local_30;
  
  local_68 = *(char *)param_1[4] == '\0';
  if ((bool)local_68) {
    puVar4 = &local_80;
    cVar2 = *(char *)param_1[8];
  }
  else {
    puVar4 = (undefined8 *)0x0;
    cVar2 = *(char *)param_1[8];
  }
  if (cVar2 != '\0') {
    puVar5 = (undefined8 *)0x0;
    cVar3 = *(char *)param_1[0xc];
  }
  else {
    puVar5 = &local_64;
    cVar3 = *(char *)param_1[0xc];
  }
  local_4c = cVar2 == '\0';
  local_30 = cVar3 == '\0';
  if ((bool)local_30) {
    puVar6 = &local_48;
  }
  else {
    puVar6 = (undefined8 *)0x0;
  }
  plVar7 = (long *)param_1[0xf];
  FUN_009f876c(&local_88,*plVar7 + 0x10,plVar7[1] + 4,plVar7[2] + 0x10,plVar7 + 6,plVar7[7],puVar4,
               puVar5,puVar6);
  lVar1 = *param_1;
  fVar14 = local_88 + *(float *)(lVar1 + 0x20) * fStack_84 * *(float *)(lVar1 + 0x24) +
           local_88 *
           fStack_84 * (local_88 + *(float *)(lVar1 + 0x28) * fStack_84 * *(float *)(lVar1 + 0x2c));
  if (param_1[1] == 0) {
    FUN_00a3e440(param_1 + 3,&local_88,&local_80);
    uVar15 = (ulong)(uint)(fVar14 * 0.5);
    uVar16 = 0;
  }
  else {
    dVar9 = *(double *)(param_1[1] + 0x28);
    dVar10 = (double)fVar14;
    dVar11 = dVar10 / dVar9;
    if (dVar10 <= dVar9 * 9.0) {
      if (DAT_004183f8 <= (double)(float)dVar11) {
        dVar11 = 0.0;
        dVar10 = DAT_00418ce0;
      }
      else {
        fVar12 = (1.0 / (float)dVar9) / -21.950163;
        fVar14 = (float)((double)(float)dVar11 / DAT_00418b90) + 1.0;
        fVar13 = fVar12 * fVar14;
        dVar11 = (double)(float)((double)-(fVar12 + fVar14 * fVar14 * fVar14 * (fVar13 + fVar13)) *
                                DAT_00418e88);
        dVar10 = (double)(float)((double)(1.0 - fVar14 * fVar14 * fVar14) * DAT_00418e88);
      }
      fVar14 = SQRT((float)(dVar9 * dVar11) + (float)(dVar9 * dVar11));
      if (local_68 != '\0') {
        local_80 = CONCAT44((float)((ulong)local_80 >> 0x20) * fVar14,(float)local_80 * fVar14);
        uStack_78 = CONCAT44((float)((ulong)uStack_78 >> 0x20) * fVar14,(float)uStack_78 * fVar14);
        local_70 = CONCAT44((float)((ulong)local_70 >> 0x20) * fVar14,(float)local_70 * fVar14);
      }
      if (local_4c != '\0') {
        local_64 = CONCAT44((float)((ulong)local_64 >> 0x20) * fVar14,(float)local_64 * fVar14);
        uStack_5c = CONCAT44((float)((ulong)uStack_5c >> 0x20) * fVar14,(float)uStack_5c * fVar14);
        local_54 = CONCAT44((float)((ulong)local_54 >> 0x20) * fVar14,(float)local_54 * fVar14);
      }
      if (local_30 != '\0') {
        local_48 = CONCAT44((float)((ulong)local_48 >> 0x20) * fVar14,(float)local_48 * fVar14);
        uStack_40 = CONCAT44((float)((ulong)uStack_40 >> 0x20) * fVar14,(float)uStack_40 * fVar14);
        local_38 = CONCAT44((float)((ulong)local_38 >> 0x20) * fVar14,(float)local_38 * fVar14);
      }
      local_88 = fVar14 * local_88;
      fStack_84 = fVar14 * fStack_84;
      uVar15 = (ulong)(uint)(float)(dVar9 * dVar10);
      uVar16 = 0;
      FUN_00a3e440(param_1 + 3,&local_88,&local_80);
    }
    else {
      dVar10 = DAT_00417eb0;
      if (dVar11 < DAT_004183f8) {
        dVar10 = dVar11 / DAT_00418b90 + 1.0;
        dVar10 = (1.0 - dVar10 * dVar10 * dVar10) * DAT_00418e88;
      }
      uVar15 = (ulong)(uint)(float)(dVar9 * dVar10);
      uVar16 = 0;
    }
  }
  auVar8._8_8_ = uVar16;
  auVar8._0_8_ = uVar15;
  return auVar8;
}


// ==== 00a3e06c  FUN_00a3e06c  size=500

float FUN_00a3e06c(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  float *pfVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float afStack_e0 [16];
  undefined *local_a0;
  long lStack_98;
  undefined1 *local_90;
  undefined **local_80;
  long local_68;
  
  pfVar7 = afStack_e0;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) * 0x6f96f96f96f96f97) < 0x41
     )) {
    lVar10 = *(long *)(param_1 + 0x10);
    fVar12 = 0.0;
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0x138) {
      fVar11 = (float)FUN_00a3ea30(lVar9);
      fVar12 = fVar12 + fVar11;
    }
  }
  else {
    lVar9 = 0;
    lVar10 = 0x60;
    puVar1 = PTR_DAT_0199bb98 + 0x10;
    do {
      puVar2 = (undefined8 *)((long)piVar8 + lVar10);
      plVar4 = (long *)*puVar2;
      *puVar2 = 0;
      local_a0 = puVar1;
      lStack_98 = param_1;
      local_80 = &local_a0;
      if (puVar2 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a3e158:
        local_90 = (undefined1 *)afStack_e0;
        (*pcVar5)();
      }
      else {
        local_90 = (undefined1 *)afStack_e0;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00a3e158;
        }
      }
      if (local_80 == (undefined **)0x0) {
        *puVar2 = 0;
      }
      else if (&local_a0 == local_80) {
        *(undefined8 *)((long)piVar8 + lVar10) = puVar2 + -4;
                    /* try { // try from 00a3e194 to 00a3e197 has its CatchHandler @ 00a3e260 */
        (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar8 + lVar10) + -4);
      }
      else {
        *puVar2 = local_80;
        local_80 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_a0 == local_80) {
        pcVar5 = *(code **)(*local_80 + 0x20);
LAB_00a3e100:
        (*pcVar5)();
      }
      else if (local_80 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_80 + 0x28);
        goto LAB_00a3e100;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 0x30;
    } while (lVar9 < *piVar8);
    FUN_009b4958(piVar8);
    fVar12 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        fVar12 = fVar12 + *pfVar7;
        pfVar7 = pfVar7 + 1;
      } while (uVar6 != 0);
    }
  }
  fVar11 = (float)FUN_00a3ed70(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return fVar12 + fVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a3e264  FUN_00a3e264  size=48

void FUN_00a3e264(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199bb80 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a3e294  FUN_00a3e294  size=28

void FUN_00a3e294(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199bb80 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a3e2b0  FUN_00a3e2b0  size=8

void FUN_00a3e2b0(long param_1)

{
  FUN_00a3e30c(param_1 + 8);
  return;
}


// ==== 00a3e2b8  FUN_00a3e2b8  size=72

long FUN_00a3e2b8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bba0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bba0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a3e300  FUN_00a3e300  size=12

undefined * FUN_00a3e300(void)

{
  return PTR_PTR_0199bba8;
}


// ==== 00a3e30c  FUN_00a3e30c  size=308

void FUN_00a3e30c(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  float fVar13;
  
  lVar8 = *param_1;
  iVar3 = *param_2;
  lVar5 = *(long *)(lVar8 + 8);
  lVar6 = *(long *)(lVar8 + 0x10);
  if (lVar6 - lVar5 == 0) {
    fVar4 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar11 = iVar3 << 6;
    uVar9 = 0;
    fVar4 = 0.0;
    uVar7 = (lVar6 - lVar5 >> 3) * 0x34f72c234f72c235;
    lVar10 = (long)iVar11;
    do {
      uVar1 = uVar9 + lVar10 + 0x40;
      if ((long)(int)uVar7 <= (long)uVar1) {
        uVar1 = uVar7;
      }
      lVar12 = (long)(int)uVar1;
      if ((long)(uVar9 + lVar10) < lVar12) {
        fVar13 = (float)FUN_00a3ddac(lVar5 + (long)iVar11 * 0xe8);
        uVar7 = (long)iVar11 | 1;
        fVar4 = fVar4 + fVar13;
        if ((long)uVar7 < lVar12) {
          lVar5 = (long)iVar11 * 0xe8;
          do {
            lVar5 = lVar5 + 0xe8;
            fVar13 = (float)FUN_00a3ddac(*(long *)(lVar8 + 8) + lVar5);
            uVar7 = uVar7 + 1;
            fVar4 = fVar4 + fVar13;
          } while ((long)uVar7 < lVar12);
        }
        lVar5 = *(long *)(lVar8 + 8);
        lVar6 = *(long *)(lVar8 + 0x10);
      }
      uVar9 = uVar9 + (long)(iVar2 * 0x40);
      uVar7 = (lVar6 - lVar5 >> 3) * 0x34f72c234f72c235;
      iVar11 = iVar11 + iVar2 * 0x40;
    } while (uVar9 <= uVar7 && uVar7 - uVar9 != 0);
  }
  *(float *)(param_1[1] + (long)iVar3 * 4) = fVar4;
  return;
}


// ==== 00a3e440  FUN_00a3e440  size=880

void FUN_00a3e440(long *param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  long lVar2;
  float *pfVar3;
  undefined4 *puVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (*(char *)param_1[1] != '\0') goto LAB_00a3e5d8;
  lVar2 = *param_1;
  fVar6 = *(float *)(lVar2 + 0x20);
  fVar7 = *(float *)(lVar2 + 0x24);
  fVar12 = *(float *)(lVar2 + 0x28);
  fVar13 = *(float *)(lVar2 + 0x2c);
  fVar10 = *param_3 + fVar6 * param_3[1] * fVar7;
  fVar8 = fVar6 + param_3[2] * fVar7 * param_3[3];
  fVar6 = fVar6 + param_3[4] * fVar7 * param_3[5];
  fVar11 = *param_3 + fVar12 * param_3[1] * fVar13;
  fVar9 = param_3[2] + fVar12 * param_3[3] * fVar13;
  fVar7 = param_3[4] + fVar12 * param_3[5] * fVar13;
  uVar5 = param_1[0x16];
  for (uVar1 = uVar5; uVar1 != 0; uVar1 = uVar1 & 1) {
    uVar1 = FUN_0192a5e0(1,uVar5);
  }
  pfVar3 = (float *)param_1[0x18];
  fVar13 = *param_2;
  fVar12 = param_2[1];
  *pfVar3 = *pfVar3 - (fVar10 + fVar13 * fVar11 * fVar12);
  pfVar3[1] = pfVar3[1] - (fVar8 + fVar13 * fVar9 * fVar12);
  pfVar3[2] = pfVar3[2] - (fVar6 + fVar13 * fVar7 * fVar12);
  fVar13 = *param_3;
  fVar12 = param_3[1];
  pfVar3 = (float *)param_1[0x17];
  *pfVar3 = *pfVar3 + fVar10 + fVar13 * fVar11 * fVar12;
  pfVar3[1] = fVar8 + fVar13 * fVar9 * fVar12 + pfVar3[1];
  pfVar3[2] = fVar6 + fVar13 * fVar7 * fVar12 + pfVar3[2];
  fVar13 = param_3[2];
  fVar12 = param_3[3];
  pfVar3[3] = pfVar3[3] + fVar10 + fVar13 * fVar11 * fVar12;
  pfVar3[4] = fVar8 + fVar13 * fVar9 * fVar12 + pfVar3[4];
  pfVar3[5] = fVar6 + fVar13 * fVar7 * fVar12 + pfVar3[5];
  fVar12 = param_3[4];
  fVar13 = param_3[5];
  pfVar3[6] = pfVar3[6] + fVar10 + fVar12 * fVar11 * fVar13;
  pfVar3[7] = fVar8 + fVar12 * fVar9 * fVar13 + pfVar3[7];
  pfVar3[8] = fVar6 + fVar12 * fVar7 * fVar13 + pfVar3[8];
  if (*(char *)param_1[5] == '\0') {
    pfVar3 = (float *)param_1[0x15];
    *pfVar3 = *pfVar3 + fVar10 + param_3[7] * fVar11 * param_3[8];
    pfVar3[1] = pfVar3[1] + fVar8 + param_3[7] * fVar9 * param_3[8];
    pfVar3[2] = pfVar3[2] + fVar6 + param_3[7] * fVar7 * param_3[8];
    pfVar3[3] = pfVar3[3] + fVar10 + param_3[9] * fVar11 * param_3[10];
    pfVar3[4] = pfVar3[4] + fVar8 + param_3[9] * fVar9 * param_3[10];
    pfVar3[5] = pfVar3[5] + fVar6 + param_3[9] * fVar7 * param_3[10];
    pfVar3[6] = pfVar3[6] + fVar10 + param_3[0xb] * fVar11 * param_3[0xc];
    pfVar3[7] = pfVar3[7] + fVar8 + param_3[0xb] * fVar9 * param_3[0xc];
    pfVar3[8] = pfVar3[8] + fVar6 + param_3[0xb] * fVar7 * param_3[0xc];
    if (*(char *)param_1[9] != '\0') goto LAB_00a3e5cc;
LAB_00a3e6d8:
    pfVar3 = (float *)param_1[0x10];
    *pfVar3 = *pfVar3 + fVar10 + param_3[0xe] * fVar11 * param_3[0xf];
    pfVar3[1] = pfVar3[1] + fVar8 + param_3[0xe] * fVar9 * param_3[0xf];
    pfVar3[2] = pfVar3[2] + fVar6 + param_3[0xe] * fVar7 * param_3[0xf];
    pfVar3[3] = pfVar3[3] + fVar10 + param_3[0x10] * fVar11 * param_3[0x11];
    pfVar3[4] = pfVar3[4] + fVar8 + param_3[0x10] * fVar9 * param_3[0x11];
    pfVar3[5] = pfVar3[5] + fVar6 + param_3[0x10] * fVar7 * param_3[0x11];
    pfVar3[6] = pfVar3[6] + fVar10 + param_3[0x12] * fVar11 * param_3[0x13];
    pfVar3[7] = pfVar3[7] + fVar8 + param_3[0x12] * fVar9 * param_3[0x13];
    pfVar3[8] = pfVar3[8] + fVar6 + param_3[0x12] * fVar7 * param_3[0x13];
    puVar4 = (undefined4 *)param_1[0x16];
  }
  else {
    if (*(char *)param_1[9] == '\0') goto LAB_00a3e6d8;
LAB_00a3e5cc:
    puVar4 = (undefined4 *)param_1[0x16];
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
  }
LAB_00a3e5d8:
  FUN_00a3e7b0(param_1 + 4,param_2,param_3 + 7);
  return;
}


// ==== 00a3e7b0  FUN_00a3e7b0  size=640

void FUN_00a3e7b0(long *param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  long lVar2;
  float *pfVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    fVar5 = *(float *)(lVar2 + 0x20);
    fVar6 = *(float *)(lVar2 + 0x24);
    fVar11 = *(float *)(lVar2 + 0x28);
    fVar12 = *(float *)(lVar2 + 0x2c);
    fVar9 = *param_3 + fVar5 * param_3[1] * fVar6;
    fVar7 = fVar5 + param_3[2] * fVar6 * param_3[3];
    fVar5 = fVar5 + param_3[4] * fVar6 * param_3[5];
    fVar10 = *param_3 + fVar11 * param_3[1] * fVar12;
    fVar8 = param_3[2] + fVar11 * param_3[3] * fVar12;
    fVar6 = param_3[4] + fVar11 * param_3[5] * fVar12;
    uVar4 = param_1[0xe];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    pfVar3 = (float *)param_1[0x10];
    fVar12 = *param_2;
    fVar11 = param_2[1];
    *pfVar3 = *pfVar3 - (fVar9 + fVar12 * fVar10 * fVar11);
    pfVar3[1] = pfVar3[1] - (fVar7 + fVar12 * fVar8 * fVar11);
    pfVar3[2] = pfVar3[2] - (fVar5 + fVar12 * fVar6 * fVar11);
    fVar12 = *param_3;
    fVar11 = param_3[1];
    pfVar3 = (float *)param_1[0xf];
    *pfVar3 = *pfVar3 + fVar9 + fVar12 * fVar10 * fVar11;
    pfVar3[1] = fVar7 + fVar12 * fVar8 * fVar11 + pfVar3[1];
    pfVar3[2] = fVar5 + fVar12 * fVar6 * fVar11 + pfVar3[2];
    fVar12 = param_3[2];
    fVar11 = param_3[3];
    pfVar3[3] = pfVar3[3] + fVar9 + fVar12 * fVar10 * fVar11;
    pfVar3[4] = fVar7 + fVar12 * fVar8 * fVar11 + pfVar3[4];
    pfVar3[5] = fVar5 + fVar12 * fVar6 * fVar11 + pfVar3[5];
    fVar11 = param_3[4];
    fVar12 = param_3[5];
    pfVar3[6] = pfVar3[6] + fVar9 + fVar11 * fVar10 * fVar12;
    pfVar3[7] = fVar7 + fVar11 * fVar8 * fVar12 + pfVar3[7];
    pfVar3[8] = fVar5 + fVar11 * fVar6 * fVar12 + pfVar3[8];
    if (*(char *)param_1[5] == '\0') {
      pfVar3 = (float *)param_1[0xd];
      *pfVar3 = *pfVar3 + fVar9 + param_3[7] * fVar10 * param_3[8];
      pfVar3[1] = pfVar3[1] + fVar7 + param_3[7] * fVar8 * param_3[8];
      pfVar3[2] = pfVar3[2] + fVar5 + param_3[7] * fVar6 * param_3[8];
      pfVar3[3] = pfVar3[3] + fVar9 + param_3[9] * fVar10 * param_3[10];
      pfVar3[4] = pfVar3[4] + fVar7 + param_3[9] * fVar8 * param_3[10];
      pfVar3[5] = pfVar3[5] + fVar5 + param_3[9] * fVar6 * param_3[10];
      pfVar3[6] = pfVar3[6] + fVar9 + param_3[0xb] * fVar10 * param_3[0xc];
      pfVar3[7] = pfVar3[7] + fVar7 + param_3[0xb] * fVar8 * param_3[0xc];
      pfVar3[8] = pfVar3[8] + fVar5 + param_3[0xb] * fVar6 * param_3[0xc];
    }
    if ((undefined4 *)param_1[0xe] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0xe] = 0;
    }
  }
  FUN_00a3b1a4(param_1 + 4,param_2,param_3 + 7);
  return;
}


// ==== 00a3ea30  FUN_00a3ea30  size=832

undefined1  [16] FUN_00a3ea30(long *param_1)

{
  long lVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  ulong uVar16;
  undefined8 uVar17;
  float local_d8;
  float fStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char local_a0;
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined8 local_8c;
  char local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  char local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  char local_4c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_a0 = *(char *)param_1[4] == '\0';
  if ((bool)local_a0) {
    puVar4 = &local_d0;
    cVar2 = *(char *)param_1[8];
  }
  else {
    puVar4 = (undefined8 *)0x0;
    cVar2 = *(char *)param_1[8];
  }
  local_84 = cVar2 == '\0';
  if ((bool)local_84) {
    puVar5 = &local_9c;
    cVar2 = *(char *)param_1[0xc];
  }
  else {
    puVar5 = (undefined8 *)0x0;
    cVar2 = *(char *)param_1[0xc];
  }
  local_68 = cVar2 == '\0';
  if ((bool)local_68) {
    puVar7 = &local_80;
    cVar2 = *(char *)param_1[0x10];
  }
  else {
    puVar7 = (undefined8 *)0x0;
    cVar2 = *(char *)param_1[0x10];
  }
  local_4c = cVar2 == '\0';
  if ((bool)local_4c) {
    puVar8 = &local_64;
  }
  else {
    puVar8 = (undefined8 *)0x0;
  }
  plVar6 = (long *)param_1[0x13];
  FUN_009f766c(&local_d8,*plVar6 + 0x10,plVar6[1] + 0x10,plVar6[2] + 4,plVar6[3] + 0x10,plVar6 + 6,
               plVar6[7],puVar4,puVar5,puVar7,puVar8);
  lVar1 = *param_1;
  fVar15 = local_d8 + *(float *)(lVar1 + 0x20) * fStack_d4 * *(float *)(lVar1 + 0x24) +
           local_d8 *
           fStack_d4 * (local_d8 + *(float *)(lVar1 + 0x28) * fStack_d4 * *(float *)(lVar1 + 0x2c));
  if (param_1[1] == 0) {
    FUN_00a3f158(param_1 + 3,&local_d8,&local_d0);
    uVar16 = (ulong)(uint)(fVar15 * 0.5);
    uVar17 = 0;
  }
  else {
    dVar10 = *(double *)(param_1[1] + 0x28);
    dVar11 = (double)fVar15;
    dVar12 = dVar11 / dVar10;
    if (dVar11 <= dVar10 * 9.0) {
      if (DAT_004183f8 <= (double)(float)dVar12) {
        dVar12 = 0.0;
        dVar11 = DAT_00418ce0;
      }
      else {
        fVar13 = (1.0 / (float)dVar10) / -21.950163;
        fVar15 = (float)((double)(float)dVar12 / DAT_00418b90) + 1.0;
        fVar14 = fVar13 * fVar15;
        dVar12 = (double)(float)((double)-(fVar13 + fVar15 * fVar15 * fVar15 * (fVar14 + fVar14)) *
                                DAT_00418e88);
        dVar11 = (double)(float)((double)(1.0 - fVar15 * fVar15 * fVar15) * DAT_00418e88);
      }
      fVar15 = SQRT((float)(dVar10 * dVar12) + (float)(dVar10 * dVar12));
      if (local_a0 != '\0') {
        local_d0 = CONCAT44((float)((ulong)local_d0 >> 0x20) * fVar15,(float)local_d0 * fVar15);
        uStack_c8 = CONCAT44((float)((ulong)uStack_c8 >> 0x20) * fVar15,(float)uStack_c8 * fVar15);
        uStack_c0 = CONCAT44((float)((ulong)uStack_c0 >> 0x20) * fVar15,(float)uStack_c0 * fVar15);
        uStack_b8 = CONCAT44((float)((ulong)uStack_b8 >> 0x20) * fVar15,(float)uStack_b8 * fVar15);
        local_b0 = CONCAT44((float)((ulong)local_b0 >> 0x20) * fVar15,(float)local_b0 * fVar15);
        uStack_a8 = CONCAT44((float)((ulong)uStack_a8 >> 0x20) * fVar15,(float)uStack_a8 * fVar15);
      }
      if (local_84 != '\0') {
        local_9c = CONCAT44((float)((ulong)local_9c >> 0x20) * fVar15,(float)local_9c * fVar15);
        uStack_94 = CONCAT44((float)((ulong)uStack_94 >> 0x20) * fVar15,(float)uStack_94 * fVar15);
        local_8c = CONCAT44((float)((ulong)local_8c >> 0x20) * fVar15,(float)local_8c * fVar15);
      }
      if (local_68 != '\0') {
        local_80 = CONCAT44((float)((ulong)local_80 >> 0x20) * fVar15,(float)local_80 * fVar15);
        uStack_78 = CONCAT44((float)((ulong)uStack_78 >> 0x20) * fVar15,(float)uStack_78 * fVar15);
        local_70 = CONCAT44((float)((ulong)local_70 >> 0x20) * fVar15,(float)local_70 * fVar15);
      }
      if (local_4c != '\0') {
        local_64 = CONCAT44((float)((ulong)local_64 >> 0x20) * fVar15,(float)local_64 * fVar15);
        uStack_5c = CONCAT44((float)((ulong)uStack_5c >> 0x20) * fVar15,(float)uStack_5c * fVar15);
        local_54 = CONCAT44((float)((ulong)local_54 >> 0x20) * fVar15,(float)local_54 * fVar15);
      }
      local_d8 = fVar15 * local_d8;
      fStack_d4 = fVar15 * fStack_d4;
      uVar16 = (ulong)(uint)(float)(dVar10 * dVar11);
      uVar17 = 0;
      FUN_00a3f158(param_1 + 3,&local_d8,&local_d0);
    }
    else {
      dVar11 = DAT_00417eb0;
      if (dVar12 < DAT_004183f8) {
        dVar11 = dVar12 / DAT_00418b90 + 1.0;
        dVar11 = (1.0 - dVar11 * dVar11 * dVar11) * DAT_00418e88;
      }
      uVar16 = (ulong)(uint)(float)(dVar10 * dVar11);
      uVar17 = 0;
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar9._8_8_ = uVar17;
  auVar9._0_8_ = uVar16;
  return auVar9;
}


// ==== 00a3ed70  FUN_00a3ed70  size=520

float FUN_00a3ed70(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  float *pfVar7;
  int *piVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  float fVar12;
  float local_f0 [16];
  undefined *local_b0;
  long lStack_a8;
  undefined1 *local_a0;
  undefined **local_90;
  long local_78;
  
  pfVar7 = local_f0;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) * 0x34f72c234f72c235) < 0x41
     )) {
    puVar2 = *(undefined8 **)(param_1 + 0x10);
    fVar12 = 0.0;
    for (puVar9 = *(undefined8 **)(param_1 + 8); puVar9 != puVar2; puVar9 = puVar9 + 0x1d) {
      FUN_00a34cdc(local_f0,*puVar9);
      FUN_00a3fe30(puVar9 + 3);
      fVar12 = local_f0[0] + fVar12 * 0.5;
    }
  }
  else {
    lVar10 = 0;
    lVar11 = 0x60;
    puVar1 = PTR_DAT_0199bbb0 + 0x10;
    do {
      puVar9 = (undefined8 *)((long)piVar8 + lVar11);
      plVar4 = (long *)*puVar9;
      *puVar9 = 0;
      local_b0 = puVar1;
      lStack_a8 = param_1;
      local_90 = &local_b0;
      if (puVar9 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a3ee5c:
        local_a0 = (undefined1 *)local_f0;
        (*pcVar5)();
      }
      else {
        local_a0 = (undefined1 *)local_f0;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00a3ee5c;
        }
      }
      if (local_90 == (undefined **)0x0) {
        *puVar9 = 0;
      }
      else if (&local_b0 == local_90) {
        *(undefined8 *)((long)piVar8 + lVar11) = puVar9 + -4;
                    /* try { // try from 00a3ee98 to 00a3ee9b has its CatchHandler @ 00a3ef78 */
        (**(code **)(*local_90 + 0x18))(local_90,(undefined8 *)((long)piVar8 + lVar11) + -4);
      }
      else {
        *puVar9 = local_90;
        local_90 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_b0 == local_90) {
        pcVar5 = *(code **)(*local_90 + 0x20);
LAB_00a3ee04:
        (*pcVar5)();
      }
      else if (local_90 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_90 + 0x28);
        goto LAB_00a3ee04;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar10 = lVar10 + 1;
      lVar11 = lVar11 + 0x30;
    } while (lVar10 < *piVar8);
    FUN_009b4958(piVar8);
    fVar12 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        fVar12 = fVar12 + *pfVar7;
        pfVar7 = pfVar7 + 1;
      } while (uVar6 != 0);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return fVar12 + 0.0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a3ef7c  FUN_00a3ef7c  size=48

void FUN_00a3ef7c(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199bb98 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a3efac  FUN_00a3efac  size=28

void FUN_00a3efac(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199bb98 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a3efc8  FUN_00a3efc8  size=8

void FUN_00a3efc8(long param_1)

{
  FUN_00a3f024(param_1 + 8);
  return;
}


// ==== 00a3efd0  FUN_00a3efd0  size=72

long FUN_00a3efd0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bbb8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bbb8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a3f018  FUN_00a3f018  size=12

undefined * FUN_00a3f018(void)

{
  return PTR_PTR_0199bbc0;
}


// ==== 00a3f024  FUN_00a3f024  size=308

void FUN_00a3f024(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  float fVar13;
  
  lVar8 = *param_1;
  iVar3 = *param_2;
  lVar5 = *(long *)(lVar8 + 8);
  lVar6 = *(long *)(lVar8 + 0x10);
  if (lVar6 - lVar5 == 0) {
    fVar4 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar11 = iVar3 << 6;
    uVar9 = 0;
    fVar4 = 0.0;
    uVar7 = (lVar6 - lVar5 >> 3) * 0x6f96f96f96f96f97;
    lVar10 = (long)iVar11;
    do {
      uVar1 = uVar9 + lVar10 + 0x40;
      if ((long)(int)uVar7 <= (long)uVar1) {
        uVar1 = uVar7;
      }
      lVar12 = (long)(int)uVar1;
      if ((long)(uVar9 + lVar10) < lVar12) {
        fVar13 = (float)FUN_00a3ea30(lVar5 + (long)iVar11 * 0x138);
        uVar7 = (long)iVar11 | 1;
        fVar4 = fVar4 + fVar13;
        if ((long)uVar7 < lVar12) {
          lVar5 = (long)iVar11 * 0x138;
          do {
            lVar5 = lVar5 + 0x138;
            fVar13 = (float)FUN_00a3ea30(*(long *)(lVar8 + 8) + lVar5);
            uVar7 = uVar7 + 1;
            fVar4 = fVar4 + fVar13;
          } while ((long)uVar7 < lVar12);
        }
        lVar5 = *(long *)(lVar8 + 8);
        lVar6 = *(long *)(lVar8 + 0x10);
      }
      uVar9 = uVar9 + (long)(iVar2 * 0x40);
      uVar7 = (lVar6 - lVar5 >> 3) * 0x6f96f96f96f96f97;
      iVar11 = iVar11 + iVar2 * 0x40;
    } while (uVar9 <= uVar7 && uVar7 - uVar9 != 0);
  }
  *(float *)(param_1[1] + (long)iVar3 * 4) = fVar4;
  return;
}


// ==== 00a3f158  FUN_00a3f158  size=740

void FUN_00a3f158(long *param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float local_a4;
  long local_98 [2];
  long *local_88;
  undefined1 **ppuStack_80;
  undefined1 *local_78;
  long *local_70;
  long alStack_68 [2];
  undefined1 *local_58;
  float *pfStack_50;
  undefined1 *local_48;
  float *local_40;
  undefined8 uStack_38;
  undefined1 auStack_28 [8];
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    fVar6 = *(float *)(lVar2 + 0x20);
    fVar5 = *(float *)(lVar2 + 0x24);
    local_d0 = *param_3 + fVar6 * param_3[1] * fVar5;
    fStack_cc = param_3[2] + fVar6 * fVar5 * param_3[3];
    fStack_c8 = param_3[4] + fVar6 * param_3[5] * fVar5;
    fStack_c4 = param_3[6] + fVar6 * param_3[7] * fVar5;
    local_c0 = param_3[8] + fVar6 * param_3[9] * fVar5;
    local_bc = param_3[10] + fVar6 * param_3[0xb] * fVar5;
    fVar6 = *(float *)(lVar2 + 0x28);
    fVar5 = *(float *)(lVar2 + 0x2c);
    local_b8 = *param_3 + fVar6 * param_3[1] * fVar5;
    fStack_b4 = param_3[2] + fVar6 * param_3[3] * fVar5;
    fStack_b0 = param_3[4] + fVar6 * param_3[5] * fVar5;
    fStack_ac = param_3[6] + fVar6 * param_3[7] * fVar5;
    local_a8 = param_3[8] + fVar6 * param_3[9] * fVar5;
    local_a4 = param_3[10] + *(float *)(lVar2 + 0x28) * param_3[0xb] * fVar5;
    uVar4 = param_1[0x20];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    fVar5 = *param_2;
    fVar6 = param_2[1];
    puVar3 = (undefined8 *)param_1[0x22];
    puVar3[1] = CONCAT44((float)((ulong)puVar3[1] >> 0x20) - (fStack_c4 * fVar5 + fStack_ac * fVar6)
                         ,(float)puVar3[1] - (fStack_c8 * fVar5 + fStack_b0 * fVar6));
    *puVar3 = CONCAT44((float)((ulong)*puVar3 >> 0x20) - (fStack_cc * fVar5 + fStack_b4 * fVar6),
                       (float)*puVar3 - (local_d0 * fVar5 + local_b8 * fVar6));
    *(float *)(puVar3 + 2) = *(float *)(puVar3 + 2) - (fVar5 + local_c0 * fVar6 * local_a8);
    *(float *)((long)puVar3 + 0x14) =
         *(float *)((long)puVar3 + 0x14) - (fVar5 + local_bc * fVar6 * local_a4);
    local_98[0] = param_1[0x21];
    local_88 = alStack_68;
    uStack_38 = 2;
    ppuStack_80 = &local_58;
    local_78 = auStack_28;
    local_70 = local_98;
    alStack_68[0] = local_98[0];
    local_58 = (undefined1 *)&local_d0;
    pfStack_50 = param_3;
    local_48 = (undefined1 *)&local_d0;
    local_40 = param_3;
    FUN_00a3a724(&local_88);
    lVar2 = param_1[2];
    if (*(char *)param_1[5] == '\0') {
      puVar3 = (undefined8 *)param_1[0x1f];
      fVar5 = (float)*(undefined8 *)(param_3 + 0xd);
      fVar6 = (float)*(undefined8 *)(param_3 + 0xe);
      puVar3[1] = CONCAT44((float)((ulong)puVar3[1] >> 0x20) + fStack_c4 * fVar5 + fStack_ac * fVar6
                           ,(float)puVar3[1] + fStack_c8 * fVar5 + fStack_b0 * fVar6);
      *puVar3 = CONCAT44((float)((ulong)*puVar3 >> 0x20) + fStack_cc * fVar5 + fStack_b4 * fVar6,
                         (float)*puVar3 + local_d0 * fVar5 + local_b8 * fVar6);
      *(float *)(puVar3 + 2) =
           *(float *)(puVar3 + 2) + local_c0 + param_3[0xd] * local_a8 * param_3[0xe];
      *(float *)((long)puVar3 + 0x14) =
           *(float *)((long)puVar3 + 0x14) + local_bc + param_3[0xd] * local_a4 * param_3[0xe];
      fVar5 = (float)*(undefined8 *)(param_3 + 0xf);
      fVar6 = (float)*(undefined8 *)(param_3 + 0x10);
      puVar3[4] = CONCAT44((float)((ulong)puVar3[4] >> 0x20) + fStack_c4 * fVar5 + fStack_ac * fVar6
                           ,(float)puVar3[4] + fStack_c8 * fVar5 + fStack_b0 * fVar6);
      puVar3[3] = CONCAT44((float)((ulong)puVar3[3] >> 0x20) + fStack_cc * fVar5 + fStack_b4 * fVar6
                           ,(float)puVar3[3] + local_d0 * fVar5 + local_b8 * fVar6);
      *(float *)(puVar3 + 5) =
           *(float *)(puVar3 + 5) + local_c0 + param_3[0xf] * local_a8 * param_3[0x10];
      *(float *)((long)puVar3 + 0x2c) =
           *(float *)((long)puVar3 + 0x2c) + local_bc + param_3[0xf] * local_a4 * param_3[0x10];
      fVar5 = (float)*(undefined8 *)(param_3 + 0x11);
      fVar6 = (float)*(undefined8 *)(param_3 + 0x12);
      puVar3[7] = CONCAT44((float)((ulong)puVar3[7] >> 0x20) + fStack_c4 * fVar5 + fStack_ac * fVar6
                           ,(float)puVar3[7] + fStack_c8 * fVar5 + fStack_b0 * fVar6);
      puVar3[6] = CONCAT44((float)((ulong)puVar3[6] >> 0x20) + fStack_cc * fVar5 + fStack_b4 * fVar6
                           ,(float)puVar3[6] + local_d0 * fVar5 + local_b8 * fVar6);
      *(float *)(puVar3 + 8) =
           *(float *)(puVar3 + 8) + local_c0 + param_3[0x11] * local_a8 * param_3[0x12];
      *(float *)((long)puVar3 + 0x44) =
           *(float *)((long)puVar3 + 0x44) + local_bc + param_3[0x11] * local_a4 * param_3[0x12];
    }
    FUN_00a3f7ac(param_1 + 8,1,0,(int)lVar2,&local_d0,param_3 + 0x14);
    if ((undefined4 *)param_1[0x20] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0x20] = 0;
    }
  }
  FUN_00a3f43c(param_1 + 4,param_2,param_3 + 0xd);
  return;
}


// ==== 00a3f43c  FUN_00a3f43c  size=880

void FUN_00a3f43c(long *param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  long lVar2;
  float *pfVar3;
  undefined4 *puVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (*(char *)param_1[1] != '\0') goto LAB_00a3f5d4;
  lVar2 = *param_1;
  fVar6 = *(float *)(lVar2 + 0x20);
  fVar7 = *(float *)(lVar2 + 0x24);
  fVar12 = *(float *)(lVar2 + 0x28);
  fVar13 = *(float *)(lVar2 + 0x2c);
  fVar10 = *param_3 + fVar6 * param_3[1] * fVar7;
  fVar8 = fVar6 + param_3[2] * fVar7 * param_3[3];
  fVar6 = fVar6 + param_3[4] * fVar7 * param_3[5];
  fVar11 = *param_3 + fVar12 * param_3[1] * fVar13;
  fVar9 = param_3[2] + fVar12 * param_3[3] * fVar13;
  fVar7 = param_3[4] + fVar12 * param_3[5] * fVar13;
  uVar5 = param_1[0x18];
  for (uVar1 = uVar5; uVar1 != 0; uVar1 = uVar1 & 1) {
    uVar1 = FUN_0192a5e0(1,uVar5);
  }
  pfVar3 = (float *)param_1[0x1a];
  fVar13 = *param_2;
  fVar12 = param_2[1];
  *pfVar3 = *pfVar3 - (fVar10 + fVar13 * fVar11 * fVar12);
  pfVar3[1] = pfVar3[1] - (fVar8 + fVar13 * fVar9 * fVar12);
  pfVar3[2] = pfVar3[2] - (fVar6 + fVar13 * fVar7 * fVar12);
  fVar13 = *param_3;
  fVar12 = param_3[1];
  pfVar3 = (float *)param_1[0x19];
  *pfVar3 = *pfVar3 + fVar10 + fVar13 * fVar11 * fVar12;
  pfVar3[1] = fVar8 + fVar13 * fVar9 * fVar12 + pfVar3[1];
  pfVar3[2] = fVar6 + fVar13 * fVar7 * fVar12 + pfVar3[2];
  fVar13 = param_3[2];
  fVar12 = param_3[3];
  pfVar3[3] = pfVar3[3] + fVar10 + fVar13 * fVar11 * fVar12;
  pfVar3[4] = fVar8 + fVar13 * fVar9 * fVar12 + pfVar3[4];
  pfVar3[5] = fVar6 + fVar13 * fVar7 * fVar12 + pfVar3[5];
  fVar12 = param_3[4];
  fVar13 = param_3[5];
  pfVar3[6] = pfVar3[6] + fVar10 + fVar12 * fVar11 * fVar13;
  pfVar3[7] = fVar8 + fVar12 * fVar9 * fVar13 + pfVar3[7];
  pfVar3[8] = fVar6 + fVar12 * fVar7 * fVar13 + pfVar3[8];
  if (*(char *)param_1[5] == '\0') {
    pfVar3 = (float *)param_1[0x17];
    *pfVar3 = *pfVar3 + fVar10 + param_3[7] * fVar11 * param_3[8];
    pfVar3[1] = pfVar3[1] + fVar8 + param_3[7] * fVar9 * param_3[8];
    pfVar3[2] = pfVar3[2] + fVar6 + param_3[7] * fVar7 * param_3[8];
    pfVar3[3] = pfVar3[3] + fVar10 + param_3[9] * fVar11 * param_3[10];
    pfVar3[4] = pfVar3[4] + fVar8 + param_3[9] * fVar9 * param_3[10];
    pfVar3[5] = pfVar3[5] + fVar6 + param_3[9] * fVar7 * param_3[10];
    pfVar3[6] = pfVar3[6] + fVar10 + param_3[0xb] * fVar11 * param_3[0xc];
    pfVar3[7] = pfVar3[7] + fVar8 + param_3[0xb] * fVar9 * param_3[0xc];
    pfVar3[8] = pfVar3[8] + fVar6 + param_3[0xb] * fVar7 * param_3[0xc];
    if (*(char *)param_1[9] != '\0') goto LAB_00a3f5c8;
LAB_00a3f6d4:
    pfVar3 = (float *)param_1[0x11];
    *pfVar3 = *pfVar3 + fVar10 + param_3[0xe] * fVar11 * param_3[0xf];
    pfVar3[1] = pfVar3[1] + fVar8 + param_3[0xe] * fVar9 * param_3[0xf];
    pfVar3[2] = pfVar3[2] + fVar6 + param_3[0xe] * fVar7 * param_3[0xf];
    pfVar3[3] = pfVar3[3] + fVar10 + param_3[0x10] * fVar11 * param_3[0x11];
    pfVar3[4] = pfVar3[4] + fVar8 + param_3[0x10] * fVar9 * param_3[0x11];
    pfVar3[5] = pfVar3[5] + fVar6 + param_3[0x10] * fVar7 * param_3[0x11];
    pfVar3[6] = pfVar3[6] + fVar10 + param_3[0x12] * fVar11 * param_3[0x13];
    pfVar3[7] = pfVar3[7] + fVar8 + param_3[0x12] * fVar9 * param_3[0x13];
    pfVar3[8] = pfVar3[8] + fVar6 + param_3[0x12] * fVar7 * param_3[0x13];
    puVar4 = (undefined4 *)param_1[0x18];
  }
  else {
    if (*(char *)param_1[9] == '\0') goto LAB_00a3f6d4;
LAB_00a3f5c8:
    puVar4 = (undefined4 *)param_1[0x18];
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
  }
LAB_00a3f5d4:
  FUN_00a3f99c(param_1 + 4,param_2,param_3 + 7);
  return;
}


// ==== 00a3f7ac  FUN_00a3f7ac  size=496

void FUN_00a3f7ac(long param_1,int param_2,int param_3,int param_4,undefined8 *param_5,
                 float *param_6)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 local_a8 [2];
  undefined8 *local_98;
  undefined8 **ppuStack_90;
  undefined1 *local_88;
  undefined8 *local_80;
  undefined8 auStack_78 [2];
  undefined8 *local_68;
  float *pfStack_60;
  undefined8 *local_58;
  float *local_50;
  undefined8 uStack_48;
  undefined1 auStack_38 [8];
  
  if (**(char **)(param_1 + 8) == '\0') {
    if ((param_2 < 3) || ((param_2 == 3 && (param_4 < *(int *)(param_1 + 0x10))))) {
      puVar1 = *(undefined8 **)(param_1 + (long)param_3 * 8 + 0x90);
      uVar2 = *param_5;
      uVar4 = param_5[3];
      fVar3 = (float)*(undefined8 *)param_6;
      fVar5 = (float)*(undefined8 *)(param_6 + 1);
      puVar1[1] = CONCAT44((float)((ulong)puVar1[1] >> 0x20) +
                           (float)((ulong)param_5[1] >> 0x20) * fVar3 +
                           (float)((ulong)param_5[4] >> 0x20) * fVar5,
                           (float)puVar1[1] + (float)param_5[1] * fVar3 + (float)param_5[4] * fVar5)
      ;
      *puVar1 = CONCAT44((float)((ulong)*puVar1 >> 0x20) +
                         (float)((ulong)uVar2 >> 0x20) * fVar3 +
                         (float)((ulong)uVar4 >> 0x20) * fVar5,
                         (float)*puVar1 + (float)uVar2 * fVar3 + (float)uVar4 * fVar5);
      *(float *)(puVar1 + 2) =
           *(float *)(puVar1 + 2) +
           *(float *)(param_5 + 2) + *param_6 * *(float *)(param_5 + 5) * param_6[1];
      *(float *)((long)puVar1 + 0x14) =
           *(float *)((long)puVar1 + 0x14) +
           *(float *)((long)param_5 + 0x14) +
           *param_6 * *(float *)((long)param_5 + 0x2c) * param_6[1];
      uVar2 = *param_5;
      uVar4 = param_5[3];
      fVar3 = (float)*(undefined8 *)(param_6 + 2);
      fVar5 = (float)*(undefined8 *)(param_6 + 3);
      puVar1[4] = CONCAT44((float)((ulong)puVar1[4] >> 0x20) +
                           (float)((ulong)param_5[1] >> 0x20) * fVar3 +
                           (float)((ulong)param_5[4] >> 0x20) * fVar5,
                           (float)puVar1[4] + (float)param_5[1] * fVar3 + (float)param_5[4] * fVar5)
      ;
      puVar1[3] = CONCAT44((float)((ulong)puVar1[3] >> 0x20) +
                           (float)((ulong)uVar2 >> 0x20) * fVar3 +
                           (float)((ulong)uVar4 >> 0x20) * fVar5,
                           (float)puVar1[3] + (float)uVar2 * fVar3 + (float)uVar4 * fVar5);
      *(float *)(puVar1 + 5) =
           *(float *)(puVar1 + 5) +
           *(float *)(param_5 + 2) + param_6[2] * *(float *)(param_5 + 5) * param_6[3];
      *(float *)((long)puVar1 + 0x2c) =
           *(float *)((long)puVar1 + 0x2c) +
           *(float *)((long)param_5 + 0x14) +
           param_6[2] * *(float *)((long)param_5 + 0x2c) * param_6[3];
      uVar2 = *param_5;
      uVar4 = param_5[3];
      fVar3 = (float)*(undefined8 *)(param_6 + 4);
      fVar5 = (float)*(undefined8 *)(param_6 + 5);
      puVar1[7] = CONCAT44((float)((ulong)puVar1[7] >> 0x20) +
                           (float)((ulong)param_5[1] >> 0x20) * fVar3 +
                           (float)((ulong)param_5[4] >> 0x20) * fVar5,
                           (float)puVar1[7] + (float)param_5[1] * fVar3 + (float)param_5[4] * fVar5)
      ;
      puVar1[6] = CONCAT44((float)((ulong)puVar1[6] >> 0x20) +
                           (float)((ulong)uVar2 >> 0x20) * fVar3 +
                           (float)((ulong)uVar4 >> 0x20) * fVar5,
                           (float)puVar1[6] + (float)uVar2 * fVar3 + (float)uVar4 * fVar5);
      *(float *)(puVar1 + 8) =
           *(float *)(puVar1 + 8) +
           *(float *)(param_5 + 2) + param_6[4] * *(float *)(param_5 + 5) * param_6[5];
      *(float *)((long)puVar1 + 0x44) =
           *(float *)((long)puVar1 + 0x44) +
           *(float *)((long)param_5 + 0x14) +
           param_6[4] * *(float *)((long)param_5 + 0x2c) * param_6[5];
    }
    else {
      local_a8[0] = *(undefined8 *)(param_1 + (long)param_3 * 8 + 0x90);
      local_98 = auStack_78;
      uStack_48 = 2;
      ppuStack_90 = &local_68;
      local_88 = auStack_38;
      local_80 = local_a8;
      auStack_78[0] = local_a8[0];
      local_68 = param_5;
      pfStack_60 = param_6;
      local_58 = param_5;
      local_50 = param_6;
      FUN_00a3ae88(&local_98);
    }
  }
  FUN_00a3d468(param_1 + 0x20,param_2,param_3,param_4,param_5,param_6 + 7);
  return;
}


// ==== 00a3f99c  FUN_00a3f99c  size=640

void FUN_00a3f99c(long *param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  long lVar2;
  float *pfVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    fVar5 = *(float *)(lVar2 + 0x20);
    fVar6 = *(float *)(lVar2 + 0x24);
    fVar11 = *(float *)(lVar2 + 0x28);
    fVar12 = *(float *)(lVar2 + 0x2c);
    fVar9 = *param_3 + fVar5 * param_3[1] * fVar6;
    fVar7 = fVar5 + param_3[2] * fVar6 * param_3[3];
    fVar5 = fVar5 + param_3[4] * fVar6 * param_3[5];
    fVar10 = *param_3 + fVar11 * param_3[1] * fVar12;
    fVar8 = param_3[2] + fVar11 * param_3[3] * fVar12;
    fVar6 = param_3[4] + fVar11 * param_3[5] * fVar12;
    uVar4 = param_1[0xf];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    pfVar3 = (float *)param_1[0x11];
    fVar12 = *param_2;
    fVar11 = param_2[1];
    *pfVar3 = *pfVar3 - (fVar9 + fVar12 * fVar10 * fVar11);
    pfVar3[1] = pfVar3[1] - (fVar7 + fVar12 * fVar8 * fVar11);
    pfVar3[2] = pfVar3[2] - (fVar5 + fVar12 * fVar6 * fVar11);
    fVar12 = *param_3;
    fVar11 = param_3[1];
    pfVar3 = (float *)param_1[0x10];
    *pfVar3 = *pfVar3 + fVar9 + fVar12 * fVar10 * fVar11;
    pfVar3[1] = fVar7 + fVar12 * fVar8 * fVar11 + pfVar3[1];
    pfVar3[2] = fVar5 + fVar12 * fVar6 * fVar11 + pfVar3[2];
    fVar12 = param_3[2];
    fVar11 = param_3[3];
    pfVar3[3] = pfVar3[3] + fVar9 + fVar12 * fVar10 * fVar11;
    pfVar3[4] = fVar7 + fVar12 * fVar8 * fVar11 + pfVar3[4];
    pfVar3[5] = fVar5 + fVar12 * fVar6 * fVar11 + pfVar3[5];
    fVar11 = param_3[4];
    fVar12 = param_3[5];
    pfVar3[6] = pfVar3[6] + fVar9 + fVar11 * fVar10 * fVar12;
    pfVar3[7] = fVar7 + fVar11 * fVar8 * fVar12 + pfVar3[7];
    pfVar3[8] = fVar5 + fVar11 * fVar6 * fVar12 + pfVar3[8];
    if (*(char *)param_1[5] == '\0') {
      pfVar3 = (float *)param_1[0xe];
      *pfVar3 = *pfVar3 + fVar9 + param_3[7] * fVar10 * param_3[8];
      pfVar3[1] = pfVar3[1] + fVar7 + param_3[7] * fVar8 * param_3[8];
      pfVar3[2] = pfVar3[2] + fVar5 + param_3[7] * fVar6 * param_3[8];
      pfVar3[3] = pfVar3[3] + fVar9 + param_3[9] * fVar10 * param_3[10];
      pfVar3[4] = pfVar3[4] + fVar7 + param_3[9] * fVar8 * param_3[10];
      pfVar3[5] = pfVar3[5] + fVar5 + param_3[9] * fVar6 * param_3[10];
      pfVar3[6] = pfVar3[6] + fVar9 + param_3[0xb] * fVar10 * param_3[0xc];
      pfVar3[7] = pfVar3[7] + fVar7 + param_3[0xb] * fVar8 * param_3[0xc];
      pfVar3[8] = pfVar3[8] + fVar5 + param_3[0xb] * fVar6 * param_3[0xc];
    }
    if ((undefined4 *)param_1[0xf] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0xf] = 0;
    }
  }
  FUN_00a3b1a4(param_1 + 4,param_2,param_3 + 7);
  return;
}


// ==== 00a3fc1c  FUN_00a3fc1c  size=48

void FUN_00a3fc1c(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199bbb0 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a3fc4c  FUN_00a3fc4c  size=28

void FUN_00a3fc4c(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199bbb0 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a3fc68  FUN_00a3fc68  size=8

void FUN_00a3fc68(long param_1)

{
  FUN_00a3fcc4(param_1 + 8);
  return;
}


// ==== 00a3fc70  FUN_00a3fc70  size=72

long FUN_00a3fc70(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bbc8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bbc8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a3fcb8  FUN_00a3fcb8  size=12

undefined * FUN_00a3fcb8(void)

{
  return PTR_PTR_0199bbd0;
}


// ==== 00a3fcc4  FUN_00a3fcc4  size=364

void FUN_00a3fcc4(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  float local_78 [2];
  
  lVar9 = *param_1;
  iVar3 = *param_2;
  lVar5 = *(long *)(lVar9 + 8);
  lVar6 = *(long *)(lVar9 + 0x10);
  if (lVar6 - lVar5 == 0) {
    fVar4 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar12 = iVar3 << 6;
    uVar10 = 0;
    fVar4 = 0.0;
    uVar7 = (lVar6 - lVar5 >> 3) * 0x34f72c234f72c235;
    lVar11 = (long)iVar12;
    do {
      uVar1 = uVar10 + lVar11 + 0x40;
      if ((long)(int)uVar7 <= (long)uVar1) {
        uVar1 = uVar7;
      }
      lVar13 = (long)(int)uVar1;
      if ((long)(uVar10 + lVar11) < lVar13) {
        puVar8 = (undefined8 *)(lVar5 + (long)iVar12 * 0xe8);
        FUN_00a34cdc(local_78,*puVar8);
        FUN_00a3fe30(puVar8 + 3);
        uVar7 = (long)iVar12 | 1;
        fVar4 = fVar4 + local_78[0] * 0.5;
        if ((long)uVar7 < lVar13) {
          lVar5 = (long)iVar12 * 0xe8;
          do {
            lVar5 = lVar5 + 0xe8;
            puVar8 = (undefined8 *)(*(long *)(lVar9 + 8) + lVar5);
            FUN_00a34cdc(local_78,*puVar8);
            FUN_00a3fe30(puVar8 + 3);
            uVar7 = uVar7 + 1;
            fVar4 = fVar4 + local_78[0] * 0.5;
          } while ((long)uVar7 < lVar13);
        }
        lVar5 = *(long *)(lVar9 + 8);
        lVar6 = *(long *)(lVar9 + 0x10);
      }
      uVar10 = uVar10 + (long)(iVar2 * 0x40);
      uVar7 = (lVar6 - lVar5 >> 3) * 0x34f72c234f72c235;
      iVar12 = iVar12 + iVar2 * 0x40;
    } while (uVar10 <= uVar7 && uVar7 - uVar10 != 0);
  }
  *(float *)(param_1[1] + (long)iVar3 * 4) = fVar4;
  return;
}


// ==== 00a3fe30  FUN_00a3fe30  size=332

void FUN_00a3fe30(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  
  if (*(char *)param_1[1] == '\0') {
    uVar5 = param_1[0x16];
    for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 & 1) {
      uVar3 = FUN_0192a5e0(1,uVar5);
    }
    lVar4 = *param_1;
    uVar13 = *(undefined8 *)(lVar4 + 0x1b0);
    uVar6 = *(undefined8 *)(lVar4 + 0x1a8);
    uVar19 = *(undefined8 *)(lVar4 + 0x180);
    uVar16 = *(undefined8 *)(lVar4 + 0x170);
    uVar7 = *(undefined8 *)(lVar4 + 0x1b8);
    uVar14 = *(undefined8 *)(lVar4 + 0x220);
    uVar8 = *(undefined8 *)(lVar4 + 0x218);
    uVar22 = *(undefined8 *)(lVar4 + 0x1f0);
    uVar18 = *(undefined8 *)(lVar4 + 0x1e8);
    uVar17 = *(undefined8 *)(lVar4 + 0x1e0);
    uVar9 = *(undefined8 *)(lVar4 + 0x228);
    uVar10 = *(undefined8 *)(lVar4 + 0x260);
    uVar21 = *(undefined8 *)(lVar4 + 600);
    uVar20 = *(undefined8 *)(lVar4 + 0x250);
    uVar15 = *(undefined8 *)(lVar4 + 0x290);
    uVar11 = *(undefined8 *)(lVar4 + 0x288);
    uVar12 = *(undefined8 *)(lVar4 + 0x298);
    puVar1 = (undefined8 *)param_1[0x17];
    puVar2 = (undefined8 *)param_1[0x18];
    uVar24 = *(undefined8 *)(lVar4 + 0x488);
    uVar23 = *(undefined8 *)(lVar4 + 0x480);
    uVar25 = *(undefined8 *)(lVar4 + 0x490);
    puVar1[1] = CONCAT44((float)((ulong)*(undefined8 *)(lVar4 + 0x178) >> 0x20) +
                         (float)((ulong)puVar1[1] >> 0x20),
                         (float)*(undefined8 *)(lVar4 + 0x178) + (float)puVar1[1]);
    *puVar1 = CONCAT44((float)((ulong)uVar16 >> 0x20) + (float)((ulong)*puVar1 >> 0x20),
                       (float)uVar16 + (float)*puVar1);
    puVar1[3] = CONCAT44((float)((ulong)uVar6 >> 0x20) + (float)((ulong)puVar1[3] >> 0x20),
                         (float)uVar6 + (float)puVar1[3]);
    puVar1[2] = CONCAT44((float)((ulong)uVar19 >> 0x20) + (float)((ulong)puVar1[2] >> 0x20),
                         (float)uVar19 + (float)puVar1[2]);
    puVar1[5] = CONCAT44((float)((ulong)uVar7 >> 0x20) + (float)((ulong)puVar1[5] >> 0x20),
                         (float)uVar7 + (float)puVar1[5]);
    puVar1[4] = CONCAT44((float)((ulong)uVar13 >> 0x20) + (float)((ulong)puVar1[4] >> 0x20),
                         (float)uVar13 + (float)puVar1[4]);
    puVar1[7] = CONCAT44((float)((ulong)uVar18 >> 0x20) + (float)((ulong)puVar1[7] >> 0x20),
                         (float)uVar18 + (float)puVar1[7]);
    puVar1[6] = CONCAT44((float)((ulong)uVar17 >> 0x20) + (float)((ulong)puVar1[6] >> 0x20),
                         (float)uVar17 + (float)puVar1[6]);
    puVar1[9] = CONCAT44((float)((ulong)uVar8 >> 0x20) + (float)((ulong)puVar1[9] >> 0x20),
                         (float)uVar8 + (float)puVar1[9]);
    puVar1[8] = CONCAT44((float)((ulong)uVar22 >> 0x20) + (float)((ulong)puVar1[8] >> 0x20),
                         (float)uVar22 + (float)puVar1[8]);
    puVar1[0xb] = CONCAT44((float)((ulong)uVar9 >> 0x20) + (float)((ulong)puVar1[0xb] >> 0x20),
                           (float)uVar9 + (float)puVar1[0xb]);
    puVar1[10] = CONCAT44((float)((ulong)uVar14 >> 0x20) + (float)((ulong)puVar1[10] >> 0x20),
                          (float)uVar14 + (float)puVar1[10]);
    puVar1[0xd] = CONCAT44((float)((ulong)uVar21 >> 0x20) + (float)((ulong)puVar1[0xd] >> 0x20),
                           (float)uVar21 + (float)puVar1[0xd]);
    puVar1[0xc] = CONCAT44((float)((ulong)uVar20 >> 0x20) + (float)((ulong)puVar1[0xc] >> 0x20),
                           (float)uVar20 + (float)puVar1[0xc]);
    puVar1[0xf] = CONCAT44((float)((ulong)uVar11 >> 0x20) + (float)((ulong)puVar1[0xf] >> 0x20),
                           (float)uVar11 + (float)puVar1[0xf]);
    puVar1[0xe] = CONCAT44((float)((ulong)uVar10 >> 0x20) + (float)((ulong)puVar1[0xe] >> 0x20),
                           (float)uVar10 + (float)puVar1[0xe]);
    puVar1[0x11] = CONCAT44((float)((ulong)uVar12 >> 0x20) + (float)((ulong)puVar1[0x11] >> 0x20),
                            (float)uVar12 + (float)puVar1[0x11]);
    puVar1[0x10] = CONCAT44((float)((ulong)uVar15 >> 0x20) + (float)((ulong)puVar1[0x10] >> 0x20),
                            (float)uVar15 + (float)puVar1[0x10]);
    puVar2[1] = CONCAT44((float)((ulong)uVar24 >> 0x20) + (float)((ulong)puVar2[1] >> 0x20),
                         (float)uVar24 + (float)puVar2[1]);
    *puVar2 = CONCAT44((float)((ulong)uVar23 >> 0x20) + (float)((ulong)*puVar2 >> 0x20),
                       (float)uVar23 + (float)*puVar2);
    puVar2[2] = CONCAT44((float)((ulong)uVar25 >> 0x20) + (float)((ulong)puVar2[2] >> 0x20),
                         (float)uVar25 + (float)puVar2[2]);
    FUN_00a3ff7c(param_1 + 4,1,0,(int)param_1[2],0);
    if ((undefined4 *)param_1[0x16] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0x16] = 0;
    }
  }
  FUN_00a401ec(param_1 + 4);
  return;
}


// ==== 00a3ff7c  FUN_00a3ff7c  size=624

void FUN_00a3ff7c(long *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 (*pauVar1) [12];
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined8 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 local_f0;
  undefined8 uStack_e8;
  float local_e0;
  float fStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  float fStack_c8;
  float fStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  float local_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  float fStack_98;
  float fStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  float local_80;
  float fStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  float fStack_68;
  float fStack_64;
  long local_60 [5];
  undefined1 auStack_38 [8];
  
  lVar2 = *param_1 + (long)param_5 * 4;
  uStack_e8 = *(undefined8 *)(lVar2 + 0x2c8);
  local_f0 = *(undefined8 *)(lVar2 + 0x2c0);
  local_e0 = *(float *)(lVar2 + 0x2d0);
  fStack_dc = *(float *)(lVar2 + 0x2d4);
  uStack_d0 = *(undefined8 *)(lVar2 + 0x300);
  uStack_d8 = *(undefined8 *)(lVar2 + 0x2f8);
  fStack_c8 = *(float *)(lVar2 + 0x308);
  fStack_c4 = *(float *)(lVar2 + 0x30c);
  uStack_b8 = *(undefined8 *)(lVar2 + 0x338);
  local_c0 = *(undefined8 *)(lVar2 + 0x330);
  local_b0 = *(float *)(lVar2 + 0x340);
  fStack_ac = *(float *)(lVar2 + 0x344);
  uStack_a0 = *(undefined8 *)(lVar2 + 0x370);
  uStack_a8 = *(undefined8 *)(lVar2 + 0x368);
  fStack_98 = *(float *)(lVar2 + 0x378);
  fStack_94 = *(float *)(lVar2 + 0x37c);
  uStack_88 = *(undefined8 *)(lVar2 + 0x3a8);
  local_90 = *(undefined8 *)(lVar2 + 0x3a0);
  local_80 = *(float *)(lVar2 + 0x3b0);
  fStack_7c = *(float *)(lVar2 + 0x3b4);
  uStack_70 = *(undefined8 *)(lVar2 + 0x3e0);
  uStack_78 = *(undefined8 *)(lVar2 + 0x3d8);
  fStack_68 = *(float *)(lVar2 + 1000);
  fStack_64 = *(float *)(lVar2 + 0x3ec);
  if (*(char *)param_1[1] == '\0') {
    if ((param_2 < 1) || ((param_2 == 1 && (param_4 < (int)param_1[2])))) {
      puVar10 = (undefined8 *)param_1[(long)param_3 + 0x11];
      puVar10[1] = CONCAT44((float)((ulong)uStack_e8 >> 0x20) + (float)((ulong)puVar10[1] >> 0x20),
                            (float)uStack_e8 + (float)puVar10[1]);
      *puVar10 = CONCAT44((float)((ulong)local_f0 >> 0x20) + (float)((ulong)*puVar10 >> 0x20),
                          (float)local_f0 + (float)*puVar10);
      puVar10[3] = CONCAT44((float)((ulong)uStack_d8 >> 0x20) + (float)((ulong)puVar10[3] >> 0x20),
                            (float)uStack_d8 + (float)puVar10[3]);
      puVar10[2] = CONCAT44(fStack_dc + (float)((ulong)puVar10[2] >> 0x20),
                            local_e0 + (float)puVar10[2]);
      puVar10[5] = CONCAT44(fStack_c4 + (float)((ulong)puVar10[5] >> 0x20),
                            fStack_c8 + (float)puVar10[5]);
      puVar10[4] = CONCAT44((float)((ulong)uStack_d0 >> 0x20) + (float)((ulong)puVar10[4] >> 0x20),
                            (float)uStack_d0 + (float)puVar10[4]);
      puVar10[7] = CONCAT44((float)((ulong)uStack_b8 >> 0x20) + (float)((ulong)puVar10[7] >> 0x20),
                            (float)uStack_b8 + (float)puVar10[7]);
      puVar10[6] = CONCAT44((float)((ulong)local_c0 >> 0x20) + (float)((ulong)puVar10[6] >> 0x20),
                            (float)local_c0 + (float)puVar10[6]);
      puVar10[9] = CONCAT44((float)((ulong)uStack_a8 >> 0x20) + (float)((ulong)puVar10[9] >> 0x20),
                            (float)uStack_a8 + (float)puVar10[9]);
      puVar10[8] = CONCAT44(fStack_ac + (float)((ulong)puVar10[8] >> 0x20),
                            local_b0 + (float)puVar10[8]);
      puVar10[0xb] = CONCAT44(fStack_94 + (float)((ulong)puVar10[0xb] >> 0x20),
                              fStack_98 + (float)puVar10[0xb]);
      puVar10[10] = CONCAT44((float)((ulong)uStack_a0 >> 0x20) + (float)((ulong)puVar10[10] >> 0x20)
                             ,(float)uStack_a0 + (float)puVar10[10]);
      puVar10[0xd] = CONCAT44((float)((ulong)uStack_88 >> 0x20) +
                              (float)((ulong)puVar10[0xd] >> 0x20),
                              (float)uStack_88 + (float)puVar10[0xd]);
      puVar10[0xc] = CONCAT44((float)((ulong)local_90 >> 0x20) +
                              (float)((ulong)puVar10[0xc] >> 0x20),
                              (float)local_90 + (float)puVar10[0xc]);
      puVar10[0xf] = CONCAT44((float)((ulong)uStack_78 >> 0x20) +
                              (float)((ulong)puVar10[0xf] >> 0x20),
                              (float)uStack_78 + (float)puVar10[0xf]);
      puVar10[0xe] = CONCAT44(fStack_7c + (float)((ulong)puVar10[0xe] >> 0x20),
                              local_80 + (float)puVar10[0xe]);
      puVar10[0x11] =
           CONCAT44(fStack_64 + (float)((ulong)puVar10[0x11] >> 0x20),
                    fStack_68 + (float)puVar10[0x11]);
      puVar10[0x10] =
           CONCAT44((float)((ulong)uStack_70 >> 0x20) + (float)((ulong)puVar10[0x10] >> 0x20),
                    (float)uStack_70 + (float)puVar10[0x10]);
    }
    else {
      local_60[0] = param_1[(long)param_3 + 0x11];
      FUN_00a40410(local_60,&local_f0,auStack_38);
    }
  }
  lVar2 = param_1[4] + (long)param_5 * 4;
  fVar11 = *(float *)(lVar2 + 0x420);
  pauVar1 = (undefined1 (*) [12])(lVar2 + 0x410);
  fVar13 = (float)((ulong)*(undefined8 *)(lVar2 + 0x418) >> 0x20);
  uVar3 = *(undefined8 *)*pauVar1;
  auVar8 = *pauVar1;
  auVar6 = *pauVar1;
  pauVar1 = (undefined1 (*) [12])(lVar2 + 0x448);
  fVar12 = *(float *)(lVar2 + 0x424);
  uVar5 = *(undefined8 *)(lVar2 + 0x450);
  fVar16 = (float)((ulong)uVar5 >> 0x20);
  uVar4 = *(undefined8 *)*pauVar1;
  auVar9 = *pauVar1;
  auVar7 = *pauVar1;
  fVar14 = *(float *)(lVar2 + 0x458);
  fVar15 = *(float *)(lVar2 + 0x45c);
  if (*(char *)param_1[5] == '\0') {
    if ((param_2 < 0) || ((param_2 == 0 && (param_4 < (int)param_1[6])))) {
      puVar10 = (undefined8 *)param_1[(long)param_3 + 0xc];
      puVar10[1] = CONCAT44(fVar13 + (float)((ulong)puVar10[1] >> 0x20),
                            (float)*(undefined8 *)(lVar2 + 0x418) + (float)puVar10[1]);
      *puVar10 = CONCAT44((float)((ulong)uVar3 >> 0x20) + (float)((ulong)*puVar10 >> 0x20),
                          (float)uVar3 + (float)*puVar10);
      puVar10[3] = CONCAT44((float)((ulong)uVar4 >> 0x20) + (float)((ulong)puVar10[3] >> 0x20),
                            (float)uVar4 + (float)puVar10[3]);
      puVar10[2] = CONCAT44(fVar12 + (float)((ulong)puVar10[2] >> 0x20),fVar11 + (float)puVar10[2]);
      puVar10[5] = CONCAT44(fVar15 + (float)((ulong)puVar10[5] >> 0x20),fVar14 + (float)puVar10[5]);
      puVar10[4] = CONCAT44(fVar16 + (float)((ulong)puVar10[4] >> 0x20),
                            (float)uVar5 + (float)puVar10[4]);
    }
    else {
      puVar10 = (undefined8 *)param_1[(long)param_3 + 0xc];
      puVar10[1] = CONCAT44(auVar7._4_4_ + (float)((ulong)puVar10[1] >> 0x20),
                            auVar6._4_4_ + (float)puVar10[1]);
      *puVar10 = CONCAT44(auVar7._0_4_ + (float)((ulong)*puVar10 >> 0x20),
                          auVar6._0_4_ + (float)*puVar10);
      puVar10[3] = CONCAT44(fVar16 + (float)((ulong)puVar10[3] >> 0x20),fVar13 + (float)puVar10[3]);
      puVar10[2] = CONCAT44(auVar9._8_4_ + (float)((ulong)puVar10[2] >> 0x20),
                            auVar8._8_4_ + (float)puVar10[2]);
      *(float *)(puVar10 + 4) = fVar11 + *(float *)(puVar10 + 4);
      *(float *)((long)puVar10 + 0x24) = fVar14 + *(float *)((long)puVar10 + 0x24);
      *(float *)(puVar10 + 5) = fVar12 + *(float *)(puVar10 + 5);
      *(float *)((long)puVar10 + 0x2c) = fVar15 + *(float *)((long)puVar10 + 0x2c);
    }
  }
  return;
}


// ==== 00a401ec  FUN_00a401ec  size=548

void FUN_00a401ec(long *param_1)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [12];
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  float fVar34;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  
  if (*(char *)param_1[1] == '\0') {
    uVar9 = param_1[0xe];
    for (uVar6 = uVar9; uVar6 != 0; uVar6 = uVar6 & 1) {
      uVar6 = FUN_0192a5e0(1,uVar9);
    }
    lVar7 = *param_1;
    uVar33 = *(undefined8 *)(lVar7 + 0x318);
    uVar15 = *(undefined8 *)(lVar7 + 0x2d8);
    uVar10 = *(undefined8 *)(lVar7 + 800);
    uVar14 = *(undefined8 *)(lVar7 + 0x380);
    uVar22 = *(undefined8 *)(lVar7 + 0x388);
    uVar27 = *(undefined8 *)(lVar7 + 0x358);
    uVar23 = *(undefined8 *)(lVar7 + 0x350);
    uVar21 = *(undefined8 *)(lVar7 + 0x348);
    uVar11 = *(undefined8 *)(lVar7 + 0x390);
    uVar12 = *(undefined8 *)(lVar7 + 0x3c8);
    uVar25 = *(undefined8 *)(lVar7 + 0x3c0);
    uVar24 = *(undefined8 *)(lVar7 + 0x3b8);
    uVar4 = *(undefined8 *)(lVar7 + 0x3f0);
    uVar5 = *(undefined8 *)(lVar7 + 0x3f8);
    uVar13 = *(undefined8 *)(lVar7 + 0x400);
    pfVar8 = (float *)param_1[0xf];
    pfVar1 = (float *)param_1[0x10];
    uVar29 = *(undefined8 *)(lVar7 + 0x4a0);
    uVar28 = *(undefined8 *)(lVar7 + 0x498);
    uVar30 = *(undefined8 *)(lVar7 + 0x4a8);
    uVar32 = *(undefined8 *)(pfVar8 + 4);
    fStack_40 = (float)*(undefined8 *)(lVar7 + 0x2e8);
    fStack_3c = (float)((ulong)*(undefined8 *)(lVar7 + 0x2e8) >> 0x20);
    local_38 = (float)*(undefined8 *)(lVar7 + 0x310);
    fStack_34 = (float)((ulong)*(undefined8 *)(lVar7 + 0x310) >> 0x20);
    *(ulong *)(pfVar8 + 2) =
         CONCAT44((float)((ulong)*(undefined8 *)(lVar7 + 0x2e0) >> 0x20) + pfVar8[3],
                  (float)*(undefined8 *)(lVar7 + 0x2e0) + pfVar8[2]);
    *(ulong *)pfVar8 = CONCAT44((float)((ulong)uVar15 >> 0x20) + pfVar8[1],(float)uVar15 + *pfVar8);
    pfVar8[8] = local_38 + (float)*(undefined8 *)(pfVar8 + 6);
    pfVar8[9] = fStack_34 + (float)((ulong)*(undefined8 *)(pfVar8 + 6) >> 0x20);
    pfVar8[4] = fStack_40 + (float)uVar32;
    pfVar8[5] = fStack_3c + (float)((ulong)uVar32 >> 0x20);
    uVar15 = *(undefined8 *)(pfVar8 + 8);
    uVar32 = *(undefined8 *)(pfVar8 + 0xc);
    fStack_30 = (float)uVar33;
    fStack_2c = (float)((ulong)uVar33 >> 0x20);
    local_28 = (float)uVar10;
    fStack_24 = (float)((ulong)uVar10 >> 0x20);
    pfVar8[0xc] = local_28 + (float)*(undefined8 *)(pfVar8 + 10);
    pfVar8[0xd] = fStack_24 + (float)((ulong)*(undefined8 *)(pfVar8 + 10) >> 0x20);
    pfVar8[8] = fStack_30 + (float)uVar15;
    pfVar8[9] = fStack_2c + (float)((ulong)uVar15 >> 0x20);
    *(ulong *)(pfVar8 + 0xe) =
         CONCAT44((float)((ulong)uVar23 >> 0x20) +
                  (float)((ulong)*(undefined8 *)(pfVar8 + 0xe) >> 0x20),
                  (float)uVar23 + (float)*(undefined8 *)(pfVar8 + 0xe));
    *(ulong *)(pfVar8 + 0xc) =
         CONCAT44((float)((ulong)uVar21 >> 0x20) + (float)((ulong)uVar32 >> 0x20),
                  (float)uVar21 + (float)uVar32);
    fStack_60 = (float)uVar27;
    fStack_5c = (float)((ulong)uVar27 >> 0x20);
    local_58 = (float)uVar14;
    fStack_54 = (float)((ulong)uVar14 >> 0x20);
    uVar33 = *(undefined8 *)(pfVar8 + 0x1c);
    *(ulong *)(pfVar8 + 0x12) =
         CONCAT44(fStack_54 + (float)((ulong)*(undefined8 *)(pfVar8 + 0x12) >> 0x20),
                  local_58 + (float)*(undefined8 *)(pfVar8 + 0x12));
    *(ulong *)(pfVar8 + 0x10) =
         CONCAT44(fStack_5c + (float)((ulong)*(undefined8 *)(pfVar8 + 0x10) >> 0x20),
                  fStack_60 + (float)*(undefined8 *)(pfVar8 + 0x10));
    *(ulong *)(pfVar8 + 0x16) =
         CONCAT44((float)((ulong)uVar11 >> 0x20) +
                  (float)((ulong)*(undefined8 *)(pfVar8 + 0x16) >> 0x20),
                  (float)uVar11 + (float)*(undefined8 *)(pfVar8 + 0x16));
    *(ulong *)(pfVar8 + 0x14) =
         CONCAT44((float)((ulong)uVar22 >> 0x20) +
                  (float)((ulong)*(undefined8 *)(pfVar8 + 0x14) >> 0x20),
                  (float)uVar22 + (float)*(undefined8 *)(pfVar8 + 0x14));
    pfVar8[0x1c] = (float)uVar25 + pfVar8[0x1a];
    pfVar8[0x1d] = (float)((ulong)uVar25 >> 0x20) + pfVar8[0x1b];
    pfVar8[0x18] = (float)uVar24 + pfVar8[0x18];
    pfVar8[0x19] = (float)((ulong)uVar24 >> 0x20) + pfVar8[0x19];
    local_80 = (float)uVar12;
    fStack_7c = (float)((ulong)uVar12 >> 0x20);
    fStack_78 = (float)uVar4;
    fStack_74 = (float)((ulong)uVar4 >> 0x20);
    uVar15 = *(undefined8 *)(pfVar8 + 0x20);
    fStack_70 = (float)uVar5;
    fStack_6c = (float)((ulong)uVar5 >> 0x20);
    fStack_68 = (float)uVar13;
    fStack_64 = (float)((ulong)uVar13 >> 0x20);
    *(ulong *)(pfVar8 + 0x1e) =
         CONCAT44(fStack_74 + (float)((ulong)*(undefined8 *)(pfVar8 + 0x1e) >> 0x20),
                  fStack_78 + (float)*(undefined8 *)(pfVar8 + 0x1e));
    *(ulong *)(pfVar8 + 0x1c) =
         CONCAT44(fStack_7c + (float)((ulong)uVar33 >> 0x20),local_80 + (float)uVar33);
    pfVar8[0x24] = fStack_68 + (float)*(undefined8 *)(pfVar8 + 0x22);
    pfVar8[0x25] = fStack_64 + (float)((ulong)*(undefined8 *)(pfVar8 + 0x22) >> 0x20);
    pfVar8[0x20] = fStack_70 + (float)uVar15;
    pfVar8[0x21] = fStack_6c + (float)((ulong)uVar15 >> 0x20);
    auVar16._0_8_ = CONCAT44((float)((ulong)uVar28 >> 0x20) + pfVar1[1],(float)uVar28 + *pfVar1);
    auVar16._8_4_ = (float)uVar29 + pfVar1[2];
    auVar16._12_4_ = (float)((ulong)uVar29 >> 0x20) + pfVar1[3];
    *(long *)(pfVar1 + 2) = auVar16._8_8_;
    *(undefined8 *)pfVar1 = auVar16._0_8_;
    *(ulong *)(pfVar1 + 4) =
         CONCAT44((float)((ulong)uVar30 >> 0x20) +
                  (float)((ulong)*(undefined8 *)(pfVar1 + 4) >> 0x20),
                  (float)uVar30 + (float)*(undefined8 *)(pfVar1 + 4));
    if (*(char *)param_1[5] == '\0') {
      lVar7 = param_1[4];
      pfVar8 = (float *)param_1[0xd];
      fVar20 = *(float *)(lVar7 + 0x470);
      fVar26 = *(float *)(lVar7 + 0x43c);
      uVar33 = *(undefined8 *)(lVar7 + 0x468);
      fVar19 = (float)((ulong)uVar33 >> 0x20);
      auVar3 = *(undefined1 (*) [12])(lVar7 + 0x460);
      fVar31 = *(float *)(lVar7 + 0x474);
      auVar16 = *(undefined1 (*) [16])(lVar7 + 0x428);
      auVar17._12_4_ = fVar19;
      auVar17._0_12_ = *(undefined1 (*) [12])(lVar7 + 0x460);
      auVar17 = NEON_ext(auVar16,auVar17,4,1);
      uVar15 = *(undefined8 *)(pfVar8 + 1);
      fVar34 = *(float *)(lVar7 + 0x438);
      *pfVar8 = auVar16._0_4_ + *pfVar8;
      uVar14 = *(undefined8 *)(pfVar8 + 5);
      pfVar8[5] = auVar3._4_4_ + (float)*(undefined8 *)(pfVar8 + 3);
      pfVar8[6] = auVar17._4_4_ + (float)((ulong)*(undefined8 *)(pfVar8 + 3) >> 0x20);
      pfVar8[1] = auVar3._0_4_ + (float)uVar15;
      pfVar8[2] = auVar17._0_4_ + (float)((ulong)uVar15 >> 0x20);
      pfVar8[9] = fVar20 + pfVar8[9];
      pfVar8[10] = fVar26 + pfVar8[10];
      auVar18._0_8_ =
           CONCAT44(auVar16._12_4_ + (float)((ulong)uVar14 >> 0x20),(float)uVar33 + (float)uVar14);
      auVar18._8_4_ = fVar19 + (float)*(undefined8 *)(pfVar8 + 7);
      auVar18._12_4_ = fVar34 + (float)((ulong)*(undefined8 *)(pfVar8 + 7) >> 0x20);
      *(long *)(pfVar8 + 7) = auVar18._8_8_;
      *(undefined8 *)(pfVar8 + 5) = auVar18._0_8_;
      pfVar8[0xb] = fVar31 + pfVar8[0xb];
    }
    if ((undefined4 *)param_1[0xe] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0xe] = 0;
    }
  }
  if (*(char *)param_1[5] == '\0') {
    uVar9 = param_1[9];
    for (uVar6 = uVar9; uVar6 != 0; uVar6 = uVar6 & 1) {
      uVar6 = FUN_0192a5e0(1,uVar9);
    }
    lVar7 = param_1[4];
    pfVar8 = (float *)param_1[10];
    puVar2 = (undefined8 *)param_1[0xb];
    uVar14 = *(undefined8 *)(lVar7 + 0x440);
    uVar15 = *(undefined8 *)(lVar7 + 0x478);
    uVar22 = *(undefined8 *)pfVar8;
    uVar33 = *(undefined8 *)(lVar7 + 0x4b0);
    pfVar8[4] = (float)uVar15 + (float)*(undefined8 *)(pfVar8 + 2);
    pfVar8[5] = (float)((ulong)uVar15 >> 0x20) + (float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20)
    ;
    *pfVar8 = (float)uVar14 + (float)uVar22;
    pfVar8[1] = (float)((ulong)uVar14 >> 0x20) + (float)((ulong)uVar22 >> 0x20);
    uVar15 = *puVar2;
    *puVar2 = CONCAT44((float)((ulong)uVar33 >> 0x20) + (float)((ulong)uVar15 >> 0x20),
                       (float)uVar33 + (float)uVar15);
    if ((undefined4 *)param_1[9] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[9] = 0;
      return;
    }
  }
  return;
}


// ==== 00a40410  FUN_00a40410  size=512

void FUN_00a40410(long *param_1,float *param_2)

{
  float *pfVar1;
  
  pfVar1 = (float *)*param_1;
  *pfVar1 = *param_2 + *pfVar1;
  pfVar1[1] = param_2[6] + pfVar1[1];
  pfVar1[2] = param_2[0xc] + pfVar1[2];
  pfVar1[3] = param_2[0x12] + pfVar1[3];
  pfVar1[4] = param_2[0x18] + pfVar1[4];
  pfVar1[5] = param_2[0x1e] + pfVar1[5];
  pfVar1[6] = param_2[1] + pfVar1[6];
  pfVar1[7] = param_2[7] + pfVar1[7];
  pfVar1[8] = param_2[0xd] + pfVar1[8];
  pfVar1[9] = param_2[0x13] + pfVar1[9];
  pfVar1[10] = param_2[0x19] + pfVar1[10];
  pfVar1[0xb] = param_2[0x1f] + pfVar1[0xb];
  pfVar1[0xc] = param_2[2] + pfVar1[0xc];
  pfVar1[0xd] = param_2[8] + pfVar1[0xd];
  pfVar1[0xe] = param_2[0xe] + pfVar1[0xe];
  pfVar1[0xf] = param_2[0x14] + pfVar1[0xf];
  pfVar1[0x10] = param_2[0x1a] + pfVar1[0x10];
  pfVar1[0x11] = param_2[0x20] + pfVar1[0x11];
  pfVar1[0x12] = param_2[3] + pfVar1[0x12];
  pfVar1[0x13] = param_2[9] + pfVar1[0x13];
  pfVar1[0x14] = param_2[0xf] + pfVar1[0x14];
  pfVar1[0x15] = param_2[0x15] + pfVar1[0x15];
  pfVar1[0x16] = param_2[0x1b] + pfVar1[0x16];
  pfVar1[0x17] = param_2[0x21] + pfVar1[0x17];
  pfVar1[0x18] = param_2[4] + pfVar1[0x18];
  pfVar1[0x19] = param_2[10] + pfVar1[0x19];
  pfVar1[0x1a] = param_2[0x10] + pfVar1[0x1a];
  pfVar1[0x1b] = param_2[0x16] + pfVar1[0x1b];
  pfVar1[0x1c] = param_2[0x1c] + pfVar1[0x1c];
  pfVar1[0x1d] = param_2[0x22] + pfVar1[0x1d];
  pfVar1[0x1e] = param_2[5] + pfVar1[0x1e];
  pfVar1[0x1f] = param_2[0xb] + pfVar1[0x1f];
  pfVar1[0x20] = param_2[0x11] + pfVar1[0x20];
  pfVar1[0x21] = param_2[0x17] + pfVar1[0x21];
  pfVar1[0x22] = param_2[0x1d] + pfVar1[0x22];
  pfVar1[0x23] = param_2[0x23] + pfVar1[0x23];
  return;
}


// ==== 00a40610  FUN_00a40610  size=192

void FUN_00a40610(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  param_1[0xb] = param_2;
                    /* try { // try from 00a40644 to 00a40653 has its CatchHandler @ 00a406d4 */
  FUN_00a40724(param_3,param_1 + 2,param_1 + 5);
  lVar1 = param_1[1];
  uVar2 = (ulong)(*(int *)(lVar1 + 0xd4) * 6 + *(int *)(lVar1 + 0xd0) * 2 +
                 (*(int *)(lVar1 + 0xdc) + *(int *)(lVar1 + 0xd8) + *(int *)(lVar1 + 0xe0)) * 3);
  uVar3 = (long)(param_1[9] - param_1[8]) >> 2;
  if (uVar3 < uVar2) {
                    /* try { // try from 00a4069c to 00a406a3 has its CatchHandler @ 00a406d0 */
    FUN_00a33b44(param_1 + 8,uVar2 - uVar3);
  }
  else if (uVar2 < uVar3) {
    param_1[9] = param_1[8] + uVar2 * 4;
    return;
  }
  return;
}


// ==== 00a40724  FUN_00a40724  size=648

void FUN_00a40724(long param_1,long *param_2,long *param_3)

{
  int iVar1;
  long *plVar2;
  int *piVar3;
  ulong uVar4;
  long lVar5;
  
  lVar5 = param_2[1] - *param_2;
  uVar4 = lVar5 >> 2;
  if (uVar4 < 5) {
    FUN_006f596c(param_2,5 - uVar4);
  }
  else if (lVar5 != 0x14) {
    param_2[1] = *param_2 + 0x14;
  }
  if (param_3 == (long *)0x0) {
    plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x20);
    *(uint *)*param_2 = (uint)((ulong)(plVar2[1] - *plVar2) >> 4) & 0xfffffffe;
    plVar2 = *(long **)(*(long *)(param_1 + 0x38) + 0x20);
    *(int *)(*param_2 + 4) = (int)((ulong)(plVar2[1] - *plVar2) >> 5) * 6;
    plVar2 = *(long **)(*(long *)(param_1 + 0x68) + 0x20);
    *(int *)(*param_2 + 8) = (int)((ulong)(plVar2[1] - *plVar2) >> 5) * 3;
    plVar2 = *(long **)(*(long *)(param_1 + 0x98) + 0x20);
    *(int *)(*param_2 + 0xc) = (int)((ulong)(plVar2[1] - *plVar2) >> 5) * 3;
    plVar2 = *(long **)(*(long *)(param_1 + 200) + 0x20);
    iVar1 = (int)((ulong)(plVar2[1] - *plVar2) >> 5) * 3;
    param_3 = param_2;
  }
  else {
    lVar5 = param_3[1] - *param_3;
    uVar4 = lVar5 >> 2;
    if (uVar4 < 5) {
      FUN_006f596c(param_3,5 - uVar4);
    }
    else if (lVar5 != 0x14) {
      param_3[1] = *param_3 + 0x14;
    }
    plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x20);
    *(uint *)*param_2 = (uint)((ulong)(plVar2[1] - *plVar2) >> 4) & 0xfffffffe;
    *(undefined4 *)*param_3 = 2;
    plVar2 = *(long **)(*(long *)(param_1 + 0x38) + 0x20);
    *(int *)(*param_2 + 4) = (int)((ulong)(plVar2[1] - *plVar2) >> 5) * 6;
    *(undefined4 *)(*param_3 + 4) = 6;
    plVar2 = *(long **)(*(long *)(param_1 + 0x68) + 0x20);
    *(int *)(*param_2 + 8) = (int)((ulong)(plVar2[1] - *plVar2) >> 5) * 3;
    iVar1 = 3;
    *(undefined4 *)(*param_3 + 8) = 3;
    plVar2 = *(long **)(*(long *)(param_1 + 0x98) + 0x20);
    *(int *)(*param_2 + 0xc) = (int)((ulong)(plVar2[1] - *plVar2) >> 5) * 3;
    *(undefined4 *)(*param_3 + 0xc) = 3;
    plVar2 = *(long **)(*(long *)(param_1 + 200) + 0x20);
    *(int *)(*param_2 + 0x10) = (int)((ulong)(plVar2[1] - *plVar2) >> 5) * 3;
  }
  *(int *)(*param_3 + 0x10) = iVar1;
  piVar3 = (int *)*param_2;
  piVar3[1] = piVar3[1] + *piVar3;
  lVar5 = *param_2;
  *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + *(int *)(lVar5 + 4);
  lVar5 = *param_2;
  *(int *)(lVar5 + 0xc) = *(int *)(lVar5 + 0xc) + *(int *)(lVar5 + 8);
  lVar5 = *param_2;
  *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + *(int *)(lVar5 + 0xc);
  *(undefined4 *)(*param_2 + 0x10) = *(undefined4 *)(*param_2 + 0xc);
  *(undefined4 *)(*param_2 + 0xc) = *(undefined4 *)(*param_2 + 8);
  *(undefined4 *)(*param_2 + 8) = *(undefined4 *)(*param_2 + 4);
  ((undefined4 *)*param_2)[1] = *(undefined4 *)*param_2;
  *(undefined4 *)*param_2 = 0;
  return;
}


// ==== 00a409ac  FUN_00a409ac  size=496

void FUN_00a409ac(long param_1,long *param_2,long *param_3)

{
  int iVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  undefined4 *puVar7;
  int *piVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined4 uVar16;
  
  lVar13 = 0;
  iVar14 = 0;
  do {
    iVar1 = *(int *)(*param_2 + lVar13 * 4);
    puVar15 = (undefined8 *)(param_1 + lVar13 * 0x30 + 8);
    iVar4 = (**(code **)(*(long *)*puVar15 + 0x50))();
    if (0 < iVar4) {
      if (iVar1 < 1) {
        iVar4 = 0;
        do {
          plVar6 = (long *)(**(code **)(*(long *)*puVar15 + 0xa0))((long *)*puVar15,iVar4);
          piVar8 = (int *)*plVar6;
          uVar2 = plVar6[1] - (long)piVar8;
          if (uVar2 != 0) {
            uVar9 = uVar2;
            if ((long)uVar2 < 0) {
              uVar9 = 0xffffffffffffffff;
            }
            uVar11 = (long)piVar8 - plVar6[1];
            if (0 < (long)uVar9) {
              uVar9 = 1;
            }
            if ((long)uVar11 <= (long)uVar2) {
              uVar11 = uVar2;
            }
            uVar9 = uVar9 * (uVar11 >> 4);
            if (uVar9 < 2) {
              uVar9 = 1;
            }
            lVar10 = -uVar9;
            do {
              if (iVar4 == *piVar8) {
                iVar14 = iVar14 + iVar1;
                break;
              }
              bVar3 = lVar10 != -1;
              lVar10 = lVar10 + 1;
              piVar8 = piVar8 + 4;
            } while (bVar3);
          }
          iVar4 = iVar4 + 1;
          iVar5 = (**(code **)(*(long *)*puVar15 + 0x50))();
        } while (iVar4 < iVar5);
      }
      else {
        iVar4 = 0;
        do {
          plVar6 = (long *)(**(code **)(*(long *)*puVar15 + 0xa0))((long *)*puVar15,iVar4);
          lVar10 = *plVar6;
          uVar2 = plVar6[1] - lVar10;
          if (uVar2 != 0) {
            uVar9 = uVar2;
            if ((long)uVar2 < 0) {
              uVar9 = 0xffffffffffffffff;
            }
            uVar11 = lVar10 - plVar6[1];
            if (0 < (long)uVar9) {
              uVar9 = 1;
            }
            if ((long)uVar11 <= (long)uVar2) {
              uVar11 = uVar2;
            }
            uVar9 = uVar9 * (uVar11 >> 4);
            if (uVar9 < 2) {
              uVar9 = 1;
            }
            plVar6 = (long *)(lVar10 + 8);
            lVar10 = -uVar9;
LAB_00a40aa0:
            if (iVar4 != (int)plVar6[-1]) goto code_r0x00a40aac;
            lVar12 = *param_3;
            puVar7 = (undefined4 *)*plVar6;
            lVar10 = 0;
            do {
              uVar16 = *puVar7;
              puVar7 = puVar7 + (long)iVar1 + 1;
              *(undefined4 *)(lVar12 + (long)iVar14 * 4 + lVar10 * 4) = uVar16;
              lVar10 = lVar10 + 1;
            } while (iVar1 != lVar10);
            iVar14 = iVar14 + iVar1;
          }
LAB_00a40a30:
          iVar4 = iVar4 + 1;
          iVar5 = (**(code **)(*(long *)*puVar15 + 0x50))();
        } while (iVar4 < iVar5);
      }
    }
    lVar13 = lVar13 + 1;
    if (lVar13 == 5) {
      return;
    }
  } while( true );
code_r0x00a40aac:
  bVar3 = lVar10 == -1;
  lVar10 = lVar10 + 1;
  plVar6 = plVar6 + 2;
  if (bVar3) goto LAB_00a40a30;
  goto LAB_00a40aa0;
}


// ==== 00a40b9c  FUN_00a40b9c  size=548

void FUN_00a40b9c(long param_1,long *param_2,long *param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  ulong uVar20;
  float fVar21;
  long local_70;
  
  lVar12 = 0;
  local_70 = 1;
  do {
    lVar15 = 0;
    lVar7 = *param_3;
    lVar9 = *param_2;
    uVar1 = *(uint *)(lVar7 + lVar12 * 4);
    iVar2 = *(int *)(lVar9 + lVar12 * 4);
    while( true ) {
      uVar3 = *(uint *)(lVar7 + lVar15 * 4);
      lVar7 = (long)*(int *)(lVar9 + lVar15 * 4);
      puVar19 = (undefined8 *)(param_1 + lVar12 * 0x28 + lVar15 * 8 + 8);
      iVar5 = (**(code **)(*(long *)*puVar19 + 0x50))();
      if (0 < iVar5) {
        uVar20 = 0;
        lVar9 = lVar7 * 4 + 4;
        do {
          plVar6 = (long *)(**(code **)(*(long *)*puVar19 + 0xa0))
                                     ((long *)*puVar19,uVar20 & 0xffffffff);
          lVar14 = *plVar6;
          lVar10 = plVar6[1];
          if (lVar10 != lVar14 && 0 < (int)uVar1) {
            uVar8 = 0;
            do {
              if (0 < (int)uVar3) {
                iVar5 = *(int *)(lVar14 + uVar8 * 0x10);
                uVar11 = 0;
                uVar13 = 0;
                do {
                  lVar14 = *(long *)(*plVar6 + uVar8 * 0x10 + 8);
                  fVar21 = *(float *)(*param_4 +
                                     (uVar11 + (long)iVar2 + (long)iVar5 * (long)(int)uVar1) * 4);
                  uVar16 = -(uVar13 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar13 & 0xffffffff) << 2;
                  uVar13 = (long)(int)uVar13 + 1;
                  *(float *)(lVar14 + uVar16) =
                       fVar21 * *(float *)(*param_4 + (lVar7 + uVar20 * (long)(int)uVar3) * 4) *
                       *(float *)(lVar14 + uVar16);
                  lVar14 = lVar9;
                  lVar10 = (ulong)uVar3 - 1;
                  if (uVar3 != 1) {
                    do {
                      lVar18 = uVar13 * 4;
                      uVar13 = uVar13 + 1;
                      lVar17 = *(long *)(*plVar6 + uVar8 * 0x10 + 8);
                      pfVar4 = (float *)(*param_4 + lVar14);
                      lVar10 = lVar10 + -1;
                      lVar14 = lVar14 + 4;
                      *(float *)(lVar17 + lVar18) = fVar21 * *pfVar4 * *(float *)(lVar17 + lVar18);
                    } while (lVar10 != 0);
                  }
                  uVar11 = uVar11 + 1;
                } while (uVar11 != uVar1);
                lVar14 = *plVar6;
                lVar10 = plVar6[1];
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < (ulong)(lVar10 - lVar14 >> 4));
          }
          uVar20 = uVar20 + 1;
          iVar5 = (**(code **)(*(long *)*puVar19 + 0x50))();
          lVar9 = lVar9 + (long)(int)uVar3 * 4;
        } while ((long)uVar20 < (long)iVar5);
      }
      lVar15 = lVar15 + 1;
      if (lVar15 == local_70) break;
      lVar7 = *param_3;
      lVar9 = *param_2;
    }
    lVar12 = lVar12 + 1;
    local_70 = local_70 + 1;
  } while (lVar12 != 5);
  return;
}


// ==== 00a40dc0  FUN_00a40dc0  size=376

void FUN_00a40dc0(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  
  lVar4 = *(long *)(param_1 + 0x208);
  lVar5 = *(long *)(param_1 + 0x200);
  if (lVar4 != lVar5) {
    lVar2 = 0;
    uVar3 = 0;
    do {
      pcVar6 = *(char **)(lVar5 + uVar3 * 8);
      if (*pcVar6 == '\0') {
        uVar7 = *(undefined8 *)(pcVar6 + 0x10);
        lVar4 = *(long *)(param_1 + 0x220) + lVar2;
        *(undefined8 *)(lVar4 + 0x18) = *(undefined8 *)(pcVar6 + 0x18);
        *(undefined8 *)(lVar4 + 0x10) = uVar7;
        *(undefined4 *)(lVar4 + 0x20) = *(undefined4 *)(pcVar6 + 0x20);
        *(undefined4 *)(lVar4 + 0x24) = *(undefined4 *)(pcVar6 + 0x24);
        *(undefined4 *)(lVar4 + 0x28) = *(undefined4 *)(pcVar6 + 0x28);
        lVar4 = *(long *)(param_1 + 0x208);
        lVar5 = *(long *)(param_1 + 0x200);
      }
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x30;
    } while (uVar3 < (ulong)(lVar4 - lVar5 >> 3));
  }
  lVar4 = *(long *)(param_1 + 0x158);
  lVar5 = *(long *)(param_1 + 0x160);
  if (lVar5 != lVar4) {
    uVar3 = 0;
    lVar2 = 0x10;
    do {
      pcVar6 = *(char **)(lVar4 + uVar3 * 8);
      if (*pcVar6 == '\0') {
        uVar7 = *(undefined8 *)(pcVar6 + 0x10);
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x178) + lVar2);
        puVar1[1] = *(undefined8 *)(pcVar6 + 0x18);
        *puVar1 = uVar7;
        lVar4 = *(long *)(param_1 + 0x158);
        lVar5 = *(long *)(param_1 + 0x160);
      }
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x20;
    } while (uVar3 < (ulong)(lVar5 - lVar4 >> 3));
  }
  lVar4 = *(long *)(param_1 + 0xb0);
  lVar5 = *(long *)(param_1 + 0xb8);
  if (lVar5 != lVar4) {
    lVar2 = 0;
    uVar3 = 0;
    do {
      pcVar6 = *(char **)(lVar4 + uVar3 * 8);
      if (*pcVar6 == '\0') {
        lVar4 = *(long *)(param_1 + 0xd0) + lVar2;
        *(undefined4 *)(lVar4 + 8) = *(undefined4 *)(pcVar6 + 4);
        *(undefined4 *)(lVar4 + 0xc) = *(undefined4 *)(pcVar6 + 8);
        *(undefined4 *)(lVar4 + 0x10) = *(undefined4 *)(pcVar6 + 0xc);
        lVar4 = *(long *)(param_1 + 0xb0);
        lVar5 = *(long *)(param_1 + 0xb8);
      }
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x14;
    } while (uVar3 < (ulong)(lVar5 - lVar4 >> 3));
  }
  lVar4 = *(long *)(param_1 + 8);
  lVar5 = *(long *)(param_1 + 0x10);
  if (lVar5 != lVar4) {
    lVar2 = 0;
    uVar3 = 0;
    do {
      pcVar6 = *(char **)(lVar4 + uVar3 * 8);
      if (*pcVar6 == '\0') {
        uVar7 = *(undefined8 *)(pcVar6 + 0x10);
        lVar4 = *(long *)(param_1 + 0x28) + lVar2;
        *(undefined8 *)(lVar4 + 0x18) = *(undefined8 *)(pcVar6 + 0x18);
        *(undefined8 *)(lVar4 + 0x10) = uVar7;
        *(undefined4 *)(lVar4 + 0x20) = *(undefined4 *)(pcVar6 + 0x20);
        lVar4 = *(long *)(param_1 + 8);
        lVar5 = *(long *)(param_1 + 0x10);
      }
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x30;
    } while (uVar3 < (ulong)(lVar5 - lVar4 >> 3));
  }
  return;
}


// ==== 00a40f38  FUN_00a40f38  size=2516

/* WARNING: Type propagation algorithm not settling */

byte FUN_00a40f38(long param_1,long *param_2)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  float *pfVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 (*pauVar9) [16];
  byte bVar10;
  ulong uVar11;
  undefined1 (*pauVar12) [16];
  float *pfVar13;
  undefined4 *puVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined4 *puVar18;
  ulong uVar19;
  undefined8 *puVar20;
  ulong uVar21;
  undefined1 (*pauVar22) [16];
  ulong uVar23;
  ulong uVar24;
  float *pfVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  float *pfVar30;
  long lVar31;
  undefined8 *puVar32;
  long lVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 auVar39 [16];
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined8 uVar47;
  undefined8 local_f8;
  long lStack_f0;
  undefined8 local_e8;
  float *local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b0;
  long lStack_a8;
  long local_90 [2];
  undefined8 *local_80;
  ulong local_78;
  int local_70 [3];
  undefined1 local_64 [4];
  
  if (*(char *)(param_1 + 0x1d8) == '\0') {
    if (*(char *)(param_1 + 0x1d9) != '\0') {
      lStack_a8 = param_2[1];
      local_b0 = *param_2;
      lStack_f0 = (long)*(int *)(param_1 + 0x120);
      local_f8 = **(undefined8 **)(param_1 + 0x10);
      bVar10 = FUN_00a42170(param_1 + 0x1b8,param_1 + 0x18,&local_b0,&local_f8);
      *(undefined1 *)(param_1 + 0x118) = 1;
      goto LAB_00a41878;
    }
  }
  else if (*(char *)(param_1 + 0x1d9) == '\0') {
    if (0 < *(int *)(param_1 + 0x11c)) {
      lVar29 = *param_2;
      lVar31 = *(long *)(param_1 + 0x108);
      lVar26 = 0;
      uVar28 = 0;
      lVar33 = 0;
      do {
        lVar16 = (uVar28 & 0xffffffff) * 4;
        local_90[0] = lVar29 + lVar16;
        local_f8 = *(undefined8 *)(*(long *)(**(long **)(lVar31 + 0x20) + lVar26) + 8);
        local_80 = (undefined8 *)(**(long **)(param_1 + 0x10) + lVar16);
        uVar11 = FUN_00a41b1c(&local_f8,local_90,&local_80);
        if ((uVar11 & 1) == 0) {
          bVar10 = 0;
          goto LAB_00a41878;
        }
        lVar33 = lVar33 + 1;
        uVar28 = uVar28 + 3;
        lVar26 = lVar26 + 0x20;
      } while (lVar33 < *(int *)(param_1 + 0x11c));
    }
    bVar10 = 1;
    *(undefined1 *)(param_1 + 0x118) = 1;
    goto LAB_00a41878;
  }
  lVar33 = param_1 + 0x140;
  FUN_00a4192c(param_1 + 0x100,lVar33,param_1 + 0x160,*(undefined1 *)(param_1 + 0x1da),
               *(undefined1 *)(param_1 + 0x1db));
  iVar2 = *(int *)(param_1 + 0x120);
  pfVar30 = *(float **)(param_1 + 0x178);
  uVar11 = (long)iVar2 * (long)iVar2;
  uVar28 = uVar11;
  if ((((ulong)pfVar30 & 3) == 0) && (uVar28 = (ulong)-((uint)pfVar30 >> 2) & 3, uVar11 <= uVar28))
  {
    uVar28 = uVar11;
  }
  uVar27 = uVar11 - uVar28;
  uVar15 = uVar27 + 3;
  if (-1 < (long)uVar27) {
    uVar15 = uVar27;
  }
  if (0 < (long)uVar28) {
    memset(pfVar30,0,uVar28 << 2);
  }
  lVar29 = (long)iVar2;
  lVar26 = (uVar15 & 0xfffffffffffffffc) + uVar28;
  if (3 < (long)uVar27) {
    lVar31 = lVar26;
    if (lVar26 <= (long)(uVar28 + 4)) {
      lVar31 = uVar28 + 4;
    }
    memset(pfVar30 + uVar28,0,(lVar31 + ~uVar28) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar26 < (long)uVar11) {
    memset(pfVar30 + lVar26,0,((long)uVar27 % 4) * 4);
  }
  local_d8 = pfVar30;
  lStack_d0 = lVar29;
  local_c8 = lVar29;
  lStack_c0 = lVar29;
  FUN_00a198ac(param_1 + 0x18,&local_d8);
  uVar3 = *(uint *)(param_1 + 0x120);
  uVar28 = (ulong)uVar3;
  lVar26 = param_1 + 0xc0;
  lVar31 = param_1 + 0x128;
  FUN_00a4272c(lVar26,lVar33,pfVar30,lVar31,uVar28);
  FUN_00a42ecc(lVar26,lVar33,pfVar30,lVar31,uVar28);
  FUN_00a438a0(lVar26,lVar33,pfVar30,lVar31,uVar28);
  FUN_00a43b8c(lVar26,lVar33,pfVar30,lVar31,uVar28);
  if (0 < (int)uVar3) {
    uVar27 = 0;
    uVar15 = 0;
    pfVar13 = pfVar30;
    pauVar22 = (undefined1 (*) [16])(pfVar30 + 4);
    do {
      if (uVar15 != 0) {
        uVar23 = 0;
        uVar24 = -(uVar27 >> 0x1f) & 0xfffffffc00000000 | uVar27 << 2;
        if ((7 < uVar15) && (uVar3 == 1)) {
          uVar23 = -(uVar15 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar15 & 0xffffffff) << 2;
          if (((float *)((long)pfVar30 + uVar23) < pfVar30 + uVar15 * 2) &&
             (pfVar30 + uVar15 < (float *)((long)(pfVar30 + uVar15) + uVar23))) {
            uVar23 = 0;
          }
          else {
            puVar32 = (undefined8 *)((long)*(undefined1 (*) [16])(pfVar30 + 4) + uVar24);
            uVar19 = uVar15 & 0xfffffffffffffff8;
            uVar23 = uVar15 & 0x7ffffffffffffff8;
            pauVar12 = pauVar22;
            do {
              pauVar9 = pauVar12 + -1;
              uVar47 = *(undefined8 *)pauVar12[-1];
              auVar39 = *pauVar12;
              pauVar12 = pauVar12 + uVar28 * 2;
              uVar19 = uVar19 - 8;
              puVar32[-1] = *(undefined8 *)((long)*pauVar9 + 8);
              puVar32[-2] = uVar47;
              puVar32[1] = auVar39._8_8_;
              *puVar32 = auVar39._0_8_;
              puVar32 = puVar32 + 4;
            } while (uVar19 != 0);
            if (uVar15 == uVar23) goto LAB_00a411a8;
          }
        }
        pfVar25 = pfVar13 + uVar28 * uVar23;
        do {
          fVar34 = *pfVar25;
          pfVar25 = pfVar25 + uVar28;
          *(float *)((long)pfVar30 + uVar23 * 4 + uVar24) = fVar34;
          uVar23 = uVar23 + 1;
        } while (uVar15 != uVar23);
      }
LAB_00a411a8:
      uVar15 = uVar15 + 1;
      pauVar22 = (undefined1 (*) [16])((long)*pauVar22 + 4);
      uVar27 = (ulong)((int)uVar27 + uVar3);
      pfVar13 = pfVar13 + 1;
    } while (uVar15 != uVar28);
  }
  puVar32 = (undefined8 *)*param_2;
  uVar15 = (ulong)*(int *)(param_1 + 0x120);
  uVar28 = uVar15;
  if ((((ulong)puVar32 & 3) == 0) &&
     (uVar28 = (ulong)-((uint)puVar32 >> 2) & 3, (long)uVar15 <= (long)uVar28)) {
    uVar28 = uVar15;
  }
  uVar24 = **(ulong **)(param_1 + 0x10);
  uVar23 = uVar15 - uVar28;
  uVar27 = uVar23 + 3;
  if (-1 < (long)uVar23) {
    uVar27 = uVar23;
  }
  lVar33 = uVar15 * 4;
  if (0 < (long)uVar28) {
    if ((uVar28 < 8) ||
       ((puVar32 < (undefined8 *)(uVar24 + uVar28 * 4) && (uVar24 < (long)puVar32 + uVar28 * 4)))) {
      uVar19 = 0;
    }
    else {
      uVar19 = uVar28 & 0xfffffffffffffff8;
      puVar20 = puVar32 + 2;
      puVar17 = (undefined8 *)(uVar24 + 0x10);
      uVar21 = uVar19;
      do {
        puVar4 = puVar17 + -1;
        uVar47 = puVar17[-2];
        uVar7 = *puVar17;
        uVar8 = puVar17[1];
        uVar21 = uVar21 - 8;
        puVar17 = puVar17 + 4;
        puVar20[-1] = *puVar4;
        puVar20[-2] = uVar47;
        puVar20[1] = uVar8;
        *puVar20 = uVar7;
        puVar20 = puVar20 + 4;
      } while (uVar21 != 0);
      if (uVar28 == uVar19) goto LAB_00a412f4;
    }
    lVar31 = uVar28 - uVar19;
    puVar14 = (undefined4 *)(uVar24 + uVar19 * 4);
    puVar18 = (undefined4 *)((long)puVar32 + uVar19 * 4);
    do {
      lVar31 = lVar31 + -1;
      *puVar18 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar18 = puVar18 + 1;
    } while (lVar31 != 0);
  }
LAB_00a412f4:
  lVar31 = (uVar27 & 0xfffffffffffffffc) + uVar28;
  if (3 < (long)uVar23) {
    puVar20 = (undefined8 *)(uVar24 + uVar28 * 4);
    puVar17 = (undefined8 *)((long)puVar32 + uVar28 * 4);
    uVar19 = uVar28;
    do {
      uVar47 = *puVar20;
      uVar19 = uVar19 + 4;
      puVar17[1] = puVar20[1];
      *puVar17 = uVar47;
      puVar20 = puVar20 + 2;
      puVar17 = puVar17 + 2;
    } while ((long)uVar19 < lVar31);
  }
  if (lVar31 < (long)uVar15) {
    uVar23 = (long)uVar23 % 4;
    if ((7 < uVar23) &&
       ((lVar16 = (uVar28 + (uVar27 & 0xfffffffffffffffc)) * 4,
        uVar24 + lVar33 <= (ulong)((long)puVar32 + lVar16) ||
        ((ulong)((long)puVar32 + lVar33) <= uVar24 + lVar16)))) {
      uVar27 = uVar23 & 0xfffffffffffffff8;
      lVar31 = lVar31 + uVar27;
      puVar17 = (undefined8 *)((long)puVar32 + lVar16 + 0x10);
      puVar20 = (undefined8 *)(uVar24 + lVar16 + 0x10);
      uVar28 = uVar27;
      do {
        puVar4 = puVar20 + -1;
        uVar47 = puVar20[-2];
        uVar7 = *puVar20;
        uVar8 = puVar20[1];
        uVar28 = uVar28 - 8;
        puVar20 = puVar20 + 4;
        puVar17[-1] = *puVar4;
        puVar17[-2] = uVar47;
        puVar17[1] = uVar8;
        *puVar17 = uVar7;
        puVar17 = puVar17 + 4;
      } while (uVar28 != 0);
      if (uVar23 == uVar27) goto LAB_00a413bc;
    }
    lVar16 = uVar15 - lVar31;
    puVar14 = (undefined4 *)(uVar24 + lVar31 * 4);
    puVar18 = (undefined4 *)((long)puVar32 + lVar31 * 4);
    do {
      lVar16 = lVar16 + -1;
      *puVar18 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar18 = puVar18 + 1;
    } while (lVar16 != 0);
  }
LAB_00a413bc:
  local_f8 = (ulong)local_f8._4_4_ << 0x20;
  FUN_00a44eec(0xbf800000,lVar26,uVar24 + lVar33,puVar32,&local_f8);
  local_f8 = *(ulong *)(param_1 + 0x198);
  lStack_f0 = (long)*(int *)(param_1 + 0x120);
  local_e8 = 1;
  FUN_00a4585c(&local_80,&local_f8);
  uVar28 = uVar15;
  if (local_78 != uVar15) {
                    /* try { // try from 00a41404 to 00a41413 has its CatchHandler @ 00a4190c */
    FUN_00a45950(&local_80,uVar15,1);
    uVar28 = local_78;
  }
  uVar27 = uVar28 + 3;
  if (-1 < (long)uVar28) {
    uVar27 = uVar28;
  }
  uVar27 = uVar27 & 0xfffffffffffffffc;
  if (3 < (long)uVar28) {
    lVar31 = 0;
    puVar20 = local_80;
    puVar17 = puVar32;
    do {
      uVar47 = *puVar17;
      lVar31 = lVar31 + 4;
      puVar20[1] = puVar17[1];
      *puVar20 = uVar47;
      puVar20 = puVar20 + 2;
      puVar17 = puVar17 + 2;
    } while (lVar31 < (long)uVar27);
  }
  uVar23 = (long)uVar28 % 4;
  if (uVar23 != 0 && (long)uVar23 < 0 == SBORROW8(uVar28,uVar27)) {
    if (7 < uVar23) {
      lVar31 = uVar27 * 4;
      if (((long)puVar32 + uVar28 * 4 <= (ulong)((long)local_80 + lVar31)) ||
         ((long)local_80 + uVar28 * 4 <= (ulong)((long)puVar32 + lVar31))) {
        uVar21 = uVar23 & 0xfffffffffffffff8;
        uVar27 = uVar27 + uVar21;
        puVar17 = (undefined8 *)((long)local_80 + lVar31 + 0x10);
        puVar20 = (undefined8 *)((long)puVar32 + lVar31 + 0x10);
        uVar19 = uVar21;
        do {
          puVar4 = puVar20 + -1;
          uVar47 = puVar20[-2];
          uVar7 = *puVar20;
          uVar8 = puVar20[1];
          uVar19 = uVar19 - 8;
          puVar20 = puVar20 + 4;
          puVar17[-1] = *puVar4;
          puVar17[-2] = uVar47;
          puVar17[1] = uVar8;
          *puVar17 = uVar7;
          puVar17 = puVar17 + 4;
        } while (uVar19 != 0);
        if (uVar23 == uVar21) goto LAB_00a414e4;
      }
    }
    lVar31 = uVar28 - uVar27;
    puVar14 = (undefined4 *)((long)local_80 + uVar27 * 4);
    puVar18 = (undefined4 *)((long)puVar32 + uVar27 * 4);
    do {
      lVar31 = lVar31 + -1;
      *puVar14 = *puVar18;
      puVar14 = puVar14 + 1;
      puVar18 = puVar18 + 1;
    } while (lVar31 != 0);
  }
LAB_00a414e4:
  if (uVar11 == 0) {
    fVar34 = 0.0;
  }
  else if (uVar11 < 4) {
    fVar34 = *pfVar30 * *pfVar30;
    if (1 < uVar11) {
      lVar29 = lVar29 * lVar29 + -1;
      pfVar13 = pfVar30;
      do {
        pfVar13 = pfVar13 + 1;
        lVar29 = lVar29 + -1;
        fVar34 = *pfVar13 + *pfVar13 * fVar34;
      } while (lVar29 != 0);
    }
  }
  else {
    fVar36 = (float)*(undefined8 *)(pfVar30 + 2);
    fVar37 = (float)((ulong)*(undefined8 *)(pfVar30 + 2) >> 0x20);
    fVar34 = (float)*(undefined8 *)pfVar30;
    fVar35 = (float)((ulong)*(undefined8 *)pfVar30 >> 0x20);
    uVar28 = uVar11 & 0x7ffffffffffffffc;
    fVar34 = fVar34 * fVar34;
    fVar35 = fVar35 * fVar35;
    fVar36 = fVar36 * fVar36;
    fVar37 = fVar37 * fVar37;
    if (7 < uVar11) {
      uVar27 = uVar11 & 0x7ffffffffffffff8;
      fVar38 = pfVar30[4] * pfVar30[4];
      fVar40 = pfVar30[5] * pfVar30[5];
      fVar41 = pfVar30[6] * pfVar30[6];
      fVar42 = pfVar30[7] * pfVar30[7];
      if (0xf < uVar11) {
        pfVar13 = pfVar30 + 0xc;
        uVar23 = 8;
        do {
          pfVar25 = pfVar13 + -4;
          pfVar5 = pfVar13 + -2;
          pfVar1 = pfVar13 + 2;
          uVar47 = *(undefined8 *)pfVar13;
          uVar23 = uVar23 + 8;
          pfVar13 = pfVar13 + 8;
          fVar43 = (float)*(undefined8 *)pfVar25;
          fVar44 = (float)((ulong)*(undefined8 *)pfVar25 >> 0x20);
          fVar45 = (float)*(undefined8 *)pfVar5;
          fVar46 = (float)((ulong)*(undefined8 *)pfVar5 >> 0x20);
          fVar34 = fVar34 + fVar43 * fVar43;
          fVar35 = fVar35 + fVar44 * fVar44;
          fVar36 = fVar36 + fVar45 * fVar45;
          fVar37 = fVar37 + fVar46 * fVar46;
          fVar43 = (float)uVar47;
          fVar44 = (float)((ulong)uVar47 >> 0x20);
          fVar45 = (float)*(undefined8 *)pfVar1;
          fVar46 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
          fVar38 = fVar38 + fVar43 * fVar43;
          fVar40 = fVar40 + fVar44 * fVar44;
          fVar41 = fVar41 + fVar45 * fVar45;
          fVar42 = fVar42 + fVar46 * fVar46;
        } while (uVar23 < uVar27);
      }
      fVar34 = fVar38 + fVar34;
      fVar35 = fVar40 + fVar35;
      fVar36 = fVar41 + fVar36;
      fVar37 = fVar42 + fVar37;
      if (uVar27 < uVar28) {
        pfVar13 = pfVar30 + uVar27;
        fVar34 = fVar34 + *pfVar13 * *pfVar13;
        fVar35 = fVar35 + pfVar13[1] * pfVar13[1];
        fVar36 = fVar36 + pfVar13[2] * pfVar13[2];
        fVar37 = fVar37 + pfVar13[3] * pfVar13[3];
      }
    }
    auVar39._4_4_ = fVar35;
    auVar39._0_4_ = fVar34;
    auVar39._8_4_ = fVar36;
    auVar39._12_4_ = fVar37;
    auVar6._4_4_ = fVar35;
    auVar6._0_4_ = fVar34;
    auVar6._8_4_ = fVar36;
    auVar6._12_4_ = fVar37;
    auVar39 = NEON_ext(auVar39,auVar6,8,1);
    fVar34 = fVar34 + fVar35 + auVar39._0_4_ + auVar39._4_4_;
    if (uVar28 < uVar11) {
      lVar29 = lVar29 * lVar29 - uVar28;
      pfVar13 = pfVar30 + uVar28;
      do {
        lVar29 = lVar29 + -1;
        fVar34 = *pfVar13 + *pfVar13 * fVar34;
        pfVar13 = pfVar13 + 1;
      } while (lVar29 != 0);
    }
  }
  if (DAT_00418620 <= (double)SQRT(fVar34)) {
    uVar28 = uVar15;
    if ((((ulong)puVar32 & 3) == 0) &&
       (uVar28 = (ulong)-((uint)puVar32 >> 2) & 3, (long)uVar15 <= (long)uVar28)) {
      uVar28 = uVar15;
    }
    uVar27 = uVar15 - uVar28;
    uVar11 = uVar27 + 3;
    if (-1 < (long)uVar27) {
      uVar11 = uVar27;
    }
    if (0 < (long)uVar28) {
      if ((uVar28 < 8) ||
         ((puVar32 < (undefined8 *)((long)local_80 + uVar28 * 4) &&
          (local_80 < (undefined8 *)((long)puVar32 + uVar28 * 4))))) {
        uVar23 = 0;
      }
      else {
        uVar23 = uVar28 & 0xfffffffffffffff8;
        puVar20 = puVar32 + 2;
        pauVar22 = (undefined1 (*) [16])(local_80 + 2);
        uVar19 = uVar23;
        do {
          pauVar12 = pauVar22 + -1;
          uVar47 = *(undefined8 *)pauVar22[-1];
          auVar39 = *pauVar22;
          uVar19 = uVar19 - 8;
          pauVar22 = pauVar22 + 2;
          puVar20[-1] = *(undefined8 *)((long)*pauVar12 + 8);
          puVar20[-2] = uVar47;
          puVar20[1] = auVar39._8_8_;
          *puVar20 = auVar39._0_8_;
          puVar20 = puVar20 + 4;
        } while (uVar19 != 0);
        if (uVar28 == uVar23) goto LAB_00a4165c;
      }
      lVar29 = uVar28 - uVar23;
      puVar14 = (undefined4 *)((long)local_80 + uVar23 * 4);
      puVar18 = (undefined4 *)((long)puVar32 + uVar23 * 4);
      do {
        lVar29 = lVar29 + -1;
        *puVar18 = *puVar14;
        puVar14 = puVar14 + 1;
        puVar18 = puVar18 + 1;
      } while (lVar29 != 0);
    }
LAB_00a4165c:
    lVar29 = (uVar11 & 0xfffffffffffffffc) + uVar28;
    if (3 < (long)uVar27) {
      puVar20 = (undefined8 *)((long)local_80 + uVar28 * 4);
      puVar17 = (undefined8 *)((long)puVar32 + uVar28 * 4);
      uVar23 = uVar28;
      do {
        uVar47 = *puVar20;
        uVar23 = uVar23 + 4;
        puVar17[1] = puVar20[1];
        *puVar17 = uVar47;
        puVar20 = puVar20 + 2;
        puVar17 = puVar17 + 2;
      } while ((long)uVar23 < lVar29);
    }
    if (lVar29 < (long)uVar15) {
      uVar27 = (long)uVar27 % 4;
      if ((7 < uVar27) &&
         ((lVar31 = (uVar28 + (uVar11 & 0xfffffffffffffffc)) * 4,
          (ulong)((long)local_80 + lVar33) <= (ulong)((long)puVar32 + lVar31) ||
          ((ulong)((long)puVar32 + lVar33) <= (ulong)((long)local_80 + lVar31))))) {
        uVar11 = uVar27 & 0xfffffffffffffff8;
        lVar29 = lVar29 + uVar11;
        puVar20 = (undefined8 *)((long)puVar32 + lVar31 + 0x10);
        pauVar22 = (undefined1 (*) [16])((long)local_80 + lVar31 + 0x10);
        uVar28 = uVar11;
        do {
          pauVar12 = pauVar22 + -1;
          uVar47 = *(undefined8 *)pauVar22[-1];
          auVar39 = *pauVar22;
          uVar28 = uVar28 - 8;
          pauVar22 = pauVar22 + 2;
          puVar20[-1] = *(undefined8 *)(*pauVar12 + 8);
          puVar20[-2] = uVar47;
          puVar20[1] = auVar39._8_8_;
          *puVar20 = auVar39._0_8_;
          puVar20 = puVar20 + 4;
        } while (uVar28 != 0);
        if (uVar27 == uVar11) goto LAB_00a41720;
      }
      lVar31 = uVar15 - lVar29;
      puVar14 = (undefined4 *)((long)local_80 + lVar29 * 4);
      puVar18 = (undefined4 *)((long)puVar32 + lVar29 * 4);
      do {
        lVar31 = lVar31 + -1;
        *puVar18 = *puVar14;
        puVar14 = puVar14 + 1;
        puVar18 = puVar18 + 1;
      } while (lVar31 != 0);
    }
LAB_00a41720:
    local_f8 = CONCAT44(local_f8._4_4_,iVar2);
    local_90[0] = CONCAT44(local_90[0]._4_4_,iVar2);
    local_64[0] = 0x4c;
    local_70[1] = 1;
                    /* try { // try from 00a41738 to 00a41867 has its CatchHandler @ 00a41910 */
    local_70[2] = iVar2;
    FUN_018aeea8(local_64,&local_f8,pfVar30,local_90,local_70);
    if (local_70[0] == 0) {
      FUN_018af718(local_64,&local_f8,local_70 + 1,pfVar30,local_90,puVar32,local_70 + 2,local_70);
      bVar10 = local_70[0] == 0;
      if ((bool)bVar10) {
        if (0 < *(int *)(param_1 + 0x11c)) {
          lVar29 = 0;
          pfVar30 = (float *)(uVar24 + lVar33 + 8);
          lVar31 = 0x10;
          pfVar13 = (float *)((long)puVar32 + lVar33 + 8);
          do {
            lVar29 = lVar29 + 1;
            pfVar1 = (float *)(*(long *)(param_1 + 0x140) + lVar31);
            lVar31 = lVar31 + 0x24;
            pfVar13[-2] = pfVar1[-4] +
                          pfVar30[-2] * (pfVar1[-3] + pfVar30[-1] * pfVar1[-2] * *pfVar30);
            pfVar13[-1] = pfVar1[-1] + pfVar30[-2] * (*pfVar1 + pfVar30[-1] * pfVar1[1] * *pfVar30);
            pfVar5 = pfVar30 + -1;
            fVar34 = *pfVar30;
            pfVar25 = pfVar30 + -2;
            pfVar30 = pfVar30 + 3;
            *pfVar13 = pfVar1[2] + *pfVar25 * (pfVar1[3] + *pfVar5 * pfVar1[4] * fVar34);
            pfVar13 = pfVar13 + 3;
          } while (lVar29 < *(int *)(param_1 + 0x11c));
        }
        local_f8 = local_f8 & 0xffffffff00000000;
        FUN_00a45a08(0xbf800000,lVar26,puVar32,(long)puVar32 + lVar33,&local_f8);
        *(undefined1 *)(param_1 + 0x118) = 1;
      }
    }
    else {
      bVar10 = false;
    }
    FUN_00a46384(lVar26,param_1 + 0x100);
  }
  else {
    bVar10 = false;
  }
  if (local_80 != (undefined8 *)0x0) {
    free((void *)local_80[-1]);
  }
LAB_00a41878:
  return bVar10 & 1;
}


// ==== 00a4192c  FUN_00a4192c  size=496

void FUN_00a4192c(long param_1,long *param_2,long *param_3,uint param_4,uint param_5)

{
  undefined8 *puVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  long lVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  lVar7 = *param_2;
  if (param_2[1] != lVar7) {
    lVar6 = *(long *)(param_1 + 8);
    lVar3 = 0;
    lVar4 = 0;
    uVar5 = 0;
    dVar11 = DAT_004185a8;
    if ((param_5 & 1) == 0) {
      dVar11 = 1.0;
    }
    do {
      pfVar2 = (float *)(lVar7 + lVar3);
      pfVar8 = *(float **)(*(long *)(**(long **)(lVar6 + 0x20) + lVar4) + 8);
      fVar12 = pfVar8[4];
      fVar17 = pfVar8[5];
      fVar16 = pfVar8[8];
      fVar13 = fVar12 * fVar16 - fVar17 * fVar17;
      *pfVar2 = fVar13;
      fVar20 = pfVar8[1];
      fVar21 = pfVar8[2];
      fVar15 = fVar17 * fVar21 - fVar16 * fVar20;
      fVar14 = fVar17 * fVar20 - fVar12 * fVar21;
      pfVar2[1] = fVar15;
      pfVar2[2] = fVar14;
      fVar19 = *pfVar8;
      fVar16 = fVar16 * fVar19 - fVar21 * fVar21;
      fVar18 = fVar12 * fVar19 - fVar20 * fVar20;
      fVar12 = fVar21 + fVar14 * (fVar20 + fVar15 * fVar13 * fVar19);
      fVar17 = fVar20 * fVar21 - fVar17 * fVar19;
      pfVar2[4] = fVar16;
      pfVar2[5] = fVar17;
      pfVar2[8] = fVar18;
      if (fVar12 != 0.0) {
        fVar19 = 1.0 / fVar12;
        fVar17 = fVar17 * fVar19;
        *pfVar2 = fVar13 * fVar19;
        pfVar2[1] = fVar15 * fVar19;
        pfVar2[4] = fVar16 * fVar19;
        pfVar2[5] = fVar17;
        pfVar2[7] = fVar17;
        pfVar2[8] = fVar18 * fVar19;
        pfVar2[2] = fVar14 * fVar19;
        pfVar2[3] = fVar15 * fVar19;
        pfVar2[6] = fVar14 * fVar19;
      }
      lVar7 = (uVar5 >> 6) * 8;
      uVar9 = 1L << (uVar5 & 0x3f);
      *(ulong *)(*param_3 + lVar7) = *(ulong *)(*param_3 + lVar7) | uVar9;
      if (((param_4 & 1) != 0) &&
         (((((((double)fVar12 < dVar11 || (lVar10 = *param_2, NAN(*(float *)(lVar10 + lVar3)))) ||
             (NAN(*(float *)(lVar10 + lVar3 + 0xc)))) ||
            ((NAN(*(float *)(lVar10 + lVar3 + 0x18)) || (NAN(*(float *)(lVar10 + lVar3 + 4)))))) ||
           ((NAN(*(float *)(lVar10 + lVar3 + 0x10)) ||
            ((NAN(*(float *)(lVar10 + lVar3 + 0x1c)) || (NAN(*(float *)(lVar10 + lVar3 + 8))))))))
          || ((NAN(*(float *)(lVar10 + lVar3 + 0x14)) || (NAN(*(float *)(lVar10 + lVar3 + 0x20))))))
         )) {
        *(ulong *)(*param_3 + lVar7) = *(ulong *)(*param_3 + lVar7) & (uVar9 ^ 0xffffffffffffffff);
        puVar1 = (undefined8 *)(*param_2 + lVar3);
        *(undefined4 *)(puVar1 + 4) = 0;
        puVar1[1] = 0;
        *puVar1 = 0;
        puVar1[3] = 0;
        puVar1[2] = 0;
      }
      lVar7 = *param_2;
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x20;
      lVar3 = lVar3 + 0x24;
      uVar9 = (param_2[1] - lVar7 >> 2) * -0x71c71c71c71c71c7;
    } while (uVar5 <= uVar9 && uVar9 - uVar5 != 0);
  }
  return;
}


// ==== 00a41b1c  FUN_00a41b1c  size=468

bool FUN_00a41b1c(float param_1,undefined8 param_2,float param_3,undefined8 param_4,float param_5,
                 float param_6,undefined8 *param_7,long *param_8,long *param_9)

{
  long lVar1;
  undefined4 *puVar2;
  float *pfVar3;
  long lVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  float local_30;
  float local_2c;
  undefined1 local_28;
  
  param_7 = (undefined8 *)*param_7;
  if (&local_50 != param_7) {
    uStack_48 = param_7[1];
    param_4 = *param_7;
    uStack_38 = param_7[3];
    param_2 = param_7[2];
    param_1 = *(float *)(param_7 + 4);
    param_6 = (float)((ulong)param_4 >> 0x20);
    param_5 = (float)uStack_48;
    param_3 = (float)((ulong)param_2 >> 0x20);
    local_50 = param_4;
    local_40 = param_2;
    local_30 = param_1;
  }
  local_2c = ABS(param_1) + ABS(param_3) + ABS(param_5);
  fVar7 = ABS((float)param_4) + ABS(param_6) + ABS(param_5) + 0.0;
  fVar6 = ABS((float)param_2) + ABS(param_3) + ABS(param_6);
  if (fVar7 <= 0.0) {
    fVar7 = 0.0;
  }
  if (fVar6 <= fVar7) {
    fVar6 = fVar7;
  }
  if (local_2c <= fVar6) {
    local_2c = fVar6;
  }
  local_28 = 1;
  lVar1 = FUN_00a41cf0(&local_50);
  if (lVar1 == -1) {
    puVar2 = (undefined4 *)*param_9;
    puVar5 = (undefined4 *)*param_8;
    *puVar5 = *puVar2;
    puVar5[1] = puVar2[1];
    puVar5[2] = puVar2[2];
    *(float *)*param_8 = *(float *)*param_8 / (float)local_50;
    pfVar3 = (float *)*param_8;
    pfVar3[1] = pfVar3[1] - *pfVar3 * local_50._4_4_;
    *(float *)(*param_8 + 4) = *(float *)(*param_8 + 4) / (float)local_40;
    pfVar3 = (float *)*param_8;
    pfVar3[2] = pfVar3[2] - ((float)uStack_48 + *pfVar3 * local_40._4_4_ * pfVar3[1]);
    *(float *)(*param_8 + 8) = *(float *)(*param_8 + 8) / local_30;
    *(float *)(*param_8 + 8) = *(float *)(*param_8 + 8) / local_30;
    lVar4 = *param_8;
    *(float *)(lVar4 + 4) = *(float *)(lVar4 + 4) - *(float *)(lVar4 + 8) * local_40._4_4_;
    *(float *)(*param_8 + 4) = *(float *)(*param_8 + 4) / (float)local_40;
    pfVar3 = (float *)*param_8;
    *pfVar3 = *pfVar3 - (local_50._4_4_ + pfVar3[1] * (float)uStack_48 * pfVar3[2]);
    *(float *)*param_8 = *(float *)*param_8 / (float)local_50;
  }
  return lVar1 == -1;
}


// ==== 00a41cf0  FUN_00a41cf0  size=708

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00a41cf0(float *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float *pfVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  float *pfVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float *local_168;
  ulong uStack_160;
  float *local_150;
  long lStack_148;
  long local_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [8];
  float **local_128;
  float **ppfStack_120;
  undefined1 *local_118;
  float **local_110;
  float *apfStack_108 [2];
  float *local_f8;
  ulong uStack_f0;
  undefined8 local_e8;
  float *pfStack_e0;
  long local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  float *local_c0;
  undefined8 local_b0;
  float *pfStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  float *pfStack_88;
  float *local_78;
  undefined8 local_68;
  
  uVar6 = _UNK_004114e8;
  uVar5 = _DAT_004114e0;
  uVar4 = _UNK_0040fbe8;
  uVar3 = _DAT_0040fbe0;
  pfVar14 = param_1 + 3;
  lVar15 = -1;
  local_140 = 0;
  do {
    uStack_160 = 2 - local_140;
    lVar1 = local_140 + 1;
    local_f8 = param_1 + lVar1;
    local_168 = local_f8 + local_140 * 3;
    uStack_138 = 3;
    fVar16 = param_1[local_140 * 4];
    if (local_140 == 0) {
      if (fVar16 <= 0.0) {
        return 0;
      }
      fVar16 = SQRT(fVar16);
      *param_1 = fVar16;
joined_r0x00a41e5c:
      uVar9 = uStack_160;
      if ((((ulong)local_168 & 3) == 0) &&
         (uVar9 = (ulong)-((uint)local_168 >> 2) & 3, (long)uStack_160 <= (long)uVar9)) {
        uVar9 = uStack_160;
      }
      uVar10 = uStack_160 - uVar9;
      uVar2 = uVar10 + 3;
      if (-1 < (long)uVar10) {
        uVar2 = uVar10;
      }
      if (0 < (long)uVar9) {
        if (uVar9 < 8) {
          uVar11 = 0;
        }
        else {
          uVar11 = uVar9 & 0xfffffffffffffff8;
          pfVar7 = local_168 + 4;
          uVar13 = uVar11;
          do {
            uVar13 = uVar13 - 8;
            *(ulong *)(pfVar7 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar7 + -2) >> 0x20) / fVar16,
                          (float)*(undefined8 *)(pfVar7 + -2) / fVar16);
            *(ulong *)(pfVar7 + -4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar7 + -4) >> 0x20) / fVar16,
                          (float)*(undefined8 *)(pfVar7 + -4) / fVar16);
            *(ulong *)(pfVar7 + 2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar7 + 2) >> 0x20) / fVar16,
                          (float)*(undefined8 *)(pfVar7 + 2) / fVar16);
            *(ulong *)pfVar7 =
                 CONCAT44((float)((ulong)*(undefined8 *)pfVar7 >> 0x20) / fVar16,
                          (float)*(undefined8 *)pfVar7 / fVar16);
            pfVar7 = pfVar7 + 8;
          } while (uVar13 != 0);
          if (uVar9 == uVar11) goto LAB_00a41ee8;
        }
        lVar12 = uVar9 - uVar11;
        pfVar7 = local_168 + uVar11;
        do {
          lVar12 = lVar12 + -1;
          *pfVar7 = *pfVar7 / fVar16;
          pfVar7 = pfVar7 + 1;
        } while (lVar12 != 0);
      }
LAB_00a41ee8:
      lVar12 = (uVar2 & 0xfffffffffffffffc) + uVar9;
      if (3 < (long)uVar10) {
        pfVar7 = local_168 + uVar9;
        uVar13 = uVar9;
        do {
          uVar13 = uVar13 + 4;
          *(ulong *)(pfVar7 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar7 + 2) >> 0x20) / fVar16,
                        (float)*(undefined8 *)(pfVar7 + 2) / fVar16);
          *(ulong *)pfVar7 =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar7 >> 0x20) / fVar16,
                        (float)*(undefined8 *)pfVar7 / fVar16);
          pfVar7 = pfVar7 + 4;
        } while ((long)uVar13 < lVar12);
      }
      if (lVar12 < (long)uStack_160) {
        uVar10 = (long)uVar10 % 4;
        if (7 < uVar10) {
          uVar13 = uVar10 & 0xfffffffffffffff8;
          lVar12 = lVar12 + uVar13;
          pfVar7 = local_168 + uVar9 + (uVar2 & 0xfffffffffffffffc) + 4;
          uVar9 = uVar13;
          do {
            uVar9 = uVar9 - 8;
            *(ulong *)(pfVar7 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar7 + -2) >> 0x20) / fVar16,
                          (float)*(undefined8 *)(pfVar7 + -2) / fVar16);
            *(ulong *)(pfVar7 + -4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar7 + -4) >> 0x20) / fVar16,
                          (float)*(undefined8 *)(pfVar7 + -4) / fVar16);
            *(ulong *)(pfVar7 + 2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar7 + 2) >> 0x20) / fVar16,
                          (float)*(undefined8 *)(pfVar7 + 2) / fVar16);
            *(ulong *)pfVar7 =
                 CONCAT44((float)((ulong)*(undefined8 *)pfVar7 >> 0x20) / fVar16,
                          (float)*(undefined8 *)pfVar7 / fVar16);
            pfVar7 = pfVar7 + 8;
          } while (uVar9 != 0);
          if (uVar10 == uVar13) goto LAB_00a41d54;
        }
        lVar8 = uStack_160 - lVar12;
        pfVar7 = local_168 + lVar12;
        do {
          lVar8 = lVar8 + -1;
          *pfVar7 = *pfVar7 / fVar16;
          pfVar7 = pfVar7 + 1;
        } while (lVar8 != 0);
      }
    }
    else {
      local_c0 = param_1 + local_140;
      fVar17 = *local_c0 * *local_c0;
      pfVar7 = pfVar14;
      lVar12 = lVar15;
      if (local_140 != 1) {
        do {
          lVar12 = lVar12 + -1;
          fVar17 = *pfVar7 + *pfVar7 * fVar17;
          pfVar7 = pfVar7 + 3;
        } while (lVar12 != 0);
      }
      if (fVar16 - fVar17 <= 0.0) {
        return local_140;
      }
      fVar16 = SQRT(fVar16 - fVar17);
      param_1[local_140 * 4] = fVar16;
      if (local_140 == 1) {
        local_e8 = 1;
        uStack_c8 = uVar4;
        local_d0 = uVar3;
        local_128 = apfStack_108;
        local_b0 = 1;
        uStack_98 = uVar6;
        local_a0 = uVar5;
        local_90 = 1;
        local_68 = 1;
        local_150 = param_1;
        lStack_148 = lVar1;
        ppfStack_120 = &local_f8;
        local_118 = auStack_130;
        local_110 = &local_168;
        apfStack_108[0] = local_168;
        uStack_f0 = uStack_160;
        pfStack_e0 = param_1;
        local_d8 = lVar1;
        pfStack_a8 = param_1;
        pfStack_88 = local_f8;
        local_78 = local_c0;
        FUN_00a41fb4(&local_128);
        goto joined_r0x00a41e5c;
      }
    }
LAB_00a41d54:
    lVar15 = lVar15 + 1;
    pfVar14 = pfVar14 + 1;
    local_140 = lVar1;
    if (lVar1 == 3) {
      return -1;
    }
  } while( true );
}


// ==== 00a41fb4  FUN_00a41fb4  size=444

void FUN_00a41fb4(undefined8 *param_1)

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
    lVar8 = 3;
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
            pfVar11 = pfVar11 + 3;
            lVar10 = lVar10 + -1;
            fVar13 = *pfVar9 + *pfVar11 * fVar13;
            pfVar9 = pfVar9 + 3;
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
          pfVar11 = pfVar11 + 3;
          puVar12 = (undefined8 *)((long)puVar12 + 0xc);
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
    lVar8 = uVar4 + (uVar1 & 0xfffffffffffffffc) + 3;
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
            pfVar11 = pfVar11 + 3;
            lVar10 = lVar10 + -1;
            fVar13 = *pfVar9 + *pfVar11 * fVar13;
            pfVar9 = pfVar9 + 3;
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


// ==== 00a42170  FUN_00a42170  size=584

bool FUN_00a42170(undefined8 param_1,undefined8 param_2,ulong *param_3,ulong *param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  bool bVar4;
  undefined4 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long local_48 [2];
  undefined4 local_38;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_18;
  undefined1 local_14 [4];
  
  FUN_00a423d4(local_48);
  lVar3 = local_48[0];
  uVar17 = *param_3;
  uVar1 = param_3[1];
  uVar6 = uVar1;
  if (((uVar17 & 3) == 0) && (uVar6 = (ulong)-((uint)uVar17 >> 2) & 3, (long)uVar1 <= (long)uVar6))
  {
    uVar6 = uVar1;
  }
  uVar7 = *param_4;
  uVar10 = uVar1 - uVar6;
  uVar9 = uVar10 + 3;
  if (-1 < (long)uVar10) {
    uVar9 = uVar10;
  }
  if (0 < (long)uVar6) {
    if ((uVar6 < 8) || ((uVar17 < uVar7 + uVar6 * 4 && (uVar7 < uVar17 + uVar6 * 4)))) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar6 & 0xfffffffffffffff8;
      puVar15 = (undefined8 *)(uVar17 + 0x10);
      puVar12 = (undefined8 *)(uVar7 + 0x10);
      uVar16 = uVar13;
      do {
        puVar2 = puVar12 + -1;
        uVar18 = puVar12[-2];
        uVar20 = puVar12[1];
        uVar19 = *puVar12;
        uVar16 = uVar16 - 8;
        puVar12 = puVar12 + 4;
        puVar15[-1] = *puVar2;
        puVar15[-2] = uVar18;
        puVar15[1] = uVar20;
        *puVar15 = uVar19;
        puVar15 = puVar15 + 4;
      } while (uVar16 != 0);
      if (uVar6 == uVar13) goto LAB_00a42214;
    }
    lVar14 = uVar6 - uVar13;
    puVar5 = (undefined4 *)(uVar7 + uVar13 * 4);
    puVar8 = (undefined4 *)(uVar17 + uVar13 * 4);
    do {
      lVar14 = lVar14 + -1;
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar14 != 0);
  }
LAB_00a42214:
  lVar14 = (uVar9 & 0xfffffffffffffffc) + uVar6;
  if (3 < (long)uVar10) {
    puVar15 = (undefined8 *)(uVar7 + uVar6 * 4);
    puVar12 = (undefined8 *)(uVar17 + uVar6 * 4);
    uVar13 = uVar6;
    do {
      uVar18 = *puVar15;
      uVar13 = uVar13 + 4;
      puVar12[1] = puVar15[1];
      *puVar12 = uVar18;
      puVar15 = puVar15 + 2;
      puVar12 = puVar12 + 2;
    } while ((long)uVar13 < lVar14);
  }
  if (lVar14 < (long)uVar1) {
    uVar10 = (long)uVar10 % 4;
    if (7 < uVar10) {
      lVar11 = (uVar6 + (uVar9 & 0xfffffffffffffffc)) * 4;
      if ((uVar7 + uVar1 * 4 <= uVar17 + lVar11) || (uVar17 + uVar1 * 4 <= uVar7 + lVar11)) {
        uVar9 = uVar10 & 0xfffffffffffffff8;
        lVar14 = lVar14 + uVar9;
        puVar12 = (undefined8 *)(uVar17 + lVar11 + 0x10);
        puVar15 = (undefined8 *)(uVar7 + lVar11 + 0x10);
        uVar6 = uVar9;
        do {
          puVar2 = puVar15 + -1;
          uVar18 = puVar15[-2];
          uVar20 = puVar15[1];
          uVar19 = *puVar15;
          uVar6 = uVar6 - 8;
          puVar15 = puVar15 + 4;
          puVar12[-1] = *puVar2;
          puVar12[-2] = uVar18;
          puVar12[1] = uVar20;
          *puVar12 = uVar19;
          puVar12 = puVar12 + 4;
        } while (uVar6 != 0);
        if (uVar10 == uVar9) goto LAB_00a422dc;
      }
    }
    lVar11 = uVar1 - lVar14;
    puVar5 = (undefined4 *)(uVar17 + lVar14 * 4);
    puVar8 = (undefined4 *)(uVar7 + lVar14 * 4);
    do {
      lVar11 = lVar11 + -1;
      *puVar5 = *puVar8;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar11 != 0);
  }
LAB_00a422dc:
  local_14[0] = 0x4c;
  local_18 = local_38;
  local_28 = local_38;
  uStack_24 = local_38;
  uVar17 = *param_3;
  local_2c = 1;
                    /* try { // try from 00a42300 to 00a4236b has its CatchHandler @ 00a423b8 */
  FUN_018aeea8(local_14,&local_18,local_48[0],&uStack_24,&local_30);
  if (local_30 == 0) {
    FUN_018af718(local_14,&local_18,&local_2c,lVar3,&uStack_24,uVar17,&local_28,&local_30);
    bVar4 = local_30 == 0;
  }
  else {
    bVar4 = false;
  }
  if (local_48[0] != 0) {
    free(*(void **)(local_48[0] + -8));
  }
  return bVar4;
}


// ==== 00a423d4  FUN_00a423d4  size=456

void FUN_00a423d4(undefined8 param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  void *__s;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  void *local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  void *local_80;
  long lStack_78;
  long local_70;
  
  iVar4 = *(int *)(param_3 + 0x9c) * 6 + *(int *)(param_3 + 0x98) * 2 +
          (*(int *)(param_3 + 0xa4) + *(int *)(param_3 + 0xa0)) * 3;
  iVar5 = *(int *)(param_3 + 0x8c) * 6 + *(int *)(param_3 + 0x88) * 2 +
          (*(int *)(param_3 + 0x94) + *(int *)(param_3 + 0x90)) * 3;
  uVar8 = (ulong)(iVar5 * iVar4);
  if ((ulong)param_2[2] < uVar8) {
    param_2[2] = uVar8;
    __s = (void *)FUN_009b1504(*(undefined8 *)(*(long *)(param_3 + 8) + 8),uVar8 << 2,4);
    *param_2 = __s;
    param_2[1] = uVar8;
    iVar4 = *(int *)(param_3 + 0x9c) * 6 + *(int *)(param_3 + 0x98) * 2 +
            (*(int *)(param_3 + 0xa4) + *(int *)(param_3 + 0xa0)) * 3;
    iVar5 = *(int *)(param_3 + 0x8c) * 6 + *(int *)(param_3 + 0x88) * 2 +
            (*(int *)(param_3 + 0x94) + *(int *)(param_3 + 0x90)) * 3;
  }
  else {
    __s = (void *)*param_2;
  }
  uVar9 = (long)iVar5 * (long)iVar4;
  lVar6 = (long)iVar4;
  lVar7 = (long)iVar5;
  uVar8 = uVar9;
  if ((((ulong)__s & 3) == 0) && (uVar8 = (ulong)-((uint)__s >> 2) & 3, (long)uVar9 <= (long)uVar8))
  {
    uVar8 = uVar9;
  }
  uVar10 = uVar9 - uVar8;
  uVar2 = uVar10 + 3;
  if (-1 < (long)uVar10) {
    uVar2 = uVar10;
  }
  local_80 = __s;
  lStack_78 = lVar6;
  local_70 = lVar7;
  if (0 < (long)uVar8) {
    memset(__s,0,uVar8 << 2);
  }
  lVar1 = (uVar2 & 0xfffffffffffffffc) + uVar8;
  if (3 < (long)uVar10) {
    lVar3 = lVar1;
    if (lVar1 <= (long)(uVar8 + 4)) {
      lVar3 = uVar8 + 4;
    }
    memset((void *)((long)__s + uVar8 * 4),0,(lVar3 + ~uVar8) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar1 < (long)uVar9) {
    memset((void *)((long)__s + lVar1 * 4),0,((long)uVar10 % 4) * 4);
  }
  local_a8 = __s;
  lStack_a0 = lVar6;
  local_98 = lVar7;
  lStack_90 = lVar7;
  FUN_00a198ac(param_3,&local_a8);
  FUN_00a4259c(param_1,&local_80);
  return;
}


// ==== 00a4259c  FUN_00a4259c  size=372

void FUN_00a4259c(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = param_2[2];
  if ((param_2[1] != 0) && (lVar4 != 0)) {
    lVar5 = 0;
    if (lVar4 != 0) {
      lVar5 = 0x7fffffffffffffff / lVar4;
    }
    if (lVar5 < param_2[1]) {
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00a426f8 to 00a4270f has its CatchHandler @ 00a42710 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00a425d4 to 00a42603 has its CatchHandler @ 00a42710 */
  FUN_00887968(param_1);
  puVar1 = (undefined8 *)*param_2;
  lVar4 = param_2[1];
  lVar5 = param_2[2];
  if ((param_1[1] != lVar4) || (param_1[2] != lVar5)) {
    FUN_00887968(param_1);
    lVar4 = param_1[1];
    lVar5 = param_1[2];
  }
  puVar6 = (undefined8 *)*param_1;
  uVar8 = lVar4 * lVar5;
  uVar9 = uVar8 + 3;
  if (-1 < (long)uVar8) {
    uVar9 = uVar8;
  }
  uVar9 = uVar9 & 0xfffffffffffffffc;
  if (3 < (long)uVar8) {
    lVar4 = 0;
    puVar12 = puVar6;
    puVar14 = puVar1;
    do {
      uVar3 = *puVar14;
      lVar4 = lVar4 + 4;
      puVar12[1] = puVar14[1];
      *puVar12 = uVar3;
      puVar12 = puVar12 + 2;
      puVar14 = puVar14 + 2;
    } while (lVar4 < (long)uVar9);
  }
  if ((long)uVar9 < (long)uVar8) {
    uVar11 = (long)uVar8 % 4;
    if (7 < uVar11) {
      lVar4 = uVar9 * 4;
      if (((long)puVar1 + uVar8 * 4 <= (ulong)((long)puVar6 + lVar4)) ||
         ((long)puVar6 + uVar8 * 4 <= (ulong)((long)puVar1 + lVar4))) {
        uVar13 = uVar11 & 0xfffffffffffffff8;
        uVar9 = uVar9 + uVar13;
        puVar14 = (undefined8 *)((long)puVar6 + lVar4 + 0x10);
        puVar12 = (undefined8 *)((long)puVar1 + lVar4 + 0x10);
        uVar15 = uVar13;
        do {
          puVar2 = puVar12 + -1;
          uVar3 = puVar12[-2];
          uVar17 = puVar12[1];
          uVar16 = *puVar12;
          uVar15 = uVar15 - 8;
          puVar12 = puVar12 + 4;
          puVar14[-1] = *puVar2;
          puVar14[-2] = uVar3;
          puVar14[1] = uVar17;
          *puVar14 = uVar16;
          puVar14 = puVar14 + 4;
        } while (uVar15 != 0);
        if (uVar11 == uVar13) {
          return;
        }
      }
    }
    lVar4 = uVar8 - uVar9;
    puVar7 = (undefined4 *)((long)puVar6 + uVar9 * 4);
    puVar10 = (undefined4 *)((long)puVar1 + uVar9 * 4);
    do {
      lVar4 = lVar4 + -1;
      *puVar7 = *puVar10;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 00a4272c  FUN_00a4272c  size=728

void FUN_00a4272c(long param_1,long *param_2,long param_3,undefined8 *param_4,int param_5)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  float *pfVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  float fVar20;
  float fVar21;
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
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  
  lVar10 = *(long *)(param_1 + 8);
  plVar13 = *(long **)(lVar10 + 0x28);
  lVar16 = *plVar13;
  if (0 < (int)((ulong)(plVar13[1] - lVar16) >> 5)) {
    lVar12 = *(long *)(param_1 + 0x10);
    lVar11 = 0;
    iVar3 = *(int *)*param_4;
    iVar4 = ((int *)*param_4)[1];
    do {
      plVar1 = (long *)(lVar16 + lVar11 * 0x20);
      lVar16 = *plVar1;
      uVar8 = plVar1[1] - lVar16;
      if (0 < (int)(uVar8 >> 4)) {
        lVar9 = *param_2;
        uVar14 = 0;
        lVar15 = lVar9 + lVar11 * 0x24;
        plVar13 = (long *)(**(long **)(lVar12 + 0x28) + lVar11 * 0x20);
        lVar5 = *plVar13;
        lVar6 = plVar13[1];
        while( true ) {
          if (0 < (int)((ulong)(lVar6 - lVar5) >> 4)) {
            iVar7 = *(int *)(lVar16 + uVar14 * 0x10);
            pfVar17 = *(float **)(lVar16 + uVar14 * 0x10 + 8);
            fVar22 = *(float *)(lVar15 + 4);
            fVar26 = *(float *)(lVar15 + 0x14);
            fVar29 = pfVar17[1];
            fVar27 = pfVar17[2];
            fVar30 = pfVar17[3];
            fVar20 = *(float *)(lVar9 + lVar11 * 0x24);
            fVar25 = *(float *)(lVar15 + 8);
            fVar28 = *pfVar17;
            fVar24 = pfVar17[4];
            fVar31 = pfVar17[5];
            fVar21 = fVar25 + fVar24 * (fVar20 + fVar28 * fVar22 * fVar27);
            fVar23 = fVar26 + fVar24 * (fVar22 + fVar28 * *(float *)(lVar15 + 0x10) * fVar27);
            fVar24 = *(float *)(lVar15 + 0x20) + fVar24 * (fVar25 + fVar28 * fVar26 * fVar27);
            fVar20 = fVar25 + fVar31 * (fVar20 + fVar29 * fVar22 * fVar30);
            fVar22 = fVar26 + fVar31 * (fVar22 + fVar29 * *(float *)(lVar15 + 0x10) * fVar30);
            fVar25 = *(float *)(lVar15 + 0x20) + fVar31 * (fVar25 + fVar29 * fVar26 * fVar30);
            lVar16 = 0;
            do {
              piVar2 = (int *)(*plVar13 + lVar16);
              puVar18 = *(undefined8 **)(piVar2 + 2);
              lVar16 = lVar16 + 0x10;
              puVar19 = (undefined8 *)
                        (param_3 + (long)(iVar3 * param_5) * 4 + (long)iVar4 * 4 +
                         (long)(param_5 * 2 * iVar7) * 4 + (long)*piVar2 * 0x18);
              fVar29 = (float)puVar18[3];
              fVar30 = (float)((ulong)puVar18[3] >> 0x20);
              fVar26 = (float)*puVar18;
              fVar28 = (float)((ulong)*puVar18 >> 0x20);
              fVar31 = (float)puVar18[6];
              fVar34 = (float)((ulong)puVar18[6] >> 0x20);
              *puVar19 = CONCAT44((float)((ulong)*puVar19 >> 0x20) -
                                  (fVar23 * fVar30 + fVar21 * fVar28 + fVar24 * fVar34),
                                  (float)*puVar19 -
                                  (fVar23 * fVar29 + fVar21 * fVar26 + fVar24 * fVar31));
              fVar27 = *(float *)(puVar18 + 4);
              fVar32 = *(float *)(puVar18 + 1);
              fVar35 = *(float *)(puVar18 + 7);
              *(float *)(puVar19 + 1) =
                   *(float *)(puVar19 + 1) - (fVar24 + fVar35 * (fVar21 + fVar32 * fVar23 * fVar27))
              ;
              fVar33 = *(float *)((long)puVar18 + 0x3c);
              fVar36 = *(float *)((long)puVar18 + 0x24);
              fVar39 = *(float *)((long)puVar18 + 0xc);
              *(float *)((long)puVar19 + 0xc) =
                   *(float *)((long)puVar19 + 0xc) -
                   (fVar21 + fVar39 * (fVar23 + fVar36 * fVar24 * fVar33));
              fVar37 = (float)puVar18[5];
              fVar38 = (float)((ulong)puVar18[5] >> 0x20);
              fVar40 = (float)puVar18[2];
              fVar41 = (float)((ulong)puVar18[2] >> 0x20);
              fVar42 = (float)puVar18[8];
              fVar43 = (float)((ulong)puVar18[8] >> 0x20);
              puVar18 = (undefined8 *)((long)puVar19 + (long)param_5 * 4);
              puVar19[2] = CONCAT44((float)((ulong)puVar19[2] >> 0x20) -
                                    (fVar23 * fVar38 + fVar21 * fVar41 + fVar24 * fVar43),
                                    (float)puVar19[2] -
                                    (fVar23 * fVar37 + fVar21 * fVar40 + fVar24 * fVar42));
              *puVar18 = CONCAT44((float)((ulong)*puVar18 >> 0x20) -
                                  (fVar30 * fVar22 + fVar28 * fVar20 + fVar25 * fVar34),
                                  (float)*puVar18 -
                                  (fVar29 * fVar22 + fVar26 * fVar20 + fVar25 * fVar31));
              *(float *)(puVar18 + 1) =
                   *(float *)(puVar18 + 1) - (fVar25 + fVar35 * (fVar20 + fVar32 * fVar22 * fVar27))
              ;
              *(float *)((long)puVar18 + 0xc) =
                   *(float *)((long)puVar18 + 0xc) -
                   (fVar20 + fVar39 * (fVar22 + fVar36 * fVar25 * fVar33));
              puVar18[2] = CONCAT44((float)((ulong)puVar18[2] >> 0x20) -
                                    (fVar22 * fVar38 + fVar20 * fVar41 + fVar25 * fVar43),
                                    (float)puVar18[2] -
                                    (fVar22 * fVar37 + fVar20 * fVar40 + fVar25 * fVar42));
            } while (((ulong)(lVar6 - lVar5) >> 4 & 0xffffffff) * 0x10 - lVar16 != 0);
          }
          uVar14 = uVar14 + 1;
          if (uVar14 == (uVar8 >> 4 & 0xffffffff)) break;
          lVar16 = *plVar1;
        }
        plVar13 = *(long **)(lVar10 + 0x28);
      }
      lVar16 = *plVar13;
      lVar11 = lVar11 + 1;
    } while (lVar11 < (int)((ulong)(plVar13[1] - lVar16) >> 5));
  }
  FUN_00a42a04();
  return;
}


// ==== 00a42a04  FUN_00a42a04  size=620

void FUN_00a42a04(long param_1,long *param_2,long param_3,undefined8 *param_4,int param_5)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  float *pfVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  float fVar20;
  float fVar21;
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
  float fVar33;
  float fVar34;
  
  lVar10 = *(long *)(param_1 + 8);
  plVar13 = *(long **)(lVar10 + 0x28);
  lVar16 = *plVar13;
  if (0 < (int)((ulong)(plVar13[1] - lVar16) >> 5)) {
    lVar12 = *(long *)(param_1 + 0x18);
    lVar11 = 0;
    iVar5 = *(int *)*param_4;
    iVar7 = ((int *)*param_4)[2];
    do {
      plVar1 = (long *)(lVar16 + lVar11 * 0x20);
      lVar16 = *plVar1;
      uVar8 = plVar1[1] - lVar16;
      if (0 < (int)(uVar8 >> 4)) {
        lVar9 = *param_2;
        uVar14 = 0;
        lVar15 = lVar9 + lVar11 * 0x24;
        plVar13 = (long *)(**(long **)(lVar12 + 0x28) + lVar11 * 0x20);
        lVar3 = *plVar13;
        lVar4 = plVar13[1];
        while( true ) {
          if (0 < (int)((ulong)(lVar4 - lVar3) >> 4)) {
            iVar6 = *(int *)(lVar16 + uVar14 * 0x10);
            pfVar17 = *(float **)(lVar16 + uVar14 * 0x10 + 8);
            fVar22 = *(float *)(lVar15 + 4);
            fVar26 = *(float *)(lVar15 + 0x14);
            fVar29 = pfVar17[1];
            fVar27 = pfVar17[2];
            fVar30 = pfVar17[3];
            fVar20 = *(float *)(lVar9 + lVar11 * 0x24);
            fVar25 = *(float *)(lVar15 + 8);
            fVar28 = *pfVar17;
            fVar24 = pfVar17[4];
            fVar31 = pfVar17[5];
            fVar21 = fVar25 + fVar24 * (fVar20 + fVar28 * fVar22 * fVar27);
            fVar23 = fVar26 + fVar24 * (fVar22 + fVar28 * *(float *)(lVar15 + 0x10) * fVar27);
            fVar24 = *(float *)(lVar15 + 0x20) + fVar24 * (fVar25 + fVar28 * fVar26 * fVar27);
            fVar20 = fVar25 + fVar31 * (fVar20 + fVar29 * fVar22 * fVar30);
            fVar22 = fVar26 + fVar31 * (fVar22 + fVar29 * *(float *)(lVar15 + 0x10) * fVar30);
            fVar25 = *(float *)(lVar15 + 0x20) + fVar31 * (fVar25 + fVar29 * fVar26 * fVar30);
            lVar16 = 0;
            do {
              piVar2 = (int *)(*plVar13 + lVar16);
              puVar18 = *(undefined8 **)(piVar2 + 2);
              lVar16 = lVar16 + 0x10;
              puVar19 = (undefined8 *)
                        (param_3 + (long)(iVar5 * param_5) * 4 + (long)iVar7 * 4 +
                         (long)(param_5 * 2 * iVar6) * 4 + (long)*piVar2 * 0xc);
              fVar29 = (float)*(undefined8 *)((long)puVar18 + 0xc);
              fVar30 = (float)((ulong)*(undefined8 *)((long)puVar18 + 0xc) >> 0x20);
              fVar26 = (float)*puVar18;
              fVar28 = (float)((ulong)*puVar18 >> 0x20);
              fVar31 = (float)puVar18[3];
              fVar33 = (float)((ulong)puVar18[3] >> 0x20);
              *puVar19 = CONCAT44((float)((ulong)*puVar19 >> 0x20) -
                                  (fVar23 * fVar30 + fVar21 * fVar28 + fVar24 * fVar33),
                                  (float)*puVar19 -
                                  (fVar23 * fVar29 + fVar21 * fVar26 + fVar24 * fVar31));
              fVar27 = *(float *)((long)puVar18 + 0x14);
              fVar32 = *(float *)(puVar18 + 1);
              fVar34 = *(float *)(puVar18 + 4);
              puVar18 = (undefined8 *)((long)puVar19 + (long)param_5 * 4);
              *(float *)(puVar19 + 1) =
                   *(float *)(puVar19 + 1) - (fVar24 + fVar34 * (fVar21 + fVar32 * fVar23 * fVar27))
              ;
              *puVar18 = CONCAT44((float)((ulong)*puVar18 >> 0x20) -
                                  (fVar30 * fVar22 + fVar28 * fVar20 + fVar25 * fVar33),
                                  (float)*puVar18 -
                                  (fVar29 * fVar22 + fVar26 * fVar20 + fVar25 * fVar31));
              *(float *)(puVar18 + 1) =
                   *(float *)(puVar18 + 1) - (fVar25 + fVar34 * (fVar20 + fVar32 * fVar22 * fVar27))
              ;
            } while (((ulong)(lVar4 - lVar3) >> 4 & 0xffffffff) * 0x10 - lVar16 != 0);
          }
          uVar14 = uVar14 + 1;
          if (uVar14 == (uVar8 >> 4 & 0xffffffff)) break;
          lVar16 = *plVar1;
        }
        plVar13 = *(long **)(lVar10 + 0x28);
      }
      lVar16 = *plVar13;
      lVar11 = lVar11 + 1;
    } while (lVar11 < (int)((ulong)(plVar13[1] - lVar16) >> 5));
  }
  FUN_00a42c70();
  return;
}


// ==== 00a42c70  FUN_00a42c70  size=604

void FUN_00a42c70(long param_1,long *param_2,long param_3,undefined8 *param_4,int param_5)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  float *pfVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  float fVar20;
  float fVar21;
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
  float fVar33;
  float fVar34;
  
  lVar10 = *(long *)(param_1 + 8);
  plVar13 = *(long **)(lVar10 + 0x28);
  lVar16 = *plVar13;
  if (0 < (int)((ulong)(plVar13[1] - lVar16) >> 5)) {
    lVar12 = *(long *)(param_1 + 0x20);
    lVar11 = 0;
    iVar5 = *(int *)*param_4;
    iVar7 = ((int *)*param_4)[3];
    do {
      plVar1 = (long *)(lVar16 + lVar11 * 0x20);
      lVar16 = *plVar1;
      uVar8 = plVar1[1] - lVar16;
      if (0 < (int)(uVar8 >> 4)) {
        lVar9 = *param_2;
        uVar14 = 0;
        lVar15 = lVar9 + lVar11 * 0x24;
        plVar13 = (long *)(**(long **)(lVar12 + 0x28) + lVar11 * 0x20);
        lVar3 = *plVar13;
        lVar4 = plVar13[1];
        while( true ) {
          if (0 < (int)((ulong)(lVar4 - lVar3) >> 4)) {
            iVar6 = *(int *)(lVar16 + uVar14 * 0x10);
            pfVar17 = *(float **)(lVar16 + uVar14 * 0x10 + 8);
            fVar22 = *(float *)(lVar15 + 4);
            fVar26 = *(float *)(lVar15 + 0x14);
            fVar29 = pfVar17[1];
            fVar27 = pfVar17[2];
            fVar30 = pfVar17[3];
            fVar20 = *(float *)(lVar9 + lVar11 * 0x24);
            fVar25 = *(float *)(lVar15 + 8);
            fVar28 = *pfVar17;
            fVar24 = pfVar17[4];
            fVar31 = pfVar17[5];
            fVar21 = fVar25 + fVar24 * (fVar20 + fVar28 * fVar22 * fVar27);
            fVar23 = fVar26 + fVar24 * (fVar22 + fVar28 * *(float *)(lVar15 + 0x10) * fVar27);
            fVar24 = *(float *)(lVar15 + 0x20) + fVar24 * (fVar25 + fVar28 * fVar26 * fVar27);
            fVar20 = fVar25 + fVar31 * (fVar20 + fVar29 * fVar22 * fVar30);
            fVar22 = fVar26 + fVar31 * (fVar22 + fVar29 * *(float *)(lVar15 + 0x10) * fVar30);
            fVar25 = *(float *)(lVar15 + 0x20) + fVar31 * (fVar25 + fVar29 * fVar26 * fVar30);
            lVar16 = 0;
            do {
              piVar2 = (int *)(*plVar13 + lVar16);
              puVar18 = *(undefined8 **)(piVar2 + 2);
              lVar16 = lVar16 + 0x10;
              puVar19 = (undefined8 *)
                        (param_3 + (long)(iVar5 * param_5) * 4 + (long)iVar7 * 4 +
                         (long)(param_5 * 2 * iVar6) * 4 + (long)*piVar2 * 0xc);
              fVar29 = (float)*(undefined8 *)((long)puVar18 + 0xc);
              fVar30 = (float)((ulong)*(undefined8 *)((long)puVar18 + 0xc) >> 0x20);
              fVar26 = (float)*puVar18;
              fVar28 = (float)((ulong)*puVar18 >> 0x20);
              fVar31 = (float)puVar18[3];
              fVar33 = (float)((ulong)puVar18[3] >> 0x20);
              *puVar19 = CONCAT44((float)((ulong)*puVar19 >> 0x20) -
                                  (fVar23 * fVar30 + fVar21 * fVar28 + fVar24 * fVar33),
                                  (float)*puVar19 -
                                  (fVar23 * fVar29 + fVar21 * fVar26 + fVar24 * fVar31));
              fVar27 = *(float *)((long)puVar18 + 0x14);
              fVar32 = *(float *)(puVar18 + 1);
              fVar34 = *(float *)(puVar18 + 4);
              puVar18 = (undefined8 *)((long)puVar19 + (long)param_5 * 4);
              *(float *)(puVar19 + 1) =
                   *(float *)(puVar19 + 1) - (fVar24 + fVar34 * (fVar21 + fVar32 * fVar23 * fVar27))
              ;
              *puVar18 = CONCAT44((float)((ulong)*puVar18 >> 0x20) -
                                  (fVar30 * fVar22 + fVar28 * fVar20 + fVar25 * fVar33),
                                  (float)*puVar18 -
                                  (fVar29 * fVar22 + fVar26 * fVar20 + fVar25 * fVar31));
              *(float *)(puVar18 + 1) =
                   *(float *)(puVar18 + 1) - (fVar25 + fVar34 * (fVar20 + fVar32 * fVar22 * fVar27))
              ;
            } while (((ulong)(lVar4 - lVar3) >> 4 & 0xffffffff) * 0x10 - lVar16 != 0);
          }
          uVar14 = uVar14 + 1;
          if (uVar14 == (uVar8 >> 4 & 0xffffffff)) break;
          lVar16 = *plVar1;
        }
        plVar13 = *(long **)(lVar10 + 0x28);
      }
      lVar16 = *plVar13;
      lVar11 = lVar11 + 1;
    } while (lVar11 < (int)((ulong)(plVar13[1] - lVar16) >> 5));
  }
  return;
}


// ==== 00a42ecc  FUN_00a42ecc  size=1260

void FUN_00a42ecc(long param_1,long *param_2,long param_3,long *param_4,int param_5)

{
  long *plVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  float *pfVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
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
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  
  lVar11 = *(long *)(param_1 + 0x10);
  plVar15 = *(long **)(lVar11 + 0x28);
  lVar18 = *plVar15;
  if (0 < (int)((ulong)(plVar15[1] - lVar18) >> 5)) {
    lVar13 = *(long *)(param_1 + 0x18);
    lVar14 = (long)param_5;
    iVar4 = *(int *)(*param_4 + 4);
    iVar5 = *(int *)(*param_4 + 8);
    lVar12 = 0;
    do {
      plVar1 = (long *)(lVar18 + lVar12 * 0x20);
      lVar18 = *plVar1;
      uVar9 = plVar1[1] - lVar18;
      if (0 < (int)(uVar9 >> 4)) {
        lVar10 = *param_2;
        uVar16 = 0;
        lVar17 = lVar10 + lVar12 * 0x24;
        plVar15 = (long *)(**(long **)(lVar13 + 0x28) + lVar12 * 0x20);
        lVar6 = *plVar15;
        lVar7 = plVar15[1];
        while( true ) {
          if (0 < (int)((ulong)(lVar7 - lVar6) >> 4)) {
            iVar8 = *(int *)(lVar18 + uVar16 * 0x10);
            pfVar19 = *(float **)(lVar18 + uVar16 * 0x10 + 8);
            fVar24 = *(float *)(lVar17 + 4);
            fVar28 = *(float *)(lVar17 + 0x10);
            fVar25 = *(float *)(lVar17 + 0x14);
            fVar26 = pfVar19[0xc];
            fVar30 = pfVar19[0xd];
            fVar34 = pfVar19[6];
            fVar36 = pfVar19[7];
            fVar29 = *(float *)(lVar10 + lVar12 * 0x24);
            fVar22 = *(float *)(lVar17 + 8);
            fVar40 = *(float *)(lVar17 + 0x20);
            fVar23 = *pfVar19;
            fVar32 = pfVar19[1];
            fVar27 = pfVar19[0xe];
            fVar41 = pfVar19[0xf];
            fVar46 = pfVar19[10];
            fVar48 = pfVar19[0xb];
            fVar38 = pfVar19[8];
            fVar39 = pfVar19[9];
            fVar44 = pfVar19[4];
            fVar45 = pfVar19[5];
            fVar42 = pfVar19[2];
            fVar43 = pfVar19[3];
            fVar50 = pfVar19[0x10];
            fVar51 = pfVar19[0x11];
            fVar35 = fVar22 + fVar26 * (fVar29 + fVar23 * fVar24 * fVar34);
            fVar37 = fVar25 + fVar26 * (fVar24 + fVar23 * fVar28 * fVar34);
            fVar34 = fVar40 + fVar26 * (fVar22 + fVar23 * fVar25 * fVar34);
            fVar47 = fVar22 + fVar30 * (fVar29 + fVar32 * fVar24 * fVar36);
            fVar49 = fVar25 + fVar30 * (fVar24 + fVar32 * fVar28 * fVar36);
            fVar31 = fVar40 + fVar30 * (fVar22 + fVar32 * fVar25 * fVar36);
            fVar33 = fVar22 + fVar27 * (fVar29 + fVar42 * fVar24 * fVar38);
            fVar32 = fVar25 + fVar27 * (fVar24 + fVar42 * fVar28 * fVar38);
            fVar36 = fVar40 + fVar27 * (fVar22 + fVar42 * fVar25 * fVar38);
            fVar30 = fVar29 + fVar43 * (fVar24 + fVar39 * fVar22 * fVar41);
            fVar38 = fVar22 + fVar43 * (fVar25 + fVar39 * fVar40 * fVar41);
            fVar42 = fVar22 + fVar50 * (fVar29 + fVar44 * fVar24 * fVar46);
            fVar27 = fVar22 + fVar51 * (fVar29 + fVar45 * fVar24 * fVar48);
            fVar26 = fVar24 + fVar43 * (fVar28 + fVar39 * fVar25 * fVar41);
            fVar23 = fVar25 + fVar50 * (fVar24 + fVar44 * fVar28 * fVar46);
            fVar29 = fVar40 + fVar50 * (fVar22 + fVar44 * fVar25 * fVar46);
            fVar24 = fVar25 + fVar51 * (fVar24 + fVar45 * fVar28 * fVar48);
            fVar40 = fVar40 + fVar51 * (fVar22 + fVar45 * fVar25 * fVar48);
            lVar18 = 0;
            do {
              piVar2 = (int *)(*plVar15 + lVar18);
              puVar21 = *(undefined8 **)(piVar2 + 2);
              lVar18 = lVar18 + 0x10;
              puVar20 = (undefined8 *)
                        (param_3 + (long)(iVar4 * param_5) * 4 + (long)iVar5 * 4 +
                         (long)(param_5 * 6 * iVar8) * 4 + (long)*piVar2 * 0xc);
              fVar41 = (float)*(undefined8 *)((long)puVar21 + 0xc);
              fVar43 = (float)((ulong)*(undefined8 *)((long)puVar21 + 0xc) >> 0x20);
              fVar28 = (float)*puVar21;
              fVar39 = (float)((ulong)*puVar21 >> 0x20);
              fVar22 = (float)puVar21[3];
              fVar25 = (float)((ulong)puVar21[3] >> 0x20);
              *puVar20 = CONCAT44((float)((ulong)*puVar20 >> 0x20) -
                                  (fVar37 * fVar43 + fVar35 * fVar39 + fVar34 * fVar25),
                                  (float)*puVar20 -
                                  (fVar37 * fVar41 + fVar35 * fVar28 + fVar34 * fVar22));
              fVar44 = *(float *)((long)puVar21 + 0x14);
              fVar46 = *(float *)(puVar21 + 1);
              fVar45 = *(float *)(puVar21 + 4);
              puVar21 = (undefined8 *)((long)puVar20 + lVar14 * 4);
              *(float *)(puVar20 + 1) =
                   *(float *)(puVar20 + 1) - (fVar34 + fVar45 * (fVar35 + fVar46 * fVar37 * fVar44))
              ;
              pfVar19 = (float *)((long)puVar21 + lVar14 * 4);
              pfVar3 = pfVar19 + lVar14;
              *puVar21 = CONCAT44((float)((ulong)*puVar21 >> 0x20) -
                                  (fVar49 * fVar43 + fVar47 * fVar39 + fVar31 * fVar25),
                                  (float)*puVar21 -
                                  (fVar49 * fVar41 + fVar47 * fVar28 + fVar31 * fVar22));
              *(float *)(puVar21 + 1) =
                   *(float *)(puVar21 + 1) - (fVar31 + fVar45 * (fVar47 + fVar46 * fVar49 * fVar44))
              ;
              *pfVar19 = *pfVar19 - (fVar32 * fVar41 + fVar33 * fVar28 + fVar36 * fVar22);
              *(ulong *)(pfVar19 + 1) =
                   CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + 1) >> 0x20) -
                            (fVar32 * fVar44 + fVar33 * fVar46 + fVar36 * fVar45),
                            (float)*(undefined8 *)(pfVar19 + 1) -
                            (fVar32 * fVar43 + fVar33 * fVar39 + fVar36 * fVar25));
              *pfVar3 = *pfVar3 - (fVar26 * fVar41 + fVar30 * fVar28 + fVar38 * fVar22);
              pfVar19 = pfVar3 + lVar14;
              *(ulong *)(pfVar3 + 1) =
                   CONCAT44((float)((ulong)*(undefined8 *)(pfVar3 + 1) >> 0x20) -
                            (fVar26 * fVar44 + fVar30 * fVar46 + fVar38 * fVar45),
                            (float)*(undefined8 *)(pfVar3 + 1) -
                            (fVar26 * fVar43 + fVar30 * fVar39 + fVar38 * fVar25));
              pfVar3 = pfVar19 + lVar14;
              *pfVar19 = *pfVar19 - (fVar23 * fVar41 + fVar42 * fVar28 + fVar29 * fVar22);
              *(ulong *)(pfVar19 + 1) =
                   CONCAT44((float)((ulong)*(undefined8 *)(pfVar19 + 1) >> 0x20) -
                            (fVar23 * fVar44 + fVar42 * fVar46 + fVar29 * fVar45),
                            (float)*(undefined8 *)(pfVar19 + 1) -
                            (fVar23 * fVar43 + fVar42 * fVar39 + fVar29 * fVar25));
              *pfVar3 = *pfVar3 - (fVar24 * fVar41 + fVar27 * fVar28 + fVar40 * fVar22);
              *(ulong *)(pfVar3 + 1) =
                   CONCAT44((float)((ulong)*(undefined8 *)(pfVar3 + 1) >> 0x20) -
                            (fVar24 * fVar44 + fVar27 * fVar46 + fVar40 * fVar45),
                            (float)*(undefined8 *)(pfVar3 + 1) -
                            (fVar24 * fVar43 + fVar27 * fVar39 + fVar40 * fVar25));
            } while (((ulong)(lVar7 - lVar6) >> 4 & 0xffffffff) * 0x10 - lVar18 != 0);
          }
          uVar16 = uVar16 + 1;
          if (uVar16 == (uVar9 >> 4 & 0xffffffff)) break;
          lVar18 = *plVar1;
        }
        plVar15 = *(long **)(lVar11 + 0x28);
      }
      lVar18 = *plVar15;
      lVar12 = lVar12 + 1;
    } while (lVar12 < (int)((ulong)(plVar15[1] - lVar18) >> 5));
  }
  FUN_00a433b8();
  return;
}


