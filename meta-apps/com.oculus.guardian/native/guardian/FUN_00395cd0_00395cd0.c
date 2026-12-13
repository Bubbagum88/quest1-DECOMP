// libguardian.so  00395cd0  depth=0
// calls FUN_00391630
// refs "GuardianSurfaceMgr: failed to add new surface."
// refs "GuardianSurfaceMgr::CreateNewSurface - creating new surface of type %i"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"

int FUN_00395cd0(undefined8 param_1,long *param_2,undefined4 param_3,long *param_4,uint param_5,
                undefined4 param_6,uint param_7)

{
  long lVar1;
  int iVar2;
  basic_string *pbVar3;
  float *pfVar4;
  long *plVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d0 [16];
  void *local_c0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_b8 [16];
  void *local_a8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_a0 [16];
  void *local_90;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_2 + 0x6b) & 1) == 0) {
    iVar2 = 0;
  }
  else {
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                 ,"GuardianSurfaceMgr::CreateNewSurface - creating new surface of type %i",param_3);
    std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_2 + 0x91));
    pbVar3 = (basic_string *)(**(code **)(*(long *)param_2[2] + 0x290))();
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_a0,pbVar3);
    plVar5 = (long *)param_2[3];
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_b8,(basic_string *)local_a0);
    iVar2 = (**(code **)(*plVar5 + 0xb0))
                      (param_1,plVar5,param_4,param_3,param_5 & 1,param_6,1,local_b8,param_7 & 1);
    if (((byte)local_b8[0] & 1) != 0) {
      operator_delete(local_a8);
    }
    if (iVar2 == 0) {
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                   ,"GuardianSurfaceMgr: failed to add new surface.");
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_d0,(basic_string *)local_a0);
      FUN_00391630(param_1,param_2,iVar2,param_3,param_5 & 1,param_7 & 1,local_d0);
      if (((byte)local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
      }
      (**(code **)(*(long *)param_2[5] + 0x240))((long *)param_2[5],param_3);
      plVar5 = (long *)(**(code **)(*(long *)param_2[5] + 0x270))();
      pfVar4 = (float *)*param_4;
      fVar11 = pfVar4[3];
      fVar12 = *pfVar4;
      uVar9 = *(undefined8 *)(pfVar4 + 4);
      uVar10 = *(undefined8 *)(pfVar4 + 1);
      uVar6 = (**(code **)(*param_2 + 0x170))(param_2);
      fVar7 = (float)uVar9 - (float)uVar10;
      fVar8 = (float)((ulong)uVar9 >> 0x20) - (float)((ulong)uVar10 >> 0x20);
      (**(code **)(*plVar5 + 0x90))
                (SQRT(fVar7 * fVar7 + (fVar11 - fVar12) * (fVar11 - fVar12) + fVar8 * fVar8),uVar6,
                 plVar5,param_3);
      *(undefined1 *)(param_2 + 0xb8) = 1;
    }
    if (((byte)local_a0[0] & 1) != 0) {
      operator_delete(local_90);
    }
    std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_2 + 0x91));
  }
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

