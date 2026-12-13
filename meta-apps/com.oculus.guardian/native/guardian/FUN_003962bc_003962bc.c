// libguardian.so  003962bc  depth=0
// refs "oculus_guardian_room_capture_surface_reset"

void FUN_003962bc(long *param_1,char *param_2,undefined8 param_3)

{
  void **ppvVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined4 *local_78;
  undefined4 *local_70;
  undefined4 *puStack_68;
  void *local_60;
  void *local_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if ((int)param_1[0x8b] != 0) {
    (**(code **)(*(long *)param_1[3] + 0xd0))(&local_60,(long *)param_1[3],(int)param_1[0x8b]);
    if ((1 < (ulong)(((long)local_58 - (long)local_60 >> 2) * -0x5555555555555555)) &&
       (auVar7 = (**(code **)(*param_1 + 0x478))(param_1,(int)param_1[0x8b]),
       (auVar7._8_8_ & 0xff) != 0)) {
      ppvVar1 = (void **)(param_1 + 0x83);
      if (ppvVar1 != &local_60) {
        FUN_002fb4e8(ppvVar1,local_60,local_58);
      }
      *(undefined4 *)((long)param_1 + 0x434) = *(undefined4 *)(auVar7._0_8_ + 0xac);
      *(int *)(param_1 + 0x86) = (int)param_1[0x8b];
      uVar5 = (**(code **)(*(long *)param_1[0x81] + 0x58))();
      *(undefined4 *)(param_1 + 0x8a) = uVar5;
      uVar5 = (**(code **)(*(long *)param_1[0x81] + 0x68))((long *)param_1[0x81]);
      *(undefined4 *)((long)param_1 + 0x454) = uVar5;
      if (*param_2 == '\0') {
        lVar4 = param_1[0x8b];
        *(undefined1 *)((long)param_1 + 0x45c) = 1;
        local_78 = operator_new(4);
        local_70 = local_78 + 1;
        puStack_68 = local_78 + 1;
        *local_78 = (int)lVar4;
        uVar6 = (**(code **)(*param_1 + 0x428))(param_1);
        pcVar2 = "partial_room_capture";
        if ((uVar6 & 1) == 0) {
          pcVar2 = "full_room_capture";
        }
        (**(code **)(*param_1 + 0x2b8))
                  (param_1,"oculus_guardian_room_capture_surface_reset",param_3,0x69,&local_78,
                   pcVar2);
        if (local_78 != (undefined4 *)0x0) {
          local_70 = local_78;
          operator_delete(local_78);
        }
      }
      else {
        (**(code **)(*(long *)param_1[0x7d] + 0x38))
                  (*(undefined4 *)((long)param_1 + 0x434),(long *)param_1[0x7d],ppvVar1,
                   *(undefined4 *)(auVar7._0_8_ + 0x34));
      }
    }
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

