// libguardian.so  0039399c  depth=0
// refs "GuardianSurfaceMgr: surfaceData out of sync with surfaceMapData. Missing: %u"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"

void FUN_0039399c(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long param_2,long *param_3)

{
  size_t sVar1;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  long lVar4;
  __shared_weak_count *this;
  int iVar5;
  size_t sVar6;
  long lVar7;
  long *plVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar9;
  char *pcVar10;
  byte local_290 [16];
  char *local_280;
  byte local_278 [8];
  ulong local_270;
  char *local_268;
  long local_260;
  __shared_weak_count *local_258;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_250 [8];
  ulong local_248;
  void *local_240;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_238 [8];
  ulong local_230;
  void *local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  long *local_210;
  undefined8 uStack_208;
  undefined4 local_200;
  long *local_1f0;
  code *pcStack_1e8;
  void *local_1e0;
  undefined8 local_1d8;
  void *local_1d0;
  ulong local_1c8;
  uint local_1c0;
  char acStack_1bc [128];
  uint local_13c;
  byte local_130;
  char *local_100;
  ulong local_f8;
  char *local_f0;
  undefined8 uStack_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  code *pcStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 uStack_88;
  ulong local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  FUN_002ca5f0(param_1,&DAT_00232a58);
  this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            *param_3;
  pbVar3 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           param_3[1];
  if (this_00 != pbVar3) {
    do {
      pcVar10 = *(char **)(param_2 + 0x360);
      sVar6 = strlen(pcVar10);
      sVar1 = (ulong)((byte)*this_00 >> 1);
      if (((byte)*this_00 & 1) != 0) {
        sVar1 = *(size_t *)(this_00 + 8);
      }
    } while (((sVar6 != sVar1) ||
             (iVar5 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare(this_00,0,0xffffffffffffffff,pcVar10,sVar6), pbVar9 = this_00,
             iVar5 != 0)) && (this_00 = this_00 + 0x18, pbVar9 = pbVar3, this_00 != pbVar3));
    if ((pbVar9 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )param_3[1]) &&
       ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_3
        != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           param_3[1])) goto LAB_00393e30;
  }
  uStack_218 = 0;
  local_220 = 0;
  uStack_208 = 0;
  local_210 = (long *)0x0;
  local_200 = 0x3f800000;
  FUN_002ca5f0(local_238,&DAT_00232a58);
  FUN_002ca5f0(local_250,&DAT_00232a58);
  plVar8 = *(long **)(param_2 + 0x470);
  if (plVar8 != (long *)0x0) {
    do {
      FUN_00393f6c(&local_1f0,plVar8 + 3);
      (**(code **)(**(long **)(param_2 + 0x18) + 200))
                (&local_260,*(long **)(param_2 + 0x18),(int)plVar8[2]);
      if (local_260 == 0) {
        FUN_002d140c(5,
                     "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                     ,"GuardianSurfaceMgr: surfaceData out of sync with surfaceMapData. Missing: %u"
                     ,(int)plVar8[2]);
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_250,"{\n");
      lVar7 = local_260;
      uVar2 = (long)&local_1d8 + 1;
      if ((local_1d8 & 1) != 0) {
        uVar2 = local_1c8;
      }
      if (local_260 == 0) {
        local_90 = 0;
        local_100 = "MISMATCHED";
        local_b0 = "_";
      }
      else {
        FUN_002debcc(local_290,local_260 + 0x40);
        local_b0 = (char *)((ulong)local_290 | 1);
        if ((local_290[0] & 1) != 0) {
          local_b0 = local_280;
        }
        local_90 = 0;
        if (local_260 != 0) {
          local_90 = (ulong)(*(char *)(local_260 + 0x6c) != '\0');
        }
        local_100 = "MATCHED";
      }
      local_f0 = (char *)(ulong)*(uint *)(plVar8 + 2);
      local_a0 = (ulong)local_130;
      local_e0 = (ulong)local_1c0;
      local_80 = (ulong)local_13c;
      local_f8 = 0;
      pcStack_c8 = FUN_0039a6e8;
      uStack_b8 = 0;
      uStack_a8 = 0;
      uStack_88 = 0;
      uStack_e8 = 0;
      uStack_d8 = 0;
      uStack_98 = 0;
      uStack_78 = 0;
      local_d0 = acStack_1bc;
      local_c0 = uVar2;
      fmt::v8::vformat(local_278,
                       " Status: {}\n SurfaceId: {}, {}\n SurfaceType: {}\n AnchorId: {}, {}\n IsValid: {}\n AvailableToHome: {}\n ClosestMeshDistance :{}\n"
                       ,0x7d,0x977ccf22c,&local_100);
      uVar2 = (ulong)(local_278[0] >> 1);
      pcVar10 = (char *)((ulong)local_278 | 1);
      if ((local_278[0] & 1) != 0) {
        uVar2 = local_270;
        pcVar10 = local_268;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_250,pcVar10,uVar2);
      if ((local_278[0] & 1) != 0) {
        operator_delete(local_268);
      }
      if ((lVar7 != 0) && ((local_290[0] & 1) != 0)) {
        operator_delete(local_280);
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_250,"}\n");
      lVar7 = FUN_002fbff8(&local_220,acStack_1bc);
      local_100 = acStack_1bc;
      if (lVar7 == 0) {
        lVar7 = FUN_0039b940(&local_220,acStack_1bc,&DAT_0024a605,&local_100,local_278);
        iVar5 = 1;
      }
      else {
        lVar7 = FUN_0039b940(&local_220,acStack_1bc,&DAT_0024a605,&local_100,local_278);
        iVar5 = *(int *)(lVar7 + 0x14) + 1;
      }
      this = local_258;
      *(int *)(lVar7 + 0x14) = iVar5;
      if ((local_258 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(0xffffffffffffffff,local_258 + 8), lVar7 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
      FUN_00337bc8(&local_1f0);
      plVar8 = (long *)*plVar8;
    } while (plVar8 != (long *)0x0);
  }
  if (local_210 != (long *)0x0) {
    plVar8 = local_210;
    do {
      local_1e0 = (void *)(ulong)*(uint *)((long)plVar8 + 0x14);
      local_1f0 = plVar8 + 2;
      pcStack_1e8 = FUN_0039a6e8;
      local_1d8 = 0;
      fmt::v8::vformat(&local_100,"# of {}: {}\n",0xc,0x1f,&local_1f0);
      uVar2 = (ulong)local_100 >> 1 & 0x7f;
      pcVar10 = (char *)((ulong)&local_100 | 1);
      if (((ulong)local_100 & 1) != 0) {
        uVar2 = local_f8;
        pcVar10 = local_f0;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_238,pcVar10,uVar2);
      if (((ulong)local_100 & 1) != 0) {
        operator_delete(local_f0);
      }
      plVar8 = (long *)*plVar8;
    } while (plVar8 != (long *)0x0);
  }
  local_1f0 = *(long **)(param_2 + 0x478);
  local_1d8 = (ulong)((byte)local_238[0] >> 1);
  local_1e0 = (void *)((ulong)local_238 | 1);
  if (((byte)local_238[0] & 1) != 0) {
    local_1d8 = local_230;
    local_1e0 = local_228;
  }
  pcStack_1e8 = (code *)0x0;
  local_1c8 = (ulong)((byte)local_250[0] >> 1);
  local_1d0 = (void *)((ulong)local_250 | 1);
  if (((byte)local_250[0] & 1) != 0) {
    local_1c8 = local_248;
    local_1d0 = local_240;
  }
  fmt::v8::vformat(&local_100,
                   "* Surface Map Data *\nSurface Count Total: {}\nDetailed Count (0:couch, 1:desk, 4:wall, 5:other, 6:ceiling, 8:door, 9:window): \n{}\n\n{}\n"
                   ,0x85,0xdd4,&local_1f0);
  uVar2 = (ulong)local_100 >> 1 & 0x7f;
  pcVar10 = (char *)((ulong)&local_100 | 1);
  if (((ulong)local_100 & 1) != 0) {
    uVar2 = local_f8;
    pcVar10 = local_f0;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar10,uVar2);
  if (((ulong)local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
  if (((byte)local_250[0] & 1) != 0) {
    operator_delete(local_240);
  }
  if (((byte)local_238[0] & 1) != 0) {
    operator_delete(local_228);
  }
  FUN_002cb96c(&local_220);
LAB_00393e30:
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

