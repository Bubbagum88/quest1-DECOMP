// libguardian.so  0038bbf0  depth=1
// calls FUN_0038701c
// calls FUN_00389604

void FUN_0038bbf0(void **param_1,long *param_2,long *param_3,float *param_4,float *param_5,
                 undefined8 param_6,undefined4 *param_7)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  float *pfVar5;
  ulong uVar6;
  long lVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined8 *puStack_100;
  void *local_f8;
  void *local_f0;
  undefined8 local_e8;
  float *local_e0 [3];
  undefined8 local_c8;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  undefined8 uStack_b0;
  float local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  float fStack_9c;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  pfVar8 = (float *)*param_2;
  fVar9 = *param_5;
  fVar22 = param_5[1];
  fVar25 = param_5[2];
  fVar12 = pfVar8[3];
  fVar16 = *pfVar8;
  uVar14 = *(undefined8 *)(pfVar8 + 4);
  fVar10 = pfVar8[0xc];
  uVar11 = *(undefined8 *)(pfVar8 + 0xd);
  fVar13 = pfVar8[6];
  pfVar5 = pfVar8 + (long)*(int *)*param_3 * 3;
  fVar26 = *param_4;
  fVar20 = param_4[1];
  fVar19 = param_4[2];
  uVar15 = *(undefined8 *)(pfVar8 + 7);
  fVar21 = *pfVar5;
  fVar24 = pfVar5[1];
  fVar23 = pfVar5[2];
  fVar17 = (float)*(undefined8 *)(pfVar8 + 1);
  fVar18 = (float)((ulong)*(undefined8 *)(pfVar8 + 1) >> 0x20);
  FUN_002ce240(local_e0);
  lVar7 = *param_3;
  if (param_3[1] != lVar7) {
    fVar9 = (fVar22 - fVar24) * fVar20 + fVar26 * (fVar9 - fVar21) + fVar19 * (fVar25 - fVar23);
    uVar6 = 0;
    do {
      lVar1 = uVar6 * 4;
      fVar19 = param_4[2];
      uVar6 = uVar6 + 1;
      pfVar5 = local_e0[0] + (long)*(int *)(lVar7 + lVar1) * 3;
      *(ulong *)pfVar5 =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar5 >> 0x20) +
                    (float)((ulong)*(undefined8 *)param_4 >> 0x20) * fVar9,
                    (float)*(undefined8 *)pfVar5 + (float)*(undefined8 *)param_4 * fVar9);
      pfVar5[2] = pfVar5[2] + fVar19 * fVar9;
      lVar7 = *param_3;
    } while (uVar6 < (ulong)(param_3[1] - lVar7 >> 2));
  }
  fVar9 = local_e0[0][3];
  fVar19 = (float)*(undefined8 *)(local_e0[0] + 1);
  fVar20 = (float)((ulong)*(undefined8 *)(local_e0[0] + 1) >> 0x20);
  if (0.0 < (fVar17 - (float)uVar11) * (fVar19 - (float)*(undefined8 *)(local_e0[0] + 0xd)) +
            (*local_e0[0] - local_e0[0][0xc]) * (fVar16 - fVar10) +
            (fVar18 - (float)((ulong)uVar11 >> 0x20)) *
            (fVar20 - (float)((ulong)*(undefined8 *)(local_e0[0] + 0xd) >> 0x20))) {
    fVar10 = (float)*(undefined8 *)(local_e0[0] + 4);
    fVar21 = (float)((ulong)*(undefined8 *)(local_e0[0] + 4) >> 0x20);
    fVar22 = (float)uVar14;
    fVar23 = (float)((ulong)uVar14 >> 0x20);
    if ((0.0 < (fVar22 - fVar17) * (fVar10 - fVar19) + (fVar9 - *local_e0[0]) * (fVar12 - fVar16) +
               (fVar23 - fVar18) * (fVar21 - fVar20)) &&
       (0.0 < ((float)uVar15 - fVar22) * ((float)*(undefined8 *)(local_e0[0] + 7) - fVar10) +
              (local_e0[0][6] - fVar9) * (fVar13 - fVar12) +
              ((float)((ulong)uVar15 >> 0x20) - fVar23) *
              ((float)((ulong)*(undefined8 *)(local_e0[0] + 7) >> 0x20) - fVar21))) {
      local_f8 = (void *)0x0;
      local_f0 = (void *)0x0;
      local_e8 = 0;
      fStack_c0 = local_e0[0][0xe];
      local_c8 = *(undefined8 *)(local_e0[0] + 0xc);
      fStack_b4 = local_e0[0][2];
      uStack_bc = (undefined4)*(undefined8 *)local_e0[0];
      uStack_b8 = (undefined4)((ulong)*(undefined8 *)local_e0[0] >> 0x20);
      local_a8 = local_e0[0][5];
      uStack_b0 = *(undefined8 *)(local_e0[0] + 3);
      fStack_9c = local_e0[0][8];
      uVar11 = *(undefined8 *)(local_e0[0] + 6);
      uStack_a4 = (undefined4)uVar11;
      uStack_a0 = (undefined4)((ulong)uVar11 >> 0x20);
      puVar4 = operator_new(0x30);
      local_108 = puVar4 + 6;
      puVar4[3] = uStack_b0;
      puVar4[2] = CONCAT44(fStack_b4,uStack_b8);
      puVar4[5] = CONCAT44(fStack_9c,uStack_a0);
      puVar4[4] = CONCAT44(uStack_a4,local_a8);
      puVar4[1] = CONCAT44(uStack_bc,fStack_c0);
      *puVar4 = local_c8;
      local_110 = puVar4;
      puStack_100 = local_108;
      FUN_00389604(&local_f8,&local_110,param_6);
      local_108 = puVar4;
      operator_delete(puVar4);
      uVar3 = FUN_0038701c(*param_7,&local_f8);
      if (&local_f8 != param_1 && ((uVar3 ^ 0xffffffff) & 1) == 0) {
        FUN_002fb4e8(param_1,local_f8,local_f0);
      }
      if (local_f8 != (void *)0x0) {
        local_f0 = local_f8;
        operator_delete(local_f8);
      }
      if (local_e0[0] == (float *)0x0) goto LAB_0038bed0;
    }
  }
  operator_delete(local_e0[0]);
LAB_0038bed0:
  if (*(long *)(lVar2 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

