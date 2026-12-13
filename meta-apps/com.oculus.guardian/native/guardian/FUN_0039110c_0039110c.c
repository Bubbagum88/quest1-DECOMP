// libguardian.so  0039110c  depth=1
// calls FUN_00388bf0
// calls GetSurfaceTypeAttributes

void FUN_0039110c(undefined1 param_1 [16],float param_2,float param_3,long *param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_110;
  float local_108;
  float fStack_104;
  undefined4 local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  undefined8 *local_f0;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  void *local_a8;
  void *local_a0;
  int local_94;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  param_4[0x9f] = param_4[0x9e];
  param_4[0x9c] = param_4[0x9b];
  local_c0 = (undefined8 *)0x0;
  local_b8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_d8 = (undefined8 *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_c8 = (undefined8 *)0x0;
  local_f0 = (undefined8 *)0x0;
  local_e8 = (undefined8 *)0x0;
  local_e0 = (undefined8 *)0x0;
  fVar6 = (float)FUN_003c8cb0(param_5);
  local_f8 = fVar6;
  fStack_f4 = param_3;
  uVar2 = (**(code **)(*(long *)param_4[3] + 0x30))();
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_4 + 0x91));
  lVar3 = (**(code **)(*param_4 + 0x1f8))(param_4);
  for (plVar5 = *(long **)(lVar3 + 0x10); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
    OVR::Guardian::GetSurfaceTypeAttributes
              ((Guardian *)&local_a8,*(undefined4 *)((long)plVar5 + 0x4c));
    if (local_94 != 2) {
      (**(code **)(*(long *)param_4[3] + 0xd0))
                (&local_a8,(long *)param_4[3],*(undefined4 *)(plVar5 + 9));
      fVar7 = 0.0;
      fVar8 = 0.0;
      fVar9 = 0.0;
      if (1 < (ulong)(((long)local_a0 - (long)local_a8 >> 2) * -0x5555555555555555)) {
        fVar7 = (float)FUN_00388bf0(*(undefined4 *)((long)plVar5 + 0xc4),&local_a8,
                                    *(undefined4 *)((long)plVar5 + 0x4c));
      }
      local_100 = *(undefined4 *)(plVar5 + 9);
      fStack_fc = SQRT((fVar8 - param_2) * (fVar8 - param_2) + (fVar7 - fVar6) * (fVar7 - fVar6) +
                       (fVar9 - param_3) * (fVar9 - param_3));
      local_110 = 0;
      local_108 = fVar7;
      fStack_104 = fVar9;
      uVar4 = FUN_00398598(uVar2,&local_f8,&local_108,&local_110);
      if (*(int *)((long)plVar5 + 0x4c) == 4) {
        if (local_e8 == local_e0) {
          FUN_0039c628(&local_f0,&local_100);
        }
        else {
          *local_e8 = CONCAT44(fStack_fc,local_100);
          local_e8 = local_e8 + 1;
        }
      }
      else if ((uVar4 & 1) == 0) {
        if (local_b8 == local_b0) {
          FUN_0039c628(&local_c0,&local_100);
        }
        else {
          *local_b8 = CONCAT44(fStack_fc,local_100);
          local_b8 = local_b8 + 1;
        }
      }
      else if (local_d0 == local_c8) {
        FUN_0039c628(&local_d8,&local_100);
      }
      else {
        *local_d0 = CONCAT44(fStack_fc,local_100);
        local_d0 = local_d0 + 1;
      }
      if (local_a8 != (void *)0x0) {
        local_a0 = local_a8;
        operator_delete(local_a8);
      }
    }
  }
  FUN_0039c77c(local_c0,local_b8,&local_a8);
  FUN_00398784(param_4 + 0x9b,param_4[0x9b],local_c0,local_b8);
  FUN_0039c77c(local_d8,local_d0,&local_a8);
  FUN_0039c77c(local_f0,local_e8,&local_a8);
  plVar5 = param_4 + 0x9e;
  FUN_00398784(plVar5,*plVar5,local_d8,local_d0);
  FUN_00398784(plVar5,param_4[0x9f],local_f0,local_e8);
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_4 + 0x91));
  if (local_f0 != (undefined8 *)0x0) {
    local_e8 = local_f0;
    operator_delete(local_f0);
  }
  if (local_d8 != (undefined8 *)0x0) {
    local_d0 = local_d8;
    operator_delete(local_d8);
  }
  if (local_c0 != (undefined8 *)0x0) {
    local_b8 = local_c0;
    operator_delete(local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

