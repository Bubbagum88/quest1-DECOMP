// libguardian.so  0043d0d0  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceTypeHelper.cpp"
// refs "gssdk::GuardianSurfaceType OVR::Guardian::GetSurfaceTypeFromString(const std::string &)"

/* OVR::Guardian::GetSurfaceTypeFromString(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void OVR::Guardian::GetSurfaceTypeFromString(basic_string *param_1)

{
  long lVar1;
  int iVar2;
  ulong __n;
  basic_string *__s2;
  long *plVar3;
  void *pvVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  char *local_60;
  undefined8 uStack_58;
  ulong local_50;
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(PTR_kSurfaceTypeStringsMap_005233c0 + 0x10);
  if (plVar3 != (long *)0x0) {
    __s2 = *(basic_string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      __s2 = param_1 + 1;
    }
    do {
      iVar2 = strcmp((char *)plVar3[3],(char *)__s2);
      if (iVar2 == 0) {
        if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail((int)plVar3[2]);
        }
        return;
      }
      plVar3 = (long *)*plVar3;
    } while (plVar3 != (long *)0x0);
  }
  local_60 = 
  "gssdk::GuardianSurfaceType OVR::Guardian::GetSurfaceTypeFromString(const std::string &)";
  uStack_58 = 0x57;
  auVar6 = FUN_002e2f90(&local_60);
  __n = auVar6._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar4 = (void *)((ulong)&local_50 | 1);
    local_50 = CONCAT71(local_50._1_7_,(char)(auVar6._8_4_ << 1));
    if (__n == 0) goto LAB_0043d1d0;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(uVar5);
    local_50 = uVar5 | 1;
    local_48 = __n;
    local_40 = pvVar4;
  }
  memcpy(pvVar4,auVar6._0_8_,__n);
LAB_0043d1d0:
  *(undefined1 *)((long)pvVar4 + __n) = 0;
  pvVar4 = (void *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    pvVar4 = local_40;
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceTypeHelper.cpp",
               "[%s] surface string not found",pvVar4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_50);
                    /* WARNING: Subroutine does not return */
  abort();
}

