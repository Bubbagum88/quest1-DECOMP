// libguardian.so  00352b38  depth=0
// calls FUN_003deaf4
// refs "GuardianRoomCaptureStateMachine::HandleResult: %s"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/GuardianRoomCaptureStateMachine.cpp"

void FUN_00352b38(long param_1,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  ulong uVar8;
  long *plVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  bVar1 = *param_2;
  uVar6 = *(ulong *)(param_2 + 8);
  uVar8 = (ulong)((byte)bVar1 >> 1);
  uVar4 = uVar8;
  if (((byte)bVar1 & 1) != 0) {
    uVar4 = uVar6;
  }
  if (uVar4 == 0x10) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"startRoomCapture",0x10);
    if (iVar3 != 0) {
      bVar1 = *param_2;
      uVar6 = *(ulong *)(param_2 + 8);
      uVar8 = (ulong)((byte)bVar1 >> 1);
      goto LAB_00352bb8;
    }
    FUN_003deaf4(param_1);
  }
  else {
LAB_00352bb8:
    if (((byte)bVar1 & 1) != 0) {
      uVar8 = uVar6;
    }
    if (((uVar8 != 0x1d) ||
        (iVar3 = std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 compare(param_2,0,0xffffffffffffffff,"sceneRecoveryStartRealignment",0x1d),
        iVar3 != 0)) ||
       (uVar4 = (**(code **)(**(long **)(param_1 + 0x130) + 0x3c8))(), (uVar4 & 1) != 0)) {
      uVar4 = (ulong)((byte)*param_2 >> 1);
      if (((byte)*param_2 & 1) != 0) {
        uVar4 = *(ulong *)(param_2 + 8);
      }
      if ((uVar4 != 0x1f) ||
         (iVar3 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(param_2,0,0xffffffffffffffff,"sceneRecoveryBackoutRealignment",0x1f),
         iVar3 != 0)) {
        plVar9 = *(long **)(param_1 + 0x130);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_60,(basic_string *)param_2);
        uVar4 = (**(code **)(*plVar9 + 0x2f0))(plVar9,local_60);
        if (((byte)local_60[0] & 1) != 0) {
          operator_delete(local_50);
        }
        if ((uVar4 & 1) == 0) {
          uVar5 = 0;
          goto LAB_00352ce8;
        }
      }
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0x158),(basic_string *)param_2);
    if ((undefined8 *)(param_1 + 0x1a0) != param_3) {
      FUN_00302010((undefined8 *)(param_1 + 0x1a0),*param_3,param_3[1]);
    }
    if ((undefined8 *)(param_1 + 0x1b8) != param_4) {
      FUN_00302010((undefined8 *)(param_1 + 0x1b8),*param_4,param_4[1]);
    }
  }
  pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (param_2 + 0x10);
  if (((byte)*param_2 & 1) == 0) {
    pbVar7 = param_2 + 1;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/GuardianRoomCaptureStateMachine.cpp"
               ,"GuardianRoomCaptureStateMachine::HandleResult: %s",pbVar7);
  uVar5 = 1;
LAB_00352ce8:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}

