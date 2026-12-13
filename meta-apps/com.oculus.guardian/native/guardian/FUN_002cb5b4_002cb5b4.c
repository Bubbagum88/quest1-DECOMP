// libguardian.so  002cb5b4  depth=0
// refs "&handTrackingGuardianSetup=true"

void FUN_002cb5b4(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long param_2)

{
  ulong uVar1;
  
  FUN_002ca5f0(param_1,&DAT_00232a58);
  uVar1 = (**(code **)(**(long **)(param_2 + 0x110) + 0x88))();
  if ((uVar1 & 1) != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,"&handTrackingGuardianSetup=true");
  }
  return;
}

