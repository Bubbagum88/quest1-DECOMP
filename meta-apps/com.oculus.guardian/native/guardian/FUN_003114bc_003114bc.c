// libguardian.so  003114bc  depth=0
// calls OXR_CheckErrors
// refs "GuardianInput::Suspend ... destroying hand trackers"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp"

void FUN_003114bc(long param_1)

{
  undefined8 uVar1;
  
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)&DAT_0052b528);
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x104c) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  uVar1 = xrDestroySpace(*(undefined8 *)(param_1 + 0x90));
  OXR_CheckErrors(uVar1,"xrDestroySpace(aimSpaces_[0])");
  uVar1 = xrDestroySpace(*(undefined8 *)(param_1 + 0x98));
  OXR_CheckErrors(uVar1,"xrDestroySpace(aimSpaces_[1])");
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  if (*(long *)(param_1 + 400) != 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "GuardianInput::Suspend ... destroying hand trackers");
    uVar1 = (**(code **)(param_1 + 400))(*(undefined8 *)(param_1 + 0x1a0));
    OXR_CheckErrors(uVar1,"xrDestroyHandTrackerEXT_(handTracker_[0])");
    uVar1 = (**(code **)(param_1 + 400))(*(undefined8 *)(param_1 + 0x1a8));
    OXR_CheckErrors(uVar1,"xrDestroyHandTrackerEXT_(handTracker_[1])");
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(undefined8 *)(param_1 + 0x1a8) = 0;
  }
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  return;
}

