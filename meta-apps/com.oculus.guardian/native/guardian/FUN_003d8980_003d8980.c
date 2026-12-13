// libguardian.so  003d8980  depth=0
// calls FUN_003dec5c
// refs "oculus_guardian_room_capture_scene_recovery_complete"

void FUN_003d8980(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  ulong uVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined4 local_54;
  void *local_50;
  void *local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar5 + 0x60))(plVar5,0x61,8);
  lVar10 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar10 + 0x128);
  uVar8 = *(ulong *)(lVar10 + 0x130);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar10 + 0x128);
  uVar9 = (ulong)(bVar2 >> 1);
  uVar1 = uVar9;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar8;
  }
  if (uVar1 == 0x20) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"sceneRecoveryStartRoomAdjustment",0x20);
    if (iVar4 != 0) {
      bVar2 = *(byte *)(lVar10 + 0x128);
      uVar8 = *(ulong *)(lVar10 + 0x130);
                    /* try { // try from 003d8a10 to 004d8a1f has its CatchHandler @ 003d8a9c */
      uVar9 = (ulong)(bVar2 >> 1);
      goto LAB_003d8a14;
    }
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "sceneRecoveryStateMachineStartAdjustRoom";
LAB_003d8b20:
    FUN_003dec5c(uVar6,pcVar7);
  }
  else {
LAB_003d8a14:
    uVar1 = uVar9;
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar8;
    }
                    /* try { // try from 003d8a20 to 004d8ad3 has its CatchHandler @ 003d88a0 */
    if (uVar1 == 0x1d) {
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"sceneRecoveryStartRealignment",0x1d);
      if (iVar4 == 0) {
        uVar6 = *(undefined8 *)(param_1 + 8);
        pcVar7 = "sceneRecoveryStateMachineRedoKeyWall";
        goto LAB_003d8b20;
      }
      bVar2 = *(byte *)(lVar10 + 0x128);
      uVar8 = *(ulong *)(lVar10 + 0x130);
      uVar9 = (ulong)(bVar2 >> 1);
    }
    if ((bVar2 & 1) != 0) {
      uVar9 = uVar8;
    }
    if ((uVar9 == 0x18) &&
       (iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"sceneRecoveryConfirmRoom",0x18), iVar4 == 0)) {
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x118) + 0x70))(&local_50);
                    /* catch() { ... } // from try @ 003d8a10 with catch @ 003d8a9c */
      plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x110);
      local_54 = (**(code **)(*plVar5 + 0x2c0))(plVar5);
      (**(code **)(*plVar5 + 0x2b8))
                (plVar5,"oculus_guardian_room_capture_scene_recovery_complete",&local_54,0xffffffff,
                 &local_50,0);
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"sceneRecoveryStateMachineConfirmRoom");
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

