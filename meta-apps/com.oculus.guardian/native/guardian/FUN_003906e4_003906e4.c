// libguardian.so  003906e4  depth=0
// refs "oculus_guardian_room_capture_hazard_visible"

void FUN_003906e4(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 *puVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined4 local_f0 [4];
  undefined8 local_e0;
  undefined4 local_d8;
  void *local_d0;
  void *local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  void *local_b0;
  void *local_a8;
  void *local_98;
  void *local_90;
  void *local_80;
  void *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar4 = (**(code **)(*(long *)param_4[0x81] + 0x68))();
  uVar5 = (**(code **)(*param_4 + 0x220))(param_4,uVar4);
  if ((uVar5 & 1) == 0) {
    *(undefined1 *)(param_4 + 0x96) = 0;
  }
  else {
    (**(code **)(*(long *)param_4[3] + 0xd0))(&local_80,(long *)param_4[3],uVar4);
    auVar11 = (**(code **)(*param_4 + 0x478))(param_4,uVar4);
    if (((auVar11._8_8_ & 0xff) != 0) &&
       (1 < (ulong)(((long)local_78 - (long)local_80 >> 2) * -0x5555555555555555))) {
      FUN_002ce240(&local_b0,&local_80);
      uVar4 = *(undefined4 *)(auVar11._0_8_ + 0xac);
      fVar9 = *(float *)((long)local_80 + 4);
      fVar7 = (float)(**(code **)(*param_4 + 0x170))(param_4);
      uVar5 = (ulong)(uint)ABS(fVar9 - fVar7);
      FUN_0038ad88(&local_98,uVar4,uVar5,&local_b0);
      if (local_b0 != (void *)0x0) {
        local_a8 = local_b0;
        operator_delete(local_b0);
      }
      lVar2 = param_4[0x96];
      puVar6 = (undefined8 *)param_4[0x75];
      uVar8 = (**(code **)(*(long *)param_4[2] + 0x300))();
      (**(code **)(*(long *)param_4[9] + 0x70))(&local_d0);
      uVar10 = local_c0 & 0xffffffff;
      uVar4 = local_c0._4_4_;
      (**(code **)(*(long *)param_4[9] + 0x78))(local_f0);
      bVar3 = (**(code **)*puVar6)(uVar8,uVar5,param_3,uVar10,uVar4,local_b8,puVar6,&local_98);
      *(byte *)(param_4 + 0x96) = bVar3 & 1;
      if ((char)lVar2 == '\0' && ((bVar3 ^ 0xff) & 1) == 0) {
        local_f0[0] = 0;
        local_d0 = (void *)0x0;
        local_c8 = (void *)0x0;
        local_c0 = 0;
        (**(code **)(*param_4 + 0x2b8))
                  (param_4,"oculus_guardian_room_capture_hazard_visible",local_f0,0xffffffff,
                   &local_d0,0,in_x6,in_x7,local_e0,local_d8);
        if (local_d0 != (void *)0x0) {
          local_c8 = local_d0;
          operator_delete(local_d0);
        }
      }
      if (local_98 != (void *)0x0) {
        local_90 = local_98;
        operator_delete(local_98);
      }
    }
    if (local_80 != (void *)0x0) {
      local_78 = local_80;
      operator_delete(local_80);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

