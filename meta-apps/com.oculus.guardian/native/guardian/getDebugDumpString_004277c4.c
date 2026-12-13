// libguardian.so  004277c4  depth=0
// refs "state_: {}, automationTestOverride_: {}, ongoingQueryHandle_: {}, ongoingEraseRequests_: {}
******************
guardianContainer_:
{}

******************
surfaceContainer_:
{}

******************
room..."

/* OVR::Guardian::SpatialAnchorPipeline::getDebugDumpString() */

void OVR::Guardian::SpatialAnchorPipeline::getDebugDumpString(void)

{
  long lVar1;
  char *pcVar2;
  long in_x0;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong uVar3;
  basic_string *in_x7;
  long *plVar4;
  basic_string local_128 [16];
  void *local_118;
  basic_string local_110 [16];
  void *local_100;
  basic_string local_f8 [16];
  void *local_e8;
  undefined8 local_e0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d8 [16];
  void *local_c8;
  byte local_c0 [8];
  ulong local_b8;
  char *local_b0;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_002ca5f0(local_d8,&DAT_00225d37);
  plVar4 = *(long **)(in_x0 + 200);
  if (plVar4 != (long *)0x0) {
    uVar3 = extraout_x1;
    do {
      std::__ndk1::to_string((__ndk1 *)plVar4[2],uVar3);
      uVar3 = (ulong)(local_c0[0] >> 1);
      pcVar2 = (char *)((ulong)local_c0 | 1);
      if ((local_c0[0] & 1) != 0) {
        uVar3 = local_b8;
        pcVar2 = local_b0;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_d8,pcVar2,uVar3);
      uVar3 = extraout_x1_00;
      if ((local_c0[0] & 1) != 0) {
        operator_delete(local_b0);
        uVar3 = extraout_x1_01;
      }
      plVar4 = (long *)*plVar4;
    } while (plVar4 != (long *)0x0);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(local_d8,"]");
  local_e0 = *(undefined8 *)(in_x0 + 0xb0);
  (**(code **)(**(long **)(in_x0 + 0x10) + 0xd0))(local_f8);
  (**(code **)(**(long **)(in_x0 + 0x18) + 0xd0))(local_110);
  (**(code **)(**(long **)(in_x0 + 0x20) + 0xd0))(local_128);
  fmt::v8::
  make_format_args<fmt::v8::basic_format_context<fmt::v8::appender,char>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl&,bool&,void*&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&>
            ((v8 *)(in_x0 + 0xac),(SpatialAnchorPipelineStateImpl *)(in_x0 + 0xe0),(bool *)&local_e0
             ,(void **)local_d8,local_f8,local_110,local_128,in_x7);
  fmt::v8::vformat("state_: {}, automationTestOverride_: {}, ongoingQueryHandle_: {}, ongoingEraseRequests_: {}\n******************\nguardianContainer_:\n{}\n\n******************\nsurfaceContainer_:\n{}\n\n******************\nroomEntityContainer_:\n{}\n"
                   ,0xdd,0xdddde71,local_c0);
  if (((byte)local_128[0] & 1) != 0) {
    operator_delete(local_118);
  }
  if (((byte)local_110[0] & 1) != 0) {
    operator_delete(local_100);
  }
  if (((byte)local_f8[0] & 1) != 0) {
    operator_delete(local_e8);
  }
  if (((byte)local_d8[0] & 1) != 0) {
    operator_delete(local_c8);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

