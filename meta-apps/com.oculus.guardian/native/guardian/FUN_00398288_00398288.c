// libguardian.so  00398288  depth=2
// calls FUN_0038d230
// calls FUN_003984c4

int FUN_00398288(float param_1,undefined4 param_2,float param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,long *param_7,float *param_8,
                undefined8 *param_9,undefined8 param_10,undefined4 param_11)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  void *local_d0;
  void *local_c8;
  undefined8 local_b8;
  undefined4 local_b0;
  float local_a8;
  float fStack_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  float local_88;
  undefined4 uStack_84;
  float local_80;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_98 = param_4;
  uStack_94 = param_5;
  local_90 = param_6;
  local_88 = param_1;
  uStack_84 = param_2;
  local_80 = param_3;
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_7 + 0x91));
  lVar2 = (**(code **)(*param_7 + 0x1f8))(param_7);
  plVar4 = *(long **)(lVar2 + 0x10);
  if (plVar4 == (long *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    do {
      if ((char)plVar4[0x1b] != '\0') {
        local_9c = *(undefined4 *)((long)plVar4 + 0x4c);
        uVar3 = FUN_003984c4(param_7,local_9c,param_11);
        if ((uVar3 & 1) != 0) {
          local_a8 = 0.0;
          fStack_a4 = 0.0;
          local_a0 = 0.0;
          local_b8 = 0;
          local_b0 = 0;
          (**(code **)(*(long *)param_7[3] + 0xd0))(&local_d0,(long *)param_7[3],(int)plVar4[9]);
          if ((1 < (ulong)(((long)local_c8 - (long)local_d0 >> 2) * -0x5555555555555555)) &&
             (uVar3 = FUN_0038d230(*(undefined4 *)((long)plVar4 + 0xc4),&local_d0,&local_9c,
                                   &local_88,&local_98,&local_a8,&local_b8), (uVar3 & 1) != 0)) {
            if ((iVar5 == 0) ||
               (fVar6 = fStack_a4 - *(float *)((ulong)&local_88 | 4),
               fVar7 = param_8[1] - *(float *)((ulong)&local_88 | 4),
               fVar6 * fVar6 + (local_a8 - local_88) * (local_a8 - local_88) +
               (local_a0 - local_80) * (local_a0 - local_80) <
               fVar7 * fVar7 + (*param_8 - local_88) * (*param_8 - local_88) +
               (param_8[2] - local_80) * (param_8[2] - local_80))) {
              param_8[2] = local_a0;
              *(ulong *)param_8 = CONCAT44(fStack_a4,local_a8);
              *(undefined4 *)(param_9 + 1) = local_b0;
              *param_9 = local_b8;
              FUN_00396778(param_10,plVar4 + 3);
            }
            iVar5 = 1;
          }
          if (local_d0 != (void *)0x0) {
            local_c8 = local_d0;
            operator_delete(local_d0);
          }
        }
      }
      plVar4 = (long *)*plVar4;
    } while (plVar4 != (long *)0x0);
  }
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_7 + 0x91));
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar5;
}

