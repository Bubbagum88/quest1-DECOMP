// libguardian.so  00331380  depth=0
// refs "GuardianMapDataMgr"
// refs "GuardianMapDataMgr::AddSurfacePointsToMap adding surface points to map: {}"
// refs "GuardianMapDataMgr::AddSurfacePointsToMap: Adding additional surface {}"
// refs "GuardianMapDataMgr::AddSurfacePointsToMap: Failed to add surface"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00331380(undefined4 param_1,long *param_2,long *param_3,uint param_4,byte param_5,int param_6,
            uint param_7,basic_string *param_8,byte param_9)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  void *pvVar4;
  __shared_weak_count *this;
  __ndk1 *p_Var5;
  ulong *puVar6;
  __ndk1 *extraout_x0;
  __ndk1 *extraout_x0_00;
  __ndk1 *extraout_x0_01;
  __ndk1 *extraout_x0_02;
  __ndk1 *extraout_x0_03;
  __ndk1 *extraout_x0_04;
  __ndk1 *extraout_x0_05;
  __ndk1 *extraout_x0_06;
  __ndk1 *extraout_x0_07;
  long lVar7;
  char *pcVar8;
  undefined4 uVar9;
  float *pfVar10;
  ulong uVar11;
  ulong uVar12;
  byte local_218 [8];
  ulong local_210;
  char *local_208;
  byte local_200 [8];
  ulong local_1f8;
  char *local_1f0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_1e8 [16];
  void *local_1d8;
  ulong local_1d0;
  ulong uStack_1c8;
  void *local_1c0;
  ulong local_1b0;
  undefined8 uStack_1a8;
  void *local_1a0;
  ulong local_190;
  ulong uStack_188;
  void *local_180;
  ulong local_170;
  undefined8 uStack_168;
  void *local_160;
  ulong local_150;
  __shared_weak_count *p_Stack_148;
  void *local_140;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_138 [8];
  ulong local_130;
  void *local_128;
  uint local_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined8 local_c4;
  undefined8 uStack_bc;
  byte local_b4;
  ulong local_b0 [2];
  void *local_a0;
  byte local_98;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  p_Var5 = (__ndk1 *)FUN_002ca5f0(local_138,&DAT_00232a58);
  pfVar10 = (float *)*param_3;
  if (pfVar10 != (float *)param_3[1]) {
    do {
      std::__ndk1::to_string(p_Var5,*pfVar10);
      puVar6 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::insert(local_1e8,0,"[");
      local_1c0 = (void *)puVar6[2];
      uStack_1c8 = puVar6[1];
      local_1d0 = *puVar6;
      puVar6[1] = 0;
      puVar6[2] = 0;
      *puVar6 = 0;
      p_Var5 = (__ndk1 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_1d0," ");
      local_1a0 = *(void **)(p_Var5 + 0x10);
      uStack_1a8 = *(undefined8 *)(p_Var5 + 8);
      local_1b0 = *(ulong *)p_Var5;
      *(undefined8 *)(p_Var5 + 8) = 0;
      *(undefined8 *)(p_Var5 + 0x10) = 0;
      *(undefined8 *)p_Var5 = 0;
      std::__ndk1::to_string(p_Var5,pfVar10[1]);
      uVar1 = (ulong)(local_200[0] >> 1);
      pcVar3 = (char *)((ulong)local_200 | 1);
      if ((local_200[0] & 1) != 0) {
        uVar1 = local_1f8;
        pcVar3 = local_1f0;
      }
      puVar6 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_1b0,pcVar3,uVar1);
      local_180 = (void *)puVar6[2];
      uStack_188 = puVar6[1];
      local_190 = *puVar6;
      puVar6[1] = 0;
      puVar6[2] = 0;
      *puVar6 = 0;
      p_Var5 = (__ndk1 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_190," ");
      local_160 = *(void **)(p_Var5 + 0x10);
      uStack_168 = *(undefined8 *)(p_Var5 + 8);
      local_170 = *(ulong *)p_Var5;
      *(undefined8 *)(p_Var5 + 8) = 0;
      *(undefined8 *)(p_Var5 + 0x10) = 0;
      *(undefined8 *)p_Var5 = 0;
      std::__ndk1::to_string(p_Var5,pfVar10[2]);
      uVar1 = (ulong)(local_218[0] >> 1);
      pcVar3 = (char *)((ulong)local_218 | 1);
      if ((local_218[0] & 1) != 0) {
        uVar1 = local_210;
        pcVar3 = local_208;
      }
      puVar6 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_170,pcVar3,uVar1);
      local_140 = (void *)puVar6[2];
      p_Stack_148 = (__shared_weak_count *)puVar6[1];
      local_150 = *puVar6;
      puVar6[1] = 0;
      puVar6[2] = 0;
      *puVar6 = 0;
      puVar6 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_150,"] ");
      pcVar8 = (char *)puVar6[2];
      uVar12 = puVar6[1];
      uVar11 = *puVar6;
      local_110 = SUB84(pcVar8,0);
      uStack_10c = (undefined4)((ulong)pcVar8 >> 0x20);
      uStack_118 = (undefined4)uVar12;
      uStack_114 = (undefined4)(uVar12 >> 0x20);
      local_120 = (uint)uVar11;
      iStack_11c = (int)(uVar11 >> 0x20);
      puVar6[1] = 0;
      puVar6[2] = 0;
      *puVar6 = 0;
      uVar1 = uVar11 >> 1 & 0x7f;
      pcVar3 = (char *)((ulong)&local_120 | 1);
      if ((uVar11 & 1) != 0) {
        uVar1 = uVar12;
        pcVar3 = pcVar8;
      }
      p_Var5 = (__ndk1 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(local_138,pcVar3,uVar1);
      if ((local_120 & 1) != 0) {
        operator_delete((void *)CONCAT44(uStack_10c,local_110));
        p_Var5 = extraout_x0;
      }
      if ((local_150 & 1) != 0) {
        operator_delete(local_140);
        p_Var5 = extraout_x0_00;
      }
      if ((local_218[0] & 1) != 0) {
        operator_delete(local_208);
        p_Var5 = extraout_x0_01;
      }
      if ((local_170 & 1) != 0) {
        operator_delete(local_160);
        p_Var5 = extraout_x0_02;
      }
      if ((local_190 & 1) != 0) {
        operator_delete(local_180);
        p_Var5 = extraout_x0_03;
      }
      if ((local_200[0] & 1) != 0) {
        operator_delete(local_1f0);
        p_Var5 = extraout_x0_04;
      }
      if ((local_1b0 & 1) != 0) {
        operator_delete(local_1a0);
        p_Var5 = extraout_x0_05;
      }
      if ((local_1d0 & 1) != 0) {
        operator_delete(local_1c0);
        p_Var5 = extraout_x0_06;
      }
      if (((byte)local_1e8[0] & 1) != 0) {
        operator_delete(local_1d8);
        p_Var5 = extraout_x0_07;
      }
      pfVar10 = pfVar10 + 3;
    } while (pfVar10 != (float *)param_3[1]);
  }
  if (2 < (DAT_005267c0 & 0xf)) {
    uVar1 = (ulong)((byte)local_138[0] >> 1);
    pvVar4 = (void *)((ulong)local_138 | 1);
    if (((byte)local_138[0] & 1) != 0) {
      uVar1 = local_130;
      pvVar4 = local_128;
    }
    FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,3,
                 "GuardianMapDataMgr::AddSurfacePointsToMap adding surface points to map: {}",0x4a,
                 pvVar4,uVar1);
  }
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_10c = 0;
  uStack_108 = 0;
  uStack_114 = 0;
  local_110 = 0;
  iStack_11c = 0;
  uStack_118 = 0;
  local_ec = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_e0 = 0;
  local_c8 = 0;
  uStack_bc = _UNK_0020f3a8;
  local_c4 = _DAT_0020f3a0;
  local_b0[1] = 0;
  local_a0 = (void *)0x0;
  local_b0[0] = 0;
  local_120 = param_4;
  local_e8 = param_1;
  if ((long *)&uStack_118 != param_3) {
    FUN_002fb4e8(&uStack_118,*param_3,param_3[1]);
  }
  local_b4 = param_5 & 1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            local_b0,param_8);
  local_98 = param_9 & 1;
  if (param_6 != 0) {
    iStack_11c = param_6;
  }
  (**(code **)(*param_2 + 0x20))(&local_150,param_2,&local_120,param_7 & 1);
  if (local_150 == 0) {
    if ((DAT_005267c0 & 0xe) != 0) {
      arvr::logging::log(2,PTR_s_GuardianMapDataMgr_005267b0,DAT_005267b8,
                         "GuardianMapDataMgr::AddSurfacePointsToMap: Failed to add surface",0x40);
    }
    uVar9 = 0xffffffff;
  }
  else {
    if (2 < (DAT_005267c0 & 0xf)) {
      FUN_00333dc8(&PTR_s_GuardianMapDataMgr_005267b0,3,
                   "GuardianMapDataMgr::AddSurfacePointsToMap: Adding additional surface {}",0x47,
                   *(undefined4 *)(local_150 + 4));
    }
    uVar9 = *(undefined4 *)(local_150 + 4);
  }
  this = p_Stack_148;
  if ((p_Stack_148 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Stack_148 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if ((local_b0[0] & 1) != 0) {
    operator_delete(local_a0);
  }
  if ((void *)CONCAT44(uStack_fc,uStack_100) != (void *)0x0) {
    uStack_f8 = uStack_100;
    uStack_f4 = uStack_fc;
    operator_delete((void *)CONCAT44(uStack_fc,uStack_100));
  }
  if ((void *)CONCAT44(uStack_114,uStack_118) != (void *)0x0) {
    local_110 = uStack_118;
    uStack_10c = uStack_114;
    operator_delete((void *)CONCAT44(uStack_114,uStack_118));
  }
  if (((byte)local_138[0] & 1) != 0) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}

