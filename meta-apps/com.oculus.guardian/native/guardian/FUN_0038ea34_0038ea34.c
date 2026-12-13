// libguardian.so  0038ea34  depth=1
// calls FUN_0038a86c
// calls FUN_0038a878

float FUN_0038ea34(undefined8 param_1,undefined8 param_2,undefined8 param_3,float param_4,
                  float param_5,float param_6,float param_7,float param_8,long *param_9,
                  undefined8 param_10,ulong param_11,undefined8 *param_12)

{
  long lVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  void *local_f8;
  void *local_f0;
  long local_e0;
  long lStack_d8;
  long lStack_d0;
  long lStack_c8;
  undefined4 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  FUN_002ce240(&local_f8);
  local_90 = *(undefined4 *)((long)param_9 + 0xec);
  uStack_98 = *(undefined8 *)((long)param_9 + 0xe4);
  uStack_a0 = *(undefined8 *)((long)param_9 + 0xdc);
  uStack_a8 = *(undefined8 *)((long)param_9 + 0xd4);
  local_b0 = *(undefined8 *)((long)param_9 + 0xcc);
  local_c0 = (undefined4)param_9[0x22];
  lStack_d8 = param_9[0x1f];
  local_e0 = param_9[0x1e];
  lStack_c8 = param_9[0x21];
  lStack_d0 = param_9[0x20];
  uVar6 = param_2;
  uVar8 = param_3;
  fVar2 = (float)FUN_0038aa00(param_1,&local_f8,&local_b0,&local_e0);
  if (local_f8 != (void *)0x0) {
    local_f0 = local_f8;
    operator_delete(local_f8);
  }
  fVar9 = (float)uVar6 - (float)param_2;
  fVar7 = fVar2 - (float)param_1;
  fVar10 = (float)uVar8 - (float)param_3;
  fVar12 = SQRT(param_5 * param_5 + param_4 * param_4 + param_6 * param_6);
  fVar3 = 1.0 / fVar12;
  if (fVar12 == 0.0) {
    fVar3 = fVar12;
  }
  fVar11 = SQRT(fVar9 * fVar9 + fVar7 * fVar7 + fVar10 * fVar10);
  fVar5 = 1.0 / fVar11;
  if (fVar11 == 0.0) {
    fVar5 = fVar11;
  }
  fVar3 = (float)FUN_0038a878(param_5 * fVar3 * fVar9 * fVar5 + fVar7 * fVar5 * param_4 * fVar3 +
                              fVar10 * fVar5 * param_6 * fVar3,0xbf800000,0x3f800000,0x3f000000,
                              0x3f800000);
  uStack_108 = param_12[1];
  local_110 = *param_12;
  local_100 = param_12[2];
  fVar7 = (float)(**(code **)(*param_9 + 0x48))(param_1,param_2,param_3,param_9,&local_110);
  if ((param_11 & 1) != 0) {
    fVar2 = (float)(**(code **)(*param_9 + 0x50))
                             (param_1,param_2,param_3,fVar2,(float)uVar6,uVar8,param_9);
    fVar7 = fVar7 + fVar2;
  }
  uVar4 = FUN_0038a86c(fVar12 * fVar3,fVar7 + param_7,fVar7 + param_8);
  if (*(long *)(lVar1 + 0x28) == local_88) {
    fVar2 = (float)NEON_fminnm(uVar4,0x41000000);
    if (fVar2 <= -8.0) {
      fVar2 = -8.0;
    }
    return fVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

