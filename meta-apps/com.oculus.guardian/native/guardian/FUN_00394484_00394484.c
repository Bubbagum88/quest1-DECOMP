// libguardian.so  00394484  depth=1
// calls GetDimension
// calls GetStringFromSurfaceType

void FUN_00394484(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined1 param_2 [16],ulong param_3,ulong param_4,undefined8 param_5,
                 long *param_6)

{
  SurfaceData *this;
  __shared_weak_count *this_00;
  long lVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_110;
  ulong local_108;
  char *local_100;
  ulong local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  long local_90;
  
  lVar1 = tpidr_el0;
  local_90 = *(long *)(lVar1 + 0x28);
  FUN_002ca5f0(param_1,&DAT_00232a58);
  lVar3 = *param_6;
  if (param_6[1] != lVar3) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      this = *(SurfaceData **)(lVar3 + lVar4);
      this_00 = (__shared_weak_count *)((undefined8 *)(lVar3 + lVar4))[1];
      if (this_00 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_00 + 8);
      }
      if (this != (SurfaceData *)0x0) {
        uVar6 = OVR::Guardian::SurfaceData::GetDimension(this);
        uVar7 = param_3;
        uVar8 = param_4;
        local_e0 = OVR::Guardian::GetStringFromSurfaceType(*(undefined4 *)this);
        local_f0 = (ulong)*(uint *)(this + 4);
        local_a0 = (ulong)(byte)this[0x6c];
        local_d0 = uVar6 & 0xffffffff;
        local_c0 = param_3 & 0xffffffff;
        local_b0 = param_4 & 0xffffffff;
        uStack_d8 = 0;
        uStack_c8 = 0;
        uStack_b8 = 0;
        uStack_a8 = 0;
        uStack_e8 = 0;
        uStack_98 = 0;
        fmt::v8::vformat(&local_110,
                         "{{\"surface_id\": {},\"surface_type\": \"{}\",\"surface_length\": {},\"surface_height\": {},\"surface_depth\": {},\"surface_visibility\": {} }}"
                         ,0x81,0x7999c2,&local_f0);
        uVar6 = (ulong)local_110 >> 1 & 0x7f;
        pcVar2 = (char *)((ulong)&local_110 | 1);
        if (((ulong)local_110 & 1) != 0) {
          uVar6 = local_108;
          pcVar2 = local_100;
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_1,pcVar2,uVar6);
        param_3 = uVar7;
        param_4 = uVar8;
        if (((ulong)local_110 & 1) != 0) {
          operator_delete(local_100);
          param_3 = uVar7;
          param_4 = uVar8;
        }
        if (uVar5 < (param_6[1] - *param_6 >> 4) - 1U) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (param_1,",");
        }
      }
      if ((this_00 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar3 == 0)) {
        (**(code **)(*(long *)this_00 + 0x10))(this_00);
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
      }
      lVar3 = *param_6;
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x10;
    } while (uVar5 < (ulong)(param_6[1] - lVar3 >> 4));
  }
  local_108 = *(ulong *)(param_1 + 8);
  local_110 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
               (param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    local_110 = param_1 + 1;
    local_108 = (ulong)((byte)*param_1 >> 1);
  }
  fmt::v8::vformat(&local_f0,"[{}]",4,0xd,&local_110);
  if (((byte)*param_1 & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x10));
  }
  *(undefined8 *)(param_1 + 0x10) = local_e0;
  *(undefined8 *)(param_1 + 8) = uStack_e8;
  *(ulong *)param_1 = local_f0;
  if (*(long *)(lVar1 + 0x28) == local_90) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

