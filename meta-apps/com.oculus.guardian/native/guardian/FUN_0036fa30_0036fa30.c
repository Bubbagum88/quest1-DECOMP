// libguardian.so  0036fa30  depth=0
// refs "&canCancelGuardianSetup=true"
// refs "&handTrackingGuardianSetup=true"

void FUN_0036fa30(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long param_2)

{
  ulong uVar1;
  
  FUN_002ca5f0(param_1,&DAT_00232a58);
  uVar1 = FUN_0036fabc(param_2);
  if ((uVar1 & 1) != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,"&canCancelGuardianSetup=true");
  }
  uVar1 = (**(code **)(**(long **)(param_2 + 0x128) + 0x88))();
  if ((uVar1 & 1) != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,"&handTrackingGuardianSetup=true");
  }
  return;
}

