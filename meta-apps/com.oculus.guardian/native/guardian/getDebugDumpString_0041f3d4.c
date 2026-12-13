// libguardian.so  0041f3d4  depth=0
// refs "activeGuardian: {}
{}
previousGuardian: {}
{}
lastActiveGuardian: {}
{}
{}"

/* OVR::Guardian::SpatialAnchorGuardianContainer::getDebugDumpString() const */

void OVR::Guardian::SpatialAnchorGuardianContainer::getDebugDumpString(void)

{
  long lVar1;
  undefined *puVar2;
  long in_x0;
  basic_string *in_x7;
  long lVar3;
  basic_string local_130 [16];
  void *local_120;
  shared_ptr local_118 [16];
  void *local_108;
  shared_ptr local_100 [16];
  void *local_f0;
  shared_ptr local_e8 [16];
  void *local_d8;
  long local_d0;
  undefined *puStack_c8;
  long local_c0;
  undefined *puStack_b8;
  long local_b0;
  undefined8 uStack_a8;
  long local_a0;
  undefined *puStack_98;
  long local_58;
  
  puVar2 = PTR_FUN_00523180;
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0041f48c with catch @ 0041f3f4 */
  local_58 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(in_x0 + 0xd0);
  if (lVar3 == 0) {
    FUN_002ca5f0(local_e8,&DAT_002186f3);
  }
  else {
    puStack_c8 = PTR_FUN_00523180;
    local_d0 = lVar3;
    fmt::v8::vformat(local_e8,"{}",2,0xf,&local_d0);
  }
                    /* try { // try from 0041f450 to 0051f463 has its CatchHandler @ 0041f50c */
  lVar3 = *(long *)(in_x0 + 0xe0);
  if (lVar3 == 0) {
                    /* try { // try from 0041f480 to 0051f48b has its CatchHandler @ 0041f50c */
    FUN_002ca5f0(local_100,&DAT_002186f3);
  }
  else {
    puStack_c8 = puVar2;
    local_d0 = lVar3;
                    /* try { // try from 0041f46c to 0051f47b has its CatchHandler @ 0041f508 */
    fmt::v8::vformat(local_100,"{}",2,0xf,&local_d0);
  }
                    /* try { // try from 0041f48c to 0051f52b has its CatchHandler @ 0041f3f4 */
  lVar3 = *(long *)(in_x0 + 0xf0);
  if (lVar3 == 0) {
    FUN_002ca5f0(local_118,&DAT_002186f3);
  }
  else {
    puStack_c8 = puVar2;
    local_d0 = lVar3;
    fmt::v8::vformat(local_118,"{}",2,0xf,&local_d0);
  }
  local_d0 = in_x0 + 0x20;
  local_b0 = in_x0 + 8;
  puStack_c8 = (undefined *)0x0;
  puStack_b8 = 
  PTR_format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>_005230d0
  ;
  uStack_a8 = 0;
  puStack_98 = 
  PTR_format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>_005230d0
  ;
  local_c0 = local_d0;
  local_a0 = local_b0;
  fmt::v8::vformat(local_130,"transientAnchors_: {}\n{}\npersistentAnchors_: {}\n{}",0x32,0xfefe,
                   &local_d0);
                    /* catch() { ... } // from try @ 0041f46c with catch @ 0041f508 */
                    /* catch() { ... } // from try @ 0041f450 with catch @ 0041f50c
                       catch() { ... } // from try @ 0041f480 with catch @ 0041f50c */
  fmt::v8::
  make_format_args<fmt::v8::basic_format_context<fmt::v8::appender,char>,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&>
            ((v8 *)(in_x0 + 0xd0),local_e8,(basic_string *)(in_x0 + 0xe0),local_100,
             (basic_string *)(in_x0 + 0xf0),local_118,local_130,in_x7);
  fmt::v8::vformat("activeGuardian: {}\n{}\npreviousGuardian: {}\n{}\nlastActiveGuardian: {}\n{}\n{}"
                   ,0x4a,0xddfdfdf,&local_d0);
  if (((byte)local_130[0] & 1) != 0) {
    operator_delete(local_120);
  }
  if (((byte)local_118[0] & 1) != 0) {
    operator_delete(local_108);
  }
  if (((byte)local_100[0] & 1) != 0) {
    operator_delete(local_f0);
  }
  if (((byte)local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

