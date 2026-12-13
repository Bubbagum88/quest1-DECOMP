// libguardian.so  004003d0  depth=0
// refs "GuardianSDKServer: AddGuardianSurface"
// refs "GuardianSDKServer::AddGuardianSurface"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_004003d0(undefined8 param_1,basic_string *param_2,undefined4 *param_3)

{
  long lVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  mutex *this;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d8 [16];
  void *local_c8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_c0 [16];
  void *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_78 [16];
  void *local_68;
  undefined2 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::AddGuardianSurface");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer: AddGuardianSurface");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar4 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar4 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  plVar4 = DAT_0053f6d8;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_d8,param_2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_c0,param_2 + 0x18);
  uStack_84 = *(undefined8 *)(param_2 + 0x54);
  uStack_a0 = *(undefined8 *)(param_2 + 0x38);
  local_a8 = *(undefined8 *)(param_2 + 0x30);
  uStack_98 = *(undefined8 *)(param_2 + 0x40);
  uStack_88 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x4c) >> 0x20);
  uStack_90 = (undefined4)*(undefined8 *)(param_2 + 0x48);
  local_8c = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x48) >> 0x20);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_78,param_2 + 0x60);
  local_60 = *(undefined2 *)(param_2 + 0x78);
  uVar2 = (**(code **)(*plVar4 + 0x1e0))(plVar4,local_d8);
  *param_3 = uVar2;
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  if (((byte)local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if (((byte)local_d8[0] & 1) != 0) {
    operator_delete(local_c8);
  }
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar3 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

