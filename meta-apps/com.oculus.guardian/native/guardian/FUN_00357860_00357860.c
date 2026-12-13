// libguardian.so  00357860  depth=0
// calls FUN_003dec5c
// refs "oculus_guardian_room_capture_cancel"

void FUN_00357860(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte bVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined4 local_54;
  void *local_50;
  void *local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar4 + 0x60))(plVar4,0x60,7);
  lVar10 = *(long *)(param_1 + 8);
  bVar1 = *(byte *)(lVar10 + 0x158);
  uVar8 = *(ulong *)(lVar10 + 0x160);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar10 + 0x158);
  uVar9 = (ulong)(bVar1 >> 1);
  uVar6 = uVar9;
  if ((bVar1 & 1) != 0) {
    uVar6 = uVar8;
  }
  if (uVar6 == 0x18) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"roomCaptureCreateNewRoom",0x18);
    if (iVar3 != 0) {
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar1 >> 1);
      goto LAB_003578f4;
    }
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x128);
    uVar6 = (**(code **)(*plVar4 + 0x58))(plVar4,6);
    if ((uVar6 & 1) == 0) {
      plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x130);
      FUN_002ca5f0(&local_50,&DAT_00232a58);
      (**(code **)(*plVar4 + 0x318))(plVar4,&local_50);
      if (((ulong)local_50 & 1) != 0) {
        operator_delete(local_40);
      }
      uVar5 = *(undefined8 *)(param_1 + 8);
      pcVar7 = "startResetFloorHeight";
    }
    else {
      uVar5 = *(undefined8 *)(param_1 + 8);
      pcVar7 = "roomCaptureSelectRoom";
    }
  }
  else {
LAB_003578f4:
    uVar6 = uVar9;
    if ((bVar1 & 1) != 0) {
      uVar6 = uVar8;
    }
    if (uVar6 == 0x1d) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"sceneRecoveryStartRealignment",0x1d);
      if (iVar3 == 0) {
        plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x128);
        uVar6 = (**(code **)(*plVar4 + 0x58))(plVar4,6);
        uVar5 = *(undefined8 *)(param_1 + 8);
        if ((uVar6 & 1) == 0) {
          pcVar7 = "sceneRecoveryDrawWalls";
        }
        else {
          pcVar7 = "sceneRecoverySelectRoom";
        }
        goto LAB_00357a70;
      }
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar8 = *(ulong *)(lVar10 + 0x160);
      uVar9 = (ulong)(bVar1 >> 1);
    }
    if ((bVar1 & 1) != 0) {
      uVar9 = uVar8;
    }
    if ((uVar9 != 0x11) ||
       (iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"roomCaptureCancel",0x11), iVar3 != 0))
    goto LAB_00357a74;
    lVar10 = *(long *)(param_1 + 8);
    local_54 = *(undefined4 *)(lVar10 + 700);
    local_50 = (void *)0x0;
    local_48 = (void *)0x0;
    local_40 = (void *)0x0;
    (**(code **)(**(long **)(lVar10 + 0x130) + 0x2b8))
              (*(long **)(lVar10 + 0x130),"oculus_guardian_room_capture_cancel",&local_54,0x60,
               &local_50,*(undefined8 *)(lVar10 + 0x2d0));
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    uVar5 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "roomCaptureEnd";
  }
LAB_00357a70:
  FUN_003dec5c(uVar5,pcVar7);
LAB_00357a74:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

