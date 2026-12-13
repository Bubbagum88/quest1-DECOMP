// libguardian.so  002e0364  depth=0
// refs ""guardian":{"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp"

void FUN_002e0364(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  long *plVar8;
  double dVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_90 [16];
  void *local_80;
  long local_78;
  __shared_weak_count *local_70;
  byte local_68 [16];
  void *local_58;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_50[0] = 0;
  local_50[1] = 0;
  local_40 = (void *)0x0;
  FUN_002e07e0(local_50,"{");
  FUN_002e07e0(local_50,"\"guardian\":{");
  (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_78);
  if (local_78 == 0) {
    FUN_002ca5f0(local_68,"nullptr");
  }
  else if (*(char *)(local_78 + 0x90) == '\0') {
    FUN_002ca5f0(local_68,"invalid");
  }
  else {
    pcVar1 = "stationary";
    if (*(char *)(local_78 + 0x91) != '\0') {
      pcVar1 = "room_scale";
    }
    FUN_002ca5f0(local_68,pcVar1);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
  }
  FUN_002e07e0(local_50,"\"mode\":\"%s\",",pvVar2);
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)local_70 + 0x10))(local_70);
    std::__ndk1::__shared_weak_count::__release_weak(local_70);
  }
  uVar4 = (**(code **)(**(long **)(param_1 + 0x128) + 0x2b0))();
  switch(uVar4) {
  case 0:
    FUN_002ca5f0(local_68,"MountNoBlack");
    break;
  case 1:
    FUN_002ca5f0(local_68,"MountBlackNotMounted");
    break;
  case 2:
    FUN_002ca5f0(local_68,"MountBlackSettle");
    break;
  case 3:
    FUN_002ca5f0(local_68,"MountBlackSpinner");
    break;
  default:
    FUN_002ca5f0(local_68,"Unknown");
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
  }
  FUN_002e07e0(local_50,"\"mountBlackState\":\"%s\",",pvVar2);
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  uVar6 = (**(code **)(**(long **)(param_1 + 0x168) + 0x38))();
  pcVar1 = "false";
  pcVar7 = pcVar1;
  if (((uVar6 & 1) != 0) &&
     (pcVar7 = "true", *(float *)(*(long *)(param_1 + 0x130) + 0xc580) <= 0.0)) {
    pcVar7 = pcVar1;
  }
  FUN_002e07e0(local_50,"\"meshVisible\":\"%s\",",pcVar7);
  uVar6 = (**(code **)(**(long **)(param_1 + 0x168) + 0x38))();
  if (((uVar6 & 1) == 0) &&
     (uVar6 = (**(code **)(**(long **)(param_1 + 0x168) + 0x50))(), (uVar6 & 1) == 0)) {
    pcVar7 = "false";
  }
  else {
    pcVar7 = "true";
    if (*(float *)(*(long *)(param_1 + 0x130) + 0xc584) == 0.0) {
      pcVar7 = pcVar1;
    }
  }
  FUN_002e07e0(local_50,"\"ptVisible\":\"%s\",",pcVar7);
  FUN_002e07e0((double)*(float *)(*(long *)(param_1 + 0x130) + 0xc580),local_50,"\"meshAlpha\":%f,")
  ;
  FUN_002e07e0((double)*(float *)(*(long *)(param_1 + 0x130) + 0xc584),local_50,"\"ptAlpha\":%f,");
  if (*(long **)(param_1 + 0x150) == (long *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(**(long **)(param_1 + 0x150) + 0x488))();
  }
  FUN_002e07e0(local_50,"\"mrSurfaceCount\":\"%i\",",uVar4);
  dVar9 = (double)FUN_003e1e08();
  FUN_002e07e0(local_50,"\"version\":%i",(long)dVar9);
  FUN_002e07e0(local_50,&DAT_00211944);
  FUN_002e07e0(local_50,&DAT_00211944);
  pvVar2 = (void *)((ulong)local_50 | 1);
  if ((local_50[0] & 1) != 0) {
    pvVar2 = local_40;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp","statusOutput: %s",
               pvVar2);
  plVar8 = *(long **)(param_1 + 0x1a0);
  if (plVar8 != (long *)0x0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_90,(basic_string *)local_50);
    (**(code **)(*plVar8 + 0xb0))(plVar8,local_90);
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

