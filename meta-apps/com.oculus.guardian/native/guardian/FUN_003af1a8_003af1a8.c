// libguardian.so  003af1a8  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual void OVR::Guardian::GuardianSystem::SetCurrentProcessName(const std::string &)"

void FUN_003af1a8(long *param_1,basic_string *param_2)

{
  size_t sVar1;
  size_t sVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  basic_string bVar4;
  byte bVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  basic_string *__s2;
  __shared_weak_count *p_Var13;
  char *pcVar14;
  void *pvVar15;
  basic_string *pbVar16;
  char *pcVar17;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  basic_string *pbVar18;
  undefined1 auVar19 [16];
  long *local_280;
  __shared_weak_count *local_278;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_270 [16];
  void *local_260;
  long *local_258;
  __shared_weak_count *local_250;
  void *local_248;
  undefined1 local_159;
  char acStack_158 [255];
  undefined1 local_59;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  uVar8 = (**(code **)(*param_1 + 0x50))();
  if ((uVar8 & 1) == 0) goto LAB_003af6f4;
  plVar9 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
  (**(code **)(*plVar9 + 0x68))(plVar9,param_2);
  plVar9 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
  uVar10 = (**(code **)(*plVar9 + 0x70))();
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (param_1 + 0x16);
  bVar3 = *this;
  bVar4 = *param_2;
  uVar8 = (ulong)((byte)bVar3 >> 1);
  sVar1 = uVar8;
  if (((byte)bVar3 & 1) != 0) {
    sVar1 = param_1[0x17];
  }
  sVar2 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    sVar2 = *(size_t *)(param_2 + 8);
  }
  if (sVar1 == sVar2) {
    pvVar15 = (void *)param_1[0x18];
    pbVar18 = *(basic_string **)(param_2 + 0x10);
    if (((byte)bVar3 & 1) == 0) {
      pvVar15 = (void *)((long)param_1 + 0xb1);
    }
    __s2 = pbVar18;
    if (((byte)bVar4 & 1) == 0) {
      __s2 = param_2 + 1;
    }
    if (((byte)bVar3 & 1) == 0) {
      if (sVar1 != 0) {
        pbVar16 = (basic_string *)((long)param_1 + 0xb1);
        do {
          if (*pbVar16 != *__s2) goto LAB_003af2a8;
          uVar8 = uVar8 - 1;
          pbVar16 = pbVar16 + 1;
          __s2 = __s2 + 1;
        } while (uVar8 != 0);
      }
    }
    else if ((sVar1 != 0) && (iVar7 = memcmp(pvVar15,__s2,sVar1), iVar7 != 0)) {
      if (((byte)bVar4 & 1) == 0) {
        pbVar18 = param_2 + 1;
      }
      goto LAB_003af2d0;
    }
  }
  else {
    pbVar18 = *(basic_string **)(param_2 + 0x10);
LAB_003af2a8:
    if (((byte)bVar4 & 1) == 0) {
      pbVar18 = param_2 + 1;
    }
    if (((byte)bVar3 & 1) == 0) {
      lVar12 = (long)param_1 + 0xb1;
    }
    else {
LAB_003af2d0:
      lVar12 = param_1[0x18];
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "SetCurrentProcessName: %s, previous ProcessName: %s",pbVar18,lVar12);
    lVar12 = FUN_002d70e4(PTR_kWorkroomPackageNames_00523000,param_2);
    lVar11 = FUN_002d70e4(PTR_kSystemPackageNames_00523008,param_2);
    if (lVar11 != 0) {
      (**(code **)(*param_1 + 0x108))(param_1,0);
      (**(code **)(*param_1 + 0x110))(param_1,0);
    }
    if (lVar12 == 0) {
      plVar9 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
      uVar8 = (**(code **)(*plVar9 + 0x120))();
      if ((uVar8 & 1) != 0) {
        plVar9 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
        (**(code **)(*plVar9 + 0x168))(0x3ff0000000000000,plVar9,1);
      }
    }
    lVar12 = FUN_002d70e4(PTR_kAppNeedsSurfacesClearedOnExit_00523038,this);
    if ((uVar10 & 1) == 0 && lVar12 != 0) {
      plVar9 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_270,(basic_string *)this);
      (**(code **)(*plVar9 + 0x50))(plVar9,local_270);
      if (((byte)local_270[0] & 1) != 0) {
        operator_delete(local_260);
      }
    }
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(this,param_2);
  if (((byte)*this & 1) == 0) {
    pcVar17 = (char *)((long)param_1 + 0xb1);
  }
  else {
    pcVar17 = (char *)param_1[0x18];
  }
  strncpy(acStack_158,pcVar17,0x100);
  local_59 = 0;
  plVar9 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
  (**(code **)(*plVar9 + 0x18))(&local_258);
  (**(code **)(*local_258 + 0x108))(local_258,acStack_158);
  p_Var13 = local_250;
  if ((local_250 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(0xffffffffffffffff,local_250 + 8), lVar12 == 0)) {
    (**(code **)(*(long *)p_Var13 + 0x10))(p_Var13);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var13);
  }
  if (((uVar10 & 1) == 0) &&
     (uVar8 = (**(code **)(*param_1 + 0x90))(param_1,this), (uVar8 & 1) != 0)) {
    this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0x19);
    bVar3 = *this_00;
    bVar5 = *(byte *)(param_1 + 0x16);
    uVar8 = (ulong)((byte)bVar3 >> 1);
    sVar1 = uVar8;
    if (((byte)bVar3 & 1) != 0) {
      sVar1 = param_1[0x1a];
    }
    sVar2 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar2 = param_1[0x17];
    }
    if (sVar1 == sVar2) {
      pvVar15 = (void *)param_1[0x1b];
      pcVar17 = (char *)param_1[0x18];
      if (((byte)bVar3 & 1) == 0) {
        pvVar15 = (void *)((long)param_1 + 0xc9);
      }
      if ((bVar5 & 1) == 0) {
        pcVar17 = (char *)((long)param_1 + 0xb1);
      }
      if (((byte)bVar3 & 1) == 0) {
        if (sVar1 != 0) {
          pcVar14 = (char *)((long)param_1 + 0xc9);
          do {
            if (*pcVar14 != *pcVar17) goto LAB_003af528;
            uVar8 = uVar8 - 1;
            pcVar14 = pcVar14 + 1;
            pcVar17 = pcVar17 + 1;
          } while (uVar8 != 0);
        }
      }
      else if ((sVar1 != 0) && (iVar7 = memcmp(pvVar15,pcVar17,sVar1), iVar7 != 0))
      goto LAB_003af528;
    }
    else {
LAB_003af528:
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=(this_00,(basic_string *)this);
      local_280 = (long *)0x22f05f;
      local_278 = (__shared_weak_count *)&DAT_00000056;
      auVar19 = FUN_002e2f90(&local_280);
      p_Var13 = auVar19._8_8_;
      if ((__shared_weak_count *)0xffffffffffffffef < p_Var13) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (p_Var13 < (__shared_weak_count *)0x17) {
        pvVar15 = (void *)((ulong)&local_258 | 1);
        local_258 = (long *)CONCAT71(local_258._1_7_,(char)(auVar19._8_4_ << 1));
        if (p_Var13 != (__shared_weak_count *)0x0) goto LAB_003af59c;
      }
      else {
        pvVar15 = operator_new((ulong)(p_Var13 + 0x10) & 0xfffffffffffffff0);
        local_258 = (long *)((ulong)(p_Var13 + 0x10) & 0xfffffffffffffff0 | 1);
        local_250 = p_Var13;
        local_248 = pvVar15;
LAB_003af59c:
        memcpy(pvVar15,auVar19._0_8_,(size_t)p_Var13);
      }
      *(__shared_weak_count *)((long)pvVar15 + (long)p_Var13) = (__shared_weak_count)0x0;
      pvVar15 = (void *)((ulong)&local_258 | 1);
      if (((ulong)local_258 & 1) != 0) {
        pvVar15 = local_248;
      }
      if (((byte)*this_00 & 1) == 0) {
        lVar12 = (long)param_1 + 0xc9;
      }
      else {
        lVar12 = param_1[0x1b];
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "[%s] Return package changed: %s",pvVar15,lVar12);
      if (((ulong)local_258 & 1) != 0) {
        operator_delete(local_248);
      }
      if (((byte)*this_00 & 1) == 0) {
        pcVar17 = (char *)((long)param_1 + 0xc9);
      }
      else {
        pcVar17 = (char *)param_1[0x1b];
      }
      strncpy((char *)&local_258,pcVar17,0x100);
      local_159 = 0;
      plVar9 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
      (**(code **)(*plVar9 + 0x18))(&local_280);
      (**(code **)(*local_280 + 0x100))(local_280,&local_258);
      p_Var13 = local_278;
      if ((local_278 != (__shared_weak_count *)0x0) &&
         (lVar12 = FUN_005061a0(0xffffffffffffffff,local_278 + 8), lVar12 == 0)) {
        (**(code **)(*(long *)p_Var13 + 0x10))(p_Var13);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var13);
      }
    }
  }
  plVar9 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
  (**(code **)(*plVar9 + 0x18))(&local_258);
  local_280 = (long *)((ulong)local_280 & 0xffffffffffffff00);
  (**(code **)(*local_258 + 0x1a8))(local_258,&local_280);
  p_Var13 = local_250;
  if ((local_250 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(0xffffffffffffffff,local_250 + 8), lVar12 == 0)) {
    (**(code **)(*(long *)p_Var13 + 0x10))(p_Var13);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var13);
  }
LAB_003af6f4:
  if (*(long *)(lVar6 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

