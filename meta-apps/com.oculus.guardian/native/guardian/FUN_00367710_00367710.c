// libguardian.so  00367710  depth=0
// refs "oculus_guardian_room_capture_scene_recovery_adjust_room_complete"
// refs "oculus_guardian_room_capture_scene_recovery_adjust_room_start"

void FUN_00367710(long param_1,undefined8 *param_2,undefined8 *param_3,ulong param_4,byte param_5,
                 byte param_6,byte *param_7,undefined8 *param_8)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *local_c0;
  void *local_b8;
  undefined8 local_b0;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  puVar4 = param_3;
  if ((param_4 & 1) == 0) {
    puVar4 = param_2;
    param_2 = param_3;
  }
  local_58 = *(long *)(lVar2 + 0x28);
  uStack_78 = param_2[1];
  local_80 = *param_2;
  local_68 = *(undefined4 *)(param_2 + 3);
  local_70 = param_2[2];
  uStack_98 = puVar4[1];
  local_a0 = *puVar4;
  local_88 = *(undefined4 *)(puVar4 + 3);
  local_90 = puVar4[2];
  if ((param_5 & 1) == 0) {
    if ((param_6 & 1) == 0) {
LAB_00367844:
      *(undefined2 *)(param_1 + 1000) = 0;
      if ((*(char *)(param_1 + 0x3f0) != '\0') &&
         (uVar3 = (**(code **)(**(long **)(param_1 + 0x30) + 0x78))(), (uVar3 & 1) == 0)) {
        plVar7 = *(long **)(param_1 + 8);
        local_a4 = (**(code **)(*plVar7 + 0x2c0))(plVar7);
        local_c0 = (void *)0x0;
        local_b8 = (void *)0x0;
        local_b0 = 0;
        (**(code **)(*plVar7 + 0x2b8))
                  (plVar7,"oculus_guardian_room_capture_scene_recovery_adjust_room_complete",
                   &local_a4,0xffffffff,&local_c0,0);
        if (local_c0 != (void *)0x0) {
          local_b8 = local_c0;
          operator_delete(local_c0);
        }
        *(undefined1 *)(param_1 + 0x3f0) = 0;
      }
    }
    else if (*(char *)(param_1 + 1000) == '\0') {
LAB_003678c4:
      *(undefined2 *)(param_1 + 1000) = 0x100;
      if ((*(char *)(param_1 + 0x3f0) == '\0') &&
         (uVar3 = (**(code **)(**(long **)(param_1 + 0x30) + 0x78))(), (uVar3 & 1) == 0)) {
        plVar7 = *(long **)(param_1 + 8);
        local_a4 = (**(code **)(*plVar7 + 0x2c0))(plVar7);
        local_c0 = (void *)0x0;
        local_b8 = (void *)0x0;
        local_b0 = 0;
        (**(code **)(*plVar7 + 0x2b8))
                  (plVar7,"oculus_guardian_room_capture_scene_recovery_adjust_room_start",&local_a4,
                   0xffffffff,&local_c0,0);
        goto LAB_00367930;
      }
    }
    else {
LAB_003677b4:
      cVar1 = *(char *)(param_1 + 1000);
joined_r0x00367838:
      if (cVar1 != '\0') {
        *(undefined2 *)(param_1 + 1000) = 0;
      }
    }
  }
  else if (*(char *)(param_1 + 0x3e9) == '\0') {
    *(undefined2 *)(param_1 + 1000) = 1;
    if ((*(char *)(param_1 + 0x3f0) == '\0') &&
       (uVar3 = (**(code **)(**(long **)(param_1 + 0x30) + 0x78))(), (uVar3 & 1) == 0)) {
      plVar7 = *(long **)(param_1 + 8);
      local_a4 = (**(code **)(*plVar7 + 0x2c0))(plVar7);
      local_c0 = (void *)0x0;
      local_b8 = (void *)0x0;
      local_b0 = 0;
      (**(code **)(*plVar7 + 0x2b8))
                (plVar7,"oculus_guardian_room_capture_scene_recovery_adjust_room_start",&local_a4,
                 0xffffffff,&local_c0,0);
LAB_00367930:
      if (local_c0 != (void *)0x0) {
        local_b8 = local_c0;
        operator_delete(local_c0);
      }
      *(undefined1 *)(param_1 + 0x3f0) = 1;
    }
  }
  else {
    if ((param_6 & 1) == 0) {
      if ((param_5 & 1) != 0) {
        cVar1 = *(char *)(param_1 + 0x3e9);
        goto joined_r0x00367838;
      }
      goto LAB_00367844;
    }
    if (*(char *)(param_1 + 1000) == '\0') goto LAB_003678c4;
    if ((param_5 & 1) == 0) goto LAB_003677b4;
  }
  if (*(char *)(param_1 + 1000) == '\0') {
    if (*(char *)(param_1 + 0x3e9) == '\0') goto LAB_00367998;
    puVar4 = &local_90;
    puVar6 = &local_a0;
  }
  else {
    puVar4 = &local_70;
    puVar6 = &local_80;
    param_6 = param_5;
  }
  *param_7 = param_6 & 1;
  uVar5 = *puVar6;
  param_8[1] = puVar6[1];
  *param_8 = uVar5;
  uVar5 = *puVar4;
  *(undefined4 *)(param_8 + 3) = *(undefined4 *)(puVar4 + 1);
  param_8[2] = uVar5;
LAB_00367998:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

