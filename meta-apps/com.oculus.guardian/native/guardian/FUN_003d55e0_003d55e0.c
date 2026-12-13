// libguardian.so  003d55e0  depth=0
// calls FUN_003dec5c
// refs "quickbootGuardianRunning"
// refs "quickbootGuardianSuspended"

void FUN_003d55e0(long param_1)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0xb0))();
  pcVar1 = "quickbootGuardianRunning";
  if (iVar2 != 0) {
    pcVar1 = "quickbootGuardianSuspended";
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),pcVar1);
  return;
}

