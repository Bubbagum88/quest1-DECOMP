// libguardian.so  00310e88  depth=0
// calls OXR_CheckErrors
// refs "GuardianInput::ShutdownResources also destroying OpenXr Session!"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00310e88(long *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)&DAT_0052b528);
  uVar3 = (**(code **)(*param_1 + 0x20))(param_1);
  if ((uVar3 & 1) != 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "GuardianInput::ShutdownResources also destroying OpenXr Session!");
    (**(code **)(*param_1 + 0x18))(param_1);
  }
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  uVar4 = xrDestroyAction(param_1[0x11]);
  OXR_CheckErrors(uVar4,"xrDestroyAction(aim_)");
  param_1[0x11] = 0;
  uVar4 = xrDestroyAction(param_1[0x23]);
  OXR_CheckErrors(uVar4,"xrDestroyAction(buttonA_)");
  param_1[0x23] = 0;
  uVar4 = xrDestroyAction(param_1[0x24]);
  OXR_CheckErrors(uVar4,"xrDestroyAction(buttonB_)");
  param_1[0x24] = 0;
  uVar4 = xrDestroyAction(param_1[0x25]);
  OXR_CheckErrors(uVar4,"xrDestroyAction(buttonX_)");
  param_1[0x25] = 0;
  uVar4 = xrDestroyAction(param_1[0x26]);
  OXR_CheckErrors(uVar4,"xrDestroyAction(buttonY_)");
  param_1[0x26] = 0;
  uVar4 = xrDestroyAction(param_1[0x27]);
  OXR_CheckErrors(uVar4,"xrDestroyAction(joystick_)");
  param_1[0x27] = 0;
  uVar4 = xrDestroyActionSet(param_1[0xd]);
  OXR_CheckErrors(uVar4,"xrDestroyActionSet(actionSet_)");
  param_1[0xd] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *(undefined8 *)((long)param_1 + 0x15e) = 0;
  param_1[0x29] = 0;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  *(undefined8 *)((long)param_1 + 0x174) = 0;
  lVar2 = _UNK_0020f568;
  lVar1 = _DAT_0020f560;
  *(undefined8 *)((long)param_1 + 0x16c) = 0;
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  param_1[0x216] = 0;
  param_1[0x18] = lVar2;
  param_1[0x17] = lVar1;
  param_1[0x1f] = lVar2;
  param_1[0x1e] = lVar1;
  param_1[0x215] = lVar2;
  param_1[0x214] = lVar1;
  *(undefined4 *)(param_1 + 0x217) = 0;
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  return;
}

