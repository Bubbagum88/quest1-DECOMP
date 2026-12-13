// libguardian.so  003d844c  depth=0
// calls FUN_003dec5c
// refs "oculus_guardian_room_capture_scene_recovery_start"

void FUN_003d844c(long param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 003d8460 to 004d846b has its CatchHandler @ 003d8794 */
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x110) + 0x3c0))();
  if ((uVar2 & 1) != 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"sceneRecoveryStateMachineStart");
                    /* try { // try from 003d8494 to 004d849f has its CatchHandler @ 003d8774 */
    plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x110);
    local_2c = (**(code **)(*plVar3 + 0x2c0))(plVar3);
    local_48 = (void *)0x0;
    local_40 = (void *)0x0;
    local_38 = 0;
                    /* try { // try from 003d84c0 to 004d84cb has its CatchHandler @ 003d8784 */
    (**(code **)(*plVar3 + 0x2b8))
              (plVar3,"oculus_guardian_room_capture_scene_recovery_start",&local_2c,0xffffffff,
               &local_48,0);
    if (local_48 != (void *)0x0) {
      local_40 = local_48;
                    /* try { // try from 003d84ec to 004d84f7 has its CatchHandler @ 003d8778 */
      operator_delete(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

