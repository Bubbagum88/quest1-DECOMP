// libguardian.so  003d8f7c  depth=0
// refs "oculus_guardian_room_capture_scene_recovery_adjust_room"

void FUN_003d8f7c(long param_1)

{
  long lVar1;
  long *plVar2;
  void *local_58;
  void *local_50;
  undefined8 local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003d8fa4 to 004d8fab has its CatchHandler @ 003d8fb8 */
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x110);
  local_3c = (**(code **)(*plVar2 + 0x2c0))(plVar2);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003d8fa4 with catch @ 003d8fb8
                        */
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
                    /* try { // try from 003d8fc0 to 004d8fc7 has its CatchHandler @ 003d8fd8 */
  local_48 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003d8fc0 with catch @ 003d8fd8
                        */
  (**(code **)(*plVar2 + 0x2b8))
            (plVar2,"oculus_guardian_room_capture_scene_recovery_adjust_room",&local_3c,0xffffffff,
             &local_58,0);
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    operator_delete(local_58);
  }
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x110);
  (**(code **)(*plVar2 + 0x388))(plVar2,1);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

