// libguardian.so  0036a114  depth=1
// calls FUN_00388bf0

void FUN_0036a114(undefined1 param_1 [16],float param_2,float param_3,long *param_4,
                 undefined8 param_5)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 local_b8;
  float fStack_b4;
  float local_b0;
  undefined4 local_ac;
  void *local_a8;
  void *local_a0;
  undefined8 local_90;
  long local_88;
  long local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  fVar8 = (float)FUN_003c8cb0(param_5);
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  lVar6 = param_4[0x21];
  lVar7 = param_4[0x22];
  if (lVar6 != lVar7) {
    do {
      FUN_002ce240(&local_a8,lVar6 + 0x18);
      uVar9 = 0;
      if (local_a0 == local_a8) {
        fVar13 = 0.0;
        fVar12 = 0.0;
      }
      else {
        lVar3 = 0;
        uVar4 = 0;
        do {
          puVar1 = (undefined8 *)((long)local_a8 + lVar3);
          fVar12 = *(float *)(param_4 + 0x24);
          uVar4 = uVar4 + 1;
          lVar3 = lVar3 + 0xc;
          *puVar1 = CONCAT44((float)((ulong)*puVar1 >> 0x20) * fVar12,(float)*puVar1 * fVar12);
          *(float *)(puVar1 + 1) = fVar12 * *(float *)(puVar1 + 1);
          uVar5 = ((long)local_a0 - (long)local_a8 >> 2) * -0x5555555555555555;
        } while (uVar4 <= uVar5 && uVar5 - uVar4 != 0);
        fVar13 = 0.0;
        fVar12 = 0.0;
        if (1 < uVar5) {
          fVar12 = 0.0;
          uVar9 = FUN_00388bf0(*(undefined4 *)(lVar6 + 0x30),&local_a8,*(undefined4 *)(lVar6 + 0x34)
                              );
        }
      }
      local_ac = 0;
      local_b8 = uVar9;
      fStack_b4 = fVar13;
      local_b0 = fVar12;
      fVar10 = (float)(**(code **)(*param_4 + 0x88))(param_4);
      fVar14 = fVar13;
      fVar15 = fVar12;
      fVar11 = (float)FUN_0036acc4((long)param_4 + 0x134,&local_b8);
      fVar14 = (fVar13 + fVar14) - param_2;
      fVar13 = (fVar10 + fVar11) - fVar8;
      fVar12 = (fVar12 + fVar15) - param_3;
      *(float *)(lVar6 + 0x38) = SQRT(fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12);
      if (local_88 == local_80) {
        FUN_0036a9f0(&local_90,lVar6);
      }
      else {
        FUN_0036a960(&local_90,lVar6);
      }
      if (local_a8 != (void *)0x0) {
        local_a0 = local_a8;
        operator_delete(local_a8);
      }
      lVar6 = lVar6 + 0x40;
    } while (lVar6 != lVar7);
    lVar6 = param_4[0x21];
    lVar7 = param_4[0x22];
    if (lVar7 != lVar6) {
      do {
        lVar7 = lVar7 + -0x40;
        FUN_0036a930(param_4 + 0x23,lVar7);
      } while (lVar6 != lVar7);
    }
  }
  param_4[0x22] = lVar6;
  FUN_0036ad30(local_90,local_88,&local_a8);
  FUN_0036a56c(param_4 + 0x21,param_4[0x21],local_90,local_88);
  FUN_0036a8bc(&local_90);
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

