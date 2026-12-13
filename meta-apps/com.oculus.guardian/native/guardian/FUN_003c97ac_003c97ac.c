// libguardian.so  003c97ac  depth=0
// refs "HideGuardian: {}
"
// refs "IsGuardianFloorOutlineVisible: {}
"
// refs "IsGuardianVisible: {}
"
// refs "IsGuardianWallVisible: {}
"

void FUN_003c97ac(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  ulong local_70;
  ulong local_68;
  char *local_60;
  ulong local_50 [3];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_70 = (**(code **)(*param_2 + 0x38))();
  local_70 = local_70 & 1;
  local_68 = 0;
  fmt::v8::vformat(param_1,"IsGuardianVisible: {}\n",0x16,7,&local_70);
  local_50[0] = (ulong)*(byte *)(param_2 + 0xd);
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"HideGuardian: {}\n",0x11,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x40))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"IsGuardianWallVisible: {}\n",0x1a,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x48))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"IsGuardianFloorOutlineVisible: {}\n",0x22,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x50))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"IsPassthroughVisible: {}\n",0x19,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x58))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"IsSurfacesVisible: {}\n",0x16,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x60))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"IsSetupFloorVisible: {}\n",0x18,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x68))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"IsSetupPointerVisible: {}\n",0x1a,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x70))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"IsIntrusionDetectionVisible: {}\n",0x20,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x78))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"AreDebugShapesVisible: {}\n",0x1a,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x80))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"IsForcingVisibleForDebugMenu: {}\n",0x21,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x88))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"IsForcingVisibleForLowMemKill: {}\n",0x22,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

