// libguardian.so  0043d230  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceTypeHelper.cpp"
// refs "const char *OVR::Guardian::GetStringFromSurfaceType(const gssdk::GuardianSurfaceType)"

/* OVR::Guardian::GetStringFromSurfaceType(gssdk::GuardianSurfaceType) */

void OVR::Guardian::GetStringFromSurfaceType(undefined4 param_1)

{
  long lVar1;
  long lVar2;
  ulong __n;
  void *pvVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  char *local_68;
  undefined8 uStack_60;
  ulong local_58;
  ulong local_50;
  void *local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_1;
  lVar2 = std::__ndk1::
          __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
          ::find<gssdk::GuardianSurfaceType>
                    ((__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
                      *)PTR_kSurfaceTypeStringsMap_005233c0,(GuardianSurfaceType *)&local_3c);
  if (lVar2 != 0) {
    if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(*(undefined8 *)(lVar2 + 0x18));
    }
    return;
  }
  local_68 = "const char *OVR::Guardian::GetStringFromSurfaceType(const gssdk::GuardianSurfaceType)"
  ;
  uStack_60 = 0x55;
  auVar5 = FUN_002e2f90(&local_68);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)(auVar5._8_4_ << 1));
                    /* try { // try from 0043d2d8 to 0053d34b has its CatchHandler @ 0043d2d8
                       catch() { ... } // from try @ 0043d2d8 with catch @ 0043d2d8
                       catch() { ... } // from try @ 0043d36c with catch @ 0043d2d8 */
    if (__n == 0) goto LAB_0043d310;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_58 = uVar4 | 1;
    local_50 = __n;
    local_48 = pvVar3;
  }
  memcpy(pvVar3,auVar5._0_8_,__n);
LAB_0043d310:
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_58 | 1);
  if ((local_58 & 1) != 0) {
    pvVar3 = local_48;
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceTypeHelper.cpp",
               "[%s] invalid surface type",pvVar3);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_58);
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0043d34c to 0053d36b has its CatchHandler @ 0043d3c4 */
  abort();
}

