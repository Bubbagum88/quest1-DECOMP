// libguardian.so  003918ac  depth=0
// refs "oculus_guardian_room_capture_clear_room"

void FUN_003918ac(long *param_1)

{
  long lVar1;
  undefined4 *puVar2;
  void *local_70;
  void *local_68;
  undefined8 local_60;
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    (**(code **)(*param_1 + 0x470))(&local_50);
    puVar2 = local_50;
    if (local_50 != local_48) {
      do {
        (**(code **)(*param_1 + 0x1b0))(param_1,*puVar2,1);
        puVar2 = puVar2 + 1;
      } while (puVar2 != local_48);
      if (local_50 != puVar2) {
        local_54 = 0;
        local_70 = (void *)0x0;
        local_68 = (void *)0x0;
        local_60 = 0;
        (**(code **)(*param_1 + 0x2b8))
                  (param_1,"oculus_guardian_room_capture_clear_room",&local_54,0xffffffff,&local_70,
                   0);
        if (local_70 != (void *)0x0) {
          local_68 = local_70;
          operator_delete(local_70);
        }
      }
    }
    param_1[0xa2] = param_1[0xa1];
    param_1[0xa5] = param_1[0xa4];
    if (local_50 != (undefined4 *)0x0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

