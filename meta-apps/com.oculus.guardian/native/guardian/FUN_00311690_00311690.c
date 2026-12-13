// libguardian.so  00311690  depth=0
// refs "Input during Guardian flow, ButtonA %s"
// refs "Input during Guardian flow, ButtonB %s"
// refs "Input during Guardian flow, ButtonX %s"
// refs "Input during Guardian flow, ButtonY %s"
// refs "Input during Guardian flow, LeftJoystickDown %s"
// refs "Input during Guardian flow, LeftJoystickLeft %s"
// refs "Input during Guardian flow, LeftJoystickRight %s"
// refs "Input during Guardian flow, LeftJoystickUp %s"
// refs "Input during Guardian flow, LeftTrigger %s"
// refs "Input during Guardian flow, RightJoystickDown %s"
// refs "Input during Guardian flow, RightJoystickLeft %s"
// refs "Input during Guardian flow, RightJoystickRight %s"
// refs "Input during Guardian flow, RightJoystickUp %s"
// refs "Input during Guardian flow, RightTrigger %s"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp"

void FUN_00311690(long param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar1 = "down";
  pcVar2 = "up";
  if (*(char *)(param_1 + 0x148) != *param_2) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x148) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, ButtonA %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x149) != param_2[1]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x149) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, ButtonB %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x14a) != param_2[2]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x14a) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, ButtonX %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x14b) != param_2[3]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x14b) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, ButtonY %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x164) != param_2[0x1c]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x164) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, LeftTrigger %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x165) != param_2[0x1d]) {
    if (*(char *)(param_1 + 0x165) != '\0') {
      pcVar2 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, RightTrigger %s",pcVar2);
  }
  pcVar1 = "true";
  pcVar2 = "false";
  if (*(char *)(param_1 + 0x15c) != param_2[0x14]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x15c) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, LeftJoystickUp %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x15d) != param_2[0x15]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x15d) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, LeftJoystickDown %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x15e) != param_2[0x16]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x15e) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, LeftJoystickLeft %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x15f) != param_2[0x17]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x15f) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, LeftJoystickRight %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x160) != param_2[0x18]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x160) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, RightJoystickUp %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x161) != param_2[0x19]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x161) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, RightJoystickDown %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x162) != param_2[0x1a]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x162) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, RightJoystickLeft %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x163) == param_2[0x1b]) {
    return;
  }
  if (*(char *)(param_1 + 0x163) != '\0') {
    pcVar2 = pcVar1;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
               "Input during Guardian flow, RightJoystickRight %s",pcVar2);
  return;
}

