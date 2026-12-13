// libguardian.so  0043d4b0  depth=0
// refs "OVR::Guardian::SurfaceTypeAttributes OVR::Guardian::GetSurfaceTypeAttributes(gssdk::GuardianSurfaceType)"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceTypeHelper.cpp"

/* OVR::Guardian::GetSurfaceTypeAttributes(gssdk::GuardianSurfaceType) */

void __thiscall OVR::Guardian::GetSurfaceTypeAttributes(undefined8 *param_1,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  ulong __n;
  void *pvVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  char *local_68;
  undefined8 uStack_60;
  ulong local_58;
  ulong local_50;
  void *local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_2;
  lVar2 = FUN_002fbff8(PTR_kSurfaceTypeAttributesMap_00522f00,&local_3c);
  if (lVar2 != 0) {
    uVar5 = *(undefined8 *)(lVar2 + 0x40);
    uVar7 = *(undefined8 *)(lVar2 + 0x3c);
    uVar6 = *(undefined8 *)(lVar2 + 0x34);
    uVar9 = *(undefined8 *)(lVar2 + 0x2c);
    uVar8 = *(undefined8 *)(lVar2 + 0x24);
    uVar11 = *(undefined8 *)(lVar2 + 0x1c);
    uVar10 = *(undefined8 *)(lVar2 + 0x14);
    *(undefined8 *)((long)param_1 + 0x34) = *(undefined8 *)(lVar2 + 0x48);
    *(undefined8 *)((long)param_1 + 0x2c) = uVar5;
    param_1[3] = uVar9;
    param_1[2] = uVar8;
    param_1[5] = uVar7;
    param_1[4] = uVar6;
    param_1[1] = uVar11;
    *param_1 = uVar10;
    if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_68 = 
  "OVR::Guardian::SurfaceTypeAttributes OVR::Guardian::GetSurfaceTypeAttributes(gssdk::GuardianSurfaceType)"
  ;
  uStack_60 = 0x68;
  auVar12 = FUN_002e2f90(&local_68);
  __n = auVar12._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
                    /* try { // try from 0043d568 to 0053d56b has its CatchHandler @ 0043d618 */
                    /* try { // try from 0043d56c to 0053d653 has its CatchHandler @ 0043d49c */
    pvVar3 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)(auVar12._8_4_ << 1));
    if (__n == 0) goto LAB_0043d5ac;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_58 = uVar4 | 1;
    local_50 = __n;
    local_48 = pvVar3;
  }
  memcpy(pvVar3,auVar12._0_8_,__n);
LAB_0043d5ac:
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
  abort();
}

