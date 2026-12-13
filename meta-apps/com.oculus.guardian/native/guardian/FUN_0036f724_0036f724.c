// libguardian.so  0036f724  depth=0
// refs "GuardianSetupStateMachine::HandleResult: %s"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/GuardianSetupStateMachine.cpp"
// refs "startBoundaryMode"

undefined8
FUN_0036f724(long param_1,
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_2)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  int iVar3;
  ulong uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  ulong uVar6;
  
  pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (param_2 + 0x10);
  if (((byte)*param_2 & 1) == 0) {
    pbVar5 = param_2 + 1;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/GuardianSetupStateMachine.cpp"
               ,"GuardianSetupStateMachine::HandleResult: %s",pbVar5);
  bVar2 = *param_2;
  uVar4 = *(ulong *)(param_2 + 8);
  uVar6 = (ulong)((byte)bVar2 >> 1);
  uVar1 = uVar6;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 10) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"startSetup",10);
    if (iVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)((byte)bVar2 >> 1);
  }
  uVar1 = uVar6;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x10) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"resetFloorHeight",0x10);
    if (iVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)((byte)bVar2 >> 1);
  }
  uVar1 = uVar6;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0xe) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"setFloorHeight",0xe);
    if (iVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)((byte)bVar2 >> 1);
  }
  uVar1 = uVar6;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x15) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"stationaryToRoomScale",0x15);
    if (iVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)((byte)bVar2 >> 1);
  }
  uVar1 = uVar6;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x10) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"selectStationary",0x10);
    if (iVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)((byte)bVar2 >> 1);
  }
  uVar1 = uVar6;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x11) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"startBoundaryMode",0x11);
    if (iVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)((byte)bVar2 >> 1);
  }
  uVar1 = uVar6;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x12) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"stationaryComplete",0x12);
    if (iVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)((byte)bVar2 >> 1);
  }
  uVar1 = uVar6;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0xf) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"completeDrawing",0xf);
    if (iVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)((byte)bVar2 >> 1);
  }
  uVar1 = uVar6;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0xd) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"setupComplete",0xd);
    if (iVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)((byte)bVar2 >> 1);
  }
  if (((byte)bVar2 & 1) != 0) {
    uVar6 = uVar4;
  }
  if ((uVar6 != 6) ||
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(param_2,0,0xffffffffffffffff,"cancel",6), iVar3 != 0)) {
    return 0;
  }
LAB_0036f9e4:
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x158),(basic_string *)param_2);
  return 1;
}

