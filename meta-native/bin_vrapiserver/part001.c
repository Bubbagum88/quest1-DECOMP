// bin_vrapiserver decompiled by Ghidra; functions in address order

// ==== 001092c0  FUN_001092c0  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_001092c0(void)

{
  undefined1 in_z3 [32];
  undefined1 in_z4 [32];
  undefined1 in_z19 [32];
  undefined4 in_p0;
  undefined4 in_p2;
  undefined4 in_p3;
  undefined4 in_p5;
  undefined4 in_p12;
  
  SVE_fnmls(in_z19,in_p5,in_z3,in_z4);
  SVE_sel(in_p2,in_p12,in_p3,in_p0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 00110c44  _start  size=8

void _start(void)

{
  _start_main(&stack0x00000000);
  return;
}


// ==== 00110c4c  _start_main  size=72

undefined8 _start_main(undefined8 param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  VrApiService *this;
  undefined8 extraout_x1;
  char *pcVar5;
  ulong uVar6;
  char *in_x4;
  char *in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  char *pcStack_c0;
  ServiceHost aSStack_b8 [8];
  undefined8 uStack_b0;
  long alStack_a8 [5];
  undefined8 uStack_80;
  long *plStack_70;
  long lStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  qword *local_30;
  qword *pqStack_28;
  qword *local_20;
  
  pqStack_28 = &__INIT_ARRAY__;
  local_30 = &__PREINIT_ARRAY__;
  local_20 = &__FINI_ARRAY__;
  __libc_init(param_1,0,PTR_main_00132778,&local_30);
  pcStack_58 = main;
  lVar1 = tpidr_el0;
  lStack_68 = *(long *)(lVar1 + 0x28);
  puStack_60 = &stack0xfffffffffffffff0;
  uVar2 = getpid();
  uStack_b0 = (VrApiService *)CONCAT44(uVar2,0x20080522);
  iVar3 = capget(&uStack_b0,&uStack_80);
  if ((iVar3 < 0) || (-1 < uStack_80._6_1_)) {
    piVar4 = (int *)__errno();
    in_x4 = strerror(*piVar4);
    __android_log_print(6,(byte *)"VrApiService",
                        "Error check CAP_SYS_NICE capability for process %d: %s",(ulong)uVar2,in_x4,
                        in_x5,in_x6,in_x7);
  }
  uStack_b0._0_4_ = 0x20080522;
  uStack_80 = 0x80000000800000;
  uStack_b0._4_4_ = uVar2;
  iVar3 = capset(&uStack_b0,&uStack_80);
  uVar6 = uStack_80;
  uVar2 = uStack_b0._4_4_;
  if (iVar3 < 0) {
    piVar4 = (int *)__errno();
    in_x5 = strerror(*piVar4);
    pcVar5 = "Error set cap %u for process %d:  %s";
    uVar6 = uVar6 & 0xffffffff;
    in_x4 = (char *)(ulong)uVar2;
    __android_log_print(6,(byte *)"VrApiService","Error set cap %u for process %d:  %s",uVar6,in_x4,
                        in_x5,in_x6,in_x7);
  }
  else {
    uVar2 = getpid();
    uVar6 = (ulong)uVar2;
    pcVar5 = "Successfully assign service process %d to have setsched capability";
    __android_log_print(3,(byte *)"VrApiService",
                        "Successfully assign service process %d to have setsched capability",uVar6,
                        in_x4,in_x5,in_x6,in_x7);
  }
  this = (VrApiService *)operator_new(0x68);
  OVR::OS::VrApiService::VrApiService(this,extraout_x1,pcVar5,uVar6,in_x4,in_x5,in_x6,in_x7);
  uStack_b0 = this;
  android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
  pcStack_c0 = "VrApi";
  std::pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>
  ::pair<char_const*,android::sp<OVR::OS::VrApiService>&,false>
            ((pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>
              *)&uStack_80,&pcStack_c0,&uStack_b0);
  FUN_00110ec4(alStack_a8,&uStack_80,1);
  OVR::OS::ServiceHost::ServiceHost(aSStack_b8,(long)alStack_a8);
  FUN_001110cc(alStack_a8);
  if (plStack_70 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plStack_70 + *(long *)(*plStack_70 + -0x18)));
  }
  OVR::OS::ServiceHost::startThreadPool(aSStack_b8);
  if (uStack_b0 != (VrApiService *)0x0) {
    android::RefBase::decStrong(uStack_b0 + *(long *)(*(long *)uStack_b0 + -0x18));
  }
  if (*(long *)(lVar1 + 0x28) == lStack_68) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110c94  main  size=456

undefined8 main(void)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  VrApiService *this;
  undefined8 extraout_x1;
  char *pcVar5;
  ulong uVar6;
  char *in_x4;
  char *in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  char *local_90;
  ServiceHost aSStack_88 [8];
  undefined8 local_80;
  long alStack_78 [5];
  undefined8 local_50;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = getpid();
  local_80 = (VrApiService *)CONCAT44(uVar2,0x20080522);
  iVar3 = capget(&local_80,&local_50);
  if ((iVar3 < 0) || (-1 < local_50._6_1_)) {
    piVar4 = (int *)__errno();
    in_x4 = strerror(*piVar4);
    __android_log_print(6,(byte *)"VrApiService",
                        "Error check CAP_SYS_NICE capability for process %d: %s",(ulong)uVar2,in_x4,
                        in_x5,in_x6,in_x7);
  }
  local_80._0_4_ = 0x20080522;
  local_50 = 0x80000000800000;
  local_80._4_4_ = uVar2;
  iVar3 = capset(&local_80,&local_50);
  uVar6 = local_50;
  uVar2 = local_80._4_4_;
  if (iVar3 < 0) {
    piVar4 = (int *)__errno();
    in_x5 = strerror(*piVar4);
    pcVar5 = "Error set cap %u for process %d:  %s";
    uVar6 = uVar6 & 0xffffffff;
    in_x4 = (char *)(ulong)uVar2;
    __android_log_print(6,(byte *)"VrApiService","Error set cap %u for process %d:  %s",uVar6,in_x4,
                        in_x5,in_x6,in_x7);
  }
  else {
    uVar2 = getpid();
    uVar6 = (ulong)uVar2;
    pcVar5 = "Successfully assign service process %d to have setsched capability";
    __android_log_print(3,(byte *)"VrApiService",
                        "Successfully assign service process %d to have setsched capability",uVar6,
                        in_x4,in_x5,in_x6,in_x7);
  }
  this = (VrApiService *)operator_new(0x68);
  OVR::OS::VrApiService::VrApiService(this,extraout_x1,pcVar5,uVar6,in_x4,in_x5,in_x6,in_x7);
  local_80 = this;
  android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
  local_90 = "VrApi";
  std::pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>
  ::pair<char_const*,android::sp<OVR::OS::VrApiService>&,false>
            ((pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>
              *)&local_50,&local_90,&local_80);
  FUN_00110ec4(alStack_78,&local_50,1);
  OVR::OS::ServiceHost::ServiceHost(aSStack_88,(long)alStack_78);
  FUN_001110cc(alStack_78);
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  OVR::OS::ServiceHost::startThreadPool(aSStack_88);
  if (local_80 != (VrApiService *)0x0) {
    android::RefBase::decStrong(local_80 + *(long *)(*(long *)local_80 + -0x18));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110e5c  std::pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>::pair<char_const*,android::sp<OVR::OS::VrApiService>&,false>  size=104

/* std::pair<std::basic_string_view<char, std::char_traits<char> > const,
   android::sp<android::IBinder> >::pair<char const*, android::sp<OVR::OS::VrApiService>&,
   false>(char const*&&, android::sp<OVR::OS::VrApiService>&) */

void __thiscall
std::pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>::
pair<char_const*,android::sp<OVR::OS::VrApiService>&,false>
          (pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>
           *this,undefined8 *param_1,long *param_2)

{
  long *plVar1;
  size_t sVar2;
  char *__s;
  long lVar3;
  
  __s = (char *)*param_1;
  *(char **)this = __s;
  sVar2 = strlen(__s);
  *(size_t *)(this + 8) = sVar2;
  lVar3 = *param_2;
  plVar1 = (long *)0x0;
  if (lVar3 != 0) {
    plVar1 = (long *)(lVar3 + 8);
  }
  *(long **)(this + 0x10) = plVar1;
  if (lVar3 != 0) {
    android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 00110ec4  FUN_00110ec4  size=96

void FUN_00110ec4(long *param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  if (param_3 != 0) {
    lVar1 = param_3 * 0x18;
    do {
      FUN_001111c4(param_1,param_2,param_2);
      lVar1 = lVar1 + -0x18;
      param_2 = param_2 + 3;
    } while (lVar1 != 0);
  }
  return;
}


// ==== 00110f24  OVR::OS::ServiceHost::ServiceHost  size=308

/* OVR::OS::ServiceHost::ServiceHost(std::unordered_map<std::basic_string_view<char,
   std::char_traits<char> >, android::sp<android::IBinder>, std::hash<std::basic_string_view<char,
   std::char_traits<char> > >, std::equal_to<std::basic_string_view<char, std::char_traits<char> >
   >, std::allocator<std::pair<std::basic_string_view<char, std::char_traits<char> > const,
   android::sp<android::IBinder> > > >) */

void __thiscall OVR::OS::ServiceHost::ServiceHost(ServiceHost *this,long param_1)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar4;
  undefined8 uVar5;
  String16 aSStack_68 [8];
  long *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  android::defaultServiceManager();
  for (plVar4 = *(long **)(param_1 + 0x10); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    __android_log_print(3,(byte *)"VrApiService","Registering %.*s",(ulong)*(uint *)(plVar4 + 3),
                        plVar4[2],in_x5,in_x6,in_x7);
    plVar2 = local_60;
    android::String16::String16(aSStack_68,(char *)plVar4[2]);
    uVar3 = (**(code **)(*plVar2 + 0x30))(plVar2,aSStack_68,plVar4 + 4,0,8);
    uVar5 = android::String16::~String16(aSStack_68);
    if (uVar3 != 0) {
      in_x5 = plVar4[2];
      __android_log_assert
                (uVar5,(undefined8 *)"status != android::NO_ERROR",(byte *)"VrApiService",
                 "Error %x registering %.*s",(ulong)uVar3,(ulong)*(uint *)(plVar4 + 3),in_x5,in_x6,
                 in_x7);
    }
  }
  if (local_60 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00111058  OVR::OS::ServiceHost::startThreadPool  size=116

/* OVR::OS::ServiceHost::startThreadPool() */

void __thiscall OVR::OS::ServiceHost::startThreadPool(ServiceHost *this)

{
  long lVar1;
  bool bVar2;
  undefined1 auStack_40 [8];
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(long *)this != -1) {
    local_38 = &local_30;
    local_30 = auStack_40;
    std::__call_once((ulong *)this,&local_38,
                     std::
                     __call_once_proxy<std::tuple<OVR::OS::ServiceHost::startThreadPool()::_lambda()_1_&&>>
                    );
  }
  bVar2 = (bool)android::IPCThreadState::self();
  android::IPCThreadState::joinThreadPool(bVar2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001110cc  FUN_001110cc  size=60

void FUN_001110cc(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_00111108(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00111108  FUN_00111108  size=80

void FUN_00111108(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      puVar2 = (undefined8 *)*param_2;
      plVar1 = (long *)param_2[4];
      if (plVar1 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      operator_delete(param_2);
      param_2 = puVar2;
    } while (puVar2 != (undefined8 *)0x0);
  }
  return;
}


// ==== 00111158  std::__call_once_proxy<std::tuple<OVR::OS::ServiceHost::startThreadPool()::{lambda()#1}&&>>  size=108

/* void std::__call_once_proxy<std::tuple<OVR::OS::ServiceHost::startThreadPool()::{lambda()#1}&&>
   >(void*) */

void std::__call_once_proxy<std::tuple<OVR::OS::ServiceHost::startThreadPool()::_lambda()_1_&&>>
               (void)

{
  long lVar1;
  long lVar2;
  undefined8 local_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  android::ProcessState::self();
  android::ProcessState::startThreadPool();
  if (local_30 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_30 + *(long *)(*local_30 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001111c4  FUN_001111c4  size=624

long * FUN_001111c4(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong unaff_x27;
  undefined2 uVar9;
  long *local_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar3 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                    (local_80,(ulong *)*param_2,param_2[1]);
  uVar8 = param_1[1];
  if (uVar8 != 0) {
    uVar4 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar8 >> 
                                                  8)),POPCOUNT((char)uVar8))))))));
    uVar9 = NEON_uaddlv(uVar4,1);
    uVar6 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar9) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x27 = uVar8 - 1 & uVar3;
    }
    else {
      unaff_x27 = uVar3;
      if (uVar8 <= uVar3) {
        uVar5 = 0;
        if (uVar8 != 0) {
          uVar5 = uVar3 / uVar8;
        }
        unaff_x27 = uVar3 - uVar5 * uVar8;
      }
    }
    plVar7 = *(long **)(*param_1 + unaff_x27 * 8);
    if (plVar7 != (long *)0x0) {
      do {
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) goto LAB_001112cc;
        uVar5 = plVar7[1];
        if (uVar5 != uVar3) {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uVar8 - 1;
          }
          else if (uVar8 <= uVar5) {
            uVar1 = 0;
            if (uVar8 != 0) {
              uVar1 = uVar5 / uVar8;
            }
            uVar5 = uVar5 - uVar1 * uVar8;
          }
          if (uVar5 != unaff_x27) goto LAB_001112cc;
        }
        uVar5 = std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::operator()
                          (param_1 + 4,plVar7 + 2,param_2);
      } while ((uVar5 & 1) == 0);
      uVar4 = 0;
      local_80[0] = plVar7;
      goto LAB_001113fc;
    }
  }
LAB_001112cc:
  uVar5 = FUN_00111434(local_80,(long)param_1,uVar3,param_3);
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
    uVar5 = FUN_001114b4(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x27 = uVar8 - 1 & uVar3;
    }
    else {
      unaff_x27 = uVar3;
      if (uVar8 <= uVar3) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar3 / uVar8;
        }
        unaff_x27 = uVar3 - uVar6 * uVar8;
      }
    }
  }
  plVar7 = *(long **)(*param_1 + unaff_x27 * 8);
  if (plVar7 == (long *)0x0) {
    plVar7 = param_1 + 2;
    *local_80[0] = *plVar7;
    *plVar7 = (long)local_80[0];
    *(long **)(*param_1 + unaff_x27 * 8) = plVar7;
    if (*local_80[0] != 0) {
      uVar3 = *(ulong *)(*local_80[0] + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar3 = uVar3 & uVar8 - 1;
      }
      else if (uVar8 <= uVar3) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar3 / uVar8;
        }
        uVar3 = uVar3 - uVar6 * uVar8;
      }
      *(long **)(*param_1 + uVar3 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar7;
    *plVar7 = (long)local_80[0];
  }
  uVar4 = 1;
  param_1[3] = param_1[3] + 1;
LAB_001113fc:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return local_80[0];
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5,uVar4);
}


// ==== 00111434  FUN_00111434  size=128

void FUN_00111434(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)operator_new(0x28);
  *param_1 = puVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  uVar3 = *param_4;
  puVar1[3] = param_4[1];
  puVar1[2] = uVar3;
  plVar2 = (long *)param_4[2];
  puVar1[4] = plVar2;
  if (plVar2 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  *(undefined1 *)(param_1 + 2) = 1;
  *puVar1 = 0;
  puVar1[1] = param_3;
  return;
}


// ==== 001114b4  FUN_001114b4  size=228

void FUN_001114b4(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__next_prime(param_2);
  }
  uVar2 = param_1[1];
  if (param_2 <= uVar2) {
    if (param_2 < uVar2) {
      uVar1 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      param_2 = uVar1;
      if (uVar1 < uVar2) goto LAB_00111578;
    }
    return;
  }
LAB_00111578:
  FUN_00111aec(param_1,param_2);
  return;
}


// ==== 00111598  std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()  size=536

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::TEMPNAMEPLACEHOLDERVALUE(void const*, unsigned
   long) */

ulong __thiscall
std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
          (undefined8 param_1_00,ulong *param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  
  if (0x20 < param_3) {
    if (param_3 < 0x41) {
      uVar3 = __hash_len_33_to_64((long *)param_2,param_3);
      return uVar3;
    }
    lVar14 = *(long *)((long)param_2 + (param_3 - 0x30));
    lVar1 = *(long *)((long)param_2 + (param_3 - 0x28));
    lVar2 = *(long *)((long)param_2 + (param_3 - 0x38));
    uVar12 = *(ulong *)((long)param_2 + (param_3 - 0x18));
    lVar6 = *(long *)((long)param_2 + (param_3 - 0x10));
    lVar13 = *(long *)((long)param_2 + (param_3 - 0x40)) + param_3;
    uVar4 = (uVar12 ^ lVar14 + param_3) * -0x622015f714c7d297;
    uVar3 = lVar13 + lVar2 + lVar14;
    lVar7 = *(long *)((long)param_2 + (param_3 - 8));
    uVar10 = lVar2 + lVar6;
    lVar14 = uVar10 + *(long *)((long)param_2 + (param_3 - 0x20)) + -0x4b6d499041670d8d;
    uVar9 = lVar14 + uVar12 + lVar6;
    uVar11 = lVar14 + lVar1 + lVar7;
    puVar5 = param_2 + 4;
    uVar15 = *param_2;
    uVar8 = uVar9 + lVar7;
    uVar9 = (uVar9 >> 0x2c | uVar9 * 0x100000) + lVar14 + (uVar11 >> 0x15 | uVar11 << 0x2b);
    uVar11 = uVar3 + lVar1;
    lVar14 = uVar15 + lVar1 * -0x4b6d499041670d8d;
    uVar12 = (uVar4 ^ uVar12 ^ uVar4 >> 0x2f) * -0x622015f714c7d297;
    uVar4 = (uVar12 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
    uVar12 = lVar1 + lVar13 + uVar4;
    uVar3 = (uVar3 >> 0x2c | uVar3 * 0x100000) + lVar13 + (uVar12 >> 0x15 | uVar12 << 0x2b);
    lVar13 = -(param_3 - 1 & 0xffffffffffffffc0);
    while( true ) {
      lVar13 = lVar13 + 0x40;
      lVar7 = uVar15 + uVar3 * -0x4b6d499041670d8d;
      lVar1 = lVar14 + uVar11 + uVar10;
      lVar14 = (uVar4 + uVar8 >> 0x21 | (uVar4 + uVar8) * 0x80000000) * -0x4b6d499041670d8d;
      lVar2 = lVar14 + uVar9 + *puVar5;
      uVar3 = uVar10 + uVar3 + puVar5[2];
      uVar10 = puVar5[1] + uVar11 + (uVar3 >> 0x2a | uVar3 * 0x400000) * -0x4b6d499041670d8d;
      lVar6 = lVar7 + uVar8;
      uVar12 = lVar2 + puVar5[1] + puVar5[2];
      uVar3 = lVar1 + puVar5[-3];
      uVar15 = lVar7 + puVar5[-3] + puVar5[-2];
      uVar11 = uVar15 + puVar5[-1];
      uVar4 = (uVar3 >> 0x25 | uVar3 * 0x8000000) * -0x4b6d499041670d8d ^ uVar9;
      uVar8 = uVar12 + puVar5[3];
      uVar3 = lVar6 + puVar5[-1] + uVar4;
      uVar9 = uVar10 + puVar5[-2] + lVar2 + puVar5[3];
      uVar3 = (uVar15 >> 0x2c | uVar15 * 0x100000) + lVar7 + (uVar3 >> 0x15 | uVar3 << 0x2b);
      uVar9 = (uVar12 >> 0x2c | uVar12 * 0x100000) + lVar2 + (uVar9 >> 0x15 | uVar9 << 0x2b);
      if (lVar13 == 0) break;
      uVar15 = puVar5[4];
      puVar5 = puVar5 + 8;
    }
    uVar12 = (uVar8 ^ uVar11) * -0x622015f714c7d297;
    uVar11 = (uVar9 ^ uVar3) * -0x622015f714c7d297;
    uVar3 = (uVar12 ^ uVar8 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
    uVar9 = (uVar11 ^ uVar9 ^ uVar11 >> 0x2f) * -0x622015f714c7d297;
    uVar9 = lVar14 + (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
    uVar3 = (uVar9 ^ uVar4 + (uVar10 ^ uVar10 >> 0x2f) * -0x4b6d499041670d8d +
                     (uVar3 ^ uVar3 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
    uVar3 = (uVar3 ^ uVar9 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
    return (uVar3 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  }
  if (param_3 < 0x11) {
    uVar3 = __hash_len_0_to_16(param_2,param_3);
    return uVar3;
  }
  uVar3 = __hash_len_17_to_32((long *)param_2,param_3);
  return uVar3;
}


// ==== 001117b0  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16  size=260

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_0_to_16(char const*, unsigned long)
    */

ulong std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16
                (ulong *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (8 < param_2) {
    uVar2 = *(ulong *)((long)param_1 + (param_2 - 8));
    uVar1 = uVar2 + param_2;
    uVar3 = uVar1 << ((ulong)(uint)-(int)param_2 & 0x3f) | uVar1 >> (param_2 & 0x3f);
    uVar1 = (uVar3 ^ *param_1) * -0x622015f714c7d297;
    uVar1 = (uVar1 ^ uVar3 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297 ^ uVar2;
  }
  if (3 < param_2) {
    uVar1 = (ulong)*(uint *)((long)param_1 + (param_2 - 4));
    uVar2 = ((uint)((int)*param_1 << 3) + param_2 ^ uVar1) * -0x622015f714c7d297;
    uVar1 = (uVar2 ^ uVar1 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
  }
  uVar1 = 0x9ae16a3b2f90404f;
  if (param_2 != 0) {
    uVar1 = (ulong)((int)param_2 + (uint)*(byte *)((long)param_1 + (param_2 - 1)) * 4) *
            -0x36b62838af619aa9 ^
            (ulong)CONCAT11(*(undefined1 *)((long)param_1 + (param_2 >> 1)),(char)*param_1) *
            -0x651e95c4d06fbfb1;
    uVar1 = (uVar1 ^ uVar1 >> 0x2f) * -0x651e95c4d06fbfb1;
  }
  return uVar1;
}


// ==== 001118b4  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32  size=184

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_17_to_32(char const*, unsigned long)
    */

long std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32(long *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = *(long *)((long)param_1 + param_2 + -8);
  uVar2 = param_1[1] ^ 0xc949d7c7509e6557;
  uVar3 = *param_1 * -0x4b6d499041670d8d - param_1[1];
  uVar2 = *param_1 * -0x4b6d499041670d8d + param_2 + lVar1 * 0x651e95c4d06fbfb1 +
          (uVar2 >> 0x14 | uVar2 << 0x2c);
  uVar3 = (uVar2 ^ (uVar3 >> 0x2b | uVar3 * 0x200000) +
                   *(long *)((long)param_1 + param_2 + -0x10) * -0x3c5a37a36834ced9 +
                   (lVar1 * -0x41befec400000000 | (ulong)(lVar1 * -0x651e95c4d06fbfb1) >> 0x1e)) *
          -0x622015f714c7d297;
  uVar2 = (uVar3 ^ uVar2 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  return (uVar2 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
}


// ==== 0011196c  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64  size=192

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_33_to_64(char const*, unsigned long)
    */

long std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64(long *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  
  lVar7 = *(long *)((long)param_1 + param_2 + -0x10);
  lVar8 = param_1[3];
  uVar10 = *param_1 + (lVar7 + param_2) * -0x3c5a37a36834ced9;
  uVar9 = uVar10 + param_1[1];
  uVar1 = *(long *)((long)param_1 + param_2 + -0x20) + param_1[2];
  uVar2 = uVar9 + param_1[2];
  lVar3 = *(long *)((long)param_1 + param_2 + -8) + lVar8;
  uVar4 = lVar3 + uVar1;
  uVar5 = *(long *)((long)param_1 + param_2 + -0x18) + uVar1;
  uVar6 = uVar5 + lVar7;
  lVar7 = (uVar9 >> 7 | uVar9 << 0x39) + (uVar10 >> 0x25 | uVar10 * 0x8000000) +
          (uVar10 + lVar8 >> 0x34 | (uVar10 + lVar8) * 0x1000) + (uVar2 >> 0x1f | uVar2 << 0x21);
  uVar9 = (uVar6 + lVar3 + lVar7) * -0x3c5a37a36834ced9 +
          (uVar2 + lVar8 + (uVar1 >> 0x25 | uVar1 * 0x8000000) + (uVar5 >> 7 | uVar5 << 0x39) +
           (uVar4 >> 0x34 | uVar4 * 0x1000) + (uVar6 >> 0x1f | uVar6 << 0x21)) * -0x651e95c4d06fbfb1
  ;
  uVar9 = lVar7 + (uVar9 ^ uVar9 >> 0x2f) * -0x3c5a37a36834ced9;
  return (uVar9 ^ uVar9 >> 0x2f) * -0x651e95c4d06fbfb1;
}


// ==== 00111a2c  std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::operator()  size=112

/* std::equal_to<std::basic_string_view<char, std::char_traits<char> >
   >::TEMPNAMEPLACEHOLDERVALUE(std::basic_string_view<char, std::char_traits<char> > const&,
   std::basic_string_view<char, std::char_traits<char> > const&) const */

void __thiscall
std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::operator()
          (undefined8 param_1_00,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  undefined8 local_38;
  ulong uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = *param_2;
  uStack_30 = param_2[1];
  if (uStack_30 == param_3[1]) {
    iVar3 = basic_string_view<char,std::char_traits<char>>::compare
                      (&local_38,(void *)*param_3,uStack_30);
    bVar2 = iVar3 == 0;
  }
  else {
    bVar2 = false;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 00111a9c  std::basic_string_view<char,std::char_traits<char>>::compare  size=80

/* std::basic_string_view<char, std::char_traits<char> >::compare(std::basic_string_view<char,
   std::char_traits<char> >) const */

int std::basic_string_view<char,std::char_traits<char>>::compare
              (undefined8 *param_1,void *param_2,ulong param_3)

{
  size_t __n;
  int iVar1;
  ulong uVar2;
  
  uVar2 = param_1[1];
  __n = param_3;
  if (uVar2 <= param_3) {
    __n = uVar2;
  }
  if ((__n == 0) || (iVar1 = memcmp((void *)*param_1,param_2,__n), iVar1 == 0)) {
    if (uVar2 == param_3) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
      if (uVar2 < param_3) {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}


// ==== 00111aec  FUN_00111aec  size=468

void FUN_00111aec(long *param_1,ulong param_2)

{
  void *pvVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (param_2 == 0) {
    pvVar1 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_2 << 3);
    pvVar3 = (void *)*param_1;
    *param_1 = (long)pvVar1;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (param_2 != uVar4);
    plVar7 = (long *)param_1[2];
    if (plVar7 != (long *)0x0) {
      uVar4 = plVar7[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar6 < 2) {
        uVar4 = uVar4 & param_2 - 1;
      }
      else if (param_2 <= uVar4) {
        uVar9 = 0;
        if (param_2 != 0) {
          uVar9 = uVar4 / param_2;
        }
        uVar4 = uVar4 - uVar9 * param_2;
      }
      *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
      plVar5 = (long *)*plVar7;
      if (plVar5 != (long *)0x0) {
        do {
          uVar9 = plVar5[1];
          if (uVar6 < 2) {
            uVar9 = uVar9 & param_2 - 1;
          }
          else if (param_2 <= uVar9) {
            uVar2 = 0;
            if (param_2 != 0) {
              uVar2 = uVar9 / param_2;
            }
            uVar9 = uVar9 - uVar2 * param_2;
          }
          plVar8 = plVar5;
          if (uVar9 != uVar4) {
            if (*(long *)(*param_1 + uVar9 * 8) == 0) {
              *(long **)(*param_1 + uVar9 * 8) = plVar7;
              uVar4 = uVar9;
            }
            else {
              if (*plVar5 != 0) {
                uVar2 = std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::
                        operator()(param_1 + 4,plVar5 + 2,(undefined8 *)(*plVar5 + 0x10));
                while ((uVar2 & 1) != 0) {
                  plVar8 = (long *)*plVar8;
                  if (*plVar8 == 0) break;
                  uVar2 = std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::
                          operator()(param_1 + 4,plVar5 + 2,(undefined8 *)(*plVar8 + 0x10));
                }
              }
              *plVar7 = *plVar8;
              *plVar8 = **(long **)(*param_1 + uVar9 * 8);
              **(undefined8 **)(*param_1 + uVar9 * 8) = plVar5;
              plVar8 = plVar7;
            }
          }
          plVar5 = (long *)*plVar8;
          plVar7 = plVar8;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 00111cc0  std::unordered_map<android::String16,std::string,std::hash<android::String16>,std::equal_to<android::String16>,std::allocator<std::pair<android::String16_const,std::string>>>::~unordered_map  size=4

/* std::unordered_map<android::String16, std::string, std::hash<android::String16>,
   std::equal_to<android::String16>, std::allocator<std::pair<android::String16 const, std::string >
   > >::~unordered_map() */

void __thiscall
std::
unordered_map<android::String16,std::string,std::hash<android::String16>,std::equal_to<android::String16>,std::allocator<std::pair<android::String16_const,std::string>>>
::~unordered_map(unordered_map<android::String16,std::string,std::hash<android::String16>,std::equal_to<android::String16>,std::allocator<std::pair<android::String16_const,std::string>>>
                 *this)

{
  void *pvVar1;
  
  FUN_001139dc((long)this,*(undefined8 **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00111cc4  OVR::OS::(anonymous_namespace)::getDisplayParamsStub  size=128

/* OVR::OS::(anonymous namespace)::getDisplayParamsStub() */

void __thiscall
OVR::OS::(anonymous_namespace)::getDisplayParamsStub
          (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9)

{
  undefined *puVar1;
  uint uVar2;
  long *plVar3;
  undefined8 extraout_x1;
  
  uVar2 = isHeadless();
  if ((uVar2 & 1) != 0) {
    plVar3 = (long *)operator_new(0x50);
    puVar1 = PTR_vtable_00132780;
    plVar3[7] = 0;
    plVar3[6] = 0;
    plVar3[9] = 0;
    plVar3[8] = 0;
    plVar3[3] = 0;
    plVar3[2] = 0;
    plVar3[5] = 0;
    plVar3[4] = 0;
    plVar3[9] = 0;
    *param_1 = plVar3;
    plVar3[1] = 0;
    *plVar3 = 0;
    *(undefined4 *)((long)plVar3 + 0x44) = 0;
    *(undefined8 *)((long)plVar3 + 0x39) = 0;
    *(undefined8 *)((long)plVar3 + 0x31) = 0;
    plVar3[6] = 0;
    plVar3[5] = 0;
    plVar3[4] = 0;
    plVar3[3] = 0;
    plVar3[2] = 0;
    plVar3[1] = 0;
    *plVar3 = (long)(puVar1 + 0x10);
    return;
  }
  createDisplayParamsFromFile
            (param_1,(OS *)"/system/etc/display.conf",extraout_x1,param_4,param_5,param_6,param_7,
             param_8,param_9);
  return;
}


// ==== 00111d44  OVR::OS::(anonymous_namespace)::getDevicePropsStub  size=64

/* OVR::OS::(anonymous namespace)::getDevicePropsStub() */

void OVR::OS::(anonymous_namespace)::getDevicePropsStub
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  uint uVar1;
  undefined8 extraout_x1;
  
  uVar1 = isHeadless();
  if ((uVar1 & 1) != 0) {
    DeviceProperties::createStub(param_1);
    return;
  }
  DeviceProperties::createFromFile
            (param_1,(DeviceProperties *)"/system/etc/device_props.json",extraout_x1,param_4,param_5
             ,param_6,param_7,param_8,param_9);
  return;
}


// ==== 00111d84  OVR::OS::VrApiService::VrApiService  size=428

/* OVR::OS::VrApiService::VrApiService() */

void __thiscall
OVR::OS::VrApiService::VrApiService
          (VrApiService *this,undefined8 param_1,char *param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  Android10Display *this_00;
  long *plVar3;
  Android10Thermal *this_01;
  Power *this_02;
  Android10Scheduler *this_03;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_d0;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  android::RefBase::RefBase((RefBase *)(this + 0x58));
  oculus::internal::IVrApiService::IVrApiService
            ((IVrApiService *)this,(long *)(PTR_VTT_00132788 + 0x18));
  android::BBinder::BBinder((BBinder *)(this + 8));
  puVar1 = PTR_vtable_00132790 + 0x18;
  puVar2 = PTR_vtable_00132790 + 0x120;
  *(undefined **)(this + 0x58) = PTR_vtable_00132790 + 0x1e0;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  this_00 = (Android10Display *)operator_new(0x28);
  auVar5 = Android10Display::Android10Display
                     (this_00,extraout_x1,param_2,param_3,param_4,param_5,param_6,param_7);
  *(Android10Display **)(this + 0x20) = this_00;
  auVar5 = (anonymous_namespace)::getDisplayParamsStub
                     ((undefined8 *)(this + 0x28),auVar5._0_8_,auVar5._8_8_,param_2,param_3,param_4,
                      param_5,param_6,param_7);
  (anonymous_namespace)::getDevicePropsStub
            ((undefined8 *)(this + 0x30),auVar5._0_8_,auVar5._8_8_,param_2,param_3,param_4,param_5,
             param_6,param_7);
  *(undefined8 *)(this + 0x38) = 0;
  plVar3 = (long *)operator_new(0x28);
  FUN_001154b4(plVar3,0x1344d8);
  *(long **)(this + 0x40) = plVar3;
  this_01 = (Android10Thermal *)operator_new(0x78);
  Android10Thermal::Android10Thermal
            (this_01,extraout_x1_00,param_2,param_3,param_4,param_5,param_6,param_7);
  *(undefined8 *)(this + 0x50) = 0;
  *(Android10Thermal **)(this + 0x48) = this_01;
  uVar4 = extraout_d0;
  if (*(long *)(this + 0x20) == 0) {
    param_2 = "Invalid display";
    uVar4 = __android_log_assert
                      (extraout_d0,(undefined8 *)"display_ == nullptr",(byte *)"VrApiService",
                       "Invalid display",param_3,param_4,param_5,param_6,param_7);
  }
  if (*(long *)(this + 0x28) == 0) {
    param_2 = "Invalid display config";
    uVar4 = __android_log_assert
                      (uVar4,(undefined8 *)"displayParams_ == nullptr",(byte *)"VrApiService",
                       "Invalid display config",param_3,param_4,param_5,param_6,param_7);
  }
  if (*(long *)(this + 0x30) == 0) {
    param_2 = "Invalid device props";
    __android_log_assert
              (uVar4,(undefined8 *)"deviceProperties_ == nullptr",(byte *)"VrApiService",
               "Invalid device props",param_3,param_4,param_5,param_6,param_7);
  }
  this_02 = (Power *)operator_new(0x60);
  Power::Power(this_02);
  std::unique_ptr<OVR::OS::Power,std::default_delete<OVR::OS::Power>>::reset
            ((unique_ptr<OVR::OS::Power,std::default_delete<OVR::OS::Power>> *)(this + 0x50),this_02
            );
  this_03 = (Android10Scheduler *)operator_new(0x30);
  Android10Scheduler::Android10Scheduler
            (this_03,extraout_x1_01,param_2,param_3,param_4,param_5,param_6,param_7);
  plVar3 = *(long **)(this + 0x38);
  *(Android10Scheduler **)(this + 0x38) = this_03;
  if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00111eb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 8))();
    return;
  }
  return;
}


// ==== 00111f30  OVR::OS::VrApiService::getPerformanceRange  size=248

/* OVR::OS::VrApiService::getPerformanceRange(int, oculus::internal::PerfRange*) */

void __thiscall
OVR::OS::VrApiService::getPerformanceRange(undefined8 param_1_00,uint param_2,long param_3)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_78;
  undefined4 *local_70;
  undefined8 uStack_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (3 < param_2) {
    *(undefined8 *)(param_3 + 8) = 0xffffffffffffffff;
    android::binder::Status::ok();
    goto LAB_00111ffc;
  }
  if (param_2 == 0) {
    Power::getPerfRanges(&local_78);
    puVar3 = local_70;
    puVar2 = local_78;
    local_70 = (undefined4 *)0x0;
    uStack_68 = 0;
    local_78 = (undefined4 *)0x0;
    if (local_60 != (undefined4 *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
      goto joined_r0x00111fcc;
    }
  }
  else {
    Power::getPerfRanges(&local_78);
    puVar3 = local_58;
    puVar2 = local_60;
    local_58 = (undefined4 *)0x0;
    uStack_50 = 0;
    local_60 = (undefined4 *)0x0;
joined_r0x00111fcc:
    if (local_78 != (undefined4 *)0x0) {
      local_70 = local_78;
      operator_delete(local_78);
    }
  }
  *(undefined4 *)(param_3 + 8) = *puVar2;
  *(undefined4 *)(param_3 + 0xc) = puVar3[-1];
  android::binder::Status::ok();
  if (puVar2 != (undefined4 *)0x0) {
    operator_delete(puVar2);
  }
LAB_00111ffc:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112028  OVR::OS::VrApiService::lockVrPerformance  size=380

/* OVR::OS::VrApiService::lockVrPerformance(int, int) */

void __thiscall
OVR::OS::VrApiService::lockVrPerformance
          (VrApiService *this,uint param_1,uint param_2,undefined8 param_3,ulong param_4,
          ulong param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar7 = (ulong)param_1;
  android::IPCThreadState::self();
  uVar1 = android::IPCThreadState::getCallingPid();
  uVar6 = (ulong)uVar1;
  android::IPCThreadState::self();
  uVar2 = android::IPCThreadState::getCallingUid();
  uVar8 = (ulong)uVar2;
  if (((DAT_00134508 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00134508), iVar3 != 0)) {
    android::String16::String16((String16 *)&DAT_00134500,"com.oculus.permission.SET_PERF_LEVEL");
    __cxa_atexit(PTR__String16_00132798,&DAT_00134500,&DAT_001344d0);
    __cxa_guard_release(&DAT_00134508);
  }
  uVar4 = android::PermissionCache::checkPermission((String16 *)&DAT_00134500,uVar1,uVar2);
  if ((uVar4 & 1) == 0) {
    pcVar5 = "%s: denied: process %d (uid %d) doesn\'t have the required permission";
  }
  else {
    iVar3 = Power::requestPerfLock
                      (*(Power **)(this + 0x50),uVar1,0,uVar7,param_4,param_5,param_6,param_7);
    if (iVar3 != 0) {
      param_4 = uVar6;
      __android_log_print(6,(byte *)"VrApiService",
                          "%s: Failure to request perf lock for client: %d (CLOCK_DOMAIN_CPU level %d)"
                          ,"lockVrPerformance",uVar6,uVar7,param_6,param_7);
      param_5 = uVar7;
    }
    iVar3 = Power::requestPerfLock
                      (*(Power **)(this + 0x50),uVar1,1,(ulong)param_2,param_4,param_5,param_6,
                       param_7);
    if (iVar3 == 0) goto LAB_00112138;
    pcVar5 = "%s: Failure to request perf lock for client: %d (CLOCK_DOMAIN_GPU level %d)";
    uVar8 = (ulong)param_2;
  }
  __android_log_print(6,(byte *)"VrApiService",pcVar5,"lockVrPerformance",uVar6,uVar8,param_6,
                      param_7);
LAB_00112138:
  android::binder::Status::ok();
  return;
}


// ==== 001121a4  OVR::OS::VrApiService::releaseVrPerformance  size=172

/* OVR::OS::VrApiService::releaseVrPerformance() */

void __thiscall
OVR::OS::VrApiService::releaseVrPerformance
          (VrApiService *this,undefined8 param_1,undefined8 param_2,char *param_3,ulong param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  
  android::IPCThreadState::self();
  uVar1 = android::IPCThreadState::getCallingPid();
  uVar3 = (ulong)uVar1;
  iVar2 = Power::releasePerfLock
                    (*(Power **)(this + 0x50),uVar1,0,param_3,param_4,param_5,param_6,param_7);
  if (iVar2 != 0) {
    param_3 = "releaseVrPerformance";
    param_4 = uVar3;
    __android_log_print(6,(byte *)"VrApiService",
                        "%s: Failure to release perf lock for client: %d for CLOCK_DOMAIN_CPU",
                        "releaseVrPerformance",uVar3,param_5,param_6,param_7);
  }
  iVar2 = Power::releasePerfLock
                    (*(Power **)(this + 0x50),uVar1,1,param_3,param_4,param_5,param_6,param_7);
  if (iVar2 != 0) {
    __android_log_print(6,(byte *)"VrApiService",
                        "%s: Failure to release perf lock for client: %d for CLOCK_DOMAIN_GPU",
                        "releaseVrPerformance",uVar3,param_5,param_6,param_7);
  }
  android::binder::Status::ok();
  return;
}


// ==== 00112250  OVR::OS::VrApiService::setThreadPolicy  size=492

/* OVR::OS::VrApiService::setThreadPolicy(int, int, int) */

void __thiscall
OVR::OS::VrApiService::setThreadPolicy
          (VrApiService *this,uint param_1,uint param_2,uint param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  char *pcVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar9 = (ulong)param_2;
  uVar7 = (ulong)param_1;
  if ((param_1 < 6) && (param_2 < 3)) {
    pcVar6 = (char *)(ulong)param_3;
    android::IPCThreadState::self();
    uVar1 = android::IPCThreadState::getCallingPid();
    uVar8 = (ulong)uVar1;
    android::IPCThreadState::self();
    uVar2 = android::IPCThreadState::getCallingUid();
    if (0 < (int)param_3) {
      if (((DAT_00134518 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00134518), iVar3 != 0)) {
        android::String16::String16
                  ((String16 *)&DAT_00134510,"com.oculus.permission.SET_THREAD_POLICY");
        __cxa_atexit(PTR__String16_00132798,&DAT_00134510,&DAT_001344d0);
        __cxa_guard_release(&DAT_00134518);
      }
      uVar9 = android::PermissionCache::checkPermission((String16 *)&DAT_00134510,uVar1,uVar2);
      if ((uVar9 & 1) == 0) {
        iVar3 = (anonymous_namespace)::checkProcessOwnThread(uVar1,(ulong)uVar2,pcVar6);
        if (iVar3 == -2) goto LAB_001123a0;
        if (iVar3 != 0) {
          __android_log_print(6,(byte *)"VrApiService",
                              "%s: process %d (uid %d) doesn\'t own thread %d","setThreadPolicy",
                              uVar8,(ulong)uVar2,pcVar6,param_7);
          goto LAB_001123a0;
        }
      }
      iVar3 = (**(code **)(**(long **)(this + 0x38) + 0x10))
                        (*(long **)(this + 0x38),pcVar6,uVar7,param_2);
      if (iVar3 != 0) {
        puVar4 = (uint *)__errno();
        pcVar5 = strerror(*puVar4);
        __android_log_print(6,(byte *)"VrApiService",
                            "Error set scheduler for process %d thread %d to %d : %s (%d)",uVar8,
                            pcVar6,uVar7,pcVar5,(ulong)*puVar4);
      }
      goto LAB_001123a0;
    }
    pcVar6 = "%s: denied: process %d invalid thread %d";
    iVar3 = 5;
    uVar9 = (ulong)param_3;
    uVar7 = uVar8;
  }
  else {
    pcVar6 = "%s: policy %d or level %d out of range\n";
    iVar3 = 6;
  }
  __android_log_print(iVar3,(byte *)"VrApiService",pcVar6,"setThreadPolicy",uVar7,uVar9,param_6,
                      param_7);
LAB_001123a0:
  android::binder::Status::ok();
  return;
}


// ==== 0011243c  OVR::OS::VrApiService::getDeviceProperty  size=136

/* OVR::OS::VrApiService::getDeviceProperty(android::String16 const&, android::String16*) */

void __thiscall
OVR::OS::VrApiService::getDeviceProperty(VrApiService *this,undefined8 *param_1,String16 *param_2)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = DeviceProperties::contains(*(long **)(this + 0x30),param_1);
  if (bVar1) {
    DeviceProperties::get(*(long **)(this + 0x30),param_1);
    android::String16::setTo(param_2);
  }
  else {
    uVar2 = SystemProperties::get<android::String16>
                      (*(SystemProperties **)(this + 0x40),param_1,param_2);
    if ((uVar2 & 1) == 0) {
      android::binder::Status::fromStatusT(-2);
      return;
    }
  }
  android::binder::Status::ok();
  return;
}


// ==== 001124c4  OVR::OS::SystemProperties::get<android::String16>  size=180

/* bool OVR::OS::SystemProperties::get<android::String16>(android::String16 const&,
   android::String16*) const */

uint __thiscall
OVR::OS::SystemProperties::get<android::String16>
          (SystemProperties *this,undefined8 *param_1,String16 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  uint uVar4;
  string local_68 [16];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = FUN_001155bc((long *)this,param_1);
  if (plVar2 == (long *)0x0) {
    uVar4 = 0;
  }
  else {
    std::string::string<decltype(nullptr)>(local_68,"");
    android::base::GetProperty((string *)(plVar2 + 3),local_68);
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    uVar3 = detail::conv<android::String16>::fromString(local_50,param_2);
    uVar4 = (uint)uVar3;
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112578  OVR::OS::VrApiService::setDeviceProperty  size=60

/* OVR::OS::VrApiService::setDeviceProperty(android::String16 const&, android::String16 const&,
   int*) */

void __thiscall
OVR::OS::VrApiService::setDeviceProperty
          (VrApiService *this,undefined8 *param_1,String16 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = SystemProperties::set<android::String16>
                    (*(SystemProperties **)(this + 0x40),param_1,param_2);
  uVar2 = 0;
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffffea;
  }
  *param_3 = uVar2;
  android::binder::Status::ok();
  return;
}


// ==== 001125b4  OVR::OS::SystemProperties::set<android::String16>  size=164

/* bool OVR::OS::SystemProperties::set<android::String16>(android::String16 const&,
   android::String16 const&) */

uint __thiscall
OVR::OS::SystemProperties::set<android::String16>
          (SystemProperties *this,undefined8 *param_1,String16 *param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = FUN_001155bc((long *)this,param_1);
  if (plVar3 == (long *)0x0) {
    uVar2 = 0;
  }
  else {
    local_50[1] = 0;
    local_40 = (void *)0x0;
    local_50[0] = 0;
    uVar4 = detail::conv<android::String16>::toString(param_2,(char *)local_50);
    if ((uVar4 & 1) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = android::base::SetProperty((string *)(plVar3 + 3),(string *)local_50);
    }
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112658  OVR::OS::VrApiService::setDisplayBrightness  size=92

/* OVR::OS::VrApiService::setDisplayBrightness(int) */

void __thiscall
OVR::OS::VrApiService::setDisplayBrightness
          (VrApiService *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  
  iVar1 = setScreenBrightness((int)param_1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  if (iVar1 != 0) {
    __android_log_print(6,(byte *)"VrApiService","Error setting display brightness",param_3,param_4,
                        param_5,param_6,param_7);
    android::binder::Status::fromStatusT(-0x7ffffffe);
    return;
  }
  android::binder::Status::ok();
  return;
}


// ==== 001126b4  OVR::OS::VrApiService::getDisplayBrightness  size=132

/* OVR::OS::VrApiService::getDisplayBrightness(int*) */

void __thiscall
OVR::OS::VrApiService::getDisplayBrightness
          (undefined8 param_1_00,undefined8 param_2,int *param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9)

{
  int iVar1;
  
  if (param_3 == (int *)0x0) {
    __android_log_assert
              (param_1_00,(undefined8 *)"returnValue == nullptr",(byte *)"VrApiService",
               "display brightness return value is null",param_5,param_6,param_7,param_8,param_9);
  }
  iVar1 = getScreenBrightness();
  if (-1 < iVar1) {
    *param_3 = iVar1;
    android::binder::Status::ok();
    return;
  }
  __android_log_print(6,(byte *)"VrApiService","Invalid value read in getDisplayBrightness",param_5,
                      param_6,param_7,param_8,param_9);
  android::binder::Status::fromStatusT(-0x7ffffffe);
  return;
}


// ==== 00112738  OVR::OS::VrApiService::getDisplayParams  size=136

/* OVR::OS::VrApiService::getDisplayParams(oculus::internal::DisplayParams*) */

void __thiscall
OVR::OS::VrApiService::getDisplayParams
          (undefined8 param_1_00,VrApiService *this,long param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9)

{
  long lVar1;
  undefined8 uVar2;
  
  if (param_3 == 0) {
    __android_log_assert
              (param_1_00,(undefined8 *)"returnValue == nullptr",(byte *)"VrApiService",
               "display params return value is null",param_5,param_6,param_7,param_8,param_9);
  }
  lVar1 = *(long *)(this + 0x28);
  *(undefined8 *)(param_3 + 8) = *(undefined8 *)(lVar1 + 8);
  if (lVar1 != param_3) {
    FUN_00113ca4((undefined8 *)(param_3 + 0x10),*(void **)(lVar1 + 0x10),*(void **)(lVar1 + 0x18));
    FUN_00113ca4((undefined8 *)(param_3 + 0x28),*(void **)(lVar1 + 0x28),*(void **)(lVar1 + 0x30));
  }
  uVar2 = *(undefined8 *)(lVar1 + 0x40);
  *(undefined8 *)(param_3 + 0x48) = *(undefined8 *)(lVar1 + 0x48);
  *(undefined8 *)(param_3 + 0x40) = uVar2;
  android::binder::Status::ok();
  return;
}


// ==== 001127c0  OVR::OS::VrApiService::getClockFrequencies  size=180

/* OVR::OS::VrApiService::getClockFrequencies(int, int, std::vector<int, std::allocator<int> >*) */

void __thiscall
OVR::OS::VrApiService::getClockFrequencies
          (undefined8 param_1_00,int param_2,undefined8 param_3_00,
          vector<int,std::allocator<int>> *param_4)

{
  vector<int,std::allocator<int>> *pvVar1;
  long lVar2;
  void *local_78;
  void *local_70;
  void *local_60;
  void *local_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  Power::getAvailableFrequencies(&local_78);
  pvVar1 = (vector<int,std::allocator<int>> *)&local_78;
  if (param_2 != 0) {
    pvVar1 = (vector<int,std::allocator<int>> *)&local_60;
  }
  if (pvVar1 != param_4) {
    std::vector<int,std::allocator<int>>::assign<int*>
              (param_4,*(void **)pvVar1,*(void **)(pvVar1 + 8));
  }
  android::binder::Status::ok();
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112874  OVR::OS::VrApiService::getCurrentClockFrequency  size=392

/* OVR::OS::VrApiService::getCurrentClockFrequency(int, int, int*) */

void __thiscall
OVR::OS::VrApiService::getCurrentClockFrequency
          (VrApiService *this,int param_1,undefined8 param_3_00,undefined4 *param_3)

{
  void **ppvVar1;
  void **ppvVar2;
  long lVar3;
  undefined8 uVar4;
  vector<int,std::allocator<int>> *this_00;
  long *plVar5;
  ulong uVar6;
  size_t __n;
  int iVar7;
  undefined1 auVar8 [16];
  int *local_f8;
  int *local_f0;
  void *local_e0;
  void *local_d8;
  void *local_c8;
  void *local_c0;
  void *local_b0;
  void *local_a8;
  void *local_98;
  void *local_90;
  void *local_80;
  void *local_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  *param_3 = 0xffffffff;
  uVar4 = Power::getRequiredLevel(*(Power **)(this + 0x50));
  Power::getAvailableFrequencies(&local_98);
  Power::getPerfRanges(&local_c8);
  ppvVar1 = &local_80;
  if (param_1 == 0) {
    ppvVar1 = &local_98;
  }
  iVar7 = (int)((ulong)uVar4 >> 0x20);
  ppvVar2 = &local_b0;
  if (param_1 == 0) {
    iVar7 = (int)uVar4;
    ppvVar2 = &local_c8;
  }
  std::vector<int,std::allocator<int>>::vector
            ((vector<int,std::allocator<int>> *)&local_e0,(long *)ppvVar1);
  std::vector<int,std::allocator<int>>::vector
            ((vector<int,std::allocator<int>> *)&local_f8,(long *)ppvVar2);
  if ((*local_f8 <= iVar7) && (iVar7 <= local_f0[-1])) {
    uVar6 = (ulong)(iVar7 - *local_f8);
    if ((ulong)((long)local_d8 - (long)local_e0 >> 2) <= uVar6) {
      auVar8 = std::__vector_base_common<true>::__throw_out_of_range();
      plVar5 = auVar8._8_8_;
      this_00 = auVar8._0_8_;
      *(undefined8 *)this_00 = 0;
      *(undefined8 *)(this_00 + 8) = 0;
      *(undefined8 *)(this_00 + 0x10) = 0;
      if (plVar5[1] - *plVar5 != 0) {
        std::vector<int,std::allocator<int>>::__vallocate(this_00,plVar5[1] - *plVar5 >> 2);
        __n = plVar5[1] - *plVar5;
        if (0 < (long)__n) {
          memcpy(*(void **)(this_00 + 8),(void *)*plVar5,__n);
          *(size_t *)(this_00 + 8) = *(long *)(this_00 + 8) + __n;
        }
      }
      return;
    }
    *param_3 = *(undefined4 *)((long)local_e0 + uVar6 * 4);
  }
  android::binder::Status::ok();
  if (local_f8 != (int *)0x0) {
    local_f0 = local_f8;
    operator_delete(local_f8);
  }
  if (local_e0 != (void *)0x0) {
    local_d8 = local_e0;
    operator_delete(local_e0);
  }
  if (local_b0 != (void *)0x0) {
    local_a8 = local_b0;
    operator_delete(local_b0);
  }
  if (local_c8 != (void *)0x0) {
    local_c0 = local_c8;
    operator_delete(local_c8);
  }
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    operator_delete(local_80);
  }
  if (local_98 != (void *)0x0) {
    local_90 = local_98;
    operator_delete(local_98);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001129fc  std::vector<int,std::allocator<int>>::vector  size=100

/* std::vector<int, std::allocator<int> >::vector(std::vector<int, std::allocator<int> > const&) */

void __thiscall
std::vector<int,std::allocator<int>>::vector(vector<int,std::allocator<int>> *this,long *param_1)

{
  size_t __n;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1[1] - *param_1 != 0) {
    __vallocate(this,param_1[1] - *param_1 >> 2);
    __n = param_1[1] - *param_1;
    if (0 < (long)__n) {
      memcpy(*(void **)(this + 8),(void *)*param_1,__n);
      *(size_t *)(this + 8) = *(long *)(this + 8) + __n;
    }
  }
  return;
}


// ==== 00112a60  OVR::OS::VrApiService::getCurrentClockPerfLevel  size=72

/* OVR::OS::VrApiService::getCurrentClockPerfLevel(int, int, int*) */

void __thiscall
OVR::OS::VrApiService::getCurrentClockPerfLevel
          (VrApiService *this,int param_1,undefined8 param_3_00,undefined4 *param_3)

{
  ulong uVar1;
  
  uVar1 = Power::getRequiredLevel(*(Power **)(this + 0x50));
  if (param_1 != 0) {
    uVar1 = uVar1 >> 0x20;
  }
  *param_3 = (int)uVar1;
  android::binder::Status::ok();
  return;
}


// ==== 00112aa8  OVR::OS::VrApiService::getPowerLevelState  size=28

/* OVR::OS::VrApiService::getPowerLevelState(int*) */

void __thiscall OVR::OS::VrApiService::getPowerLevelState(VrApiService *this,undefined4 *param_1)

{
  *param_1 = *(undefined4 *)(&DAT_0010a174 + (long)*(int *)(*(long *)(this + 0x48) + 8) * 4);
  android::binder::Status::ok();
  return;
}


// ==== 00112ac4  OVR::OS::VrApiService::getSupportedDisplayRefreshRates  size=148

/* OVR::OS::VrApiService::getSupportedDisplayRefreshRates(std::vector<int, std::allocator<int> >*)
    */

void __thiscall
OVR::OS::VrApiService::getSupportedDisplayRefreshRates(VrApiService *this,undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(this + 0x20) + 0x10))(&local_50);
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    param_1[1] = pvVar2;
    operator_delete(pvVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  param_1[1] = uStack_48;
  *param_1 = local_50;
  param_1[2] = local_40;
  android::binder::Status::ok();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112b58  OVR::OS::VrApiService::setDisplayRefreshRate  size=84

/* OVR::OS::VrApiService::setDisplayRefreshRate(int) */

void __thiscall
OVR::OS::VrApiService::setDisplayRefreshRate
          (VrApiService *this,undefined4 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(**(long **)(this + 0x20) + 0x20))();
  reportDisplayRefreshRateChange
            (uVar1,param_1,(uint)((int)uVar1 == 0),param_3,param_4,param_5,param_6,param_7);
  android::binder::Status::fromStatusT((int)uVar1);
  return;
}


// ==== 00112bac  OVR::OS::VrApiService::reportDisplayRefreshRateChange  size=404

/* OVR::OS::VrApiService::reportDisplayRefreshRateChange(int, bool) */

void __thiscall
OVR::OS::VrApiService::reportDisplayRefreshRateChange
          (undefined8 param_1_00,undefined4 param_2,uint param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  code *pcVar5;
  long lVar6;
  long *local_58;
  long *local_50;
  long *local_48;
  code *local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  OSSDK::internal::
  Factory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,2l>
  ::create((long *)&local_48);
  OSSDK::Ptr<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>::
  toShared<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>((long *)&local_58,(long *)&local_48);
  pcVar5 = local_40;
  plVar1 = local_48;
  local_48 = (long *)0x0;
  local_40 = (code *)0x0;
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(plVar1);
  }
  if (local_58 == (long *)0x0) {
    __android_log_print(6,(byte *)"VrApiService","Failed to create telemetry handler",param_4,
                        param_5,param_6,param_7,param_8);
  }
  else {
    lVar6 = (**(code **)(*local_58 + 0x18))(local_58,"oculus_mobile_os_display_refresh_rate_change")
    ;
    FUN_00113668((long *)&local_48,lVar6);
    if (local_48 == (long *)0x0) {
      __android_log_print(6,(byte *)"VrApiService","Failed to create telemetry event",param_4,
                          param_5,param_6,param_7,param_8);
    }
    else {
      (**(code **)(*local_48 + 0x38))(local_48,"refresh_rate",param_2);
      (**(code **)(*local_48 + 0x48))(local_48,"success",param_3 & 1);
      (**(code **)(*local_58 + 0x48))(local_58,local_48,0);
    }
    if (local_40 != (code *)0x0) {
      plVar1 = (long *)((long)local_40 + 8);
      do {
        lVar6 = *plVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = lVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (lVar6 == 0) {
        (**(code **)(*(long *)local_40 + 0x10))(local_40);
        std::__shared_weak_count::__release_weak();
      }
    }
  }
  if (local_50 != (long *)0x0) {
    plVar1 = local_50 + 1;
    do {
      lVar6 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar6 == 0) {
      (**(code **)(*local_50 + 0x10))(local_50);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112d40  OVR::OS::VrApiService::allowUidHighPriorityContext  size=312

/* OVR::OS::VrApiService::allowUidHighPriorityContext(int) */

void __thiscall
OVR::OS::VrApiService::allowUidHighPriorityContext
          (VrApiService *this,uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  
  android::IPCThreadState::self();
  uVar1 = android::IPCThreadState::getCallingPid();
  android::IPCThreadState::self();
  uVar2 = android::IPCThreadState::getCallingUid();
  if ((param_1 == 0xffffffff) || (uVar2 == param_1)) {
    if (((DAT_00134528 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00134528), iVar3 != 0)) {
      android::String16::String16
                ((String16 *)&DAT_00134520,"com.oculus.permission.ALLOW_UID_HIGH_PRIORITY");
      __cxa_atexit(PTR__String16_00132798,&DAT_00134520,&DAT_001344d0);
      __cxa_guard_release(&DAT_00134528);
    }
    uVar4 = android::PermissionCache::checkPermission((String16 *)&DAT_00134520,uVar1,uVar2);
    if ((uVar4 & 1) != 0) {
      iVar3 = (**(code **)(**(long **)(this + 0x20) + 0x30))(*(long **)(this + 0x20),param_1);
      goto LAB_00112e10;
    }
    __android_log_print(6,(byte *)"VrApiService",
                        "%s: denied: process %d (uid %d) doesn\'t have the required permission",
                        "canAllowUidMaximumPriority",(ulong)uVar1,(ulong)uVar2,param_6,param_7);
  }
  else {
    __android_log_print(3,(byte *)"VrApiService",
                        "allowUidHighPriorityContext denied: uids must match",param_3,param_4,
                        param_5,param_6,param_7);
  }
  iVar3 = -1;
LAB_00112e10:
  android::binder::Status::fromStatusT(iVar3);
  return;
}


// ==== 00112e78  OVR::OS::VrApiService::allowTidMaximumPriorityContext  size=296

/* OVR::OS::VrApiService::allowTidMaximumPriorityContext(int) */

void __thiscall
OVR::OS::VrApiService::allowTidMaximumPriorityContext(VrApiService *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 in_x6;
  undefined8 in_x7;
  
  android::IPCThreadState::self();
  uVar1 = android::IPCThreadState::getCallingPid();
  android::IPCThreadState::self();
  uVar2 = android::IPCThreadState::getCallingUid();
  if (((DAT_00134538 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00134538), iVar3 != 0)) {
    android::String16::String16
              ((String16 *)&DAT_00134530,"com.oculus.permission.ALLOW_TID_MAXIMUM_PRIORITY");
    __cxa_atexit(PTR__String16_00132798,&DAT_00134530,&DAT_001344d0);
    __cxa_guard_release(&DAT_00134538);
  }
  uVar4 = android::PermissionCache::checkPermission((String16 *)&DAT_00134530,uVar1,uVar2);
  if ((uVar4 & 1) == 0) {
    __android_log_print(6,(byte *)"VrApiService",
                        "%s: denied: process %d (uid %d) doesn\'t have the required permission",
                        "canAllowTidMaximumPriority",(ulong)uVar1,(ulong)uVar2,in_x6,in_x7);
  }
  else if ((param_1 == 0xffffffff) ||
          (iVar3 = (anonymous_namespace)::checkProcessOwnThread
                             (uVar1,(ulong)uVar2,(char *)(ulong)param_1), iVar3 == 0)) {
    iVar3 = (**(code **)(**(long **)(this + 0x20) + 0x28))(*(long **)(this + 0x20),param_1);
    goto LAB_00112f38;
  }
  iVar3 = -1;
LAB_00112f38:
  android::binder::Status::fromStatusT(iVar3);
  return;
}


// ==== 00112fa0  OVR::OS::VrApiService::getThermalStatus  size=16

/* OVR::OS::VrApiService::getThermalStatus(int*) */

void __thiscall OVR::OS::VrApiService::getThermalStatus(VrApiService *this,undefined4 *param_1)

{
  *param_1 = *(undefined4 *)(*(long *)(this + 0x48) + 8);
  android::binder::Status::ok();
  return;
}


// ==== 00112fb0  OVR::OS::VrApiService::getCurrentTemperatures  size=148

/* OVR::OS::VrApiService::getCurrentTemperatures(std::vector<oculus::internal::Temperature,
   std::allocator<oculus::internal::Temperature> >*) */

void __thiscall
OVR::OS::VrApiService::getCurrentTemperatures(VrApiService *this,undefined8 *param_1)

{
  long lVar1;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(this + 0x48) + 0x10))(&local_50);
  FUN_00115938(param_1);
  param_1[1] = uStack_48;
  *param_1 = local_50;
  param_1[2] = local_40;
  uStack_48 = 0;
  local_40 = 0;
  local_50 = 0;
  FUN_001158c8(&local_50);
  android::binder::Status::ok();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00113044  OVR::OS::VrApiService::getTemperatureThrottlingThresholds  size=148

/* OVR::OS::VrApiService::getTemperatureThrottlingThresholds(std::vector<oculus::internal::TemperatureThrottlingThresholds,
   std::allocator<oculus::internal::TemperatureThrottlingThresholds> >*) */

void __thiscall
OVR::OS::VrApiService::getTemperatureThrottlingThresholds(VrApiService *this,undefined8 *param_1)

{
  long lVar1;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(this + 0x48) + 0x18))(&local_50);
  FUN_00115a14(param_1);
  param_1[1] = uStack_48;
  *param_1 = local_50;
  param_1[2] = local_40;
  uStack_48 = 0;
  local_40 = 0;
  local_50 = 0;
  FUN_001159a4(&local_50);
  android::binder::Status::ok();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001130d8  OVR::OS::VrApiService::getColorTemperatureMin  size=16

/* OVR::OS::VrApiService::getColorTemperatureMin(int*) */

void __thiscall
OVR::OS::VrApiService::getColorTemperatureMin(VrApiService *this,undefined4 *param_1)

{
  *param_1 = *(undefined4 *)(*(long *)(this + 0x28) + 0x44);
  android::binder::Status::ok();
  return;
}


// ==== 001130e8  OVR::OS::VrApiService::getColorTemperatureDefault  size=16

/* OVR::OS::VrApiService::getColorTemperatureDefault(int*) */

void __thiscall
OVR::OS::VrApiService::getColorTemperatureDefault(VrApiService *this,undefined4 *param_1)

{
  *param_1 = *(undefined4 *)(*(long *)(this + 0x28) + 0x48);
  android::binder::Status::ok();
  return;
}


// ==== 001130f8  OVR::OS::VrApiService::getColorTemperatureMax  size=16

/* OVR::OS::VrApiService::getColorTemperatureMax(int*) */

void __thiscall
OVR::OS::VrApiService::getColorTemperatureMax(VrApiService *this,undefined4 *param_1)

{
  *param_1 = *(undefined4 *)(*(long *)(this + 0x28) + 0x4c);
  android::binder::Status::ok();
  return;
}


// ==== 00113108  OVR::OS::VrApiService::dump  size=1348

/* OVR::OS::VrApiService::dump(int, android::Vector<android::String16> const&) */

undefined8 OVR::OS::VrApiService::dump(long param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  void *pvVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  ostream *poVar8;
  ulong uVar9;
  uint *puVar10;
  uint *puVar11;
  long *plVar12;
  long lVar13;
  String16 local_1a0;
  undefined7 uStack_19f;
  uint *local_198;
  void *local_190;
  undefined8 local_188;
  undefined8 local_180;
  uint *local_178;
  uint *local_170 [2];
  uint *local_160;
  uint *local_158;
  ulong local_130;
  undefined8 uStack_128;
  void *local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined *local_108 [17];
  undefined8 local_80;
  undefined4 local_78;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  dprintf(param_2,"System properties:\n");
  for (plVar12 = (long *)DAT_001344e8; plVar12 != (long *)0x0; plVar12 = (long *)*plVar12) {
    android::String16::String16((String16 *)&local_178,(String16 *)(plVar12 + 2));
    android::String16::String16(&local_1a0);
    uVar7 = SystemProperties::get<android::String16>
                      (*(SystemProperties **)(param_1 + 0x40),&local_178,&local_1a0);
    if ((uVar7 & 1) != 0) {
      android::String8::String8((String8 *)&local_180,(String16 *)&local_178);
      uVar6 = local_180;
      android::String8::String8((String8 *)&local_188,&local_1a0);
      dprintf(param_2,"  %s: %s\n",uVar6,local_188);
      android::String8::~String8((String8 *)&local_188);
      android::String8::~String8((String8 *)&local_180);
    }
    android::String16::~String16(&local_1a0);
    android::String16::~String16((String16 *)&local_178);
  }
  uVar7 = getScreenBrightness();
  dprintf(param_2,"Current system brightness: %d\n",(ulong)uVar7);
  dprintf(param_2,"Display parameters:\n");
  dprintf(param_2,"  Scanout direction: %d\n",(ulong)*(uint *)(*(long *)(param_1 + 0x28) + 8));
  dprintf(param_2,"  Shutter type: %d\n",(ulong)*(uint *)(*(long *)(param_1 + 0x28) + 0xc));
  lVar13 = *(long *)(param_1 + 0x28);
  local_178 = (uint *)(PTR_construction_vtable_001327a0 + 0x18);
  local_108[0] = PTR_construction_vtable_001327a0 + 0x40;
  std::ios_base::init((ios *)local_108);
  local_78 = 0xffffffff;
  puVar11 = (uint *)(PTR_vtable_001327a8 + 0x18);
  puVar1 = PTR_vtable_001327a8 + 0x40;
  local_80 = 0;
  local_178 = puVar11;
  local_108[0] = puVar1;
  std::streambuf::streambuf((streambuf *)local_170);
  uStack_128 = 0;
  local_130 = 0;
  puVar2 = PTR_vtable_001327b0 + 0x10;
  uStack_118 = 0;
  local_120 = (void *)0x0;
  local_110 = 0x10;
  local_170[0] = (uint *)puVar2;
  if (*(long *)(lVar13 + 0x18) != *(long *)(lVar13 + 0x10)) {
    uVar9 = 0;
    do {
      puVar3 = &DAT_00109cad;
      if (uVar9 != 0) {
        puVar3 = &DAT_00109bff;
      }
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_178,(long)puVar3,(ulong)(uVar9 != 0) << 1);
      std::ostream::operator<<(poVar8,*(float *)(*(long *)(lVar13 + 0x10) + uVar9 * 4));
      uVar9 = uVar9 + 1;
    } while (uVar9 < (ulong)(*(long *)(lVar13 + 0x18) - *(long *)(lVar13 + 0x10) >> 2));
  }
  std::stringbuf::str((ulong *)&local_1a0,(long)local_170);
  local_178 = puVar11;
  local_170[0] = (uint *)puVar2;
  local_108[0] = puVar1;
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
  std::streambuf::~streambuf((streambuf *)local_170);
  std::ostream::~ostream((ostream *)&local_178);
  std::ios::~ios((ios *)local_108);
  pvVar4 = (void *)((ulong)&local_1a0 | 1);
  if (((byte)local_1a0 & 1) != 0) {
    pvVar4 = local_190;
  }
  dprintf(param_2,"  Front buffer swap timings: %s\n",pvVar4);
  if (((byte)local_1a0 & 1) != 0) {
    operator_delete(local_190);
  }
  lVar13 = *(long *)(param_1 + 0x28);
  local_178 = (uint *)(PTR_construction_vtable_001327a0 + 0x18);
  local_108[0] = PTR_construction_vtable_001327a0 + 0x40;
  std::ios_base::init((ios *)local_108);
  local_78 = 0xffffffff;
  puVar11 = (uint *)(PTR_vtable_001327a8 + 0x18);
  puVar1 = PTR_vtable_001327a8 + 0x40;
  local_80 = 0;
  local_178 = puVar11;
  local_108[0] = puVar1;
  std::streambuf::streambuf((streambuf *)local_170);
  uStack_128 = 0;
  local_130 = 0;
  puVar10 = (uint *)(PTR_vtable_001327b0 + 0x10);
  uStack_118 = 0;
  local_120 = (void *)0x0;
  local_110 = 0x10;
  local_170[0] = puVar10;
  if (*(long *)(lVar13 + 0x30) != *(long *)(lVar13 + 0x28)) {
    uVar9 = 0;
    do {
      puVar2 = &DAT_00109cad;
      if (uVar9 != 0) {
        puVar2 = &DAT_00109bff;
      }
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_178,(long)puVar2,(ulong)(uVar9 != 0) << 1);
      std::ostream::operator<<(poVar8,*(float *)(*(long *)(lVar13 + 0x28) + uVar9 * 4));
      uVar9 = uVar9 + 1;
    } while (uVar9 < (ulong)(*(long *)(lVar13 + 0x30) - *(long *)(lVar13 + 0x28) >> 2));
  }
  std::stringbuf::str((ulong *)&local_1a0,(long)local_170);
  local_178 = puVar11;
  local_170[0] = puVar10;
  local_108[0] = puVar1;
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
  std::streambuf::~streambuf((streambuf *)local_170);
  std::ostream::~ostream((ostream *)&local_178);
  std::ios::~ios((ios *)local_108);
  pvVar4 = (void *)((ulong)&local_1a0 | 1);
  if (((byte)local_1a0 & 1) != 0) {
    pvVar4 = local_190;
  }
  dprintf(param_2,"  Swap buffer swap timings: %s\n",pvVar4);
  if (((byte)local_1a0 & 1) != 0) {
    operator_delete(local_190);
  }
  dprintf(param_2,"Supported performance ranges:\n");
  Power::getPerfRanges(&local_178);
  dprintf(param_2,"  CPU: %d - %d\n",(ulong)*local_178,(ulong)local_170[0][-1]);
  dprintf(param_2,"  GPU: %d - %d\n",(ulong)*local_160,(ulong)local_158[-1]);
  dprintf(param_2,"Supported refresh rates:\n");
  (**(code **)(**(long **)(param_1 + 0x20) + 0x10))(&local_1a0);
  puVar11 = (uint *)CONCAT71(uStack_19f,local_1a0);
  if (puVar11 != local_198) {
    do {
      puVar10 = puVar11 + 1;
      dprintf(param_2,"  %d fps\n",(ulong)*puVar11);
      puVar11 = puVar10;
    } while (local_198 != puVar10);
    puVar11 = (uint *)CONCAT71(uStack_19f,local_1a0);
  }
  if (puVar11 != (uint *)0x0) {
    operator_delete(puVar11);
  }
  dprintf(param_2,"Thermal:\n");
  dprintf(param_2,"    Power Level : %d\n",
          (ulong)*(uint *)(&DAT_0010a174 + (long)*(int *)(*(long *)(param_1 + 0x48) + 8) * 4));
  dprintf(param_2,"  Thermal Status: %d\n",(ulong)*(uint *)(*(long *)(param_1 + 0x48) + 8));
  if (local_160 != (uint *)0x0) {
    local_158 = local_160;
    operator_delete(local_160);
  }
  if (local_178 != (uint *)0x0) {
    local_170[0] = local_178;
    operator_delete(local_178);
  }
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011364c  OVR::OS::VrApiService::dump  size=28

/* non-virtual thunk to OVR::OS::VrApiService::dump(int, android::Vector<android::String16> const&)
    */

undefined8 __thiscall OVR::OS::VrApiService::dump(VrApiService *this,int param_1)

{
  dump((long)(this + -8),param_1);
  return 0;
}


// ==== 00113668  FUN_00113668  size=112

void FUN_00113668(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  long local_38;
  code *pcStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 == 0) {
    local_38 = 0;
    pcStack_30 = (code *)0x0;
  }
  else {
    pcStack_30 = OSSDK::internal::
                 PtrFactory<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent,OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,1l>
                 ::destroy;
    local_38 = param_2;
  }
  OSSDK::Ptr<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>::
  toShared<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>(param_1,&local_38);
  pcVar3 = pcStack_30;
  lVar2 = local_38;
  local_38 = 0;
  pcStack_30 = (code *)0x0;
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(lVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001136d8  oculus::internal::ISettingsProxy::~ISettingsProxy  size=4

/* virtual thunk to oculus::internal::ISettingsProxy::~ISettingsProxy() */

void __thiscall oculus::internal::ISettingsProxy::~ISettingsProxy(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1136dc);
  (*pcVar1)();
}


// ==== 001136dc  FUN_001136dc  size=8

long FUN_001136dc(long param_1)

{
  return param_1 + 8;
}


// ==== 001136e4  android::BnInterface<oculus::internal::IVrApiService>::getInterfaceDescriptor  size=4

/* android::BnInterface<oculus::internal::IVrApiService>::getInterfaceDescriptor() const */

undefined ** android::BnInterface<oculus::internal::IVrApiService>::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_001327c0;
}


// ==== 001136e8  android::BnInterface<oculus::internal::IVrApiService>::queryLocalInterface  size=156

/* android::BnInterface<oculus::internal::IVrApiService>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::IVrApiService>::queryLocalInterface
               (long *param_1_00,long *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_3;
  uVar2 = android::String16::size();
  uVar5 = *(undefined8 *)PTR_descriptor_001327c0;
  uVar3 = android::String16::size();
  iVar1 = strzcmp16(uVar4,uVar2,uVar5,uVar3);
  if (iVar1 == 0) {
    *param_1_00 = (long)param_2;
    if (param_2 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)param_2 + *(long *)(*param_2 + -0x18)));
      return;
    }
  }
  else {
    *param_1_00 = 0;
  }
  return;
}


// ==== 00113784  android::BnInterface<oculus::internal::IVrApiService>::queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<oculus::internal::IVrApiService>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::IVrApiService>::queryLocalInterface
          (undefined8 *param_1_00,BnInterface<oculus::internal::IVrApiService> *this,
          undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  BnInterface<oculus::internal::IVrApiService> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *param_3;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_001327c0;
  uVar3 = android::String16::size();
  iVar1 = strzcmp16(uVar5,uVar2,uVar6,uVar3);
  if (iVar1 != 0) {
    *param_1_00 = 0;
    return;
  }
  pBVar4 = this + -8;
  *param_1_00 = pBVar4;
  android::RefBase::incStrong(pBVar4 + *(long *)(*(long *)pBVar4 + -0x18));
  return;
}


// ==== 00113820  android::BnInterface<oculus::internal::IVrApiService>::getInterfaceDescriptor  size=8

/* non-virtual thunk to
   android::BnInterface<oculus::internal::IVrApiService>::getInterfaceDescriptor() const */

void __thiscall android::BnInterface<oculus::internal::IVrApiService>::getInterfaceDescriptor(void)

{
  oculus::internal::IVrApiService::getInterfaceDescriptor();
  return;
}


// ==== 00113828  OVR::OS::VrApiService::~VrApiService  size=44

/* OVR::OS::VrApiService::~VrApiService() */

void __thiscall OVR::OS::VrApiService::~VrApiService(VrApiService *this)

{
  ~VrApiService(this,(long *)PTR_VTT_00132788);
  android::RefBase::~RefBase((RefBase *)(this + 0x58));
  return;
}


// ==== 00113854  OVR::OS::VrApiService::~VrApiService  size=52

/* OVR::OS::VrApiService::~VrApiService() */

void __thiscall OVR::OS::VrApiService::~VrApiService(VrApiService *this)

{
  ~VrApiService(this,(long *)PTR_VTT_00132788);
  android::RefBase::~RefBase((RefBase *)(this + 0x58));
  operator_delete(this);
  return;
}


// ==== 00113888  OVR::OS::VrApiService::~VrApiService  size=48

/* non-virtual thunk to OVR::OS::VrApiService::~VrApiService() */

void __thiscall OVR::OS::VrApiService::~VrApiService(VrApiService *this)

{
  ~VrApiService(this + -8,(long *)PTR_VTT_00132788);
  android::RefBase::~RefBase((RefBase *)(this + 0x50));
  return;
}


// ==== 001138b8  OVR::OS::VrApiService::~VrApiService  size=8

/* non-virtual thunk to OVR::OS::VrApiService::~VrApiService() */

void __thiscall OVR::OS::VrApiService::~VrApiService(VrApiService *this)

{
  ~VrApiService(this + -8);
  return;
}


// ==== 001138c0  OVR::OS::VrApiService::~VrApiService  size=56

/* virtual thunk to OVR::OS::VrApiService::~VrApiService() */

void __thiscall OVR::OS::VrApiService::~VrApiService(VrApiService *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~VrApiService(this + lVar1,(long *)PTR_VTT_00132788);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0x58));
  return;
}


// ==== 001138f8  OVR::OS::VrApiService::~VrApiService  size=16

/* virtual thunk to OVR::OS::VrApiService::~VrApiService() */

void __thiscall OVR::OS::VrApiService::~VrApiService(VrApiService *this)

{
  ~VrApiService(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 00113908  std::string::string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  size_t __n;
  string *__dest;
  ulong uVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)__n << 1,0);
    if (__n == 0) goto LAB_00113984;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar1);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_00113984:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 001139a0  FUN_001139a0  size=60

void FUN_001139a0(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_001139dc((long)param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 001139dc  FUN_001139dc  size=76

void FUN_001139dc(long param_1,undefined8 *param_2)

{
  long lVar1;
  long extraout_x0;
  undefined8 *puVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    lVar1 = param_1 + 0x10;
    do {
      puVar2 = (undefined8 *)*param_2;
      std::
      allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<android::String16,std::string>,void*>>>
      ::__destroy<std::pair<android::String16_const,std::string>>
                (param_1,lVar1,(String16 *)(param_2 + 2));
      operator_delete(param_2);
      param_1 = extraout_x0;
      param_2 = puVar2;
    } while (puVar2 != (undefined8 *)0x0);
  }
  return;
}


// ==== 00113a28  std::allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<android::String16,std::string>,void*>>>::__destroy<std::pair<android::String16_const,std::string>>  size=48

/* void 
   std::allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<android::String16,
   std::string >, void*> > >::__destroy<std::pair<android::String16 const, std::string >
   >(std::integral_constant<bool, false>,
   std::allocator<std::__hash_node<std::__hash_value_type<android::String16, std::string >, void*>
   >&, std::pair<android::String16 const, std::string >*) */

void std::
     allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<android::String16,std::string>,void*>>>
     ::__destroy<std::pair<android::String16_const,std::string>>
               (undefined8 param_1,undefined8 param_2,String16 *param_3)

{
  if (((byte)param_3[8] & 1) != 0) {
    operator_delete(*(void **)(param_3 + 0x18));
  }
  android::String16::~String16(param_3);
  return;
}


// ==== 00113a58  OVR::OS::(anonymous_namespace)::isHeadless  size=116

/* OVR::OS::(anonymous namespace)::isHeadless() */

uint OVR::OS::(anonymous_namespace)::isHeadless(void)

{
  long lVar1;
  uint uVar2;
  string local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  std::string::string<decltype(nullptr)>(local_40,"ro.surface_flinger.use_headless_mode");
  uVar2 = android::base::GetBoolProperty(local_40,false);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00113acc  OVR::OS::(anonymous_namespace)::checkProcessOwnThread  size=320

/* OVR::OS::(anonymous namespace)::checkProcessOwnThread(int, unsigned int, int) */

void OVR::OS::(anonymous_namespace)::checkProcessOwnThread
               (uint param_1,undefined8 param_2,char *param_3)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar7;
  undefined1 auVar8 [16];
  stat sStack_118;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((uint)param_3 == param_1) {
    iVar2 = 0;
  }
  else {
    uVar6 = (ulong)param_3 & 0xffffffff;
    uVar7 = (ulong)param_3 & 0xffffffff;
    snprintf((char *)(sStack_118.__unused + 1),param_2,param_3,"/proc/%d/task/%d",(ulong)param_1,
             uVar6,in_x6,in_x7);
    iVar2 = stat((char *)(sStack_118.__unused + 1),&sStack_118);
    if (iVar2 != 0) {
      auVar8 = __errno();
      uVar5 = auVar8._8_8_;
      piVar3 = auVar8._0_8_;
      if (*piVar3 != 2) {
        pcVar4 = strerror(*piVar3);
        param_3 = "stat(%s) failed, reason: %s";
        __android_log_print(6,(byte *)"VrApiService","stat(%s) failed, reason: %s",
                            sStack_118.__unused + 1,pcVar4,uVar6,in_x6,in_x7);
        uVar5 = extraout_x1;
      }
      snprintf((char *)(sStack_118.__unused + 1),uVar5,param_3,"/proc/%d/task",uVar7,uVar6,in_x6,
               in_x7);
      *piVar3 = 0;
      iVar2 = stat((char *)(sStack_118.__unused + 1),&sStack_118);
      if (iVar2 == 0) {
        iVar2 = -(uint)(sStack_118.st_mode != (__mode_t)param_2);
      }
      else if (*piVar3 == 2) {
        iVar2 = -2;
      }
      else {
        pcVar4 = strerror(*piVar3);
        __android_log_print(6,(byte *)"VrApiService","stat(%s) failed, reason: %s",
                            sStack_118.__unused + 1,pcVar4,uVar6,in_x6,in_x7);
        iVar2 = -*piVar3;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00113c0c  snprintf  size=152

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,undefined8 param_2,undefined8 param_3,char *param_4,undefined8 param_5,
             undefined8 param_6,undefined8 param_7,undefined8 param_8,...)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  uStack_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x50,param_4,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00113ca4  FUN_00113ca4  size=316

void FUN_00113ca4(undefined8 *param_1,void *param_2,void *param_3)

{
  ulong uVar1;
  void *__src;
  long lVar2;
  size_t sVar3;
  void *pvVar4;
  ulong uVar5;
  
  lVar2 = param_1[2];
  pvVar4 = (void *)*param_1;
  sVar3 = (long)param_3 - (long)param_2;
  uVar5 = (long)sVar3 >> 2;
  if ((ulong)(lVar2 - (long)pvVar4 >> 2) < uVar5) {
    if (pvVar4 != (void *)0x0) {
      param_1[1] = pvVar4;
      operator_delete(pvVar4);
      lVar2 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if ((ulong)(lVar2 >> 2) < 0x1fffffffffffffff) {
      if (uVar5 <= (ulong)(lVar2 >> 1)) {
        uVar5 = lVar2 >> 1;
      }
    }
    else {
      uVar5 = 0x3fffffffffffffff;
    }
    FUN_00113de0(param_1,uVar5);
    if ((long)sVar3 < 1) {
      return;
    }
    memcpy((void *)param_1[1],param_2,sVar3);
    pvVar4 = (void *)(param_1[1] + sVar3);
  }
  else {
    uVar1 = param_1[1] - (long)pvVar4 >> 2;
    __src = (void *)((long)param_2 + (param_1[1] - (long)pvVar4));
    if (uVar5 <= uVar1) {
      __src = param_3;
    }
    sVar3 = (long)__src - (long)param_2;
    if (sVar3 != 0) {
      memmove(pvVar4,param_2,sVar3);
    }
    if (uVar1 < uVar5) {
      sVar3 = (long)param_3 - (long)__src;
      if ((long)sVar3 < 1) {
        return;
      }
      memcpy((void *)param_1[1],__src,sVar3);
      pvVar4 = (void *)(param_1[1] + sVar3);
    }
    else {
      pvVar4 = (void *)((long)pvVar4 + ((long)sVar3 >> 2) * 4);
    }
  }
  param_1[1] = pvVar4;
  return;
}


// ==== 00113de0  FUN_00113de0  size=68

void FUN_00113de0(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  
  if (param_2 >> 0x3e == 0) {
    pvVar1 = operator_new(param_2 << 2);
    *param_1 = pvVar1;
    param_1[1] = pvVar1;
    param_1[2] = (void *)((long)pvVar1 + param_2 * 4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 00113e24  std::ostringstream::~ostringstream  size=132

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_001327a8 + 0x40;
  puVar2 = PTR_vtable_001327b0 + 0x10;
  *(undefined **)this = PTR_vtable_001327a8 + 0x18;
  *(undefined **)(this + 0x70) = puVar1;
  *(undefined **)(this + 8) = puVar2;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::ostream::~ostream((ostream *)this);
  std::ios::~ios((ios *)(this + 0x70));
  return;
}


// ==== 00113ea8  std::ostringstream::~ostringstream  size=140

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_001327a8 + 0x40;
  puVar2 = PTR_vtable_001327b0 + 0x10;
  *(undefined **)this = PTR_vtable_001327a8 + 0x18;
  *(undefined **)(this + 0x70) = puVar1;
  *(undefined **)(this + 8) = puVar2;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::ostream::~ostream((ostream *)this);
  std::ios::~ios((ios *)(this + 0x70));
  operator_delete(this);
  return;
}


// ==== 00113f34  std::ostringstream::~ostringstream  size=140

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_001327a8 + 0x40;
  puVar2 = PTR_vtable_001327b0 + 0x10;
  *(undefined **)this_00 = PTR_vtable_001327a8 + 0x18;
  *(undefined **)(this_00 + 0x70) = puVar1;
  *(undefined **)(this_00 + 8) = puVar2;
  if (((byte)this_00[0x48] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 8));
  std::ostream::~ostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x70));
  return;
}


// ==== 00113fc0  std::ostringstream::~ostringstream  size=148

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_001327a8 + 0x40;
  puVar2 = PTR_vtable_001327b0 + 0x10;
  *(undefined **)this_00 = PTR_vtable_001327a8 + 0x18;
  *(undefined **)(this_00 + 0x70) = puVar1;
  *(undefined **)(this_00 + 8) = puVar2;
  if (((byte)this_00[0x48] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 8));
  std::ostream::~ostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x70));
  operator_delete(this_00);
  return;
}


// ==== 00114054  std::stringbuf::~stringbuf  size=64

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_001327b0 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 00114094  std::stringbuf::~stringbuf  size=72

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_001327b0 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 001140dc  std::stringbuf::seekoff  size=244

/* std::stringbuf::seekoff(long long, std::ios_base::seekdir, unsigned int) */

undefined1  [16] __thiscall
std::stringbuf::seekoff(stringbuf *this,long param_1,int param_2,uint param_3)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  stringbuf *psVar6;
  long lVar7;
  long lVar8;
  
  uVar5 = *(ulong *)(this + 0x30);
  uVar4 = *(ulong *)(this + 0x58);
  if (*(ulong *)(this + 0x58) < uVar5) {
    *(ulong *)(this + 0x58) = uVar5;
    uVar4 = uVar5;
  }
  if (((param_3 & 0x18) != 0) && ((param_2 != 1 || ((param_3 & 0x18) != 0x18)))) {
    if (uVar4 == 0) {
      lVar7 = 0;
      if (param_2 != 0) goto LAB_00114140;
LAB_0011412c:
      lVar8 = 0;
    }
    else {
      if (((byte)this[0x40] & 1) == 0) {
        psVar6 = this + 0x41;
      }
      else {
        psVar6 = *(stringbuf **)(this + 0x50);
      }
      lVar7 = uVar4 - (long)psVar6;
      if (param_2 == 0) goto LAB_0011412c;
LAB_00114140:
      lVar8 = lVar7;
      if (param_2 != 2) {
        if (param_2 != 1) goto LAB_0011419c;
        if ((param_3 >> 3 & 1) == 0) {
          lVar8 = uVar5 - *(long *)(this + 0x28);
        }
        else {
          lVar8 = *(long *)(this + 0x18) - *(long *)(this + 0x10);
        }
      }
    }
    uVar1 = lVar8 + param_1;
    uVar3 = 0xffffffffffffffff;
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_001141a0;
    if ((uVar1 == 0) ||
       ((((param_3 >> 3 & 1) == 0 || (*(long *)(this + 0x18) != 0)) &&
        (((param_3 >> 4 & 1) == 0 || (uVar5 != 0)))))) {
      if ((param_3 >> 3 & 1) != 0) {
        *(ulong *)(this + 0x18) = *(long *)(this + 0x10) + uVar1;
        *(ulong *)(this + 0x20) = uVar4;
      }
      uVar3 = uVar1;
      if ((param_3 >> 4 & 1) != 0) {
        *(long *)(this + 0x30) = *(long *)(this + 0x28) + (long)(int)uVar1;
      }
      goto LAB_001141a0;
    }
  }
LAB_0011419c:
  uVar3 = 0xffffffffffffffff;
LAB_001141a0:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 001141d0  std::stringbuf::seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x001141e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_2,0);
  return;
}


// ==== 001141e4  std::stringbuf::underflow  size=80

/* std::stringbuf::underflow() */

ulong __thiscall std::stringbuf::underflow(stringbuf *this)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(this + 0x30);
  pbVar1 = *(byte **)(this + 0x58);
  if (*(byte **)(this + 0x58) < pbVar2) {
    *(byte **)(this + 0x58) = pbVar2;
    pbVar1 = pbVar2;
  }
  if (((byte)this[0x60] >> 3 & 1) != 0) {
    pbVar2 = *(byte **)(this + 0x20);
    if (*(byte **)(this + 0x20) < pbVar1) {
      *(byte **)(this + 0x20) = pbVar1;
      pbVar2 = pbVar1;
    }
    if (*(byte **)(this + 0x18) < pbVar2) {
      return (ulong)**(byte **)(this + 0x18);
    }
  }
  return 0xffffffff;
}


// ==== 00114234  std::stringbuf::pbackfail  size=112

/* std::stringbuf::pbackfail(int) */

uint __thiscall std::stringbuf::pbackfail(stringbuf *this,uint param_1)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar2 = *(ulong *)(this + 0x30);
  uVar1 = *(ulong *)(this + 0x58);
  if (*(ulong *)(this + 0x58) < uVar2) {
    *(ulong *)(this + 0x58) = uVar2;
    uVar1 = uVar2;
  }
  uVar2 = *(ulong *)(this + 0x18);
  if (*(ulong *)(this + 0x10) < uVar2) {
    if (param_1 == 0xffffffff) {
      *(ulong *)(this + 0x18) = uVar2 - 1;
      *(ulong *)(this + 0x20) = uVar1;
      return 0;
    }
    if ((((byte)this[0x60] >> 4 & 1) != 0) || ((uint)*(byte *)(uVar2 - 1) == (param_1 & 0xff))) {
      *(ulong *)(this + 0x18) = uVar2 - 1;
      *(ulong *)(this + 0x20) = uVar1;
      *(char *)(uVar2 - 1) = (char)param_1;
      return param_1;
    }
  }
  return 0xffffffff;
}


// ==== 001142a4  std::stringbuf::overflow  size=384

/* std::stringbuf::overflow(int) */

ulong __thiscall std::stringbuf::overflow(stringbuf *this,uint param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  char cVar4;
  stringbuf *psVar5;
  stringbuf *psVar6;
  stringbuf *psVar7;
  stringbuf *psVar8;
  long lVar9;
  long lVar10;
  stringbuf *local_58;
  
  if (param_1 == 0xffffffff) {
    uVar3 = 0;
  }
  else {
    psVar8 = *(stringbuf **)(this + 0x30);
    psVar5 = *(stringbuf **)(this + 0x38);
    lVar1 = *(long *)(this + 0x10);
    lVar2 = *(long *)(this + 0x18);
    if (psVar8 == psVar5) {
      if (((byte)this[0x60] >> 4 & 1) == 0) {
        return 0xffffffff;
      }
      lVar9 = *(long *)(this + 0x28);
      lVar10 = *(long *)(this + 0x58);
      psVar5 = this + 0x40;
      std::string::push_back((char)psVar5);
      if (((byte)this[0x40] & 1) == 0) {
        cVar4 = '\x16';
      }
      else {
        cVar4 = ((byte)*(undefined8 *)psVar5 & 0xfe) - 1;
      }
      std::string::resize((ulong)psVar5,cVar4);
      if (((byte)*psVar5 & 1) == 0) {
        psVar7 = this + 0x41;
        uVar3 = (ulong)((byte)*psVar5 >> 1);
      }
      else {
        uVar3 = *(ulong *)(this + 0x48);
        psVar7 = *(stringbuf **)(this + 0x50);
      }
      psVar5 = psVar7 + uVar3;
      psVar8 = psVar7 + ((long)psVar8 - lVar9);
      psVar6 = psVar7 + (lVar10 - lVar9);
      *(stringbuf **)(this + 0x30) = psVar8;
      *(stringbuf **)(this + 0x38) = psVar5;
      *(stringbuf **)(this + 0x28) = psVar7;
      *(stringbuf **)(this + 0x58) = psVar6;
    }
    else {
      psVar6 = *(stringbuf **)(this + 0x58);
    }
    local_58 = psVar8 + 1;
    psVar7 = this + 0x58;
    if (psVar6 <= local_58) {
      psVar7 = (stringbuf *)&local_58;
    }
    psVar7 = *(stringbuf **)psVar7;
    *(stringbuf **)(this + 0x58) = psVar7;
    if (((byte)this[0x60] >> 3 & 1) != 0) {
      if (((byte)this[0x40] & 1) == 0) {
        psVar6 = this + 0x41;
      }
      else {
        psVar6 = *(stringbuf **)(this + 0x50);
      }
      *(stringbuf **)(this + 0x10) = psVar6;
      *(stringbuf **)(this + 0x18) = psVar6 + (lVar2 - lVar1);
      *(stringbuf **)(this + 0x20) = psVar7;
    }
    if (psVar8 == psVar5) {
                    /* WARNING: Could not recover jumptable at 0x00114420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*(long *)this + 0x68))(this,param_1 & 0xff);
      return uVar3;
    }
    uVar3 = (ulong)(param_1 & 0xff);
    *(stringbuf **)(this + 0x30) = local_58;
    *psVar8 = SUB41(param_1,0);
  }
  return uVar3;
}


// ==== 00114424  std::__put_character_sequence<char,std::char_traits<char>>  size=304

/* std::ostream& std::__put_character_sequence<char, std::char_traits<char> >(std::ostream&, char
   const*, unsigned long) */

ostream * std::__put_character_sequence<char,std::char_traits<char>>
                    (ostream *param_1,long param_2,long param_3)

{
  ostream *poVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  sentry local_70 [16];
  id aiStack_60 [8];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  std::ostream::sentry::sentry(local_70,param_1);
  if (local_70[0] != (sentry)0x0) {
    poVar1 = param_1 + *(long *)(*(long *)param_1 + -0x18);
    uVar4 = *(uint *)(poVar1 + 0x90);
    plVar6 = *(long **)(poVar1 + 0x28);
    lVar2 = param_2 + param_3;
    if ((*(uint *)(poVar1 + 8) & 0xb0) != 0x20) {
      lVar2 = param_2;
    }
    if (uVar4 == 0xffffffff) {
      std::ios_base::getloc();
      plVar5 = (long *)std::locale::use_facet(aiStack_60);
      uVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,0x20);
      std::locale::~locale((locale *)aiStack_60);
      uVar4 = uVar4 & 0xff;
      *(uint *)(poVar1 + 0x90) = uVar4;
    }
    plVar6 = __pad_and_output<char,std::char_traits<char>>
                       (plVar6,param_2,lVar2,param_2 + param_3,(long)poVar1,uVar4);
    if (plVar6 == (long *)0x0) {
      std::ios_base::clear((int)param_1 + (int)*(undefined8 *)(*(long *)param_1 + -0x18));
    }
  }
  std::ostream::sentry::~sentry(local_70);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114554  std::__pad_and_output<char,std::char_traits<char>>  size=400

/* std::ostreambuf_iterator<char, std::char_traits<char> > std::__pad_and_output<char,
   std::char_traits<char> >(std::ostreambuf_iterator<char, std::char_traits<char> >, char const*,
   char const*, char const*, std::ios_base&, char) */

long * std::__pad_and_output<char,std::char_traits<char>>
                 (long *param_1,long param_2,long param_3,long param_4,long param_5,int param_6)

{
  ulong __n;
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  undefined8 local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_1 == (long *)0x0) goto LAB_001146ac;
  lVar4 = param_3 - param_2;
  __n = *(long *)(param_5 + 0x18) - (param_4 - param_2);
  if (__n == 0 || *(long *)(param_5 + 0x18) < param_4 - param_2) {
    __n = 0;
  }
  if ((lVar4 < 1) || (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_2,lVar4), lVar2 == lVar4)
     ) {
    if (0 < (long)__n) {
      local_78 = 0;
      local_70 = (void *)0x0;
      local_80 = 0;
      if (__n < 0x17) {
        pvVar5 = (void *)((ulong)&local_80 | 1);
        local_80 = (ulong)(byte)((int)__n << 1);
      }
      else {
        uVar3 = __n + 0x10 & 0xfffffffffffffff0;
        pvVar5 = operator_new(uVar3);
        local_80 = uVar3 | 1;
        local_78 = __n;
        local_70 = pvVar5;
      }
      memset(pvVar5,param_6,__n);
      *(undefined1 *)((long)pvVar5 + __n) = 0;
      pvVar5 = local_70;
      if ((local_80 & 1) == 0) {
        pvVar5 = (void *)((long)&local_80 + 1);
      }
      uVar3 = (**(code **)(*param_1 + 0x60))(param_1,pvVar5,__n);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if (uVar3 != __n) goto LAB_001146a8;
    }
    lVar4 = param_4 - param_3;
    if ((lVar4 < 1) ||
       (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_3,lVar4), lVar2 == lVar4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_001146ac;
    }
  }
LAB_001146a8:
  param_1 = (long *)0x0;
LAB_001146ac:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001146e4  std::stringbuf::str  size=312

/* std::stringbuf::str() const */

void std::stringbuf::str(ulong *param_1,long param_2)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ulong uVar5;
  
  if ((*(uint *)(param_2 + 0x60) >> 4 & 1) == 0) {
    if ((*(uint *)(param_2 + 0x60) >> 3 & 1) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    puVar3 = *(undefined1 **)(param_2 + 0x10);
    puVar4 = *(undefined1 **)(param_2 + 0x20);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar5 = (long)puVar4 - (long)puVar3;
    if (0xffffffffffffffef < uVar5) {
LAB_00114814:
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar5 < 0x17) {
      puVar1 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar5 << 1);
    }
    else {
      uVar2 = uVar5 + 0x10 & 0xfffffffffffffff0;
      puVar1 = (undefined1 *)operator_new(uVar2);
      param_1[1] = uVar5;
      param_1[2] = (ulong)puVar1;
      *param_1 = uVar2 | 1;
    }
    for (; puVar3 != puVar4; puVar3 = puVar3 + 1) {
      *puVar1 = *puVar3;
      puVar1 = puVar1 + 1;
    }
  }
  else {
    puVar4 = *(undefined1 **)(param_2 + 0x30);
    puVar3 = *(undefined1 **)(param_2 + 0x58);
    if (*(undefined1 **)(param_2 + 0x58) < puVar4) {
      *(undefined1 **)(param_2 + 0x58) = puVar4;
      puVar3 = puVar4;
    }
    puVar4 = *(undefined1 **)(param_2 + 0x28);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar5 = (long)puVar3 - (long)puVar4;
    if (0xffffffffffffffef < uVar5) goto LAB_00114814;
    if (uVar5 < 0x17) {
      puVar1 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar5 << 1);
    }
    else {
      uVar2 = uVar5 + 0x10 & 0xfffffffffffffff0;
      puVar1 = (undefined1 *)operator_new(uVar2);
      param_1[1] = uVar5;
      param_1[2] = (ulong)puVar1;
      *param_1 = uVar2 | 1;
    }
    for (; puVar4 != puVar3; puVar4 = puVar4 + 1) {
      *puVar1 = *puVar4;
      puVar1 = puVar1 + 1;
    }
  }
  *puVar1 = 0;
  return;
}


// ==== 0011481c  OSSDK::Ptr<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>::toShared<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>  size=116

/* std::shared_ptr<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>
   OSSDK::Ptr<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>::toShared<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>()
    */

void OSSDK::Ptr<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>::
     toShared<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>(long *param_1,long *param_2)

{
  undefined *puVar1;
  code *pcVar2;
  long lVar3;
  code *pcVar4;
  long *plVar5;
  
  lVar3 = *param_2;
  pcVar4 = (code *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  if (pcVar4 == (code *)0x0 && lVar3 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = lVar3;
    plVar5 = (long *)operator_new(0x28);
    pcVar2 = toShared<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>()::
             {lambda(OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*)#1}::ITelemetryHandler__;
    if (pcVar4 != (code *)0x0) {
      pcVar2 = pcVar4;
    }
    puVar1 = PTR_DAT_001327d0 + 0x10;
    plVar5[2] = 0;
    plVar5[3] = lVar3;
    *plVar5 = (long)puVar1;
    plVar5[1] = 0;
    plVar5[4] = (long)pcVar2;
    param_1[1] = (long)plVar5;
  }
  return;
}


// ==== 00114890  OSSDK::internal::Factory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,2l>::create  size=96

/* OSSDK::internal::Factory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,
   OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,
   OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName, 2l>::create() */

void __thiscall
OSSDK::internal::
Factory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,2l>
::create(long *param_1)

{
  long lVar1;
  
  MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>::
  init((MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>
        *)&DAT_00134540);
  if (DAT_00134540 != (code *)0x0) {
    MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>::
    init((MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>
          *)&DAT_00134540);
    lVar1 = (*DAT_00134540)(2);
    if (lVar1 != 0) {
      *param_1 = lVar1;
      param_1[1] = (long)PtrFactory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,2l>
                         ::destroy;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 001148f0  OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>::init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,
   void* (long)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>::init
          (MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>
           *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>
  *local_40;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = this;
  if (*(ulong *)(this + 8) != 0xffffffffffffffff) {
    local_38 = &local_30;
    local_30 = (undefined1 *)&local_40;
    std::__call_once((ulong *)(this + 8),&local_38,
                     std::
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114960  std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>::init()::{lambda()#1}&&>>  size=172

/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,
   void* (long)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>::init()::_lambda()_1_&&>>
               (undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_50 [8];
  undefined1 **local_48;
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = (undefined8 *)**(undefined8 **)*param_1;
  if (DAT_00134550 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_00134550,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_00134558;
  dlerror();
  uVar2 = dlsym(uVar2,"createTelemetryHandler");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114a0c  std::__call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::{lambda()#1}&&>>  size=224

/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::{lambda()#1}&&>
   >(void*) */

void std::__call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
               (void)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pcVar2 = (code *)dlsym(0,"android_get_exported_namespace");
  if ((pcVar2 == (code *)0x0) || (lVar3 = (*pcVar2)("default"), lVar3 == 0)) {
    if (DAT_00134558 != 0) goto LAB_00114ac8;
  }
  else {
    local_58 = 0x200;
    uStack_48 = 0;
    local_50 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    local_30 = lVar3;
    DAT_00134558 = android_dlopen_ext("libossdk.oculus.so",1,&local_58);
    if (DAT_00134558 != 0) goto LAB_00114ac8;
    DAT_00134558 = 0;
  }
  DAT_00134558 = dlopen("libossdk.oculus.so",1);
  if (DAT_00134558 == 0) {
    __android_log_print(6,(byte *)"OsSdkLoader","libossdk not found",in_x3,in_x4,in_x5,in_x6,in_x7);
  }
LAB_00114ac8:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114aec  OSSDK::internal::PtrFactory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,2l>::destroy  size=56

/* OSSDK::internal::PtrFactory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,
   OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,
   2l>::destroy(OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*) */

void OSSDK::internal::
     PtrFactory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,2l>
     ::destroy(undefined8 param_1)

{
  MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,void(long,void*)>
  ::init((MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,void(long,void*)>
          *)&DAT_00134560);
                    /* WARNING: Could not recover jumptable at 0x00114b20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00134560)(2,param_1);
  return;
}


// ==== 00114b24  OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,void(long,void*)>::init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,
   void (long, void*)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,void(long,void*)>
::init(MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,void(long,void*)>
       *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,void(long,void*)>
  *local_40;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = this;
  if (*(ulong *)(this + 8) != 0xffffffffffffffff) {
    local_38 = &local_30;
    local_30 = (undefined1 *)&local_40;
    std::__call_once((ulong *)(this + 8),&local_38,
                     std::
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114b94  std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,void(long,void*)>::init()::{lambda()#1}&&>>  size=172

/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,
   void (long, void*)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
               (undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_50 [8];
  undefined1 **local_48;
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = (undefined8 *)**(undefined8 **)*param_1;
  if (DAT_00134550 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_00134550,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_00134558;
  dlerror();
  uVar2 = dlsym(uVar2,"destroyTelemetryHandler");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114c40  OSSDK::Ptr<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>::toShared<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>()::{lambda(OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*)#1}::ITelemetryHandler*)  size=4

/* OSSDK::Ptr<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>::toShared<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>()::{lambda(OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*)#1}::__invoke(OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*)
    */

void OSSDK::Ptr<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>::
     toShared<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>()::
     {lambda(OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*)#1}::ITelemetryHandler__(void)

{
  return;
}


// ==== 00114c44  std::__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*),std::allocator<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>>::~__shared_ptr_pointer  size=36

/* std::__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*, void
   (*)(OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*),
   std::allocator<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler> >::~__shared_ptr_pointer() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*),std::allocator<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>>
::~__shared_ptr_pointer
          (__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*),std::allocator<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>>
           *this)

{
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 00114c68  FUN_00114c68  size=12

void FUN_00114c68(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00114c70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x18));
  return;
}


// ==== 00114c74  oculus::internal::Temperature::~Temperature  size=4

/* oculus::internal::Temperature::~Temperature() */

void __thiscall oculus::internal::Temperature::~Temperature(Temperature *this)

{
  (*(code *)PTR_operator_delete_001329a8)();
  return;
}


// ==== 00114c78  OVR::OS::VrApiService::~VrApiService  size=224

/* OVR::OS::VrApiService::~VrApiService() */

void __thiscall OVR::OS::VrApiService::~VrApiService(VrApiService *this,long *param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *param_1;
  *(long *)this = lVar2;
  *(long *)(this + *(long *)(lVar2 + -0x18)) = param_1[0xf];
  *(long *)(this + 8) = param_1[0x10];
  std::unique_ptr<OVR::OS::Power,std::default_delete<OVR::OS::Power>>::reset
            ((unique_ptr<OVR::OS::Power,std::default_delete<OVR::OS::Power>> *)(this + 0x50),0);
  plVar1 = *(long **)(this + 0x48);
  *(undefined8 *)(this + 0x48) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  std::unique_ptr<OVR::OS::SystemProperties,std::default_delete<OVR::OS::SystemProperties>>::reset
            ((unique_ptr<OVR::OS::SystemProperties,std::default_delete<OVR::OS::SystemProperties>> *
             )(this + 0x40),0);
  plVar1 = *(long **)(this + 0x38);
  *(undefined8 *)(this + 0x38) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  std::unique_ptr<OVR::OS::DeviceProperties,std::default_delete<OVR::OS::DeviceProperties>>::reset
            ((unique_ptr<OVR::OS::DeviceProperties,std::default_delete<OVR::OS::DeviceProperties>> *
             )(this + 0x30),0);
  plVar1 = *(long **)(this + 0x28);
  *(undefined8 *)(this + 0x28) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = *(long **)(this + 0x20);
  *(undefined8 *)(this + 0x20) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  android::BBinder::~BBinder((BBinder *)(this + 8));
  oculus::internal::IVrApiService::~IVrApiService((IVrApiService *)this);
  return;
}


// ==== 00114d58  std::unique_ptr<OVR::OS::SystemProperties,std::default_delete<OVR::OS::SystemProperties>>::reset  size=60

/* std::unique_ptr<OVR::OS::SystemProperties, std::default_delete<OVR::OS::SystemProperties>
   >::reset(OVR::OS::SystemProperties*) */

void __thiscall
std::unique_ptr<OVR::OS::SystemProperties,std::default_delete<OVR::OS::SystemProperties>>::reset
          (unique_ptr<OVR::OS::SystemProperties,std::default_delete<OVR::OS::SystemProperties>>
           *this,undefined8 param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)this;
  *(undefined8 *)this = param_1;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_001139a0(puVar1);
    operator_delete(puVar1);
    return;
  }
  return;
}


// ==== 00114d94  std::unique_ptr<OVR::OS::DeviceProperties,std::default_delete<OVR::OS::DeviceProperties>>::reset  size=60

/* std::unique_ptr<OVR::OS::DeviceProperties, std::default_delete<OVR::OS::DeviceProperties>
   >::reset(OVR::OS::DeviceProperties*) */

void __thiscall
std::unique_ptr<OVR::OS::DeviceProperties,std::default_delete<OVR::OS::DeviceProperties>>::reset
          (unique_ptr<OVR::OS::DeviceProperties,std::default_delete<OVR::OS::DeviceProperties>>
           *this,undefined8 param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)this;
  *(undefined8 *)this = param_1;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_00114dd0(puVar1);
    operator_delete(puVar1);
    return;
  }
  return;
}


// ==== 00114dd0  FUN_00114dd0  size=60

void FUN_00114dd0(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_00114e0c(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00114e0c  FUN_00114e0c  size=80

void FUN_00114e0c(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      puVar1 = (undefined8 *)*param_2;
      android::String16::~String16((String16 *)(param_2 + 3));
      android::String16::~String16((String16 *)(param_2 + 2));
      operator_delete(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}


// ==== 00114e5c  std::vector<int,std::allocator<int>>::__vallocate  size=68

/* std::vector<int, std::allocator<int> >::__vallocate(unsigned long) */

void __thiscall
std::vector<int,std::allocator<int>>::__vallocate
          (vector<int,std::allocator<int>> *this,ulong param_1)

{
  void *pvVar1;
  
  if (param_1 >> 0x3e == 0) {
    pvVar1 = operator_new(param_1 << 2);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 00114ea0  FUN_00114ea0  size=672

long * FUN_00114ea0(long *param_1,undefined8 *param_2,String16 *param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  long *plVar10;
  undefined8 uVar11;
  ulong unaff_x27;
  ulong uVar12;
  undefined2 uVar13;
  long *local_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  puVar9 = (ulong *)*param_2;
  lVar3 = android::String16::size();
  uVar4 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()(local_80,puVar9,lVar3 << 1);
  uVar12 = param_1[1];
  if (uVar12 != 0) {
    uVar5 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar12 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar12))))
                                               ))));
    uVar13 = NEON_uaddlv(uVar5,1);
    uVar8 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar13) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x27 = uVar12 - 1 & uVar4;
    }
    else {
      unaff_x27 = uVar4;
      if (uVar12 <= uVar4) {
        uVar7 = 0;
        if (uVar12 != 0) {
          uVar7 = uVar4 / uVar12;
        }
        unaff_x27 = uVar4 - uVar7 * uVar12;
      }
    }
    plVar10 = *(long **)(*param_1 + unaff_x27 * 8);
    if (plVar10 != (long *)0x0) {
      do {
        plVar10 = (long *)*plVar10;
        if (plVar10 == (long *)0x0) goto LAB_00114fd8;
        uVar7 = plVar10[1];
        if (uVar7 != uVar4) {
          if (uVar8 < 2) {
            uVar7 = uVar7 & uVar12 - 1;
          }
          else if (uVar12 <= uVar7) {
            uVar1 = 0;
            if (uVar12 != 0) {
              uVar1 = uVar7 / uVar12;
            }
            uVar7 = uVar7 - uVar1 * uVar12;
          }
          if (uVar7 != unaff_x27) goto LAB_00114fd8;
        }
        lVar3 = plVar10[2];
        uVar5 = android::String16::size();
        uVar11 = *param_2;
        uVar6 = android::String16::size();
        uVar5 = strzcmp16(lVar3,uVar5,uVar11,uVar6);
      } while ((int)uVar5 != 0);
      uVar6 = 0;
      local_80[0] = plVar10;
      goto LAB_00115108;
    }
  }
LAB_00114fd8:
  uVar5 = FUN_00115140(local_80,(long)param_1,uVar4,param_3);
  if ((uVar12 == 0) || (*(float *)(param_1 + 4) * (float)uVar12 < (float)(param_1[3] + 1))) {
    uVar12 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar8 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar8 <= uVar12) {
      uVar8 = uVar12;
    }
    uVar5 = FUN_001151ac(param_1,uVar8);
    uVar12 = param_1[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x27 = uVar12 - 1 & uVar4;
    }
    else {
      unaff_x27 = uVar4;
      if (uVar12 <= uVar4) {
        uVar8 = 0;
        if (uVar12 != 0) {
          uVar8 = uVar4 / uVar12;
        }
        unaff_x27 = uVar4 - uVar8 * uVar12;
      }
    }
  }
  plVar10 = *(long **)(*param_1 + unaff_x27 * 8);
  if (plVar10 == (long *)0x0) {
    plVar10 = param_1 + 2;
    *local_80[0] = *plVar10;
    *plVar10 = (long)local_80[0];
    *(long **)(*param_1 + unaff_x27 * 8) = plVar10;
    if (*local_80[0] != 0) {
      uVar4 = *(ulong *)(*local_80[0] + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar4 = uVar4 & uVar12 - 1;
      }
      else if (uVar12 <= uVar4) {
        uVar8 = 0;
        if (uVar12 != 0) {
          uVar8 = uVar4 / uVar12;
        }
        uVar4 = uVar4 - uVar8 * uVar12;
      }
      *(long **)(*param_1 + uVar4 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar10;
    *plVar10 = (long)local_80[0];
  }
  uVar6 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00115108:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return local_80[0];
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5,uVar6);
}


// ==== 00115140  FUN_00115140  size=108

void FUN_00115140(undefined8 *param_1,long param_2,undefined8 param_3,String16 *param_4)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x30);
  *param_1 = puVar1;
  param_1[1] = param_2 + 0x10;
  android::String16::String16((String16 *)(puVar1 + 2),param_4);
  std::string::string((string *)(puVar1 + 3),(string *)(param_4 + 8));
  *(undefined1 *)(param_1 + 2) = 1;
  *puVar1 = 0;
  puVar1[1] = param_3;
  return;
}


// ==== 001151ac  FUN_001151ac  size=228

void FUN_001151ac(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__next_prime(param_2);
  }
  uVar2 = param_1[1];
  if (param_2 <= uVar2) {
    if (param_2 < uVar2) {
      uVar1 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      param_2 = uVar1;
      if (uVar1 < uVar2) goto LAB_00115270;
    }
    return;
  }
LAB_00115270:
  FUN_00115290(param_1,param_2);
  return;
}


// ==== 00115290  FUN_00115290  size=548

void FUN_00115290(long *param_1,ulong param_2)

{
  ulong uVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *pvVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  long *plVar15;
  undefined2 uVar16;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar3 = operator_new(param_2 << 3);
    pvVar6 = (void *)*param_1;
    *param_1 = (long)pvVar3;
    if (pvVar6 != (void *)0x0) {
      operator_delete(pvVar6);
    }
    uVar7 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar7 * 8) = 0;
      uVar7 = uVar7 + 1;
    } while (param_2 != uVar7);
    plVar8 = (long *)param_1[2];
    if (plVar8 != (long *)0x0) {
      uVar7 = plVar8[1];
      uVar4 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                       CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                         CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                  CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                           CONCAT12(POPCOUNT((char)(param_2 >> 0x10)
                                                                            ),
                                                                    CONCAT11(POPCOUNT((char)(param_2
                                                                                            >> 8)),
                                                                             POPCOUNT((char)param_2)
                                                                            )))))));
      uVar16 = NEON_uaddlv(uVar4,1);
      uVar10 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar16) & 0xffffffff;
      if (uVar10 < 2) {
        uVar7 = uVar7 & param_2 - 1;
      }
      else if (param_2 <= uVar7) {
        uVar14 = 0;
        if (param_2 != 0) {
          uVar14 = uVar7 / param_2;
        }
        uVar7 = uVar7 - uVar14 * param_2;
      }
      *(long **)(*param_1 + uVar7 * 8) = param_1 + 2;
      if ((long *)*plVar8 != (long *)0x0) {
        plVar9 = (long *)*plVar8;
        do {
          uVar14 = plVar9[1];
          if (uVar10 < 2) {
            uVar14 = uVar14 & param_2 - 1;
          }
          else if (param_2 <= uVar14) {
            uVar1 = 0;
            if (param_2 != 0) {
              uVar1 = uVar14 / param_2;
            }
            uVar14 = uVar14 - uVar1 * param_2;
          }
          if (uVar14 != uVar7) {
            if (*(long *)(*param_1 + uVar14 * 8) == 0) {
              *(long **)(*param_1 + uVar14 * 8) = plVar8;
              uVar7 = uVar14;
            }
            else {
              lVar11 = *plVar9;
              plVar15 = plVar9;
              if (lVar11 != 0) {
                lVar12 = plVar9[2];
                uVar4 = android::String16::size();
                uVar13 = *(undefined8 *)(lVar11 + 0x10);
                uVar5 = android::String16::size();
                iVar2 = strzcmp16(lVar12,uVar4,uVar13,uVar5);
                while (iVar2 == 0) {
                  plVar15 = (long *)*plVar15;
                  lVar11 = *plVar15;
                  if (lVar11 == 0) break;
                  lVar12 = plVar9[2];
                  uVar4 = android::String16::size();
                  uVar13 = *(undefined8 *)(lVar11 + 0x10);
                  uVar5 = android::String16::size();
                  iVar2 = strzcmp16(lVar12,uVar4,uVar13,uVar5);
                }
              }
              *plVar8 = *plVar15;
              *plVar15 = **(long **)(*param_1 + uVar14 * 8);
              **(undefined8 **)(*param_1 + uVar14 * 8) = plVar9;
              plVar9 = plVar8;
            }
          }
          plVar15 = (long *)*plVar9;
          plVar8 = plVar9;
          plVar9 = plVar15;
        } while (plVar15 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 001154b4  FUN_001154b4  size=88

void FUN_001154b4(long *param_1,long param_2)

{
  long *plVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  FUN_001151ac(param_1,*(ulong *)(param_2 + 8));
  for (plVar1 = *(long **)(param_2 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    FUN_00114ea0(param_1,plVar1 + 2,(String16 *)(plVar1 + 2));
  }
  return;
}


// ==== 0011550c  std::unique_ptr<OVR::OS::Power,std::default_delete<OVR::OS::Power>>::reset  size=60

/* std::unique_ptr<OVR::OS::Power, std::default_delete<OVR::OS::Power> >::reset(OVR::OS::Power*) */

void __thiscall
std::unique_ptr<OVR::OS::Power,std::default_delete<OVR::OS::Power>>::reset
          (unique_ptr<OVR::OS::Power,std::default_delete<OVR::OS::Power>> *this,undefined8 param_1)

{
  Power *this_00;
  
  this_00 = *(Power **)this;
  *(undefined8 *)this = param_1;
  if (this_00 != (Power *)0x0) {
    OVR::OS::Power::~Power(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00115548  OVR::OS::detail::conv<android::String16>::fromString  size=116

/* OVR::OS::detail::conv<android::String16>::fromString(std::string const&, android::String16*) */

undefined8 OVR::OS::detail::conv<android::String16>::fromString(byte *param_1,String16 *param_2)

{
  long lVar1;
  byte *pbVar2;
  String16 aSStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pbVar2 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
  }
  android::String16::String16(aSStack_30,(char *)pbVar2);
  android::String16::setTo(param_2);
  android::String16::~String16(aSStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001155bc  FUN_001155bc  size=360

long * FUN_001155bc(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong *puVar10;
  long *plVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined2 uVar16;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  puVar10 = (ulong *)*param_2;
  lVar4 = android::String16::size();
  uVar5 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()(auStack_70,puVar10,lVar4 << 1);
  uVar13 = param_1[1];
  if (uVar13 != 0) {
    uVar6 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar13 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar13))))
                                               ))));
    uVar16 = NEON_uaddlv(uVar6,1);
    uVar14 = CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar16) & 0xffffffff;
    if (uVar14 < 2) {
      uVar15 = uVar13 - 1 & uVar5;
    }
    else {
      uVar15 = uVar5;
      if (uVar13 <= uVar5) {
        uVar15 = 0;
        if (uVar13 != 0) {
          uVar15 = uVar5 / uVar13;
        }
        uVar15 = uVar5 - uVar15 * uVar13;
      }
    }
    puVar8 = *(undefined8 **)(*param_1 + uVar15 * 8);
    if (puVar8 != (undefined8 *)0x0) {
      plVar11 = (long *)*puVar8;
      if (plVar11 != (long *)0x0) {
        do {
          uVar9 = plVar11[1];
          if (uVar5 == uVar9) {
            lVar4 = plVar11[2];
            uVar6 = android::String16::size();
            uVar12 = *param_2;
            uVar7 = android::String16::size();
            iVar3 = strzcmp16(lVar4,uVar6,uVar12,uVar7);
            if (iVar3 == 0) break;
          }
          else {
            if (uVar14 < 2) {
              uVar9 = uVar9 & uVar13 - 1;
            }
            else if (uVar13 <= uVar9) {
              uVar1 = 0;
              if (uVar13 != 0) {
                uVar1 = uVar9 / uVar13;
              }
              uVar9 = uVar9 - uVar1 * uVar13;
            }
            if (uVar9 != uVar15) goto LAB_001156e8;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
      goto LAB_001156ec;
    }
  }
LAB_001156e8:
  plVar11 = (long *)0x0;
LAB_001156ec:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar11;
}


// ==== 00115724  OVR::OS::detail::conv<android::String16>::toString  size=104

/* OVR::OS::detail::conv<android::String16>::toString(android::String16 const&, std::string*) */

undefined8 OVR::OS::detail::conv<android::String16>::toString(String16 *param_1,char *param_2)

{
  long lVar1;
  String8 local_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  android::String8::String8(local_30,param_1);
  std::string::assign(param_2);
  android::String8::~String8(local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011578c  std::vector<int,std::allocator<int>>::assign<int*>  size=316

/* std::enable_if<__is_forward_iterator<int*>::value&&is_constructible<int,
   std::iterator_traits<int*>::reference>::value, void>::type std::vector<int, std::allocator<int>
   >::assign<int*>(int*, int*) */

void __thiscall
std::vector<int,std::allocator<int>>::assign<int*>
          (vector<int,std::allocator<int>> *this,void *param_1,void *param_2)

{
  ulong uVar1;
  void *__src;
  long lVar2;
  size_t sVar3;
  void *pvVar4;
  ulong uVar5;
  
  lVar2 = *(long *)(this + 0x10);
  pvVar4 = *(void **)this;
  sVar3 = (long)param_2 - (long)param_1;
  uVar5 = (long)sVar3 >> 2;
  if ((ulong)(lVar2 - (long)pvVar4 >> 2) < uVar5) {
    if (pvVar4 != (void *)0x0) {
      *(void **)(this + 8) = pvVar4;
      operator_delete(pvVar4);
      lVar2 = 0;
      *(undefined8 *)this = 0;
      *(undefined8 *)(this + 8) = 0;
      *(undefined8 *)(this + 0x10) = 0;
    }
    if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if ((ulong)(lVar2 >> 2) < 0x1fffffffffffffff) {
      if (uVar5 <= (ulong)(lVar2 >> 1)) {
        uVar5 = lVar2 >> 1;
      }
    }
    else {
      uVar5 = 0x3fffffffffffffff;
    }
    __vallocate(this,uVar5);
    if ((long)sVar3 < 1) {
      return;
    }
    memcpy(*(void **)(this + 8),param_1,sVar3);
    pvVar4 = (void *)(*(long *)(this + 8) + sVar3);
  }
  else {
    uVar1 = *(long *)(this + 8) - (long)pvVar4 >> 2;
    __src = (void *)((long)param_1 + (*(long *)(this + 8) - (long)pvVar4));
    if (uVar5 <= uVar1) {
      __src = param_2;
    }
    sVar3 = (long)__src - (long)param_1;
    if (sVar3 != 0) {
      memmove(pvVar4,param_1,sVar3);
    }
    if (uVar1 < uVar5) {
      sVar3 = (long)param_2 - (long)__src;
      if ((long)sVar3 < 1) {
        return;
      }
      memcpy(*(void **)(this + 8),__src,sVar3);
      pvVar4 = (void *)(*(long *)(this + 8) + sVar3);
    }
    else {
      pvVar4 = (void *)((long)pvVar4 + ((long)sVar3 >> 2) * 4);
    }
  }
  *(void **)(this + 8) = pvVar4;
  return;
}


// ==== 001158c8  FUN_001158c8  size=112

void FUN_001158c8(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 == (undefined8 *)0x0) {
    return;
  }
  puVar2 = (undefined8 *)param_1[1];
  puVar1 = puVar3;
  if (puVar2 != puVar3) {
    do {
      puVar2 = puVar2 + -2;
      (**(code **)*puVar2)(puVar2);
    } while (puVar3 != puVar2);
    puVar1 = (undefined8 *)*param_1;
  }
  param_1[1] = puVar3;
  operator_delete(puVar1);
  return;
}


// ==== 00115938  FUN_00115938  size=108

void FUN_00115938(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[1];
    puVar1 = puVar3;
    if (puVar2 != puVar3) {
      do {
        puVar2 = puVar2 + -2;
        (**(code **)*puVar2)(puVar2);
      } while (puVar3 != puVar2);
      puVar1 = (undefined8 *)*param_1;
    }
    param_1[1] = puVar3;
    operator_delete(puVar1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


// ==== 001159a4  FUN_001159a4  size=112

void FUN_001159a4(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 == (undefined8 *)0x0) {
    return;
  }
  puVar2 = (undefined8 *)param_1[1];
  puVar1 = puVar3;
  if (puVar2 != puVar3) {
    do {
      puVar2 = puVar2 + -8;
      (**(code **)*puVar2)(puVar2);
    } while (puVar3 != puVar2);
    puVar1 = (undefined8 *)*param_1;
  }
  param_1[1] = puVar3;
  operator_delete(puVar1);
  return;
}


// ==== 00115a14  FUN_00115a14  size=108

void FUN_00115a14(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[1];
    puVar1 = puVar3;
    if (puVar2 != puVar3) {
      do {
        puVar2 = puVar2 + -8;
        (**(code **)*puVar2)(puVar2);
      } while (puVar3 != puVar2);
      puVar1 = (undefined8 *)*param_1;
    }
    param_1[1] = puVar3;
    operator_delete(puVar1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


// ==== 00115a80  OSSDK::Ptr<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>::toShared<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>  size=116

/* std::shared_ptr<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>
   OSSDK::Ptr<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>::toShared<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>()
    */

void OSSDK::Ptr<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>::
     toShared<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>(long *param_1,long *param_2)

{
  undefined *puVar1;
  code *pcVar2;
  long lVar3;
  code *pcVar4;
  long *plVar5;
  
  lVar3 = *param_2;
  pcVar4 = (code *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  if (pcVar4 == (code *)0x0 && lVar3 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = lVar3;
    plVar5 = (long *)operator_new(0x28);
    pcVar2 = toShared<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>()::
             {lambda(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)#1}::ITelemetryEvent__;
    if (pcVar4 != (code *)0x0) {
      pcVar2 = pcVar4;
    }
    puVar1 = PTR_DAT_001327d8 + 0x10;
    plVar5[2] = 0;
    plVar5[3] = lVar3;
    *plVar5 = (long)puVar1;
    plVar5[1] = 0;
    plVar5[4] = (long)pcVar2;
    param_1[1] = (long)plVar5;
  }
  return;
}


// ==== 00115af4  OSSDK::internal::PtrFactory<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent,OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,1l>::destroy  size=56

/* OSSDK::internal::PtrFactory<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent,
   OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,
   1l>::destroy(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*) */

void OSSDK::internal::
     PtrFactory<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent,OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,1l>
     ::destroy(undefined8 param_1)

{
  MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,void(long,void*)>
  ::init((MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,void(long,void*)>
          *)&DAT_00134570);
                    /* WARNING: Could not recover jumptable at 0x00115b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00134570)(1,param_1);
  return;
}


// ==== 00115b2c  OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,void(long,void*)>::init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,
   void (long, void*)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,void(long,void*)>
::init(MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,void(long,void*)>
       *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,void(long,void*)>
  *local_40;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = this;
  if (*(ulong *)(this + 8) != 0xffffffffffffffff) {
    local_38 = &local_30;
    local_30 = (undefined1 *)&local_40;
    std::__call_once((ulong *)(this + 8),&local_38,
                     std::
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115b9c  std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,void(long,void*)>::init()::{lambda()#1}&&>>  size=172

/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,
   void (long, void*)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
               (undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_50 [8];
  undefined1 **local_48;
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = (undefined8 *)**(undefined8 **)*param_1;
  if (DAT_00134550 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_00134550,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_00134558;
  dlerror();
  uVar2 = dlsym(uVar2,"destroyTelemetryEvent");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115c48  OSSDK::Ptr<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>::toShared<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>()::{lambda(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)#1}::ITelemetryEvent*)  size=4

/* OSSDK::Ptr<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>::toShared<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>()::{lambda(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)#1}::__invoke(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)
    */

void OSSDK::Ptr<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>::
     toShared<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>()::
     {lambda(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)#1}::ITelemetryEvent__(void)

{
  return;
}


// ==== 00115c4c  _GLOBAL__sub_I_VrApiService.cpp  size=416

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _GLOBAL__sub_I_VrApiService_cpp(void)

{
  long lVar1;
  long lVar2;
  String16 aSStack_d8 [8];
  String16 aSStack_d0 [8];
  String16 aSStack_c8 [8];
  String16 aSStack_c0 [8];
  String16 aSStack_b8 [8];
  string asStack_b0 [24];
  String16 aSStack_98 [8];
  string asStack_90 [24];
  String16 aSStack_78 [8];
  string asStack_70 [24];
  String16 aSStack_58 [8];
  string local_50 [16];
  long local_40 [2];
  
  lVar1 = tpidr_el0;
  local_40[1] = *(long *)(lVar1 + 0x28);
  android::String16::String16(aSStack_c0,"device_model");
  android::String16::String16(aSStack_b8,aSStack_c0);
  std::string::string<decltype(nullptr)>(asStack_b0,"ro.product.device");
  android::String16::String16(aSStack_c8,"hmt_device_model");
  android::String16::String16(aSStack_98,aSStack_c8);
  std::string::string<decltype(nullptr)>(asStack_90,"ro.product.variant");
  android::String16::String16(aSStack_d0,"settings_uri");
  android::String16::String16(aSStack_78,aSStack_d0);
  std::string::string<decltype(nullptr)>(asStack_70,"ro.ovr.settings_uri");
  android::String16::String16(aSStack_d8,"global_cac");
  android::String16::String16(aSStack_58,aSStack_d8);
  std::string::string<decltype(nullptr)>(local_50,"persist.ovr.global_cac");
  lVar2 = 0;
  uRam00000000001344e0 = 0;
  _DAT_001344d8 = 0;
  uRam00000000001344f0 = 0;
  DAT_001344e8 = 0;
  DAT_001344f8 = 0x3f800000;
  do {
    FUN_00114ea0((long *)&DAT_001344d8,(undefined8 *)(aSStack_b8 + lVar2),aSStack_b8 + lVar2);
    lVar2 = lVar2 + 0x20;
  } while (lVar2 != 0x80);
  lVar2 = 0;
  do {
    if (((byte)local_50[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)local_40 + lVar2));
    }
    android::String16::~String16(aSStack_58 + lVar2);
    lVar2 = lVar2 + -0x20;
  } while (lVar2 != -0x80);
  android::String16::~String16(aSStack_d8);
  android::String16::~String16(aSStack_d0);
  android::String16::~String16(aSStack_c8);
  android::String16::~String16(aSStack_c0);
  __cxa_atexit(std::
               unordered_map<android::String16,std::string,std::hash<android::String16>,std::equal_to<android::String16>,std::allocator<std::pair<android::String16_const,std::string>>>
               ::~unordered_map,&DAT_001344d8,&DAT_001344d0);
  if (*(long *)(lVar1 + 0x28) == local_40[1]) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115dec  OVR::OS::Android10Display::Android10Display  size=428

/* OVR::OS::Android10Display::Android10Display() */

void __thiscall
OVR::OS::Android10Display::Android10Display
          (Android10Display *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_d0;
  long *local_a0;
  uint local_98 [4];
  void *local_88;
  undefined1 local_78;
  undefined **local_70;
  Android10Display *pAStack_68;
  undefined ***local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  puVar1 = PTR_vtable_001327e0 + 0x10;
  this[8] = (Android10Display)0x0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined **)this = puVar1;
  std::string::string<decltype(nullptr)>((string *)local_98,"default");
  uVar6 = vendor::oculus::hardware::graphics::composer::V1_1::IComposer::getService
                    ((string *)local_98,false);
  if ((local_98[0] & 1) != 0) {
    operator_delete(local_88);
    uVar6 = extraout_d0;
  }
  if (local_a0 == (long *)0x0) {
    __android_log_assert
              (uVar6,(undefined8 *)"composer == nullptr",(byte *)"VrApiService",
               "Could not access Composer hal.",param_3,param_4,param_5,param_6,param_7);
  }
  local_70 = &PTR__Parcelable_00131808;
  pAStack_68 = this;
  local_50 = &local_70;
  uVar6 = (**(code **)(*local_a0 + 0x98))(local_98,local_a0,&local_70);
  if (&local_70 == local_50) {
    pcVar3 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_00115eb4;
    pcVar3 = (code *)(*local_50)[5];
  }
  uVar6 = (*pcVar3)();
LAB_00115eb4:
  local_78 = 1;
  if (local_98[0] != 0) {
    uVar6 = __android_log_assert
                      (uVar6,(undefined8 *)"!ret.isOk()",(byte *)"VrApiService",
                       "Could not obtain refresh rates from device.",param_3,param_4,param_5,param_6
                       ,param_7);
  }
  lVar4 = *(long *)(this + 0x10);
  lVar5 = *(long *)(this + 0x18);
  if (lVar4 == lVar5) {
    __android_log_assert
              (uVar6,(undefined8 *)"mSupportedRefreshRates.empty()",(byte *)"VrApiService",
               "could not support any refresh-rates",param_3,param_4,param_5,param_6,param_7);
    lVar4 = *(long *)(this + 0x10);
    lVar5 = *(long *)(this + 0x18);
  }
  this[8] = (Android10Display)(1 < (ulong)(lVar5 - lVar4 >> 2));
  android::hardware::details::return_status::~return_status((return_status *)local_98);
  if (local_a0 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_a0 + *(long *)(*local_a0 + -0x18)));
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115f98  OVR::OS::Android10Display::setRefreshRate  size=592

/* OVR::OS::Android10Display::setRefreshRate(int) */

undefined4 __thiscall
OVR::OS::Android10Display::setRefreshRate
          (Android10Display *this,uint param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint *puVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  uint *puVar6;
  undefined4 uVar7;
  string local_80 [16];
  void *local_70;
  int local_5c;
  long *local_58;
  uint *local_50;
  uint *local_48;
  long local_38;
  
  uVar4 = (ulong)param_1;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (((DAT_001345a8 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_001345a8), iVar3 != 0)) {
    __cxa_atexit(PTR__mutex_001327e8,&DAT_00134580,&DAT_001344d0);
    __cxa_guard_release(&DAT_001345a8);
  }
  std::mutex::lock();
  if (this[8] == (Android10Display)0x0) {
    __android_log_print(6,(byte *)"VrApiService","dynamic refresh-rate not supported",param_3,
                        param_4,param_5,param_6,param_7);
    uVar7 = 0xffffffda;
  }
  else {
    (**(code **)(*(long *)this + 0x10))(&local_50,this);
    puVar6 = local_50;
    if ((local_50 != local_48) && (*local_50 != param_1)) {
      do {
        if (local_48 + -1 == puVar6) goto LAB_001160e4;
        puVar1 = puVar6 + 1;
        puVar6 = puVar6 + 1;
      } while (*puVar1 != param_1);
    }
    if (puVar6 == local_48) {
LAB_001160e4:
      __android_log_print(6,(byte *)"VrApiService","refresh-rate %dHz is not supported",uVar4,
                          param_4,param_5,param_6,param_7);
      uVar7 = 0xffffffea;
    }
    else {
      std::string::string<decltype(nullptr)>(local_80,"default");
      vendor::oculus::hardware::graphics::composer::V1_1::IComposer::getService(local_80,false);
      if (((byte)local_80[0] & 1) != 0) {
        operator_delete(local_70);
      }
      if (local_58 == (long *)0x0) {
        uVar7 = 0x80000002;
        __android_log_print(6,(byte *)"VrApiService","Could not access Composer hal.",param_3,
                            param_4,param_5,param_6,param_7);
      }
      else {
        (**(code **)(*local_58 + 0xa0))(local_80,local_58,uVar4);
        android::hardware::details::return_status::assertOk();
        android::hardware::details::return_status::~return_status((return_status *)local_80);
        if (local_5c == 0) {
          pcVar5 = "refresh-rate changed to %dHz";
          iVar3 = 3;
          uVar7 = 0;
        }
        else {
          uVar7 = 0x80000002;
          pcVar5 = "hardware composer failed to set the refresh-rate to %dHz";
          iVar3 = 6;
        }
        __android_log_print(iVar3,(byte *)"VrApiService",pcVar5,uVar4,param_4,param_5,param_6,
                            param_7);
      }
      if (local_58 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_58 + *(long *)(*local_58 + -0x18)));
      }
    }
    if (local_50 != (uint *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
  }
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7;
}


// ==== 001161e8  OVR::OS::Android10Display::allowTidHighPriorityContext  size=244

/* OVR::OS::Android10Display::allowTidHighPriorityContext(int) */

int __thiscall
OVR::OS::Android10Display::allowTidHighPriorityContext
          (undefined8 param_1_00,uint param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  string local_58 [16];
  void *local_48;
  int local_34;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  std::string::string<decltype(nullptr)>(local_58,"default");
  vendor::oculus::hardware::graphics::composer::V1_1::IComposer::getService(local_58,false);
  if (((byte)local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if (local_30 == (long *)0x0) {
    __android_log_print(5,(byte *)"VrApiService","Couldn\'t set tid %d to high priority context",
                        (ulong)param_2,param_5,param_6,param_7,param_8);
    iVar2 = -0x80000000;
  }
  else {
    (**(code **)(*local_30 + 0xb0))(local_58,local_30,(ulong)param_2);
    android::hardware::details::return_status::assertOk();
    android::hardware::details::return_status::~return_status((return_status *)local_58);
    iVar2 = (uint)(local_34 != 0) << 0x1f;
  }
  if (local_30 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_30 + *(long *)(*local_30 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001162dc  OVR::OS::Android10Display::allowUidHighPriorityContext  size=244

/* OVR::OS::Android10Display::allowUidHighPriorityContext(int) */

int __thiscall
OVR::OS::Android10Display::allowUidHighPriorityContext
          (undefined8 param_1_00,uint param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  string local_58 [16];
  void *local_48;
  int local_34;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  std::string::string<decltype(nullptr)>(local_58,"default");
  vendor::oculus::hardware::graphics::composer::V1_1::IComposer::getService(local_58,false);
  if (((byte)local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if (local_30 == (long *)0x0) {
    __android_log_print(5,(byte *)"VrApiService","Couldn\'t set uid %d to high priority context",
                        (ulong)param_2,param_5,param_6,param_7,param_8);
    iVar2 = -0x80000000;
  }
  else {
    (**(code **)(*local_30 + 0xb8))(local_58,local_30,(ulong)param_2);
    android::hardware::details::return_status::assertOk();
    android::hardware::details::return_status::~return_status((return_status *)local_58);
    iVar2 = (uint)(local_34 != 0) << 0x1f;
  }
  if (local_30 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_30 + *(long *)(*local_30 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001163d0  OVR::OS::IDisplay::~IDisplay  size=40

/* OVR::OS::IDisplay::~IDisplay() */

void __thiscall OVR::OS::IDisplay::~IDisplay(IDisplay *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x10);
  *(undefined **)this = PTR_DAT_001327f0 + 0x10;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x18) = pvVar1;
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 001163f8  OVR::OS::Android10Display::~Android10Display  size=64

/* OVR::OS::Android10Display::~Android10Display() */

void __thiscall OVR::OS::Android10Display::~Android10Display(Android10Display *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x10);
  *(undefined **)this = PTR_DAT_001327f0 + 0x10;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x18) = pvVar1;
    operator_delete(pvVar1);
  }
  operator_delete(this);
  return;
}


// ==== 00116438  OVR::OS::IDisplay::getSupportedRefreshRates  size=12

/* OVR::OS::IDisplay::getSupportedRefreshRates() const */

void OVR::OS::IDisplay::getSupportedRefreshRates
               (vector<int,std::allocator<int>> *param_1,long param_2)

{
  std::vector<int,std::allocator<int>>::vector(param_1,(long *)(param_2 + 0x10));
  return;
}


// ==== 00116444  OVR::OS::IDisplay::supportDynamicRefreshRate  size=8

/* OVR::OS::IDisplay::supportDynamicRefreshRate() const */

IDisplay __thiscall OVR::OS::IDisplay::supportDynamicRefreshRate(IDisplay *this)

{
  return this[8];
}


// ==== 0011644c  android::Parcelable::~Parcelable  size=4

/* android::Parcelable::~Parcelable() */

void __thiscall android::Parcelable::~Parcelable(void)

{
  return;
}


// ==== 00116450  std::__function::__func<OVR::OS::Android10Display::Android10Display()::$_0,std::allocator<OVR::OS::Android10Display::Android10Display()::$_0>,void(android::hardware::hidl_vec<int>const&)>::__clone  size=56

/* std::__function::__func<OVR::OS::Android10Display::Android10Display()::$_0,
   std::allocator<OVR::OS::Android10Display::Android10Display()::$_0>, void
   (android::hardware::hidl_vec<int> const&)>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::Android10Display::Android10Display()::$_0,std::allocator<OVR::OS::Android10Display::Android10Display()::$_0>,void(android::hardware::hidl_vec<int>const&)>
::__clone(__func<OVR::OS::Android10Display::Android10Display()::__0,std::allocator<OVR::OS::Android10Display::Android10Display()::__0>,void(android::hardware::hidl_vec<int>const&)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR__Parcelable_00131808;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00116488  std::__function::__func<OVR::OS::Android10Display::Android10Display()::$_0,std::allocator<OVR::OS::Android10Display::Android10Display()::$_0>,void(android::hardware::hidl_vec<int>const&)>::__clone  size=24

/* std::__function::__func<OVR::OS::Android10Display::Android10Display()::$_0,
   std::allocator<OVR::OS::Android10Display::Android10Display()::$_0>, void
   (android::hardware::hidl_vec<int> const&)>::__clone(std::__function::__base<void
   (android::hardware::hidl_vec<int> const&)>*) const */

void __thiscall
std::__function::
__func<OVR::OS::Android10Display::Android10Display()::$_0,std::allocator<OVR::OS::Android10Display::Android10Display()::$_0>,void(android::hardware::hidl_vec<int>const&)>
::__clone(__func<OVR::OS::Android10Display::Android10Display()::__0,std::allocator<OVR::OS::Android10Display::Android10Display()::__0>,void(android::hardware::hidl_vec<int>const&)>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR__Parcelable_00131808;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 001164a0  std::__function::__func<OVR::OS::Android10Display::Android10Display()::$_0,std::allocator<OVR::OS::Android10Display::Android10Display()::$_0>,void(android::hardware::hidl_vec<int>const&)>::operator()  size=132

/* std::__function::__func<OVR::OS::Android10Display::Android10Display()::$_0,
   std::allocator<OVR::OS::Android10Display::Android10Display()::$_0>, void
   (android::hardware::hidl_vec<int>
   const&)>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<int> const&) */

void __thiscall
std::__function::
__func<OVR::OS::Android10Display::Android10Display()::$_0,std::allocator<OVR::OS::Android10Display::Android10Display()::$_0>,void(android::hardware::hidl_vec<int>const&)>
::operator()(__func<OVR::OS::Android10Display::Android10Display()::__0,std::allocator<OVR::OS::Android10Display::Android10Display()::__0>,void(android::hardware::hidl_vec<int>const&)>
             *this,hidl_vec *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(this + 8);
  android::hardware::hidl_vec::operator_cast_to_vector
            ((vector<int,std::allocator<int>> *)&local_50,param_1);
  pvVar2 = *(void **)(lVar3 + 0x10);
  if (pvVar2 != (void *)0x0) {
    *(void **)(lVar3 + 0x18) = pvVar2;
    operator_delete(pvVar2);
    *(undefined8 *)(lVar3 + 0x10) = 0;
    *(undefined8 *)(lVar3 + 0x18) = 0;
    *(undefined8 *)(lVar3 + 0x20) = 0;
  }
  *(undefined8 *)(lVar3 + 0x18) = uStack_48;
  *(undefined8 *)(lVar3 + 0x10) = local_50;
  *(undefined8 *)(lVar3 + 0x20) = local_40;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116524  android::hardware::hidl_vec::operator.cast.to.vector  size=88

/* android::hardware::hidl_vec<int>::operator std::vector<int, std::allocator<int> >() const */

void __thiscall
android::hardware::hidl_vec::operator_cast_to_vector
          (vector<int,std::allocator<int>> *param_1,hidl_vec *this)

{
  ulong uVar1;
  
  FUN_0011657c(param_1,(ulong)*(uint *)(this + 8));
  if (*(int *)(this + 8) != 0) {
    uVar1 = 0;
    do {
      *(undefined4 *)(*(long *)param_1 + uVar1 * 4) = *(undefined4 *)(*(long *)this + uVar1 * 4);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(this + 8));
  }
  return;
}


// ==== 0011657c  FUN_0011657c  size=76

void FUN_0011657c(vector<int,std::allocator<int>> *param_1,ulong param_2)

{
  undefined4 *puVar1;
  
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (param_2 != 0) {
    std::vector<int,std::allocator<int>>::__vallocate(param_1,param_2);
    puVar1 = *(undefined4 **)(param_1 + 8);
    do {
      *puVar1 = 0;
      param_2 = param_2 - 1;
      puVar1 = (undefined4 *)(*(long *)(param_1 + 8) + 4);
      *(undefined4 **)(param_1 + 8) = puVar1;
    } while (param_2 != 0);
  }
  return;
}


// ==== 001165c8  OVR::OS::Android10Thermal::Android10Thermal  size=104

/* OVR::OS::Android10Thermal::Android10Thermal() */

ulong __thiscall
OVR::OS::Android10Thermal::Android10Thermal
          (Android10Thermal *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x48) = 0x3f800000;
  puVar1 = PTR_vtable_001327f8;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined **)this = puVar1 + 0x10;
  *(undefined8 *)(this + 0x70) = 0;
  auVar3 = initThermalHal(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  if ((auVar3 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
    uVar2 = initSensorThermalStatus
                      (this,auVar3._8_8_,param_2,param_3,param_4,param_5,param_6,param_7);
    return (ulong)uVar2;
  }
  return auVar3._0_8_;
}


// ==== 00116630  OVR::OS::Android10Thermal::initThermalHal  size=824

/* OVR::OS::Android10Thermal::initThermalHal() */

void __thiscall
OVR::OS::Android10Thermal::initThermalHal
          (Android10Thermal *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  Android10Thermal *pAVar1;
  undefined *puVar2;
  undefined *puVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined ***pppuVar8;
  code *pcVar9;
  long *plVar10;
  Android10Thermal *pAVar11;
  long *local_100 [2];
  void *local_f0;
  long *local_e8;
  undefined8 uStack_e0;
  void *local_d8;
  undefined1 local_c8;
  int local_c0;
  undefined4 uStack_bc;
  hidl_string ahStack_b8 [16];
  return_status arStack_a8 [40];
  undefined **local_80;
  int *piStack_78;
  undefined ***local_60;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  pAVar1 = this + 0x10;
  FUN_00116b64((long *)pAVar1,(long *)0x0);
  uStack_e0 = 0;
  local_d8 = (void *)0x0;
  local_e8 = (long *)0x746c75616665640e;
  android::hardware::thermal::V2_0::IThermal::getService((string *)&local_e8,false);
  FUN_00116bd8((undefined8 *)pAVar1,(undefined8 *)&local_c0);
  plVar6 = (long *)CONCAT44(uStack_bc,local_c0);
  if (plVar6 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar6 + *(long *)(*plVar6 + -0x18)));
  }
  if (((ulong)local_e8 & 1) != 0) {
    operator_delete(local_d8);
  }
  if (*(long *)pAVar1 == 0) {
    __android_log_print(5,(byte *)"VrApiService","Unable to get Thermal HAL V2.0",param_3,param_4,
                        param_5,param_6,param_7);
LAB_00116920:
    uVar7 = 0;
  }
  else {
    pAVar11 = this + 0x18;
    if (*(long *)pAVar11 == 0) {
      plVar6 = (long *)operator_new(0x20);
      android::RefBase::RefBase((RefBase *)(plVar6 + 2));
      puVar2 = PTR_vtable_00132800 + 0x18;
      puVar3 = PTR_vtable_00132800 + 0xc0;
      plVar6[1] = (long)this;
      plVar6[2] = (long)puVar3;
      *plVar6 = (long)puVar2;
      FUN_00116b64((long *)pAVar11,plVar6);
    }
    plVar6 = *(long **)(this + 0x20);
    if (plVar6 == (long *)0x0) {
      plVar6 = (long *)operator_new(0x20);
      android::RefBase::RefBase((RefBase *)(plVar6 + 2));
      puVar2 = PTR_DAT_00132808 + 0x30;
      puVar3 = PTR_DAT_00132808 + 0x80;
      plVar6[1] = (long)this;
      plVar6[2] = (long)puVar3;
      *plVar6 = (long)puVar2;
      FUN_00116b64((long *)(this + 0x20),plVar6);
      plVar6 = *(long **)(this + 0x20);
      if (plVar6 != (long *)0x0) goto LAB_00116770;
    }
    else {
LAB_00116770:
      plVar10 = *(long **)pAVar1;
      local_e8 = (long *)((long)plVar6 + *(long *)(*plVar6 + -0x30));
      android::RefBase::incStrong((void *)((long)local_e8 + *(long *)(*local_e8 + -0x18)));
      (**(code **)(*plVar10 + 0x30))(arStack_a8,plVar10,&local_e8,0x451f);
      android::hardware::details::return_status::~return_status(arStack_a8);
      if (local_e8 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_e8 + *(long *)(*local_e8 + -0x18)));
      }
    }
    if (*(long *)pAVar11 != 0) {
      android::hardware::hidl_string::hidl_string(ahStack_b8);
      local_100[0] = *(long **)pAVar11;
      plVar6 = *(long **)pAVar1;
      if (local_100[0] != (long *)0x0) {
        android::RefBase::incStrong((void *)((long)local_100[0] + *(long *)(*local_100[0] + -0x18)))
        ;
      }
      local_80 = &PTR__Parcelable_00131a68;
      pppuVar8 = &local_80;
      piStack_78 = &local_c0;
      local_60 = &local_80;
      (**(code **)(*plVar6 + 0x90))(&local_e8,plVar6,local_100,0,0);
      if (&local_80 == local_60) {
        pcVar9 = (code *)(*local_60)[4];
LAB_0011688c:
        (*pcVar9)();
      }
      else if (local_60 != (undefined ***)0x0) {
        pcVar9 = (code *)(*local_60)[5];
        goto LAB_0011688c;
      }
      if (local_100[0] != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_100[0] + *(long *)(*local_100[0] + -0x18)))
        ;
      }
      local_c8 = 1;
      if (((int)local_e8 != 0) || (local_c0 != 0)) {
        android::hardware::Status::description();
        pvVar4 = (void *)((ulong)local_100 | 1);
        if (((ulong)local_100[0] & 1) != 0) {
          pvVar4 = local_f0;
        }
        __android_log_print(6,(byte *)"VrApiService","registerThermalCallback failed, status: %s",
                            pvVar4,pppuVar8,param_5,param_6,param_7);
        if (((ulong)local_100[0] & 1) != 0) {
          operator_delete(local_f0);
        }
        android::hardware::details::return_status::~return_status((return_status *)&local_e8);
        android::hardware::hidl_string::~hidl_string(ahStack_b8);
        goto LAB_00116920;
      }
      android::hardware::details::return_status::~return_status((return_status *)&local_e8);
      android::hardware::hidl_string::~hidl_string(ahStack_b8);
    }
    uVar7 = 1;
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 00116968  OVR::OS::Android10Thermal::initSensorThermalStatus  size=508

/* OVR::OS::Android10Thermal::initSensorThermalStatus() */

undefined4 __thiscall
OVR::OS::Android10Thermal::initSensorThermalStatus
          (Android10Thermal *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined4 *puVar1;
  void *pvVar2;
  long lVar3;
  char *pcVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  byte local_118 [16];
  void *local_108;
  undefined4 local_100 [2];
  hidl_string ahStack_f8 [16];
  undefined8 local_e8;
  int local_e0 [8];
  undefined1 local_c0;
  undefined4 *local_b8;
  ulong local_b0;
  int local_a8 [2];
  hidl_string ahStack_a0 [16];
  undefined **local_90;
  int *piStack_88;
  undefined4 **local_80;
  undefined ***local_70;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (*(long *)(this + 0x10) == 0) {
    pcVar4 = "initSensorThermalStatus failed, Thermal HAL not initialized";
  }
  else {
    if (*(long *)(this + 0x18) != 0) {
      android::hardware::hidl_string::hidl_string(ahStack_a0);
      local_b8 = (undefined4 *)0x0;
      local_b0 = 0x100000000;
      local_90 = &PTR__Parcelable_00131ab0;
      local_80 = &local_b8;
      piStack_88 = local_a8;
      local_70 = &local_90;
      (**(code **)(**(long **)(this + 0x10) + 0x80))(local_e0,*(long **)(this + 0x10),0,0,&local_90)
      ;
      if (&local_90 == local_70) {
        pcVar5 = (code *)(*local_70)[4];
LAB_00116a50:
        (*pcVar5)();
      }
      else if (local_70 != (undefined ***)0x0) {
        pcVar5 = (code *)(*local_70)[5];
        goto LAB_00116a50;
      }
      local_c0 = 1;
      if ((local_e0[0] == 0) && (local_a8[0] == 0)) {
        if ((int)local_b0 != 0) {
          puVar1 = local_b8 + (local_b0 & 0xffffffff) * 8;
          puVar7 = local_b8;
          do {
            local_100[0] = *puVar7;
            android::hardware::hidl_string::hidl_string(ahStack_f8,(hidl_string *)(puVar7 + 2));
            local_e8 = *(undefined8 *)(puVar7 + 6);
            setSensorThermalStatus(this,(long)local_100);
            android::hardware::hidl_string::~hidl_string(ahStack_f8);
            puVar7 = puVar7 + 8;
          } while (puVar7 != puVar1);
        }
        uVar6 = 1;
      }
      else {
        android::hardware::Status::description();
        pvVar2 = (void *)((ulong)local_118 | 1);
        if ((local_118[0] & 1) != 0) {
          pvVar2 = local_108;
        }
        __android_log_print(6,(byte *)"VrApiService","getCurrentTemperatures failed, status: %s",
                            pvVar2,param_4,param_5,param_6,param_7);
        if ((local_118[0] & 1) != 0) {
          operator_delete(local_108);
        }
        uVar6 = 0;
      }
      android::hardware::details::return_status::~return_status((return_status *)local_e0);
      android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>::~hidl_vec
                ((hidl_vec<android::hardware::thermal::V2_0::Temperature> *)&local_b8);
      android::hardware::hidl_string::~hidl_string(ahStack_a0);
      goto LAB_00116ad4;
    }
    pcVar4 = "initSensorThermalStatus failed, Thermal HAL callback not initialized";
  }
  __android_log_print(6,(byte *)"VrApiService",pcVar4,param_3,param_4,param_5,param_6,param_7);
  uVar6 = 0;
LAB_00116ad4:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116b64  FUN_00116b64  size=116

long * FUN_00116b64(long *param_1,long *param_2)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  if (param_2 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)param_2 + *(long *)(*param_2 + -0x18)));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != (long *)*param_1) {
    android::sp_report_race();
  }
  *param_1 = (long)param_2;
  return param_1;
}


// ==== 00116bd8  FUN_00116bd8  size=100

undefined8 * FUN_00116bd8(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != (long *)*param_1) {
    android::sp_report_race();
  }
  *param_1 = *param_2;
  *param_2 = 0;
  return param_1;
}


// ==== 00116c3c  OVR::OS::Android10Thermal::setSensorThermalStatus  size=268

/* OVR::OS::Android10Thermal::setSensorThermalStatus(android::hardware::thermal::V2_0::Temperature)
    */

void __thiscall
OVR::OS::Android10Thermal::setSensorThermalStatus(Android10Thermal *this,long param_1)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  byte local_70 [16];
  void *local_60;
  undefined1 auStack_58 [8];
  undefined1 *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  iVar2 = *(int *)(param_1 + 0x1c);
  if (5 < iVar2 - 1U) {
    iVar2 = 0;
  }
  std::mutex::lock();
  android::hardware::hidl_string::operator_cast_to_string((hidl_string *)(param_1 + 8));
  puVar7 = auStack_58;
  local_50 = local_70;
  plVar4 = FUN_00117b24((long *)(this + 0x28),local_70,&DAT_0010a190,&local_50);
  *(int *)(plVar4 + 5) = iVar2;
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  plVar4 = *(long **)(this + 0x38);
  if (plVar4 == (long *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar6 = 0;
    do {
      puVar1 = (uint *)(plVar4 + 5);
      plVar4 = (long *)*plVar4;
      uVar5 = *puVar1;
      if ((int)*puVar1 <= (int)(uint)uVar6) {
        uVar5 = (uint)uVar6;
      }
      uVar6 = (ulong)uVar5;
    } while (plVar4 != (long *)0x0);
    if (6 < uVar5) {
      __android_log_print(6,(byte *)"VrApiService","calculated an invalid thermal status: %d",uVar6,
                          puVar7,in_x5,in_x6,in_x7);
      goto LAB_00116d14;
    }
  }
  *(uint *)(this + 8) = uVar5;
LAB_00116d14:
  std::mutex::unlock();
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116d48  android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>::~hidl_vec  size=100

/* android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>::~hidl_vec() */

void __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>::~hidl_vec
          (hidl_vec<android::hardware::thermal::V2_0::Temperature> *this)

{
  long lVar1;
  long lVar2;
  
  if ((this[0xc] != (hidl_vec<android::hardware::thermal::V2_0::Temperature>)0x0) &&
     (lVar1 = *(long *)this, lVar1 != 0)) {
    lVar2 = *(long *)(lVar1 + -8);
    if (lVar2 != 0) {
      lVar2 = lVar2 << 5;
      do {
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar1 + -0x18 + lVar2));
        lVar2 = lVar2 + -0x20;
      } while (lVar2 != 0);
    }
    operator_delete__((long *)(lVar1 + -8));
  }
  *(undefined8 *)this = 0;
  return;
}


// ==== 00116dac  OVR::OS::Android10Thermal::getCurrentTemperatures  size=856

/* OVR::OS::Android10Thermal::getCurrentTemperatures() */

void OVR::OS::Android10Thermal::getCurrentTemperatures(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  uint **ppuVar3;
  uint **ppuVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  uint *puVar9;
  undefined4 *in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  code *pcVar10;
  undefined8 *puVar11;
  undefined8 **ppuVar12;
  undefined8 **ppuVar13;
  undefined8 *puVar14;
  undefined8 **ppuVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined4 local_154;
  undefined4 auStack_150 [2];
  uint *local_148;
  return_status arStack_140 [40];
  undefined *local_118;
  uint local_110;
  undefined4 uStack_10c;
  undefined **local_f0;
  undefined8 *puStack_e8;
  undefined8 ***local_e0;
  undefined ***local_d0;
  undefined8 **local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 ***local_a0;
  long local_88;
  
  lVar7 = tpidr_el0;
  local_88 = *(long *)(lVar7 + 0x28);
  if (((DAT_001345c8 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_001345c8), iVar8 != 0)) {
    DAT_001345b8 = (undefined8 *)0x0;
    DAT_001345c0 = 0;
    DAT_001345b0 = &DAT_001345b8;
    local_c0 = (undefined8 **)&PTR__Parcelable_00131a20;
    local_b0 = &DAT_001345b0;
    local_b8 = param_2;
    local_a0 = &local_c0;
    (**(code **)(*(long *)param_2[2] + 0x88))(&local_118,(long *)param_2[2],0,0,&local_c0);
    android::hardware::details::return_status::~return_status((return_status *)&local_118);
    if (&local_c0 == local_a0) {
      pcVar10 = (code *)(*local_a0)[4];
LAB_001170d0:
      (*pcVar10)();
    }
    else if (local_a0 != (undefined8 ***)0x0) {
      pcVar10 = (code *)(*local_a0)[5];
      goto LAB_001170d0;
    }
    __cxa_atexit(std::
                 map<OVR::OS::IThermal::TemperatureDomain,float,std::less<OVR::OS::IThermal::TemperatureDomain>,std::allocator<std::pair<OVR::OS::IThermal::TemperatureDomain_const,float>>>
                 ::~map,&DAT_001345b0,&DAT_001344d0);
    __cxa_guard_release(&DAT_001345c8);
  }
  local_e0 = &local_c0;
  local_b8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_f0 = &PTR__Parcelable_00131af8;
  puStack_e8 = param_2;
  local_d0 = &local_f0;
  local_c0 = &local_b8;
  (**(code **)(*(long *)param_2[2] + 0x80))(arStack_140,(long *)param_2[2],0,0,&local_f0);
  android::hardware::details::return_status::~return_status(arStack_140);
  if (&local_f0 == local_d0) {
    pcVar10 = (code *)(*local_d0)[4];
  }
  else {
    if (local_d0 == (undefined ***)0x0) goto LAB_00116e70;
    pcVar10 = (code *)(*local_d0)[5];
  }
  (*pcVar10)();
LAB_00116e70:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (local_c0 != &local_b8) {
    puVar2 = PTR_vtable_00132810 + 0x10;
    ppuVar15 = local_c0;
    do {
      puVar9 = (uint *)((long)ppuVar15 + 0x1c);
      uVar6 = *puVar9;
      puVar11 = DAT_001345b8;
      puVar14 = &DAT_001345b8;
      if (DAT_001345b8 == (undefined8 *)0x0) {
LAB_00116ef4:
        __android_log_print(6,(byte *)"VrApiService",
                            "Failed to normalize the temperature reading for domain %d",(ulong)uVar6
                            ,in_x4,in_x5,in_x6,in_x7);
      }
      else {
        do {
          if ((int)uVar6 <= *(int *)((long)puVar11 + 0x1c)) {
            puVar14 = puVar11;
          }
          puVar1 = puVar11 + (*(int *)((long)puVar11 + 0x1c) < (int)uVar6);
          puVar11 = (undefined8 *)*puVar1;
        } while ((undefined8 *)*puVar1 != (undefined8 *)0x0);
        if (((undefined8 **)puVar14 == &DAT_001345b8) ||
           ((int)uVar6 < *(int *)((long)puVar14 + 0x1c))) goto LAB_00116ef4;
        uStack_10c = 0;
        fVar16 = *(float *)(ppuVar15 + 4);
        in_x4 = auStack_150;
        local_148 = puVar9;
        local_118 = puVar2;
        local_110 = uVar6;
        auVar17 = FUN_00118170((long *)&DAT_001345b0,(int *)puVar9,&DAT_0010a190,&local_148);
        local_154 = 0x3f800000;
        auStack_150[0] = 0;
        fVar16 = fVar16 / *(float *)(auVar17._0_8_ + 0x20);
        ppuVar3 = (uint **)&local_154;
        if (fVar16 <= 1.0) {
          ppuVar3 = &local_148;
        }
        local_148 = (uint *)CONCAT44(local_148._4_4_,fVar16);
        ppuVar4 = (uint **)auStack_150;
        if (0.0 <= fVar16) {
          ppuVar4 = ppuVar3;
        }
        plVar5 = (long *)param_1[1];
        uStack_10c = *(undefined4 *)ppuVar4;
        if (plVar5 == (long *)param_1[2]) {
          FUN_001185c0(param_1,(long)&local_118);
        }
        else {
          *plVar5 = (long)(PTR_vtable_00132810 + 0x10);
          plVar5[1] = CONCAT44(uStack_10c,local_110);
          param_1[1] = param_1[1] + 0x10;
        }
      }
      ppuVar12 = (undefined8 **)ppuVar15[1];
      if ((undefined8 **)ppuVar15[1] == (undefined8 **)0x0) {
        ppuVar12 = ppuVar15 + 2;
        ppuVar13 = (undefined8 **)*ppuVar12;
        if ((undefined8 **)*ppuVar13 != ppuVar15) {
          do {
            puVar14 = *ppuVar12;
            ppuVar12 = (undefined8 **)(puVar14 + 2);
            ppuVar13 = (undefined8 **)*ppuVar12;
          } while (*ppuVar13 != puVar14);
        }
      }
      else {
        do {
          ppuVar13 = ppuVar12;
          ppuVar12 = (undefined8 **)*ppuVar13;
        } while ((undefined8 **)*ppuVar13 != (undefined8 **)0x0);
      }
      ppuVar15 = ppuVar13;
    } while (ppuVar13 != &local_b8);
  }
  FUN_0011775c(&local_c0,local_b8);
  if (*(long *)(lVar7 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117104  std::map<OVR::OS::IThermal::TemperatureDomain,float,std::less<OVR::OS::IThermal::TemperatureDomain>,std::allocator<std::pair<OVR::OS::IThermal::TemperatureDomain_const,float>>>::~map  size=8

/* std::map<OVR::OS::IThermal::TemperatureDomain, float,
   std::less<OVR::OS::IThermal::TemperatureDomain>,
   std::allocator<std::pair<OVR::OS::IThermal::TemperatureDomain const, float> > >::~map() */

void __thiscall
std::
map<OVR::OS::IThermal::TemperatureDomain,float,std::less<OVR::OS::IThermal::TemperatureDomain>,std::allocator<std::pair<OVR::OS::IThermal::TemperatureDomain_const,float>>>
::~map(map<OVR::OS::IThermal::TemperatureDomain,float,std::less<OVR::OS::IThermal::TemperatureDomain>,std::allocator<std::pair<OVR::OS::IThermal::TemperatureDomain_const,float>>>
       *this)

{
  FUN_0011775c(this,*(undefined8 **)(this + 8));
  return;
}


// ==== 0011710c  OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds  size=656

/* OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds() */

void OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds(long *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined *puVar4;
  code *pcVar5;
  undefined8 **ppuVar6;
  undefined8 **ppuVar7;
  undefined8 *puVar8;
  undefined8 **ppuVar9;
  long lVar10;
  undefined *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined4 *puStack_108;
  undefined4 *local_100;
  undefined4 *puStack_f8;
  undefined4 *local_f0;
  undefined4 *puStack_e8;
  undefined8 **local_e0;
  undefined8 *local_d8;
  undefined8 local_d0;
  return_status local_c8 [40];
  undefined **local_a0;
  long lStack_98;
  undefined8 ***local_90;
  undefined ***local_80;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  local_90 = &local_e0;
  local_d8 = (undefined8 *)0x0;
  local_d0 = 0;
  local_a0 = &PTR__Parcelable_00131b40;
  local_e0 = &local_d8;
  lStack_98 = param_2;
  local_80 = &local_a0;
  (**(code **)(**(long **)(param_2 + 0x10) + 0x88))
            (local_c8,*(long **)(param_2 + 0x10),0,0,&local_a0);
  android::hardware::details::return_status::~return_status(local_c8);
  if (&local_a0 == local_80) {
    pcVar5 = (code *)(*local_80)[4];
  }
  else {
    if (local_80 == (undefined ***)0x0) goto LAB_001171b8;
    pcVar5 = (code *)(*local_80)[5];
  }
  (*pcVar5)();
LAB_001171b8:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar4 = PTR_vtable_00132818;
  if (local_e0 != &local_d8) {
    puVar1 = PTR_vtable_00132818 + 0x10;
    ppuVar9 = local_e0;
    do {
      puStack_f8 = (undefined4 *)0x0;
      local_100 = (undefined4 *)0x0;
      puStack_e8 = (undefined4 *)0x0;
      local_f0 = (undefined4 *)0x0;
      puStack_108 = (undefined4 *)0x0;
      local_110 = (undefined4 *)0x0;
      local_118 = *(undefined4 *)(ppuVar9 + 4);
      lVar10 = 0;
      local_120 = puVar1;
      while( true ) {
        if (puStack_108 == local_100) {
          FUN_00118b28((vector<float,std::allocator<float>> *)&local_110,
                       (undefined4 *)((long)ppuVar9 + lVar10 + 0x40));
        }
        else {
          *puStack_108 = *(undefined4 *)((long)ppuVar9 + lVar10 + 0x40);
          puStack_108 = puStack_108 + 1;
        }
        if (lVar10 == 0x18) break;
        lVar10 = lVar10 + 4;
      }
      lVar10 = 0;
      do {
        if (local_f0 == puStack_e8) {
          FUN_00118b28((vector<float,std::allocator<float>> *)&puStack_f8,
                       (undefined4 *)((long)ppuVar9 + lVar10 + 0x5c));
        }
        else {
          *local_f0 = *(undefined4 *)((long)ppuVar9 + lVar10 + 0x5c);
          local_f0 = local_f0 + 1;
        }
        lVar10 = lVar10 + 4;
      } while (lVar10 != 0x1c);
      plVar2 = (long *)param_1[1];
      if (plVar2 == (long *)param_1[2]) {
        FUN_00118cbc(param_1,(long)&local_120);
      }
      else {
        *plVar2 = (long)(puVar4 + 0x10);
        *(undefined4 *)(plVar2 + 1) = local_118;
        FUN_00118de4(plVar2 + 2,(long *)&local_110);
        FUN_00118de4(plVar2 + 5,(long *)&puStack_f8);
        param_1[1] = param_1[1] + 0x40;
      }
      local_120 = puVar4 + 0x10;
      if (puStack_f8 != (undefined4 *)0x0) {
        local_f0 = puStack_f8;
        operator_delete(puStack_f8);
      }
      if (local_110 != (undefined4 *)0x0) {
        puStack_108 = local_110;
        operator_delete(local_110);
      }
      ppuVar6 = (undefined8 **)ppuVar9[1];
      if ((undefined8 **)ppuVar9[1] == (undefined8 **)0x0) {
        ppuVar6 = ppuVar9 + 2;
        ppuVar7 = (undefined8 **)*ppuVar6;
        if ((undefined8 **)*ppuVar7 != ppuVar9) {
          do {
            puVar8 = *ppuVar6;
            ppuVar6 = (undefined8 **)(puVar8 + 2);
            ppuVar7 = (undefined8 **)*ppuVar6;
          } while (*ppuVar7 != puVar8);
        }
      }
      else {
        do {
          ppuVar7 = ppuVar6;
          ppuVar6 = (undefined8 **)*ppuVar7;
        } while ((undefined8 **)*ppuVar7 != (undefined8 **)0x0);
      }
      ppuVar9 = ppuVar7;
    } while (ppuVar7 != &local_d8);
  }
  FUN_0011779c(&local_e0,local_d8);
  if (*(long *)(lVar3 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011739c  OVR::OS::Android10Thermal::ThermalCallback::notifyThrottling  size=156

/* OVR::OS::Android10Thermal::ThermalCallback::notifyThrottling(android::hardware::thermal::V2_0::Temperature
   const&) */

void OVR::OS::Android10Thermal::ThermalCallback::notifyThrottling
               (undefined8 *param_1_00,long param_2,undefined4 *param_3)

{
  long lVar1;
  Android10Thermal *this;
  undefined4 local_68 [2];
  hidl_string ahStack_60 [16];
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_68[0] = *param_3;
  this = *(Android10Thermal **)(param_2 + 8);
  android::hardware::hidl_string::hidl_string(ahStack_60,(hidl_string *)(param_3 + 2));
  local_50 = *(undefined8 *)(param_3 + 6);
  setSensorThermalStatus(this,(long)local_68);
  android::hardware::hidl_string::~hidl_string(ahStack_60);
  *(undefined1 *)(param_1_00 + 4) = 0;
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117438  android::hardware::thermal::V2_0::IThermalChangedCallback::isRemote  size=8

/* android::hardware::thermal::V2_0::IThermalChangedCallback::isRemote() const */

undefined8 android::hardware::thermal::V2_0::IThermalChangedCallback::isRemote(void)

{
  return 0;
}


// ==== 00117440  OVR::OS::Power::PowerHalDeathRecipient::~PowerHalDeathRecipient  size=8

/* OVR::OS::Power::PowerHalDeathRecipient::~PowerHalDeathRecipient() */

void __thiscall
OVR::OS::Power::PowerHalDeathRecipient::~PowerHalDeathRecipient(PowerHalDeathRecipient *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return;
}


// ==== 00117448  OVR::OS::Power::PowerHalDeathRecipient::~PowerHalDeathRecipient  size=40

/* OVR::OS::Power::PowerHalDeathRecipient::~PowerHalDeathRecipient() */

void __thiscall
OVR::OS::Power::PowerHalDeathRecipient::~PowerHalDeathRecipient(PowerHalDeathRecipient *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  operator_delete(this);
  return;
}


// ==== 00117470  OVR::OS::Power::PowerHalDeathRecipient::~PowerHalDeathRecipient  size=20

/* virtual thunk to OVR::OS::Power::PowerHalDeathRecipient::~PowerHalDeathRecipient() */

void __thiscall
OVR::OS::Power::PowerHalDeathRecipient::~PowerHalDeathRecipient(PowerHalDeathRecipient *this)

{
  android::RefBase::~RefBase((RefBase *)(this + *(long *)(*(long *)this + -0x18) + 0x10));
  return;
}


// ==== 00117484  OVR::OS::Power::PowerHalDeathRecipient::~PowerHalDeathRecipient  size=48

/* virtual thunk to OVR::OS::Power::PowerHalDeathRecipient::~PowerHalDeathRecipient() */

void __thiscall
OVR::OS::Power::PowerHalDeathRecipient::~PowerHalDeathRecipient(PowerHalDeathRecipient *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0x10));
  operator_delete(this + lVar1);
  return;
}


// ==== 001174b4  OVR::OS::Android10Thermal::~Android10Thermal  size=156

/* OVR::OS::Android10Thermal::~Android10Thermal() */

void __thiscall OVR::OS::Android10Thermal::~Android10Thermal(Android10Thermal *this)

{
  long *plVar1;
  
  *(undefined **)this = PTR_vtable_001327f8 + 0x10;
  std::mutex::~mutex((mutex *)(this + 0x50));
  FUN_001177e4((undefined8 *)(this + 0x28));
  plVar1 = *(long **)(this + 0x20);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  plVar1 = *(long **)(this + 0x18);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  plVar1 = *(long **)(this + 0x10);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 00117550  OVR::OS::Android10Thermal::~Android10Thermal  size=36

/* OVR::OS::Android10Thermal::~Android10Thermal() */

void __thiscall OVR::OS::Android10Thermal::~Android10Thermal(Android10Thermal *this)

{
  ~Android10Thermal(this);
  operator_delete(this);
  return;
}


// ==== 00117574  OVR::OS::Android10Thermal::ThermalHalDeathRecipient::serviceDied  size=80

/* OVR::OS::Android10Thermal::ThermalHalDeathRecipient::serviceDied(unsigned long,
   android::wp<android::hidl::base::V1_0::IBase> const&) */

ulong OVR::OS::Android10Thermal::ThermalHalDeathRecipient::serviceDied
                (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined8 extraout_x1;
  char *pcVar2;
  undefined1 auVar3 [16];
  
  pcVar2 = "IThermal HAL died";
  __android_log_print(6,(byte *)"VrApiService","IThermal HAL died",param_4,param_5,param_6,param_7,
                      param_8);
  auVar3 = initThermalHal(*(Android10Thermal **)(param_1 + 8),extraout_x1,pcVar2,param_4,param_5,
                          param_6,param_7,param_8);
  if ((auVar3 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
    uVar1 = initSensorThermalStatus
                      (*(Android10Thermal **)(param_1 + 8),auVar3._8_8_,pcVar2,param_4,param_5,
                       param_6,param_7,param_8);
    return (ulong)uVar1;
  }
  return auVar3._0_8_;
}


// ==== 001175c4  std::__function::__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_2::TEMPNAMEPLACEHOLDERVALUE()const::{lambda(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)#1},std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_2::TEMPNAMEPLACEHOLDERVALUE()const::{lambda(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)#1}>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)>::operator()  size=56

/* std::__function::__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_2::TEMPNAMEPLACEHOLDERVALUE()
   const::{lambda(android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> const&)#1},
   std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_2::TEMPNAMEPLACEHOLDERVALUE()
   const::{lambda(android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> const&)#1}>,
   void (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>
   const&)>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_2::TEMPNAMEPLACEHOLDERVALUE()const::{lambda(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)#1},std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_2::TEMPNAMEPLACEHOLDERVALUE()const::{lambda(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)#1}>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)>
::operator()(__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::__2::TEMPNAMEPLACEHOLDERVALUE()const::_lambda(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)_1_,std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::__2::TEMPNAMEPLACEHOLDERVALUE()const::_lambda(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)_1_>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)>
             *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x18);
  *puVar1 = &PTR__Parcelable_00131a20;
  uVar2 = *(undefined8 *)(this + 8);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 001175fc  std::__function::__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_2::TEMPNAMEPLACEHOLDERVALUE()const::{lambda(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)#1},std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_2::TEMPNAMEPLACEHOLDERVALUE()const::{lambda(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)#1}>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)>::operator()  size=24

/* std::__function::__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_2::TEMPNAMEPLACEHOLDERVALUE()
   const::{lambda(android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> const&)#1},
   std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_2::TEMPNAMEPLACEHOLDERVALUE()
   const::{lambda(android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> const&)#1}>,
   void (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>
   const&)>::__clone(std::__function::__base<void (android::hardware::thermal::V1_0::ThermalStatus
   const&, android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>
   const&)>*) const */

void __thiscall
std::__function::
__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_2::TEMPNAMEPLACEHOLDERVALUE()const::{lambda(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)#1},std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_2::TEMPNAMEPLACEHOLDERVALUE()const::{lambda(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)#1}>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)>
::operator()(__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::__2::TEMPNAMEPLACEHOLDERVALUE()const::_lambda(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)_1_,std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::__2::TEMPNAMEPLACEHOLDERVALUE()const::_lambda(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)_1_>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)>
             *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = &PTR__Parcelable_00131a20;
  uVar1 = *(undefined8 *)(this + 8);
  param_1[2] = *(undefined8 *)(this + 0x10);
  param_1[1] = uVar1;
  return;
}


// ==== 00117614  std::__function::__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_2::TEMPNAMEPLACEHOLDERVALUE()const::{lambda(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)#1},std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_2::TEMPNAMEPLACEHOLDERVALUE()const::{lambda(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)#1}>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)>::operator()  size=328

/* std::__function::__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_2::TEMPNAMEPLACEHOLDERVALUE()
   const::{lambda(android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> const&)#1},
   std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_2::TEMPNAMEPLACEHOLDERVALUE()
   const::{lambda(android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> const&)#1}>,
   void (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>
   const&)>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> const&) */

void __thiscall
std::__function::
__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_2::TEMPNAMEPLACEHOLDERVALUE()const::{lambda(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)#1},std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_2::TEMPNAMEPLACEHOLDERVALUE()const::{lambda(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)#1}>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)>
::operator()(__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::__2::TEMPNAMEPLACEHOLDERVALUE()const::_lambda(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)_1_,std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::__2::TEMPNAMEPLACEHOLDERVALUE()const::_lambda(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)_1_>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)>
             *this,int *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  float *pfVar1;
  long lVar2;
  undefined8 uVar3;
  float *pfVar4;
  uint *puVar5;
  long lVar6;
  float fVar7;
  undefined1 auVar8 [16];
  float local_80;
  uint local_7c [3];
  uint *local_70;
  long local_68;
  
  auVar8._8_8_ = param_1;
  auVar8._0_8_ = this;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*param_1 == 0) {
    if (*(uint *)(param_2 + 1) != 0) {
      puVar5 = (uint *)*param_2;
      lVar6 = (ulong)*(uint *)(param_2 + 1) * 0x58;
      do {
        fVar7 = (float)puVar5[0xc];
        local_80 = fVar7;
        if (!NAN(fVar7)) {
          local_7c[0] = *puVar5;
          if (local_7c[0] < 3) {
            local_70 = local_7c;
            auVar8 = FUN_00118170(*(long **)(this + 0x10),(int *)local_7c,&DAT_0010a190,&local_70);
            pfVar4 = (float *)(auVar8._0_8_ + 0x20);
            pfVar1 = &local_80;
            if (fVar7 <= *pfVar4) {
              pfVar1 = pfVar4;
            }
            fVar7 = *pfVar1;
            local_70 = local_7c;
            auVar8 = FUN_00118170(*(long **)(this + 0x10),(int *)local_7c,&DAT_0010a190,&local_70);
            *(float *)(auVar8._0_8_ + 0x20) = fVar7;
          }
          else {
            local_7c[0] = 0xffffffff;
          }
        }
        lVar6 = lVar6 + -0x58;
        puVar5 = puVar5 + 0x16;
      } while (lVar6 != 0);
    }
  }
  else {
    uVar3 = android::hardware::hidl_string::c_str();
    auVar8 = __android_log_print(6,(byte *)"VrApiService",
                                 "Failed to init the shutdown threshold map, %s",uVar3,param_4,
                                 param_5,param_6,param_7);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(auVar8._0_8_,auVar8._8_8_);
  }
  return;
}


// ==== 0011775c  FUN_0011775c  size=64

void FUN_0011775c(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0011775c(param_1,(undefined8 *)*param_2);
    FUN_0011775c(param_1,(undefined8 *)param_2[1]);
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 0011779c  FUN_0011779c  size=72

void FUN_0011779c(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0011779c(param_1,(undefined8 *)*param_2);
    FUN_0011779c(param_1,(undefined8 *)param_2[1]);
    android::hardware::hidl_string::~hidl_string((hidl_string *)(param_2 + 6));
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 001177e4  FUN_001177e4  size=60

void FUN_001177e4(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_00117820(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00117820  FUN_00117820  size=68

void FUN_00117820(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      puVar1 = (undefined8 *)*param_2;
      if ((*(byte *)(param_2 + 2) & 1) != 0) {
        operator_delete((void *)param_2[4]);
      }
      operator_delete(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}


// ==== 00117864  std::__function::__func<OVR::OS::Android10Thermal::initThermalHal()::$_0,std::allocator<OVR::OS::Android10Thermal::initThermalHal()::$_0>,void(android::hardware::thermal::V1_0::ThermalStatus_const&)>::__clone  size=56

/* std::__function::__func<OVR::OS::Android10Thermal::initThermalHal()::$_0,
   std::allocator<OVR::OS::Android10Thermal::initThermalHal()::$_0>, void
   (android::hardware::thermal::V1_0::ThermalStatus const&)>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::Android10Thermal::initThermalHal()::$_0,std::allocator<OVR::OS::Android10Thermal::initThermalHal()::$_0>,void(android::hardware::thermal::V1_0::ThermalStatus_const&)>
::__clone(__func<OVR::OS::Android10Thermal::initThermalHal()::__0,std::allocator<OVR::OS::Android10Thermal::initThermalHal()::__0>,void(android::hardware::thermal::V1_0::ThermalStatus_const&)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR__Parcelable_00131a68;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011789c  std::__function::__func<OVR::OS::Android10Thermal::initThermalHal()::$_0,std::allocator<OVR::OS::Android10Thermal::initThermalHal()::$_0>,void(android::hardware::thermal::V1_0::ThermalStatus_const&)>::__clone  size=24

/* std::__function::__func<OVR::OS::Android10Thermal::initThermalHal()::$_0,
   std::allocator<OVR::OS::Android10Thermal::initThermalHal()::$_0>, void
   (android::hardware::thermal::V1_0::ThermalStatus const&)>::__clone(std::__function::__base<void
   (android::hardware::thermal::V1_0::ThermalStatus const&)>*) const */

void __thiscall
std::__function::
__func<OVR::OS::Android10Thermal::initThermalHal()::$_0,std::allocator<OVR::OS::Android10Thermal::initThermalHal()::$_0>,void(android::hardware::thermal::V1_0::ThermalStatus_const&)>
::__clone(__func<OVR::OS::Android10Thermal::initThermalHal()::__0,std::allocator<OVR::OS::Android10Thermal::initThermalHal()::__0>,void(android::hardware::thermal::V1_0::ThermalStatus_const&)>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR__Parcelable_00131a68;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 001178b4  std::__function::__func<OVR::OS::Android10Thermal::initThermalHal()::$_0,std::allocator<OVR::OS::Android10Thermal::initThermalHal()::$_0>,void(android::hardware::thermal::V1_0::ThermalStatus_const&)>::operator()  size=128

/* std::__function::__func<OVR::OS::Android10Thermal::initThermalHal()::$_0,
   std::allocator<OVR::OS::Android10Thermal::initThermalHal()::$_0>, void
   (android::hardware::thermal::V1_0::ThermalStatus
   const&)>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::thermal::V1_0::ThermalStatus const&) */

void __thiscall
std::__function::
__func<OVR::OS::Android10Thermal::initThermalHal()::$_0,std::allocator<OVR::OS::Android10Thermal::initThermalHal()::$_0>,void(android::hardware::thermal::V1_0::ThermalStatus_const&)>
::operator()(__func<OVR::OS::Android10Thermal::initThermalHal()::__0,std::allocator<OVR::OS::Android10Thermal::initThermalHal()::__0>,void(android::hardware::thermal::V1_0::ThermalStatus_const&)>
             *this,undefined4 *param_1)

{
  undefined4 uVar1;
  long lVar2;
  undefined4 *puVar3;
  hidl_string ahStack_48 [16];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_1;
  android::hardware::hidl_string::hidl_string(ahStack_48,(hidl_string *)(param_1 + 2));
  puVar3 = *(undefined4 **)(this + 8);
  *puVar3 = uVar1;
  android::hardware::hidl_string::operator=((hidl_string *)(puVar3 + 2),ahStack_48);
  android::hardware::hidl_string::~hidl_string(ahStack_48);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117934  std::__function::__func<OVR::OS::Android10Thermal::initSensorThermalStatus()::$_1,std::allocator<OVR::OS::Android10Thermal::initSensorThermalStatus()::$_1>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>::__clone  size=56

/* std::__function::__func<OVR::OS::Android10Thermal::initSensorThermalStatus()::$_1,
   std::allocator<OVR::OS::Android10Thermal::initSensorThermalStatus()::$_1>, void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature> const&)>::__clone()
   const */

void __thiscall
std::__function::
__func<OVR::OS::Android10Thermal::initSensorThermalStatus()::$_1,std::allocator<OVR::OS::Android10Thermal::initSensorThermalStatus()::$_1>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>
::__clone(__func<OVR::OS::Android10Thermal::initSensorThermalStatus()::__1,std::allocator<OVR::OS::Android10Thermal::initSensorThermalStatus()::__1>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x18);
  *puVar1 = &PTR__Parcelable_00131ab0;
  uVar2 = *(undefined8 *)(this + 8);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 0011796c  std::__function::__func<OVR::OS::Android10Thermal::initSensorThermalStatus()::$_1,std::allocator<OVR::OS::Android10Thermal::initSensorThermalStatus()::$_1>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>::__clone  size=24

/* std::__function::__func<OVR::OS::Android10Thermal::initSensorThermalStatus()::$_1,
   std::allocator<OVR::OS::Android10Thermal::initSensorThermalStatus()::$_1>, void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>
   const&)>::__clone(std::__function::__base<void (android::hardware::thermal::V1_0::ThermalStatus
   const&, android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature> const&)>*)
   const */

void __thiscall
std::__function::
__func<OVR::OS::Android10Thermal::initSensorThermalStatus()::$_1,std::allocator<OVR::OS::Android10Thermal::initSensorThermalStatus()::$_1>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>
::__clone(__func<OVR::OS::Android10Thermal::initSensorThermalStatus()::__1,std::allocator<OVR::OS::Android10Thermal::initSensorThermalStatus()::__1>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>
          *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = &PTR__Parcelable_00131ab0;
  uVar1 = *(undefined8 *)(this + 8);
  param_1[2] = *(undefined8 *)(this + 0x10);
  param_1[1] = uVar1;
  return;
}


// ==== 00117984  std::__function::__func<OVR::OS::Android10Thermal::initSensorThermalStatus()::$_1,std::allocator<OVR::OS::Android10Thermal::initSensorThermalStatus()::$_1>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>::operator()  size=56

/* std::__function::__func<OVR::OS::Android10Thermal::initSensorThermalStatus()::$_1,
   std::allocator<OVR::OS::Android10Thermal::initSensorThermalStatus()::$_1>, void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>
   const&)>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature> const&) */

void __thiscall
std::__function::
__func<OVR::OS::Android10Thermal::initSensorThermalStatus()::$_1,std::allocator<OVR::OS::Android10Thermal::initSensorThermalStatus()::$_1>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>
::operator()(__func<OVR::OS::Android10Thermal::initSensorThermalStatus()::__1,std::allocator<OVR::OS::Android10Thermal::initSensorThermalStatus()::__1>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>
             *this,undefined4 *param_1,
            hidl_vec<android::hardware::thermal::V2_0::Temperature> *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(this + 8);
  *puVar1 = *param_1;
  android::hardware::hidl_string::operator=
            ((hidl_string *)(puVar1 + 2),(hidl_string *)(param_1 + 2));
  android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>::operator=
            (*(hidl_vec<android::hardware::thermal::V2_0::Temperature> **)(this + 0x10),param_2);
  return;
}


// ==== 001179bc  android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>::operator=  size=136

/* android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>
   const&) */

hidl_vec<android::hardware::thermal::V2_0::Temperature> * __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>::operator=
          (hidl_vec<android::hardware::thermal::V2_0::Temperature> *this,
          hidl_vec<android::hardware::thermal::V2_0::Temperature> *param_1)

{
  long lVar1;
  long lVar2;
  
  if (this != param_1) {
    if ((this[0xc] != (hidl_vec<android::hardware::thermal::V2_0::Temperature>)0x0) &&
       (lVar1 = *(long *)this, lVar1 != 0)) {
      lVar2 = *(long *)(lVar1 + -8);
      if (lVar2 != 0) {
        lVar2 = lVar2 << 5;
        do {
          android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar1 + -0x18 + lVar2));
          lVar2 = lVar2 + -0x20;
        } while (lVar2 != 0);
      }
      operator_delete__((long *)(lVar1 + -8));
    }
    copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>>
              (this,(long *)param_1,(ulong)*(uint *)(param_1 + 8));
  }
  return this;
}


// ==== 00117a44  android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>::copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>>  size=224

/* void 
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>::copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>
   >(android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature> const&, unsigned
   long) */

void __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>::
copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>>
          (hidl_vec<android::hardware::thermal::V2_0::Temperature> *this,long *param_1,ulong param_2
          )

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong *puVar5;
  long lVar6;
  long lVar7;
  
  *(int *)(this + 8) = (int)param_2;
  this[0xc] = (hidl_vec<android::hardware::thermal::V2_0::Temperature>)0x1;
  if ((int)param_2 == 0) {
    *(undefined8 *)this = 0;
  }
  else {
    uVar3 = param_2 << 5 | 8;
    if (param_2 >> 0x3b != 0) {
      uVar3 = 0xffffffffffffffff;
    }
    puVar4 = (ulong *)operator_new__(uVar3);
    puVar5 = puVar4 + 1;
    *puVar4 = param_2;
    if (param_2 == 0) {
      *(ulong **)this = puVar5;
    }
    else {
      puVar4 = puVar5;
      do {
        puVar4[1] = 0;
        *puVar4 = 0;
        puVar4[3] = 0;
        puVar4[2] = 0;
        android::hardware::hidl_string::hidl_string((hidl_string *)(puVar4 + 1));
        puVar4 = puVar4 + 4;
      } while (puVar4 != puVar5 + param_2 * 4);
      *(ulong **)this = puVar5;
      if (param_2 != 0) {
        lVar7 = 0;
        lVar6 = param_2 - 1;
        while( true ) {
          puVar1 = (undefined4 *)((long)puVar5 + lVar7);
          puVar2 = (undefined4 *)(*param_1 + lVar7);
          *puVar1 = *puVar2;
          android::hardware::hidl_string::operator=
                    ((hidl_string *)(puVar1 + 2),(hidl_string *)(puVar2 + 2));
          *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(puVar2 + 6);
          if (lVar6 == 0) break;
          puVar5 = *(ulong **)this;
          lVar6 = lVar6 + -1;
          lVar7 = lVar7 + 0x20;
        }
      }
    }
  }
  return;
}


// ==== 00117b24  FUN_00117b24  size=784

long * FUN_00117b24(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  byte *__s2;
  size_t sVar1;
  ulong *puVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  size_t __n;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  ulong unaff_x27;
  undefined2 uVar17;
  long lVar18;
  long lVar19;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = *(ulong *)(param_2 + 8);
  puVar2 = *(ulong **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    puVar2 = (ulong *)(param_2 + 1);
    uVar7 = (ulong)(*param_2 >> 1);
  }
  uVar7 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()(&local_80,puVar2,uVar7);
  uVar16 = param_1[1];
  if (uVar16 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar16 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar16 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar16 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar16))))
                                               ))));
    uVar17 = NEON_uaddlv(uVar9,1);
    uVar13 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar17) & 0xffffffff;
    if (uVar13 < 2) {
      unaff_x27 = uVar16 - 1 & uVar7;
    }
    else {
      unaff_x27 = uVar7;
      if (uVar16 <= uVar7) {
        uVar11 = 0;
        if (uVar16 != 0) {
          uVar11 = uVar7 / uVar16;
        }
        unaff_x27 = uVar7 - uVar11 * uVar16;
      }
    }
    puVar10 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar10 != (undefined8 *)0x0) && (plVar15 = (long *)*puVar10, plVar15 != (long *)0x0)) {
      __n = (ulong)(*param_2 >> 1);
      __s2 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        __n = *(size_t *)(param_2 + 8);
        __s2 = *(byte **)(param_2 + 0x10);
      }
      do {
        uVar11 = plVar15[1];
        if (uVar11 != uVar7) {
          if (uVar13 < 2) {
            uVar11 = uVar11 & uVar16 - 1;
          }
          else if (uVar16 <= uVar11) {
            uVar4 = 0;
            if (uVar16 != 0) {
              uVar4 = uVar11 / uVar16;
            }
            uVar11 = uVar11 - uVar4 * uVar16;
          }
          if (uVar11 != unaff_x27) break;
        }
        bVar3 = *(byte *)(plVar15 + 2);
        sVar1 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          sVar1 = plVar15[3];
        }
        if (sVar1 == __n) {
          plVar14 = (long *)plVar15[4];
          if ((bVar3 & 1) == 0) {
            plVar14 = (long *)((long)plVar15 + 0x11);
          }
          if ((bVar3 & 1) == 0) {
            if (__n != 0) {
              uVar11 = 0;
              while (*(byte *)((long)plVar15 + uVar11 + 0x11) == __s2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar3 >> 1 == uVar11) goto LAB_00117d6c;
              }
              goto LAB_00117ca4;
            }
          }
          else if (__n != 0) {
            uVar6 = memcmp(plVar14,__s2,__n);
            plVar14 = (long *)(ulong)uVar6;
            if (uVar6 != 0) goto LAB_00117ca4;
          }
LAB_00117d6c:
          uVar9 = 0;
          goto LAB_00117dfc;
        }
LAB_00117ca4:
        plVar15 = (long *)*plVar15;
      } while (plVar15 != (long *)0x0);
    }
  }
  plVar15 = param_1 + 2;
  plVar8 = (long *)operator_new(0x30);
  plVar14 = (long *)*param_4;
  lVar19 = plVar14[1];
  lVar18 = *plVar14;
  plVar8[4] = plVar14[2];
  plVar8[3] = lVar19;
  plVar8[2] = lVar18;
  plVar14[1] = 0;
  plVar14[2] = 0;
  *plVar14 = 0;
  *(undefined4 *)(plVar8 + 5) = 0;
  local_70 = 1;
  *plVar8 = 0;
  plVar8[1] = uVar7;
  local_80 = plVar8;
  plStack_78 = plVar15;
  if ((uVar16 == 0) ||
     (plVar14 = plVar8, *(float *)(param_1 + 4) * (float)uVar16 < (float)(param_1[3] + 1))) {
    uVar16 = (ulong)(uVar16 < 3 || (uVar16 & uVar16 - 1) != 0) | uVar16 << 1;
    uVar13 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar13 <= uVar16) {
      uVar13 = uVar16;
    }
    plVar14 = (long *)FUN_00117e34(param_1,uVar13);
    uVar16 = param_1[1];
    if ((uVar16 & uVar16 - 1) == 0) {
      unaff_x27 = uVar16 - 1 & uVar7;
    }
    else {
      unaff_x27 = uVar7;
      if (uVar16 <= uVar7) {
        uVar13 = 0;
        if (uVar16 != 0) {
          uVar13 = uVar7 / uVar16;
        }
        unaff_x27 = uVar7 - uVar13 * uVar16;
      }
    }
  }
  plVar12 = *(long **)(*param_1 + unaff_x27 * 8);
  if (plVar12 == (long *)0x0) {
    *plVar8 = param_1[2];
    param_1[2] = (long)plVar8;
    *(long **)(*param_1 + unaff_x27 * 8) = plVar15;
    if (*local_80 != 0) {
      uVar7 = *(ulong *)(*local_80 + 8);
      if ((uVar16 & uVar16 - 1) == 0) {
        uVar7 = uVar7 & uVar16 - 1;
      }
      else if (uVar16 <= uVar7) {
        uVar13 = 0;
        if (uVar16 != 0) {
          uVar13 = uVar7 / uVar16;
        }
        uVar7 = uVar7 - uVar13 * uVar16;
      }
      *(long **)(*param_1 + uVar7 * 8) = local_80;
    }
  }
  else {
    *plVar8 = *plVar12;
    *plVar12 = (long)plVar8;
  }
  uVar9 = 1;
  param_1[3] = param_1[3] + 1;
  plVar15 = local_80;
LAB_00117dfc:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar14,uVar9);
  }
  return plVar15;
}


// ==== 00117e34  FUN_00117e34  size=228

void FUN_00117e34(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__next_prime(param_2);
  }
  uVar2 = param_1[1];
  if (param_2 <= uVar2) {
    if (param_2 < uVar2) {
      uVar1 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      param_2 = uVar1;
      if (uVar1 < uVar2) goto LAB_00117ef8;
    }
    return;
  }
LAB_00117ef8:
  FUN_00117f18(param_1,param_2);
  return;
}


// ==== 00117f18  FUN_00117f18  size=600

void FUN_00117f18(long *param_1,ulong param_2)

{
  size_t __n;
  char *__s1;
  byte bVar1;
  byte bVar2;
  size_t sVar3;
  ulong uVar4;
  char *pcVar5;
  size_t sVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  ulong uVar10;
  long *plVar11;
  char *__s2;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  ulong uVar17;
  undefined2 uVar18;
  undefined8 uVar19;
  
  if (param_2 == 0) {
    pvVar8 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar8 != (void *)0x0) {
      operator_delete(pvVar8);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar8 = operator_new(param_2 << 3);
    pvVar9 = (void *)*param_1;
    *param_1 = (long)pvVar8;
    if (pvVar9 != (void *)0x0) {
      operator_delete(pvVar9);
    }
    uVar10 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar10 * 8) = 0;
      uVar10 = uVar10 + 1;
    } while (param_2 != uVar10);
    plVar14 = (long *)param_1[2];
    if (plVar14 != (long *)0x0) {
      uVar10 = plVar14[1];
      uVar19 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar18 = NEON_uaddlv(uVar19,1);
      uVar12 = CONCAT62((int6)((ulong)uVar19 >> 0x10),uVar18) & 0xffffffff;
      if (uVar12 < 2) {
        uVar10 = uVar10 & param_2 - 1;
      }
      else if (param_2 <= uVar10) {
        uVar17 = 0;
        if (param_2 != 0) {
          uVar17 = uVar10 / param_2;
        }
        uVar10 = uVar10 - uVar17 * param_2;
      }
      *(long **)(*param_1 + uVar10 * 8) = param_1 + 2;
      if ((long *)*plVar14 != (long *)0x0) {
        plVar15 = (long *)*plVar14;
        do {
          uVar17 = plVar15[1];
          if (uVar12 < 2) {
            uVar17 = uVar17 & param_2 - 1;
          }
          else if (param_2 <= uVar17) {
            uVar4 = 0;
            if (param_2 != 0) {
              uVar4 = uVar17 / param_2;
            }
            uVar17 = uVar17 - uVar4 * param_2;
          }
          if (uVar17 != uVar10) {
            if (*(long *)(*param_1 + uVar17 * 8) == 0) {
              *(long **)(*param_1 + uVar17 * 8) = plVar14;
              uVar10 = uVar17;
            }
            else {
              plVar16 = (long *)*plVar15;
              plVar13 = plVar15;
              if (plVar16 != (long *)0x0) {
                bVar2 = *(byte *)(plVar15 + 2);
                __n = (ulong)(bVar2 >> 1);
                if ((bVar2 & 1) != 0) {
                  __n = plVar15[3];
                }
                do {
                  plVar11 = plVar16;
                  bVar1 = *(byte *)(plVar11 + 2);
                  sVar3 = (ulong)(bVar1 >> 1);
                  if ((bVar1 & 1) != 0) {
                    sVar3 = plVar11[3];
                  }
                  if (__n != sVar3) break;
                  __s2 = (char *)plVar11[4];
                  __s1 = (char *)((long)plVar15 + 0x11);
                  if ((bVar2 & 1) != 0) {
                    __s1 = (char *)plVar15[4];
                  }
                  if ((bVar1 & 1) == 0) {
                    __s2 = (char *)((long)plVar11 + 0x11);
                  }
                  pcVar5 = (char *)((long)plVar15 + 0x11);
                  sVar3 = (ulong)(bVar2 >> 1);
                  sVar6 = __n;
                  if ((bVar2 & 1) == 0) {
                    while (sVar6 != 0) {
                      if (*pcVar5 != *__s2) goto LAB_00118110;
                      __s2 = __s2 + 1;
                      sVar3 = sVar3 - 1;
                      pcVar5 = pcVar5 + 1;
                      sVar6 = sVar3;
                    }
                  }
                  else if ((__n != 0) && (iVar7 = memcmp(__s1,__s2,__n), iVar7 != 0)) break;
                  plVar16 = (long *)*plVar11;
                  plVar13 = plVar11;
                } while ((long *)*plVar11 != (long *)0x0);
              }
LAB_00118110:
              *plVar14 = *plVar13;
              *plVar13 = **(long **)(*param_1 + uVar17 * 8);
              **(undefined8 **)(*param_1 + uVar17 * 8) = plVar15;
              plVar15 = plVar14;
            }
          }
          plVar16 = (long *)*plVar15;
          plVar14 = plVar15;
          plVar15 = plVar16;
        } while (plVar16 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 00118170  FUN_00118170  size=204

undefined1  [16] FUN_00118170(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  
  plVar2 = param_1 + 1;
  plVar3 = plVar2;
  if ((long *)*plVar2 != (long *)0x0) {
    plVar4 = (long *)*plVar2;
    plVar3 = param_1 + 1;
    do {
      while (plVar2 = plVar4, *param_2 < *(int *)((long)plVar2 + 0x1c)) {
        plVar4 = (long *)*plVar2;
        plVar3 = plVar2;
        if ((long *)*plVar2 == (long *)0x0) goto LAB_001181e4;
      }
      if (*param_2 <= *(int *)((long)plVar2 + 0x1c)) break;
      plVar3 = plVar2 + 1;
      plVar4 = (long *)*plVar3;
    } while ((long *)*plVar3 != (long *)0x0);
  }
LAB_001181e4:
  plVar4 = (long *)*plVar3;
  bVar1 = plVar4 == (long *)0x0;
  if (bVar1) {
    plVar4 = (long *)operator_new(0x28);
    *(undefined4 *)((long)plVar4 + 0x1c) = *(undefined4 *)*param_4;
    *(undefined4 *)(plVar4 + 4) = 0;
    FUN_0011823c(param_1,(long)plVar2,plVar3,plVar4);
  }
  auVar5[8] = bVar1;
  auVar5._0_8_ = plVar4;
  auVar5._9_7_ = 0;
  return auVar5;
}


// ==== 0011823c  FUN_0011823c  size=84

void FUN_0011823c(long *param_1,long param_2,undefined8 *param_3,long *param_4)

{
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = param_2;
  *param_3 = param_4;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    param_4 = (long *)*param_3;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>((long *)param_1[1],param_4);
  param_1[2] = param_1[2] + 1;
  return;
}


// ==== 00118290  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

/* void 
   std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(std::__tree_node_base<void*>*,
   std::__tree_node_base<void*>*) */

void std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(long *param_1,long *param_2)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  bVar1 = param_2 == param_1;
  *(bool *)(param_2 + 3) = bVar1;
  do {
    if ((bVar1) || (plVar3 = (long *)param_2[2], (char)plVar3[3] != '\0')) {
      return;
    }
    plVar2 = (long *)plVar3[2];
    plVar5 = (long *)*plVar2;
    if (plVar5 == plVar3) {
      if ((plVar2[1] == 0) || (plVar5 = (long *)(plVar2[1] + 0x18), *(char *)plVar5 != '\0')) {
        if ((long *)*plVar3 != param_2) {
          plVar5 = (long *)plVar3[1];
          lVar4 = *plVar5;
          plVar3[1] = lVar4;
          if (lVar4 != 0) {
            *(long **)(lVar4 + 0x10) = plVar3;
            plVar2 = (long *)plVar3[2];
          }
          plVar5[2] = (long)plVar2;
          ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = plVar5;
          *plVar5 = (long)plVar3;
          plVar3[2] = (long)plVar5;
          plVar2 = (long *)plVar5[2];
          plVar3 = plVar5;
        }
        *(undefined1 *)(plVar3 + 3) = 1;
        plVar3 = (long *)*plVar2;
        *(undefined1 *)(plVar2 + 3) = 0;
        lVar4 = plVar3[1];
        *plVar2 = lVar4;
        if (lVar4 != 0) {
          *(long **)(lVar4 + 0x10) = plVar2;
        }
        plVar3[2] = plVar2[2];
        ((undefined8 *)plVar2[2])[*(long **)plVar2[2] != plVar2] = plVar3;
        plVar3[1] = (long)plVar2;
LAB_00118420:
        plVar2[2] = (long)plVar3;
        return;
      }
    }
    else if ((plVar5 == (long *)0x0) || (plVar5 = plVar5 + 3, (char)*plVar5 != '\0')) {
      if ((long *)*plVar3 == param_2) {
        lVar4 = param_2[1];
        *plVar3 = lVar4;
        if (lVar4 != 0) {
          *(long **)(lVar4 + 0x10) = plVar3;
          plVar2 = (long *)plVar3[2];
        }
        param_2[2] = (long)plVar2;
        ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = param_2;
        param_2[1] = (long)plVar3;
        plVar3[2] = (long)param_2;
        plVar2 = (long *)param_2[2];
        plVar3 = param_2;
      }
      *(undefined1 *)(plVar3 + 3) = 1;
      plVar3 = (long *)plVar2[1];
      *(undefined1 *)(plVar2 + 3) = 0;
      lVar4 = *plVar3;
      plVar2[1] = lVar4;
      if (lVar4 != 0) {
        *(long **)(lVar4 + 0x10) = plVar2;
      }
      plVar3[2] = plVar2[2];
      ((undefined8 *)plVar2[2])[*(long **)plVar2[2] != plVar2] = plVar3;
      *plVar3 = (long)plVar2;
      goto LAB_00118420;
    }
    bVar1 = plVar2 == param_1;
    *(undefined1 *)(plVar3 + 3) = 1;
    *(bool *)(plVar2 + 3) = bVar1;
    *(char *)plVar5 = '\x01';
    param_2 = plVar2;
  } while( true );
}


// ==== 00118428  std::__function::__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_3,std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_3>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>::__clone  size=56

/* std::__function::__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_3,
   std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_3>, void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature> const&)>::__clone()
   const */

void __thiscall
std::__function::
__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_3,std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_3>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>
::__clone(__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::__3,std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::__3>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x18);
  *puVar1 = &PTR__Parcelable_00131af8;
  uVar2 = *(undefined8 *)(this + 8);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 00118460  std::__function::__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_3,std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_3>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>::__clone  size=24

/* std::__function::__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_3,
   std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_3>, void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>
   const&)>::__clone(std::__function::__base<void (android::hardware::thermal::V1_0::ThermalStatus
   const&, android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature> const&)>*)
   const */

void __thiscall
std::__function::
__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_3,std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_3>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>
::__clone(__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::__3,std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::__3>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>
          *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = &PTR__Parcelable_00131af8;
  uVar1 = *(undefined8 *)(this + 8);
  param_1[2] = *(undefined8 *)(this + 0x10);
  param_1[1] = uVar1;
  return;
}


// ==== 00118478  std::__function::__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_3,std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_3>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>::operator()  size=328

/* std::__function::__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_3,
   std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_3>, void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>
   const&)>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature> const&) */

void __thiscall
std::__function::
__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_3,std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::$_3>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>
::operator()(__func<OVR::OS::Android10Thermal::getCurrentTemperatures()::__3,std::allocator<OVR::OS::Android10Thermal::getCurrentTemperatures()::__3>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>
             *this,int *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint *puVar1;
  long lVar2;
  undefined8 uVar3;
  uint *puVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  uint local_9c [3];
  uint *local_90;
  uint local_88;
  hidl_string ahStack_80 [16];
  undefined8 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*param_1 == 0) {
    if (*(uint *)(param_2 + 1) != 0) {
      puVar4 = (uint *)*param_2;
      puVar1 = puVar4 + (ulong)*(uint *)(param_2 + 1) * 8;
      do {
        local_88 = *puVar4;
        android::hardware::hidl_string::hidl_string(ahStack_80,(hidl_string *)(puVar4 + 2));
        local_70 = *(undefined8 *)(puVar4 + 6);
        if (local_88 < 3) {
          local_9c[0] = local_88;
          local_90 = local_9c;
          auVar7 = FUN_00118170(*(long **)(this + 0x10),(int *)local_9c,&DAT_0010a190,&local_90);
          fVar5 = *(float *)(auVar7._0_8_ + 0x20);
          fVar6 = (float)local_70;
          if ((float)local_70 <= fVar5) {
            fVar6 = fVar5;
          }
          local_90 = local_9c;
          auVar7 = FUN_00118170(*(long **)(this + 0x10),(int *)local_9c,&DAT_0010a190,&local_90);
          *(float *)(auVar7._0_8_ + 0x20) = fVar6;
        }
        android::hardware::hidl_string::~hidl_string(ahStack_80);
        puVar4 = puVar4 + 8;
      } while (puVar4 != puVar1);
    }
  }
  else {
    uVar3 = android::hardware::hidl_string::c_str();
    __android_log_print(6,(byte *)"VrApiService","Failed to get current temperatures from HAL, %s",
                        uVar3,param_4,param_5,param_6,param_7);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001185c0  FUN_001185c0  size=372

void FUN_001185c0(long *param_1,long param_2)

{
  long *plVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long *plStack_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar4 = *param_1;
  lVar9 = param_1[1];
  lVar11 = lVar9 - lVar4 >> 4;
  uVar12 = lVar11 + 1;
  if (uVar12 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar10 = param_1[2];
  plStack_70 = param_1 + 2;
  if ((ulong)(lVar10 - lVar4 >> 4) < 0x7ffffffffffffff) {
    uVar8 = lVar10 - lVar4 >> 3;
    if (uVar12 <= uVar8) {
      uVar12 = uVar8;
    }
    local_78 = 0;
    if (uVar12 == 0) {
      pvVar6 = (void *)0x0;
      goto LAB_00118664;
    }
    if (uVar12 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar12 = 0xfffffffffffffff;
  }
  local_78 = 0;
  pvVar6 = operator_new(uVar12 << 4);
LAB_00118664:
  plVar7 = (long *)((long)pvVar6 + lVar11 * 0x10);
  lVar11 = *(long *)(param_2 + 8);
  puVar2 = PTR_vtable_00132810 + 0x10;
  plVar3 = plVar7 + 2;
  *plVar7 = (long)puVar2;
  plVar7[1] = lVar11;
  local_80 = lVar9;
  if (lVar9 != lVar4) {
    do {
      plVar7[-2] = (long)puVar2;
      plVar1 = (long *)(lVar9 + -8);
      lVar9 = lVar9 + -0x10;
      plVar7[-1] = *plVar1;
      plVar7 = plVar7 + -2;
    } while (lVar4 != lVar9);
    lVar9 = *param_1;
    lVar10 = param_1[2];
    local_80 = param_1[1];
  }
  *param_1 = (long)plVar7;
  param_1[1] = (long)plVar3;
  param_1[2] = (long)((long)pvVar6 + uVar12 * 0x10);
  local_90 = lVar9;
  local_88 = lVar9;
  local_78 = lVar10;
  FUN_00118734(&local_90);
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00118734  FUN_00118734  size=88

void FUN_00118734(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
    param_1[2] = lVar2 + -0x10;
    (*(code *)**(undefined8 **)(lVar2 + -0x10))();
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 0011878c  std::__function::__func<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::$_4,std::allocator<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::$_4>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)>::__clone  size=56

/* std::__function::__func<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::$_4,
   std::allocator<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::$_4>, void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>
   const&)>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::$_4,std::allocator<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::$_4>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)>
::__clone(__func<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::__4,std::allocator<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::__4>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x18);
  *puVar1 = &PTR__Parcelable_00131b40;
  uVar2 = *(undefined8 *)(this + 8);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 001187c4  std::__function::__func<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::$_4,std::allocator<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::$_4>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)>::__clone  size=24

/* std::__function::__func<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::$_4,
   std::allocator<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::$_4>, void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>
   const&)>::__clone(std::__function::__base<void (android::hardware::thermal::V1_0::ThermalStatus
   const&, android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>
   const&)>*) const */

void __thiscall
std::__function::
__func<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::$_4,std::allocator<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::$_4>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)>
::__clone(__func<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::__4,std::allocator<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::__4>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)>
          *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = &PTR__Parcelable_00131b40;
  uVar1 = *(undefined8 *)(this + 8);
  param_1[2] = *(undefined8 *)(this + 0x10);
  param_1[1] = uVar1;
  return;
}


// ==== 001187dc  std::__function::__func<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::$_4,std::allocator<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::$_4>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)>::operator()  size=456

/* std::__function::__func<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::$_4,
   std::allocator<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::$_4>, void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>
   const&)>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> const&) */

void __thiscall
std::__function::
__func<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::$_4,std::allocator<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::$_4>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)>
::operator()(__func<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::__4,std::allocator<OVR::OS::Android10Thermal::getTemperatureThrottlingThresholds()::__4>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>const&)>
             *this,int *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar5;
  long *plVar6;
  uint *puVar7;
  uint *puVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  uint local_6c [3];
  uint *local_60;
  long local_58;
  long lVar4;
  
  auVar17._8_8_ = param_1;
  auVar17._0_8_ = this;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*param_1 == 0) {
    if (*(uint *)(param_2 + 1) != 0) {
      puVar7 = (uint *)*param_2;
      puVar8 = puVar7 + (ulong)*(uint *)(param_2 + 1) * 0x16;
      do {
        uVar1 = *puVar7;
        if (uVar1 < 3) {
          plVar6 = *(long **)(this + 0x10) + 1;
          plVar5 = (long *)*plVar6;
          plVar9 = plVar6;
          if (plVar5 == (long *)0x0) {
LAB_001188a8:
            plVar9 = plVar6;
          }
          else {
            do {
              if ((int)uVar1 <= (int)plVar5[4]) {
                plVar9 = plVar5;
              }
              plVar5 = (long *)plVar5[(int)plVar5[4] < (int)uVar1];
            } while (plVar5 != (long *)0x0);
            if ((plVar9 == plVar6) || ((int)uVar1 < (int)plVar9[4])) goto LAB_001188a8;
          }
          local_6c[0] = uVar1;
          local_60 = local_6c;
          auVar17 = FUN_001189a4(*(long **)(this + 0x10),(int *)local_6c,&DAT_0010a190,&local_60);
          lVar4 = auVar17._0_8_;
          if (plVar9 == plVar6) {
            *(uint *)(lVar4 + 0x28) = *puVar7;
            auVar17 = android::hardware::hidl_string::operator=
                                ((hidl_string *)(lVar4 + 0x30),(hidl_string *)(puVar7 + 2));
            uVar10 = *(undefined8 *)(puVar7 + 0x13);
            uVar3 = *(undefined8 *)(puVar7 + 0x11);
            uVar12 = *(undefined8 *)(puVar7 + 0x10);
            uVar11 = *(undefined8 *)(puVar7 + 0xe);
            uVar14 = *(undefined8 *)(puVar7 + 8);
            uVar13 = *(undefined8 *)(puVar7 + 6);
            uVar16 = *(undefined8 *)(puVar7 + 0xc);
            uVar15 = *(undefined8 *)(puVar7 + 10);
          }
          else {
            if (((float)puVar7[0xc] <= *(float *)(lVar4 + 0x58)) || (NAN((float)puVar7[0xc])))
            goto LAB_00118968;
            local_60 = local_6c;
            auVar17 = FUN_001189a4(*(long **)(this + 0x10),(int *)local_6c,&DAT_0010a190,&local_60);
            lVar4 = auVar17._0_8_;
            *(uint *)(lVar4 + 0x28) = *puVar7;
            auVar17 = android::hardware::hidl_string::operator=
                                ((hidl_string *)(lVar4 + 0x30),(hidl_string *)(puVar7 + 2));
            uVar10 = *(undefined8 *)(puVar7 + 0x13);
            uVar3 = *(undefined8 *)(puVar7 + 0x11);
            uVar16 = *(undefined8 *)(puVar7 + 0xc);
            uVar15 = *(undefined8 *)(puVar7 + 10);
            uVar12 = *(undefined8 *)(puVar7 + 0x10);
            uVar11 = *(undefined8 *)(puVar7 + 0xe);
            uVar14 = *(undefined8 *)(puVar7 + 8);
            uVar13 = *(undefined8 *)(puVar7 + 6);
          }
          *(undefined8 *)(lVar4 + 0x74) = uVar10;
          *(undefined8 *)(lVar4 + 0x6c) = uVar3;
          *(undefined8 *)(lVar4 + 0x58) = uVar16;
          *(undefined8 *)(lVar4 + 0x50) = uVar15;
          *(undefined8 *)(lVar4 + 0x68) = uVar12;
          *(undefined8 *)(lVar4 + 0x60) = uVar11;
          *(undefined8 *)(lVar4 + 0x48) = uVar14;
          *(undefined8 *)(lVar4 + 0x40) = uVar13;
        }
LAB_00118968:
        puVar7 = puVar7 + 0x16;
      } while (puVar7 != puVar8);
    }
  }
  else {
    uVar3 = android::hardware::hidl_string::c_str();
    auVar17 = __android_log_print(6,(byte *)"VrApiService",
                                  "Failed to init the shutdown threshold map, %s",uVar3,param_4,
                                  param_5,param_6,param_7);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar17._0_8_,auVar17._8_8_);
}


// ==== 001189a4  FUN_001189a4  size=320

undefined1  [16] FUN_001189a4(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  long *local_70;
  long *plStack_68;
  undefined1 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  plVar4 = param_1 + 1;
  plVar5 = plVar4;
  if ((long *)*plVar4 != (long *)0x0) {
    plVar6 = (long *)*plVar4;
    plVar5 = param_1 + 1;
    do {
      while (plVar4 = plVar6, *param_2 < (int)plVar4[4]) {
        plVar6 = (long *)*plVar4;
        plVar5 = plVar4;
        if ((long *)*plVar4 == (long *)0x0) goto LAB_00118a2c;
      }
      if (*param_2 <= (int)plVar4[4]) break;
      plVar5 = plVar4 + 1;
      plVar6 = (long *)*plVar5;
    } while ((long *)*plVar5 != (long *)0x0);
  }
LAB_00118a2c:
  plVar6 = (long *)*plVar5;
  bVar1 = plVar6 == (long *)0x0;
  if (bVar1) {
    plVar6 = (long *)operator_new(0x80);
    uVar2 = *(undefined4 *)*param_4;
    plVar6[6] = 0;
    plVar6[5] = 0;
    plVar6[8] = 0;
    plVar6[7] = 0;
    plVar6[10] = 0;
    plVar6[9] = 0;
    plVar6[0xc] = 0;
    plVar6[0xb] = 0;
    plVar6[0xe] = 0;
    plVar6[0xd] = 0;
    plVar6[0xf] = 0;
    *(undefined4 *)(plVar6 + 4) = uVar2;
    local_70 = plVar6;
    plStack_68 = param_1 + 1;
    android::hardware::hidl_string::hidl_string((hidl_string *)(plVar6 + 6));
    local_60 = 1;
    FUN_0011823c(param_1,(long)plVar4,plVar5,plVar6);
    local_70 = (long *)0x0;
    std::
    unique_ptr<std::__tree_node<std::__value_type<OVR::OS::IThermal::TemperatureDomain,android::hardware::thermal::V2_0::TemperatureThreshold>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<OVR::OS::IThermal::TemperatureDomain,android::hardware::thermal::V2_0::TemperatureThreshold>,void*>>>>
    ::reset((unique_ptr<std::__tree_node<std::__value_type<OVR::OS::IThermal::TemperatureDomain,android::hardware::thermal::V2_0::TemperatureThreshold>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<OVR::OS::IThermal::TemperatureDomain,android::hardware::thermal::V2_0::TemperatureThreshold>,void*>>>>
             *)&local_70,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar7[8] = bVar1;
  auVar7._0_8_ = plVar6;
  auVar7._9_7_ = 0;
  return auVar7;
}


// ==== 00118ae4  std::unique_ptr<std::__tree_node<std::__value_type<OVR::OS::IThermal::TemperatureDomain,android::hardware::thermal::V2_0::TemperatureThreshold>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<OVR::OS::IThermal::TemperatureDomain,android::hardware::thermal::V2_0::TemperatureThreshold>,void*>>>>::reset  size=68

/* std::unique_ptr<std::__tree_node<std::__value_type<OVR::OS::IThermal::TemperatureDomain,
   android::hardware::thermal::V2_0::TemperatureThreshold>, void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<OVR::OS::IThermal::TemperatureDomain,
   android::hardware::thermal::V2_0::TemperatureThreshold>, void*> > >
   >::reset(std::__tree_node<std::__value_type<OVR::OS::IThermal::TemperatureDomain,
   android::hardware::thermal::V2_0::TemperatureThreshold>, void*>*) */

void __thiscall
std::
unique_ptr<std::__tree_node<std::__value_type<OVR::OS::IThermal::TemperatureDomain,android::hardware::thermal::V2_0::TemperatureThreshold>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<OVR::OS::IThermal::TemperatureDomain,android::hardware::thermal::V2_0::TemperatureThreshold>,void*>>>>
::reset(unique_ptr<std::__tree_node<std::__value_type<OVR::OS::IThermal::TemperatureDomain,android::hardware::thermal::V2_0::TemperatureThreshold>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<OVR::OS::IThermal::TemperatureDomain,android::hardware::thermal::V2_0::TemperatureThreshold>,void*>>>>
        *this,undefined8 param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(undefined8 *)this = param_1;
  if (pvVar1 != (void *)0x0) {
    if (this[0x10] !=
        (unique_ptr<std::__tree_node<std::__value_type<OVR::OS::IThermal::TemperatureDomain,android::hardware::thermal::V2_0::TemperatureThreshold>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<OVR::OS::IThermal::TemperatureDomain,android::hardware::thermal::V2_0::TemperatureThreshold>,void*>>>>
         )0x0) {
      android::hardware::hidl_string::~hidl_string((hidl_string *)((long)pvVar1 + 0x30));
    }
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00118b28  FUN_00118b28  size=284

void FUN_00118b28(vector<float,std::allocator<float>> *param_1,undefined4 *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  void *local_58;
  vector<float,std::allocator<float>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(param_1 + 8) - *(long *)param_1 >> 2;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar2 = *(long *)(param_1 + 0x10) - *(long *)param_1;
  pvStack_50 = param_1 + 0x10;
  if ((ulong)(lVar2 >> 2) < 0x1fffffffffffffff) {
    uVar3 = lVar2 >> 1;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 == 0) {
      local_70 = (void *)0x0;
      goto LAB_00118bb4;
    }
    if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar5 = 0x3fffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar5 << 2);
LAB_00118bb4:
  local_68 = (undefined4 *)((long)local_70 + lVar4 * 4);
  local_58 = (void *)((long)local_70 + uVar5 * 4);
  local_60 = local_68 + 1;
  *local_68 = *param_2;
  std::vector<float,std::allocator<float>>::__swap_out_circular_buffer(param_1,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 4U >> 2 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118c44  std::vector<float,std::allocator<float>>::__swap_out_circular_buffer  size=120

/* std::vector<float, std::allocator<float> >::__swap_out_circular_buffer(std::__split_buffer<float,
   std::allocator<float>&>&) */

void __thiscall
std::vector<float,std::allocator<float>>::__swap_out_circular_buffer
          (vector<float,std::allocator<float>> *this,undefined8 *param_1)

{
  void *__src;
  void *__dest;
  size_t __n;
  undefined8 uVar1;
  
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  __dest = (void *)(param_1[1] - __n);
  param_1[1] = __dest;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
    __dest = (void *)param_1[1];
  }
  uVar1 = *(undefined8 *)this;
  *(void **)this = __dest;
  param_1[1] = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar1;
  *param_1 = param_1[1];
  return;
}


// ==== 00118cbc  FUN_00118cbc  size=296

void FUN_00118cbc(long *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  void *local_70;
  long *local_68;
  long *local_60;
  void *local_58;
  long *plStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = param_1[1] - *param_1 >> 6;
  uVar6 = lVar5 + 1;
  if (uVar6 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar3 = param_1[2] - *param_1;
  plStack_50 = param_1 + 2;
  if ((ulong)(lVar3 >> 6) < 0x1ffffffffffffff) {
    uVar4 = lVar3 >> 5;
    if (uVar6 <= uVar4) {
      uVar6 = uVar4;
    }
    local_58 = (void *)0x0;
    if (uVar6 == 0) {
      local_70 = (void *)0x0;
      goto LAB_00118d48;
    }
    if (uVar6 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar6 = 0x3ffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar6 << 6);
LAB_00118d48:
  local_58 = (void *)((long)local_70 + uVar6 * 0x40);
  plVar1 = (long *)((long)local_70 + lVar5 * 0x40);
  *plVar1 = (long)(PTR_vtable_00132818 + 0x10);
  *(undefined4 *)(plVar1 + 1) = *(undefined4 *)(param_2 + 8);
  local_68 = plVar1;
  FUN_00118de4(plVar1 + 2,(long *)(param_2 + 0x10));
  FUN_00118de4(plVar1 + 5,(long *)(param_2 + 0x28));
  local_60 = plVar1 + 8;
  FUN_00118e48(param_1,&local_70);
  FUN_00118eac(&local_70);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118de4  FUN_00118de4  size=100

void FUN_00118de4(undefined8 *param_1,long *param_2)

{
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    FUN_00113de0(param_1,param_2[1] - *param_2 >> 2);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy((void *)param_1[1],(void *)*param_2,__n);
      param_1[1] = param_1[1] + __n;
    }
  }
  return;
}


// ==== 00118e48  FUN_00118e48  size=100

void FUN_00118e48(long *param_1,undefined8 *param_2)

{
  long lVar1;
  
  std::allocator_traits<std::allocator<oculus::internal::TemperatureThrottlingThresholds>>::
  __construct_backward<oculus::internal::TemperatureThrottlingThresholds*>
            (param_1 + 2,*param_1,param_1[1],param_2 + 1);
  lVar1 = *param_1;
  *param_1 = param_2[1];
  param_2[1] = lVar1;
  lVar1 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar1;
  lVar1 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar1;
  *param_2 = param_2[1];
  return;
}


// ==== 00118eac  FUN_00118eac  size=88

void FUN_00118eac(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
    param_1[2] = lVar2 + -0x40;
    (*(code *)**(undefined8 **)(lVar2 + -0x40))();
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 00118f04  std::allocator_traits<std::allocator<oculus::internal::TemperatureThrottlingThresholds>>::__construct_backward<oculus::internal::TemperatureThrottlingThresholds*>  size=156

/* void std::allocator_traits<std::allocator<oculus::internal::TemperatureThrottlingThresholds>
   >::__construct_backward<oculus::internal::TemperatureThrottlingThresholds*>(std::allocator<oculus::internal::TemperatureThrottlingThresholds>&,
   oculus::internal::TemperatureThrottlingThresholds*,
   oculus::internal::TemperatureThrottlingThresholds*,
   oculus::internal::TemperatureThrottlingThresholds*&) */

void std::allocator_traits<std::allocator<oculus::internal::TemperatureThrottlingThresholds>>::
     __construct_backward<oculus::internal::TemperatureThrottlingThresholds*>
               (undefined8 param_1,long param_2,long param_3,long *param_4)

{
  undefined *puVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  
  if (param_3 != param_2) {
    lVar5 = *param_4;
    lVar4 = 0;
    puVar1 = PTR_vtable_00132818 + 0x10;
    do {
      *(undefined **)(lVar5 + -0x40) = puVar1;
      lVar2 = param_3 + lVar4;
      uVar3 = *(undefined4 *)(lVar2 + -0x38);
      *(undefined8 *)(lVar5 + -0x28) = 0;
      *(undefined8 *)(lVar5 + -0x20) = 0;
      *(undefined8 *)(lVar5 + -0x30) = 0;
      lVar4 = lVar4 + -0x40;
      *(undefined4 *)(lVar5 + -0x38) = uVar3;
      *(undefined8 *)(lVar5 + -0x30) = *(undefined8 *)(lVar2 + -0x30);
      *(undefined8 *)(lVar5 + -0x28) = *(undefined8 *)(lVar2 + -0x28);
      *(undefined8 *)(lVar5 + -0x20) = *(undefined8 *)(lVar2 + -0x20);
      *(undefined8 *)(lVar2 + -0x30) = 0;
      *(undefined8 *)(lVar2 + -0x28) = 0;
      *(undefined8 *)(lVar2 + -0x20) = 0;
      *(undefined8 *)(lVar5 + -0x18) = 0;
      *(undefined8 *)(lVar5 + -0x10) = 0;
      *(undefined8 *)(lVar5 + -8) = 0;
      *(undefined8 *)(lVar5 + -0x18) = *(undefined8 *)(lVar2 + -0x18);
      *(undefined8 *)(lVar5 + -0x10) = *(undefined8 *)(lVar2 + -0x10);
      *(undefined8 *)(lVar5 + -8) = *(undefined8 *)(lVar2 + -8);
      *(undefined8 *)(lVar2 + -0x18) = 0;
      *(undefined8 *)(lVar2 + -0x10) = 0;
      *(undefined8 *)(lVar2 + -8) = 0;
      lVar5 = *param_4 + -0x40;
      *param_4 = lVar5;
    } while (param_2 - param_3 != lVar4);
  }
  return;
}


// ==== 00118fa0  OVR::OS::DeviceProperties::contains  size=28

/* OVR::OS::DeviceProperties::contains(android::String16 const&) const */

bool OVR::OS::DeviceProperties::contains(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  
  plVar1 = FUN_001155bc(param_1,param_2);
  return plVar1 != (long *)0x0;
}


// ==== 00118fbc  OVR::OS::DeviceProperties::get  size=40

/* OVR::OS::DeviceProperties::get(android::String16 const&) const */

long * OVR::OS::DeviceProperties::get(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  
  plVar2 = FUN_001155bc(param_1,param_2);
  plVar1 = (long *)PTR_DAT_00132820;
  if (plVar2 != (long *)0x0) {
    plVar1 = plVar2 + 3;
  }
  return plVar1;
}


// ==== 00118fe4  OVR::OS::DeviceProperties::createFromFile  size=796

/* OVR::OS::DeviceProperties::createFromFile(char const*) */

void __thiscall
OVR::OS::DeviceProperties::createFromFile
          (undefined8 *param_1,DeviceProperties *this,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  bool bVar3;
  Value *pVVar4;
  char *pcVar5;
  long *plVar6;
  string *psVar7;
  String16 aSStack_290 [8];
  String16 aSStack_288 [8];
  String16 aSStack_280 [8];
  String16 aSStack_278 [8];
  string local_270 [16];
  char *local_260;
  string *local_258;
  string *psStack_250;
  Value aVStack_240 [40];
  long alStack_218 [5];
  long local_1f0 [4];
  undefined4 local_1d0;
  undefined *local_1c0;
  undefined8 uStack_1b8;
  filebuf afStack_1b0 [16];
  byte abStack_1a0 [104];
  FILE *local_138;
  undefined4 local_118;
  undefined *local_108 [17];
  undefined8 local_80;
  undefined4 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  Json::Value::Value(aVStack_240,0);
  local_108[0] = PTR_construction_vtable_00132828 + 0x40;
  local_1c0 = PTR_construction_vtable_00132828 + 0x18;
  uStack_1b8 = 0;
  std::ios_base::init((ios *)local_108);
  puVar2 = PTR_vtable_00132830;
  local_78 = 0xffffffff;
  local_1c0 = PTR_vtable_00132830 + 0x18;
  local_108[0] = PTR_vtable_00132830 + 0x40;
  local_80 = 0;
  std::filebuf::filebuf(afStack_1b0);
  if (local_138 == (FILE *)0x0) {
    local_138 = fopen((char *)this,"r");
    if (local_138 != (FILE *)0x0) {
      local_118 = 8;
      goto LAB_001190cc;
    }
  }
  std::ios_base::clear((int)&local_1c0 + (int)*(undefined8 *)(local_1c0 + -0x18));
LAB_001190cc:
  if ((abStack_1a0[*(long *)(local_1c0 + -0x18)] & 5) == 0) {
    Json::operator>>((istream *)&local_1c0,aVStack_240,param_4,param_5,param_6,param_7,param_8,
                     param_9);
    local_1d0 = 0x3f800000;
    local_1f0[1] = 0;
    local_1f0[0] = 0;
    local_1f0[3] = 0;
    local_1f0[2] = 0;
    Json::Value::getMemberNames((long *)&local_258,(long *)aVStack_240);
    if (local_258 != psStack_250) {
      psVar7 = local_258;
      do {
        std::string::string(local_270,psVar7);
        pVVar4 = (Value *)Json::Value::operator[](aVStack_240,(byte *)local_270);
        bVar3 = Json::Value::isString(pVVar4);
        if (bVar3) {
          pcVar5 = (char *)((ulong)local_270 | 1);
          if (((byte)local_270[0] & 1) != 0) {
            pcVar5 = local_260;
          }
          android::String16::String16(aSStack_288,pcVar5);
          pVVar4 = (Value *)Json::Value::operator[](aVStack_240,(byte *)local_270);
          pcVar5 = (char *)Json::Value::asCString(pVVar4);
          android::String16::String16(aSStack_290,pcVar5);
          android::String16::String16(aSStack_280,aSStack_288);
          android::String16::String16(aSStack_278,aSStack_290);
          FUN_0011a274(local_1f0,(undefined8 *)aSStack_280,aSStack_280);
          android::String16::~String16(aSStack_278);
          android::String16::~String16(aSStack_280);
          android::String16::~String16(aSStack_290);
          android::String16::~String16(aSStack_288);
        }
        else {
          pcVar5 = (char *)((ulong)local_270 | 1);
          if (((byte)local_270[0] & 1) != 0) {
            pcVar5 = local_260;
          }
          __android_log_print(5,(byte *)"VrApiService","invalid value detected for %s\n",pcVar5,
                              param_6,param_7,param_8,param_9);
        }
        if (((byte)local_270[0] & 1) != 0) {
          operator_delete(local_260);
        }
        psVar7 = psVar7 + 0x18;
      } while (psStack_250 != psVar7);
    }
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_258);
    plVar6 = (long *)operator_new(0x28);
    FUN_00119300(alStack_218,(long)local_1f0);
    FUN_00119428(plVar6,alStack_218);
    *param_1 = plVar6;
    FUN_00114dd0(alStack_218);
    FUN_00114dd0(local_1f0);
  }
  else {
    __android_log_print(6,(byte *)"VrApiService","File %s not found",this,param_6,param_7,param_8,
                        param_9);
    *param_1 = 0;
  }
  local_1c0 = puVar2 + 0x18;
  local_108[0] = puVar2 + 0x40;
  std::filebuf::~filebuf(afStack_1b0);
  std::istream::~istream((istream *)&local_1c0);
  std::ios::~ios((ios *)local_108);
  Json::Value::~Value(aVStack_240);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119300  FUN_00119300  size=88

void FUN_00119300(long *param_1,long param_2)

{
  long *plVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  FUN_001151ac(param_1,*(ulong *)(param_2 + 8));
  for (plVar1 = *(long **)(param_2 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    FUN_0011a274(param_1,plVar1 + 2,(String16 *)(plVar1 + 2));
  }
  return;
}


// ==== 00119358  std::ifstream::~ifstream  size=84

/* std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00132830 + 0x40;
  *(undefined **)this = PTR_vtable_00132830 + 0x18;
  *(undefined **)(this + 0xb8) = puVar1;
  filebuf::~filebuf((filebuf *)(this + 0x10));
  std::istream::~istream((istream *)this);
  std::ios::~ios((ios *)(this + 0xb8));
  return;
}


// ==== 001193ac  OVR::OS::DeviceProperties::createStub  size=124

/* OVR::OS::DeviceProperties::createStub() */

void __thiscall OVR::OS::DeviceProperties::createStub(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  long local_60 [4];
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)operator_new(0x28);
  local_60[1] = 0;
  local_60[0] = 0;
  local_60[3] = 0;
  local_60[2] = 0;
  local_40 = 0x3f800000;
  FUN_00119428(plVar2,local_60);
  *param_1 = plVar2;
  FUN_00114dd0(local_60);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119428  FUN_00119428  size=116

void FUN_00119428(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  lVar2 = *param_2;
  *param_2 = 0;
  *param_1 = lVar2;
  param_1[1] = param_2[1];
  param_2[1] = 0;
  lVar2 = param_2[2];
  param_1[2] = lVar2;
  lVar4 = param_2[3];
  param_1[3] = lVar4;
  *(int *)(param_1 + 4) = (int)param_2[4];
  if (lVar4 != 0) {
    uVar5 = param_1[1];
    uVar3 = *(ulong *)(lVar2 + 8);
    if ((uVar5 & uVar5 - 1) == 0) {
      uVar3 = uVar5 - 1 & uVar3;
    }
    else if (uVar5 <= uVar3) {
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = uVar3 / uVar5;
      }
      uVar3 = uVar3 - uVar1 * uVar5;
    }
    *(long **)(*param_1 + uVar3 * 8) = param_1 + 2;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  return;
}


// ==== 0011949c  std::ifstream::~ifstream  size=96

/* virtual thunk to std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  undefined *puVar1;
  istream *this_00;
  
  this_00 = (istream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00132830 + 0x40;
  *(undefined **)this_00 = PTR_vtable_00132830 + 0x18;
  *(undefined **)(this_00 + 0xb8) = puVar1;
  filebuf::~filebuf((filebuf *)(this_00 + 0x10));
  std::istream::~istream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xb8));
  return;
}


// ==== 001194fc  std::ifstream::~ifstream  size=92

/* std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00132830 + 0x40;
  *(undefined **)this = PTR_vtable_00132830 + 0x18;
  *(undefined **)(this + 0xb8) = puVar1;
  filebuf::~filebuf((filebuf *)(this + 0x10));
  std::istream::~istream((istream *)this);
  std::ios::~ios((ios *)(this + 0xb8));
  operator_delete(this);
  return;
}


// ==== 00119558  std::ifstream::~ifstream  size=104

/* virtual thunk to std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  undefined *puVar1;
  istream *this_00;
  
  this_00 = (istream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00132830 + 0x40;
  *(undefined **)this_00 = PTR_vtable_00132830 + 0x18;
  *(undefined **)(this_00 + 0xb8) = puVar1;
  filebuf::~filebuf((filebuf *)(this_00 + 0x10));
  std::istream::~istream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xb8));
  operator_delete(this_00);
  return;
}


// ==== 001195c0  std::filebuf::~filebuf  size=92

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  *(undefined **)this = PTR_vtable_00132840 + 0x10;
  close(this);
  if ((this[0xa0] != (filebuf)0x0) && (*(void **)(this + 0x40) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 0x40));
  }
  if ((this[0xa1] != (filebuf)0x0) && (*(void **)(this + 0x68) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 0011961c  std::filebuf::close  size=120

/* std::filebuf::close() */

FILE * __thiscall std::filebuf::close(filebuf *this)

{
  int iVar1;
  int iVar2;
  FILE *__stream;
  
  __stream = *(FILE **)(this + 0x78);
  if (__stream != (FILE *)0x0) {
    iVar1 = (**(code **)(*(long *)this + 0x30))();
    iVar2 = fclose(__stream);
    if (iVar2 == 0) {
      __stream = (FILE *)this;
      if (iVar1 != 0) {
        __stream = (FILE *)0x0;
      }
      *(undefined8 *)(this + 0x78) = 0;
    }
    else {
      __stream = (FILE *)0x0;
    }
    (**(code **)(*(long *)this + 0x18))(this,0,0);
  }
  return __stream;
}


// ==== 00119694  std::filebuf::~filebuf  size=36

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  ~filebuf(this);
  operator_delete(this);
  return;
}


// ==== 001196b8  std::filebuf::imbue  size=240

/* std::filebuf::imbue(std::locale const&) */

void __thiscall std::filebuf::imbue(filebuf *this,id *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  filebuf fVar3;
  byte bVar4;
  long *plVar5;
  void *pvVar6;
  
  (**(code **)(*(long *)this + 0x30))();
  plVar5 = (long *)std::locale::use_facet(param_1);
  *(long **)(this + 0x80) = plVar5;
  fVar3 = this[0xa2];
  bVar4 = (**(code **)(*plVar5 + 0x38))();
  this[0xa2] = (filebuf)(bVar4 & 1);
  if (fVar3 != (filebuf)(bVar4 & 1)) {
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    if ((bVar4 & 1) == 0) {
      if ((this[0xa0] == (filebuf)0x0) && (*(filebuf **)(this + 0x40) != this + 0x58)) {
        this[0xa1] = (filebuf)0x0;
        *(filebuf **)(this + 0x68) = *(filebuf **)(this + 0x40);
        *(ulong *)(this + 0x70) = *(ulong *)(this + 0x60);
        pvVar6 = operator_new__(*(ulong *)(this + 0x60));
        *(void **)(this + 0x40) = pvVar6;
        this[0xa0] = (filebuf)0x1;
      }
      else {
        *(ulong *)(this + 0x70) = *(ulong *)(this + 0x60);
        pvVar6 = operator_new__(*(ulong *)(this + 0x60));
        *(void **)(this + 0x68) = pvVar6;
        this[0xa1] = (filebuf)0x1;
      }
    }
    else {
      if ((this[0xa0] != (filebuf)0x0) && (*(void **)(this + 0x40) != (void *)0x0)) {
        operator_delete__(*(void **)(this + 0x40));
      }
      fVar3 = this[0xa1];
      uVar1 = *(undefined8 *)(this + 0x68);
      uVar2 = *(undefined8 *)(this + 0x70);
      this[0xa1] = (filebuf)0x0;
      *(undefined8 *)(this + 0x68) = 0;
      *(undefined8 *)(this + 0x70) = 0;
      this[0xa0] = fVar3;
      *(undefined8 *)(this + 0x60) = uVar2;
      *(undefined8 *)(this + 0x40) = uVar1;
    }
  }
  return;
}


// ==== 001197a8  std::filebuf::setbuf  size=248

/* std::filebuf::setbuf(char*, long) */

filebuf * __thiscall std::filebuf::setbuf(filebuf *this,long param_1,ulong param_2)

{
  filebuf fVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if ((this[0xa0] != (filebuf)0x0) && (*(void **)(this + 0x40) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 0x40));
  }
  if ((this[0xa1] != (filebuf)0x0) && (*(void **)(this + 0x68) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 0x68));
  }
  *(ulong *)(this + 0x60) = param_2;
  if (param_2 < 9) {
    fVar1 = this[0xa2];
    *(filebuf **)(this + 0x40) = this + 0x58;
    *(undefined8 *)(this + 0x60) = 8;
    this[0xa0] = (filebuf)0x0;
  }
  else {
    fVar1 = this[0xa2];
    if ((param_1 != 0) && (fVar1 != (filebuf)0x0)) {
      *(long *)(this + 0x40) = param_1;
      this[0xa0] = (filebuf)0x0;
      goto LAB_00119838;
    }
    pvVar2 = operator_new__(param_2);
    *(void **)(this + 0x40) = pvVar2;
    this[0xa0] = (filebuf)0x1;
  }
  if (fVar1 == (filebuf)0x0) {
    if ((long)param_2 < 9) {
      param_2 = 8;
    }
    *(ulong *)(this + 0x70) = param_2;
    if (param_1 != 0) {
      *(long *)(this + 0x68) = param_1;
      this[0xa1] = (filebuf)0x0;
      return this;
    }
    pvVar2 = operator_new__(param_2);
    *(void **)(this + 0x68) = pvVar2;
    this[0xa1] = (filebuf)0x1;
    return this;
  }
LAB_00119838:
  this[0xa1] = (filebuf)0x0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  return this;
}


// ==== 001198a0  std::filebuf::seekoff  size=192

/* std::filebuf::seekoff(long long, std::ios_base::seekdir, unsigned int) */

undefined1  [16] std::filebuf::seekoff(long *param_1,long param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  __off_t _Var3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if ((long *)param_1[0x10] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  iVar1 = (**(code **)(*(long *)param_1[0x10] + 0x30))();
  lVar4 = param_1[0xf];
  if (lVar4 != 0) {
    if ((param_2 == 0) || (0 < iVar1)) {
      iVar2 = (**(code **)(*param_1 + 0x30))(param_1);
      lVar4 = 0;
      _Var3 = -1;
      if ((iVar2 != 0) || (2 < param_3)) goto LAB_00119934;
      _Var3 = iVar1 * param_2;
      if (iVar1 < 1) {
        _Var3 = 0;
      }
      iVar1 = fseeko((FILE *)param_1[0xf],_Var3,param_3);
      if (iVar1 == 0) {
        _Var3 = ftello((FILE *)param_1[0xf]);
        lVar4 = param_1[0x11];
        goto LAB_00119934;
      }
    }
    lVar4 = 0;
  }
  _Var3 = -1;
LAB_00119934:
  auVar5._8_8_ = _Var3;
  auVar5._0_8_ = lVar4;
  return auVar5;
}


// ==== 00119960  std::filebuf::seekpos  size=112

/* std::filebuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

undefined1  [16] __thiscall std::filebuf::seekpos(filebuf *this,undefined8 param_1,__off_t param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((*(long *)(this + 0x78) == 0) || (iVar1 = (**(code **)(*(long *)this + 0x30))(), iVar1 != 0))
     || (iVar1 = fseeko(*(FILE **)(this + 0x78),param_2,0), iVar1 != 0)) {
    param_1 = 0;
    param_2 = -1;
  }
  else {
    *(undefined8 *)(this + 0x88) = param_1;
  }
  auVar2._8_8_ = param_2;
  auVar2._0_8_ = param_1;
  return auVar2;
}


// ==== 001199d0  std::filebuf::sync  size=496

/* std::filebuf::sync() */

undefined4 __thiscall std::filebuf::sync(filebuf *this)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  undefined4 uVar5;
  long lVar6;
  size_t __n;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0x78) != 0) {
    if (*(long **)(this + 0x80) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    if ((*(uint *)(this + 0x9c) >> 4 & 1) == 0) {
      if ((*(uint *)(this + 0x9c) >> 3 & 1) != 0) {
        local_50 = *(long *)(this + 0x90);
        if (this[0xa2] == (filebuf)0x0) {
          iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x30))();
          lVar6 = *(long *)(this + 0x50) - *(long *)(this + 0x48);
          if (iVar3 < 1) {
            if (*(long *)(this + 0x18) == *(long *)(this + 0x20)) {
              bVar2 = false;
            }
            else {
              iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x40))
                                (*(long **)(this + 0x80),&local_50,*(undefined8 *)(this + 0x40),
                                 *(long *)(this + 0x48),
                                 *(long *)(this + 0x18) - *(long *)(this + 0x10));
              bVar2 = true;
              lVar6 = ((*(long *)(this + 0x48) + lVar6) - (long)iVar3) - *(long *)(this + 0x40);
            }
          }
          else {
            bVar2 = false;
            lVar6 = lVar6 + (*(long *)(this + 0x20) - *(long *)(this + 0x18)) * (long)iVar3;
          }
        }
        else {
          bVar2 = false;
          lVar6 = *(long *)(this + 0x20) - *(long *)(this + 0x18);
        }
        iVar3 = fseeko(*(FILE **)(this + 0x78),-lVar6,1);
        if (iVar3 != 0) goto LAB_00119b60;
        if (bVar2) {
          *(long *)(this + 0x88) = local_50;
        }
        *(undefined4 *)(this + 0x9c) = 0;
        *(undefined8 *)(this + 0x18) = 0;
        *(undefined8 *)(this + 0x20) = 0;
        *(undefined8 *)(this + 0x10) = 0;
        *(undefined8 *)(this + 0x48) = *(undefined8 *)(this + 0x40);
        *(undefined8 *)(this + 0x50) = *(undefined8 *)(this + 0x40);
      }
    }
    else {
      if (*(long *)(this + 0x30) != *(long *)(this + 0x28)) {
        uVar5 = 0xffffffff;
        iVar3 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff);
        if (iVar3 == -1) goto LAB_00119b8c;
      }
      do {
        iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x28))
                          (*(long **)(this + 0x80),this + 0x88,*(long *)(this + 0x40),
                           *(long *)(this + 0x40) + *(long *)(this + 0x60),&local_50);
        __n = local_50 - (long)*(void **)(this + 0x40);
        sVar4 = fwrite(*(void **)(this + 0x40),1,__n,*(FILE **)(this + 0x78));
        if (sVar4 != __n) goto LAB_00119b60;
      } while (iVar3 == 1);
      if ((iVar3 == 2) || (iVar3 = fflush(*(FILE **)(this + 0x78)), iVar3 != 0)) {
LAB_00119b60:
        uVar5 = 0xffffffff;
        goto LAB_00119b8c;
      }
    }
  }
  uVar5 = 0;
LAB_00119b8c:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


// ==== 00119bc0  std::filebuf::underflow  size=632

/* std::filebuf::underflow() */

void __thiscall std::filebuf::underflow(filebuf *this)

{
  filebuf *__ptr;
  long lVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  long *plVar5;
  ulong uVar6;
  void *__src;
  long lVar7;
  byte *pbVar8;
  filebuf *pfVar9;
  byte *pbVar10;
  long lVar11;
  size_t __n;
  byte *local_58;
  undefined1 local_4c [4];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0x78) == 0) {
    uVar6 = 0xffffffff;
    goto LAB_00119e00;
  }
  if (((byte)this[0x9c] >> 3 & 1) == 0) {
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    lVar7 = 0x70;
    if (this[0xa2] != (filebuf)0x0) {
      lVar7 = 0x60;
    }
    *(undefined8 *)(this + 0x38) = 0;
    lVar11 = 0x68;
    if (this[0xa2] != (filebuf)0x0) {
      lVar11 = 0x40;
    }
    lVar11 = *(long *)(this + lVar11);
    lVar7 = *(long *)(this + lVar7);
    *(undefined4 *)(this + 0x9c) = 8;
    bVar2 = true;
    pbVar8 = (byte *)(lVar11 + lVar7);
    *(long *)(this + 0x10) = lVar11;
    *(byte **)(this + 0x18) = pbVar8;
    *(byte **)(this + 0x20) = pbVar8;
    if (pbVar8 != (byte *)0x0) goto LAB_00119c5c;
LAB_00119c6c:
    pbVar8 = (byte *)((ulong)local_4c | 1);
    *(undefined1 **)(this + 0x10) = local_4c;
    *(byte **)(this + 0x18) = pbVar8;
    *(byte **)(this + 0x20) = pbVar8;
    if (bVar2) goto LAB_00119c60;
LAB_00119c80:
    pbVar10 = *(byte **)(this + 0x20);
    lVar7 = (long)pbVar10 - *(long *)(this + 0x10);
    if (lVar7 < 0) {
      lVar7 = lVar7 + 1;
    }
    __n = lVar7 >> 1;
    if (3 < __n) {
      __n = 4;
    }
  }
  else {
    pbVar8 = *(byte **)(this + 0x18);
    bVar2 = false;
    if (pbVar8 == (byte *)0x0) goto LAB_00119c6c;
LAB_00119c5c:
    if (!bVar2) goto LAB_00119c80;
LAB_00119c60:
    pbVar10 = *(byte **)(this + 0x20);
    __n = 0;
  }
  if (pbVar8 == pbVar10) {
    memmove(*(void **)(this + 0x10),pbVar8 + -__n,__n);
    if (this[0xa2] == (filebuf)0x0) {
      __src = *(void **)(this + 0x48);
      lVar7 = *(long *)(this + 0x50);
      if (lVar7 - (long)__src != 0) {
        memmove(*(void **)(this + 0x40),__src,lVar7 - (long)__src);
        __src = *(void **)(this + 0x48);
        lVar7 = *(long *)(this + 0x50);
      }
      pfVar9 = *(filebuf **)(this + 0x40);
      __ptr = pfVar9 + (lVar7 - (long)__src);
      *(filebuf **)(this + 0x48) = __ptr;
      if (pfVar9 == this + 0x58) {
        lVar7 = 8;
      }
      else {
        lVar7 = *(long *)(this + 0x60);
      }
      sVar4 = (long)(pfVar9 + lVar7) - (long)__ptr;
      *(filebuf **)(this + 0x50) = pfVar9 + lVar7;
      *(undefined8 *)(this + 0x90) = *(undefined8 *)(this + 0x88);
      if (*(long *)(this + 0x70) - __n <= sVar4) {
        sVar4 = *(long *)(this + 0x70) - __n;
      }
      sVar4 = fread(__ptr,1,sVar4,*(FILE **)(this + 0x78));
      if (sVar4 != 0) {
        plVar5 = *(long **)(this + 0x80);
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          __throw_bad_cast();
        }
        *(size_t *)(this + 0x50) = *(long *)(this + 0x48) + sVar4;
        iVar3 = (**(code **)(*plVar5 + 0x20))
                          (plVar5,this + 0x88,*(undefined8 *)(this + 0x40),
                           *(long *)(this + 0x48) + sVar4,this + 0x48,*(long *)(this + 0x10) + __n,
                           *(long *)(this + 0x10) + *(long *)(this + 0x70),&local_58);
        if (iVar3 == 3) {
          pbVar8 = *(byte **)(this + 0x40);
          local_58 = *(byte **)(this + 0x50);
          *(byte **)(this + 0x10) = pbVar8;
        }
        else {
          pbVar8 = (byte *)(*(long *)(this + 0x10) + __n);
          if (local_58 == pbVar8) goto LAB_00119e28;
        }
LAB_00119de0:
        *(byte **)(this + 0x18) = pbVar8;
        *(byte **)(this + 0x20) = local_58;
        goto LAB_00119de4;
      }
    }
    else {
      sVar4 = fread((void *)(*(long *)(this + 0x10) + __n),1,
                    (*(long *)(this + 0x20) - *(long *)(this + 0x10)) - __n,*(FILE **)(this + 0x78))
      ;
      if (sVar4 != 0) {
        pbVar8 = (byte *)(*(long *)(this + 0x10) + __n);
        local_58 = pbVar8 + sVar4;
        goto LAB_00119de0;
      }
    }
LAB_00119e28:
    uVar6 = 0xffffffff;
  }
  else {
LAB_00119de4:
    uVar6 = (ulong)*pbVar8;
  }
  if (*(undefined1 **)(this + 0x10) == local_4c) {
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
  }
LAB_00119e00:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 00119e38  std::filebuf::pbackfail  size=96

/* std::filebuf::pbackfail(int) */

uint __thiscall std::filebuf::pbackfail(filebuf *this,uint param_1)

{
  ulong uVar1;
  
  if ((*(long *)(this + 0x78) != 0) &&
     (uVar1 = *(ulong *)(this + 0x18), *(ulong *)(this + 0x10) < uVar1)) {
    if (param_1 == 0xffffffff) {
      *(ulong *)(this + 0x18) = uVar1 - 1;
      return 0;
    }
    if ((((byte)this[0x98] >> 4 & 1) != 0) || ((uint)*(byte *)(uVar1 - 1) == (param_1 & 0xff))) {
      *(ulong *)(this + 0x18) = uVar1 - 1;
      *(char *)(uVar1 - 1) = (char)param_1;
      return param_1;
    }
  }
  return 0xffffffff;
}


// ==== 00119e98  std::filebuf::overflow  size=476

/* std::filebuf::overflow(int) */

void __thiscall std::filebuf::overflow(filebuf *this,int param_1)

{
  undefined8 uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  long *plVar6;
  size_t sVar7;
  undefined1 *puVar8;
  FILE *__s;
  void *__ptr;
  void *pvVar9;
  void *local_70;
  long local_68;
  undefined1 local_5c [4];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(long *)(this + 0x78) != 0) {
    __write_mode(this);
    puVar8 = *(undefined1 **)(this + 0x30);
    uVar1 = *(undefined8 *)(this + 0x38);
    pvVar9 = *(void **)(this + 0x28);
    __ptr = pvVar9;
    if (param_1 != -1) {
      if (puVar8 == (undefined1 *)0x0) {
        puVar8 = local_5c;
        *(undefined1 **)(this + 0x28) = puVar8;
        *(undefined1 **)(this + 0x30) = puVar8;
        *(ulong *)(this + 0x38) = (ulong)puVar8 | 1;
      }
      *puVar8 = (char)param_1;
      puVar8 = (undefined1 *)(*(long *)(this + 0x30) + 1);
      *(undefined1 **)(this + 0x30) = puVar8;
      __ptr = *(void **)(this + 0x28);
    }
    sVar7 = (long)puVar8 - (long)__ptr;
    if (sVar7 == 0) {
LAB_00119f44:
      iVar4 = 0;
      if (param_1 != -1) {
        iVar4 = param_1;
      }
      goto LAB_0011a028;
    }
    if (this[0xa2] == (filebuf)0x0) {
      local_68 = *(long *)(this + 0x40);
      plVar6 = *(long **)(this + 0x80);
      if (plVar6 == (long *)0x0) {
LAB_0011a070:
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      uVar3 = (**(code **)(*plVar6 + 0x18))
                        (plVar6,this + 0x88,__ptr,puVar8,&local_70,local_68,
                         local_68 + *(long *)(this + 0x60),&local_68);
      __ptr = *(void **)(this + 0x28);
      if (local_70 != __ptr) {
        do {
          if (uVar3 == 3) {
            __s = *(FILE **)(this + 0x78);
            sVar7 = *(long *)(this + 0x30) - (long)__ptr;
            goto LAB_00119f2c;
          }
          if ((1 < uVar3) ||
             (sVar5 = local_68 - (long)*(void **)(this + 0x40),
             sVar7 = fwrite(*(void **)(this + 0x40),1,sVar5,*(FILE **)(this + 0x78)), sVar7 != sVar5
             )) break;
          if (uVar3 != 1) goto LAB_00119f3c;
          plVar6 = *(long **)(this + 0x80);
          *(void **)(this + 0x28) = local_70;
          *(undefined8 *)(this + 0x38) = *(undefined8 *)(this + 0x30);
          if (plVar6 == (long *)0x0) goto LAB_0011a070;
          uVar3 = (**(code **)(*plVar6 + 0x18))
                            (plVar6,this + 0x88,local_70,*(undefined8 *)(this + 0x30),&local_70,
                             *(long *)(this + 0x40),*(long *)(this + 0x40) + *(long *)(this + 0x60),
                             &local_68);
          __ptr = *(void **)(this + 0x28);
        } while (local_70 != __ptr);
      }
    }
    else {
      __s = *(FILE **)(this + 0x78);
LAB_00119f2c:
      sVar5 = fwrite(__ptr,1,sVar7,__s);
      if (sVar5 == sVar7) {
LAB_00119f3c:
        *(void **)(this + 0x28) = pvVar9;
        *(void **)(this + 0x30) = pvVar9;
        *(undefined8 *)(this + 0x38) = uVar1;
        goto LAB_00119f44;
      }
    }
  }
  iVar4 = -1;
LAB_0011a028:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


// ==== 0011a074  std::__throw_bad_cast  size=12

/* std::__throw_bad_cast() */

void std::__throw_bad_cast(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0011a080  std::filebuf::__write_mode  size=104

/* std::filebuf::__write_mode() */

void __thiscall std::filebuf::__write_mode(filebuf *this)

{
  long lVar1;
  
  if (((byte)this[0x9c] >> 4 & 1) == 0) {
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    if (*(ulong *)(this + 0x60) < 9) {
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 0x30) = 0;
      *(undefined8 *)(this + 0x38) = 0;
    }
    else if (this[0xa2] == (filebuf)0x0) {
      lVar1 = *(long *)(this + 0x68);
      *(long *)(this + 0x28) = lVar1;
      *(long *)(this + 0x30) = lVar1;
      *(long *)(this + 0x38) = *(long *)(this + 0x70) + lVar1 + -1;
    }
    else {
      lVar1 = *(long *)(this + 0x40);
      *(long *)(this + 0x28) = lVar1;
      *(long *)(this + 0x30) = lVar1;
      *(ulong *)(this + 0x38) = *(ulong *)(this + 0x60) + lVar1 + -1;
    }
    *(undefined4 *)(this + 0x9c) = 0x10;
  }
  return;
}


// ==== 0011a0e8  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base  size=56

/* std::__vector_base<std::string, std::allocator<std::string > >::~__vector_base() */

void __thiscall
std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
          (__vector_base<std::string,std::allocator<std::string>> *this)

{
  if (*(long *)this != 0) {
    clear(this);
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0011a120  std::__vector_base<std::string,std::allocator<std::string>>::clear  size=84

/* std::__vector_base<std::string, std::allocator<std::string > >::clear() */

void __thiscall
std::__vector_base<std::string,std::allocator<std::string>>::clear
          (__vector_base<std::string,std::allocator<std::string>> *this)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar1 = *(byte **)this;
  pbVar3 = *(byte **)(this + 8);
  while (pbVar2 = pbVar3, pbVar2 != pbVar1) {
    pbVar3 = pbVar2 + -0x18;
    if ((*pbVar3 & 1) != 0) {
      operator_delete(*(void **)(pbVar2 + -8));
    }
  }
  *(byte **)(this + 8) = pbVar1;
  return;
}


// ==== 0011a174  std::filebuf::filebuf  size=256

/* std::filebuf::filebuf() */

void __thiscall std::filebuf::filebuf(filebuf *this)

{
  undefined *puVar1;
  long lVar2;
  byte bVar3;
  ulong uVar4;
  undefined8 uVar5;
  locale alStack_40 [8];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  std::streambuf::streambuf((streambuf *)this);
  puVar1 = PTR_vtable_00132840 + 0x10;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x9f) = 0;
  *(undefined **)this = puVar1;
  std::locale::locale(alStack_40,(locale *)(this + 8));
  uVar4 = std::locale::has_facet((id *)alStack_40);
  std::locale::~locale(alStack_40);
  if ((uVar4 & 1) != 0) {
    std::locale::locale(alStack_40,(locale *)(this + 8));
    uVar5 = std::locale::use_facet((id *)alStack_40);
    *(undefined8 *)(this + 0x80) = uVar5;
    std::locale::~locale(alStack_40);
    bVar3 = (**(code **)(**(long **)(this + 0x80) + 0x38))();
    this[0xa2] = (filebuf)(bVar3 & 1);
  }
  (**(code **)(*(long *)this + 0x18))(this,0,0x1000);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a274  FUN_0011a274  size=672

long * FUN_0011a274(long *param_1,undefined8 *param_2,String16 *param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  long *plVar10;
  undefined8 uVar11;
  ulong unaff_x27;
  ulong uVar12;
  undefined2 uVar13;
  long *local_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  puVar9 = (ulong *)*param_2;
  lVar3 = android::String16::size();
  uVar4 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()(local_80,puVar9,lVar3 << 1);
  uVar12 = param_1[1];
  if (uVar12 != 0) {
    uVar5 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar12 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar12))))
                                               ))));
    uVar13 = NEON_uaddlv(uVar5,1);
    uVar8 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar13) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x27 = uVar12 - 1 & uVar4;
    }
    else {
      unaff_x27 = uVar4;
      if (uVar12 <= uVar4) {
        uVar7 = 0;
        if (uVar12 != 0) {
          uVar7 = uVar4 / uVar12;
        }
        unaff_x27 = uVar4 - uVar7 * uVar12;
      }
    }
    plVar10 = *(long **)(*param_1 + unaff_x27 * 8);
    if (plVar10 != (long *)0x0) {
      do {
        plVar10 = (long *)*plVar10;
        if (plVar10 == (long *)0x0) goto LAB_0011a3ac;
        uVar7 = plVar10[1];
        if (uVar7 != uVar4) {
          if (uVar8 < 2) {
            uVar7 = uVar7 & uVar12 - 1;
          }
          else if (uVar12 <= uVar7) {
            uVar1 = 0;
            if (uVar12 != 0) {
              uVar1 = uVar7 / uVar12;
            }
            uVar7 = uVar7 - uVar1 * uVar12;
          }
          if (uVar7 != unaff_x27) goto LAB_0011a3ac;
        }
        lVar3 = plVar10[2];
        uVar5 = android::String16::size();
        uVar11 = *param_2;
        uVar6 = android::String16::size();
        uVar5 = strzcmp16(lVar3,uVar5,uVar11,uVar6);
      } while ((int)uVar5 != 0);
      uVar6 = 0;
      local_80[0] = plVar10;
      goto LAB_0011a4dc;
    }
  }
LAB_0011a3ac:
  uVar5 = FUN_0011a514(local_80,(long)param_1,uVar4,param_3);
  if ((uVar12 == 0) || (*(float *)(param_1 + 4) * (float)uVar12 < (float)(param_1[3] + 1))) {
    uVar12 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar8 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar8 <= uVar12) {
      uVar8 = uVar12;
    }
    uVar5 = FUN_001151ac(param_1,uVar8);
    uVar12 = param_1[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x27 = uVar12 - 1 & uVar4;
    }
    else {
      unaff_x27 = uVar4;
      if (uVar12 <= uVar4) {
        uVar8 = 0;
        if (uVar12 != 0) {
          uVar8 = uVar4 / uVar12;
        }
        unaff_x27 = uVar4 - uVar8 * uVar12;
      }
    }
  }
  plVar10 = *(long **)(*param_1 + unaff_x27 * 8);
  if (plVar10 == (long *)0x0) {
    plVar10 = param_1 + 2;
    *local_80[0] = *plVar10;
    *plVar10 = (long)local_80[0];
    *(long **)(*param_1 + unaff_x27 * 8) = plVar10;
    if (*local_80[0] != 0) {
      uVar4 = *(ulong *)(*local_80[0] + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar4 = uVar4 & uVar12 - 1;
      }
      else if (uVar12 <= uVar4) {
        uVar8 = 0;
        if (uVar12 != 0) {
          uVar8 = uVar4 / uVar12;
        }
        uVar4 = uVar4 - uVar8 * uVar12;
      }
      *(long **)(*param_1 + uVar4 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar10;
    *plVar10 = (long)local_80[0];
  }
  uVar6 = 1;
  param_1[3] = param_1[3] + 1;
LAB_0011a4dc:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return local_80[0];
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5,uVar6);
}


// ==== 0011a514  FUN_0011a514  size=108

void FUN_0011a514(undefined8 *param_1,long param_2,undefined8 param_3,String16 *param_4)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x20);
  *param_1 = puVar1;
  param_1[1] = param_2 + 0x10;
  android::String16::String16((String16 *)(puVar1 + 2),param_4);
  android::String16::String16((String16 *)(puVar1 + 3),param_4 + 8);
  *(undefined1 *)(param_1 + 2) = 1;
  *puVar1 = 0;
  puVar1[1] = param_3;
  return;
}


// ==== 0011a580  _GLOBAL__sub_I_DeviceProperties.cpp  size=68

void _GLOBAL__sub_I_DeviceProperties_cpp(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_00132820;
  android::String16::String16((String16 *)PTR_DAT_00132820,"");
  __cxa_atexit(PTR__String16_00132798,puVar1,&DAT_001344d0);
  return;
}


// ==== 0011a5c4  OVR::OS::Android10Scheduler::Android10Scheduler  size=220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::OS::Android10Scheduler::Android10Scheduler() */

void __thiscall
OVR::OS::Android10Scheduler::Android10Scheduler
          (Android10Scheduler *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 extraout_d0;
  ulong local_40;
  undefined8 uStack_38;
  char *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined **)this = PTR_vtable_00132850 + 0x10;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x28) = 0x3f800000;
  local_30 = (char *)operator_new(0x20);
  uStack_38 = _UNK_0010a1a8;
  local_40 = _DAT_0010a1a0;
  uVar4 = s__system_etc_threadpolicy_conf_00108f8f._0_8_;
  uVar3 = CONCAT53(s__system_etc_threadpolicy_conf_00108f8f._16_5_,
                   s__system_etc_threadpolicy_conf_00108f8f._13_3_);
  uVar2 = CONCAT35(s__system_etc_threadpolicy_conf_00108f8f._13_3_,
                   s__system_etc_threadpolicy_conf_00108f8f._8_5_);
  *(undefined8 *)(local_30 + 0x15) = s__system_etc_threadpolicy_conf_00108f8f._21_8_;
  *(undefined8 *)(local_30 + 0xd) = uVar3;
  *(undefined8 *)(local_30 + 8) = uVar2;
  *(undefined8 *)local_30 = uVar4;
  local_30[0x1d] = '\0';
  iVar5 = loadThreadPolicyConfig
                    (this,(byte *)&local_40,param_2,param_3,param_4,param_5,param_6,param_7);
  if (iVar5 != 0) {
    __android_log_assert
              (extraout_d0,(undefined8 *)"loadThreadPolicyConfig(kConfigFile) != 0",
               (byte *)"VrApiService","Failed to load scheduler configuration",param_3,param_4,
               param_5,param_6,param_7);
  }
  if ((local_40 & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a6a0  OVR::OS::Android10Scheduler::loadThreadPolicyConfig  size=732

/* OVR::OS::Android10Scheduler::loadThreadPolicyConfig(std::string const&) */

undefined4 __thiscall
OVR::OS::Android10Scheduler::loadThreadPolicyConfig
          (Android10Scheduler *this,byte *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  byte *__filename;
  long lVar1;
  undefined *puVar2;
  bool bVar3;
  uint uVar4;
  Value *this_00;
  Value *pVVar5;
  Value *pVVar6;
  Value *pVVar7;
  char *pcVar8;
  ThreadPolicyConfig *pTVar9;
  undefined4 uVar10;
  byte *pbVar11;
  long lVar12;
  Value aVStack_338 [40];
  Reader aRStack_310 [48];
  undefined8 auStack_2e0 [6];
  byte local_2b0;
  void *local_2a0;
  byte local_270;
  void *local_260;
  ThreadPolicyConfig aTStack_250 [144];
  undefined *local_1c0;
  undefined8 uStack_1b8;
  filebuf afStack_1b0 [16];
  byte abStack_1a0 [104];
  FILE *local_138;
  undefined4 local_118;
  undefined *local_108 [17];
  undefined8 local_80;
  undefined4 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  local_1c0 = PTR_construction_vtable_00132828 + 0x18;
  local_108[0] = PTR_construction_vtable_00132828 + 0x40;
  uStack_1b8 = 0;
  std::ios_base::init((ios *)local_108);
  puVar2 = PTR_vtable_00132830;
  local_78 = 0xffffffff;
  local_1c0 = PTR_vtable_00132830 + 0x18;
  local_108[0] = PTR_vtable_00132830 + 0x40;
  local_80 = 0;
  std::filebuf::filebuf(afStack_1b0);
  pbVar11 = param_1 + 1;
  if (local_138 == (FILE *)0x0) {
    __filename = pbVar11;
    if ((*param_1 & 1) != 0) {
      __filename = *(byte **)(param_1 + 0x10);
    }
    local_138 = fopen((char *)__filename,"r");
    if (local_138 != (FILE *)0x0) {
      local_118 = 8;
      goto LAB_0011a78c;
    }
  }
  std::ios_base::clear((int)&local_1c0 + (int)*(undefined8 *)(local_1c0 + -0x18));
LAB_0011a78c:
  if ((abStack_1a0[*(long *)(local_1c0 + -0x18)] & 5) == 0) {
    Json::Value::Value(aVStack_338,0);
    Json::Reader::Reader(aRStack_310);
    pVVar6 = aVStack_338;
    pTVar9 = (ThreadPolicyConfig *)0x1;
    uVar4 = Json::Reader::parse(aRStack_310,(istream *)&local_1c0,pVVar6,1,param_4,param_5,param_6,
                                param_7);
    if ((uVar4 & 1) == 0) {
      if ((*param_1 & 1) != 0) {
        pbVar11 = *(byte **)(param_1 + 0x10);
      }
      pcVar8 = "Failed to parse config file: %s";
LAB_0011a8c8:
      __android_log_print(6,(byte *)"VrApiService",pcVar8,pbVar11,param_4,param_5,param_6,param_7);
      uVar10 = 0xffffffea;
    }
    else {
      this_00 = (Value *)Json::Value::operator[](aVStack_338,"THREAD_POLICIES");
      lVar12 = 0;
      do {
        pVVar7 = (Value *)(&DAT_00131ce0 + lVar12);
        pbVar11 = *(byte **)((long)&PTR_s_BACKGROUND_00131ce8 + lVar12);
        bVar3 = Json::Value::isMember(this_00,pbVar11);
        if (!bVar3) {
          pcVar8 = "Configuration missing for policy: %s";
          goto LAB_0011a8c8;
        }
        pVVar5 = (Value *)Json::Value::operator[](this_00,pbVar11);
        ThreadPolicyConfig::ThreadPolicyConfig
                  (aTStack_250,pVVar5,(char *)pVVar6,(char *)pTVar9,param_4,param_5,param_6,param_7)
        ;
        pTVar9 = aTStack_250;
        FUN_0011b224((long *)(this + 8),(int *)pVVar7,(undefined4 *)pVVar7,pTVar9);
        lVar12 = lVar12 + 0x10;
        pVVar6 = pVVar7;
      } while (lVar12 != 0x60);
      uVar10 = 0;
    }
    if ((local_270 & 1) != 0) {
      operator_delete(local_260);
    }
    if ((local_2b0 & 1) != 0) {
      operator_delete(local_2a0);
    }
    FUN_0011ae58(auStack_2e0);
    FUN_0011affc((undefined8 *)aRStack_310);
    Json::Value::~Value(aVStack_338);
  }
  else {
    if ((*param_1 & 1) != 0) {
      pbVar11 = *(byte **)(param_1 + 0x10);
    }
    __android_log_print(6,(byte *)"VrApiService","Failed to open config file: %s",pbVar11,param_4,
                        param_5,param_6,param_7);
    uVar10 = 0xfffffffe;
  }
  local_1c0 = puVar2 + 0x18;
  local_108[0] = puVar2 + 0x40;
  std::filebuf::~filebuf(afStack_1b0);
  std::istream::~istream((istream *)&local_1c0);
  std::ios::~ios((ios *)local_108);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a97c  OVR::OS::Android10Scheduler::setThreadPolicy  size=312

/* OVR::OS::Android10Scheduler::setThreadPolicy(int, OVR::OS::IScheduler::ThreadPolicy, int) */

void OVR::OS::Android10Scheduler::setThreadPolicy
               (long param_1,uint param_2,uint param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  int *piVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_3;
  plVar3 = FUN_0011b170((long *)(param_1 + 8),(int *)&local_3c);
  if (plVar3 == (long *)0x0) {
    uVar7 = (ulong)local_3c;
    pcVar6 = "Invalid policy: %d";
  }
  else {
    if (0 < (int)param_2) {
      iVar2 = __sched_cpucount(0x80,(cpu_set_t *)(plVar3 + 5));
      if (0 < iVar2) {
        iVar2 = sched_setaffinity(param_2,0x80,(cpu_set_t *)(plVar3 + 5));
        if (iVar2 != 0) {
          piVar4 = (int *)__errno();
          __android_log_print(6,(byte *)"VrApiService",
                              "Failed to set affinity for thread %d, err: %d",(ulong)param_2,
                              (ulong)(uint)-*piVar4,param_6,param_7,param_8);
        }
      }
      local_50 = 0;
      uStack_48 = 0;
      local_70 = 0x30;
      local_58 = 0;
      local_6c = (undefined4)plVar3[3];
      uStack_60 = *(undefined8 *)((long)plVar3 + 0x1c);
      local_68 = 1;
      lVar5 = syscall(0x112,(ulong)param_2,&local_70,0);
      goto LAB_0011aa8c;
    }
    pcVar6 = "Invalid thread: %d";
    uVar7 = (ulong)param_2;
  }
  __android_log_print(6,(byte *)"VrApiService",pcVar6,uVar7,param_5,param_6,param_7,param_8);
  lVar5 = 0xffffffea;
LAB_0011aa8c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar5);
}


// ==== 0011aab4  OVR::OS::Android10Scheduler::ThreadPolicyConfig::ThreadPolicyConfig  size=860

/* OVR::OS::Android10Scheduler::ThreadPolicyConfig::ThreadPolicyConfig(Json::Value const&) */

void __thiscall
OVR::OS::Android10Scheduler::ThreadPolicyConfig::ThreadPolicyConfig
          (ThreadPolicyConfig *this,Value *param_1,char *param_2,char *param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ulong uVar1;
  char *pcVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  Value *pVVar7;
  double *pdVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined4 uVar9;
  ulong uVar10;
  ulong uVar11;
  string local_50 [8];
  ulong local_48;
  char *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  pVVar7 = (Value *)Json::Value::operator[](param_1,"policy");
  bVar4 = Json::Value::isString(pVVar7);
  if (!bVar4) goto LAB_0011acdc;
  pdVar8 = (double *)Json::Value::operator[](param_1,"policy");
  Json::Value::asString(local_50,pdVar8,extraout_x1,param_2,param_3,param_4,param_5,param_6,param_7)
  ;
  uVar10 = (ulong)((byte)local_50[0] >> 1);
  uVar1 = uVar10;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0xb) {
    param_3 = "SCHED_OTHER";
    param_2 = (char *)0xffffffffffffffff;
    param_4 = 0xb;
    iVar5 = std::string::compare((ulong)local_50,0,(char *)0xffffffffffffffff,0x108a55);
    if (iVar5 != 0) {
      uVar10 = (ulong)((byte)local_50[0] >> 1);
      goto LAB_0011ab7c;
    }
    *(undefined4 *)this = 0;
  }
  else {
LAB_0011ab7c:
    uVar1 = uVar10;
    if (((byte)local_50[0] & 1) != 0) {
      uVar1 = local_48;
    }
    if (uVar1 == 10) {
      param_3 = "SCHED_FIFO";
      param_2 = (char *)0xffffffffffffffff;
      param_4 = 10;
      iVar5 = std::string::compare((ulong)local_50,0,(char *)0xffffffffffffffff,0x1091d8);
      if (iVar5 != 0) {
        uVar10 = (ulong)((byte)local_50[0] >> 1);
        goto LAB_0011abbc;
      }
      uVar9 = 1;
LAB_0011acc8:
      *(undefined4 *)this = uVar9;
    }
    else {
LAB_0011abbc:
      uVar1 = uVar10;
      if (((byte)local_50[0] & 1) != 0) {
        uVar1 = local_48;
      }
      if (uVar1 == 8) {
        param_3 = "SCHED_RR";
        param_2 = (char *)0xffffffffffffffff;
        param_4 = 8;
        iVar5 = std::string::compare((ulong)local_50,0,(char *)0xffffffffffffffff,0x108a61);
        if (iVar5 == 0) {
          uVar9 = 2;
          goto LAB_0011acc8;
        }
        uVar10 = (ulong)((byte)local_50[0] >> 1);
      }
      uVar1 = uVar10;
      if (((byte)local_50[0] & 1) != 0) {
        uVar1 = local_48;
      }
      if (uVar1 == 0xb) {
        param_3 = "SCHED_BATCH";
        param_2 = (char *)0xffffffffffffffff;
        param_4 = 0xb;
        iVar5 = std::string::compare((ulong)local_50,0,(char *)0xffffffffffffffff,0x1089cf);
        if (iVar5 == 0) {
          uVar9 = 3;
          goto LAB_0011acc8;
        }
        uVar10 = (ulong)((byte)local_50[0] >> 1);
      }
      if (((byte)local_50[0] & 1) != 0) {
        uVar10 = local_48;
      }
      if (uVar10 == 10) {
        param_3 = "SCHED_IDLE";
        param_2 = (char *)0xffffffffffffffff;
        param_4 = 10;
        iVar5 = std::string::compare((ulong)local_50,0,(char *)0xffffffffffffffff,0x108807);
        if (iVar5 == 0) {
          uVar9 = 5;
          goto LAB_0011acc8;
        }
      }
      param_3 = (char *)((ulong)local_50 | 1);
      if (((byte)local_50[0] & 1) != 0) {
        param_3 = local_40;
      }
      param_2 = "Unknown scheduling policy specified: %s";
      __android_log_print(5,(byte *)"VrApiService","Unknown scheduling policy specified: %s",param_3
                          ,param_4,param_5,param_6,param_7);
    }
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
LAB_0011acdc:
  pVVar7 = (Value *)Json::Value::operator[](param_1,&DAT_0010853b);
  bVar4 = Json::Value::isInt(pVVar7);
  if (bVar4) {
    pVVar7 = (Value *)Json::Value::operator[](param_1,&DAT_0010853b);
    uVar6 = Json::Value::asInt(pVVar7);
    *(uint *)(this + 4) = uVar6;
  }
  pVVar7 = (Value *)Json::Value::operator[](param_1,"rtprio");
  bVar4 = Json::Value::isInt(pVVar7);
  if (bVar4) {
    pVVar7 = (Value *)Json::Value::operator[](param_1,"rtprio");
    uVar6 = Json::Value::asInt(pVVar7);
    *(uint *)(this + 8) = uVar6;
  }
  pVVar7 = (Value *)Json::Value::operator[](param_1,"cpuset");
  bVar4 = Json::Value::isString(pVVar7);
  if (bVar4) {
    pdVar8 = (double *)Json::Value::operator[](param_1,"cpuset");
    Json::Value::asString
              (local_50,pdVar8,extraout_x1_00,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar1 = (ulong)((byte)local_50[0] >> 1);
    if (((byte)local_50[0] & 1) != 0) {
      uVar1 = local_48;
    }
    if (uVar1 != 0) {
      uVar10 = 0;
      pcVar2 = (char *)((ulong)local_50 | 1);
      if (((byte)local_50[0] & 1) != 0) {
        pcVar2 = local_40;
      }
      do {
        if ((uVar10 < 0x400) && (pcVar2[uVar10] != '0')) {
          uVar11 = uVar10 >> 3 & 0x1ffffffffffffff8;
          *(ulong *)(this + uVar11 + 0x10) =
               *(ulong *)(this + uVar11 + 0x10) | 1L << (uVar10 & 0x3f);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar1);
    }
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011ae10  OVR::OS::Android10Scheduler::~Android10Scheduler  size=20

/* OVR::OS::Android10Scheduler::~Android10Scheduler() */

void __thiscall OVR::OS::Android10Scheduler::~Android10Scheduler(Android10Scheduler *this)

{
  *(undefined **)this = PTR_vtable_00132850 + 0x10;
  FUN_0011b124((undefined8 *)(this + 8));
  return;
}


// ==== 0011ae24  OVR::OS::Android10Scheduler::~Android10Scheduler  size=52

/* OVR::OS::Android10Scheduler::~Android10Scheduler() */

void __thiscall OVR::OS::Android10Scheduler::~Android10Scheduler(Android10Scheduler *this)

{
  *(undefined **)this = PTR_vtable_00132850 + 0x10;
  FUN_0011b124((undefined8 *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 0011ae58  FUN_0011ae58  size=72

void FUN_0011ae58(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  FUN_0011aea0((long)param_1);
  puVar1 = (undefined8 *)param_1[2];
  for (puVar2 = (undefined8 *)param_1[1]; puVar2 != puVar1; puVar2 = puVar2 + 1) {
    operator_delete((void *)*puVar2);
  }
  FUN_0011afcc(param_1);
  return;
}


// ==== 0011aea0  FUN_0011aea0  size=300

void FUN_0011aea0(long param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  
  puVar2 = *(undefined8 **)(param_1 + 8);
  puVar4 = *(undefined8 **)(param_1 + 0x10);
  if (puVar4 != puVar2) {
    uVar5 = *(ulong *)(param_1 + 0x20);
    uVar1 = *(long *)(param_1 + 0x28) + uVar5;
    lVar7 = puVar2[uVar5 / 0x49] + (uVar5 % 0x49) * 0x38;
    lVar6 = puVar2[uVar1 / 0x49] + (uVar1 % 0x49) * 0x38;
    if (lVar6 != lVar7) {
      plVar8 = puVar2 + uVar5 / 0x49;
      do {
        if ((*(byte *)(lVar7 + 0x18) & 1) != 0) {
          operator_delete(*(void **)(lVar7 + 0x28));
        }
        lVar7 = lVar7 + 0x38;
        if (lVar7 - *plVar8 == 0xff8) {
          plVar8 = plVar8 + 1;
          lVar7 = *plVar8;
        }
      } while (lVar6 != lVar7);
      puVar2 = *(undefined8 **)(param_1 + 8);
      puVar4 = *(undefined8 **)(param_1 + 0x10);
    }
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar7 = (long)puVar4 - (long)puVar2;
  while (uVar1 = lVar7 >> 3, 2 < uVar1) {
    operator_delete((void *)*puVar2);
    puVar2 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar2;
    lVar7 = *(long *)(param_1 + 0x10) - (long)puVar2;
  }
  if (uVar1 == 1) {
    uVar3 = 0x24;
  }
  else {
    if (uVar1 != 2) {
      return;
    }
    uVar3 = 0x49;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  return;
}


// ==== 0011afcc  FUN_0011afcc  size=48

void FUN_0011afcc(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = param_1[2] - param_1[1];
  if (lVar1 != 0) {
    param_1[2] = param_1[2] + (lVar1 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 0011affc  FUN_0011affc  size=72

void FUN_0011affc(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  FUN_0011b044((long)param_1);
  puVar1 = (undefined8 *)param_1[2];
  for (puVar2 = (undefined8 *)param_1[1]; puVar2 != puVar1; puVar2 = puVar2 + 1) {
    operator_delete((void *)*puVar2);
  }
  FUN_0011afcc(param_1);
  return;
}


// ==== 0011b044  FUN_0011b044  size=224

void FUN_0011b044(long param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  
  puVar2 = *(undefined8 **)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10) - (long)puVar2;
  if (lVar4 != 0) {
    uVar6 = *(ulong *)(param_1 + 0x20);
    plVar5 = (long *)((long)puVar2 + (uVar6 >> 6 & 0x3fffffffffffff8));
    uVar1 = *(long *)(param_1 + 0x28) + uVar6;
    lVar7 = *plVar5 + (uVar6 & 0x1ff) * 8;
    while (*(long *)((long)puVar2 + (uVar1 >> 6 & 0x3fffffffffffff8)) + (uVar1 & 0x1ff) * 8 != lVar7
          ) {
      lVar7 = lVar7 + 8;
      if (lVar7 - *plVar5 == 0x1000) {
        plVar5 = plVar5 + 1;
        lVar7 = *plVar5;
      }
    }
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  while (uVar1 = lVar4 >> 3, 2 < uVar1) {
    operator_delete((void *)*puVar2);
    puVar2 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar2;
    lVar4 = *(long *)(param_1 + 0x10) - (long)puVar2;
  }
  if (uVar1 == 1) {
    uVar3 = 0x100;
  }
  else {
    if (uVar1 != 2) {
      return;
    }
    uVar3 = 0x200;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  return;
}


// ==== 0011b124  FUN_0011b124  size=76

void FUN_0011b124(undefined8 *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined8 *)param_1[2];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar2);
  return;
}


// ==== 0011b170  FUN_0011b170  size=180

long * FUN_0011b170(long *param_1,int *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  uVar2 = param_1[1];
  if (uVar2 != 0) {
    uVar3 = (ulong)*param_2;
    uVar8 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar2 >> 
                                                  8)),POPCOUNT((char)uVar2))))))));
    uVar7 = NEON_uaddlv(uVar8,1);
    uVar9 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar7);
    if ((uVar9 & 0xffffffff) < 2) {
      uVar4 = uVar2 - 1 & uVar3;
    }
    else {
      uVar4 = uVar3;
      if (uVar2 <= uVar3) {
        uVar4 = 0;
        if (uVar2 != 0) {
          uVar4 = uVar3 / uVar2;
        }
        uVar4 = uVar3 - uVar4 * uVar2;
      }
    }
    plVar5 = *(long **)(*param_1 + uVar4 * 8);
    if (plVar5 != (long *)0x0) {
      plVar5 = (long *)*plVar5;
      if (plVar5 != (long *)0x0) {
        do {
          uVar6 = plVar5[1];
          if (uVar6 == uVar3) {
            if ((int)plVar5[2] == *param_2) {
              return plVar5;
            }
          }
          else {
            if ((uVar9 & 0xffffffff) < 2) {
              uVar6 = uVar6 & uVar2 - 1;
            }
            else if (uVar2 <= uVar6) {
              uVar1 = 0;
              if (uVar2 != 0) {
                uVar1 = uVar6 / uVar2;
              }
              uVar6 = uVar6 - uVar1 * uVar2;
            }
            if (uVar6 != uVar4) {
              return (long *)0x0;
            }
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      return plVar5;
    }
  }
  return (long *)0x0;
}


// ==== 0011b224  FUN_0011b224  size=528

long * FUN_0011b224(long *param_1,int *param_2,undefined4 *param_3,void *param_4)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x25;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar7 = param_1[1];
  uVar8 = (ulong)*param_2;
  if (uVar7 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar3 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar3 < 2) {
      unaff_x25 = uVar7 - 1 & uVar8;
    }
    else {
      unaff_x25 = uVar8;
      if (uVar7 <= uVar8) {
        uVar5 = 0;
        if (uVar7 != 0) {
          uVar5 = uVar8 / uVar7;
        }
        unaff_x25 = uVar8 - uVar5 * uVar7;
      }
    }
    plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar6 != (long *)0x0) {
      while (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0) {
        uVar5 = plVar6[1];
        if (uVar5 != uVar8) {
          if (uVar3 < 2) {
            uVar5 = uVar5 & uVar7 - 1;
          }
          else if (uVar7 <= uVar5) {
            uVar1 = 0;
            if (uVar7 != 0) {
              uVar1 = uVar5 / uVar7;
            }
            uVar5 = uVar5 - uVar1 * uVar7;
          }
          if (uVar5 != unaff_x25) break;
        }
        if ((int)plVar6[2] == *param_2) {
          return plVar6;
        }
      }
    }
  }
  plVar6 = (long *)operator_new(0xa8);
  *(undefined4 *)(plVar6 + 2) = *param_3;
  memcpy(plVar6 + 3,param_4,0x90);
  *plVar6 = 0;
  plVar6[1] = uVar8;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar3 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar3 <= uVar7) {
      uVar3 = uVar7;
    }
    FUN_0011b434(param_1,uVar3);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x25 = uVar7 - 1 & uVar8;
    }
    else {
      unaff_x25 = uVar8;
      if (uVar7 <= uVar8) {
        uVar3 = 0;
        if (uVar7 != 0) {
          uVar3 = uVar8 / uVar7;
        }
        unaff_x25 = uVar8 - uVar3 * uVar7;
      }
    }
  }
  lVar4 = *param_1;
  plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
  if (plVar2 == (long *)0x0) {
    plVar2 = param_1 + 2;
    *plVar6 = *plVar2;
    *plVar2 = (long)plVar6;
    *(long **)(lVar4 + unaff_x25 * 8) = plVar2;
    if (*plVar6 == 0) goto LAB_0011b408;
    uVar8 = *(ulong *)(*plVar6 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar8 = uVar8 & uVar7 - 1;
    }
    else if (uVar7 <= uVar8) {
      uVar3 = 0;
      if (uVar7 != 0) {
        uVar3 = uVar8 / uVar7;
      }
      uVar8 = uVar8 - uVar3 * uVar7;
    }
    plVar2 = (long *)(*param_1 + uVar8 * 8);
  }
  else {
    *plVar6 = *plVar2;
  }
  *plVar2 = (long)plVar6;
LAB_0011b408:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


// ==== 0011b434  FUN_0011b434  size=228

void FUN_0011b434(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__next_prime(param_2);
  }
  uVar2 = param_1[1];
  if (param_2 <= uVar2) {
    if (param_2 < uVar2) {
      uVar1 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      param_2 = uVar1;
      if (uVar1 < uVar2) goto LAB_0011b4f8;
    }
    return;
  }
LAB_0011b4f8:
  FUN_0011b518(param_1,param_2);
  return;
}


// ==== 0011b518  FUN_0011b518  size=368

void FUN_0011b518(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  
  if (param_2 == 0) {
    pvVar2 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar2 = operator_new(param_2 << 3);
    pvVar3 = (void *)*param_1;
    *param_1 = (long)pvVar2;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (param_2 != uVar4);
    plVar5 = (long *)param_1[2];
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar12 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10);
      if ((uVar12 & 0xffffffff) < 2) {
        uVar4 = uVar4 & param_2 - 1;
      }
      else if (param_2 <= uVar4) {
        uVar8 = 0;
        if (param_2 != 0) {
          uVar8 = uVar4 / param_2;
        }
        uVar4 = uVar4 - uVar8 * param_2;
      }
      *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
      if ((long *)*plVar5 != (long *)0x0) {
        plVar6 = (long *)*plVar5;
        do {
          uVar8 = plVar6[1];
          if ((uVar12 & 0xffffffff) < 2) {
            uVar8 = uVar8 & param_2 - 1;
          }
          else if (param_2 <= uVar8) {
            uVar1 = 0;
            if (param_2 != 0) {
              uVar1 = uVar8 / param_2;
            }
            uVar8 = uVar8 - uVar1 * param_2;
          }
          if (uVar8 != uVar4) {
            plVar7 = plVar6;
            if (*(long *)(*param_1 + uVar8 * 8) == 0) {
              *(long **)(*param_1 + uVar8 * 8) = plVar5;
              uVar4 = uVar8;
            }
            else {
              do {
                plVar9 = plVar7;
                plVar7 = (long *)*plVar9;
                if (plVar7 == (long *)0x0) break;
              } while ((int)plVar6[2] == (int)plVar7[2]);
              *plVar5 = (long)plVar7;
              *plVar9 = **(long **)(*param_1 + uVar8 * 8);
              **(undefined8 **)(*param_1 + uVar8 * 8) = plVar6;
              plVar6 = plVar5;
            }
          }
          plVar7 = (long *)*plVar6;
          plVar5 = plVar6;
          plVar6 = plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 0011b688  OVR::OS::createDisplayParamsFromFile  size=1388

/* OVR::OS::createDisplayParamsFromFile(char const*) */

void __thiscall
OVR::OS::createDisplayParamsFromFile
          (undefined8 *param_1,OS *this,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  undefined *puVar1;
  long lVar2;
  undefined *puVar3;
  bool bVar4;
  uint uVar5;
  Value *pVVar6;
  long *plVar7;
  long *plVar8;
  char *pcVar9;
  long lVar10;
  Value aVStack_208 [40];
  float local_1e0 [4];
  ValueIteratorBase aVStack_1d0 [16];
  undefined *local_1c0;
  undefined8 uStack_1b8;
  filebuf afStack_1b0 [16];
  byte abStack_1a0 [104];
  FILE *local_138;
  undefined4 local_118;
  undefined *local_108 [17];
  undefined8 local_80;
  undefined4 local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  Json::Value::Value(aVStack_208,0);
  local_108[0] = PTR_construction_vtable_00132828 + 0x40;
  local_1c0 = PTR_construction_vtable_00132828 + 0x18;
  uStack_1b8 = 0;
  std::ios_base::init((ios *)local_108);
  puVar3 = PTR_vtable_00132830;
  local_78 = 0xffffffff;
  local_1c0 = PTR_vtable_00132830 + 0x18;
  local_108[0] = PTR_vtable_00132830 + 0x40;
  local_80 = 0;
  std::filebuf::filebuf(afStack_1b0);
  if (local_138 == (FILE *)0x0) {
    local_138 = fopen((char *)this,"r");
    if (local_138 == (FILE *)0x0) goto LAB_0011b734;
    local_118 = 8;
  }
  else {
LAB_0011b734:
    std::ios_base::clear((int)&local_1c0 + (int)*(undefined8 *)(local_1c0 + -0x18));
  }
  if ((abStack_1a0[*(long *)(local_1c0 + -0x18)] & 5) == 0) {
    Json::operator>>((istream *)&local_1c0,aVStack_208,param_4,param_5,param_6,param_7,param_8,
                     param_9);
    bVar4 = Json::Value::isMember(aVStack_208,"DIRECTION");
    if ((((bVar4) && (bVar4 = Json::Value::isMember(aVStack_208,"SHUTTER_TYPE"), bVar4)) &&
        (bVar4 = Json::Value::isMember(aVStack_208,"SWAP_TIMING_FRONT_BUFFER"), bVar4)) &&
       ((bVar4 = Json::Value::isMember(aVStack_208,"SWAP_TIMING_SWAPPED_BUFFER"), bVar4 &&
        (bVar4 = Json::Value::isMember(aVStack_208,"NIGHT_DISPLAY_AVAILABLE"), bVar4)))) {
      pVVar6 = (Value *)Json::Value::operator[](aVStack_208,"DIRECTION");
      bVar4 = Json::Value::isInt(pVVar6);
      if (bVar4) {
        pVVar6 = (Value *)Json::Value::operator[](aVStack_208,"SHUTTER_TYPE");
        bVar4 = Json::Value::isInt(pVVar6);
        if (bVar4) {
          pVVar6 = (Value *)Json::Value::operator[](aVStack_208,"NIGHT_DISPLAY_AVAILABLE");
          bVar4 = Json::Value::isBool(pVVar6);
          if (bVar4) {
            plVar7 = (long *)operator_new(0x50);
            puVar1 = PTR_vtable_00132780 + 0x10;
            plVar7[7] = 0;
            plVar7[6] = 0;
            plVar7[9] = 0;
            plVar7[8] = 0;
            plVar7[3] = 0;
            plVar7[2] = 0;
            plVar7[5] = 0;
            plVar7[4] = 0;
            plVar7[1] = 0;
            *plVar7 = 0;
            *(undefined4 *)((long)plVar7 + 0x44) = 0;
            plVar7[9] = 0;
            *(undefined8 *)((long)plVar7 + 0x39) = 0;
            *(undefined8 *)((long)plVar7 + 0x31) = 0;
            plVar7[6] = 0;
            plVar7[5] = 0;
            plVar7[4] = 0;
            plVar7[3] = 0;
            *plVar7 = (long)puVar1;
            plVar7[2] = 0;
            plVar7[1] = 0;
            pVVar6 = (Value *)Json::Value::operator[](aVStack_208,"DIRECTION");
            uVar5 = Json::Value::asInt(pVVar6);
            *(uint *)(plVar7 + 1) = uVar5;
            pVVar6 = (Value *)Json::Value::operator[](aVStack_208,"SHUTTER_TYPE");
            uVar5 = Json::Value::asInt(pVVar6);
            *(uint *)((long)plVar7 + 0xc) = uVar5;
            pVVar6 = (Value *)Json::Value::operator[](aVStack_208,"NIGHT_DISPLAY_AVAILABLE");
            bVar4 = Json::Value::asBool(pVVar6);
            *(bool *)(plVar7 + 8) = bVar4;
            plVar8 = (long *)Json::Value::operator[](aVStack_208,"SWAP_TIMING_FRONT_BUFFER");
            Json::Value::begin((undefined8 *)aVStack_1d0,plVar8);
            plVar8 = (long *)Json::Value::operator[](aVStack_208,"SWAP_TIMING_FRONT_BUFFER");
            Json::Value::end((long *)local_1e0,plVar8);
            bVar4 = Json::ValueIteratorBase::isEqual(aVStack_1d0,(long *)local_1e0);
            if (!bVar4) {
              do {
                pVVar6 = (Value *)Json::ValueIteratorBase::deref(aVStack_1d0);
                uVar5 = Json::Value::isDouble(pVVar6);
                if ((uVar5 & 1) != 0) {
                  pVVar6 = (Value *)Json::ValueIteratorBase::deref(aVStack_1d0);
                  local_1e0[0] = Json::Value::asFloat(pVVar6);
                  if ((float *)plVar7[3] < (float *)plVar7[4]) {
                    *(float *)plVar7[3] = local_1e0[0];
                    plVar7[3] = plVar7[3] + 4;
                  }
                  else {
                    FUN_00118b28((vector<float,std::allocator<float>> *)(plVar7 + 2),local_1e0);
                  }
                }
                Json::ValueIteratorBase::increment(aVStack_1d0);
                plVar8 = (long *)Json::Value::operator[](aVStack_208,"SWAP_TIMING_FRONT_BUFFER");
                Json::Value::end((long *)local_1e0,plVar8);
                bVar4 = Json::ValueIteratorBase::isEqual(aVStack_1d0,(long *)local_1e0);
              } while (!bVar4);
            }
            plVar8 = (long *)Json::Value::operator[](aVStack_208,"SWAP_TIMING_SWAPPED_BUFFER");
            Json::Value::begin((undefined8 *)aVStack_1d0,plVar8);
            plVar8 = (long *)Json::Value::operator[](aVStack_208,"SWAP_TIMING_SWAPPED_BUFFER");
            Json::Value::end((long *)local_1e0,plVar8);
            bVar4 = Json::ValueIteratorBase::isEqual(aVStack_1d0,(long *)local_1e0);
            if (!bVar4) {
              do {
                pVVar6 = (Value *)Json::ValueIteratorBase::deref(aVStack_1d0);
                uVar5 = Json::Value::isDouble(pVVar6);
                if ((uVar5 & 1) != 0) {
                  pVVar6 = (Value *)Json::ValueIteratorBase::deref(aVStack_1d0);
                  local_1e0[0] = Json::Value::asFloat(pVVar6);
                  if ((float *)plVar7[6] < (float *)plVar7[7]) {
                    *(float *)plVar7[6] = local_1e0[0];
                    plVar7[6] = plVar7[6] + 4;
                  }
                  else {
                    FUN_00118b28((vector<float,std::allocator<float>> *)(plVar7 + 5),local_1e0);
                  }
                }
                Json::ValueIteratorBase::increment(aVStack_1d0);
                plVar8 = (long *)Json::Value::operator[](aVStack_208,"SWAP_TIMING_SWAPPED_BUFFER");
                Json::Value::end((long *)local_1e0,plVar8);
                bVar4 = Json::ValueIteratorBase::isEqual(aVStack_1d0,(long *)local_1e0);
              } while (!bVar4);
            }
            if ((char)plVar7[8] == '\0') {
              uVar5 = 0;
              *(undefined4 *)((long)plVar7 + 0x44) = 0;
              *(undefined4 *)(plVar7 + 9) = 0;
            }
            else {
              pVVar6 = (Value *)Json::Value::operator[]
                                          (aVStack_208,"NIGHT_DISPLAY_COLOR_TEMPERATURE_MIN");
              uVar5 = Json::Value::asInt(pVVar6);
              *(uint *)((long)plVar7 + 0x44) = uVar5;
              pVVar6 = (Value *)Json::Value::operator[]
                                          (aVStack_208,"NIGHT_DISPLAY_COLOR_TEMPERATURE_DEFAULT");
              uVar5 = Json::Value::asInt(pVVar6);
              *(uint *)(plVar7 + 9) = uVar5;
              pVVar6 = (Value *)Json::Value::operator[]
                                          (aVStack_208,"NIGHT_DISPLAY_COLOR_TEMPERATURE_MAX");
              uVar5 = Json::Value::asInt(pVVar6);
            }
            *(uint *)((long)plVar7 + 0x4c) = uVar5;
            lVar10 = plVar7[3] - plVar7[2];
            if (lVar10 == 0x18) {
              lVar10 = plVar7[6] - plVar7[5];
              if (lVar10 == 0x18) {
                *param_1 = plVar7;
                goto LAB_0011bafc;
              }
              pcVar9 = "SWAP_TIMING_SWAPPED_BUFFER";
            }
            else {
              pcVar9 = "SWAP_TIMING_FRONT_BUFFER";
            }
            __android_log_print(6,(byte *)"VrApiService","%s contains %zu elements, expected %zu",
                                pcVar9,lVar10 >> 2,6,param_8,param_9);
            lVar10 = *plVar7;
            *param_1 = 0;
            (**(code **)(lVar10 + 8))(plVar7);
            goto LAB_0011bafc;
          }
        }
      }
    }
    __android_log_print(6,(byte *)"VrApiService","Failed to parse display parameters from %s",this,
                        param_6,param_7,param_8,param_9);
    *param_1 = 0;
  }
  else {
    __android_log_print(6,(byte *)"VrApiService","File %s not found",this,param_6,param_7,param_8,
                        param_9);
    *param_1 = 0;
  }
LAB_0011bafc:
  local_1c0 = puVar3 + 0x18;
  local_108[0] = puVar3 + 0x40;
  std::filebuf::~filebuf(afStack_1b0);
  std::istream::~istream((istream *)&local_1c0);
  std::ios::~ios((ios *)local_108);
  Json::Value::~Value(aVStack_208);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011bbf4  OVR::OS::Power::getPowerHal  size=588

/* OVR::OS::Power::getPowerHal() */

void OVR::OS::Power::getPowerHal(long *param_1,sp<android::hardware::power::V1_1::IPower> *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  sp<android::hardware::power::V1_1::IPower> *psVar6;
  long *local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  long *local_88;
  long *local_80;
  long *local_78;
  return_status arStack_70 [40];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  std::mutex::lock();
  plVar4 = *(long **)param_2;
  if (plVar4 == (long *)0x0) {
    uStack_b0 = 0;
    local_78 = (long *)0x0;
    local_a8 = (void *)0x0;
    local_b8 = (long *)0x746c75616665640e;
    android::hardware::power::V1_0::IPower::getService((string *)&local_b8,false);
    if (((ulong)local_b8 & 1) != 0) {
      operator_delete(local_a8);
    }
    if (local_80 != (long *)0x0) {
      android::hardware::power::V1_1::IPower::castFrom((sp *)&local_80,false);
      android::hardware::Return::operator_cast_to_sp((long *)&local_88,(Return *)&local_b8);
      FUN_00116bd8(&local_78,&local_88);
      if (local_88 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_88 + *(long *)(*local_88 + -0x18)));
      }
      android::hardware::Return<android::sp<android::hardware::power::V1_1::IPower>>::~Return
                ((Return<android::sp<android::hardware::power::V1_1::IPower>> *)&local_b8);
    }
    psVar6 = param_2 + 8;
    if (*(long *)psVar6 == 0) {
      plVar4 = (long *)operator_new(0x20);
      android::RefBase::RefBase((RefBase *)(plVar4 + 2));
      puVar1 = PTR_DAT_00132858 + 0x30;
      puVar2 = PTR_DAT_00132858 + 0x80;
      plVar4[1] = (long)param_2;
      plVar4[2] = (long)puVar2;
      *plVar4 = (long)puVar1;
      FUN_00116b64((long *)psVar6,plVar4);
    }
    plVar4 = local_78;
    if ((local_78 != (long *)0x0) && (plVar5 = *(long **)psVar6, plVar5 != (long *)0x0)) {
      local_b8 = (long *)((long)plVar5 + *(long *)(*plVar5 + -0x30));
      android::RefBase::incStrong((void *)((long)local_b8 + *(long *)(*local_b8 + -0x18)));
      (**(code **)(*plVar4 + 0x30))(arStack_70,plVar4,&local_b8,0);
      android::hardware::details::return_status::~return_status(arStack_70);
      if (local_b8 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_b8 + *(long *)(*local_b8 + -0x18)));
      }
    }
    android::sp<android::hardware::power::V1_1::IPower>::operator=(param_2,&local_78);
    plVar4 = *(long **)param_2;
    *param_1 = (long)plVar4;
    if (plVar4 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
    }
    if (local_80 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
    }
    if (local_78 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
    }
  }
  else {
    *param_1 = (long)plVar4;
    android::RefBase::incStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
  }
  std::mutex::unlock();
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011be40  android::hardware::Return::operator.cast.to.sp  size=76

/* android::hardware::Return<android::sp<android::hardware::power::V1_1::IPower> >::operator
   android::sp<android::hardware::power::V1_1::IPower>() const */

void __thiscall android::hardware::Return::operator_cast_to_sp(long *param_1,Return *this)

{
  long *plVar1;
  
  android::hardware::details::return_status::assertOk();
  plVar1 = *(long **)(this + 0x28);
  *param_1 = (long)plVar1;
  if (plVar1 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 0011be8c  android::hardware::Return<android::sp<android::hardware::power::V1_1::IPower>>::~Return  size=60

/* android::hardware::Return<android::sp<android::hardware::power::V1_1::IPower> >::~Return() */

void __thiscall
android::hardware::Return<android::sp<android::hardware::power::V1_1::IPower>>::~Return
          (Return<android::sp<android::hardware::power::V1_1::IPower>> *this)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x28);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  android::hardware::details::return_status::~return_status((return_status *)this);
  return;
}


// ==== 0011bec8  android::sp<android::hardware::power::V1_1::IPower>::operator=  size=116

/* android::sp<android::hardware::power::V1_1::IPower>::TEMPNAMEPLACEHOLDERVALUE(android::sp<android::hardware::power::V1_1::IPower>
   const&) */

sp<android::hardware::power::V1_1::IPower> * __thiscall
android::sp<android::hardware::power::V1_1::IPower>::operator=
          (sp<android::hardware::power::V1_1::IPower> *this,undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  
  plVar2 = *(long **)this;
  plVar1 = (long *)*param_1;
  if (plVar1 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  if (plVar2 != *(long **)this) {
    android::sp_report_race();
  }
  *(long **)this = plVar1;
  return this;
}


// ==== 0011bf3c  OVR::OS::Power::sendPerfRequest  size=116

/* OVR::OS::Power::sendPerfRequest(OVR::OS::Power::PerfRequest) */

undefined4 __thiscall
OVR::OS::Power::sendPerfRequest
          (Power *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = sendPerfRequest(this,0,(uint)param_1,param_3,param_4,param_5,param_6,param_7);
  if (iVar1 == 0) {
    iVar1 = sendPerfRequest(this,1,(uint)((ulong)param_1 >> 0x20),param_3,param_4,param_5,param_6,
                            param_7);
    if (iVar1 == 0) {
      return 0;
    }
    pcVar2 = "%s: Failed to set gpu power hint";
  }
  else {
    pcVar2 = "%s: Failed to set cpu power hint";
  }
  __android_log_print(6,(byte *)"VrApiService",pcVar2,"sendPerfRequest",param_4,param_5,param_6,
                      param_7);
  return 0xffffffea;
}


// ==== 0011bfb0  OVR::OS::Power::sendPerfRequest  size=272

/* OVR::OS::Power::sendPerfRequest(int, int) */

undefined4 __thiscall
OVR::OS::Power::sendPerfRequest
          (Power *this,uint param_1,uint param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined4 uVar2;
  long *local_68;
  int local_60 [8];
  undefined1 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  getPowerHal((long *)&local_68,(sp<android::hardware::power::V1_1::IPower> *)this);
  if (local_68 == (long *)0x0) {
    __android_log_print(6,(byte *)"VrApiService","%s: Could not contact power hint service",
                        "sendPerfRequest",param_4,param_5,param_6,param_7);
    uVar2 = 0xfffffff5;
  }
  else {
    (**(code **)(*local_68 + 0x90))(local_60,local_68,7,param_2 + param_1 * 10);
    local_40 = 1;
    if (local_60[0] == 0) {
      uVar2 = 0;
    }
    else {
      __android_log_print(6,(byte *)"VrApiService",
                          "%s: Failed to set power hint for clock domain %d level %d",
                          "sendPerfRequest",(ulong)param_1,(ulong)param_2,param_6,param_7);
      uVar2 = 0xffffffea;
    }
    android::hardware::details::return_status::~return_status((return_status *)local_60);
  }
  if (local_68 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_68 + *(long *)(*local_68 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c0c0  OVR::OS::Power::Power  size=144

/* OVR::OS::Power::Power() */

void __thiscall OVR::OS::Power::Power(Power *this)

{
  long lVar1;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0x58) = 0x3f800000;
  getPowerHal((long *)&local_30,(sp<android::hardware::power::V1_1::IPower> *)this);
  FUN_00116bd8((undefined8 *)this,&local_30);
  if (local_30 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_30 + *(long *)(*local_30 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c150  OVR::OS::Power::~Power  size=108

/* OVR::OS::Power::~Power() */

void __thiscall OVR::OS::Power::~Power(Power *this)

{
  long *plVar1;
  
  FUN_0011c924((undefined8 *)(this + 0x38));
  std::mutex::~mutex((mutex *)(this + 0x10));
  plVar1 = *(long **)(this + 8);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 0011c1bc  OVR::OS::Power::getRequiredLevel  size=116

/* OVR::OS::Power::getRequiredLevel() const */

undefined8 __thiscall OVR::OS::Power::getRequiredLevel(Power *this)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  long *plVar6;
  
  if (*(long *)(this + 0x50) == 0) {
    iVar3 = 8;
  }
  else {
    plVar4 = *(long **)(this + 0x48);
    if (plVar4 == (long *)0x0) {
LAB_0011c1f0:
      iVar3 = 8;
    }
    else {
      plVar6 = plVar4;
      iVar2 = -0x80000000;
      do {
        plVar1 = plVar6 + 3;
        plVar6 = (long *)*plVar6;
        iVar3 = *(int *)*plVar1;
        if (*(int *)*plVar1 <= iVar2) {
          iVar3 = iVar2;
        }
        iVar2 = iVar3;
      } while (plVar6 != (long *)0x0);
      if (iVar3 < 0) goto LAB_0011c1f0;
    }
    if (plVar4 != (long *)0x0) {
      iVar2 = -0x80000000;
      do {
        plVar6 = plVar4 + 3;
        plVar4 = (long *)*plVar4;
        iVar5 = *(int *)(*plVar6 + 4);
        if (*(int *)(*plVar6 + 4) <= iVar2) {
          iVar5 = iVar2;
        }
        iVar2 = iVar5;
      } while (plVar4 != (long *)0x0);
      if (-1 < iVar5) goto LAB_0011c224;
    }
  }
  iVar5 = 8;
LAB_0011c224:
  return CONCAT44(iVar5,iVar3);
}


// ==== 0011c230  OVR::OS::Power::requestPerfLock  size=504

/* OVR::OS::Power::requestPerfLock(int, int, int) */

void __thiscall
OVR::OS::Power::requestPerfLock
          (Power *this,int param_1,uint param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  int local_88 [2];
  void *local_80;
  void *local_78;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  int local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_4c = param_1;
  if (param_2 < 4) {
    uVar5 = (uint)param_3;
    if (uVar5 < 8) {
      if ((*(long *)(this + 0x50) == 0) || (plVar6 = *(long **)(this + 0x48), plVar6 == (long *)0x0)
         ) {
LAB_0011c324:
        uVar9 = 8;
      }
      else {
        uVar8 = 0x80000000;
        do {
          plVar1 = plVar6 + 3;
          plVar6 = (long *)*plVar6;
          uVar9 = *(uint *)(*plVar1 + (long)(int)param_2 * 4);
          if ((int)uVar9 <= (int)uVar8) {
            uVar9 = uVar8;
          }
          uVar8 = uVar9;
        } while (plVar6 != (long *)0x0);
        if ((int)uVar9 < 0) goto LAB_0011c324;
      }
      plVar6 = FUN_0011b170((long *)(this + 0x38),&local_4c);
      if (plVar6 == (long *)0x0) {
        local_68 = (undefined4 *)operator_new(0x10);
        local_58 = local_68 + 4;
        lVar7 = -4;
        local_60 = local_68;
        do {
          *local_60 = 0xffffffff;
          bVar3 = lVar7 != -1;
          lVar7 = lVar7 + 1;
          local_60 = local_60 + 1;
        } while (bVar3);
        local_68[(int)param_2] = uVar5;
        local_88[0] = local_4c;
        std::vector<int,std::allocator<int>>::vector
                  ((vector<int,std::allocator<int>> *)&local_80,(long *)&local_68);
        FUN_0011c9a4((long *)(this + 0x38),local_88,local_88);
        if (local_80 != (void *)0x0) {
          local_78 = local_80;
          operator_delete(local_80);
        }
        if (local_68 != (undefined4 *)0x0) {
          local_60 = local_68;
          operator_delete(local_68);
        }
      }
      else {
        *(uint *)(plVar6[3] + (long)(int)param_2 * 4) = uVar5;
      }
      if ((*(long *)(this + 0x50) == 0) || (plVar6 = *(long **)(this + 0x48), plVar6 == (long *)0x0)
         ) {
LAB_0011c400:
        uVar8 = 8;
      }
      else {
        uVar5 = 0x80000000;
        do {
          plVar1 = plVar6 + 3;
          plVar6 = (long *)*plVar6;
          uVar8 = *(uint *)(*plVar1 + (long)(int)param_2 * 4);
          if ((int)uVar8 <= (int)uVar5) {
            uVar8 = uVar5;
          }
          uVar5 = uVar8;
        } while (plVar6 != (long *)0x0);
        if ((int)uVar8 < 0) goto LAB_0011c400;
      }
      if (uVar8 != uVar9) {
        iVar4 = sendPerfRequest(this,param_2,uVar8,param_3,param_4,param_5,param_6,param_7);
        if (iVar4 != 0) goto LAB_0011c2c4;
      }
      iVar4 = 0;
      goto LAB_0011c2c4;
    }
    __android_log_print(6,(byte *)"VrApiService",
                        "%s: Requesting perfLock with invalid perf level : %d (clockDomain %d)",
                        "requestPerfLock",param_3 & 0xffffffff,(ulong)param_2,param_6,param_7);
  }
  else {
    __android_log_print(6,(byte *)"VrApiService",
                        "%s: Requesting perfLock for invalid clockDomain: %d.","requestPerfLock",
                        (ulong)param_2,param_5,param_6,param_7);
  }
  iVar4 = -0x16;
LAB_0011c2c4:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


// ==== 0011c428  OVR::OS::Power::releasePerfLock  size=440

/* OVR::OS::Power::releasePerfLock(int, int) */

int __thiscall
OVR::OS::Power::releasePerfLock
          (Power *this,uint param_1,uint param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  long *plVar10;
  int *piVar11;
  ulong uVar12;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar12 = (ulong)param_2;
  local_5c = param_1;
  if (param_2 < 4) {
    plVar6 = FUN_0011b170((long *)(this + 0x38),(int *)&local_5c);
    if (plVar6 != (long *)0x0) {
      uVar2 = *(undefined4 *)(plVar6[3] + (long)(int)param_2 * 4);
      *(undefined4 *)(plVar6[3] + (long)(int)param_2 * 4) = 0xffffffff;
      if ((*(long *)(this + 0x50) == 0) ||
         (plVar10 = *(long **)(this + 0x48), plVar10 == (long *)0x0)) {
LAB_0011c4c0:
        uVar8 = 8;
      }
      else {
        uVar7 = 0x80000000;
        do {
          plVar1 = plVar10 + 3;
          plVar10 = (long *)*plVar10;
          uVar8 = *(uint *)(*plVar1 + (long)(int)param_2 * 4);
          if ((int)uVar8 <= (int)uVar7) {
            uVar8 = uVar7;
          }
          uVar7 = uVar8;
        } while (plVar10 != (long *)0x0);
        if ((int)uVar8 < 0) goto LAB_0011c4c0;
      }
      iVar5 = sendPerfRequest(this,param_2,uVar8,param_3,param_4,param_5,param_6,param_7);
      if (iVar5 != 0) {
        __android_log_print(6,(byte *)"VrApiService","%s: Failed for pid %d, clockDomain %d",
                            "releasePerfLock",(ulong)local_5c,(ulong)param_2,param_6,param_7);
        *(undefined4 *)(plVar6[3] + (long)(int)param_2 * 4) = uVar2;
        goto LAB_0011c558;
      }
      if ((int *)plVar6[3] == (int *)plVar6[4]) {
LAB_0011c5c8:
        FUN_0011cc40((long *)(this + 0x38),(int *)&local_5c);
      }
      else {
        bVar4 = true;
        piVar11 = (int *)plVar6[3];
        do {
          iVar5 = *piVar11;
          bVar4 = (bool)(bVar4 & iVar5 == -1);
          if ((int *)plVar6[4] + -1 == piVar11) break;
          piVar11 = piVar11 + 1;
        } while (iVar5 == -1);
        if (bVar4) goto LAB_0011c5c8;
      }
      iVar5 = 0;
      goto LAB_0011c558;
    }
    uVar12 = (ulong)local_5c;
    pcVar9 = "%s: Unable to find perf client: %d";
  }
  else {
    pcVar9 = "%s: Releasing perfLock for invalid clockDomain: %d.";
  }
  __android_log_print(6,(byte *)"VrApiService",pcVar9,"releasePerfLock",uVar12,param_5,param_6,
                      param_7);
  iVar5 = -0x16;
LAB_0011c558:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return iVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c5e0  OVR::OS::Power::getAvailableFrequencies  size=636

/* OVR::OS::Power::getAvailableFrequencies() */

void __thiscall OVR::OS::Power::getAvailableFrequencies(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 uVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  code *pcVar9;
  long *local_138;
  void *local_130;
  void *pvStack_128;
  undefined8 local_120;
  void *pvStack_118;
  void *local_110;
  undefined8 local_108;
  return_status arStack_f8 [40];
  ulong local_d0 [2];
  void *local_c0;
  undefined8 uStack_b8;
  undefined1 local_b0;
  undefined **local_a0;
  void **ppvStack_98;
  undefined ***local_80;
  undefined **local_70;
  void **ppvStack_68;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_d0[1] = 0;
  local_d0[0] = 0x746c75616665640e;
  pvStack_118 = (void *)0x0;
  local_120 = 0;
  local_108 = 0;
  local_110 = (void *)0x0;
  pvStack_128 = (void *)0x0;
  local_130 = (void *)0x0;
  local_c0 = (void *)0x0;
  vendor::oculus::hardware::clocks::V1_0::IClocks::getService((string *)local_d0,false);
  if ((local_d0[0] & 1) != 0) {
    operator_delete(local_c0);
  }
  if (local_138 == (long *)0x0) {
    __android_log_print(5,(byte *)"VrApiService","Couldn\'t connect to clocks interface.",in_x3,
                        in_x4,in_x5,in_x6,in_x7);
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    goto LAB_0011c7c8;
  }
  ppvStack_68 = &local_130;
  local_b0 = 0;
  local_d0[1] = 0;
  local_d0[0] = 0;
  uStack_b8 = 0;
  local_c0 = (void *)0x0;
  local_70 = &PTR__Parcelable_00131e00;
  local_50 = &local_70;
  (**(code **)(*local_138 + 0x68))(arStack_f8,local_138,&local_70);
  android::hardware::details::return_status::operator=((return_status *)local_d0,arStack_f8);
  android::hardware::details::return_status::~return_status(arStack_f8);
  if (&local_70 == local_50) {
    pcVar9 = (code *)(*local_50)[4];
LAB_0011c6f8:
    (*pcVar9)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_50)[5];
    goto LAB_0011c6f8;
  }
  local_b0 = 1;
  if ((int)local_d0[0] == 0) {
    ppvStack_98 = &local_130;
    local_a0 = &PTR__Parcelable_00131e48;
    local_80 = &local_a0;
    (**(code **)(*local_138 + 0x70))(arStack_f8,local_138,&local_a0);
    android::hardware::details::return_status::operator=((return_status *)local_d0,arStack_f8);
    android::hardware::details::return_status::~return_status(arStack_f8);
    if (&local_a0 == local_80) {
      pcVar9 = (code *)(*local_80)[4];
LAB_0011c788:
      (*pcVar9)();
    }
    else if (local_80 != (undefined ***)0x0) {
      pcVar9 = (code *)(*local_80)[5];
      goto LAB_0011c788;
    }
    uVar7 = local_108;
    pvVar6 = local_110;
    pvVar5 = pvStack_118;
    uVar4 = local_120;
    pvVar3 = pvStack_128;
    pvVar2 = local_130;
    local_b0 = 1;
    if ((int)local_d0[0] != 0) {
      pcVar8 = "Couldn\'t request available gpu frequencies";
      goto LAB_0011c7ac;
    }
    local_130 = (void *)0x0;
    pvStack_128 = (void *)0x0;
    local_110 = (void *)0x0;
    local_108 = 0;
    local_120 = 0;
    pvStack_118 = (void *)0x0;
    param_1[1] = pvVar3;
    *param_1 = pvVar2;
    param_1[2] = uVar4;
    param_1[4] = pvVar6;
    param_1[3] = pvVar5;
    param_1[5] = uVar7;
  }
  else {
    pcVar8 = "Couldn\'t request available cpu frequencies";
LAB_0011c7ac:
    local_b0 = 1;
    __android_log_print(6,(byte *)"VrApiService",pcVar8,in_x3,in_x4,in_x5,in_x6,in_x7);
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
  }
  android::hardware::details::return_status::~return_status((return_status *)local_d0);
LAB_0011c7c8:
  if (local_138 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_138 + *(long *)(*local_138 + -0x18)));
  }
  if (pvStack_118 != (void *)0x0) {
    local_110 = pvStack_118;
    operator_delete(pvStack_118);
  }
  if (local_130 != (void *)0x0) {
    pvStack_128 = local_130;
    operator_delete(local_130);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c85c  OVR::OS::Power::getPerfRanges  size=116

/* OVR::OS::Power::getPerfRanges() */

void __thiscall OVR::OS::Power::getPerfRanges(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(8);
  *param_1 = puVar1;
  *puVar1 = 0x700000000;
  param_1[2] = puVar1 + 1;
  param_1[1] = puVar1 + 1;
  puVar1 = (undefined8 *)operator_new(8);
  param_1[3] = puVar1;
  param_1[5] = puVar1 + 1;
  param_1[4] = puVar1 + 1;
  *puVar1 = 0x500000000;
  return;
}


// ==== 0011c8d0  OVR::OS::Power::PowerHalDeathRecipient::serviceDied  size=84

/* OVR::OS::Power::PowerHalDeathRecipient::serviceDied(unsigned long,
   android::wp<android::hidl::base::V1_0::IBase> const&) */

undefined4
OVR::OS::Power::PowerHalDeathRecipient::serviceDied
          (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  undefined8 uVar2;
  Power *this;
  
  std::mutex::lock();
  FUN_00116b64(*(long **)(param_1 + 8),(long *)0x0);
  std::mutex::unlock();
  this = *(Power **)(param_1 + 8);
  uVar2 = getRequiredLevel(this);
  uVar1 = sendPerfRequest(this,uVar2,param_3,param_4,param_5,param_6,param_7,param_8);
  return uVar1;
}


// ==== 0011c924  FUN_0011c924  size=60

void FUN_0011c924(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_0011c960(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0011c960  FUN_0011c960  size=68

void FUN_0011c960(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      pvVar1 = (void *)param_2[3];
      puVar2 = (undefined8 *)*param_2;
      if (pvVar1 != (void *)0x0) {
        param_2[4] = pvVar1;
        operator_delete(pvVar1);
      }
      operator_delete(param_2);
      param_2 = puVar2;
    } while (puVar2 != (undefined8 *)0x0);
  }
  return;
}


// ==== 0011c9a4  FUN_0011c9a4  size=592

void FUN_0011c9a4(long *param_1,int *param_2,undefined4 *param_3)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  long lVar12;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  uVar9 = param_1[1];
  uVar10 = (ulong)*param_2;
  if (uVar9 != 0) {
    uVar4 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar9 >> 
                                                  8)),POPCOUNT((char)uVar9))))))));
    uVar11 = NEON_uaddlv(uVar4,1);
    uVar7 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar9 - 1 & uVar10;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar8 = 0;
        if (uVar9 != 0) {
          uVar8 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar8 * uVar9;
      }
    }
    plVar3 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar3 != (long *)0x0) {
      do {
        plVar3 = (long *)*plVar3;
        if (plVar3 == (long *)0x0) goto LAB_0011ca7c;
        uVar8 = plVar3[1];
        if (uVar8 != uVar10) {
          if (uVar7 < 2) {
            uVar8 = uVar8 & uVar9 - 1;
          }
          else if (uVar9 <= uVar8) {
            uVar1 = 0;
            if (uVar9 != 0) {
              uVar1 = uVar8 / uVar9;
            }
            uVar8 = uVar8 - uVar1 * uVar9;
          }
          if (uVar8 != unaff_x25) goto LAB_0011ca7c;
        }
      } while ((int)plVar3[2] != *param_2);
      uVar4 = 0;
      goto LAB_0011cbc4;
    }
  }
LAB_0011ca7c:
  plVar3 = (long *)operator_new(0x30);
  *(undefined4 *)(plVar3 + 2) = *param_3;
  lVar12 = *(long *)(param_3 + 2);
  plVar3[4] = *(long *)(param_3 + 4);
  plVar3[3] = lVar12;
  plVar3[5] = *(long *)(param_3 + 6);
  *(undefined8 *)(param_3 + 2) = 0;
  *(undefined8 *)(param_3 + 4) = 0;
  *(undefined8 *)(param_3 + 6) = 0;
  *plVar3 = 0;
  plVar3[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar7 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar7 <= uVar9) {
      uVar7 = uVar9;
    }
    FUN_0011b434(param_1,uVar7);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar7 * uVar9;
      }
    }
  }
  plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
  if (plVar6 == (long *)0x0) {
    *plVar3 = param_1[2];
    param_1[2] = (long)plVar3;
    *(long **)(*param_1 + unaff_x25 * 8) = param_1 + 2;
    if (*plVar3 != 0) {
      uVar10 = *(ulong *)(*plVar3 + 8);
      if ((uVar9 & uVar9 - 1) == 0) {
        uVar10 = uVar10 & uVar9 - 1;
      }
      else if (uVar9 <= uVar10) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar10 / uVar9;
        }
        uVar10 = uVar10 - uVar7 * uVar9;
      }
      *(long **)(*param_1 + uVar10 * 8) = plVar3;
    }
  }
  else {
    *plVar3 = *plVar6;
    *plVar6 = (long)plVar3;
  }
  uVar4 = 1;
  param_1[3] = param_1[3] + 1;
LAB_0011cbc4:
  if (*(long *)(lVar2 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar3,uVar4);
}


// ==== 0011cbf4  std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,OVR::OS::Power::ClockDomainRequest>,void*>>>::operator()  size=76

/* std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,
   OVR::OS::Power::ClockDomainRequest>, void*> >
   >::TEMPNAMEPLACEHOLDERVALUE(std::__hash_node<std::__hash_value_type<int,
   OVR::OS::Power::ClockDomainRequest>, void*>*) */

void __thiscall
std::
__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,OVR::OS::Power::ClockDomainRequest>,void*>>>
::operator()(__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,OVR::OS::Power::ClockDomainRequest>,void*>>>
             *this,void *param_1)

{
  void *pvVar1;
  
  if (this[8] ==
      (__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,OVR::OS::Power::ClockDomainRequest>,void*>>>
       )0x0) {
    if (param_1 == (void *)0x0) {
      return;
    }
  }
  else {
    pvVar1 = *(void **)((long)param_1 + 0x18);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)param_1 + 0x20) = pvVar1;
      operator_delete(pvVar1);
    }
  }
  operator_delete(param_1);
  return;
}


// ==== 0011cc40  FUN_0011cc40  size=52

long * FUN_0011cc40(long *param_1,int *param_2)

{
  long *plVar1;
  
  plVar1 = FUN_0011b170(param_1,param_2);
  if (plVar1 != (long *)0x0) {
    FUN_0011cc74(param_1,plVar1);
    plVar1 = (long *)0x1;
  }
  return plVar1;
}


// ==== 0011cc74  FUN_0011cc74  size=112

long FUN_0011cc74(long *param_1,long *param_2)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  void *local_50;
  __hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,OVR::OS::Power::ClockDomainRequest>,void*>>>
  a_Stack_48 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = *param_2;
  FUN_0011cce4(&local_50,param_1,param_2);
  pvVar2 = local_50;
  local_50 = (void *)0x0;
  if (pvVar2 != (void *)0x0) {
    std::
    __hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,OVR::OS::Power::ClockDomainRequest>,void*>>>
    ::operator()(a_Stack_48,pvVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011cce4  FUN_0011cce4  size=308

void FUN_0011cce4(undefined8 *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar3 = param_2[1];
  uVar4 = param_3[1];
  uVar9 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                   CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                            CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                     CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                              CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                       CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                CONCAT11(POPCOUNT((char)(uVar3 >> 8)
                                                                                 ),
                                                                         POPCOUNT((char)uVar3)))))))
                  );
  uVar8 = NEON_uaddlv(uVar9,1);
  uVar6 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
  if (uVar6 < 2) {
    uVar4 = uVar3 - 1 & uVar4;
  }
  else {
    uVar7 = 0;
    if (uVar3 != 0) {
      uVar7 = uVar4 / uVar3;
    }
    if (uVar3 <= uVar4) {
      uVar4 = uVar4 - uVar7 * uVar3;
    }
  }
  plVar2 = *(long **)(*param_2 + uVar4 * 8);
  do {
    plVar5 = plVar2;
    plVar2 = (long *)*plVar5;
  } while ((long *)*plVar5 != param_3);
  if (plVar5 != param_2 + 2) {
    uVar7 = plVar5[1];
    if (uVar6 < 2) {
      uVar7 = uVar7 & uVar3 - 1;
    }
    else if (uVar3 <= uVar7) {
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = uVar7 / uVar3;
      }
      uVar7 = uVar7 - uVar1 * uVar3;
    }
    if (uVar7 == uVar4) goto LAB_0011cdb0;
  }
  if (*param_3 != 0) {
    uVar7 = *(ulong *)(*param_3 + 8);
    if (uVar6 < 2) {
      uVar7 = uVar7 & uVar3 - 1;
    }
    else if (uVar3 <= uVar7) {
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = uVar7 / uVar3;
      }
      uVar7 = uVar7 - uVar1 * uVar3;
    }
    if (uVar7 == uVar4) goto LAB_0011cdb0;
  }
  *(undefined8 *)(*param_2 + uVar4 * 8) = 0;
LAB_0011cdb0:
  if (*param_3 != 0) {
    uVar7 = *(ulong *)(*param_3 + 8);
    if (uVar6 < 2) {
      uVar7 = uVar7 & uVar3 - 1;
    }
    else if (uVar3 <= uVar7) {
      uVar6 = 0;
      if (uVar3 != 0) {
        uVar6 = uVar7 / uVar3;
      }
      uVar7 = uVar7 - uVar6 * uVar3;
    }
    if (uVar7 != uVar4) {
      *(long **)(*param_2 + uVar7 * 8) = plVar5;
    }
  }
  *plVar5 = *param_3;
  *param_3 = 0;
  param_2[3] = param_2[3] + -1;
  *param_1 = param_3;
  param_1[1] = param_2 + 2;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 0011ce18  std::__function::__func<OVR::OS::Power::getAvailableFrequencies()::$_0,std::allocator<OVR::OS::Power::getAvailableFrequencies()::$_0>,void(android::hardware::hidl_vec<int>const&)>::__clone  size=56

/* std::__function::__func<OVR::OS::Power::getAvailableFrequencies()::$_0,
   std::allocator<OVR::OS::Power::getAvailableFrequencies()::$_0>, void
   (android::hardware::hidl_vec<int> const&)>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::Power::getAvailableFrequencies()::$_0,std::allocator<OVR::OS::Power::getAvailableFrequencies()::$_0>,void(android::hardware::hidl_vec<int>const&)>
::__clone(__func<OVR::OS::Power::getAvailableFrequencies()::__0,std::allocator<OVR::OS::Power::getAvailableFrequencies()::__0>,void(android::hardware::hidl_vec<int>const&)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR__Parcelable_00131e00;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011ce50  std::__function::__func<OVR::OS::Power::getAvailableFrequencies()::$_0,std::allocator<OVR::OS::Power::getAvailableFrequencies()::$_0>,void(android::hardware::hidl_vec<int>const&)>::__clone  size=24

/* std::__function::__func<OVR::OS::Power::getAvailableFrequencies()::$_0,
   std::allocator<OVR::OS::Power::getAvailableFrequencies()::$_0>, void
   (android::hardware::hidl_vec<int> const&)>::__clone(std::__function::__base<void
   (android::hardware::hidl_vec<int> const&)>*) const */

void __thiscall
std::__function::
__func<OVR::OS::Power::getAvailableFrequencies()::$_0,std::allocator<OVR::OS::Power::getAvailableFrequencies()::$_0>,void(android::hardware::hidl_vec<int>const&)>
::__clone(__func<OVR::OS::Power::getAvailableFrequencies()::__0,std::allocator<OVR::OS::Power::getAvailableFrequencies()::__0>,void(android::hardware::hidl_vec<int>const&)>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR__Parcelable_00131e00;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011ce68  std::__function::__func<OVR::OS::Power::getAvailableFrequencies()::$_0,std::allocator<OVR::OS::Power::getAvailableFrequencies()::$_0>,void(android::hardware::hidl_vec<int>const&)>::operator()  size=132

/* std::__function::__func<OVR::OS::Power::getAvailableFrequencies()::$_0,
   std::allocator<OVR::OS::Power::getAvailableFrequencies()::$_0>, void
   (android::hardware::hidl_vec<int>
   const&)>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<int> const&) */

void __thiscall
std::__function::
__func<OVR::OS::Power::getAvailableFrequencies()::$_0,std::allocator<OVR::OS::Power::getAvailableFrequencies()::$_0>,void(android::hardware::hidl_vec<int>const&)>
::operator()(__func<OVR::OS::Power::getAvailableFrequencies()::__0,std::allocator<OVR::OS::Power::getAvailableFrequencies()::__0>,void(android::hardware::hidl_vec<int>const&)>
             *this,hidl_vec *param_1)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  android::hardware::hidl_vec::operator_cast_to_vector
            ((vector<int,std::allocator<int>> *)&local_40,param_1);
  puVar3 = *(undefined8 **)(this + 8);
  pvVar2 = (void *)*puVar3;
  if (pvVar2 != (void *)0x0) {
    puVar3[1] = pvVar2;
    operator_delete(pvVar2);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
  }
  *puVar3 = local_40;
  puVar3[1] = local_38;
  puVar3[2] = local_30;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ceec  std::__function::__func<OVR::OS::Power::getAvailableFrequencies()::$_1,std::allocator<OVR::OS::Power::getAvailableFrequencies()::$_1>,void(android::hardware::hidl_vec<int>const&)>::__clone  size=56

/* std::__function::__func<OVR::OS::Power::getAvailableFrequencies()::$_1,
   std::allocator<OVR::OS::Power::getAvailableFrequencies()::$_1>, void
   (android::hardware::hidl_vec<int> const&)>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::Power::getAvailableFrequencies()::$_1,std::allocator<OVR::OS::Power::getAvailableFrequencies()::$_1>,void(android::hardware::hidl_vec<int>const&)>
::__clone(__func<OVR::OS::Power::getAvailableFrequencies()::__1,std::allocator<OVR::OS::Power::getAvailableFrequencies()::__1>,void(android::hardware::hidl_vec<int>const&)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR__Parcelable_00131e48;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011cf24  std::__function::__func<OVR::OS::Power::getAvailableFrequencies()::$_1,std::allocator<OVR::OS::Power::getAvailableFrequencies()::$_1>,void(android::hardware::hidl_vec<int>const&)>::__clone  size=24

/* std::__function::__func<OVR::OS::Power::getAvailableFrequencies()::$_1,
   std::allocator<OVR::OS::Power::getAvailableFrequencies()::$_1>, void
   (android::hardware::hidl_vec<int> const&)>::__clone(std::__function::__base<void
   (android::hardware::hidl_vec<int> const&)>*) const */

void __thiscall
std::__function::
__func<OVR::OS::Power::getAvailableFrequencies()::$_1,std::allocator<OVR::OS::Power::getAvailableFrequencies()::$_1>,void(android::hardware::hidl_vec<int>const&)>
::__clone(__func<OVR::OS::Power::getAvailableFrequencies()::__1,std::allocator<OVR::OS::Power::getAvailableFrequencies()::__1>,void(android::hardware::hidl_vec<int>const&)>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR__Parcelable_00131e48;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011cf3c  std::__function::__func<OVR::OS::Power::getAvailableFrequencies()::$_1,std::allocator<OVR::OS::Power::getAvailableFrequencies()::$_1>,void(android::hardware::hidl_vec<int>const&)>::operator()  size=136

/* std::__function::__func<OVR::OS::Power::getAvailableFrequencies()::$_1,
   std::allocator<OVR::OS::Power::getAvailableFrequencies()::$_1>, void
   (android::hardware::hidl_vec<int>
   const&)>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<int> const&) */

void __thiscall
std::__function::
__func<OVR::OS::Power::getAvailableFrequencies()::$_1,std::allocator<OVR::OS::Power::getAvailableFrequencies()::$_1>,void(android::hardware::hidl_vec<int>const&)>
::operator()(__func<OVR::OS::Power::getAvailableFrequencies()::__1,std::allocator<OVR::OS::Power::getAvailableFrequencies()::__1>,void(android::hardware::hidl_vec<int>const&)>
             *this,hidl_vec *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  android::hardware::hidl_vec::operator_cast_to_vector
            ((vector<int,std::allocator<int>> *)&local_50,param_1);
  lVar3 = *(long *)(this + 8);
  pvVar2 = *(void **)(lVar3 + 0x18);
  if (pvVar2 != (void *)0x0) {
    *(void **)(lVar3 + 0x20) = pvVar2;
    operator_delete(pvVar2);
    *(undefined8 *)(lVar3 + 0x18) = 0;
    *(undefined8 *)(lVar3 + 0x20) = 0;
    *(undefined8 *)(lVar3 + 0x28) = 0;
  }
  *(undefined8 *)(lVar3 + 0x20) = uStack_48;
  *(undefined8 *)(lVar3 + 0x18) = local_50;
  *(undefined8 *)(lVar3 + 0x28) = local_40;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011cfc4  Json::Reader::Reader  size=52

/* Json::Reader::Reader() */

void __thiscall Json::Reader::Reader(Reader *this)

{
  memset(this,0,0xb8);
  *(undefined4 *)(this + 0xb8) = 1;
  this[0xbc] = (Reader)0x0;
  return;
}


// ==== 0011cff8  Json::Reader::parse  size=96

/* Json::Reader::parse(std::string const&, Json::Value&, bool) */

uint __thiscall
Json::Reader::parse(Reader *this,string *param_1,Value *param_2,uint param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  Reader *pRVar2;
  ulong uVar3;
  
  std::string::operator=((string *)(this + 0x60),param_1);
  if (((byte)this[0x60] & 1) == 0) {
    pRVar2 = this + 0x61;
    uVar3 = (ulong)((byte)this[0x60] >> 1);
  }
  else {
    uVar3 = *(ulong *)(this + 0x68);
    pRVar2 = *(Reader **)(this + 0x70);
  }
  uVar1 = parse(this,pRVar2,pRVar2 + uVar3,param_2,(ulong)(param_3 & 1),param_5,param_6,param_7);
  return uVar1;
}


// ==== 0011d058  Json::Reader::parse  size=380

/* Json::Reader::parse(char const*, char const*, Json::Value&, bool) */

uint __thiscall
Json::Reader::parse(Reader *this,undefined8 param_1,undefined8 param_2,Value *param_3,
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  Reader *pRVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  Value *pVVar6;
  string local_88 [16];
  void *local_78;
  Value *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pRVar1 = this + 0xa0;
  *(undefined8 *)(this + 0x78) = param_1;
  *(undefined8 *)(this + 0x80) = param_2;
  *(undefined8 *)(this + 0x88) = param_1;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  this[0xbc] = (Reader)(this[0xb8] != (Reader)0x0 & (byte)param_4);
  uVar5 = param_2;
  pVVar6 = param_3;
  std::string::assign((char *)pRVar1);
  FUN_0011aea0((long)(this + 0x30));
  while (*(long *)(this + 0x28) != 0) {
    FUN_0011fb78((long)this);
  }
  local_70 = param_3;
  FUN_0011fbd8((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_70);
  uVar4 = readValue(this,extraout_x1,uVar5,pVVar6,param_4,param_5,param_6,param_7);
  skipCommentTokens(this,(int *)&local_70);
  if (this[0xbc] != (Reader)0x0) {
    if (((byte)*pRVar1 & 1) == 0) {
      if ((byte)*pRVar1 >> 1 == 0) goto LAB_0011d13c;
    }
    else if (*(long *)(this + 0xa8) == 0) goto LAB_0011d13c;
    Value::setComment(param_3,(byte *)pRVar1,2);
  }
LAB_0011d13c:
  if (((this[0xb9] != (Reader)0x0) && (bVar3 = Value::isArray(param_3), !bVar3)) &&
     (bVar3 = Value::isObject(param_3), !bVar3)) {
    local_70 = (Value *)CONCAT44(local_70._4_4_,0xd);
    local_68 = param_1;
    uStack_60 = param_2;
    std::string::string<decltype(nullptr)>
              (local_88,"A valid JSON document must be either an array or an object value.");
    addError(this,local_88,&local_70,0);
    if (((byte)local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    uVar4 = 0;
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4 & 1;
}


// ==== 0011d1d4  Json::Reader::parse  size=156

/* Json::Reader::parse(std::istream&, Json::Value&, bool) */

uint __thiscall
Json::Reader::parse(Reader *this,istream *param_1,Value *param_2,uint param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50[1] = 0;
  local_40 = (void *)0x0;
  local_50[0] = 0;
  std::getline<char,std::char_traits<char>,std::allocator<char>>(param_1,(byte *)local_50,0xff);
  uVar2 = parse(this,(string *)local_50,param_2,param_3 & 1,param_4,param_5,param_6,param_7);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d270  std::getline<char,std::char_traits<char>,std::allocator<char>>  size=320

/* std::istream& std::getline<char, std::char_traits<char>, std::allocator<char> >(std::istream&,
   std::string&, char) */

istream * std::getline<char,std::char_traits<char>,std::allocator<char>>
                    (istream *param_1,byte *param_2,byte param_3)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  sentry local_50 [8];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  std::istream::sentry::sentry(local_50,param_1,true);
  if (local_50[0] != (sentry)0x0) {
    if ((*param_2 & 1) == 0) {
      param_2[0] = 0;
      param_2[1] = 0;
    }
    else {
      **(undefined1 **)(param_2 + 0x10) = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
    }
    do {
      plVar4 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x28);
      pbVar1 = (byte *)plVar4[3];
      if (pbVar1 == (byte *)plVar4[4]) {
        uVar3 = (**(code **)(*plVar4 + 0x50))();
        if (uVar3 == 0xffffffff) goto LAB_0011d368;
      }
      else {
        plVar4[3] = (long)(pbVar1 + 1);
        uVar3 = (uint)*pbVar1;
      }
      if (((uVar3 & 0xff) == (uint)param_3) ||
         ((std::string::push_back((char)param_2), (*param_2 & 1) != 0 &&
          (*(long *)(param_2 + 8) == -0x11)))) goto LAB_0011d368;
    } while( true );
  }
LAB_0011d380:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0011d368:
  std::ios_base::clear((int)param_1 + (int)*(undefined8 *)(*(long *)param_1 + -0x18));
  goto LAB_0011d380;
}


// ==== 0011d3b0  Json::Reader::readValue  size=1260

/* Json::Reader::readValue() */

uint __thiscall
Json::Reader::readValue
          (Reader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  Reader RVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  Value *this_00;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  Reader *pRVar8;
  Reader *pRVar9;
  int local_108 [2];
  long local_100;
  long local_f8;
  string local_f0 [16];
  void *local_e0;
  Value aVStack_d8 [40];
  Value aVStack_b0 [40];
  Value aVStack_88 [40];
  Value aVStack_60 [40];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  skipCommentTokens(this,local_108);
  if (this[0xbc] != (Reader)0x0) {
    pRVar9 = this + 0xa0;
    RVar1 = *pRVar9;
    if (((byte)RVar1 & 1) == 0) {
      if ((byte)RVar1 >> 1 != 0) {
LAB_0011d3f8:
        if (((byte)RVar1 & 1) == 0) {
          pRVar8 = this + 0xa1;
          uVar5 = (ulong)((byte)RVar1 >> 1);
        }
        else {
          pRVar8 = *(Reader **)(this + 0xb0);
          uVar5 = *(ulong *)(this + 0xa8);
        }
        do {
          uVar6 = uVar5;
          if (uVar6 == 0) goto LAB_0011d460;
        } while (((byte)pRVar8[uVar6 - 1] < 0x10) &&
                (uVar5 = uVar6 - 1, (1 << (ulong)((byte)pRVar8[uVar6 - 1] & 0x1f) & 0x2400U) != 0));
        if (uVar6 - 1 == 0xffffffffffffffff) {
LAB_0011d460:
          if (((byte)RVar1 & 1) == 0) {
            *(undefined2 *)pRVar9 = 0;
          }
          else {
            **(undefined1 **)(this + 0xb0) = 0;
            *(undefined8 *)(this + 0xa8) = 0;
          }
        }
        else {
          std::string::erase((ulong)pRVar9,uVar6);
        }
        param_2 = 0;
        uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
        Value::setComment(*(Value **)
                           (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                           (uVar5 & 0x1ff) * 8),(byte *)pRVar9,0);
        std::string::assign((char *)pRVar9);
      }
    }
    else if (*(long *)(this + 0xa8) != 0) goto LAB_0011d3f8;
  }
  switch(local_108[0]) {
  case 1:
    uVar4 = readObject(this,(long)local_108,param_2,param_3,param_4,param_5,param_6,param_7);
    break;
  default:
switchD_0011d4dc_caseD_2:
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                (uVar5 & 0x1ff) * 8),local_100 - *(long *)(this + 0x78));
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                (uVar5 & 0x1ff) * 8),local_f8 - *(long *)(this + 0x78));
    std::string::string<decltype(nullptr)>
              (local_f0,"Syntax error: value, object or array expected.");
    addError(this,local_f0,(undefined8 *)local_108,0);
    if (((byte)local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
    }
    uVar4 = 0;
    goto LAB_0011d870;
  case 3:
    uVar4 = readArray(this,(long)local_108);
    break;
  case 5:
    bVar3 = decodeString(this,(undefined8 *)local_108);
    goto LAB_0011d784;
  case 6:
    bVar3 = decodeNumber(this,(undefined8 *)local_108);
LAB_0011d784:
    uVar4 = (uint)bVar3;
    goto LAB_0011d838;
  case 7:
    uVar4 = 1;
    Value::Value(aVStack_60,1);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                      (uVar5 & 0x1ff) * 8),(undefined8 *)aVStack_60);
    Value::~Value(aVStack_60);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                (uVar5 & 0x1ff) * 8),local_100 - *(long *)(this + 0x78));
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar7 = *(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8));
    goto LAB_0011d824;
  case 8:
    Value::Value(aVStack_88,0);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                      (uVar5 & 0x1ff) * 8),(undefined8 *)aVStack_88);
    this_00 = aVStack_88;
    goto LAB_0011d5a0;
  case 9:
    Value::Value(aVStack_b0,0);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                      (uVar5 & 0x1ff) * 8),(undefined8 *)aVStack_b0);
    this_00 = aVStack_b0;
LAB_0011d5a0:
    Value::~Value(this_00);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                (uVar5 & 0x1ff) * 8),local_100 - *(long *)(this + 0x78));
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar7 = *(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8));
LAB_0011d6a8:
    Value::setOffsetLimit
              (*(Value **)(lVar7 + (uVar5 & 0x1ff) * 8),local_f8 - *(long *)(this + 0x78));
    uVar4 = 1;
    goto LAB_0011d838;
  case 10:
    if (this[0xba] == (Reader)0x0) goto switchD_0011d4dc_caseD_2;
    *(long *)(this + 0x88) = *(long *)(this + 0x88) + -1;
    Value::Value(aVStack_d8,0);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                      (uVar5 & 0x1ff) * 8),(undefined8 *)aVStack_d8);
    Value::~Value(aVStack_d8);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                (uVar5 & 0x1ff) * 8),*(long *)(this + 0x88) + ~*(ulong *)(this + 0x78));
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar7 = *(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8));
    local_f8 = *(long *)(this + 0x88);
    goto LAB_0011d6a8;
  }
  uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  lVar7 = *(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8));
  local_f8 = *(long *)(this + 0x88);
LAB_0011d824:
  Value::setOffsetLimit(*(Value **)(lVar7 + (uVar5 & 0x1ff) * 8),local_f8 - *(long *)(this + 0x78));
LAB_0011d838:
  if (this[0xbc] != (Reader)0x0) {
    *(undefined8 *)(this + 0x90) = *(undefined8 *)(this + 0x88);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    *(undefined8 *)(this + 0x98) =
         *(undefined8 *)
          (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) + (uVar5 & 0x1ff) * 8);
  }
LAB_0011d870:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d89c  Json::Reader::skipCommentTokens  size=84

/* Json::Reader::skipCommentTokens(Json::Reader::Token&) */

void __thiscall Json::Reader::skipCommentTokens(Reader *this,int *param_1)

{
  if (this[0xb8] != (Reader)0x0) {
    do {
      readToken(this,param_1);
    } while (*param_1 == 0xc);
    return;
  }
  readToken(this,param_1);
  return;
}


// ==== 0011d8f0  Json::Reader::addError  size=148

/* Json::Reader::addError(std::string const&, Json::Reader::Token&, char const*) */

undefined8 __thiscall
Json::Reader::addError(Reader *this,string *param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulong local_58 [2];
  void *local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_58[1] = 0;
  local_48 = (void *)0x0;
  local_60 = param_2[2];
  uStack_68 = param_2[1];
  local_70 = *param_2;
  local_58[0] = 0;
  std::string::operator=((string *)local_58,param_1);
  local_40 = param_3;
  FUN_0011f3fc((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)(this + 0x30),
               &local_70);
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d984  Json::Reader::readObject  size=920

/* Json::Reader::readObject(Json::Reader::Token&) */

undefined4 __thiscall
Json::Reader::readObject
          (Reader *this,long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  Value *pVVar4;
  ulong uVar5;
  undefined4 uVar6;
  int local_f8 [6];
  Value local_e0 [16];
  undefined1 *local_d0;
  ulong local_c8;
  ulong uStack_c0;
  undefined1 *local_b8;
  double local_b0 [2];
  undefined1 *local_a0;
  Value aVStack_88 [40];
  ulong local_60;
  ulong uStack_58;
  undefined1 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0;
  local_50 = (undefined1 *)0x0;
  local_60 = 0;
  Value::Value(aVStack_88,7);
  uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::operator=(*(Value **)
                    (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                    (uVar5 & 0x1ff) * 8),(undefined8 *)aVStack_88);
  Value::~Value(aVStack_88);
  uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::setOffsetStart
            (*(Value **)
              (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
              (uVar5 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
  do {
    do {
      readToken(this,local_f8);
      iVar2 = local_f8[0];
    } while (local_f8[0] == 0xc);
    if (local_f8[0] == 2) {
      uVar5 = local_60 >> 1 & 0x7f;
      if ((local_60 & 1) != 0) {
        uVar5 = uStack_58;
      }
      if (uVar5 != 0) {
        std::string::assign((char *)&local_60);
LAB_0011dc00:
        std::string::string<decltype(nullptr)>
                  ((string *)local_b0,"Missing \'}\' or object member name");
        addError(this,(string *)local_b0,(undefined8 *)local_f8,0);
        recoverFromError(this,2);
        local_b8 = local_a0;
joined_r0x0011dc34:
        if (((byte)local_b0[0]._0_1_ & 1) != 0) {
LAB_0011dcbc:
          operator_delete(local_b8);
        }
LAB_0011dcc0:
        uVar6 = 0;
        goto LAB_0011dcc4;
      }
      break;
    }
    std::string::assign((char *)&local_60);
    if (iVar2 == 6) {
      if (this[0xbb] == (Reader)0x0) goto LAB_0011dc00;
      Value::Value((Value *)local_b0,0);
      pVVar4 = (Value *)local_b0;
      uVar5 = decodeNumber(this,(undefined8 *)local_f8,pVVar4);
      if ((uVar5 & 1) != 0) {
        Value::asString((string *)&local_c8,local_b0,extraout_x1,pVVar4,param_3,param_4,param_5,
                        param_6,param_7);
        if ((local_60 & 1) != 0) {
          *local_50 = 0;
          uStack_58 = 0;
          if ((local_60 & 1) != 0) {
            operator_delete(local_50);
          }
        }
        uStack_58 = uStack_c0;
        local_60 = local_c8;
        local_50 = local_b8;
        Value::~Value((Value *)local_b0);
        goto LAB_0011db0c;
      }
      recoverFromError(this,2);
      Value::~Value((Value *)local_b0);
      goto LAB_0011dcc0;
    }
    if (iVar2 != 5) goto LAB_0011dc00;
    pVVar4 = (Value *)&local_60;
    uVar5 = decodeString(this,(undefined8 *)local_f8,(char *)pVVar4);
    if ((uVar5 & 1) == 0) {
LAB_0011dbc8:
      recoverFromError(this,2);
      goto LAB_0011dcc0;
    }
LAB_0011db0c:
    readToken(this,(undefined4 *)local_b0);
    if (local_b0[0]._0_4_ != 0xb) {
      std::string::string<decltype(nullptr)>
                ((string *)&local_c8,"Missing \':\' after object member name");
      addError(this,(string *)&local_c8,local_b0,0);
      recoverFromError(this,2);
      if ((local_c8 & 1) == 0) goto LAB_0011dcc0;
      goto LAB_0011dcbc;
    }
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    local_c8 = Value::operator[](*(Value **)
                                  (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8))
                                  + (uVar5 & 0x1ff) * 8),(byte *)&local_60);
    FUN_0011fbd8((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_c8);
    uVar3 = readValue(this,extraout_x1_00,pVVar4,param_3,param_4,param_5,param_6,param_7);
    FUN_0011fb78((long)this);
    if ((uVar3 & 1) == 0) goto LAB_0011dbc8;
    readToken(this,(undefined4 *)&local_c8);
    if ((0xc < (uint)local_c8) || ((1 << (ulong)((uint)local_c8 & 0x1f) & 0x1404U) == 0)) {
      std::string::string<decltype(nullptr)>
                ((string *)local_e0,"Missing \',\' or \'}\' in object declaration");
      addError(this,(string *)local_e0,&local_c8,0);
      recoverFromError(this,2);
      local_b8 = local_d0;
      local_b0[0]._0_1_ = local_e0[0];
      goto joined_r0x0011dc34;
    }
    while ((uint)local_c8 == 0xc) {
      readToken(this,(undefined4 *)&local_c8);
    }
  } while ((uint)local_c8 != 2);
  uVar6 = 1;
LAB_0011dcc4:
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011dd1c  Json::Reader::readArray  size=516

/* Json::Reader::readArray(Json::Reader::Token&) */

void __thiscall Json::Reader::readArray(Reader *this,long param_1)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar6;
  byte bVar7;
  int iVar8;
  string local_90 [16];
  void *local_80;
  undefined8 local_78 [3];
  Value aVStack_60 [40];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  Value::Value(aVStack_60,6);
  uVar6 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::operator=(*(Value **)
                    (*(long *)(*(long *)(this + 8) + (uVar6 >> 6 & 0x3fffffffffffff8)) +
                    (uVar6 & 0x1ff) * 8),(undefined8 *)aVStack_60);
  Value::~Value(aVStack_60);
  uVar6 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::setOffsetStart
            (*(Value **)
              (*(long *)(*(long *)(this + 8) + (uVar6 >> 6 & 0x3fffffffffffff8)) +
              (uVar6 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
  pbVar1 = *(byte **)(this + 0x88);
  pbVar3 = pbVar1;
  while (pbVar1 != *(byte **)(this + 0x80)) {
    bVar7 = *pbVar1;
    if ((0x20 < bVar7) || ((1L << ((ulong)bVar7 & 0x3f) & 0x100002600U) == 0)) goto LAB_0011de00;
    pbVar1 = pbVar1 + 1;
    *(byte **)(this + 0x88) = pbVar1;
    pbVar3 = *(byte **)(this + 0x80);
  }
  bVar7 = *pbVar3;
LAB_0011de00:
  if (bVar7 == 0x5d) {
    readToken(this,(undefined4 *)local_78);
LAB_0011dee4:
    uVar5 = 1;
  }
  else {
    iVar8 = 0;
    do {
      uVar6 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
      local_78[0] = Value::operator[](*(Value **)
                                       (*(long *)(*(long *)(this + 8) +
                                                 (uVar6 >> 6 & 0x3fffffffffffff8)) +
                                       (uVar6 & 0x1ff) * 8),iVar8);
      FUN_0011fbd8((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,local_78);
      uVar4 = readValue(this,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      FUN_0011fb78((long)this);
      if ((uVar4 & 1) == 0) {
        recoverFromError(this,4);
        goto LAB_0011dedc;
      }
      iVar8 = iVar8 + 1;
      do {
        readToken(this,(undefined4 *)local_78);
      } while ((int)local_78[0] == 0xc);
      if ((int)local_78[0] == 4) goto LAB_0011dee4;
    } while ((int)local_78[0] == 10);
    std::string::string<decltype(nullptr)>(local_90,"Missing \',\' or \']\' in array declaration");
    addError(this,local_90,local_78,0);
    recoverFromError(this,4);
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
LAB_0011dedc:
    uVar5 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0011df20  Json::Reader::decodeNumber  size=300

/* Json::Reader::decodeNumber(Json::Reader::Token&) */

bool __thiscall Json::Reader::decodeNumber(Reader *this,undefined8 *param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  Value aVStack_88 [40];
  Value aVStack_60 [40];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  Value::Value(aVStack_60,0);
  uVar3 = decodeNumber(this,param_1,aVStack_60);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    Value::Value(aVStack_88,(undefined8 *)aVStack_60);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                      (uVar3 & 0x1ff) * 8),(undefined8 *)aVStack_88);
    Value::~Value(aVStack_88);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),param_1[1] - *(long *)(this + 0x78));
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),param_1[2] - *(long *)(this + 0x78));
  }
  Value::~Value(aVStack_60);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011e04c  Json::Reader::decodeString  size=300

/* Json::Reader::decodeString(Json::Reader::Token&) */

bool __thiscall Json::Reader::decodeString(Reader *this,undefined8 *param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  Value aVStack_78 [40];
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_50[1] = 0;
  local_40 = (void *)0x0;
  local_50[0] = 0;
  uVar3 = decodeString(this,param_1,(char *)local_50);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    Value::Value(aVStack_78,(byte *)local_50);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                      (uVar3 & 0x1ff) * 8),(undefined8 *)aVStack_78);
    Value::~Value(aVStack_78);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),param_1[1] - *(long *)(this + 0x78));
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),param_1[2] - *(long *)(this + 0x78));
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar1;
}


// ==== 0011e178  Json::Reader::readToken  size=680

/* Json::Reader::readToken(Json::Reader::Token&) */

undefined8 __thiscall Json::Reader::readToken(Reader *this,undefined4 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  ulong uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  
  pbVar3 = *(byte **)(this + 0x88);
  while (((pbVar3 != *(byte **)(this + 0x80) && (*pbVar3 < 0x21)) &&
         ((1L << ((ulong)*pbVar3 & 0x3f) & 0x100002600U) != 0))) {
    pbVar3 = pbVar3 + 1;
    *(byte **)(this + 0x88) = pbVar3;
  }
  *(byte **)(param_1 + 2) = pbVar3;
  pbVar3 = *(byte **)(this + 0x88);
  if (pbVar3 == *(byte **)(this + 0x80)) {
LAB_0011e34c:
    *param_1 = 0;
    goto LAB_0011e3dc;
  }
  *(byte **)(this + 0x88) = pbVar3 + 1;
  bVar4 = *pbVar3;
  if (0x5a < bVar4) {
    if (bVar4 < 0x6e) {
      if (bVar4 == 0x5b) {
        uVar8 = 3;
      }
      else {
        if (bVar4 != 0x5d) {
          if (bVar4 == 0x66) {
            *param_1 = 8;
            lVar9 = *(long *)(this + 0x88);
            if (3 < *(long *)(this + 0x80) - lVar9) {
              lVar10 = 3;
              do {
                if (lVar10 == -1) {
                  lVar9 = lVar9 + 4;
                  goto LAB_0011e418;
                }
                pcVar1 = (char *)(lVar9 + lVar10);
                pcVar2 = &DAT_00109bc7 + lVar10;
                lVar10 = lVar10 + -1;
              } while (*pcVar1 == *pcVar2);
            }
          }
          goto switchD_0011e210_caseD_23;
        }
        uVar8 = 4;
      }
    }
    else {
      if (bVar4 < 0x7b) {
        if (bVar4 == 0x6e) {
          *param_1 = 9;
          lVar9 = *(long *)(this + 0x88);
          if (2 < *(long *)(this + 0x80) - lVar9) {
            lVar10 = 2;
            do {
              if (lVar10 == -1) goto LAB_0011e40c;
              pcVar1 = (char *)(lVar9 + lVar10);
              pcVar2 = &UNK_001099f3 + lVar10;
              lVar10 = lVar10 + -1;
            } while (*pcVar1 == *pcVar2);
          }
        }
        else if (bVar4 == 0x74) {
          *param_1 = 7;
          lVar9 = *(long *)(this + 0x88);
          if (2 < *(long *)(this + 0x80) - lVar9) {
            lVar10 = 2;
            do {
              if (lVar10 == -1) goto LAB_0011e40c;
              pcVar1 = (char *)(lVar9 + lVar10);
              pcVar2 = &DAT_00108358 + lVar10;
              lVar10 = lVar10 + -1;
            } while (*pcVar1 == *pcVar2);
          }
        }
        goto switchD_0011e210_caseD_23;
      }
      if (bVar4 == 0x7d) {
        uVar8 = 2;
      }
      else {
        if (bVar4 != 0x7b) goto switchD_0011e210_caseD_23;
        uVar8 = 1;
      }
    }
    goto LAB_0011e3d8;
  }
  switch(bVar4) {
  case 0x22:
    *param_1 = 5;
    bVar6 = readString(this);
    if (bVar6) goto LAB_0011e3dc;
    break;
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2e:
    break;
  case 0x2c:
    uVar8 = 10;
    goto LAB_0011e3d8;
  case 0x2d:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    *param_1 = 6;
    pbVar3 = *(byte **)(this + 0x88);
    while ((pbVar3 != *(byte **)(this + 0x80) &&
           ((*pbVar3 - 0x30 < 10 ||
            ((uVar5 = *pbVar3 - 0x2b, uVar5 < 0x3b &&
             ((1L << ((ulong)uVar5 & 0x3f) & 0x40000000400000dU) != 0))))))) {
      pbVar3 = pbVar3 + 1;
      *(byte **)(this + 0x88) = pbVar3;
    }
    goto LAB_0011e3dc;
  case 0x2f:
    *param_1 = 0xc;
    uVar7 = readComment(this);
    if ((uVar7 & 1) != 0) goto LAB_0011e3dc;
    break;
  case 0x3a:
    uVar8 = 0xb;
    goto LAB_0011e3d8;
  default:
    if (bVar4 == 0) goto LAB_0011e34c;
  }
switchD_0011e210_caseD_23:
  uVar8 = 0xd;
LAB_0011e3d8:
  *param_1 = uVar8;
LAB_0011e3dc:
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(this + 0x88);
  return 1;
LAB_0011e40c:
  lVar9 = lVar9 + 3;
LAB_0011e418:
  *(long *)(this + 0x88) = lVar9;
  goto LAB_0011e3dc;
}


// ==== 0011e420  Json::Reader::readString  size=100

/* Json::Reader::readString() */

bool __thiscall Json::Reader::readString(Reader *this)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar1 = *(char **)(this + 0x80);
  pcVar3 = *(char **)(this + 0x88);
  if (*(char **)(this + 0x88) == pcVar1) {
    cVar2 = '\0';
  }
  else {
    do {
      pcVar4 = pcVar3 + 1;
      *(char **)(this + 0x88) = pcVar4;
      cVar2 = *pcVar3;
      if (cVar2 == '\\') {
        if (pcVar4 == pcVar1) {
          cVar2 = '\\';
          break;
        }
        pcVar4 = pcVar3 + 2;
        *(char **)(this + 0x88) = pcVar4;
      }
      else if (cVar2 == '\"') break;
      pcVar3 = pcVar4;
    } while (pcVar4 != pcVar1);
  }
  return cVar2 == '\"';
}


// ==== 0011e484  Json::Reader::readComment  size=296

/* Json::Reader::readComment() */

undefined8 __thiscall Json::Reader::readComment(Reader *this)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  
  pcVar5 = *(char **)(this + 0x88);
  if (pcVar5 == *(char **)(this + 0x80)) {
LAB_0011e580:
    uVar4 = 0;
  }
  else {
    *(char **)(this + 0x88) = pcVar5 + 1;
    cVar1 = *pcVar5;
    if (cVar1 == '*') {
      bVar3 = readCStyleComment(this);
      if (!bVar3) goto LAB_0011e580;
    }
    else {
      if (cVar1 != '/') goto LAB_0011e580;
      pcVar8 = *(char **)(this + 0x80) + ~(ulong)pcVar5;
      pcVar7 = pcVar5 + 1;
      while (pcVar8 != (char *)0x0) {
        *(char **)(this + 0x88) = pcVar7 + 1;
        cVar2 = *pcVar7;
        if ((cVar2 == '\r') || (pcVar8 = pcVar8 + -1, pcVar7 = pcVar7 + 1, cVar2 == '\n')) break;
      }
    }
    if (this[0xbc] != (Reader)0x0) {
      pcVar8 = *(char **)(this + 0x90);
      pcVar5 = pcVar5 + -1;
      if (pcVar8 == (char *)0x0) {
LAB_0011e588:
        iVar6 = 0;
      }
      else {
        if (pcVar8 < pcVar5) {
          do {
            if ((*pcVar8 == '\n') || (*pcVar8 == '\r')) goto LAB_0011e588;
            pcVar8 = pcVar8 + 1;
          } while (pcVar5 != pcVar8);
        }
        if ((cVar1 == '*') && (pcVar8 = pcVar5, pcVar5 < *(char **)(this + 0x88))) {
          do {
            iVar6 = 0;
            if ((*pcVar8 == '\n') || (*pcVar8 == '\r')) goto LAB_0011e58c;
            pcVar8 = pcVar8 + 1;
          } while (*(char **)(this + 0x88) != pcVar8);
        }
        iVar6 = 1;
      }
LAB_0011e58c:
      addComment(this,pcVar5,*(undefined1 **)(this + 0x88),iVar6);
    }
    uVar4 = 1;
  }
  return uVar4;
}


// ==== 0011e5ac  Json::Reader::readCStyleComment  size=92

/* Json::Reader::readCStyleComment() */

bool __thiscall Json::Reader::readCStyleComment(Reader *this)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = *(char **)(this + 0x80);
  pcVar1 = *(char **)(this + 0x88);
  if (*(char **)(this + 0x88) != pcVar2) {
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
      *(char **)(this + 0x88) = pcVar1;
      if ((*pcVar3 == '*') && (*pcVar1 == '/')) break;
    } while (pcVar2 != pcVar1);
    if (pcVar2 != pcVar1) {
      *(char **)(this + 0x88) = pcVar3 + 2;
      return *pcVar1 == '/';
    }
  }
  return false;
}


// ==== 0011e608  Json::Reader::addComment  size=392

/* Json::Reader::addComment(char const*, char const*, Json::CommentPlacement) */

void __thiscall
Json::Reader::addComment(Reader *this,undefined1 *param_1,undefined1 *param_2,int param_3)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  Value *pVVar5;
  ulong uVar6;
  ulong uVar7;
  ulong local_60;
  ulong local_58;
  undefined1 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_3 == 1) {
    pVVar5 = *(Value **)(this + 0x98);
    uVar7 = (long)param_2 - (long)param_1;
    local_58 = 0;
    local_50 = (undefined1 *)0x0;
    local_60 = 0;
    if (0xffffffffffffffef < uVar7) {
LAB_0011e784:
      local_50 = (undefined1 *)0x0;
      local_58 = 0;
      local_60 = 0;
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar7 < 0x17) {
      local_60 = (ulong)(byte)((int)uVar7 << 1);
      puVar2 = (undefined1 *)((ulong)&local_60 | 1);
    }
    else {
      uVar6 = uVar7 + 0x10 & 0xfffffffffffffff0;
      puVar2 = (undefined1 *)operator_new(uVar6);
      local_60 = uVar6 | 1;
      local_58 = uVar7;
      local_50 = puVar2;
    }
    puVar3 = puVar2;
    if (param_1 != param_2) {
      do {
        puVar4 = param_1 + 1;
        puVar2 = puVar3 + 1;
        *puVar3 = *param_1;
        puVar3 = puVar2;
        param_1 = puVar4;
      } while (param_2 != puVar4);
    }
    *puVar2 = 0;
    Value::setComment(pVVar5,(byte *)&local_60,1);
  }
  else {
    uVar7 = (long)param_2 - (long)param_1;
    local_58 = 0;
    local_50 = (undefined1 *)0x0;
    local_60 = 0;
    if (0xffffffffffffffef < uVar7) goto LAB_0011e784;
    if (uVar7 < 0x17) {
      uVar6 = 0;
      local_60 = (ulong)(byte)((int)uVar7 << 1);
      puVar2 = (undefined1 *)((ulong)&local_60 | 1);
    }
    else {
      uVar6 = uVar7 + 0x10 & 0xfffffffffffffff0;
      puVar2 = (undefined1 *)operator_new(uVar6);
      uVar6 = uVar6 | 1;
      local_60 = uVar6;
      local_58 = uVar7;
      local_50 = puVar2;
    }
    puVar3 = puVar2;
    if (param_1 != param_2) {
      do {
        puVar4 = param_1 + 1;
        puVar2 = puVar3 + 1;
        *puVar3 = *param_1;
        puVar3 = puVar2;
        param_1 = puVar4;
      } while (param_2 != puVar4);
    }
    *puVar2 = 0;
    puVar2 = (undefined1 *)((ulong)&local_60 | 1);
    if ((uVar6 & 1) != 0) {
      puVar2 = local_50;
    }
    std::string::append((char *)(this + 0xa0),(ulong)puVar2);
  }
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011e790  Json::Reader::decodeString  size=892

/* Json::Reader::decodeString(Json::Reader::Token&, std::string&) */

void __thiscall Json::Reader::decodeString(Reader *this,undefined8 *param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  undefined1 *puVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  ulong uVar7;
  undefined8 uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint local_7c;
  char *local_78;
  ulong local_70 [2];
  undefined1 *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  std::string::reserve((ulong)param_2);
  pcVar9 = (char *)(param_1[1] + 1);
  pcVar10 = (char *)(param_1[2] + -1);
  local_78 = pcVar9;
  if (pcVar9 != pcVar10) {
    puVar12 = (undefined1 *)((ulong)local_70 | 1);
    do {
      local_78 = pcVar9 + 1;
      if (*pcVar9 != '\\') {
        if (*pcVar9 != '\"') goto LAB_0011e81c;
        break;
      }
      if (local_78 == pcVar10) {
        std::string::string<decltype(nullptr)>((string *)local_70,"Empty escape sequence in string")
        ;
LAB_0011eac4:
        addError(this,(string *)local_70,param_1,pcVar10);
        if ((local_70[0] & 1) != 0) {
          operator_delete(local_60);
        }
LAB_0011ead8:
        uVar8 = 0;
        goto LAB_0011eadc;
      }
      pcVar1 = pcVar9 + 2;
      bVar4 = pcVar9[1];
      local_78 = pcVar1;
      if (bVar4 < 0x62) {
        if (((bVar4 != 0x22) && (bVar4 != 0x2f)) && (bVar4 != 0x5c)) goto switchD_0011e888_caseD_6f;
        goto LAB_0011e81c;
      }
      switch(bVar4) {
      case 0x6e:
        break;
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x73:
switchD_0011e888_caseD_6f:
        std::string::string<decltype(nullptr)>((string *)local_70,"Bad escape sequence in string");
        pcVar10 = pcVar1;
        goto LAB_0011eac4;
      case 0x72:
        break;
      case 0x74:
        break;
      case 0x75:
        uVar7 = decodeUnicodeCodePoint(this,param_1,(long *)&local_78,(long)pcVar10,&local_7c);
        uVar11 = local_7c;
        if ((uVar7 & 1) == 0) goto LAB_0011ead8;
        local_70[0] = 0;
        local_70[1] = 0;
        local_60 = (undefined1 *)0x0;
        if (local_7c < 0x80) {
          std::string::resize((ulong)local_70,'\x01');
          bVar6 = (local_70[0] & 1) == 0;
LAB_0011ea30:
          puVar3 = puVar12;
          if (!bVar6) {
            puVar3 = local_60;
          }
          *puVar3 = (char)uVar11;
        }
        else {
          bVar4 = (byte)local_7c;
          if (local_7c < 0x800) {
            std::string::resize((ulong)local_70,'\x02');
            bVar6 = (local_70[0] & 1) == 0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            uVar11 = uVar11 >> 6 & 0x1f | 0xffffffc0;
            puVar3[1] = bVar4 & 0x3f | 0x80;
            goto LAB_0011ea30;
          }
          if (local_7c >> 0x10 == 0) {
            std::string::resize((ulong)local_70,'\x03');
            bVar6 = (local_70[0] & 1) == 0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[2] = bVar4 & 0x3f | 0x80;
            uVar2 = uVar11 >> 6;
            uVar11 = uVar11 >> 0xc & 0xf | 0xffffffe0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[1] = (byte)uVar2 & 0x3f | 0x80;
            goto LAB_0011ea30;
          }
          if (local_7c >> 0x10 < 0x11) {
            std::string::resize((ulong)local_70,'\x04');
            bVar6 = (local_70[0] & 1) == 0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[3] = bVar4 & 0x3f | 0x80;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[2] = (byte)(uVar11 >> 6) & 0x3f | 0x80;
            uVar2 = uVar11 >> 0xc;
            uVar11 = uVar11 >> 0x12 & 7 | 0xfffffff0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[1] = (byte)uVar2 & 0x3f | 0x80;
            goto LAB_0011ea30;
          }
        }
        puVar3 = puVar12;
        if ((local_70[0] & 1) != 0) {
          puVar3 = local_60;
        }
        std::string::append(param_2,(ulong)puVar3);
        pcVar9 = local_78;
        if ((local_70[0] & 1) != 0) {
          operator_delete(local_60);
          pcVar9 = local_78;
        }
        goto LAB_0011e824;
      default:
        if ((bVar4 != 0x62) && (bVar4 != 0x66)) goto switchD_0011e888_caseD_6f;
      }
LAB_0011e81c:
      pcVar9 = local_78;
      std::string::push_back((char)param_2);
LAB_0011e824:
    } while (pcVar9 != pcVar10);
  }
  uVar8 = 1;
LAB_0011eadc:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


// ==== 0011eb0c  Json::Reader::recoverFromError  size=96

/* Json::Reader::recoverFromError(Json::Reader::TokenType) */

undefined8 __thiscall Json::Reader::recoverFromError(Reader *this,int param_1)

{
  undefined8 uVar1;
  int local_48 [6];
  
  uVar1 = *(undefined8 *)(this + 0x58);
  do {
    readToken(this,local_48);
    if (local_48[0] == param_1) break;
  } while (local_48[0] != 0);
  FUN_0011f4d0((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)(this + 0x30),
               (long)(int)uVar1);
  return 0;
}


// ==== 0011eb6c  Json::Reader::decodeNumber  size=812

/* Json::Reader::decodeNumber(Json::Reader::Token&, Json::Value&) */

ulong __thiscall Json::Reader::decodeNumber(Reader *this,undefined8 *param_1,Value *param_2)

{
  byte *pbVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  byte *pbVar5;
  Value *this_00;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  Value aVStack_120 [40];
  Value aVStack_f8 [40];
  Value aVStack_d0 [40];
  ulong local_a8;
  ulong local_a0;
  byte *local_98;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  this_00 = aVStack_120;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pbVar11 = (byte *)param_1[1];
  pbVar1 = (byte *)param_1[2];
  if (pbVar11 != pbVar1) {
    lVar8 = 0;
    bVar3 = false;
    do {
      if (bVar3) {
LAB_0011ebe4:
        bVar3 = true;
      }
      else {
        uVar4 = pbVar11[lVar8] - 0x2b;
        if (uVar4 < 0x3b) {
          if ((1L << ((ulong)uVar4 & 0x3f) & 0x400000004000009U) != 0) goto LAB_0011ebe4;
          if ((ulong)uVar4 != 2) goto LAB_0011ec0c;
          bVar3 = lVar8 != 0;
        }
        else {
LAB_0011ec0c:
          bVar3 = false;
        }
      }
      lVar8 = lVar8 + 1;
    } while ((long)pbVar1 - (long)pbVar11 != lVar8);
    if (bVar3) {
LAB_0011ec18:
      uVar4 = decodeDouble(this,param_1,param_2);
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return (ulong)(uVar4 & 1);
      }
      goto LAB_0011ee8c;
    }
  }
  uVar9 = *(ulong *)PTR_DAT_00132868;
  pbVar5 = pbVar11;
  if (*pbVar11 == 0x2d) {
    uVar9 = -*(long *)PTR_DAT_00132860;
    pbVar5 = pbVar11 + 1;
  }
  if (pbVar5 < pbVar1) {
    uVar7 = 0;
LAB_0011ec98:
    pbVar10 = pbVar5 + 1;
    uVar4 = *pbVar5 - 0x30;
    if (9 < uVar4) {
      uVar9 = (long)pbVar1 - (long)pbVar11;
      local_a0 = 0;
      local_98 = (byte *)0x0;
      local_a8 = 0;
      if (0xffffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar9 < 0x17) {
        local_a8 = (ulong)(byte)((int)uVar9 << 1);
        pbVar5 = (byte *)((ulong)&local_a8 | 1);
      }
      else {
        uVar7 = uVar9 + 0x10 & 0xfffffffffffffff0;
        pbVar5 = (byte *)operator_new(uVar7);
        local_a8 = uVar7 | 1;
        local_98 = pbVar5;
        local_a0 = uVar9;
      }
      for (; pbVar11 != pbVar1; pbVar11 = pbVar11 + 1) {
        *pbVar5 = *pbVar11;
        pbVar5 = pbVar5 + 1;
      }
      *pbVar5 = 0;
      puVar6 = (ulong *)std::string::insert((ulong)&local_a8,(char *)0x0);
      uStack_88 = puVar6[1];
      local_90 = *puVar6;
      local_80 = (void *)puVar6[2];
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6 = (ulong *)std::string::append((char *)&local_90);
      uStack_68 = puVar6[1];
      local_70 = *puVar6;
      local_60 = (void *)puVar6[2];
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      addError(this,(string *)&local_70,param_1,0);
      if ((local_70 & 1) != 0) {
        operator_delete(local_60);
      }
      if ((local_90 & 1) != 0) {
        operator_delete(local_80);
      }
      if ((local_a8 & 1) != 0) {
        operator_delete(local_98);
      }
      uVar9 = 0;
      goto LAB_0011ee60;
    }
    if ((uVar7 < uVar9 / 10) ||
       (((pbVar1 + -1 == pbVar5 && (uVar7 <= uVar9 / 10)) && ((ulong)uVar4 <= uVar9 % 10))))
    goto LAB_0011ecc8;
    goto LAB_0011ec18;
  }
  uVar7 = 0;
LAB_0011ece0:
  if (*pbVar11 == 0x2d) {
    Value::Value(aVStack_d0,-uVar7);
    Value::operator=(param_2,(undefined8 *)aVStack_d0);
    this_00 = aVStack_d0;
  }
  else if ((ulong)(long)*(int *)PTR_DAT_00132870 < uVar7) {
    Value::Value(aVStack_120,uVar7);
    Value::operator=(param_2,(undefined8 *)aVStack_120);
  }
  else {
    Value::Value(aVStack_f8,uVar7);
    Value::operator=(param_2,(undefined8 *)aVStack_f8);
    this_00 = aVStack_f8;
  }
  Value::~Value(this_00);
  uVar9 = 1;
LAB_0011ee60:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar9;
  }
LAB_0011ee8c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0011ecc8:
  uVar7 = (ulong)uVar4 + uVar7 * 10;
  pbVar5 = pbVar10;
  if (pbVar1 <= pbVar10) goto LAB_0011ece0;
  goto LAB_0011ec98;
}


// ==== 0011ee98  Json::Reader::decodeDouble  size=720

/* Json::Reader::decodeDouble(Json::Reader::Token&, Json::Value&) */

void __thiscall Json::Reader::decodeDouble(Reader *this,undefined8 *param_1,Value *param_2)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong *puVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  undefined4 local_e4;
  Value aVStack_e0 [40];
  ulong local_b8;
  ulong local_b0;
  char *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  undefined8 local_88;
  ulong local_80;
  ulong uStack_78;
  char *local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_88 = 0;
  pcVar8 = (char *)param_1[1];
  pcVar1 = (char *)param_1[2];
  uVar9 = (long)pcVar1 - (long)pcVar8;
  iVar3 = (int)uVar9;
  if (iVar3 < 0) {
    std::string::string<decltype(nullptr)>((string *)&local_80,"Unable to parse token length");
    addError(this,(string *)&local_80,param_1,0);
    pcVar8 = local_70;
    uVar9 = local_80;
  }
  else {
    local_e4 = 0x666c25;
    if (iVar3 < 0x21) {
      __memcpy_chk(&local_80,pcVar8,(long)iVar3,0x21);
      *(undefined1 *)((long)&local_80 + (long)iVar3) = 0;
      iVar3 = sscanf((char *)&local_80,(char *)&local_e4,&local_88);
    }
    else {
      uStack_78 = 0;
      local_70 = (char *)0x0;
      local_80 = 0;
      if (0xffffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar9 < 0x17) {
        local_80 = (ulong)(byte)(iVar3 << 1);
        pcVar5 = (char *)((ulong)&local_80 | 1);
        uVar9 = 0;
      }
      else {
        uVar7 = uVar9 + 0x10 & 0xfffffffffffffff0;
        pcVar5 = (char *)operator_new(uVar7);
        local_80 = uVar7 | 1;
        local_70 = pcVar5;
        uStack_78 = uVar9;
        uVar9 = local_80;
      }
      for (; pcVar8 != pcVar1; pcVar8 = pcVar8 + 1) {
        *pcVar5 = *pcVar8;
        pcVar5 = pcVar5 + 1;
      }
      *pcVar5 = '\0';
      pcVar8 = (char *)((ulong)&local_80 | 1);
      if ((uVar9 & 1) != 0) {
        pcVar8 = local_70;
      }
      iVar3 = sscanf(pcVar8,(char *)&local_e4,&local_88);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
    }
    if (iVar3 == 1) {
      Value::Value(local_88,aVStack_e0);
      Value::operator=(param_2,(undefined8 *)aVStack_e0);
      Value::~Value(aVStack_e0);
      uVar4 = 1;
      goto LAB_0011f128;
    }
    pcVar8 = (char *)param_1[1];
    pcVar1 = (char *)param_1[2];
    local_b0 = 0;
    local_a8 = (char *)0x0;
    local_b8 = 0;
    uVar9 = (long)pcVar1 - (long)pcVar8;
    if (0xffffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar9 < 0x17) {
      local_b8 = (ulong)(byte)((int)uVar9 << 1);
      pcVar5 = (char *)((ulong)&local_b8 | 1);
    }
    else {
      uVar7 = uVar9 + 0x10 & 0xfffffffffffffff0;
      pcVar5 = (char *)operator_new(uVar7);
      local_b8 = uVar7 | 1;
      local_a8 = pcVar5;
      local_b0 = uVar9;
    }
    for (; pcVar8 != pcVar1; pcVar8 = pcVar8 + 1) {
      *pcVar5 = *pcVar8;
      pcVar5 = pcVar5 + 1;
    }
    *pcVar5 = '\0';
    puVar6 = (ulong *)std::string::insert((ulong)&local_b8,(char *)0x0);
    uStack_98 = puVar6[1];
    local_a0 = *puVar6;
    local_90 = (void *)puVar6[2];
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6 = (ulong *)std::string::append((char *)&local_a0);
    uStack_78 = puVar6[1];
    local_80 = *puVar6;
    local_70 = (char *)puVar6[2];
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    addError(this,(string *)&local_80,param_1,0);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    pcVar8 = local_a8;
    uVar9 = local_b8;
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
      pcVar8 = local_a8;
      uVar9 = local_b8;
    }
  }
  if ((uVar9 & 1) != 0) {
    operator_delete(pcVar8);
  }
  uVar4 = 0;
LAB_0011f128:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0011f168  Json::Reader::decodeUnicodeCodePoint  size=308

/* Json::Reader::decodeUnicodeCodePoint(Json::Reader::Token&, char const*&, char const*, unsigned
   int&) */

void __thiscall
Json::Reader::decodeUnicodeCodePoint
          (Reader *this,undefined8 *param_1,long *param_2,long param_3,uint *param_4)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  char *pcVar4;
  uint local_64;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,(int *)param_4);
  if ((uVar2 & 1) != 0) {
    if (*param_4 >> 10 != 0x36) {
LAB_0011f230:
      uVar3 = 1;
      goto LAB_0011f270;
    }
    pcVar4 = (char *)*param_2;
    if (param_3 - (long)pcVar4 < 6) {
      pcVar4 = "additional six characters expected to parse unicode surrogate pair.";
    }
    else {
      *param_2 = (long)(pcVar4 + 1);
      if ((*pcVar4 == '\\') && (*param_2 = (long)(pcVar4 + 2), pcVar4[1] == 'u')) {
        uVar2 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,(int *)&local_64);
        if ((uVar2 & 1) == 0) goto LAB_0011f26c;
        *param_4 = (local_64 & 0x3ff | (*param_4 & 0x3ff) << 10) + 0x10000;
        goto LAB_0011f230;
      }
      pcVar4 = "expecting another \\u token to begin the second half of a unicode surrogate pair";
    }
    std::string::string<decltype(nullptr)>(local_60,pcVar4);
    addError(this,local_60,param_1,*param_2);
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
LAB_0011f26c:
  uVar3 = 0;
LAB_0011f270:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0011f29c  Json::Reader::decodeUnicodeEscapeSequence  size=352

/* Json::Reader::decodeUnicodeEscapeSequence(Json::Reader::Token&, char const*&, char const*,
   unsigned int&) */

undefined8 __thiscall
Json::Reader::decodeUnicodeEscapeSequence
          (Reader *this,undefined8 *param_1,long *param_2,long param_3,int *param_4)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_3 - *param_2 < 4) {
    std::string::string<decltype(nullptr)>
              (local_50,"Bad unicode escape sequence in string: four digits expected.");
    addError(this,local_50,param_1,*param_2);
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    if (*(long *)(lVar3 + 0x28) != local_38) {
LAB_0011f3f8:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar4 = 0;
  }
  else {
    iVar5 = 4;
    *param_4 = 0;
    do {
      pbVar6 = (byte *)*param_2;
      *param_2 = (long)(pbVar6 + 1);
      bVar2 = *pbVar6;
      iVar1 = *param_4;
      *param_4 = iVar1 * 0x10;
      if (bVar2 - 0x30 < 10) {
        iVar7 = -0x30;
      }
      else if (bVar2 - 0x61 < 6) {
        iVar7 = -0x57;
      }
      else {
        if (5 < bVar2 - 0x41) {
          std::string::string<decltype(nullptr)>
                    (local_50,"Bad unicode escape sequence in string: hexadecimal digit expected.");
          addError(this,local_50,param_1,*param_2);
          if (((byte)local_50[0] & 1) != 0) {
            operator_delete(local_40);
          }
          uVar4 = 0;
          goto LAB_0011f3d4;
        }
        iVar7 = -0x37;
      }
      iVar5 = iVar5 + -1;
      *param_4 = iVar1 * 0x10 + (uint)bVar2 + iVar7;
    } while (iVar5 != 0);
    uVar4 = 1;
LAB_0011f3d4:
    if (*(long *)(lVar3 + 0x28) != local_38) goto LAB_0011f3f8;
  }
  return uVar4;
}


// ==== 0011f3fc  FUN_0011f3fc  size=212

void FUN_0011f3fc(__split_buffer<Json::Value**,std::allocator<Json::Value**>> *param_1,
                 undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  lVar2 = *(long *)(param_1 + 8);
  lVar3 = *(long *)(param_1 + 0x10);
  uVar1 = 0;
  if (lVar3 - lVar2 != 0) {
    uVar1 = (lVar3 - lVar2 >> 3) * 0x49 - 1;
  }
  uVar4 = *(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20);
  if (uVar1 == uVar4) {
    FUN_00120038(param_1);
    lVar2 = *(long *)(param_1 + 8);
    lVar3 = *(long *)(param_1 + 0x10);
    uVar4 = *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28);
  }
  if (lVar3 == lVar2) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    puVar5 = (undefined8 *)(*(long *)(lVar2 + (uVar4 / 0x49) * 8) + (uVar4 % 0x49) * 0x38);
  }
  uVar7 = param_2[1];
  uVar6 = *param_2;
  puVar5[2] = param_2[2];
  puVar5[1] = uVar7;
  *puVar5 = uVar6;
  std::string::string((string *)(puVar5 + 3),(string *)(param_2 + 3));
  puVar5[6] = param_2[6];
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  return;
}


// ==== 0011f4d0  FUN_0011f4d0  size=196

void FUN_0011f4d0(__split_buffer<Json::Value**,std::allocator<Json::Value**>> *param_1,ulong param_2
                 )

{
  long lVar1;
  ulong uVar2;
  long *local_38;
  long lStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = *(ulong *)(param_1 + 0x28);
  if (uVar2 < param_2) {
    FUN_001201e4(param_1,param_2 - uVar2);
  }
  else if (param_2 < uVar2) {
    local_38 = (long *)(*(long *)(param_1 + 8) + (*(ulong *)(param_1 + 0x20) / 0x49) * 8);
    if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
      lStack_30 = 0;
    }
    else {
      lStack_30 = *local_38 + (*(ulong *)(param_1 + 0x20) % 0x49) * 0x38;
    }
    std::
    __deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
    ::operator+=((__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
                  *)&local_38,param_2);
    FUN_001202cc((long)param_1,local_38,lStack_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f594  Json::Reader::getLocationLineAndColumn  size=136

/* Json::Reader::getLocationLineAndColumn(char const*, int&, int&) const */

void __thiscall
Json::Reader::getLocationLineAndColumn(Reader *this,char *param_1,int *param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar5 = *(char **)(this + 0x78);
  *param_2 = 0;
  if (pcVar5 < param_1) {
    iVar2 = 0;
    pcVar6 = pcVar5;
    do {
      iVar3 = (int)pcVar5;
      if (pcVar6 == *(char **)(this + 0x80)) break;
      pcVar4 = pcVar6 + 1;
      pcVar1 = pcVar4;
      if (*pcVar6 == '\n') {
LAB_0011f5e0:
        pcVar5 = pcVar1;
        iVar2 = iVar2 + 1;
        *param_2 = iVar2;
        pcVar4 = pcVar5;
      }
      else if (*pcVar6 == '\r') {
        pcVar1 = pcVar6 + 2;
        if (pcVar6[1] != '\n') {
          pcVar1 = pcVar4;
        }
        goto LAB_0011f5e0;
      }
      iVar3 = (int)pcVar5;
      pcVar6 = pcVar4;
    } while (pcVar4 < param_1);
  }
  else {
    iVar3 = (int)pcVar5;
  }
  *param_3 = ((int)param_1 - iVar3) + 1;
  *param_2 = *param_2 + 1;
  return;
}


// ==== 0011f61c  Json::Reader::getLocationLineAndColumn  size=104

/* Json::Reader::getLocationLineAndColumn(char const*) const */

void Json::Reader::getLocationLineAndColumn(string *param_1_00,Reader *param_2,char *param_3)

{
  long lVar1;
  int local_64;
  int iStack_60;
  char acStack_5c [52];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  getLocationLineAndColumn(param_2,param_3,&iStack_60,&local_64);
  snprintf(acStack_5c);
  std::string::string<decltype(nullptr)>(param_1_00,acStack_5c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f684  snprintf  size=156

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,...)

{
  long lVar1;
  int iVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = in_x4;
  uStack_88 = in_x5;
  local_80 = in_x6;
  uStack_78 = in_x7;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x33,"Line %d, Column %d",&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0011f720  Json::Reader::getFormattedErrorMessages  size=812

/* Json::Reader::getFormattedErrorMessages() const */

void Json::Reader::getFormattedErrorMessages(char *param_1,Reader *param_2)

{
  long lVar1;
  void *pvVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  long *plVar9;
  string local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  param_1[0xc] = '\0';
  param_1[0xd] = '\0';
  param_1[0xe] = '\0';
  param_1[0xf] = '\0';
  param_1[0x10] = '\0';
  param_1[0x11] = '\0';
  param_1[0x12] = '\0';
  param_1[0x13] = '\0';
  param_1[0x14] = '\0';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  uVar5 = *(ulong *)(param_2 + 0x50);
  lVar4 = *(long *)(param_2 + 0x38);
  lVar6 = *(long *)(param_2 + 0x40);
  plVar9 = (long *)(lVar4 + (uVar5 / 0x49) * 8);
  if (lVar6 == lVar4) {
    lVar8 = 0;
  }
  else {
    lVar8 = *plVar9 + (uVar5 % 0x49) * 0x38;
  }
  pvVar7 = (void *)((ulong)&local_80 | 1);
  while( true ) {
    if (lVar6 == lVar4) {
      lVar4 = 0;
    }
    else {
      lVar4 = *(long *)(lVar4 + ((uVar5 + *(long *)(param_2 + 0x58)) / 0x49) * 8) +
              ((uVar5 + *(long *)(param_2 + 0x58)) % 0x49) * 0x38;
    }
    if (lVar8 == lVar4) break;
    getLocationLineAndColumn(local_b8,param_2,*(char **)(lVar8 + 8));
    puVar3 = (ulong *)std::string::insert((ulong)local_b8,(char *)0x0);
    uStack_98 = puVar3[1];
    local_a0 = *puVar3;
    local_90 = (void *)puVar3[2];
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3 = (ulong *)std::string::append((char *)&local_a0);
    uStack_78 = puVar3[1];
    local_80 = *puVar3;
    local_70 = (void *)puVar3[2];
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    pvVar2 = pvVar7;
    if ((local_80 & 1) != 0) {
      pvVar2 = local_70;
    }
    std::string::append(param_1,(ulong)pvVar2);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if (((byte)local_b8[0] & 1) != 0) {
      operator_delete(local_a8);
    }
    std::operator+("  ",(string *)(lVar8 + 0x18));
    puVar3 = (ulong *)std::string::append((char *)&local_a0);
    uStack_78 = puVar3[1];
    local_80 = *puVar3;
    local_70 = (void *)puVar3[2];
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    pvVar2 = pvVar7;
    if ((local_80 & 1) != 0) {
      pvVar2 = local_70;
    }
    std::string::append(param_1,(ulong)pvVar2);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if (*(char **)(lVar8 + 0x30) != (char *)0x0) {
      getLocationLineAndColumn(local_b8,param_2,*(char **)(lVar8 + 0x30));
      puVar3 = (ulong *)std::string::insert((ulong)local_b8,(char *)0x0);
      uStack_98 = puVar3[1];
      local_a0 = *puVar3;
      local_90 = (void *)puVar3[2];
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3 = (ulong *)std::string::append((char *)&local_a0);
      uStack_78 = puVar3[1];
      local_80 = *puVar3;
      local_70 = (void *)puVar3[2];
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      pvVar2 = pvVar7;
      if ((local_80 & 1) != 0) {
        pvVar2 = local_70;
      }
      std::string::append(param_1,(ulong)pvVar2);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if (((byte)local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
    }
    lVar8 = lVar8 + 0x38;
    if (lVar8 - *plVar9 == 0xff8) {
      plVar9 = plVar9 + 1;
      lVar8 = *plVar9;
    }
    uVar5 = *(ulong *)(param_2 + 0x50);
    lVar4 = *(long *)(param_2 + 0x38);
    lVar6 = *(long *)(param_2 + 0x40);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011fa4c  Json::operator>>  size=300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::TEMPNAMEPLACEHOLDERVALUE(std::istream&, Json::Value&) */

istream * Json::operator>>(istream *param_1,Value *param_2,undefined8 param_3,undefined8 param_4,
                          undefined8 param_5,undefined8 param_6,undefined8 param_7,
                          undefined8 param_8)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  FILE *__stream;
  string local_110 [16];
  ulong local_100;
  Reader aRStack_f8 [48];
  undefined8 auStack_c8 [6];
  byte local_98;
  void *local_88;
  byte local_58;
  void *local_48;
  undefined4 local_40;
  undefined1 local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  memset(aRStack_f8,0,0xb8);
  local_40 = 1;
  local_3c = 0;
  uVar3 = Reader::parse(aRStack_f8,param_1,param_2,1,param_5,param_6,param_7,param_8);
  if ((uVar3 & 1) == 0) {
    __stream = *(FILE **)PTR_stderr_00132878;
    Reader::getFormattedErrorMessages((char *)local_110,aRStack_f8);
    uVar1 = (ulong)local_110 | 1;
    if (((byte)local_110[0] & 1) != 0) {
      uVar1 = local_100;
    }
    fprintf(__stream,"Error from reader: %s",uVar1);
    std::string::~string(local_110);
    uRam00000000000002a2._0_1_ = s_reader_error_00108ea7[8];
    uRam00000000000002a2._1_1_ = s_reader_error_00108ea7[9];
    uRam00000000000002a2._2_1_ = s_reader_error_00108ea7[10];
    uRam00000000000002a2._3_1_ = s_reader_error_00108ea7[0xb];
    DAT_000002a6 = s_reader_error_00108ea7[0xc];
    DAT_0000029a = s_reader_error_00108ea7[0];
    DAT_0000029a_1._0_1_ = s_reader_error_00108ea7[1];
    DAT_0000029a_1._1_1_ = s_reader_error_00108ea7[2];
    DAT_0000029a_1._2_1_ = s_reader_error_00108ea7[3];
    DAT_0000029a_1._3_1_ = s_reader_error_00108ea7[4];
    DAT_0000029f = s_reader_error_00108ea7[5];
    DAT_0000029f_1._0_1_ = s_reader_error_00108ea7[6];
    DAT_0000029f_1._1_1_ = s_reader_error_00108ea7[7];
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  FUN_0011ae58(auStack_c8);
  FUN_0011affc((undefined8 *)aRStack_f8);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011fb78  FUN_0011fb78  size=96

void FUN_0011fb78(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8);
  lVar3 = *(long *)(param_1 + 0x28) + -1;
  lVar1 = 0;
  if (lVar2 != 0) {
    lVar1 = lVar2 * 0x40 + -1;
  }
  *(long *)(param_1 + 0x28) = lVar3;
  if (0x3ff < (ulong)(lVar1 - (lVar3 + *(long *)(param_1 + 0x20)))) {
    operator_delete(*(void **)(*(long *)(param_1 + 0x10) + -8));
    *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -8;
  }
  return;
}


// ==== 0011fbd8  FUN_0011fbd8  size=124

void FUN_0011fbd8(__split_buffer<Json::Value**,std::allocator<Json::Value**>> *param_1,
                 undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = *(long *)(param_1 + 8);
  uVar1 = 0;
  if (*(long *)(param_1 + 0x10) - lVar2 != 0) {
    uVar1 = (*(long *)(param_1 + 0x10) - lVar2) * 0x40 - 1;
  }
  uVar3 = *(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20);
  if (uVar1 == uVar3) {
    FUN_0011fc54(param_1);
    lVar2 = *(long *)(param_1 + 8);
    uVar3 = *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28);
  }
  *(undefined8 *)(*(long *)(lVar2 + (uVar3 >> 6 & 0x3fffffffffffff8)) + (uVar3 & 0x1ff) * 8) =
       *param_2;
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  return;
}


// ==== 0011fc54  FUN_0011fc54  size=428

void FUN_0011fc54(__split_buffer<Json::Value**,std::allocator<Json::Value**>> *param_1)

{
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  void *local_68;
  void *local_60;
  undefined8 *puStack_58;
  undefined8 *local_50;
  void *pvStack_48;
  __split_buffer<Json::Value**,std::allocator<Json::Value**>> *p_Stack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(ulong *)(param_1 + 0x20) < 0x200) {
    uVar7 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3;
    lVar6 = *(long *)(param_1 + 0x18) - *(long *)param_1;
    if ((ulong)(lVar6 >> 3) <= uVar7) {
      uVar3 = lVar6 >> 2;
      if (lVar6 == 0) {
        uVar3 = 1;
      }
      p_Stack_40 = param_1 + 0x18;
      pvStack_48 = (void *)0x0;
      if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_60 = operator_new(uVar3 << 3);
      puStack_58 = (undefined8 *)((long)local_60 + uVar7 * 8);
      pvStack_48 = (void *)((long)local_60 + uVar3 * 8);
      local_50 = puStack_58;
      local_68 = operator_new(0x1000);
      std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)&local_60,&local_68)
      ;
      puVar4 = *(undefined8 **)(param_1 + 8);
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      if (puVar8 != puVar4) {
        do {
          puVar8 = puVar8 + -1;
          FUN_0011ff20((long *)&local_60,puVar8);
          puVar4 = *(undefined8 **)(param_1 + 8);
        } while (puVar8 != puVar4);
        puVar8 = *(undefined8 **)(param_1 + 0x10);
      }
      pvVar2 = *(void **)param_1;
      *(undefined8 **)(param_1 + 8) = puStack_58;
      *(void **)param_1 = local_60;
      uVar5 = *(undefined8 *)(param_1 + 0x18);
      *(void **)(param_1 + 0x18) = pvStack_48;
      *(undefined8 **)(param_1 + 0x10) = local_50;
      local_50 = puVar8;
      if (puVar4 != puVar8) {
        local_50 = puVar8 + ((ulong)((long)puVar8 + (-8 - (long)puVar4)) >> 3 ^ 0xffffffffffffffff);
      }
      local_60 = pvVar2;
      puStack_58 = puVar4;
      pvStack_48 = (void *)uVar5;
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2);
      }
      goto LAB_0011fca4;
    }
    if (*(long *)(param_1 + 0x18) != *(long *)(param_1 + 0x10)) {
      local_60 = operator_new(0x1000);
      std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back(param_1,&local_60)
      ;
      goto LAB_0011fca4;
    }
    local_60 = operator_new(0x1000);
    FUN_0011ff20((long *)param_1,&local_60);
    local_60 = (void *)**(undefined8 **)(param_1 + 8);
    *(undefined8 **)(param_1 + 8) = *(undefined8 **)(param_1 + 8) + 1;
  }
  else {
    *(ulong *)(param_1 + 0x20) = *(ulong *)(param_1 + 0x20) - 0x200;
    local_60 = (void *)**(undefined8 **)(param_1 + 8);
    *(undefined8 **)(param_1 + 8) = *(undefined8 **)(param_1 + 8) + 1;
  }
  std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back(param_1,&local_60);
LAB_0011fca4:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011fe00  std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back  size=288

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::push_back(Json::Value**
   const&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this,undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  size_t __n;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *__src;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  puVar3 = *(undefined8 **)(this + 0x10);
  puVar9 = puVar3;
  if (puVar3 == *(undefined8 **)(this + 0x18)) {
    puVar8 = *(undefined8 **)this;
    __src = *(undefined8 **)(this + 8);
    if (__src < puVar8 || (long)__src - (long)puVar8 == 0) {
      lVar1 = (long)*(undefined8 **)(this + 0x18) - (long)puVar8;
      uVar6 = lVar1 >> 2;
      if (lVar1 == 0) {
        uVar6 = 1;
      }
      if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar4 = operator_new(uVar6 << 3);
      puVar2 = (undefined8 *)((long)pvVar4 + (uVar6 & 0x7ffffffffffffffc) * 2);
      puVar7 = puVar2;
      puVar9 = puVar2;
      if (__src != puVar3) {
        do {
          puVar8 = __src + 1;
          puVar9 = puVar7 + 1;
          *puVar7 = *__src;
          puVar7 = puVar9;
          __src = puVar8;
        } while (puVar3 != puVar8);
        puVar8 = *(undefined8 **)this;
      }
      *(void **)this = pvVar4;
      *(undefined8 **)(this + 8) = puVar2;
      *(undefined8 **)(this + 0x10) = puVar9;
      *(void **)(this + 0x18) = (void *)((long)pvVar4 + uVar6 * 8);
      if (puVar8 != (undefined8 *)0x0) {
        operator_delete(puVar8);
        puVar9 = *(undefined8 **)(this + 0x10);
      }
    }
    else {
      lVar5 = (long)__src - (long)puVar8 >> 3;
      lVar1 = lVar5 + 2;
      if (-1 < lVar5 + 1) {
        lVar1 = lVar5 + 1;
      }
      __n = (long)puVar3 - (long)__src;
      puVar9 = __src + -(lVar1 >> 1);
      if (__n != 0) {
        memmove(puVar9,__src,__n);
        __src = *(undefined8 **)(this + 8);
      }
      puVar9 = puVar9 + ((long)__n >> 3);
      *(undefined8 **)(this + 8) = __src + -(lVar1 >> 1);
      *(undefined8 **)(this + 0x10) = puVar9;
    }
  }
  *puVar9 = *param_1;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 8;
  return;
}


// ==== 0011ff20  FUN_0011ff20  size=280

void FUN_0011ff20(long *param_1,undefined8 *param_2)

{
  long lVar1;
  size_t __n;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *__src;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  __src = (undefined8 *)param_1[1];
  puVar8 = __src;
  if (__src == (undefined8 *)*param_1) {
    puVar9 = (undefined8 *)param_1[2];
    puVar8 = (undefined8 *)param_1[3];
    if (puVar9 < puVar8) {
      lVar3 = (long)puVar8 - (long)puVar9 >> 3;
      lVar1 = lVar3 + 2;
      if (-1 < lVar3 + 1) {
        lVar1 = lVar3 + 1;
      }
      __n = (long)puVar9 - (long)__src;
      puVar8 = puVar9 + (lVar1 >> 1);
      if (__n != 0) {
        puVar8 = (undefined8 *)((long)puVar8 - __n);
        memmove(puVar8,__src,__n);
        puVar9 = (undefined8 *)param_1[2];
      }
      param_1[1] = (long)puVar8;
      param_1[2] = (long)(puVar9 + (lVar1 >> 1));
    }
    else {
      lVar1 = (long)puVar8 - *param_1;
      uVar4 = lVar1 >> 2;
      if (lVar1 == 0) {
        uVar4 = 1;
      }
      if (uVar4 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar2 = operator_new(uVar4 << 3);
      puVar8 = (undefined8 *)((long)pvVar2 + (uVar4 * 2 + 6 & 0xfffffffffffffff8));
      puVar5 = puVar8;
      puVar6 = puVar8;
      if (__src != puVar9) {
        do {
          puVar7 = __src + 1;
          puVar6 = puVar5 + 1;
          *puVar5 = *__src;
          puVar5 = puVar6;
          __src = puVar7;
        } while (puVar9 != puVar7);
        __src = (undefined8 *)*param_1;
      }
      *param_1 = (long)pvVar2;
      param_1[1] = (long)puVar8;
      param_1[2] = (long)puVar6;
      param_1[3] = (long)((long)pvVar2 + uVar4 * 8);
      if (__src != (undefined8 *)0x0) {
        operator_delete(__src);
        puVar8 = (undefined8 *)param_1[1];
      }
    }
  }
  puVar8[-1] = *param_2;
  param_1[1] = param_1[1] + -8;
  return;
}


// ==== 00120038  FUN_00120038  size=428

void FUN_00120038(__split_buffer<Json::Value**,std::allocator<Json::Value**>> *param_1)

{
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  void *local_68;
  void *local_60;
  undefined8 *puStack_58;
  undefined8 *local_50;
  void *pvStack_48;
  __split_buffer<Json::Value**,std::allocator<Json::Value**>> *p_Stack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(ulong *)(param_1 + 0x20) < 0x49) {
    uVar7 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3;
    lVar6 = *(long *)(param_1 + 0x18) - *(long *)param_1;
    if ((ulong)(lVar6 >> 3) <= uVar7) {
      uVar3 = lVar6 >> 2;
      if (lVar6 == 0) {
        uVar3 = 1;
      }
      p_Stack_40 = param_1 + 0x18;
      pvStack_48 = (void *)0x0;
      if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_60 = operator_new(uVar3 << 3);
      puStack_58 = (undefined8 *)((long)local_60 + uVar7 * 8);
      pvStack_48 = (void *)((long)local_60 + uVar3 * 8);
      local_50 = puStack_58;
      local_68 = operator_new(0xff8);
      std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)&local_60,&local_68)
      ;
      puVar4 = *(undefined8 **)(param_1 + 8);
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      if (puVar8 != puVar4) {
        do {
          puVar8 = puVar8 + -1;
          FUN_0011ff20((long *)&local_60,puVar8);
          puVar4 = *(undefined8 **)(param_1 + 8);
        } while (puVar8 != puVar4);
        puVar8 = *(undefined8 **)(param_1 + 0x10);
      }
      pvVar2 = *(void **)param_1;
      *(undefined8 **)(param_1 + 8) = puStack_58;
      *(void **)param_1 = local_60;
      uVar5 = *(undefined8 *)(param_1 + 0x18);
      *(void **)(param_1 + 0x18) = pvStack_48;
      *(undefined8 **)(param_1 + 0x10) = local_50;
      local_50 = puVar8;
      if (puVar4 != puVar8) {
        local_50 = puVar8 + ((ulong)((long)puVar8 + (-8 - (long)puVar4)) >> 3 ^ 0xffffffffffffffff);
      }
      local_60 = pvVar2;
      puStack_58 = puVar4;
      pvStack_48 = (void *)uVar5;
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2);
      }
      goto LAB_00120088;
    }
    if (*(long *)(param_1 + 0x18) != *(long *)(param_1 + 0x10)) {
      local_60 = operator_new(0xff8);
      std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back(param_1,&local_60)
      ;
      goto LAB_00120088;
    }
    local_60 = operator_new(0xff8);
    FUN_0011ff20((long *)param_1,&local_60);
    local_60 = (void *)**(undefined8 **)(param_1 + 8);
    *(undefined8 **)(param_1 + 8) = *(undefined8 **)(param_1 + 8) + 1;
  }
  else {
    *(ulong *)(param_1 + 0x20) = *(ulong *)(param_1 + 0x20) - 0x49;
    local_60 = (void *)**(undefined8 **)(param_1 + 8);
    *(undefined8 **)(param_1 + 8) = *(undefined8 **)(param_1 + 8) + 1;
  }
  std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back(param_1,&local_60);
LAB_00120088:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001201e4  FUN_001201e4  size=232

void FUN_001201e4(__split_buffer<Json::Value**,std::allocator<Json::Value**>> *param_1,ulong param_2
                 )

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  
  lVar2 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
  lVar1 = 0;
  if (lVar4 - lVar2 != 0) {
    lVar1 = (lVar4 - lVar2 >> 3) * 0x49 + -1;
  }
  uVar7 = *(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20);
  if (lVar1 - uVar7 < param_2) {
    FUN_00120524(param_1,param_2 - (lVar1 - uVar7));
    lVar2 = *(long *)(param_1 + 8);
    lVar4 = *(long *)(param_1 + 0x10);
    uVar7 = *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28);
  }
  plVar3 = (long *)(lVar2 + (uVar7 / 0x49) * 8);
  if (lVar4 == lVar2) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    puVar5 = (undefined8 *)(*plVar3 + (uVar7 % 0x49) * 0x38);
  }
  if (param_2 != 0) {
    do {
      puVar5[6] = 0;
      puVar5[3] = 0;
      puVar5[2] = 0;
      puVar5[5] = 0;
      puVar5[4] = 0;
      puVar6 = puVar5 + 7;
      puVar5[1] = 0;
      *puVar5 = 0;
      param_2 = param_2 - 1;
      if ((long)puVar6 - *plVar3 == 0xff8) {
        plVar3 = plVar3 + 1;
        puVar6 = (undefined8 *)*plVar3;
      }
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
      puVar5 = puVar6;
    } while (param_2 != 0);
  }
  return;
}


// ==== 001202cc  FUN_001202cc  size=600

void FUN_001202cc(long param_1,long *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *local_58;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(ulong *)(param_1 + 0x20);
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = uVar1 + *(long *)(param_1 + 0x28);
  plVar8 = (long *)(lVar3 + (uVar4 / 0x49) * 8);
  if (*(long *)(param_1 + 0x10) == lVar3) {
    lVar6 = 0;
  }
  else {
    lVar6 = *plVar8 + (uVar4 % 0x49) * 0x38;
  }
  if (lVar6 != param_3) {
    lVar5 = param_3 - *param_2 >> 3;
    lVar7 = ((long)plVar8 - (long)param_2 >> 3) * 0x49 + (lVar6 - *plVar8 >> 3) * 0x6db6db6db6db6db7
            + lVar5 * -0x6db6db6db6db6db7;
    if (0 < lVar7) {
      local_58 = (long *)(lVar3 + (uVar1 / 0x49) * 8);
      if (*(long *)(param_1 + 0x10) == lVar3) {
        local_50 = 0;
      }
      else {
        local_50 = *local_58 + (uVar1 % 0x49) * 0x38;
      }
      if (param_3 == local_50) {
        lVar3 = 0;
      }
      else {
        lVar3 = ((long)param_2 - (long)local_58 >> 3) * 0x49 + lVar5 * 0x6db6db6db6db6db7 +
                (local_50 - *local_58 >> 3) * -0x6db6db6db6db6db7;
      }
      std::
      __deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
      ::operator+=((__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
                    *)&local_58,lVar3);
      plVar8 = local_58;
      lVar3 = local_50;
      while (lVar3 != lVar6) {
        if ((*(byte *)(lVar3 + 0x18) & 1) != 0) {
          operator_delete(*(void **)(lVar3 + 0x28));
        }
        lVar3 = lVar3 + 0x38;
        if (lVar3 - *plVar8 == 0xff8) {
          plVar8 = plVar8 + 1;
          lVar3 = *plVar8;
        }
      }
      lVar6 = *(long *)(param_1 + 0x10);
      lVar5 = lVar6 - *(long *)(param_1 + 8);
      lVar7 = *(long *)(param_1 + 0x28) - lVar7;
      lVar3 = 0;
      if (lVar5 != 0) {
        lVar3 = (lVar5 >> 3) * 0x49 + -1;
      }
      *(long *)(param_1 + 0x28) = lVar7;
      uVar4 = lVar3 - (lVar7 + *(long *)(param_1 + 0x20));
      while (0x91 < uVar4) {
        operator_delete(*(void **)(lVar6 + -8));
        lVar6 = *(long *)(param_1 + 0x10) + -8;
        lVar7 = lVar6 - *(long *)(param_1 + 8);
        lVar3 = 0;
        if (lVar7 != 0) {
          lVar3 = (lVar7 >> 3) * 0x49 + -1;
        }
        *(long *)(param_1 + 0x10) = lVar6;
        uVar4 = lVar3 - (*(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20));
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00120524  FUN_00120524  size=1012

void FUN_00120524(__split_buffer<Json::Value**,std::allocator<Json::Value**>> *param_1,ulong param_2
                 )

{
  size_t __n;
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  void *local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 *local_80;
  undefined8 *puStack_78;
  __split_buffer<Json::Value**,std::allocator<Json::Value**>> *p_Stack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  puVar12 = *(undefined8 **)(param_1 + 8);
  uVar7 = *(ulong *)(param_1 + 0x20);
  lVar5 = *(long *)(param_1 + 0x10) - (long)puVar12;
  if (lVar5 == 0) {
    param_2 = param_2 + 1;
  }
  uVar9 = param_2 / 0x49;
  if (param_2 % 0x49 != 0) {
    uVar9 = uVar9 + 1;
  }
  uVar11 = uVar9;
  if (uVar7 / 0x49 <= uVar9) {
    uVar11 = uVar7 / 0x49;
  }
  uVar9 = uVar9 - uVar11;
  if (uVar9 == 0) {
    *(ulong *)(param_1 + 0x20) = uVar7 + uVar11 * -0x49;
    if (uVar11 != 0) {
      local_90 = (undefined8 *)*puVar12;
      *(undefined8 **)(param_1 + 8) = puVar12 + 1;
      std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back(param_1,&local_90)
      ;
      if (uVar11 != 1) {
        lVar5 = -uVar11;
        do {
          lVar5 = lVar5 + 1;
          local_90 = (undefined8 *)**(undefined8 **)(param_1 + 8);
          *(undefined8 **)(param_1 + 8) = *(undefined8 **)(param_1 + 8) + 1;
          std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                    (param_1,&local_90);
        } while (lVar5 != -1);
      }
    }
  }
  else {
    lVar8 = *(long *)(param_1 + 0x18) - *(long *)param_1;
    lVar5 = lVar5 >> 3;
    if ((ulong)((lVar8 >> 3) - lVar5) < uVar9) {
      uVar4 = lVar8 >> 2;
      p_Stack_70 = param_1 + 0x18;
      uVar7 = lVar5 + uVar9;
      if (lVar5 + uVar9 <= uVar4) {
        uVar7 = uVar4;
      }
      puStack_78 = (undefined8 *)0x0;
      if (uVar7 == 0) {
        local_90 = (undefined8 *)0x0;
      }
      else {
        if (uVar7 >> 0x3d != 0) {
LAB_00120910:
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_90 = (undefined8 *)operator_new(uVar7 << 3);
      }
      puStack_78 = local_90 + uVar7;
      puStack_88 = local_90 + (lVar5 - uVar11);
      local_80 = puStack_88;
      do {
        local_98 = operator_new(0xff8);
        std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                  ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)&local_90,
                   &local_98);
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      if (uVar11 == 0) {
        puVar12 = *(undefined8 **)(param_1 + 8);
      }
      else {
        puVar12 = *(undefined8 **)(param_1 + 8);
        uVar7 = uVar11;
        do {
          puVar2 = local_80;
          puVar10 = puStack_88;
          puVar3 = local_90;
          if (local_80 == puStack_78) {
            if (puStack_88 < local_90 || (long)puStack_88 - (long)local_90 == 0) {
              uVar9 = (long)puStack_78 - (long)local_90 >> 2;
              if ((long)puStack_78 - (long)local_90 == 0) {
                uVar9 = 1;
              }
              if (uVar9 >> 0x3d != 0) goto LAB_00120910;
              local_90 = (undefined8 *)operator_new(uVar9 << 3);
              puStack_88 = (undefined8 *)((long)local_90 + (uVar9 & 0x7ffffffffffffffc) * 2);
              puStack_78 = local_90 + uVar9;
              local_80 = puStack_88;
              for (; puVar10 != puVar2; puVar10 = puVar10 + 1) {
                *local_80 = *puVar10;
                local_80 = local_80 + 1;
              }
              if (puVar3 != (undefined8 *)0x0) {
                operator_delete(puVar3);
              }
            }
            else {
              lVar8 = (long)puStack_88 - (long)local_90 >> 3;
              lVar5 = lVar8 + 2;
              if (-1 < lVar8 + 1) {
                lVar5 = lVar8 + 1;
              }
              __n = (long)puStack_78 - (long)puStack_88;
              puVar10 = puStack_88 + -(lVar5 >> 1);
              if (__n != 0) {
                memmove(puVar10,puStack_88,__n);
              }
              local_80 = puVar10 + ((long)__n >> 3);
              puStack_88 = puStack_88 + -(lVar5 >> 1);
            }
          }
          uVar7 = uVar7 - 1;
          *local_80 = *puVar12;
          local_80 = local_80 + 1;
          puVar12 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
          *(undefined8 **)(param_1 + 8) = puVar12;
        } while (uVar7 != 0);
      }
      puVar10 = *(undefined8 **)(param_1 + 0x10);
      if (puVar10 != puVar12) {
        do {
          puVar10 = puVar10 + -1;
          FUN_0011ff20((long *)&local_90,puVar10);
          puVar12 = *(undefined8 **)(param_1 + 8);
        } while (puVar10 != puVar12);
        puVar10 = *(undefined8 **)(param_1 + 0x10);
      }
      puVar3 = *(undefined8 **)param_1;
      *(undefined8 **)(param_1 + 8) = puStack_88;
      *(undefined8 **)param_1 = local_90;
      uVar6 = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 **)(param_1 + 0x18) = puStack_78;
      *(undefined8 **)(param_1 + 0x10) = local_80;
      *(ulong *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + uVar11 * -0x49;
      local_80 = puVar10;
      if (puVar12 != puVar10) {
        local_80 = puVar10 + ((ulong)((long)puVar10 + (-8 - (long)puVar12)) >> 3 ^
                             0xffffffffffffffff);
      }
      local_90 = puVar3;
      puStack_88 = puVar12;
      puStack_78 = (undefined8 *)uVar6;
      if (puVar3 != (undefined8 *)0x0) {
        operator_delete(puVar3);
      }
    }
    else {
      if (*(long *)(param_1 + 0x18) != *(long *)(param_1 + 0x10)) {
        do {
          local_90 = (undefined8 *)operator_new(0xff8);
          std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                    (param_1,&local_90);
          uVar9 = uVar9 - 1;
          if (uVar9 == 0) goto LAB_001206d8;
        } while (*(long *)(param_1 + 0x18) != *(long *)(param_1 + 0x10));
      }
      uVar7 = uVar9;
      if (uVar9 == 0) {
LAB_001206d8:
        lVar5 = *(long *)(param_1 + 0x20);
      }
      else {
        do {
          local_90 = (undefined8 *)operator_new(0xff8);
          FUN_0011ff20((long *)param_1,&local_90);
          uVar7 = uVar7 - 1;
          lVar5 = 0x48;
          if (*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) != 8) {
            lVar5 = 0x49;
          }
          lVar5 = lVar5 + *(long *)(param_1 + 0x20);
          *(long *)(param_1 + 0x20) = lVar5;
        } while (uVar7 != 0);
        uVar11 = uVar9 + uVar11;
      }
      *(ulong *)(param_1 + 0x20) = lVar5 + uVar11 * -0x49;
      for (; uVar11 != 0; uVar11 = uVar11 - 1) {
        local_90 = (undefined8 *)**(undefined8 **)(param_1 + 8);
        *(undefined8 **)(param_1 + 8) = *(undefined8 **)(param_1 + 8) + 1;
        std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                  (param_1,&local_90);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00120918  std::__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>::operator+=  size=204

/* std::__deque_iterator<Json::Reader::ErrorInfo, Json::Reader::ErrorInfo*,
   Json::Reader::ErrorInfo&, Json::Reader::ErrorInfo**, long, 73l>::TEMPNAMEPLACEHOLDERVALUE(long)
    */

void __thiscall
std::
__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
::operator+=(__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
             *this,long param_1)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  if (param_1 != 0) {
    plVar1 = *(long **)this;
    uVar3 = param_1 + (*(long *)(this + 8) - *plVar1 >> 3) * 0x6db6db6db6db6db7;
    if ((long)uVar3 < 1) {
      lVar4 = 0x48 - uVar3;
      lVar2 = SUB168(SEXT816(lVar4) * SEXT816(-0x70381c0e070381c1),8);
      lVar2 = (lVar2 >> 5) - (lVar2 >> 0x3f);
      *(long **)this = plVar1 + lVar2;
      lVar2 = plVar1[lVar2];
      uVar3 = ((lVar4 / 0x49) * 0x49 - lVar4) + 0x48;
    }
    else {
      *(long **)this = plVar1 + uVar3 / 0x49;
      lVar2 = plVar1[uVar3 / 0x49];
      uVar3 = uVar3 % 0x49;
    }
    *(ulong *)(this + 8) = lVar2 + uVar3 * 0x38;
  }
  return;
}


// ==== 001209e4  Json::ValueIteratorBase::deref  size=12

/* Json::ValueIteratorBase::deref() const */

long __thiscall Json::ValueIteratorBase::deref(ValueIteratorBase *this)

{
  return *(long *)this + 0x30;
}


// ==== 001209f0  Json::ValueIteratorBase::increment  size=4

/* Json::ValueIteratorBase::increment() */

void __thiscall Json::ValueIteratorBase::increment(ValueIteratorBase *this)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = *(long *)this;
  plVar1 = *(long **)(lVar3 + 8);
  if (*(long **)(lVar3 + 8) == (long *)0x0) {
    while( true ) {
      plVar2 = *(long **)(lVar3 + 0x10);
      if (*plVar2 == lVar3) break;
      lVar3 = *(long *)(lVar3 + 0x10);
    }
  }
  else {
    do {
      plVar2 = plVar1;
      plVar1 = (long *)*plVar2;
    } while ((long *)*plVar2 != (long *)0x0);
  }
  *(long **)this = plVar2;
  return;
}


// ==== 001209f4  Json::ValueIteratorBase::isEqual  size=44

/* Json::ValueIteratorBase::isEqual(Json::ValueIteratorBase const&) const */

bool __thiscall Json::ValueIteratorBase::isEqual(ValueIteratorBase *this,long *param_1)

{
  if (this[8] != (ValueIteratorBase)0x0) {
    return (char)param_1[1] != '\0';
  }
  return *(long *)this == *param_1;
}


// ==== 00120a20  Json::Value::CommentInfo::setComment  size=212

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::CommentInfo::setComment(char const*) */

void __thiscall Json::Value::CommentInfo::setComment(CommentInfo *this,char *param_1)

{
  uint uVar1;
  size_t sVar2;
  void *__dest;
  
  if (*(void **)this != (void *)0x0) {
    free(*(void **)this);
  }
  if ((*param_1 != '\0') && (*param_1 != '/')) {
    uRam00000000000002cb._0_1_ = s_in_Json__Value__setComment____Co_00109260[0x31];
    uRam00000000000002cb._1_1_ = s_in_Json__Value__setComment____Co_00109260[0x32];
    uRam00000000000002cb._2_1_ = s_in_Json__Value__setComment____Co_00109260[0x33];
    uRam00000000000002cb._3_1_ = s_in_Json__Value__setComment____Co_00109260[0x34];
    uRam00000000000002cb._4_1_ = s_in_Json__Value__setComment____Co_00109260[0x35];
    uRam00000000000002cb._5_1_ = s_in_Json__Value__setComment____Co_00109260[0x36];
    uRam00000000000002cb._6_1_ = s_in_Json__Value__setComment____Co_00109260[0x37];
    uRam00000000000002cb._7_1_ = s_in_Json__Value__setComment____Co_00109260[0x38];
    DAT_000002ca = s_in_Json__Value__setComment____Co_00109260[0x30];
    cRam00000000000002c2 = s_in_Json__Value__setComment____Co_00109260[0x28];
    DAT_000002c3 = s_in_Json__Value__setComment____Co_00109260[0x29];
    DAT_000002c3_1._0_1_ = s_in_Json__Value__setComment____Co_00109260[0x2a];
    DAT_000002c3_1._1_1_ = s_in_Json__Value__setComment____Co_00109260[0x2b];
    DAT_000002c6 = s_in_Json__Value__setComment____Co_00109260[0x2c];
    DAT_000002c3_1._3_1_ = s_in_Json__Value__setComment____Co_00109260[0x2d];
    DAT_000002c3_1._4_1_ = s_in_Json__Value__setComment____Co_00109260[0x2e];
    DAT_000002c3_1._5_1_ = s_in_Json__Value__setComment____Co_00109260[0x2f];
    DAT_000002ba = s_in_Json__Value__setComment____Co_00109260[0x20];
    DAT_000002ba_1._0_1_ = s_in_Json__Value__setComment____Co_00109260[0x21];
    DAT_000002ba_1._1_1_ = s_in_Json__Value__setComment____Co_00109260[0x22];
    DAT_000002ba_1._2_1_ = s_in_Json__Value__setComment____Co_00109260[0x23];
    DAT_000002ba_1._3_1_ = s_in_Json__Value__setComment____Co_00109260[0x24];
    DAT_000002ba_1._4_1_ = s_in_Json__Value__setComment____Co_00109260[0x25];
    DAT_000002ba_1._5_1_ = s_in_Json__Value__setComment____Co_00109260[0x26];
    DAT_000002ba_1._6_1_ = s_in_Json__Value__setComment____Co_00109260[0x27];
    uRam00000000000002b2._0_1_ = s_in_Json__Value__setComment____Co_00109260[0x18];
    uRam00000000000002b2._1_1_ = s_in_Json__Value__setComment____Co_00109260[0x19];
    uRam00000000000002b2._2_1_ = s_in_Json__Value__setComment____Co_00109260[0x1a];
    uRam00000000000002b2._3_1_ = s_in_Json__Value__setComment____Co_00109260[0x1b];
    uRam00000000000002b2._4_1_ = s_in_Json__Value__setComment____Co_00109260[0x1c];
    uRam00000000000002b2._5_1_ = s_in_Json__Value__setComment____Co_00109260[0x1d];
    uRam00000000000002b2._6_1_ = s_in_Json__Value__setComment____Co_00109260[0x1e];
    DAT_000002b9 = s_in_Json__Value__setComment____Co_00109260[0x1f];
    DAT_000002aa = s_in_Json__Value__setComment____Co_00109260[0x10];
    DAT_000002aa_1._0_1_ = s_in_Json__Value__setComment____Co_00109260[0x11];
    DAT_000002aa_1._1_1_ = s_in_Json__Value__setComment____Co_00109260[0x12];
    DAT_000002aa_1._2_1_ = s_in_Json__Value__setComment____Co_00109260[0x13];
    DAT_000002aa_1._3_1_ = s_in_Json__Value__setComment____Co_00109260[0x14];
    DAT_000002aa_1._4_1_ = s_in_Json__Value__setComment____Co_00109260[0x15];
    DAT_000002aa_1._5_1_ = s_in_Json__Value__setComment____Co_00109260[0x16];
    DAT_000002aa_1._6_1_ = s_in_Json__Value__setComment____Co_00109260[0x17];
    uRam00000000000002a2._0_1_ = s_in_Json__Value__setComment____Co_00109260[8];
    uRam00000000000002a2._1_1_ = s_in_Json__Value__setComment____Co_00109260[9];
    uRam00000000000002a2._2_1_ = s_in_Json__Value__setComment____Co_00109260[10];
    uRam00000000000002a2._3_1_ = s_in_Json__Value__setComment____Co_00109260[0xb];
    DAT_000002a6 = s_in_Json__Value__setComment____Co_00109260[0xc];
    DAT_000002a7 = s_in_Json__Value__setComment____Co_00109260[0xd];
    uRam00000000000002a2._6_1_ = s_in_Json__Value__setComment____Co_00109260[0xe];
    uRam00000000000002a2._7_1_ = s_in_Json__Value__setComment____Co_00109260[0xf];
    DAT_0000029a = s_in_Json__Value__setComment____Co_00109260[0];
    DAT_0000029a_1._0_1_ = s_in_Json__Value__setComment____Co_00109260[1];
    DAT_0000029a_1._1_1_ = s_in_Json__Value__setComment____Co_00109260[2];
    DAT_0000029a_1._2_1_ = s_in_Json__Value__setComment____Co_00109260[3];
    DAT_0000029a_1._3_1_ = s_in_Json__Value__setComment____Co_00109260[4];
    DAT_0000029f = s_in_Json__Value__setComment____Co_00109260[5];
    DAT_0000029a_1._5_1_ = s_in_Json__Value__setComment____Co_00109260[6];
    DAT_0000029a_1._6_1_ = s_in_Json__Value__setComment____Co_00109260[7];
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  sVar2 = strlen(param_1);
  uVar1 = (uint)sVar2;
  if (0x7ffffffd < uVar1) {
    uVar1 = 0x7ffffffe;
  }
  __dest = malloc((ulong)(uVar1 + 1));
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,(ulong)uVar1);
    *(undefined1 *)((long)__dest + (ulong)uVar1) = 0;
    *(void **)this = __dest;
    return;
  }
  memcpy(&DAT_0000029a,
         "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00120af4  Json::Value::CZString::CZString  size=152

/* Json::Value::CZString::CZString(char const*, Json::Value::CZString::DuplicationPolicy) */

void __thiscall Json::Value::CZString::CZString(CZString *this,char *param_1,int param_2)

{
  uint uVar1;
  size_t sVar2;
  char *__dest;
  
  __dest = param_1;
  if (param_2 == 1) {
    sVar2 = strlen(param_1);
    uVar1 = (uint)sVar2;
    if (0x7ffffffd < uVar1) {
      uVar1 = 0x7ffffffe;
    }
    __dest = (char *)malloc((ulong)(uVar1 + 1));
    if (__dest == (char *)0x0) {
      memcpy(&DAT_0000029a,
             "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    memcpy(__dest,param_1,(ulong)uVar1);
    __dest[uVar1] = '\0';
  }
  *(char **)this = __dest;
  *(int *)(this + 8) = param_2;
  return;
}


// ==== 00120b8c  Json::Value::CZString::CZString  size=180

/* Json::Value::CZString::CZString(Json::Value::CZString const&) */

void __thiscall Json::Value::CZString::CZString(CZString *this,long *param_1)

{
  uint uVar1;
  size_t sVar2;
  char *__dest;
  char *__s;
  
  __s = (char *)*param_1;
  __dest = __s;
  if (((int)param_1[1] != 0) && (__s != (char *)0x0)) {
    sVar2 = strlen(__s);
    uVar1 = (uint)sVar2;
    if (0x7ffffffd < uVar1) {
      uVar1 = 0x7ffffffe;
    }
    __dest = (char *)malloc((ulong)(uVar1 + 1));
    if (__dest == (char *)0x0) {
      memcpy(&DAT_0000029a,
             "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    memcpy(__dest,__s,(ulong)uVar1);
    __dest[uVar1] = '\0';
  }
  *(char **)this = __dest;
  uVar1 = *(uint *)(param_1 + 1);
  if (*param_1 != 0) {
    uVar1 = (uint)(uVar1 != 0);
  }
  *(uint *)(this + 8) = uVar1;
  return;
}


// ==== 00120c40  Json::Value::Value  size=132

/* Json::Value::Value(Json::ValueType) */

void __thiscall Json::Value::Value(Value *this,undefined4 param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | (ushort)param_1 & 0xff;
  *(undefined8 *)(this + 0x10) = 0;
  switch(param_1) {
  case 1:
  case 2:
  case 3:
  case 4:
    *(undefined8 *)this = 0;
    break;
  case 5:
    *this = (Value)0x0;
    break;
  case 6:
  case 7:
    puVar1 = (undefined8 *)operator_new(0x18);
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = puVar1 + 1;
    *(undefined8 **)this = puVar1;
  }
  return;
}


// ==== 00120cc4  Json::Value::Value  size=32

/* Json::Value::Value(long long) */

void __thiscall Json::Value::Value(Value *this,undefined8 param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)this = param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 1;
  return;
}


// ==== 00120ce4  Json::Value::Value  size=32

/* Json::Value::Value(unsigned long long) */

void __thiscall Json::Value::Value(Value *this,undefined8 param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)this = param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 2;
  return;
}


// ==== 00120d04  Json::Value::Value  size=32

/* Json::Value::Value(double) */

void __thiscall Json::Value::Value(undefined8 param_1,Value *this)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)this = param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 3;
  return;
}


// ==== 00120d24  Json::Value::Value  size=184

/* Json::Value::Value(std::string const&) */

void __thiscall Json::Value::Value(Value *this,byte *param_1)

{
  uint uVar1;
  void *__dest;
  byte *__s;
  size_t sVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 0x104;
  uVar1 = *(uint *)(param_1 + 8);
  __s = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __s = param_1 + 1;
    uVar1 = (uint)(*param_1 >> 1);
  }
  if (uVar1 == 0xffffffff) {
    sVar2 = strlen((char *)__s);
    uVar1 = (uint)sVar2;
  }
  if (0x7ffffffd < uVar1) {
    uVar1 = 0x7ffffffe;
  }
  __dest = malloc((ulong)(uVar1 + 1));
  if (__dest != (void *)0x0) {
    memcpy(__dest,__s,(ulong)uVar1);
    *(undefined1 *)((long)__dest + (ulong)uVar1) = 0;
    *(void **)this = __dest;
    return;
  }
  memcpy(&DAT_0000029a,
         "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00120ddc  Json::Value::Value  size=40

/* Json::Value::Value(bool) */

void __thiscall Json::Value::Value(Value *this,byte param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 5;
  *this = (Value)(param_1 & 1);
  return;
}


// ==== 00120e04  Json::Value::Value  size=372

/* Json::Value::Value(Json::Value const&) */

void __thiscall Json::Value::Value(Value *this,undefined8 *param_1)

{
  byte bVar1;
  uint uVar2;
  map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this_00;
  size_t sVar3;
  void *__dest;
  undefined8 *puVar4;
  ushort uVar5;
  char *__s;
  long lVar6;
  
  bVar1 = *(byte *)(param_1 + 1);
  *(undefined8 *)(this + 0x10) = 0;
  uVar5 = *(ushort *)(this + 8) & 0xfe00 | (ushort)bVar1;
  *(ushort *)(this + 8) = uVar5;
  *(undefined8 *)(this + 0x18) = param_1[3];
  *(undefined8 *)(this + 0x20) = param_1[4];
  if (bVar1 < 8) {
    uVar2 = 1 << (ulong)(bVar1 & 0x1f);
    if ((uVar2 & 0x2f) == 0) {
      if ((uVar2 & 0xc0) == 0) {
        __s = (char *)*param_1;
        if (__s == (char *)0x0) {
          *(undefined8 *)this = 0;
        }
        else {
          sVar3 = strlen(__s);
          uVar2 = (uint)sVar3;
          if (0x7ffffffd < uVar2) {
            uVar2 = 0x7ffffffe;
          }
          __dest = malloc((ulong)(uVar2 + 1));
          if (__dest == (void *)0x0) {
            memcpy(&DAT_0000029a,
                   "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",
                   0x4f);
                    /* WARNING: Subroutine does not return */
            exit(0x7b);
          }
          memcpy(__dest,__s,(ulong)uVar2);
          *(undefined1 *)((long)__dest + (ulong)uVar2) = 0;
          *(void **)this = __dest;
          uVar5 = *(ushort *)(this + 8) | 0x100;
        }
        *(ushort *)(this + 8) = uVar5;
      }
      else {
        this_00 = (map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                   *)operator_new(0x18);
        puVar4 = (undefined8 *)*param_1;
        *(undefined8 *)(this_00 + 8) = 0;
        *(undefined8 *)(this_00 + 0x10) = 0;
        *(map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          **)this_00 = this_00 + 8;
        std::
        map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
        ::
        insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>
                  (this_00,(long *)*puVar4,puVar4 + 1);
        *(map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          **)this = this_00;
      }
    }
    else {
      *(undefined8 *)this = *param_1;
    }
  }
  if (param_1[2] != 0) {
    puVar4 = (undefined8 *)operator_new__(0x20);
    lVar6 = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *puVar4 = 3;
    puVar4[1] = 0;
    *(undefined8 **)(this + 0x10) = puVar4 + 1;
    do {
      if (*(char **)(param_1[2] + lVar6) != (char *)0x0) {
        CommentInfo::setComment
                  ((CommentInfo *)(*(long *)(this + 0x10) + lVar6),*(char **)(param_1[2] + lVar6));
      }
      lVar6 = lVar6 + 8;
    } while (lVar6 != 0x18);
  }
  return;
}


// ==== 00120f78  Json::Value::~Value  size=156

/* Json::Value::~Value() */

void __thiscall Json::Value::~Value(Value *this)

{
  uint uVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  
  uVar1 = *(ushort *)(this + 8) & 0xff;
  if (uVar1 - 6 < 2) {
    pvVar3 = *(void **)this;
    if (pvVar3 != (void *)0x0) {
      FUN_00121ed8((long)pvVar3,*(undefined8 **)((long)pvVar3 + 8));
      operator_delete(pvVar3);
    }
  }
  else if ((uVar1 == 4) && ((*(ushort *)(this + 8) >> 8 & 1) != 0)) {
    free(*(void **)this);
  }
  if (*(long *)(this + 0x10) != 0) {
    plVar2 = (long *)(*(long *)(this + 0x10) + -8);
    if (*plVar2 != 0) {
      lVar4 = *plVar2 << 3;
      do {
        if (*(void **)((long)plVar2 + lVar4) != (void *)0x0) {
          free(*(void **)((long)plVar2 + lVar4));
        }
        lVar4 = lVar4 + -8;
      } while (lVar4 != 0);
    }
    operator_delete__(plVar2);
    return;
  }
  return;
}


// ==== 00121014  Json::Value::operator=  size=36

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value) */

Value * __thiscall Json::Value::operator=(Value *this,undefined8 *param_1)

{
  swap(this,param_1);
  return this;
}


// ==== 00121038  Json::Value::swap  size=112

/* Json::Value::swap(Json::Value&) */

void __thiscall Json::Value::swap(Value *this,undefined8 *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined2 *)(this + 8);
  this[8] = *(Value *)(param_1 + 1);
  *(char *)(param_1 + 1) = (char)uVar1;
  uVar3 = *(undefined8 *)this;
  *(undefined8 *)this = *param_1;
  *param_1 = uVar3;
  uVar2 = *(ushort *)(this + 8);
  *(ushort *)(this + 8) = *(ushort *)(param_1 + 1) & 0x100 | uVar2 & 0xfeff;
  *(ushort *)(param_1 + 1) = *(ushort *)(param_1 + 1) & 0xfeff | uVar2 & 0x100;
  uVar3 = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(this + 0x18) = param_1[3];
  param_1[3] = uVar3;
  uVar3 = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(this + 0x20) = param_1[4];
  param_1[4] = uVar3;
  return;
}


// ==== 001210a8  Json::Value::asCString  size=92

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asCString() const */

undefined8 __thiscall Json::Value::asCString(Value *this)

{
  if (this[8] == (Value)0x4) {
    return *(undefined8 *)this;
  }
  uRam00000000000002c2 = s_in_Json__Value__asCString____req_001085a6._40_8_;
  _DAT_000002ba = s_in_Json__Value__asCString____req_001085a6._32_8_;
  uRam00000000000002b2 = s_in_Json__Value__asCString____req_001085a6._24_8_;
  _DAT_000002aa = s_in_Json__Value__asCString____req_001085a6._16_8_;
  uRam00000000000002a2 = s_in_Json__Value__asCString____req_001085a6._8_8_;
  _DAT_0000029a = s_in_Json__Value__asCString____req_001085a6._0_8_;
  _DAT_000002ca = 0x65;
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00121104  Json::Value::asString  size=204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asString() const */

void Json::Value::asString
               (string *param_1,double *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  char *pcVar1;
  
  switch(*(undefined1 *)(param_2 + 1)) {
  case 0:
    pcVar1 = "";
    break;
  case 1:
    valueToString(param_1,(Json *)*param_2);
    return;
  case 2:
    valueToString(param_1,(Json *)*param_2);
    return;
  case 3:
    valueToString(param_1,*param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return;
  case 4:
    pcVar1 = "";
    if ((char *)*param_2 != (char *)0x0) {
      pcVar1 = (char *)*param_2;
    }
    break;
  case 5:
    pcVar1 = "false";
    if (*(char *)param_2 != '\0') {
      pcVar1 = "true";
    }
    break;
  default:
    uRam00000000000002b2 = s_Type_is_not_convertible_to_strin_0010929e._24_8_;
    _DAT_000002aa = s_Type_is_not_convertible_to_strin_0010929e._16_8_;
    uRam00000000000002a2 = s_Type_is_not_convertible_to_strin_0010929e._8_8_;
    _DAT_0000029a = s_Type_is_not_convertible_to_strin_0010929e._0_8_;
    _DAT_000002ba = 0x67;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  std::string::string<decltype(nullptr)>(param_1,pcVar1);
  return;
}


// ==== 001211d0  Json::Value::asInt  size=296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asInt() const */

uint __thiscall Json::Value::asInt(Value *this)

{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    bVar1 = isInt(this);
    if (!bVar1) {
      uVar5 = CONCAT44(s_LargestInt_out_of_Int_range_001084da._16_4_,
                       s_LargestInt_out_of_Int_range_001084da._12_4_);
      uRam00000000000002a2 =
           CONCAT44(s_LargestInt_out_of_Int_range_001084da._12_4_,
                    s_LargestInt_out_of_Int_range_001084da._8_4_);
      puVar3 = (undefined8 *)&DAT_000002a6;
      uVar6 = s_LargestInt_out_of_Int_range_001084da._20_8_;
      _DAT_0000029a = s_LargestInt_out_of_Int_range_001084da._0_8_;
LAB_001212e4:
      puVar3[1] = uVar6;
      *puVar3 = uVar5;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    goto LAB_00121264;
  case (Value)0x2:
    bVar1 = isInt(this);
    if (!bVar1) {
      uVar5 = CONCAT53(s_LargestUInt_out_of_Int_range_00109da8._16_5_,
                       s_LargestUInt_out_of_Int_range_00109da8._13_3_);
      uRam00000000000002a2 =
           CONCAT35(s_LargestUInt_out_of_Int_range_00109da8._13_3_,
                    s_LargestUInt_out_of_Int_range_00109da8._8_5_);
      puVar3 = (undefined8 *)&DAT_000002a7;
      uVar6 = s_LargestUInt_out_of_Int_range_00109da8._21_8_;
      _DAT_0000029a = s_LargestUInt_out_of_Int_range_00109da8._0_8_;
      goto LAB_001212e4;
    }
LAB_00121264:
    uVar2 = *(uint *)this;
    break;
  case (Value)0x3:
    dVar4 = *(double *)this;
    if ((DAT_0010a200 < dVar4) || (dVar4 < -2147483648.0)) {
      _DAT_000002aa = s_double_out_of_Int_range_001098a4._16_8_;
      uRam00000000000002a2 = s_double_out_of_Int_range_001098a4._8_8_;
      _DAT_0000029a = s_double_out_of_Int_range_001098a4._0_8_;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    uVar2 = (uint)dVar4;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_Int__001093ab._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_Int__001093ab._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_Int__001093ab._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_Int__001093ab._0_8_;
    DAT_000002ba = 0;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar2 = (uint)(byte)*this;
  }
  return uVar2;
}


// ==== 001212f8  Json::Value::isInt  size=144

/* Json::Value::isInt() const */

bool __thiscall Json::Value::isInt(Value *this)

{
  Value VVar1;
  bool bVar2;
  double dVar3;
  double dStack_18;
  
  VVar1 = this[8];
  if (VVar1 == (Value)0x3) {
    dVar3 = *(double *)this;
    bVar2 = false;
    if ((-2147483648.0 <= dVar3) && (dVar3 <= DAT_0010a200)) {
      dVar3 = modf(dVar3,&dStack_18);
      bVar2 = dVar3 == 0.0;
    }
  }
  else if (VVar1 == (Value)0x2) {
    bVar2 = *(ulong *)this >> 0x1f == 0;
  }
  else if (VVar1 == (Value)0x1) {
    bVar2 = *(long *)this == (long)(int)*(long *)this;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


// ==== 00121388  Json::Value::isInt64  size=140

/* Json::Value::isInt64() const */

uint __thiscall Json::Value::isInt64(Value *this)

{
  Value VVar1;
  uint uVar2;
  double dVar3;
  double dStack_18;
  
  VVar1 = this[8];
  if (VVar1 == (Value)0x1) {
    uVar2 = 1;
  }
  else if (VVar1 == (Value)0x3) {
    dVar3 = *(double *)this;
    uVar2 = 0;
    if ((-9.223372036854776e+18 <= dVar3) && (dVar3 < 9.223372036854776e+18)) {
      dVar3 = modf(dVar3,&dStack_18);
      uVar2 = (uint)(dVar3 == 0.0);
    }
  }
  else if (VVar1 == (Value)0x2) {
    uVar2 = (uint)((ulong)*(undefined8 *)this >> 0x3f) ^ 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 00121414  Json::Value::isUInt64  size=132

/* Json::Value::isUInt64() const */

uint __thiscall Json::Value::isUInt64(Value *this)

{
  Value VVar1;
  uint uVar2;
  double dVar3;
  double dStack_18;
  
  VVar1 = this[8];
  if (VVar1 == (Value)0x3) {
    dVar3 = *(double *)this;
    uVar2 = 0;
    if ((0.0 <= dVar3) && (dVar3 < 1.8446744073709552e+19)) {
      dVar3 = modf(dVar3,&dStack_18);
      uVar2 = (uint)(dVar3 == 0.0);
    }
  }
  else if (VVar1 == (Value)0x2) {
    uVar2 = 1;
  }
  else if (VVar1 == (Value)0x1) {
    uVar2 = (uint)((ulong)*(undefined8 *)this >> 0x3f) ^ 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 00121498  Json::Value::asFloat  size=164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asFloat() const */

float __thiscall Json::Value::asFloat(Value *this)

{
  float fVar1;
  
  fVar1 = 0.0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    fVar1 = (float)*(long *)this;
    break;
  case (Value)0x2:
    fVar1 = (float)*(ulong *)this;
    break;
  case (Value)0x3:
    fVar1 = (float)*(double *)this;
    break;
  default:
    uRam00000000000002b2 = (undefined7)s_Value_is_not_convertible_to_floa_00108a7a._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_floa_00108a7a._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_floa_00108a7a._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_floa_00108a7a._0_8_;
    _DAT_000002b9 = 0x2e7461;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    fVar1 = 0.0;
    if (*this != (Value)0x0) {
      fVar1 = 1.0;
    }
  }
  return fVar1;
}


// ==== 0012153c  Json::Value::asBool  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asBool() const */

bool __thiscall Json::Value::asBool(Value *this)

{
  bool bVar1;
  
  bVar1 = false;
  switch(this[8]) {
  case (Value)0x0:
    goto switchD_0012156c_caseD_0;
  case (Value)0x1:
  case (Value)0x2:
    bVar1 = *(long *)this == 0;
    break;
  case (Value)0x3:
    bVar1 = *(double *)this == 0.0;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_bool_00109bcc._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_bool_00109bcc._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_bool_00109bcc._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_bool_00109bcc._0_8_;
    _DAT_000002ba = 0x2e;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    bVar1 = *this == (Value)0x0;
  }
  bVar1 = !bVar1;
switchD_0012156c_caseD_0:
  return bVar1;
}


// ==== 001215cc  Json::Value::isArray  size=16

/* Json::Value::isArray() const */

bool __thiscall Json::Value::isArray(Value *this)

{
  return this[8] == (Value)0x6;
}


// ==== 001215dc  Json::Value::isObject  size=16

/* Json::Value::isObject() const */

bool __thiscall Json::Value::isObject(Value *this)

{
  return this[8] == (Value)0x7;
}


// ==== 001215ec  Json::Value::operator[]  size=472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::operator[](unsigned int) */

long * __thiscall Json::Value::operator[](Value *this,int param_1)

{
  ushort uVar1;
  long lVar2;
  char *__ptr;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  undefined8 local_b8;
  ushort local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  void *local_90;
  int local_88;
  Value aVStack_80 [40];
  char *local_58;
  int local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(ushort *)(this + 8);
  if ((uVar1 & 0xff) == 0) {
    local_a8 = 0;
    puVar4 = (undefined8 *)operator_new(0x18);
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = puVar4 + 1;
    local_b8 = *(undefined8 *)this;
    local_b0 = uVar1 & 0x1ff;
    *(undefined8 **)this = puVar4;
    *(ushort *)(this + 8) = uVar1 & 0xfe00 | 6;
    uStack_98 = *(undefined8 *)(this + 0x20);
    local_a0 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    ~Value((Value *)&local_b8);
  }
  else if ((uVar1 & 0xff) != 6) {
    uRam00000000000002ce = s_in_Json__Value__operator___Array_00108855._52_8_;
    _DAT_000002ca = s_in_Json__Value__operator___Array_00108855._48_4_;
    uRam00000000000002c2 = s_in_Json__Value__operator___Array_00108855._40_4_;
    _DAT_000002c6 = s_in_Json__Value__operator___Array_00108855._44_4_;
    _DAT_000002ba = s_in_Json__Value__operator___Array_00108855._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__operator___Array_00108855._24_8_;
    _DAT_000002aa = s_in_Json__Value__operator___Array_00108855._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__operator___Array_00108855._8_8_;
    _DAT_0000029a = s_in_Json__Value__operator___Array_00108855._0_8_;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  local_58 = (char *)0x0;
  plVar6 = (long *)(*(long *)this + 8);
  local_50 = param_1;
  plVar6 = (long *)FUN_00122444(*(long *)this,&local_58,*plVar6,(long)plVar6);
  __ptr = local_58;
  if ((long *)(*(long *)this + 8) != plVar6) {
    plVar5 = plVar6 + 4;
    if ((char *)*plVar5 == (char *)0x0) {
      if ((int)plVar6[5] == local_50) goto joined_r0x0012177c;
    }
    else {
      iVar3 = strcmp((char *)*plVar5,local_58);
      if (iVar3 == 0) goto joined_r0x0012177c;
    }
  }
  CZString::CZString((CZString *)&local_90,(long *)&local_58);
  Value(aVStack_80,(undefined8 *)&DAT_0010a21a);
  plVar5 = FUN_00122044(*(long **)this,plVar6,&local_90,(long *)&local_90);
  plVar5 = plVar5 + 4;
  ~Value(aVStack_80);
  __ptr = local_58;
  if ((local_90 != (void *)0x0) && (local_88 == 1)) {
    free(local_90);
    __ptr = local_58;
  }
joined_r0x0012177c:
  if ((__ptr != (char *)0x0) && (local_50 == 1)) {
    free(__ptr);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar5 + 2;
}


// ==== 001217c4  Json::Value::operator[]  size=72

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::operator[](int) */

void __thiscall Json::Value::operator[](Value *this,int param_1)

{
  if (-1 < param_1) {
    operator[](this,param_1);
    return;
  }
  uRam00000000000002d2 = s_in_Json__Value__operator___int_i_00109dc5._56_8_;
  _DAT_000002ca = s_in_Json__Value__operator___int_i_00109dc5._48_8_;
  uRam00000000000002c2 = s_in_Json__Value__operator___int_i_00109dc5._40_8_;
  _DAT_000002ba = s_in_Json__Value__operator___int_i_00109dc5._32_8_;
  uRam00000000000002b2 = s_in_Json__Value__operator___int_i_00109dc5._24_8_;
  _DAT_000002aa = s_in_Json__Value__operator___int_i_00109dc5._16_8_;
  uRam00000000000002a2 = s_in_Json__Value__operator___int_i_00109dc5._8_8_;
  _DAT_0000029a = s_in_Json__Value__operator___int_i_00109dc5._0_8_;
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 0012180c  Json::Value::operator[]  size=8

/* Json::Value::operator[](char const*) */

void __thiscall Json::Value::operator[](Value *this,char *param_1)

{
  resolveReference(this,param_1,0);
  return;
}


// ==== 00121814  Json::Value::resolveReference  size=480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::resolveReference(char const*, bool) */

long * __thiscall Json::Value::resolveReference(Value *this,char *param_1,ulong param_2)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  undefined8 local_b8;
  ushort local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  void *local_90;
  int local_88;
  Value aVStack_80 [40];
  char *local_58;
  int local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(ushort *)(this + 8);
  if ((uVar1 & 0xff) == 0) {
    local_a8 = 0;
    puVar4 = (undefined8 *)operator_new(0x18);
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = puVar4 + 1;
    local_b8 = *(undefined8 *)this;
    local_b0 = uVar1 & 0x1ff;
    *(undefined8 **)this = puVar4;
    *(ushort *)(this + 8) = uVar1 & 0xfe00 | 7;
    uStack_98 = *(undefined8 *)(this + 0x20);
    local_a0 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    ~Value((Value *)&local_b8);
  }
  else if ((uVar1 & 0xff) != 7) {
    uRam00000000000002cb = s_in_Json__Value__resolveReference_00109037._49_8_;
    DAT_000002ca = s_in_Json__Value__resolveReference_00109037[0x30];
    cRam00000000000002c2 = s_in_Json__Value__resolveReference_00109037[0x28];
    _DAT_000002c3 = s_in_Json__Value__resolveReference_00109037._41_7_;
    _DAT_000002ba = s_in_Json__Value__resolveReference_00109037._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__resolveReference_00109037._24_8_;
    _DAT_000002aa = s_in_Json__Value__resolveReference_00109037._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__resolveReference_00109037._8_8_;
    _DAT_0000029a = s_in_Json__Value__resolveReference_00109037._0_8_;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  iVar3 = 0;
  if ((param_2 & 1) == 0) {
    iVar3 = 2;
  }
  CZString::CZString((CZString *)&local_58,param_1,iVar3);
  plVar6 = (long *)(*(long *)this + 8);
  plVar6 = (long *)FUN_00122444(*(long *)this,&local_58,*plVar6,(long)plVar6);
  if ((long *)(*(long *)this + 8) != plVar6) {
    plVar5 = plVar6 + 4;
    if ((char *)*plVar5 == (char *)0x0) {
      if ((int)plVar6[5] == local_50) goto LAB_001219ac;
    }
    else {
      iVar3 = strcmp((char *)*plVar5,local_58);
      if (iVar3 == 0) goto LAB_001219ac;
    }
  }
  CZString::CZString((CZString *)&local_90,(long *)&local_58);
  Value(aVStack_80,(undefined8 *)&DAT_0010a21a);
  plVar5 = FUN_00122044(*(long **)this,plVar6,&local_90,(long *)&local_90);
  plVar5 = plVar5 + 4;
  ~Value(aVStack_80);
  if ((local_90 != (void *)0x0) && (local_88 == 1)) {
    free(local_90);
  }
LAB_001219ac:
  if ((local_58 != (char *)0x0) && (local_50 == 1)) {
    free(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar5 + 2;
}


// ==== 001219f4  Json::Value::operator[]  size=200

/* Json::Value::operator[](char const*) const */

long * __thiscall Json::Value::operator[](Value *this,void *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  void *local_48;
  int local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)&DAT_0010a21a;
  if (this[8] != (Value)0x0) {
    if (this[8] != (Value)0x7) {
      memcpy(&DAT_0000029a,"in Json::Value::operator[](char const*)const: requires objectValue",0x43
            );
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    local_40 = 0;
    local_48 = param_1;
    plVar2 = FUN_001223d4(*(long *)this,&local_48);
    if ((long *)(*(long *)this + 8) != plVar2) {
      plVar3 = plVar2 + 6;
    }
    if ((local_48 != (void *)0x0) && (local_40 == 1)) {
      free(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00121abc  Json::Value::operator[]  size=24

/* Json::Value::operator[](std::string const&) */

void __thiscall Json::Value::operator[](Value *this,byte *param_1)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
  }
  resolveReference(this,(char *)pbVar1,0);
  return;
}


// ==== 00121ad4  Json::Value::isMember  size=36

/* Json::Value::isMember(char const*) const */

bool __thiscall Json::Value::isMember(Value *this,void *param_1)

{
  long *plVar1;
  
  plVar1 = operator[](this,param_1);
  return plVar1 != (long *)&DAT_0010a21a;
}


// ==== 00121af8  Json::Value::getMemberNames  size=412

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::getMemberNames() const */

void Json::Value::getMemberNames(long *param_1,long *param_2)

{
  long lVar1;
  ulong *puVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  ulong local_68;
  ulong uStack_60;
  void *local_58;
  long local_50;
  ulong *puStack_48;
  ulong *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((char)param_2[1] == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    if ((char)param_2[1] != '\a') {
      uRam00000000000002ce = s_in_Json__Value__getMemberNames___001099f7._52_8_;
      _DAT_000002ca = s_in_Json__Value__getMemberNames___001099f7._48_4_;
      uRam00000000000002c2 = s_in_Json__Value__getMemberNames___001099f7._40_4_;
      _DAT_000002c6 = s_in_Json__Value__getMemberNames___001099f7._44_4_;
      _DAT_000002ba = s_in_Json__Value__getMemberNames___001099f7._32_8_;
      uRam00000000000002b2 = s_in_Json__Value__getMemberNames___001099f7._24_8_;
      _DAT_000002aa = s_in_Json__Value__getMemberNames___001099f7._16_8_;
      uRam00000000000002a2 = s_in_Json__Value__getMemberNames___001099f7._8_8_;
      _DAT_0000029a = s_in_Json__Value__getMemberNames___001099f7._0_8_;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    puStack_48 = (ulong *)0x0;
    local_40 = (ulong *)0x0;
    local_50 = 0;
    FUN_00121c94(&local_50,*(ulong *)(*param_2 + 0x10));
    puVar6 = (undefined8 *)*param_2;
    plVar7 = (long *)*puVar6;
    while (puVar2 = puStack_48, lVar5 = local_50, plVar7 != puVar6 + 1) {
      std::string::string<decltype(nullptr)>((string *)&local_68,(char *)plVar7[4]);
      if (puStack_48 < local_40) {
        puStack_48[2] = (ulong)local_58;
        puStack_48[1] = uStack_60;
        *puStack_48 = local_68;
        uStack_60 = 0;
        local_58 = (void *)0x0;
        local_68 = 0;
        puStack_48 = puStack_48 + 3;
      }
      else {
        std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
                  ((vector<std::string,std::allocator<std::string>> *)&local_50,&local_68);
        if ((local_68 & 1) != 0) {
          operator_delete(local_58);
        }
      }
      plVar4 = (long *)plVar7[1];
      if ((long *)plVar7[1] == (long *)0x0) {
        plVar4 = plVar7 + 2;
        bVar3 = *(long **)*plVar4 != plVar7;
        plVar7 = (long *)*plVar4;
        if (bVar3) {
          do {
            lVar5 = *plVar4;
            plVar4 = (long *)(lVar5 + 0x10);
            plVar7 = (long *)*plVar4;
          } while (*plVar7 != lVar5);
        }
      }
      else {
        do {
          plVar7 = plVar4;
          plVar4 = (long *)*plVar7;
        } while ((long *)*plVar7 != (long *)0x0);
      }
    }
    local_50 = 0;
    puStack_48 = (ulong *)0x0;
    param_1[1] = (long)puVar2;
    *param_1 = lVar5;
    param_1[2] = (long)local_40;
    local_40 = (ulong *)0x0;
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00121c94  FUN_00121c94  size=244

void FUN_00121c94(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long local_50;
  long local_48;
  long local_40;
  long lStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((ulong)((param_1[2] - *param_1 >> 3) * -0x5555555555555555) < param_2) {
    std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_50,param_2,
               (param_1[1] - *param_1 >> 3) * -0x5555555555555555,param_1 + 2);
    local_50 = *param_1;
    lVar2 = param_1[1];
    if (lVar2 != local_50) {
      do {
        uVar5 = *(undefined8 *)(lVar2 + -0x10);
        uVar4 = *(undefined8 *)(lVar2 + -0x18);
        *(undefined8 *)(local_48 + -8) = *(undefined8 *)(lVar2 + -8);
        *(undefined8 *)(local_48 + -0x10) = uVar5;
        *(undefined8 *)(local_48 + -0x18) = uVar4;
        *(undefined8 *)(lVar2 + -0x10) = 0;
        *(undefined8 *)(lVar2 + -8) = 0;
        *(undefined8 *)(lVar2 + -0x18) = 0;
        lVar2 = lVar2 + -0x18;
        local_48 = local_48 + -0x18;
      } while (local_50 != lVar2);
      local_50 = *param_1;
      lVar2 = param_1[1];
    }
    *param_1 = local_48;
    lVar3 = param_1[2];
    param_1[2] = lStack_38;
    param_1[1] = local_40;
    local_48 = local_50;
    local_40 = lVar2;
    lStack_38 = lVar3;
    std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00121d88  Json::Value::isBool  size=16

/* Json::Value::isBool() const */

bool __thiscall Json::Value::isBool(Value *this)

{
  return this[8] == (Value)0x5;
}


// ==== 00121d98  Json::Value::isDouble  size=68

/* Json::Value::isDouble() const */

uint __thiscall Json::Value::isDouble(Value *this)

{
  uint uVar1;
  
  if ((this[8] != (Value)0x3) && (uVar1 = isInt64(this), (uVar1 & 1) == 0)) {
    uVar1 = isUInt64(this);
    return uVar1;
  }
  return 1;
}


// ==== 00121ddc  Json::Value::isString  size=16

/* Json::Value::isString() const */

bool __thiscall Json::Value::isString(Value *this)

{
  return this[8] == (Value)0x4;
}


// ==== 00121dec  Json::Value::setComment  size=88

/* Json::Value::setComment(char const*, Json::CommentPlacement) */

void __thiscall Json::Value::setComment(Value *this,char *param_1,uint param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(this + 0x10);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)operator_new__(0x20);
    *puVar1 = 3;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
    *(undefined8 **)(this + 0x10) = puVar1;
  }
  CommentInfo::setComment((CommentInfo *)(puVar1 + param_2),param_1);
  return;
}


// ==== 00121e44  Json::Value::setComment  size=20

/* Json::Value::setComment(std::string const&, Json::CommentPlacement) */

void Json::Value::setComment(Value *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
  }
  setComment(param_1,(char *)pbVar1,param_3);
  return;
}


// ==== 00121e58  Json::Value::setOffsetStart  size=8

/* Json::Value::setOffsetStart(unsigned long) */

void __thiscall Json::Value::setOffsetStart(Value *this,undefined8 param_1)

{
  *(undefined8 *)(this + 0x18) = param_1;
  return;
}


// ==== 00121e60  Json::Value::setOffsetLimit  size=8

/* Json::Value::setOffsetLimit(unsigned long) */

void __thiscall Json::Value::setOffsetLimit(Value *this,undefined8 param_1)

{
  *(undefined8 *)(this + 0x20) = param_1;
  return;
}


// ==== 00121e68  Json::Value::begin  size=56

/* Json::Value::begin() */

void Json::Value::begin(undefined8 *param_1,long *param_2)

{
  undefined1 uVar1;
  
  if (((*(ushort *)(param_2 + 1) & 0xfe) == 6) && ((undefined8 *)*param_2 != (undefined8 *)0x0)) {
    uVar1 = 0;
    *param_1 = *(undefined8 *)*param_2;
  }
  else {
    uVar1 = 1;
    *param_1 = 0;
  }
  *(undefined1 *)(param_1 + 1) = uVar1;
  return;
}


// ==== 00121ea0  Json::Value::end  size=56

/* Json::Value::end() */

void Json::Value::end(long *param_1,long *param_2)

{
  undefined1 uVar1;
  
  if (((*(ushort *)(param_2 + 1) & 0xfe) == 6) && (*param_2 != 0)) {
    uVar1 = 0;
    *param_1 = *param_2 + 8;
  }
  else {
    uVar1 = 1;
    *param_1 = 0;
  }
  *(undefined1 *)(param_1 + 1) = uVar1;
  return;
}


// ==== 00121ed8  FUN_00121ed8  size=76

void FUN_00121ed8(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_00121ed8(param_1,(undefined8 *)*param_2);
    uVar1 = FUN_00121ed8(param_1,(undefined8 *)param_2[1]);
    std::
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>
    ::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>(uVar1,param_1 + 8,param_2 + 4);
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 00121f24  std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>  size=68

/* void 
   std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,
   Json::Value>, void*> > >::__destroy<std::pair<Json::Value::CZString const, Json::Value>
   >(std::integral_constant<bool, false>,
   std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*> >&,
   std::pair<Json::Value::CZString const, Json::Value>*) */

void std::
     allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>
     ::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>
               (undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  Json::Value::~Value((Value *)(param_3 + 2));
  if (((void *)*param_3 != (void *)0x0) && (*(int *)(param_3 + 1) == 1)) {
    free((void *)*param_3);
    return;
  }
  return;
}


// ==== 00121f68  std::__tree_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>::operator++  size=60

/* std::__tree_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::
__tree_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>
::operator++(__tree_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>
             *this)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = *(long *)this;
  plVar1 = *(long **)(lVar3 + 8);
  if (*(long **)(lVar3 + 8) == (long *)0x0) {
    while( true ) {
      plVar2 = *(long **)(lVar3 + 0x10);
      if (*plVar2 == lVar3) break;
      lVar3 = *(long *)(lVar3 + 0x10);
    }
  }
  else {
    do {
      plVar2 = plVar1;
      plVar1 = (long *)*plVar2;
    } while ((long *)*plVar2 != (long *)0x0);
  }
  *(long **)this = plVar2;
  return;
}


// ==== 00121fa4  std::map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>  size=160

/* void std::map<Json::Value::CZString, Json::Value, std::less<Json::Value::CZString>,
   std::allocator<std::pair<Json::Value::CZString const, Json::Value> >
   >::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >
   >(std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >) */

void __thiscall
std::
map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::
insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>
          (map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
           *this,long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  if (param_1 != param_2) {
    do {
      FUN_00122044((long *)this,(long *)(this + 8),param_1 + 4,param_1 + 4);
      plVar1 = (long *)param_1[1];
      if ((long *)param_1[1] == (long *)0x0) {
        plVar1 = param_1 + 2;
        plVar2 = (long *)*plVar1;
        if ((long *)*plVar2 != param_1) {
          do {
            lVar3 = *plVar1;
            plVar1 = (long *)(lVar3 + 0x10);
            plVar2 = (long *)*plVar1;
          } while (*plVar2 != lVar3);
        }
      }
      else {
        do {
          plVar2 = plVar1;
          plVar1 = (long *)*plVar2;
        } while ((long *)*plVar2 != (long *)0x0);
      }
      param_1 = plVar2;
    } while (plVar2 != param_2);
  }
  return;
}


// ==== 00122044  FUN_00122044  size=192

long * FUN_00122044(long *param_1,long *param_2,undefined8 *param_3,long *param_4)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lStack_70;
  long local_68;
  long *local_60;
  long *plStack_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar2 = FUN_00122104(param_1,param_2,&local_68,&lStack_70,param_3);
  plVar3 = (long *)*plVar2;
  if (plVar3 == (long *)0x0) {
    plVar3 = (long *)operator_new(0x58);
    local_60 = plVar3;
    plStack_58 = param_1 + 1;
    Json::Value::CZString::CZString((CZString *)(plVar3 + 4),param_4);
    Json::Value::Value((Value *)(plVar3 + 6),param_4 + 2);
    plVar3 = local_60;
    local_50 = 1;
    FUN_0011823c(param_1,local_68,plVar2,local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122104  FUN_00122104  size=496

long * FUN_00122104(undefined8 *param_1,long *param_2,long *param_3,long *param_4,
                   undefined8 *param_5)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  char *__s1;
  long *plVar6;
  char *__s2;
  long *plVar7;
  
  if (param_1 + 1 == param_2) {
LAB_00122198:
    plVar7 = (long *)*param_2;
    plVar4 = param_2;
    if ((long *)*param_1 != param_2) {
      plVar1 = plVar7;
      plVar6 = param_2;
      if (plVar7 == (long *)0x0) {
        do {
          plVar4 = (long *)plVar6[2];
          bVar2 = (long *)*plVar4 == plVar6;
          plVar6 = plVar4;
        } while (bVar2);
      }
      else {
        do {
          plVar4 = plVar1;
          plVar1 = (long *)plVar4[1];
        } while ((long *)plVar4[1] != (long *)0x0);
      }
      if ((char *)plVar4[4] == (char *)0x0) {
        if (*(uint *)(param_5 + 1) <= *(uint *)(plVar4 + 5)) goto LAB_001222b0;
      }
      else {
        iVar3 = strcmp((char *)plVar4[4],(char *)*param_5);
        if (-1 < iVar3) goto LAB_001222b0;
      }
    }
    if (plVar7 == (long *)0x0) {
      *param_3 = (long)param_2;
    }
    else {
      *param_3 = (long)plVar4;
      param_2 = plVar4 + 1;
    }
  }
  else {
    __s1 = (char *)*param_5;
    if (__s1 == (char *)0x0) {
      if (*(uint *)(param_5 + 1) < *(uint *)(param_2 + 5)) goto LAB_00122198;
      __s2 = (char *)param_2[4];
      if (__s2 == (char *)0x0) goto LAB_00122228;
LAB_0012215c:
      iVar3 = strcmp(__s2,__s1);
      if (-1 < iVar3) {
LAB_00122238:
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
    }
    else {
      __s2 = (char *)param_2[4];
      iVar3 = strcmp(__s1,__s2);
      if (iVar3 < 0) goto LAB_00122198;
      if (__s2 != (char *)0x0) goto LAB_0012215c;
LAB_00122228:
      if (*(uint *)(param_5 + 1) <= *(uint *)(param_2 + 5)) goto LAB_00122238;
    }
    plVar4 = (long *)param_2[1];
    if (plVar4 == (long *)0x0) {
      plVar4 = param_2 + 2;
      plVar7 = (long *)*plVar4;
      if ((long *)*plVar7 != param_2) {
        do {
          lVar5 = *plVar4;
          plVar4 = (long *)(lVar5 + 0x10);
          plVar7 = (long *)*plVar4;
        } while (*plVar7 != lVar5);
      }
    }
    else {
      do {
        plVar7 = plVar4;
        plVar4 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
    }
    if (plVar7 != param_1 + 1) {
      if (__s1 == (char *)0x0) {
        if (*(uint *)(plVar7 + 5) <= *(uint *)(param_5 + 1)) goto LAB_001222b0;
      }
      else {
        iVar3 = strcmp(__s1,(char *)plVar7[4]);
        if (-1 < iVar3) {
LAB_001222b0:
          plVar4 = FUN_001222f4((long)param_1,param_3,param_5);
          return plVar4;
        }
      }
    }
    if (param_2[1] == 0) {
      *param_3 = (long)param_2;
      param_2 = param_2 + 1;
    }
    else {
      *param_3 = (long)plVar7;
      param_2 = plVar7;
    }
  }
  return param_2;
}


// ==== 001222f4  FUN_001222f4  size=224

long * FUN_001222f4(long param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  long *plVar2;
  char *__s1;
  char *__s2;
  long *plVar3;
  long *plVar4;
  
  plVar2 = (long *)(param_1 + 8);
  plVar3 = (long *)*plVar2;
  if (plVar3 == (long *)0x0) {
    *param_2 = (long)plVar2;
  }
  else {
    __s1 = (char *)*param_3;
    plVar2 = (long *)(param_1 + 8);
    if (__s1 == (char *)0x0) goto LAB_00122354;
LAB_00122328:
    __s2 = (char *)plVar3[4];
    iVar1 = strcmp(__s1,__s2);
    if (iVar1 < 0) goto LAB_00122364;
    if (__s2 == (char *)0x0) goto LAB_0012237c;
    while (iVar1 = strcmp(__s2,__s1), plVar4 = plVar3, iVar1 < 0) {
      while( true ) {
        plVar2 = plVar4 + 1;
        plVar3 = (long *)*plVar2;
        if (plVar3 == (long *)0x0) goto LAB_001223a4;
        while( true ) {
          if (__s1 != (char *)0x0) goto LAB_00122328;
LAB_00122354:
          if (*(uint *)(plVar3 + 5) <= *(uint *)(param_3 + 1)) break;
LAB_00122364:
          plVar2 = plVar3;
          plVar3 = (long *)*plVar2;
          if (plVar3 == (long *)0x0) {
            *param_2 = (long)plVar2;
            return plVar2;
          }
        }
        __s2 = (char *)plVar3[4];
        if (__s2 != (char *)0x0) break;
LAB_0012237c:
        plVar4 = plVar3;
        if (*(uint *)(param_3 + 1) <= *(uint *)(plVar3 + 5)) goto LAB_001223a4;
      }
    }
LAB_001223a4:
    *param_2 = (long)plVar4;
  }
  return plVar2;
}


// ==== 001223d4  FUN_001223d4  size=112

long * FUN_001223d4(long param_1,undefined8 *param_2)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  
  plVar3 = (long *)(param_1 + 8);
  plVar2 = (long *)FUN_00122444(param_1,param_2,*plVar3,(long)plVar3);
  if (plVar3 != plVar2) {
    if ((char *)*param_2 == (char *)0x0) {
      if (*(uint *)(plVar2 + 5) <= *(uint *)(param_2 + 1)) {
        return plVar2;
      }
    }
    else {
      iVar1 = strcmp((char *)*param_2,(char *)plVar2[4]);
      if (-1 < iVar1) {
        return plVar2;
      }
    }
  }
  return plVar3;
}


// ==== 00122444  FUN_00122444  size=116

long FUN_00122444(undefined8 param_1,undefined8 *param_2,long param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  
  if (param_3 != 0) {
    do {
      if (*(char **)(param_3 + 0x20) == (char *)0x0) {
        uVar2 = (uint)(*(uint *)(param_3 + 0x28) < *(uint *)(param_2 + 1));
      }
      else {
        uVar2 = strcmp(*(char **)(param_3 + 0x20),(char *)*param_2);
        uVar2 = uVar2 >> 0x1f;
      }
      lVar1 = 8;
      if (uVar2 == 0) {
        lVar1 = 0;
        param_4 = param_3;
      }
      param_3 = *(long *)(param_3 + lVar1);
    } while (param_3 != 0);
  }
  return param_4;
}


// ==== 001224b8  std::__tree_remove<std::__tree_node_base<void*>*>  size=948

/* void std::__tree_remove<std::__tree_node_base<void*>*>(std::__tree_node_base<void*>*,
   std::__tree_node_base<void*>*) */

void std::__tree_remove<std::__tree_node_base<void*>*>(long *param_1,long *param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  
  plVar4 = (long *)*param_2;
  plVar7 = param_2;
  if (plVar4 == (long *)0x0) {
LAB_001224d8:
    plVar4 = (long *)plVar7[1];
    if (plVar4 != (long *)0x0) goto LAB_001224ec;
    bVar1 = false;
  }
  else {
    plVar3 = (long *)param_2[1];
    if ((long *)param_2[1] != (long *)0x0) {
      do {
        plVar7 = plVar3;
        plVar3 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
      goto LAB_001224d8;
    }
LAB_001224ec:
    bVar1 = true;
    plVar4[2] = plVar7[2];
  }
  puVar2 = (undefined8 *)plVar7[2];
  if ((long *)*puVar2 == plVar7) {
    *puVar2 = plVar4;
    if (plVar7 == param_1) {
      plVar3 = (long *)0x0;
      param_1 = plVar4;
      goto LAB_0012252c;
    }
    puVar2 = (undefined8 *)(plVar7[2] + 8);
  }
  else {
    puVar2[1] = plVar4;
    puVar2 = (undefined8 *)plVar7[2];
  }
  plVar3 = (long *)*puVar2;
LAB_0012252c:
  lVar5 = plVar7[3];
  plVar6 = param_1;
  if (plVar7 != param_2) {
    lVar8 = param_2[2];
    plVar7[2] = lVar8;
    *(long **)(lVar8 + (ulong)(*(long **)param_2[2] != param_2) * 8) = plVar7;
    lVar8 = *param_2;
    *plVar7 = lVar8;
    *(long **)(lVar8 + 0x10) = plVar7;
    lVar8 = param_2[1];
    plVar7[1] = lVar8;
    if (lVar8 != 0) {
      *(long **)(lVar8 + 0x10) = plVar7;
    }
    plVar6 = plVar7;
    if (param_1 != param_2) {
      plVar6 = param_1;
    }
    *(char *)(plVar7 + 3) = (char)param_2[3];
  }
  if (((char)lVar5 != '\0') && (plVar6 != (long *)0x0)) {
    if (!bVar1) {
      while( true ) {
        puVar2 = (undefined8 *)plVar3[2];
        plVar7 = plVar6;
        if ((long *)*puVar2 == plVar3) break;
        if ((char)plVar3[3] == '\0') {
          *(undefined1 *)(plVar3 + 3) = 1;
          *(undefined1 *)(puVar2 + 3) = 0;
          lVar5 = plVar3[2];
          plVar7 = *(long **)(lVar5 + 8);
          lVar8 = *plVar7;
          *(long *)(lVar5 + 8) = lVar8;
          if (lVar8 != 0) {
            *(long *)(lVar8 + 0x10) = lVar5;
          }
          plVar7[2] = *(long *)(lVar5 + 0x10);
          (*(long **)(lVar5 + 0x10))[**(long **)(lVar5 + 0x10) != lVar5] = (long)plVar7;
          *plVar7 = lVar5;
          *(long **)(lVar5 + 0x10) = plVar7;
          plVar7 = plVar3;
          if (plVar6 != (long *)*plVar3) {
            plVar7 = plVar6;
          }
          plVar3 = (long *)((long *)*plVar3)[1];
        }
        lVar5 = *plVar3;
        if ((lVar5 != 0) && (*(char *)(lVar5 + 0x18) == '\0')) {
          lVar8 = plVar3[1];
          if (lVar8 != 0) goto LAB_00122708;
LAB_00122710:
          *(undefined1 *)(lVar5 + 0x18) = 1;
          plVar7 = (long *)*plVar3;
          *(undefined1 *)(plVar3 + 3) = 0;
          lVar5 = plVar7[1];
          *plVar3 = lVar5;
          if (lVar5 != 0) {
            *(long **)(lVar5 + 0x10) = plVar3;
          }
          plVar7[2] = plVar3[2];
          ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = plVar7;
          plVar7[1] = (long)plVar3;
          plVar3[2] = (long)plVar7;
          plVar3 = plVar7;
LAB_00122810:
          *(undefined1 *)(plVar3 + 3) = *(undefined1 *)(plVar3[2] + 0x18);
          *(undefined1 *)(plVar3[2] + 0x18) = 1;
          *(undefined1 *)(plVar3[1] + 0x18) = 1;
          plVar7 = (long *)plVar3[2];
          plVar4 = (long *)plVar7[1];
          lVar5 = *plVar4;
          plVar7[1] = lVar5;
          if (lVar5 != 0) {
            *(long **)(lVar5 + 0x10) = plVar7;
          }
          plVar4[2] = plVar7[2];
          ((undefined8 *)plVar7[2])[*(long **)plVar7[2] != plVar7] = plVar4;
          *plVar4 = (long)plVar7;
LAB_00122864:
          plVar7[2] = (long)plVar4;
          return;
        }
        lVar8 = plVar3[1];
        if ((lVar8 != 0) && (*(char *)(lVar8 + 0x18) == '\0')) {
LAB_00122708:
          if (*(char *)(lVar8 + 0x18) != '\0') goto LAB_00122710;
          goto LAB_00122810;
        }
        plVar6 = (long *)plVar3[2];
        *(undefined1 *)(plVar3 + 3) = 0;
        plVar4 = plVar7;
        if (plVar6 == plVar7) goto LAB_001226f4;
LAB_001226c4:
        plVar4 = plVar6;
        if ((char)plVar6[3] == '\0') goto LAB_001226f4;
        plVar3 = (long *)((undefined8 *)plVar6[2])[*(long **)plVar6[2] == plVar6];
        plVar6 = plVar7;
      }
      if ((char)plVar3[3] == '\0') {
        *(undefined1 *)(plVar3 + 3) = 1;
        *(undefined1 *)(puVar2 + 3) = 0;
        plVar7 = (long *)plVar3[2];
        lVar5 = *plVar7;
        lVar8 = *(long *)(lVar5 + 8);
        *plVar7 = lVar8;
        if (lVar8 != 0) {
          *(long **)(lVar8 + 0x10) = plVar7;
        }
        *(long *)(lVar5 + 0x10) = plVar7[2];
        ((undefined8 *)plVar7[2])[*(long **)plVar7[2] != plVar7] = lVar5;
        *(long **)(lVar5 + 8) = plVar7;
        plVar7[2] = lVar5;
        plVar7 = plVar3;
        if (plVar6 != (long *)plVar3[1]) {
          plVar7 = plVar6;
        }
        plVar3 = *(long **)plVar3[1];
      }
      lVar5 = *plVar3;
      if ((lVar5 == 0) || (*(char *)(lVar5 + 0x18) != '\0')) {
        lVar8 = plVar3[1];
        if ((lVar8 == 0) || (*(char *)(lVar8 + 0x18) != '\0')) {
          plVar6 = (long *)plVar3[2];
          *(undefined1 *)(plVar3 + 3) = 0;
          plVar4 = plVar6;
          if (plVar6 != plVar7) goto LAB_001226c4;
LAB_001226f4:
          *(undefined1 *)(plVar4 + 3) = 1;
          return;
        }
        if (lVar5 != 0) {
          if (*(char *)(lVar5 + 0x18) == '\0') goto LAB_001227b4;
          lVar8 = plVar3[1];
        }
        *(undefined1 *)(lVar8 + 0x18) = 1;
        plVar7 = (long *)plVar3[1];
        *(undefined1 *)(plVar3 + 3) = 0;
        lVar5 = *plVar7;
        plVar3[1] = lVar5;
        if (lVar5 != 0) {
          *(long **)(lVar5 + 0x10) = plVar3;
        }
        plVar7[2] = plVar3[2];
        ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = plVar7;
        *plVar7 = (long)plVar3;
        plVar3[2] = (long)plVar7;
        plVar3 = plVar7;
      }
LAB_001227b4:
      *(undefined1 *)(plVar3 + 3) = *(undefined1 *)(plVar3[2] + 0x18);
      *(undefined1 *)(plVar3[2] + 0x18) = 1;
      *(undefined1 *)(*plVar3 + 0x18) = 1;
      plVar7 = (long *)plVar3[2];
      plVar4 = (long *)*plVar7;
      lVar5 = plVar4[1];
      *plVar7 = lVar5;
      if (lVar5 != 0) {
        *(long **)(lVar5 + 0x10) = plVar7;
      }
      plVar4[2] = plVar7[2];
      ((undefined8 *)plVar7[2])[*(long **)plVar7[2] != plVar7] = plVar4;
      plVar4[1] = (long)plVar7;
      goto LAB_00122864;
    }
    *(undefined1 *)(plVar4 + 3) = 1;
  }
  return;
}


// ==== 0012286c  std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer  size=116

/* std::__split_buffer<std::string, std::allocator<std::string >&>::__split_buffer(unsigned long,
   unsigned long, std::allocator<std::string >&) */

void __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
          (__split_buffer<std::string,std::allocator<std::string>&> *this,ulong param_1,long param_2
          ,undefined8 param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < param_1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 * 0x18);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x18);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x18);
  return;
}


// ==== 001228e0  std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer  size=56

/* std::__split_buffer<std::string, std::allocator<std::string >&>::~__split_buffer() */

void __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
          (__split_buffer<std::string,std::allocator<std::string>&> *this)

{
  __destruct_at_end(this,*(long *)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00122918  std::__split_buffer<std::string,std::allocator<std::string>&>::__destruct_at_end  size=84

/* std::__split_buffer<std::string, std::allocator<std::string >&>::__destruct_at_end(std::string*)
    */

void __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::__destruct_at_end
          (__split_buffer<std::string,std::allocator<std::string>&> *this,long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x10);
  while (lVar1 = lVar2, lVar1 != param_1) {
    *(long *)(this + 0x10) = lVar1 + -0x18;
    lVar2 = lVar1 + -0x18;
    if ((*(byte *)(lVar1 + -0x18) & 1) != 0) {
      operator_delete(*(void **)(lVar1 + -8));
      lVar2 = *(long *)(this + 0x10);
    }
  }
  return;
}


// ==== 0012296c  std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>  size=352

/* void std::vector<std::string, std::allocator<std::string > >::__push_back_slow_path<std::string
   >(std::string&&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
          (vector<std::string,std::allocator<std::string>> *this,undefined8 *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long local_60;
  long local_58;
  undefined8 *local_50;
  undefined8 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
  uVar1 = lVar4 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar7 = *(long *)(this + 0x10) - *(long *)this >> 3;
  uVar6 = 0xaaaaaaaaaaaaaaa;
  if (((ulong)(lVar7 * -0x5555555555555555) < 0x555555555555555) &&
     (uVar5 = lVar7 * 0x5555555555555556, uVar6 = uVar1, uVar1 <= uVar5)) {
    uVar6 = uVar5;
  }
  __split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
            ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60,uVar6,lVar4,
             this + 0x10);
  uVar9 = param_1[1];
  uVar8 = *param_1;
  local_50[2] = param_1[2];
  local_50[1] = uVar9;
  *local_50 = uVar8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar2 = local_50 + 3;
  local_60 = *(long *)this;
  local_50 = *(undefined8 **)(this + 8);
  if (local_50 != (undefined8 *)local_60) {
    do {
      uVar9 = *(undefined8 *)((long)local_50 + -0x10);
      uVar8 = *(undefined8 *)((long)local_50 + -0x18);
      *(undefined8 *)(local_58 + -8) = *(undefined8 *)((long)local_50 + -8);
      *(undefined8 *)(local_58 + -0x10) = uVar9;
      *(undefined8 *)(local_58 + -0x18) = uVar8;
      *(undefined8 *)((long)local_50 + -0x10) = 0;
      *(undefined8 *)((long)local_50 + -8) = 0;
      *(undefined8 *)((long)local_50 + -0x18) = 0;
      local_50 = (undefined8 *)((long)local_50 + -0x18);
      local_58 = local_58 + -0x18;
    } while ((undefined8 *)local_60 != local_50);
    local_60 = *(long *)this;
    local_50 = *(undefined8 **)(this + 8);
  }
  *(long *)this = local_58;
  *(undefined8 **)(this + 8) = puVar2;
  uVar8 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = local_48;
  local_58 = local_60;
  local_48 = uVar8;
  __split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
            ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60);
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00122acc  Json::valueToString  size=160

/* Json::valueToString(long long) */

void __thiscall Json::valueToString(string *param_1,Json *this)

{
  bool bVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  Json *pJVar5;
  byte local_2e [6];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pJVar5 = (Json *)-(long)this;
  if (-1 < (long)this) {
    pJVar5 = this;
  }
  local_2e[2] = 0;
  pbVar3 = local_2e + 1;
  do {
    pbVar4 = pbVar3;
    pbVar3 = pbVar4 + -1;
    *pbVar4 = (char)pJVar5 + (char)(Json *)((ulong)pJVar5 / 10) * -10 | 0x30;
    bVar1 = (Json *)0x9 < pJVar5;
    pJVar5 = (Json *)((ulong)pJVar5 / 10);
  } while (bVar1);
  if ((long)this < 0) {
    *pbVar3 = 0x2d;
    pbVar4 = pbVar3;
  }
  std::string::string<decltype(nullptr)>(param_1,(char *)pbVar4);
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00122b6c  Json::valueToString  size=132

/* Json::valueToString(unsigned long long) */

void __thiscall Json::valueToString(string *param_1,Json *this)

{
  bool bVar1;
  long lVar2;
  byte *pbVar3;
  byte local_2d [5];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pbVar3 = local_2d + 1;
  local_2d[1] = 0;
  do {
    pbVar3 = pbVar3 + -1;
    *pbVar3 = (char)this + (char)(Json *)((ulong)this / 10) * -10 | 0x30;
    bVar1 = (Json *)0x9 < this;
    this = (Json *)((ulong)this / 10);
  } while (bVar1);
  std::string::string<decltype(nullptr)>(param_1,(char *)pbVar3);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122bf0  Json::valueToString  size=232

/* Json::valueToString(double) */

void Json::valueToString(string *param_1_00,double param_2,undefined8 param_3,undefined8 param_4,
                        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                        undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  char local_48 [32];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((ABS(param_2) == INFINITY) || (NAN(ABS(param_2)))) {
    if (NAN(param_2)) {
      pcVar3 = "null";
    }
    else if (0.0 <= param_2) {
      pcVar3 = "1e+9999";
    }
    else {
      pcVar3 = "-1e+9999";
    }
    iVar2 = snprintf(local_48,param_4,param_5,pcVar3,param_7,param_8,param_9,param_10);
  }
  else {
    iVar2 = snprintf(local_48,param_4,param_5,"%.16g",param_7,param_8,param_9,param_10);
  }
  if (0 < iVar2) {
    lVar4 = (long)iVar2;
    pcVar3 = local_48;
    do {
      if (*pcVar3 == ',') {
        *pcVar3 = '.';
      }
      lVar4 = lVar4 + -1;
      pcVar3 = pcVar3 + 1;
    } while (lVar4 != 0);
  }
  std::string::string<decltype(nullptr)>(param_1_00,local_48);
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00122cd8  snprintf  size=152

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,undefined8 param_2,undefined8 param_3,char *param_4,undefined8 param_5,
             undefined8 param_6,undefined8 param_7,undefined8 param_8,...)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  uStack_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x20,param_4,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00122d70  std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string_const&>  size=336

/* void std::vector<std::string, std::allocator<std::string > >::__push_back_slow_path<std::string
   const&>(std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string_const&>
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  ulong uVar1;
  string *psVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long local_60;
  long local_58;
  string *local_50;
  undefined8 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
  uVar1 = lVar4 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar7 = *(long *)(this + 0x10) - *(long *)this >> 3;
  uVar6 = 0xaaaaaaaaaaaaaaa;
  if (((ulong)(lVar7 * -0x5555555555555555) < 0x555555555555555) &&
     (uVar5 = lVar7 * 0x5555555555555556, uVar6 = uVar1, uVar1 <= uVar5)) {
    uVar6 = uVar5;
  }
  __split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
            ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60,uVar6,lVar4,
             this + 0x10);
  std::string::string(local_50,param_1);
  psVar2 = local_50 + 0x18;
  local_60 = *(long *)this;
  local_50 = *(string **)(this + 8);
  if (local_50 != (string *)local_60) {
    do {
      uVar9 = *(undefined8 *)((long)local_50 + -0x10);
      uVar8 = *(undefined8 *)((long)local_50 + -0x18);
      *(undefined8 *)(local_58 + -8) = *(undefined8 *)((long)local_50 + -8);
      *(undefined8 *)(local_58 + -0x10) = uVar9;
      *(undefined8 *)(local_58 + -0x18) = uVar8;
      *(undefined8 *)((long)local_50 + -0x10) = 0;
      *(undefined8 *)((long)local_50 + -8) = 0;
      *(undefined8 *)((long)local_50 + -0x18) = 0;
      local_50 = (string *)((long)local_50 + -0x18);
      local_58 = local_58 + -0x18;
    } while ((string *)local_60 != local_50);
    local_60 = *(long *)this;
    local_50 = *(string **)(this + 8);
  }
  *(long *)this = local_58;
  *(string **)(this + 8) = psVar2;
  uVar8 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = local_48;
  local_58 = local_60;
  local_48 = uVar8;
  __split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
            ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60);
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00122ec0  __android_log_cache_available  size=152

/* __android_log_cache_available(android_log_transport_write*) */

void __android_log_cache_available(long param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar2 = 0;
    do {
      if (((((uVar2 < 8) || (uVar2 - 0x10 < 0xe)) && (uVar2 != 7)) &&
          ((*(long *)(param_1 + 0x40) != 0 &&
           ((uVar2 != 6 || (iVar1 = check_log_uid_permissions(), iVar1 == 0)))))) &&
         ((*(code **)(param_1 + 0x28) == (code *)0x0 ||
          (iVar1 = (**(code **)(param_1 + 0x28))(uVar2), -1 < iVar1)))) {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 1 << (ulong)(uVar2 & 0x1f);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x1e);
  }
  return;
}


// ==== 00122f58  __android_log_close  size=220

ulong __android_log_close(void)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  EventTagMap *pEVar6;
  undefined8 *puVar7;
  long *plVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  
  uVar9 = __android_log_lock();
  puVar5 = PTR___android_log_persist_write_00132880;
  uVar10 = (ulong)uVar9;
  PTR___write_to_log_init_00134098 = __write_to_log_init;
  plVar8 = (long *)*(long *)PTR___android_log_persist_write_00132880;
  puVar4 = (undefined8 *)PTR___android_log_transport_write_00132888;
  while ((plVar3 = plVar8, PTR___android_log_transport_write_00132888 = (undefined *)puVar4,
         plVar3 != (long *)puVar5 && (plVar3 != (long *)*plVar3))) {
    plVar8 = (long *)*plVar3;
    if ((code *)plVar3[7] != (code *)0x0) {
      uVar10 = (*(code *)plVar3[7])(uVar10);
      plVar8 = (long *)*plVar3;
      puVar4 = (undefined8 *)PTR___android_log_transport_write_00132888;
    }
  }
  puVar7 = (undefined8 *)*puVar4;
  while ((puVar11 = puVar7, puVar11 != puVar4 && (puVar11 != (undefined8 *)*puVar11))) {
    puVar7 = (undefined8 *)*puVar11;
    if ((code *)puVar11[7] != (code *)0x0) {
      (*(code *)puVar11[7])();
      puVar7 = (undefined8 *)*puVar11;
    }
  }
  __android_log_config_write_close();
  do {
    pEVar6 = DAT_001345d8;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x1345d8,0x10);
    if (bVar2) {
      DAT_001345d8 = (EventTagMap *)0x0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  uVar9 = __android_log_unlock();
  if (pEVar6 != (EventTagMap *)0xffffffffffffffff) {
    uVar10 = android_closeEventTagMap(pEVar6);
    return uVar10;
  }
  return (ulong)uVar9;
}


// ==== 00123034  __write_to_log_init  size=468

/* __write_to_log_init(log_id, iovec*, unsigned long) */

int __write_to_log_init(ulong param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  long *plVar6;
  int iVar7;
  long *plVar8;
  
  puVar5 = (undefined4 *)__errno();
  uVar1 = *puVar5;
  __android_log_lock();
  if ((code *)PTR___write_to_log_init_00134098 == __write_to_log_init) {
    __android_log_config_write();
    puVar2 = PTR___android_log_transport_write_00132888;
    if (*(long **)PTR___android_log_transport_write_00132888 ==
        (long *)PTR___android_log_transport_write_00132888) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      plVar6 = *(long **)PTR___android_log_transport_write_00132888;
      do {
        plVar8 = (long *)*plVar6;
        if (plVar6 == plVar8) break;
        __android_log_cache_available((long)plVar6);
        if ((int)plVar6[3] == 0) {
LAB_001230e0:
          *(long *)(*plVar6 + 8) = plVar6[1];
          *(long *)plVar6[1] = *plVar6;
        }
        else {
          if (((code *)plVar6[6] == (code *)0x0) || (iVar3 = (*(code *)plVar6[6])(), iVar3 < 0)) {
            if ((code *)plVar6[7] != (code *)0x0) {
              (*(code *)plVar6[7])();
            }
            goto LAB_001230e0;
          }
          iVar7 = iVar7 + 1;
        }
        plVar6 = plVar8;
      } while (plVar8 != (long *)puVar2);
    }
    puVar2 = PTR___android_log_persist_write_00132880;
    if (*(long **)PTR___android_log_persist_write_00132880 ==
        (long *)PTR___android_log_persist_write_00132880) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      plVar6 = *(long **)PTR___android_log_persist_write_00132880;
      do {
        plVar8 = (long *)*plVar6;
        if (plVar6 == plVar8) break;
        __android_log_cache_available((long)plVar6);
        if ((int)plVar6[3] == 0) {
LAB_0012315c:
          *(long *)(*plVar6 + 8) = plVar6[1];
          *(long *)plVar6[1] = *plVar6;
        }
        else {
          if (((code *)plVar6[6] == (code *)0x0) || (iVar4 = (*(code *)plVar6[6])(), iVar4 < 0)) {
            if ((code *)plVar6[7] != (code *)0x0) {
              (*(code *)plVar6[7])();
            }
            goto LAB_0012315c;
          }
          iVar3 = iVar3 + 1;
        }
        plVar6 = plVar8;
      } while (plVar8 != (long *)puVar2);
    }
    iVar4 = -0x13;
    if (iVar3 != 0 || iVar7 != 0) {
      iVar4 = iVar7;
    }
    if (iVar4 < 0) {
      __android_log_unlock();
      if (*(undefined **)puVar2 != puVar2) {
        __write_to_log_daemon
                  (param_1 & 0xffffffff,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      goto LAB_001231c0;
    }
    PTR___write_to_log_init_00134098 = __write_to_log_daemon;
  }
  __android_log_unlock();
  iVar4 = (*(code *)PTR___write_to_log_init_00134098)(param_1 & 0xffffffff,param_2,param_3);
LAB_001231c0:
  *puVar5 = uVar1;
  return iVar4;
}


// ==== 00123208  ___android_log_write  size=20

void ___android_log_write
               (int param_1,byte *param_2,char *param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ___android_log_buf_write(0,param_1,param_2,param_3,param_5,param_6,param_7,param_8);
  return;
}


// ==== 0012321c  ___android_log_buf_write  size=476

void ___android_log_buf_write
               (int param_1,int param_2,byte *param_3,char *param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  byte *__s;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar5;
  int local_9c;
  byte abStack_98 [32];
  int *local_78;
  undefined8 uStack_70;
  byte *local_68;
  long local_60;
  char *pcStack_58;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __s = &DAT_00109cad;
  if (param_3 != (byte *)0x0) {
    __s = param_3;
  }
  local_9c = param_2;
  if (param_1 == 1) goto switchD_0012328c_caseD_42;
  switch(*__s) {
  case 0x41:
    pcVar4 = "T";
    break;
  default:
    goto switchD_0012328c_caseD_42;
  case 0x43:
    pcVar4 = "DMA";
    break;
  case 0x47:
    pcVar4 = "SM";
    break;
  case 0x48:
    pcVar4 = "TC_RIL";
    break;
  case 0x49:
    pcVar4 = "MS";
    goto LAB_00123310;
  case 0x50:
    pcVar4 = "HONE";
    break;
  case 0x51:
    pcVar4 = "C_RIL";
    sVar3 = 5;
    goto LAB_00123314;
  case 0x52:
    pcVar4 = "IL";
LAB_00123310:
    sVar3 = 2;
LAB_00123314:
    iVar2 = strncmp((char *)(__s + 1),pcVar4,sVar3);
    uVar5 = extraout_d0;
    if (iVar2 != 0) goto switchD_0012328c_caseD_42;
    goto LAB_0012334c;
  case 0x53:
    iVar2 = strcmp((char *)(__s + 1),"TK");
    uVar5 = extraout_d0_00;
    if (iVar2 != 0) {
      pcVar4 = "MS";
      break;
    }
    goto LAB_0012334c;
  }
  iVar2 = strcmp((char *)(__s + 1),pcVar4);
  uVar5 = extraout_d0_01;
  if (iVar2 == 0) {
LAB_0012334c:
    snprintf(uVar5,abStack_98,0x20,0x20,"use-Rlog/RLOG-%s",__s,param_6,param_7,param_8);
    param_1 = 1;
    __s = abStack_98;
    param_2 = local_9c;
  }
switchD_0012328c_caseD_42:
  if (param_2 == 7) {
    android_set_abort_message(param_4);
  }
  local_78 = &local_9c;
  uStack_70 = 1;
  local_68 = __s;
  sVar3 = strlen((char *)__s);
  local_60 = sVar3 + 1;
  pcStack_58 = param_4;
  sVar3 = strlen(param_4);
  local_50 = sVar3 + 1;
  (*(code *)PTR___write_to_log_init_00134098)(param_1,&local_78,3);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001233f8  snprintf  size=164

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(undefined8 param_1_00,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             undefined8 param_9,...)

{
  long lVar1;
  long lVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_6;
  uStack_88 = param_7;
  local_80 = param_8;
  uStack_78 = param_9;
  local_70 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,param_3,param_5,&local_70,param_8,param_9,param_1_00);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012349c  ___android_log_vprint  size=124

void ___android_log_vprint
               (int param_1,byte *param_2,char *param_3,undefined8 *param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  char acStack_438 [1024];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_458 = param_4[1];
  local_460 = *param_4;
  uStack_448 = param_4[3];
  uStack_450 = param_4[2];
  vsnprintf(acStack_438,0x400,param_3,&local_460);
  ___android_log_buf_write(0,param_1,param_2,acStack_438,param_5,param_6,param_7,param_8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00123518  __android_log_print  size=188

void __android_log_print(int param_1,byte *param_2,char *param_3,undefined8 param_4,
                        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined1 auStack_4b0 [8];
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined1 *local_460;
  undefined1 *puStack_458;
  undefined1 *puStack_450;
  undefined8 uStack_448;
  char acStack_438 [1024];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puStack_458 = &stack0xfffffffffffffb80;
  puStack_450 = auStack_4b0;
  uStack_448 = 0xffffff80ffffffd8;
  local_4a8 = param_4;
  uStack_4a0 = param_5;
  local_498 = param_6;
  uStack_490 = param_7;
  local_488 = param_8;
  local_460 = (undefined1 *)register0x00000008;
  vsnprintf(acStack_438,0x400,param_3,&local_460);
  ___android_log_buf_write(0,param_1,param_2,acStack_438,param_5,param_6,param_7,param_8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001235d4  __android_log_buf_print  size=204

void __android_log_buf_print
               (int param_1,int param_2,byte *param_3,char *param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined1 *local_470;
  undefined1 *puStack_468;
  undefined8 *puStack_460;
  undefined8 uStack_458;
  char acStack_448 [1024];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puStack_468 = &stack0xfffffffffffffb70;
  puStack_460 = &local_4b0;
  uStack_458 = 0xffffff80ffffffe0;
  local_4b0 = param_5;
  uStack_4a8 = param_6;
  local_4a0 = param_7;
  uStack_498 = param_8;
  local_470 = (undefined1 *)register0x00000008;
  vsnprintf(acStack_448,0x400,param_4,&local_470);
  ___android_log_buf_write(param_1,param_2,param_3,acStack_448,param_5,param_6,param_7,param_8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001236a0  __android_log_assert  size=104

void __android_log_assert
               (undefined8 param_1,undefined8 *param_2,byte *param_3,char *param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
                    /* WARNING: Subroutine does not return */
  __android_log_buf_vassert
            (param_1,0,param_2,param_3,param_4,(undefined8 *)&stack0xffffffffffffffd0,param_7,
             param_8,param_9);
}


// ==== 00123708  __android_log_buf_vassert  size=264

/* __android_log_buf_vassert(int, char const*, char const*, char const*, std::__va_list) */

void __android_log_buf_vassert
               (undefined8 param_1_00,int param_2,undefined8 *param_3,byte *param_4,char *param_5,
               undefined8 *param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  undefined8 uVar1;
  long lVar2;
  int *piVar3;
  char local_450 [8];
  char acStack_448 [5];
  char acStack_443 [3];
  char acStack_440 [5];
  char acStack_43b [1003];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (param_5 == (char *)0x0) {
    if (param_3 == (undefined8 *)0x0) {
      acStack_448 = (char  [5])s_Unspecified_assertion_failed_001084f6._8_5_;
      local_450 = (char  [8])s_Unspecified_assertion_failed_001084f6._0_8_;
      acStack_43b._0_8_ = s_Unspecified_assertion_failed_001084f6._21_8_;
      acStack_443 = (char  [3])s_Unspecified_assertion_failed_001084f6._13_3_;
      acStack_440 = (char  [5])s_Unspecified_assertion_failed_001084f6._16_5_;
    }
    else {
      snprintf(param_1_00,local_450,0x400,0x400,"Assertion failed: %s",param_3,param_7,param_8,
               param_9);
      param_6 = param_3;
    }
  }
  else {
    uStack_48 = param_6[1];
    local_50 = *param_6;
    uStack_38 = param_6[3];
    uStack_40 = param_6[2];
    vsnprintf(local_450,0x400,param_5,&local_50);
  }
  do {
    uVar1 = __strlen_chk(local_450,0x400);
    lVar2 = __write_chk(2,local_450,uVar1,0x400);
    if (lVar2 != -1) break;
    piVar3 = (int *)__errno();
  } while (*piVar3 == 4);
  do {
    lVar2 = __write_chk(2,&DAT_0010987c,1,2);
    if (lVar2 != -1) break;
    piVar3 = (int *)__errno();
  } while (*piVar3 == 4);
  ___android_log_buf_write(param_2,7,param_4,local_450,param_6,param_7,param_8,param_9);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00123810  __android_log_buf_assert  size=80

void __android_log_buf_assert
               (undefined8 param_1,int param_2,undefined8 *param_3,byte *param_4,char *param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
                    /* WARNING: Subroutine does not return */
  __android_log_buf_vassert
            (param_1,param_2,param_3,param_4,param_5,(undefined8 *)&stack0xffffffffffffffd0,param_7,
             param_8,param_9);
}


// ==== 00123860  ___android_log_bwrite  size=108

void ___android_log_bwrite(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = &local_4c;
  uStack_40 = 4;
  local_4c = param_1;
  local_38 = param_2;
  uStack_30 = param_3;
  (*(code *)PTR___write_to_log_init_00134098)(2,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001238cc  ___android_log_btwrite  size=124

void ___android_log_btwrite
               (undefined4 param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined1 local_60 [4];
  undefined4 local_5c;
  undefined4 *local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  local_48 = local_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_58 = &local_5c;
  uStack_50 = 4;
  uStack_40 = 1;
  local_60[0] = param_2;
  local_5c = param_1;
  local_38 = param_3;
  uStack_30 = param_4;
  (*(code *)PTR___write_to_log_init_00134098)(2,&local_58,3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00123948  ___android_log_bswrite  size=156

void ___android_log_bswrite(undefined4 param_1,char *param_2)

{
  long lVar1;
  size_t sVar2;
  undefined4 local_74;
  undefined1 local_70 [4];
  undefined4 local_6c;
  undefined4 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  undefined4 *local_48;
  undefined8 uStack_40;
  char *local_38;
  ulong uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_70[0] = 2;
  local_6c = param_1;
  sVar2 = strlen(param_2);
  local_68 = &local_6c;
  local_58 = local_70;
  uStack_60 = 4;
  local_48 = &local_74;
  uStack_50 = 1;
  uStack_40 = 4;
  local_74 = (undefined4)sVar2;
  uStack_30 = sVar2 & 0xffffffff;
  local_38 = param_2;
  (*(code *)PTR___write_to_log_init_00134098)(2,&local_68,4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001239e4  ___android_log_security_bswrite  size=156

void ___android_log_security_bswrite(undefined4 param_1,char *param_2)

{
  long lVar1;
  size_t sVar2;
  undefined4 local_74;
  undefined1 local_70 [4];
  undefined4 local_6c;
  undefined4 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  undefined4 *local_48;
  undefined8 uStack_40;
  char *local_38;
  ulong uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_70[0] = 2;
  local_6c = param_1;
  sVar2 = strlen(param_2);
  local_68 = &local_6c;
  local_58 = local_70;
  uStack_60 = 4;
  local_48 = &local_74;
  uStack_50 = 1;
  uStack_40 = 4;
  local_74 = (undefined4)sVar2;
  uStack_30 = sVar2 & 0xffffffff;
  local_38 = param_2;
  (*(code *)PTR___write_to_log_init_00134098)(6,&local_68,4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00123a80  __write_to_log_daemon  size=748

/* __write_to_log_daemon(log_id, iovec*, unsigned long) */

uint __write_to_log_daemon
               (ulong param_1,undefined8 *param_2,long param_3,undefined8 param_4,undefined8 param_5
               ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  bool bVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  size_t sVar14;
  ulong uVar15;
  EventTagMap *pEVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  EventTagMap *pEVar21;
  byte *__string;
  undefined8 *puVar22;
  ulong local_80;
  timespec tStack_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar15 = param_1;
  if (param_3 != 0) {
    uVar2 = (uint)param_1;
    lVar18 = 0;
    lVar19 = 8;
    lVar20 = param_3;
    do {
      plVar17 = (long *)((long)param_2 + lVar19);
      lVar20 = lVar20 + -1;
      lVar19 = lVar19 + 0x10;
      lVar18 = *plVar17 + lVar18;
    } while (lVar20 != 0);
    if (lVar18 != 0) {
      puVar13 = (undefined4 *)__errno();
      uVar1 = *puVar13;
      bVar9 = android_log_clockid();
      uVar11 = clock_gettime((uint)bVar9,&tStack_78);
      uVar15 = (ulong)uVar11;
      if ((uVar2 == 2) || (uVar2 == 5)) {
        if ((ulong)param_2[1] < 4) {
          uVar11 = 0xffffffea;
        }
        else {
          local_80 = 0;
          pEVar16 = DAT_001345d8;
          if (DAT_001345d8 == (EventTagMap *)0x0) {
            iVar12 = __android_log_trylock();
            if (DAT_001345d8 != (EventTagMap *)0x0) {
              pEVar16 = DAT_001345d8;
              if (iVar12 == 0) goto LAB_00123d60;
              goto LAB_00123b50;
            }
            pEVar16 = android_openEventTagMap((char *)0x0);
            pEVar21 = pEVar16;
            if (iVar12 == 0) {
              DAT_001345d8 = pEVar16;
              if (pEVar16 == (EventTagMap *)0x0) {
                DAT_001345d8 = (EventTagMap *)0xffffffffffffffff;
              }
LAB_00123d60:
              pEVar16 = DAT_001345d8;
              __android_log_unlock();
              goto LAB_00123b50;
            }
          }
          else {
LAB_00123b50:
            pEVar21 = (EventTagMap *)0x0;
          }
          if (pEVar16 + 1 < (EventTagMap *)0x2) {
            plVar17 = (long *)0x0;
          }
          else {
            plVar17 = android_lookupEventTag_len
                                (pEVar16,(long *)&local_80,(ulong)*(uint *)*param_2,param_4,param_5,
                                 param_6,param_7,param_8);
          }
          bVar9 = __android_log_is_loggable_len(4,(char *)plVar17,local_80,2);
          uVar15 = (ulong)bVar9;
          if (pEVar21 != (EventTagMap *)0x0) {
            uVar15 = android_closeEventTagMap(pEVar21);
          }
          if (!bVar9) goto LAB_00123c0c;
LAB_00123c40:
          puVar6 = PTR___android_log_transport_write_00132888;
          uVar2 = 1 << (ulong)(uVar2 & 0x1f);
          plVar17 = (long *)*(long *)PTR___android_log_transport_write_00132888;
          uVar8 = 0;
          puVar5 = (undefined8 *)PTR___android_log_persist_write_00132880;
          while ((uVar11 = uVar8, plVar4 = plVar17,
                 PTR___android_log_persist_write_00132880 = (undefined *)puVar5,
                 plVar4 != (long *)puVar6 && (plVar4 != (long *)*plVar4))) {
            plVar17 = (long *)*plVar4;
            uVar8 = uVar11;
            if ((*(uint *)(plVar4 + 3) & uVar2) != 0) {
              uVar15 = (*(code *)plVar4[8])(param_1 & 0xffffffff,&tStack_78,param_2,param_3);
              plVar17 = (long *)*plVar4;
              uVar8 = (uint)uVar15;
              puVar5 = (undefined8 *)PTR___android_log_persist_write_00132880;
              if ((int)uVar11 < 0) {
                uVar8 = uVar11;
              }
            }
          }
          puVar7 = (undefined8 *)*puVar5;
          while ((puVar22 = puVar7, puVar22 != puVar5 && (puVar22 != (undefined8 *)*puVar22))) {
            puVar7 = (undefined8 *)*puVar22;
            if ((*(uint *)(puVar22 + 3) & uVar2) != 0) {
              uVar15 = (*(code *)puVar22[8])(param_1 & 0xffffffff,&tStack_78,param_2,param_3);
              puVar7 = (undefined8 *)*puVar22;
            }
          }
        }
      }
      else {
        if (uVar2 == 6) {
          if ((ulong)param_2[1] < 4) {
            *puVar13 = uVar1;
            goto LAB_00123b20;
          }
          uVar11 = check_log_uid_permissions();
          uVar15 = (ulong)uVar11;
          if ((int)uVar11 < 0) goto LAB_00123d08;
          bVar10 = __android_log_security();
          uVar15 = (ulong)bVar10;
          if (bVar10 != 0) goto LAB_00123c40;
        }
        else {
          __string = (byte *)*param_2;
          uVar11 = 2;
          uVar15 = 0;
          if ((__string == (byte *)0x0) || (param_2[1] == 0)) {
LAB_00123b98:
            if (__string != (byte *)0x0) goto LAB_00123c18;
            __string = (byte *)0x0;
          }
          else {
            uVar11 = (uint)*__string;
            uVar15 = param_2[1] - 1;
            if (uVar15 == 0) {
              __string = (byte *)param_2[2];
              uVar15 = 0;
              if (__string != (byte *)0x0) {
                uVar15 = param_2[3];
              }
              goto LAB_00123b98;
            }
            __string = __string + 1;
LAB_00123c18:
            sVar14 = strnlen((char *)__string,uVar15);
            if (uVar15 <= sVar14) {
              __string = (byte *)0x0;
            }
          }
          bVar9 = __android_log_is_loggable_len(uVar11,(char *)__string,uVar15 - 1,2);
          uVar15 = (ulong)bVar9;
          if (bVar9) goto LAB_00123c40;
        }
LAB_00123c0c:
        uVar11 = 0xffffffff;
      }
LAB_00123d08:
      *puVar13 = uVar1;
      goto LAB_00123d0c;
    }
  }
LAB_00123b20:
  uVar11 = 0xffffffea;
LAB_00123d0c:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar15);
}


// ==== 00123d6c  check_log_uid_permissions  size=268

/* check_log_uid_permissions() */

undefined4 check_log_uid_permissions(void)

{
  long lVar1;
  __uid_t _Var2;
  __gid_t _Var3;
  int iVar4;
  __gid_t *__list;
  long lVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  _Var2 = getuid();
  if (((_Var2 != 0) && (_Var2 != 1000)) && (_Var2 != 0x3ef)) {
    _Var2 = geteuid();
    uVar6 = 0;
    if (((_Var2 != 0) && (uVar6 = 0, _Var2 != 1000)) && (_Var2 != 0x3ef)) {
      uVar6 = 0;
      _Var3 = getgid();
      if (((_Var3 != 0) && (_Var3 != 1000)) && (_Var3 != 0x3ef)) {
        uVar6 = 0;
        _Var3 = getegid();
        if (((_Var3 != 0) && (_Var3 != 1000)) && (_Var3 != 0x3ef)) {
          iVar4 = getgroups(0,(__gid_t *)0x0);
          if (iVar4 < 1) {
LAB_00123e70:
            uVar6 = 0xffffffff;
          }
          else {
            __list = (__gid_t *)calloc((long)iVar4,4);
            if (__list == (__gid_t *)0x0) {
              uVar6 = 0xfffffff4;
            }
            else {
              iVar4 = getgroups(iVar4,__list);
              lVar5 = (long)iVar4;
              do {
                if (lVar5 < 1) {
                  free(__list);
                  goto LAB_00123e70;
                }
                lVar1 = lVar5 + -1;
                lVar5 = lVar5 + -1;
              } while (__list[lVar1] != 0x3ef);
              free(__list);
              uVar6 = 0;
            }
          }
        }
      }
    }
  }
  return uVar6;
}


// ==== 00123e78  __android_log_config_write  size=200

void __android_log_config_write(void)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  
  puVar2 = PTR_DAT_00132890;
  uVar1 = *(uint *)PTR_DAT_00132890;
  if ((uVar1 == 0) || ((uVar1 & 1) != 0)) {
    __android_log_add_transport
              ((long *)PTR___android_log_transport_write_00132888,
               (long *)PTR_logdLoggerWrite_00132898);
    __android_log_add_transport
              ((long *)PTR___android_log_persist_write_00132880,(long *)PTR_pmsgLoggerWrite_001328a0
              );
    uVar1 = *(uint *)puVar2;
  }
  if ((uVar1 >> 4 & 1) != 0) {
    plVar5 = *(long **)PTR___android_log_transport_write_00132888;
    plVar4 = (long *)PTR___android_log_transport_write_00132888;
    if (plVar5 == (long *)PTR___android_log_transport_write_00132888) {
LAB_00123f2c:
      __android_log_add_transport(plVar4,(long *)PTR_stderrLoggerWrite_001328a8);
      return;
    }
    do {
      plVar4 = (long *)PTR___android_log_persist_write_00132880;
      if ((plVar5 == (long *)PTR___android_log_transport_write_00132888) ||
         (plVar5 == (long *)*plVar5)) goto LAB_00123f2c;
      bVar3 = plVar5 != (long *)PTR_stderrLoggerWrite_001328a8;
      plVar5 = (long *)*plVar5;
    } while (bVar3);
  }
  return;
}


// ==== 00123f40  __android_log_add_transport  size=204

/* __android_log_add_transport(listnode*, android_log_transport_write*) */

void __android_log_add_transport(long *param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  
  uVar2 = 0;
  do {
    if ((uVar2 < 8) || (uVar2 - 0x10 < 0xe)) {
      plVar3 = (long *)*param_1;
      if (plVar3 == param_1) {
        if (((code *)param_2[5] == (code *)0x0) ||
           (iVar1 = (*(code *)param_2[5])(uVar2), -1 < iVar1)) {
LAB_00123fe4:
          *param_2 = (long)param_1;
          param_2[1] = param_1[1];
          *(long **)param_1[1] = param_2;
          param_1[1] = (long)param_2;
          return;
        }
      }
      else {
        do {
          if (plVar3 == (long *)*plVar3) break;
          if ((code *)plVar3[5] == (code *)0x0) {
            return;
          }
          iVar1 = (*(code *)plVar3[5])(uVar2);
          if ((iVar1 < 0) &&
             (((code *)param_2[5] == (code *)0x0 ||
              (iVar1 = (*(code *)param_2[5])(uVar2), -1 < iVar1)))) goto LAB_00123fe4;
          plVar3 = (long *)*plVar3;
        } while (plVar3 != param_1);
      }
    }
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x1e) {
      return;
    }
  } while( true );
}


// ==== 0012400c  __android_log_config_write_close  size=132

void __android_log_config_write_close(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  
  puVar3 = PTR___android_log_transport_write_00132888;
  puVar1 = *(undefined8 **)PTR___android_log_transport_write_00132888;
  puVar2 = (undefined8 *)PTR___android_log_persist_write_00132880;
  while ((PTR___android_log_persist_write_00132880 = (undefined *)puVar2,
         puVar1 != (undefined8 *)puVar3 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    *(undefined4 *)(puVar1 + 3) = 0;
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
    puVar2 = (undefined8 *)PTR___android_log_persist_write_00132880;
  }
  puVar1 = (undefined8 *)*puVar2;
  while ((puVar1 != puVar2 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    *(undefined4 *)(puVar1 + 3) = 0;
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
  }
  return;
}


// ==== 00124090  __android_log_lock  size=12

int __android_log_lock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_001345e4);
  return iVar1;
}


// ==== 0012409c  __android_log_trylock  size=12

int __android_log_trylock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_001345e4);
  return iVar1;
}


// ==== 001240a8  __android_log_unlock  size=12

int __android_log_unlock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_001345e4);
  return iVar1;
}


// ==== 001240b4  stderrAvailable  size=28

/* stderrAvailable(log_id) */

undefined4 stderrAvailable(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffea;
  if ((param_1 < 8 || param_1 - 0x10 < 0xe) && param_1 != 7) {
    uVar1 = 1;
  }
  return uVar1;
}


// ==== 001240d0  stderrOpen  size=380

/* stderrOpen() */

void stderrOpen(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  FILE *__stream;
  long *__ptr;
  undefined4 *puVar6;
  char *pcVar7;
  char *__s;
  undefined8 uVar8;
  bool bVar9;
  char *local_60;
  long local_58;
  
  puVar2 = PTR_stderr_00132878;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*(FILE **)PTR_stderr_00132878 == (FILE *)0x0) ||
     (iVar4 = fileno(*(FILE **)PTR_stderr_00132878), puVar3 = PTR_stderrLoggerWrite_001328a8,
     iVar4 < 0)) {
    iVar4 = -9;
    goto LAB_00124130;
  }
  if (*(long *)(PTR_stderrLoggerWrite_001328a8 + 0x20) == 0) {
    __ptr = (long *)calloc(1,0x10);
    if (__ptr != (long *)0x0) {
      puVar6 = android_log_format_new();
      *__ptr = (long)puVar6;
      if (puVar6 != (undefined4 *)0x0) {
        pcVar7 = getenv("ANDROID_PRINTF_LOG");
        if (pcVar7 == (char *)0x0) {
LAB_001241f4:
          uVar5 = android_log_formatFromString("threadtime");
          android_log_setPrintFormat(*__ptr,uVar5);
        }
        else {
          __s = strdup(pcVar7);
          local_60 = (char *)0x0;
          pcVar7 = strtok_r(__s,",:; \t\n\r\f",&local_60);
          bVar9 = false;
          while (pcVar7 != (char *)0x0) {
            iVar4 = android_log_formatFromString(pcVar7);
            if ((iVar4 != 0) && (uVar8 = android_log_setPrintFormat(*__ptr,iVar4), 0 < (int)uVar8))
            {
              bVar9 = true;
            }
            pcVar7 = strtok_r((char *)0x0,",:; \t\n\r\f",&local_60);
          }
          free(__s);
          if (!bVar9) goto LAB_001241f4;
        }
        pcVar7 = getenv("ANDROID_LOG_TAGS");
        if (pcVar7 != (char *)0x0) {
          android_log_addFilterString((uint *)*__ptr,pcVar7);
        }
        __stream = *(FILE **)puVar2;
        *(long **)(puVar3 + 0x20) = __ptr;
        goto LAB_00124124;
      }
      free(__ptr);
    }
    iVar4 = -0xc;
  }
  else {
    __stream = *(FILE **)puVar2;
LAB_00124124:
    iVar4 = fileno(__stream);
  }
LAB_00124130:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


// ==== 0012424c  stderrClose  size=76

/* stderrClose() */

void stderrClose(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(PTR_stderrLoggerWrite_001328a8 + 0x20);
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined8 *)(PTR_stderrLoggerWrite_001328a8 + 0x20) = 0;
    if ((void *)*puVar1 != (void *)0x0) {
      android_log_format_free
                ((void *)*puVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      *puVar1 = 0;
    }
    if ((EventTagMap *)puVar1[1] != (EventTagMap *)0x0) {
      android_closeEventTagMap((EventTagMap *)puVar1[1]);
      puVar1[1] = 0;
    }
  }
  return;
}


// ==== 00124298  stderrWrite  size=480

/* stderrWrite(log_id, timespec*, iovec*, unsigned long) */

void stderrWrite(uint param_1,undefined8 *param_2,long param_3,undefined1 *param_4,
                undefined8 param_5,undefined8 *param_6,ulong param_7,undefined8 *param_8)

{
  size_t __n;
  long lVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  int *piVar6;
  EventTagMap *pEVar7;
  undefined1 *puVar8;
  ulong uVar9;
  long lVar10;
  size_t *psVar11;
  long *plVar12;
  undefined *extraout_d0;
  long alStack_18b0 [2];
  int local_18a0;
  char *local_1890;
  long local_1878;
  undefined1 auStack_1870 [1024];
  uint local_1470;
  __pid_t local_146c;
  undefined4 local_1468;
  undefined8 local_1464;
  uint local_145c;
  __uid_t local_1458;
  undefined1 auStack_1454 [5100];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  plVar12 = *(long **)(PTR_stderrLoggerWrite_001328a8 + 0x20);
  if (plVar12 == (long *)0x0) {
    uVar4 = 0xfffffff7;
  }
  else {
    uVar4 = 0xffffffea;
    if ((param_3 != 0) && (param_4 != (undefined1 *)0x0)) {
      local_1470 = 0x1c0000;
      puVar8 = param_4;
      local_146c = getpid();
      local_1468 = gettid();
      local_1464 = CONCAT44((int)param_2[1],(int)*param_2);
      local_145c = param_1;
      local_1458 = getuid();
      uVar9 = 0;
      psVar11 = (size_t *)(param_3 + 8);
      do {
        __n = 0xfe4 - (uVar9 & 0xffff);
        if (*psVar11 + (uVar9 & 0xffff) < 0xfe5) {
          __n = *psVar11;
        }
        if (__n != 0) {
          memcpy(auStack_1454 + (uVar9 & 0xffff),(void *)psVar11[-1],__n);
          uVar4 = (local_1470 & 0xffff) + (int)__n;
          uVar9 = (ulong)uVar4;
          local_1470 = CONCAT22(local_1470._2_2_,(short)uVar4);
        }
        param_4 = param_4 + -1;
        psVar11 = psVar11 + 2;
      } while (param_4 != (undefined1 *)0x0);
      if ((param_1 | 4) == 6) {
        pEVar7 = (EventTagMap *)plVar12[1];
        if (pEVar7 == (EventTagMap *)0x0) {
          pEVar7 = android_openEventTagMap((char *)0x0);
          plVar12[1] = (long)pEVar7;
        }
        puVar8 = auStack_1870;
        param_5 = 0x400;
        iVar3 = android_log_processBinaryLogBuffer
                          ((ushort *)&local_1470,alStack_18b0,pEVar7,puVar8,0x400,param_6,param_7,
                           param_8);
      }
      else {
        uVar5 = android_log_processLogBuffer((ushort *)&local_1470,alStack_18b0);
        iVar3 = (int)uVar5;
      }
      if ((iVar3 < 0) && (local_1878 == 0)) {
        uVar4 = 0xffffffea;
      }
      else {
        bVar2 = android_log_shouldPrintLine((int *)*plVar12,local_1890,local_18a0);
        if (bVar2) {
          lVar10 = *plVar12;
          iVar3 = fileno(*(FILE **)PTR_stderr_00132878);
          uVar9 = android_log_printLogLine
                            (extraout_d0,lVar10,iVar3,alStack_18b0,puVar8,param_5,param_6,param_7,
                             param_8);
          if ((int)uVar9 < 0) {
            piVar6 = (int *)__errno();
            uVar4 = 0xffffffea;
            if (*piVar6 != 0) {
              uVar4 = -*piVar6;
            }
            goto LAB_00124440;
          }
        }
        uVar4 = local_1470 & 0xffff;
      }
    }
  }
LAB_00124440:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00124478  android_log_shouldPrintLine  size=104

bool android_log_shouldPrintLine(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 2);
  do {
    if (puVar2 == (undefined8 *)0x0) {
LAB_001244c4:
      iVar1 = *param_1;
LAB_001244c8:
      return iVar1 <= param_3;
    }
    iVar1 = strcmp(param_2,(char *)*puVar2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(puVar2 + 1);
      if (iVar1 != 1) goto LAB_001244c8;
      goto LAB_001244c4;
    }
    puVar2 = (undefined8 *)puVar2[2];
  } while( true );
}


// ==== 001244e0  android_log_format_new  size=88

undefined4 * android_log_format_new(void)

{
  bool bVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)calloc(1,0x20);
  *(undefined8 *)(puVar2 + 4) = 1;
  *puVar2 = 2;
  *(undefined4 *)((long)puVar2 + 0x17) = 0;
  bVar1 = android_log_clockid();
  *(bool *)((long)puVar2 + 0x1b) = bVar1;
  DAT_0013460c = 0;
  return puVar2;
}


// ==== 00124538  android_log_format_free  size=188

void android_log_format_free
               (void *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  void *__ptr;
  undefined *__ptr_00;
  void *pvVar1;
  undefined8 extraout_d0;
  undefined8 uVar2;
  undefined8 extraout_d0_00;
  
  __ptr = *(void **)((long)param_1 + 8);
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((long)__ptr + 0x10);
    free(__ptr);
    __ptr = pvVar1;
  }
  free(param_1);
  uVar2 = extraout_d0;
  if ((undefined **)PTR_LOOP_00134108 != &PTR_LOOP_00134108) {
    do {
      __ptr_00 = PTR_LOOP_00134108;
      *(undefined8 *)(*(long *)PTR_LOOP_00134108 + 8) = *(undefined8 *)(PTR_LOOP_00134108 + 8);
      **(undefined8 **)(__ptr_00 + 8) = *(undefined8 *)__ptr_00;
      if (__ptr_00 == PTR_LOOP_00134108) {
        __android_log_assert
                  (uVar2,(undefined8 *)"node == list_head(&convertHead)",(byte *)0x0,
                   "corrupted list",param_4,param_5,param_6,param_7,param_8);
      }
      free(__ptr_00);
      uVar2 = extraout_d0_00;
    } while ((undefined **)PTR_LOOP_00134108 != &PTR_LOOP_00134108);
  }
  return;
}


// ==== 001245f4  android_log_setPrintFormat  size=224

undefined8 android_log_setPrintFormat(long param_1,undefined4 param_2)

{
  switch(param_2) {
  case 9:
    *(undefined1 *)(param_1 + 0x14) = 1;
    return 0;
  case 10:
    *(undefined1 *)(param_1 + 0x15) = 1;
    return 0;
  case 0xb:
    *(undefined1 *)(param_1 + 0x17) = 1;
    return 0;
  case 0xc:
    *(undefined1 *)(param_1 + 0x18) = 1;
    return 0;
  case 0xd:
    *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) ^ 1;
    return 0;
  case 0xe:
    *(undefined1 *)(param_1 + 0x1a) = 1;
    return 0;
  case 0xf:
    *(undefined1 *)(param_1 + 0x1b) = 1;
    return 0;
  case 0x10:
    *(undefined1 *)(param_1 + 0x1c) = 1;
    return 0;
  case 0x11:
    *(undefined1 *)(param_1 + 0x1d) = 1;
    DAT_0013460c = 1;
    return 0;
  case 0x12:
    *(undefined1 *)(param_1 + 0x16) = 1;
    return 0;
  default:
    *(undefined4 *)(param_1 + 0x10) = param_2;
    return 1;
  }
}


// ==== 001246d4  android_log_formatFromString  size=852

undefined4 android_log_formatFromString(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *__s1;
  
  iVar1 = strcmp(param_1,"brief");
  if (iVar1 == 0) {
    DAT_00134610 = 1;
  }
  else {
    iVar1 = strcmp(param_1,"process");
    if (iVar1 == 0) {
      DAT_00134610 = 2;
    }
    else {
      iVar1 = strcmp(param_1,"tag");
      if (iVar1 == 0) {
        DAT_00134610 = 3;
      }
      else {
        iVar1 = strcmp(param_1,"thread");
        if (iVar1 == 0) {
          DAT_00134610 = 4;
        }
        else {
          iVar1 = strcmp(param_1,"raw");
          if (iVar1 == 0) {
            DAT_00134610 = 5;
          }
          else {
            iVar1 = strcmp(param_1,"time");
            if (iVar1 == 0) {
              DAT_00134610 = 6;
            }
            else {
              iVar1 = strcmp(param_1,"threadtime");
              if (iVar1 == 0) {
                DAT_00134610 = 7;
              }
              else {
                iVar1 = strcmp(param_1,"long");
                if (iVar1 == 0) {
                  DAT_00134610 = 8;
                }
                else {
                  iVar1 = strcmp(param_1,"color");
                  if ((iVar1 == 0) || (iVar1 = strcmp(param_1,"colour"), iVar1 == 0)) {
                    DAT_00134610 = 9;
                  }
                  else {
                    iVar1 = strcmp(param_1,"usec");
                    if (iVar1 == 0) {
                      DAT_00134610 = 10;
                    }
                    else {
                      iVar1 = strcmp(param_1,"nsec");
                      if (iVar1 == 0) {
                        DAT_00134610 = 0x12;
                      }
                      else {
                        iVar1 = strcmp(param_1,"printable");
                        if (iVar1 == 0) {
                          DAT_00134610 = 0xb;
                        }
                        else {
                          iVar1 = strcmp(param_1,"year");
                          if (iVar1 == 0) {
                            DAT_00134610 = 0xc;
                          }
                          else {
                            iVar1 = strcmp(param_1,"zone");
                            if (iVar1 == 0) {
                              DAT_00134610 = 0xd;
                            }
                            else {
                              iVar1 = strcmp(param_1,"epoch");
                              if (iVar1 == 0) {
                                DAT_00134610 = 0xe;
                              }
                              else {
                                iVar1 = strcmp(param_1,"monotonic");
                                if (iVar1 == 0) {
                                  DAT_00134610 = 0xf;
                                }
                                else {
                                  iVar1 = strcmp(param_1,"uid");
                                  if (iVar1 == 0) {
                                    DAT_00134610 = 0x10;
                                  }
                                  else {
                                    iVar1 = strcmp(param_1,"descriptive");
                                    if (iVar1 == 0) {
                                      DAT_00134610 = 0x11;
                                    }
                                    else {
                                      pcVar2 = getenv("TZ");
                                      if (pcVar2 == (char *)0x0) {
                                        pcVar2 = (char *)0x0;
                                      }
                                      else {
                                        pcVar2 = strdup(pcVar2);
                                      }
                                      setenv("TZ",param_1,1);
                                      tzset();
                                      __s1 = *(char **)PTR_tzname_001328b0;
                                      if ((__s1 == (char *)0x0) ||
                                         ((((iVar1 = strcmp(__s1,"UTC"), iVar1 == 0 ||
                                            (iVar1 = strcmp(__s1,"GMT"), iVar1 == 0)) &&
                                           (iVar1 = strcasecmp(param_1,"UTC"), iVar1 != 0)) &&
                                          (iVar1 = strcasecmp(param_1,"GMT"), iVar1 != 0)))) {
                                        if (pcVar2 == (char *)0x0) {
                                          unsetenv("TZ");
                                        }
                                        else {
                                          setenv("TZ",pcVar2,1);
                                        }
                                        tzset();
                                        DAT_00134610 = 0;
                                      }
                                      else {
                                        DAT_00134610 = 0xd;
                                      }
                                      free(pcVar2);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return DAT_00134610;
}


// ==== 00124a28  android_log_addFilterRule  size=408

undefined4 android_log_addFilterRule(uint *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  char *pcVar6;
  size_t __n;
  uint uVar7;
  
  pcVar4 = strrchr(param_2,0x3a);
  if (pcVar4 == (char *)0x0) {
    __n = strlen(param_2);
  }
  else {
    __n = (long)pcVar4 - (long)param_2;
  }
  if (__n == 0) {
    return 0xffffffff;
  }
  if (param_2[__n] == ':') {
    uVar1 = tolower((uint)(byte)param_2[__n + 1]);
    uVar1 = uVar1 & 0xff;
    uVar7 = uVar1 - 0x30;
    if (uVar7 < 10) {
      if (uVar1 < 0x38) {
        if (uVar7 == 0) {
          return 0xffffffff;
        }
      }
      else {
LAB_00124a9c:
        uVar7 = 2;
      }
    }
    else {
      uVar3 = 0xffffffff;
      if (uVar1 < 0x73) {
        switch(uVar1) {
        case 100:
          uVar7 = 3;
          break;
        case 0x65:
          uVar7 = 6;
          break;
        case 0x66:
          uVar7 = 7;
          break;
        case 0x67:
        case 0x68:
          goto switchD_00124ad0_caseD_67;
        case 0x69:
          uVar7 = 4;
          break;
        default:
          if (uVar1 != 0x2a) {
            return 0xffffffff;
          }
          goto LAB_00124b10;
        }
      }
      else if (uVar1 == 0x73) {
        uVar7 = 8;
      }
      else {
        if (uVar1 == 0x76) goto LAB_00124a9c;
        if (uVar1 != 0x77) {
          return 0xffffffff;
        }
        uVar7 = 5;
      }
    }
  }
  else {
LAB_00124b10:
    uVar7 = 1;
  }
  iVar2 = strncmp("*",param_2,__n);
  if (iVar2 == 0) {
    uVar1 = 3;
    if (uVar7 != 1) {
      uVar1 = uVar7;
    }
    *param_1 = uVar1;
    uVar3 = 0;
  }
  else {
    uVar1 = 2;
    if (uVar7 != 1) {
      uVar1 = uVar7;
    }
    pcVar4 = strdup(param_2);
    pcVar4[__n] = '\0';
    puVar5 = (undefined8 *)calloc(1,0x18);
    pcVar6 = strdup(pcVar4);
    *puVar5 = pcVar6;
    *(uint *)(puVar5 + 1) = uVar1;
    free(pcVar4);
    uVar3 = 0;
    puVar5[2] = *(undefined8 *)(param_1 + 2);
    *(undefined8 **)(param_1 + 2) = puVar5;
  }
switchD_00124ad0_caseD_67:
  return uVar3;
}


// ==== 00124bc0  android_log_addFilterString  size=188

undefined4 android_log_addFilterString(uint *param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  char *__ptr;
  char *pcVar3;
  undefined4 uVar4;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __ptr = strdup(param_2);
  local_40 = __ptr;
  pcVar3 = strsep(&local_40," \t,");
  do {
    if (pcVar3 == (char *)0x0) {
      uVar4 = 0;
LAB_00124c48:
      free(__ptr);
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return uVar4;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if ((*pcVar3 != '\0') && (iVar2 = android_log_addFilterRule(param_1,pcVar3), iVar2 < 0)) {
      uVar4 = 0xffffffff;
      goto LAB_00124c48;
    }
    pcVar3 = strsep(&local_40," \t,");
  } while( true );
}


// ==== 00124c7c  android_log_processLogBuffer  size=368

undefined8 android_log_processLogBuffer(ushort *param_1,long *param_2)

{
  uint uVar1;
  ushort uVar2;
  char *__ptr;
  size_t __size;
  ushort *puVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  
  param_2[6] = 0;
  param_2[7] = 0;
  *param_2 = (long)*(int *)(param_1 + 6);
  param_2[1] = (long)*(int *)(param_1 + 8);
  *(undefined4 *)((long)param_2 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((long)param_2 + 0x1c) = *(undefined4 *)(param_1 + 4);
  uVar4 = (ulong)*param_1;
  if (*param_1 < 3) {
    __ptr = "+++ LOG: entry too small\n";
    __size = 0x19;
LAB_00124dd8:
    fwrite(__ptr,__size,1,*(FILE **)PTR_stderr_00132878);
    return 0xffffffff;
  }
  uVar2 = param_1[1];
  if ((ulong)uVar2 == 0) {
    puVar3 = param_1 + 10;
    goto LAB_00124cfc;
  }
  if (8 < (ushort)(uVar2 - 0x14)) {
    __ptr = "+++ LOG: entry illegal hdr_size\n";
    __size = 0x20;
    goto LAB_00124dd8;
  }
  puVar3 = (ushort *)((long)param_1 + (ulong)uVar2);
  if (uVar2 == 0x1c) {
    *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)(param_1 + 0xc);
    uVar4 = (ulong)*param_1;
    if (1 < *param_1) goto LAB_00124cfc;
  }
  else {
LAB_00124cfc:
    iVar5 = -1;
    uVar6 = 1;
    do {
      if (*(byte *)((long)puVar3 + uVar6) == 0) {
        if (iVar5 != -1) goto LAB_00124d7c;
        iVar5 = (int)uVar6 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
    if (iVar5 != -1) goto LAB_00124d74;
    uVar6 = 1;
    do {
      if ((*(byte *)((long)puVar3 + uVar6) == 0x3a) ||
         (0x5d < (byte)(*(byte *)((long)puVar3 + uVar6) - 0x21))) {
        *(byte *)((long)puVar3 + (uVar6 & 0xffffffff)) = 0;
        uVar4 = (ulong)*param_1;
        iVar5 = (int)uVar6 + 1;
        goto LAB_00124d74;
      }
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
  }
  iVar5 = (int)uVar4 + -1;
LAB_00124d74:
  uVar6 = uVar4 - 1;
  *(byte *)((long)puVar3 + uVar6) = 0;
LAB_00124d7c:
  uVar1 = 0;
  if (iVar5 <= (int)uVar6) {
    uVar1 = (int)uVar6 - iVar5;
  }
  *(uint *)(param_2 + 2) = (uint)(byte)*puVar3;
  param_2[4] = (long)((long)puVar3 + 1);
  param_2[5] = (long)(iVar5 + -1);
  param_2[6] = (ulong)uVar1;
  param_2[7] = (long)((long)puVar3 + (long)iVar5);
  return 0;
}


// ==== 00124dec  android_log_processBinaryLogBuffer  size=828

void android_log_processBinaryLogBuffer
               (ushort *param_1,long *param_2,EventTagMap *param_3,undefined1 *param_4,ulong param_5
               ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  undefined *puVar8;
  undefined1 uVar9;
  uint *puVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  uint *puVar15;
  long extraout_d0;
  long extraout_d0_00;
  long extraout_d0_01;
  long lVar16;
  undefined8 extraout_d0_02;
  long local_98;
  undefined1 *local_90;
  uint *local_88;
  ulong local_80;
  long local_78;
  long *local_70;
  long local_68;
  
  lVar16 = DAT_0010a1f8;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  puVar15 = (uint *)(param_1 + 10);
  param_2[6] = 0;
  param_2[7] = 0;
  uVar6 = (uint)param_5;
  *param_2 = (long)*(int *)(param_1 + 6);
  iVar3 = *(int *)(param_1 + 8);
  param_2[2] = lVar16;
  param_2[1] = (long)iVar3;
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((long)param_2 + 0x1c) = *(undefined4 *)(param_1 + 4);
  uVar2 = param_1[1];
  uVar11 = (ulong)uVar2;
  local_88 = puVar15;
  if (uVar11 == 0) {
LAB_00124eb4:
    local_80 = (ulong)*param_1;
    uVar11 = local_80 - 4;
    if (3 < local_80) {
      puVar10 = local_88 + 1;
      uVar1 = *local_88;
      plVar13 = param_2 + 5;
      *plVar13 = 0;
      plVar14 = param_2 + 4;
      *plVar14 = 0;
      local_88 = puVar10;
      local_80 = uVar11;
      if (param_3 == (EventTagMap *)0x0) {
LAB_00124f04:
        puVar8 = &DAT_00109e05;
        param_5 = (ulong)uVar1;
        uVar5 = snprintf(lVar16,param_4,0xffffffffffffffff,(long)(int)uVar6,&DAT_00109e05,param_5,
                         param_6,param_7,param_8);
        if (uVar6 <= uVar5) {
          uVar5 = uVar6 - 1;
        }
        *plVar14 = (long)param_4;
        *plVar13 = (long)(int)uVar5;
        lVar16 = (long)(int)uVar5 + 1;
        param_4 = param_4 + lVar16;
        uVar6 = uVar6 - (int)lVar16;
        lVar16 = extraout_d0_00;
      }
      else {
        puVar8 = param_4;
        plVar7 = android_lookupEventTag_len
                           (param_3,plVar13,(ulong)uVar1,param_4,param_5,param_6,param_7,param_8);
        *plVar14 = (long)plVar7;
        lVar16 = extraout_d0;
        if (plVar7 == (long *)0x0) goto LAB_00124f04;
      }
      local_78 = 0;
      local_70 = (long *)0x0;
      if ((param_3 != (EventTagMap *)0x0) && (DAT_0013460c != '\0')) {
        local_70 = android_lookupEventFormat_len
                             (param_3,&local_78,(ulong)uVar1,puVar8,param_5,param_6,param_7,param_8)
        ;
        lVar16 = extraout_d0_01;
      }
      lVar12 = (long)(int)(uVar6 - 1);
      local_98 = lVar12;
      local_90 = param_4;
      if (local_78 == 0 && uVar11 == 0) {
joined_r0x0012501c:
        if (uVar11 != 0) {
          if ((uVar11 == 1) && ((char)*local_88 == '\n')) {
            local_88 = (uint *)((long)local_88 + 1);
            uVar6 = 0;
            local_80 = 0;
            goto LAB_001250bc;
          }
          fprintf(*(FILE **)PTR_stderr_00132878,"Warning: leftover binary log data (%zu bytes)\n",
                  uVar11);
        }
        uVar6 = 0;
      }
      else {
        uVar6 = android_log_printBinaryEvent
                          (lVar16,(long *)&local_88,&local_80,&local_90,&local_98,&local_70,
                           &local_78,param_7,param_8);
        if ((uVar6 == 1) && (local_70 != (long *)0x0)) {
          if ((ulong)param_1[1] != 0) {
            puVar15 = (uint *)((long)param_1 + (ulong)param_1[1]);
          }
          local_88 = puVar15 + 1;
          local_98 = lVar12;
          local_90 = param_4;
          uVar6 = android_log_printBinaryEvent
                            (extraout_d0_02,(long *)&local_88,&local_80,&local_90,&local_98,
                             (undefined8 *)0x0,(long *)0x0,param_7,param_8);
        }
        if ((int)uVar6 < 0) {
          fwrite("Binary log entry conversion failed\n",0x23,1,*(FILE **)PTR_stderr_00132878);
          uVar9 = 0x21;
        }
        else {
          uVar11 = local_80;
          if (uVar6 == 0) goto joined_r0x0012501c;
          uVar9 = 0x5e;
        }
        if (local_98 == 0) {
          local_90 = local_90 + -1;
          local_98 = 0;
        }
        else {
          local_98 = local_98 + -1;
        }
        *local_90 = uVar9;
        local_80 = 0;
        uVar6 = uVar6 & (int)uVar6 >> 0x1f;
        local_90 = local_90 + 1;
      }
LAB_001250bc:
      *local_90 = 0;
      param_2[6] = (long)local_90 - (long)param_4;
      param_2[7] = (long)param_4;
      goto LAB_001250cc;
    }
  }
  else {
    if (uVar2 - 0x14 < 9) {
      local_88 = (uint *)((long)param_1 + uVar11);
      if (0x17 < uVar2) {
        if (*(int *)(param_1 + 10) == 6) {
          *(undefined4 *)(param_2 + 2) = 5;
          uVar11 = (ulong)param_1[1];
        }
        if (0x1b < (uint)uVar11) {
          *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)(param_1 + 0xc);
        }
      }
      goto LAB_00124eb4;
    }
    fwrite("+++ LOG: entry illegal hdr_size\n",0x20,1,*(FILE **)PTR_stderr_00132878);
  }
  uVar6 = 0xffffffff;
LAB_001250cc:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 00125128  android_log_printBinaryEvent  size=3284

/* android_log_printBinaryEvent(unsigned char const**, unsigned long*, char**, unsigned long*, char
   const**, unsigned long*) */

void android_log_printBinaryEvent
               (undefined8 param_1_00,long *param_2,ulong *param_3,undefined8 *param_4,
               undefined8 *param_5,undefined8 *param_6,long *param_7,undefined8 param_8,
               undefined8 param_9)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  char *pcVar9;
  char *pcVar10;
  bool bVar11;
  char *pcVar12;
  long lVar13;
  long lVar14;
  char *pcVar15;
  byte *pbVar16;
  ulong uVar17;
  ulong uVar18;
  byte *pbVar19;
  uint uVar20;
  long lVar21;
  undefined8 *puVar22;
  char *pcVar23;
  ulong __n;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 uVar24;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  byte *local_e8;
  char *local_d0;
  long local_a0;
  byte *local_90;
  ulong local_88;
  byte *local_80;
  char *local_78;
  char *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  pbVar19 = (byte *)*param_2;
  uVar18 = *param_3;
  pcVar23 = (char *)*param_4;
  pcVar12 = (char *)*param_5;
  local_88 = uVar18;
  local_80 = pbVar19;
  local_78 = pcVar12;
  local_70 = pcVar23;
  if (uVar18 != 0) {
    local_80 = pbVar19 + 1;
    bVar2 = *pbVar19;
    uVar17 = uVar18 - 1;
    local_d0 = pcVar12;
    puVar7 = param_6;
    plVar8 = param_7;
    pcVar10 = pcVar23;
    local_88 = uVar17;
    if (param_6 == (undefined8 *)0x0) goto LAB_00125284;
    local_90 = (byte *)0x0;
    local_e8 = local_90;
    if (param_7 == (long *)0x0) {
      local_a0 = 0;
      lVar13 = local_a0;
    }
    else {
      pbVar16 = (byte *)*param_6;
      local_a0 = 0;
      lVar13 = local_a0;
      if (pbVar16 != (byte *)0x0) {
        lVar13 = *param_7;
        if (lVar13 != 0) {
          bVar3 = *pbVar16;
          if (bVar3 != 0) {
            iVar5 = isspace((uint)bVar3);
            param_1_00 = extraout_d0;
            if (iVar5 != 0) {
              local_90 = pbVar16 + lVar13;
              do {
                lVar13 = lVar13 + -1;
                if (lVar13 == 0) goto LAB_00125288;
                bVar3 = pbVar16[1];
                pbVar16 = pbVar16 + 1;
                iVar5 = isspace((uint)bVar3);
                param_1_00 = extraout_d0_00;
              } while (iVar5 != 0);
            }
            if (bVar3 == 0x28) {
              local_a0 = lVar13 + -1;
              local_90 = pbVar16 + 1;
              pbVar1 = local_90;
              pcVar15 = pcVar23;
              if (local_a0 != 0) {
                pbVar1 = pbVar16 + lVar13;
                do {
                  iVar5 = isspace((uint)*local_90);
                  param_1_00 = extraout_d0_01;
                  if (iVar5 == 0) {
                    uVar20 = (uint)*local_90;
                    if (*local_90 != 0) {
                      pcVar9 = (char *)0x0;
                      goto LAB_00125720;
                    }
                    pcVar9 = (char *)0x0;
                    bVar11 = false;
                    goto LAB_00125a24;
                  }
                  local_a0 = local_a0 + -1;
                  local_90 = local_90 + 1;
                } while (local_a0 != 0);
              }
              bVar11 = true;
              local_90 = pbVar1;
              goto joined_r0x00125a38;
            }
            local_a0 = 0;
            lVar13 = local_a0;
            local_e8 = pbVar16;
            goto LAB_00125294;
          }
        }
LAB_00125284:
        local_90 = (byte *)0x0;
LAB_00125288:
        local_a0 = 0;
        lVar13 = local_a0;
        local_e8 = local_90;
      }
    }
    goto LAB_00125294;
  }
  goto LAB_00125540;
  while( true ) {
    if (local_d0 == (char *)0x0) {
      local_d0 = (char *)0x0;
      uVar18 = 1;
      goto LAB_001257f8;
    }
    iVar5 = isspace(uVar20);
    *pcVar15 = (char)uVar20;
    pcVar9 = (char *)0x0;
    if (iVar5 != 0) {
      pcVar9 = pcVar15;
    }
    local_a0 = local_a0 + -1;
    pcVar15 = local_70 + 1;
    local_d0 = local_78 + -1;
    local_90 = pbVar16;
    param_1_00 = extraout_d0_03;
    local_78 = local_d0;
    local_70 = pcVar15;
    if (local_a0 == 0) {
      bVar11 = true;
      goto LAB_00125a24;
    }
    uVar20 = (uint)*pbVar16;
    if (uVar20 == 0) break;
LAB_00125720:
    pbVar16 = local_90 + 1;
    if ((uVar20 == 0x29) || (uVar20 == 0x7c)) {
      bVar11 = false;
      goto LAB_00125a24;
    }
  }
  bVar11 = false;
LAB_00125a24:
  if (pcVar9 != (char *)0x0) {
    local_78 = pcVar15 + ((long)local_d0 - (long)pcVar9);
    local_d0 = local_78;
    pcVar15 = pcVar9;
    local_70 = pcVar9;
  }
joined_r0x00125a38:
  if (local_d0 != (char *)0x0) {
    if (pcVar23 != pcVar15) {
      *pcVar15 = '=';
      pcVar10 = local_70 + 1;
      local_d0 = local_78 + -1;
      local_78 = local_d0;
      local_70 = pcVar10;
    }
    if (bVar11) {
      local_a0 = 0;
      lVar13 = local_a0;
      local_e8 = local_90;
      goto LAB_00125294;
    }
    lVar21 = 0;
    local_e8 = local_90 + local_a0;
    do {
      bVar3 = local_90[lVar21];
      iVar5 = isspace((uint)bVar3);
      param_1_00 = extraout_d0_04;
      if (iVar5 == 0) {
        local_e8 = local_90 + lVar21;
        lVar13 = local_a0 - lVar21;
        if (bVar3 != 0x7c) goto LAB_00125294;
        if (local_a0 + -1 == lVar21) {
          local_a0 = 0;
          lVar13 = local_a0;
          local_e8 = local_e8 + 1;
          goto LAB_00125294;
        }
        local_e8 = local_e8 + (local_a0 - lVar21);
        goto LAB_00125a78;
      }
      lVar21 = lVar21 + 1;
    } while (local_a0 != lVar21);
    goto LAB_001257ac;
  }
LAB_001257f0:
  local_d0 = (char *)0x0;
LAB_001257f4:
  uVar18 = 1;
  goto LAB_001257f8;
LAB_001257c8:
  bVar2 = local_90[lVar21 + 1];
  iVar5 = isspace((uint)bVar2);
  pcVar12 = local_70;
  pcVar23 = local_78;
  if (iVar5 != 0) goto code_r0x001257dc;
  pcVar10 = (char *)0x0;
  if (bVar2 < 0x36) {
    if (bVar2 == 0x32) {
      if ((puVar22 == (undefined8 *)0x0) || (((ulong)puVar22 & 0x3ff) != 0)) {
        puVar6 = &DAT_00108427;
        goto LAB_00125c14;
      }
      local_70 = local_70 + -lVar13;
      local_d0 = local_d0 + lVar13;
      lVar13 = 0;
      do {
        puVar7 = (undefined8 *)((long)puVar22 + 0x3ff);
        if (-1 < (long)puVar22) {
          puVar7 = puVar22;
        }
        puVar22 = (undefined8 *)((long)puVar7 >> 10);
      } while ((((ulong)puVar22 & 0x3ff) == 0) && (lVar13 = lVar13 + 1, lVar13 != 3));
      local_78 = local_d0;
      iVar5 = snprintf(extraout_d0_05,local_70,0xffffffffffffffff,local_d0,"%ld%cB",puVar22,
                       (ulong)(byte)"KMGTPM: suspend entry "[lVar13],param_8,param_9);
    }
    else {
      if (bVar2 != 0x33) goto LAB_00125d84;
      if ((long)puVar22 + 999U < 1999) {
LAB_00125b80:
        puVar6 = &DAT_00109a53;
        goto LAB_00125c14;
      }
      if (local_d0 == (char *)0x0) {
        if (local_70[-1] != '0') goto LAB_00125b80;
      }
      else {
        *local_70 = local_70[-1];
      }
      lVar13 = 1;
      local_70[-1] = local_70[-2];
      local_70[-2] = local_70[-3];
      local_70[-3] = '.';
      for (uVar18 = 0;
          (local_d0 = pcVar23 + -uVar18, local_d0 == (char *)0x0 || (pcVar12[uVar18] == '0'));
          uVar18 = uVar18 - 1) {
        local_78 = pcVar23 + lVar13;
        local_70 = pcVar12 + (uVar18 - 1);
        lVar13 = lVar13 + 1;
      }
      if (pcVar12[uVar18] == '.') {
        pcVar12 = pcVar12 + uVar18;
      }
      else {
        pcVar12 = pcVar12 + uVar18 + 1;
        local_d0 = pcVar23 + ~uVar18;
        local_78 = local_d0;
        local_70 = pcVar12;
      }
      iVar5 = snprintf(extraout_d0_05,pcVar12,0xffffffffffffffff,local_d0,&DAT_00108adb,puVar7,
                       plVar8,param_8,param_9);
    }
  }
  else {
    if (bVar2 == 0x36) {
      puVar6 = &DAT_001089df;
LAB_00125c14:
      iVar5 = snprintf(extraout_d0_05,local_70,0xffffffffffffffff,local_d0,puVar6,puVar7,plVar8,
                       param_8,param_9);
      goto LAB_00125d80;
    }
    if (bVar2 != 0x73) goto LAB_00125d84;
    local_d0 = local_d0 + lVar13;
    pcVar12 = local_70 + -lVar13;
    if (puVar22 < (undefined8 *)0x15180) {
      if ((undefined8 *)0x3b < puVar22) {
        uVar24 = extraout_d0_05;
        if ((undefined8 *)0xe0f < puVar22) goto LAB_00125b9c;
        pcVar23 = "%lu:";
        goto LAB_00125cf8;
      }
      pcVar23 = "%lus";
      uVar24 = extraout_d0_05;
    }
    else {
      local_78 = local_d0;
      local_70 = pcVar12;
      iVar5 = snprintf(extraout_d0_05,pcVar12,0xffffffffffffffff,local_d0,"%lud ",
                       (ulong)puVar22 / 0x15180,plVar8,param_8,param_9);
      pcVar10 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00125d84;
      pcVar12 = pcVar12 + (long)pcVar10;
      local_d0 = local_d0 + -(long)pcVar10;
      puVar22 = (undefined8 *)((ulong)puVar22 % 0x15180 + 0x15180);
      uVar24 = extraout_d0_06;
LAB_00125b9c:
      uVar18 = ((ulong)puVar22 & 0xffffffff) / 0xe10 & 0xff;
      local_78 = local_d0;
      local_70 = pcVar12;
      iVar5 = snprintf(uVar24,pcVar12,0xffffffffffffffff,local_d0,&DAT_00109e11,
                       (ulong)(uint)((int)uVar18 + (int)(uVar18 / 0x18) * -0x18),plVar8,param_8,
                       param_9);
      pcVar10 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00125d84;
      pcVar12 = pcVar12 + (long)pcVar10;
      local_d0 = local_d0 + -(long)pcVar10;
      pcVar23 = "%02lu:";
      uVar24 = extraout_d0_08;
LAB_00125cf8:
      uVar18 = ((ulong)puVar22 & 0xffffffff) / 0x3c & 0xffff;
      local_78 = local_d0;
      local_70 = pcVar12;
      iVar5 = snprintf(uVar24,pcVar12,0xffffffffffffffff,local_d0,pcVar23,
                       (ulong)(uint)((int)uVar18 + (int)(uVar18 / 0x3c) * -0x3c),plVar8,param_8,
                       param_9);
      pcVar10 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00125d84;
      pcVar12 = pcVar12 + (long)pcVar10;
      local_d0 = local_d0 + -(long)pcVar10;
      pcVar23 = "%02lu";
      uVar24 = extraout_d0_09;
    }
    local_78 = local_d0;
    local_70 = pcVar12;
    iVar5 = snprintf(uVar24,pcVar12,0xffffffffffffffff,local_d0,pcVar23,
                     (ulong)(uint)((int)puVar22 +
                                  (int)(((ulong)puVar22 & 0xffffffff) / 0x3c) * -0x3c),plVar8,
                     param_8,param_9);
  }
LAB_00125d80:
  pcVar10 = (char *)(long)iVar5;
LAB_00125d84:
  local_90 = local_90 + lVar21 + 2;
  pcVar12 = local_d0 + -(long)pcVar10;
  lVar14 = (local_a0 - lVar21) + -2;
  if (local_d0 < pcVar10 || pcVar12 == (char *)0x0) {
    if (pcVar10 == (char *)0x0) goto LAB_00125dd0;
    uVar18 = 1;
    local_a0 = lVar14;
  }
  else {
    local_70 = local_70 + (long)pcVar10;
    local_d0 = pcVar12;
    local_78 = pcVar12;
LAB_00125dd0:
    pbVar16 = local_90;
    if (local_a0 + -2 == lVar21) {
      uVar18 = 0;
      local_a0 = 0;
    }
    else {
LAB_001255a4:
      lVar13 = 0;
      while( true ) {
        bVar2 = pbVar16[lVar13];
        iVar5 = isspace((uint)bVar2);
        if (iVar5 == 0) break;
        lVar13 = lVar13 + 1;
        if (lVar14 == lVar13) {
          uVar18 = 0;
          local_a0 = 0;
          local_90 = pbVar16 + lVar14;
          goto LAB_001257f8;
        }
      }
      pbVar19 = pbVar16 + lVar13;
      if (bVar2 == 0x29) {
        if (lVar14 + -1 == lVar13) {
LAB_001256f8:
          uVar18 = 0;
          local_a0 = 0;
          local_90 = pbVar19 + 1;
        }
        else {
          lVar21 = lVar14 - lVar13;
          do {
            bVar2 = pbVar16[lVar13 + 1];
            iVar5 = isspace((uint)bVar2);
            if (iVar5 == 0) {
              if (bVar2 == 0x2c) {
                uVar18 = 0;
                local_a0 = (lVar14 - lVar13) + -2;
                local_90 = pbVar16 + lVar13 + 2;
              }
              else {
                uVar18 = 0;
                local_a0 = 0;
                local_90 = pbVar16 + lVar13 + 1;
              }
              goto LAB_001257f8;
            }
            lVar13 = lVar13 + 1;
          } while (lVar14 + -1 != lVar13);
          uVar18 = 0;
          local_a0 = 0;
          local_90 = pbVar19 + lVar21;
        }
      }
      else {
        uVar18 = 0;
        local_a0 = 0;
        local_90 = pbVar19;
      }
    }
  }
LAB_001257f8:
  *param_2 = (long)local_80;
  *param_3 = local_88;
  *param_4 = local_70;
  *param_5 = local_d0;
  if (local_90 != (byte *)0x0) {
    *param_6 = local_90;
    *param_7 = local_a0;
  }
  goto LAB_00125830;
code_r0x001257dc:
  lVar21 = lVar21 + 1;
  if (local_a0 + -1 == lVar21) goto LAB_00125510;
  goto LAB_001257c8;
  while (lVar21 = lVar21 + 1, local_a0 + -1 != lVar21) {
LAB_00125a78:
    bVar3 = local_90[lVar21 + 1];
    iVar5 = isspace((uint)bVar3);
    param_1_00 = extraout_d0_07;
    if (iVar5 == 0) {
      if (((byte)(bVar3 - 0x31) < 5) && (bVar2 != (&BYTE_0010a268)[bVar3])) {
        local_a0 = 0;
        local_d0 = pcVar12;
        pcVar10 = pcVar23;
        lVar13 = local_a0;
        local_e8 = local_90 + lVar21 + 1;
        local_78 = pcVar12;
        local_70 = pcVar23;
      }
      else {
        lVar13 = (local_a0 - lVar21) + -2;
        local_e8 = local_90 + lVar21 + 2;
      }
      goto LAB_00125294;
    }
  }
LAB_001257ac:
  local_a0 = 0;
  local_90 = local_e8;
  lVar13 = local_a0;
  local_e8 = local_90;
LAB_00125294:
  local_90 = local_e8;
  local_a0 = lVar13;
  switch((ulong)bVar2) {
  case 0:
    if (3 < uVar17) {
      puVar22 = (undefined8 *)(long)*(int *)(pbVar19 + 1);
      local_80 = pbVar19 + 5;
      lVar13 = -5;
LAB_00125490:
      local_88 = uVar18 + lVar13;
      puVar7 = puVar22;
      iVar5 = snprintf(param_1_00,pcVar10,0xffffffffffffffff,local_d0,&DAT_00108622,puVar22,plVar8,
                       param_8,param_9);
      if (local_d0 <= (char *)(long)iVar5) goto LAB_001257f4;
      lVar13 = (long)iVar5;
      local_70 = pcVar10 + lVar13;
      local_78 = local_d0 + -lVar13;
LAB_001254dc:
      local_d0 = local_78;
      uVar18 = 0;
      if ((local_90 != (byte *)0x0) && (local_a0 != 0)) {
        lVar21 = 0;
        pbVar19 = local_90 + local_a0;
        do {
          bVar2 = local_90[lVar21];
          iVar5 = isspace((uint)bVar2);
          if (iVar5 == 0) {
            pbVar19 = local_90 + lVar21;
            lVar14 = local_a0 - lVar21;
            pbVar16 = pbVar19;
            if (bVar2 != 0x7c) goto LAB_001255a4;
            if (local_a0 + -1 == lVar21) goto LAB_001256f8;
            pbVar19 = pbVar19 + lVar14;
            goto LAB_001257c8;
          }
          lVar21 = lVar21 + 1;
        } while (local_a0 != lVar21);
LAB_00125510:
        uVar18 = 0;
        local_a0 = 0;
        local_90 = pbVar19;
      }
      goto LAB_001257f8;
    }
    break;
  case 1:
    if (7 < uVar17) {
      puVar22 = *(undefined8 **)(pbVar19 + 1);
      local_80 = pbVar19 + 9;
      lVar13 = -9;
      goto LAB_00125490;
    }
    break;
  case 2:
    if (3 < uVar17) {
      pbVar16 = pbVar19 + 5;
      uVar18 = uVar18 - 5;
      uVar17 = (ulong)*(uint *)(pbVar19 + 1);
      uVar20 = (uint)uVar18;
      if (uVar17 <= uVar18) {
        uVar20 = *(uint *)(pbVar19 + 1);
      }
      if ((local_90 != (byte *)0x0) && (uVar20 == 0)) {
        local_d0 = pcVar12;
        pcVar10 = pcVar23;
        local_78 = pcVar12;
        local_70 = pcVar23;
      }
      __n = (ulong)uVar20;
      local_88 = uVar18;
      local_80 = pbVar16;
      if ((char *)(ulong)uVar20 < local_d0) {
        memcpy(pcVar10,pbVar16,__n);
        local_70 = pcVar10 + __n;
        local_d0 = local_d0 + -__n;
        local_80 = pbVar16 + __n;
        local_88 = uVar18 - __n;
        local_78 = local_d0;
        if (uVar17 <= uVar18) {
          puVar22 = (undefined8 *)0x0;
          lVar13 = 0;
          goto LAB_001254dc;
        }
        uVar18 = 0xffffffff;
      }
      else {
        if (local_d0 != (char *)0x0) {
          memcpy(pcVar10,pbVar16,(size_t)local_d0);
          local_70 = pcVar10 + (long)local_d0;
          local_78 = (char *)0x0;
        }
        local_88 = uVar18 - __n;
        local_d0 = (char *)0x0;
        uVar20 = 1;
        if (uVar18 < uVar17) {
          uVar20 = 0xffffffff;
        }
        uVar18 = (ulong)uVar20;
      }
      local_80 = pbVar16 + __n;
      goto LAB_001257f8;
    }
    break;
  case 3:
    if (uVar17 != 0) {
      local_80 = pbVar19 + 2;
      bVar2 = pbVar19[1];
      local_88 = uVar18 - 2;
      if (local_d0 != (char *)0x0) {
        local_70 = pcVar10 + 1;
        *pcVar10 = '[';
        local_78 = local_78 + -1;
        if (bVar2 != 0) {
          uVar20 = 0;
          do {
            puVar7 = param_6;
            plVar8 = param_7;
            uVar18 = android_log_printBinaryEvent
                               (param_1_00,(long *)&local_80,&local_88,&local_70,&local_78,param_6,
                                param_7,param_8,param_9);
            local_d0 = local_78;
            if ((int)uVar18 != 0) goto LAB_001257f8;
            if ((int)uVar20 < (int)(bVar2 - 1)) {
              if (local_78 == (char *)0x0) goto LAB_001257f0;
              *local_70 = ',';
              local_78 = local_78 + -1;
              local_70 = local_70 + 1;
            }
            uVar20 = uVar20 + 1;
            param_1_00 = extraout_d0_02;
          } while (bVar2 != uVar20);
        }
        if (local_78 != (char *)0x0) {
          puVar22 = (undefined8 *)0x0;
          lVar13 = 0;
          *local_70 = ']';
          local_78 = local_78 + -1;
          local_70 = local_70 + 1;
          goto LAB_001254dc;
        }
        goto LAB_001257f0;
      }
      local_d0 = (char *)0x0;
      goto LAB_001257f4;
    }
    break;
  case 4:
    if (3 < uVar17) {
      local_80 = pbVar19 + 5;
      local_88 = uVar18 - 5;
      iVar5 = snprintf((double)*(float *)(pbVar19 + 1),pcVar10,0xffffffffffffffff,local_d0,
                       &DAT_00108d81,puVar7,plVar8,param_8,param_9);
      if (local_d0 <= (char *)(long)iVar5) goto LAB_001257f4;
      lVar13 = (long)iVar5;
      local_78 = local_d0 + -lVar13;
      puVar22 = (undefined8 *)0x0;
      local_70 = pcVar10 + lVar13;
      goto LAB_001254dc;
    }
    break;
  default:
    fprintf(*(FILE **)PTR_stderr_00132878,"Unknown binary event type %d\n",(ulong)bVar2);
  }
LAB_00125540:
  uVar18 = 0xffffffff;
LAB_00125830:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar18);
}


// ==== 00125dfc  FUN_00125dfc  size=172

ulong FUN_00125dfc(byte *param_1,ulong param_2)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  
  bVar2 = *param_1;
  uVar4 = (uint)bVar2;
  if (-1 < (char)bVar2) {
    uVar1 = 1;
    if (uVar4 == 0) {
      uVar1 = 0xffffffffffffffff;
    }
    return uVar1;
  }
  if ((bVar2 >> 6 & 1) != 0) {
    uVar5 = 0;
    uVar9 = 0x40;
    uVar6 = 0x80;
    uVar8 = 1;
    uVar1 = 1;
    do {
      uVar7 = uVar1;
      if (param_2 < uVar7) {
        return 0xffffffffffffffff;
      }
      if ((param_1[uVar7] & 0xc0) != 0x80) {
        return 0xffffffffffffffff;
      }
      uVar3 = uVar8 << 6;
      uVar1 = uVar7 + 1;
      uVar6 = uVar6 | uVar9;
      uVar9 = (int)uVar9 >> 1;
      uVar5 = uVar5 + 6;
    } while (((uVar4 & uVar9) != 0) && (uVar8 = uVar3 | param_1[uVar7] & 0x3f, uVar1 < 5));
    if (uVar7 < 4) {
      if (0x10 < ((uVar4 & ((uVar6 | uVar9) ^ 0xffffffff)) << (ulong)(uVar5 & 0x1f) | uVar3) >> 0x10
         ) {
        uVar1 = 0xffffffffffffffff;
      }
      return uVar1;
    }
  }
  return 0xffffffffffffffff;
}


// ==== 00125ea8  android_log_formatLogLine  size=3956

/* WARNING: Removing unreachable block (ram,0x0012613c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * android_log_formatLogLine
                 (undefined *param_1,long param_2,char *param_3,ulong param_4,long *param_5,
                 long *param_6,undefined8 *param_7,ulong param_8,undefined8 *param_9)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  undefined **ppuVar4;
  bool bVar5;
  int iVar6;
  FILE *__stream;
  __ssize_t _Var7;
  char *pcVar8;
  byte *pbVar9;
  char *pcVar10;
  undefined8 *puVar11;
  undefined **ppuVar12;
  size_t sVar13;
  passwd *ppVar14;
  size_t sVar15;
  undefined1 *puVar16;
  char cVar17;
  undefined *puVar18;
  byte *pbVar19;
  long lVar20;
  undefined **ppuVar21;
  long lVar22;
  timespec *ptVar23;
  char *pcVar24;
  long lVar25;
  char *pcVar26;
  long lVar27;
  undefined *puVar28;
  ulong uVar29;
  long lVar30;
  undefined *puVar31;
  timespec *ptVar32;
  uint uVar33;
  ulong uVar34;
  tm *__tp;
  ulong uVar35;
  float fVar36;
  undefined *extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 uVar37;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 in_stack_fffffffffffffd80;
  undefined4 uVar38;
  char *local_268;
  long local_248;
  long local_240;
  undefined *local_238;
  undefined *local_230;
  undefined *local_218;
  tm local_210;
  size_t local_1d8;
  undefined8 local_1d0;
  timespec local_1c0 [7];
  undefined2 local_142;
  tm atStack_140 [2];
  undefined1 local_c1;
  timespec local_c0 [4];
  long local_78;
  
  uVar38 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  uVar33 = (int)param_5[2] - 2;
  if (uVar33 < 7) {
    uVar33 = *(uint *)(&DAT_0010a2ec + (long)(int)uVar33 * 4);
  }
  else {
    uVar33 = 0x3f;
  }
  puVar18 = (undefined *)*param_5;
  ptVar32 = (timespec *)param_5[1];
  local_218 = puVar18;
  if (*(char *)(param_2 + 0x1b) != '\0') {
    bVar5 = android_log_clockid();
    uVar38 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
    param_1 = extraout_d0;
    if (!bVar5) {
      if ((undefined **)PTR_LOOP_00134108 == &PTR_LOOP_00134108) {
        __stream = popen("/system/bin/dmesg","re");
        uVar38 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
        if (__stream == (FILE *)0x0) {
          local_248 = 0;
          local_240 = 0;
          local_238 = (undefined *)0x0;
          local_230 = (undefined *)0x0;
          bVar5 = false;
        }
        else {
          local_1d8 = 0;
          local_1d0 = (char *)0x0;
          _Var7 = getline((char **)&local_1d0,&local_1d8,__stream);
          lVar25 = _UNK_0010a1b8;
          lVar27 = _DAT_0010a1b0;
          uVar38 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
          if (_Var7 < 1) {
            local_248 = 0;
            local_240 = 0;
            local_238 = (undefined *)0x0;
            local_230 = (undefined *)0x0;
            bVar5 = false;
          }
          else {
            bVar5 = false;
            local_238 = (undefined *)0x0;
            local_230 = (undefined *)0x0;
            local_248 = 0;
            local_240 = 0;
            do {
              if (*local_1d0 == '<') {
                cVar17 = '<';
                pcVar8 = local_1d0;
                while ((pcVar8 = pcVar8 + 1, cVar17 != '\0' && (cVar17 != '>'))) {
                  cVar17 = *pcVar8;
                }
              }
              else {
                pcVar8 = local_1d0;
                if (*local_1d0 == '[') {
                  do {
                    pcVar8 = pcVar8 + 1;
                  } while (*pcVar8 == ' ');
                  pbVar9 = readSeconds(pcVar8,(ulong *)&local_210);
                  if ((pbVar9 != (byte *)0x0) && (*pbVar9 == 0x5d)) {
                    pcVar8 = strstr((char *)pbVar9,"PM: suspend entry ");
                    pcVar10 = local_1d0;
                    if (pcVar8 == (char *)0x0) {
                      pcVar8 = strstr(local_1d0,"PM: suspend exit ");
                      if (pcVar8 != (char *)0x0) {
                        pcVar8 = pcVar8 + 0x11;
                        goto LAB_00126028;
                      }
                      pcVar8 = strstr(pcVar10,"healthd");
                      if ((pcVar8 != (char *)0x0) &&
                         (pcVar8 = strstr(pcVar8 + 7,": battery "), pcVar8 != (char *)0x0)) {
                        pcVar8 = pcVar8 + 10;
                        goto LAB_00126028;
                      }
                      pcVar8 = strstr(pcVar10,"Suspended for ");
                      if ((pcVar8 == (char *)0x0) ||
                         (pbVar9 = readSeconds(pcVar8 + 0xe,(ulong *)local_1c0),
                         pbVar9 == (byte *)0x0)) goto LAB_00126050;
                      bVar5 = true;
                      local_248._0_4_ = local_210.tm_hour;
                      local_248._4_4_ = local_210.tm_mday;
                      local_240._0_4_ = local_210.tm_sec;
                      local_240._4_4_ = local_210.tm_min;
                      local_238 = (undefined *)local_1c0[0].tv_nsec;
                      local_230 = (undefined *)local_1c0[0].tv_sec;
LAB_001261f0:
                      puVar18 = PTR_PTR_LOOP_00134110;
                      if ((undefined **)PTR_LOOP_00134108 != &PTR_LOOP_00134108) {
                        lVar22 = *(long *)(PTR_PTR_LOOP_00134110 + 0x18) -
                                 *(long *)(PTR_PTR_LOOP_00134110 + 0x28);
                        lVar20 = *(long *)(PTR_PTR_LOOP_00134110 + 0x20);
                        lVar30 = *(long *)(PTR_PTR_LOOP_00134110 + 0x10) - lVar20;
                        if (lVar22 < 0) {
                          lVar22 = lVar22 + 1000000000;
                          lVar30 = lVar30 + -1;
                        }
                        lVar30 = lVar30 - local_240;
                        if (lVar22 - local_248 < 0) {
                          lVar30 = lVar30 + -1;
                        }
                        if (lVar30 < 1) {
                          local_c0[0].tv_nsec = *(long *)(PTR_PTR_LOOP_00134110 + 0x28);
                          local_c0[0].tv_sec = *(__time_t *)(PTR_PTR_LOOP_00134110 + 0x20);
                        }
                        else {
                          local_c0[0].tv_nsec =
                               *(long *)(PTR_PTR_LOOP_00134110 + 0x28) - (long)local_238;
                          local_c0[0].tv_sec = lVar20 - (long)local_230;
                          if (local_c0[0].tv_nsec < 0) {
                            local_c0[0].tv_nsec = local_c0[0].tv_nsec + 1000000000;
                            local_c0[0].tv_sec = local_c0[0].tv_sec + -1;
                          }
                        }
                        local_1c0[0].tv_nsec = local_c0[0].tv_nsec + local_248;
                        local_1c0[0].tv_sec = local_c0[0].tv_sec + local_240;
                        if (999999999 < local_1c0[0].tv_nsec) {
                          local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + -1000000000;
                          local_1c0[0].tv_sec = local_1c0[0].tv_sec + 1;
                        }
                        puVar11 = (undefined8 *)calloc(1,0x30);
                        *puVar11 = &PTR_LOOP_00134108;
                        puVar11[1] = puVar18;
                        puVar11[3] = local_1c0[0].tv_nsec;
                        puVar11[2] = local_1c0[0].tv_sec;
                        puVar11[5] = local_c0[0].tv_nsec;
                        puVar11[4] = local_c0[0].tv_sec;
                        *(undefined8 **)puVar18 = puVar11;
                        PTR_PTR_LOOP_00134110 = (undefined *)puVar11;
                        PTR_PTR_LOOP_00134110 = (undefined *)calloc(1,0x30);
                        *(undefined **)PTR_PTR_LOOP_00134110 = PTR_PTR_LOOP_00134110;
                        *(undefined **)((long)PTR_PTR_LOOP_00134110 + 8) = PTR_PTR_LOOP_00134110;
                        *(long *)((long)PTR_PTR_LOOP_00134110 + 0x18) = local_1c0[0].tv_nsec;
                        *(__time_t *)((long)PTR_PTR_LOOP_00134110 + 0x10) = local_1c0[0].tv_sec;
                        lVar22 = *(long *)((long)PTR_PTR_LOOP_00134110 + 0x10);
                        puVar18 = local_238 + *(long *)((long)PTR_PTR_LOOP_00134110 + 0x18);
                        *(undefined **)((long)PTR_PTR_LOOP_00134110 + 0x10) = local_230 + lVar22;
                        *(undefined **)((long)PTR_PTR_LOOP_00134110 + 0x18) = puVar18;
                        if (999999999 < (long)puVar18) {
                          *(undefined **)((long)PTR_PTR_LOOP_00134110 + 0x10) =
                               local_230 + lVar22 + 1;
                          *(undefined **)((long)PTR_PTR_LOOP_00134110 + 0x18) =
                               puVar18 + -1000000000;
                        }
                        *(long *)((long)PTR_PTR_LOOP_00134110 + 0x28) = local_c0[0].tv_nsec;
                        *(__time_t *)((long)PTR_PTR_LOOP_00134110 + 0x20) = local_c0[0].tv_sec;
                        lVar22 = *(long *)((long)PTR_PTR_LOOP_00134110 + 0x20);
                        puVar18 = local_238 + *(long *)((long)PTR_PTR_LOOP_00134110 + 0x28);
                        *(undefined **)((long)PTR_PTR_LOOP_00134110 + 0x20) = local_230 + lVar22;
                        *(undefined **)((long)PTR_PTR_LOOP_00134110 + 0x28) = puVar18;
                        if (999999999 < (long)puVar18) {
                          *(undefined **)((long)PTR_PTR_LOOP_00134110 + 0x20) =
                               local_230 + lVar22 + 1;
                          *(undefined **)((long)PTR_PTR_LOOP_00134110 + 0x28) =
                               puVar18 + -1000000000;
                        }
                        bVar5 = false;
                        *(undefined ***)PTR_PTR_LOOP_00134110 = &PTR_LOOP_00134108;
                        *(undefined8 **)((long)PTR_PTR_LOOP_00134110 + 8) = puVar11;
                        *puVar11 = PTR_PTR_LOOP_00134110;
                      }
                    }
                    else {
                      pcVar8 = pcVar8 + 0x12;
LAB_00126028:
                      pcVar10 = strstr(pcVar8," UTC");
                      if ((((pcVar10 != (char *)0x0) && (0x1c < (long)pcVar10 - (long)pcVar8)) &&
                          (pcVar10[-10] == '.')) &&
                         ((pbVar9 = readSeconds(pcVar10 + -10,(ulong *)local_1c0),
                          pbVar9 != (byte *)0x0 &&
                          (pcVar8 = strptime(pcVar10 + -0x1d,"%Y-%m-%d %H:%M:%S.",atStack_140),
                          pcVar8 != (char *)0x0)))) {
                        pcVar8 = getenv("TZ");
                        if (pcVar8 == (char *)0x0) {
                          local_268 = (char *)0x0;
                        }
                        else {
                          local_268 = strdup(pcVar8);
                        }
                        setenv("TZ","UTC",1);
                        local_1c0[0].tv_sec = mktime(atStack_140);
                        if (local_268 == (char *)0x0) {
                          unsetenv("TZ");
                        }
                        else {
                          setenv("TZ",local_268,1);
                          free(local_268);
                        }
                        puVar11 = (undefined8 *)calloc(1,0x30);
                        *puVar11 = puVar11;
                        puVar11[1] = puVar11;
                        puVar11[3] = local_1c0[0].tv_nsec;
                        puVar11[2] = local_1c0[0].tv_sec;
                        lVar22 = local_1c0[0].tv_nsec - local_210._8_8_;
                        puVar11[5] = lVar22;
                        puVar11[4] = local_1c0[0].tv_sec - local_210._0_8_;
                        if (lVar22 < 0) {
                          puVar11[5] = lVar22 + lVar25;
                          puVar11[4] = (local_1c0[0].tv_sec - local_210._0_8_) + lVar27;
                        }
                        *puVar11 = &PTR_LOOP_00134108;
                        puVar11[1] = PTR_PTR_LOOP_00134110;
                        *(undefined8 **)PTR_PTR_LOOP_00134110 = puVar11;
                        PTR_PTR_LOOP_00134110 = (undefined *)puVar11;
                        if (bVar5) goto LAB_001261f0;
                      }
                    }
                  }
                }
              }
LAB_00126050:
              _Var7 = getline((char **)&local_1d0,&local_1d8,__stream);
              uVar38 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
            } while (0 < _Var7);
          }
          pclose(__stream);
        }
        puVar11 = (undefined8 *)calloc(1,0x30);
        *puVar11 = puVar11;
        puVar11[1] = puVar11;
        clock_gettime(0,(timespec *)(puVar11 + 2));
        clock_gettime(1,local_c0);
        clock_gettime(1,local_1c0);
        lVar27 = local_1c0[0].tv_nsec - local_c0[0].tv_nsec;
        lVar25 = local_1c0[0].tv_sec - local_c0[0].tv_sec;
        if (lVar27 < 0) {
          lVar27 = lVar27 + 1000000000;
          lVar25 = lVar25 + -1;
        }
        local_1c0[0].tv_nsec = local_c0[0].tv_nsec + -lVar27;
        local_1c0[0].tv_sec = local_c0[0].tv_sec + -lVar25;
        if (local_1c0[0].tv_nsec < 0) {
          local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + 1000000000;
          local_1c0[0].tv_sec = local_1c0[0].tv_sec + -1;
        }
        lVar27 = puVar11[3] - local_1c0[0].tv_nsec;
        puVar11[4] = puVar11[2] - local_1c0[0].tv_sec;
        puVar11[5] = lVar27;
        if (lVar27 < 0) {
          puVar11[4] = (puVar11[2] - local_1c0[0].tv_sec) + -1;
          puVar11[5] = lVar27 + 1000000000;
        }
        *puVar11 = &PTR_LOOP_00134108;
        puVar11[1] = PTR_PTR_LOOP_00134110;
        *(undefined8 **)PTR_PTR_LOOP_00134110 = puVar11;
        PTR_PTR_LOOP_00134110 = (undefined *)puVar11;
        if (bVar5) {
          local_c0[0].tv_nsec = puVar11[5] - (long)local_238;
          local_c0[0].tv_sec = puVar11[4] - (long)local_230;
          if (local_c0[0].tv_nsec < 0) {
            local_c0[0].tv_nsec = local_c0[0].tv_nsec + 1000000000;
            local_c0[0].tv_sec = local_c0[0].tv_sec + -1;
          }
          local_1c0[0].tv_nsec = local_c0[0].tv_nsec + local_248;
          local_1c0[0].tv_sec = local_c0[0].tv_sec + local_240;
          if (999999999 < local_1c0[0].tv_nsec) {
            local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + -1000000000;
            local_1c0[0].tv_sec = local_1c0[0].tv_sec + 1;
          }
          puVar11 = (undefined8 *)calloc(1,0x30);
          *puVar11 = puVar11;
          puVar11[1] = puVar11;
          puVar11[3] = local_1c0[0].tv_nsec;
          puVar11[2] = local_1c0[0].tv_sec;
          lVar27 = puVar11[2];
          puVar18 = local_238 + puVar11[3];
          puVar11[2] = local_230 + lVar27;
          puVar11[3] = puVar18;
          if (999999999 < (long)puVar18) {
            puVar11[2] = local_230 + lVar27 + 1;
            puVar11[3] = puVar18 + -1000000000;
          }
          puVar11[5] = local_c0[0].tv_nsec;
          puVar11[4] = local_c0[0].tv_sec;
          lVar27 = puVar11[4];
          local_238 = local_238 + puVar11[5];
          puVar11[4] = local_230 + lVar27;
          puVar11[5] = local_238;
          if (999999999 < (long)local_238) {
            puVar11[4] = local_230 + lVar27 + 1;
            puVar11[5] = local_238 + -1000000000;
          }
          puVar18 = PTR_LOOP_00134108;
          *puVar11 = PTR_LOOP_00134108;
          *(undefined8 **)(puVar18 + 8) = puVar11;
          PTR_LOOP_00134108 = (undefined *)calloc(1,0x30);
          *(undefined8 **)PTR_LOOP_00134108 = puVar11;
          *(undefined ***)((long)PTR_LOOP_00134108 + 8) = &PTR_LOOP_00134108;
          puVar11[1] = PTR_LOOP_00134108;
          *(long *)((long)PTR_LOOP_00134108 + 0x18) = local_1c0[0].tv_nsec;
          *(__time_t *)((long)PTR_LOOP_00134108 + 0x10) = local_1c0[0].tv_sec;
          *(long *)((long)PTR_LOOP_00134108 + 0x28) = local_c0[0].tv_nsec;
          *(__time_t *)((long)PTR_LOOP_00134108 + 0x20) = local_c0[0].tv_sec;
          goto LAB_001265b4;
        }
        if ((undefined **)PTR_LOOP_00134108 != &PTR_LOOP_00134108) goto LAB_001265b4;
        local_c0[0].tv_nsec = (long)DAT_00134130;
        puVar18 = (undefined *)*param_5;
        param_1 = DAT_00134128;
LAB_00126720:
        lVar22 = param_5[1];
        local_c0[0].tv_sec = (__time_t)param_1;
      }
      else {
LAB_001265b4:
        puVar18 = (undefined *)*param_5;
        ppuVar4 = (undefined **)PTR_LOOP_00134108;
        ppuVar21 = (undefined **)PTR_LOOP_00134108;
        do {
          ppuVar12 = ppuVar4;
          if ((long)puVar18 < (long)ppuVar12[2]) {
            local_c0[0].tv_nsec = (long)ppuVar21[5];
            local_c0[0].tv_sec = (__time_t)ppuVar21[4];
            param_1 = (undefined *)local_c0[0].tv_sec;
            if (ppuVar12 == (undefined **)0x0) goto LAB_00126720;
            goto LAB_0012660c;
          }
        } while (((puVar18 != ppuVar12[2]) || ((long)ppuVar12[3] <= param_5[1])) &&
                (ppuVar4 = (undefined **)*ppuVar12, ppuVar21 = ppuVar12,
                (undefined **)*ppuVar12 != &PTR_LOOP_00134108));
        local_c0[0].tv_nsec = (long)ppuVar21[5];
        local_c0[0].tv_sec = (__time_t)ppuVar21[4];
LAB_0012660c:
        lVar27 = (long)ppuVar12[3] - (long)ppuVar21[3];
        lVar25 = (long)ppuVar12[2] - (long)ppuVar21[2];
        if (lVar27 < 0) {
          lVar27 = lVar27 + 1000000000;
          lVar25 = lVar25 + -1;
        }
        lVar22 = param_5[1];
        puVar28 = (undefined *)(lVar27 + lVar25 * 1000000000);
        local_1c0[0].tv_sec = (__time_t)(puVar18 + -(long)ppuVar21[2]);
        local_1c0[0].tv_nsec = lVar22 - (long)ppuVar21[3];
        if (local_1c0[0].tv_nsec < 0) {
          local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + 1000000000;
          local_1c0[0].tv_sec = local_1c0[0].tv_sec + -1;
        }
        puVar31 = (undefined *)(local_1c0[0].tv_nsec + local_1c0[0].tv_sec * 1000000000);
        param_1 = (undefined *)local_c0[0].tv_sec;
        if (puVar31 < puVar28) {
          local_1c0[0].tv_nsec = (long)(ppuVar12[5] + -local_c0[0].tv_nsec);
          local_1c0[0].tv_sec = (__time_t)(ppuVar12[4] + -local_c0[0].tv_sec);
          if (local_1c0[0].tv_nsec < 0) {
            local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + 1000000000;
            local_1c0[0].tv_sec = local_1c0[0].tv_sec + -1;
          }
          fVar36 = ((float)puVar31 *
                   (float)(long)(local_1c0[0].tv_nsec + local_1c0[0].tv_sec * 1000000000)) /
                   (float)puVar28;
          param_1 = (undefined *)(ulong)(uint)fVar36;
          uVar29 = (ulong)fVar36;
          local_c0[0].tv_sec = local_c0[0].tv_sec + (long)uVar29 / 1000000000;
          if ((long)uVar29 < 0) {
            local_c0[0].tv_nsec = local_c0[0].tv_nsec + uVar29 + (-uVar29 / 1000000000) * 1000000000
            ;
            if (local_c0[0].tv_nsec < 0) {
              local_c0[0].tv_nsec = local_c0[0].tv_nsec + 1000000000;
              local_c0[0].tv_sec = local_c0[0].tv_sec + -1;
            }
          }
          else {
            local_c0[0].tv_nsec = local_c0[0].tv_nsec + uVar29 % 1000000000;
            if (999999999 < local_c0[0].tv_nsec) {
              local_c0[0].tv_sec = local_c0[0].tv_sec + 1;
              local_c0[0].tv_nsec = local_c0[0].tv_nsec + -1000000000;
            }
          }
        }
      }
      ptVar23 = (timespec *)(lVar22 - local_c0[0].tv_nsec);
      puVar18 = puVar18 + (((long)ptVar23 >> 0x3f) - local_c0[0].tv_sec);
      ptVar32 = ptVar23 + 62500000;
      local_218 = puVar18;
      if (-1 < (long)ptVar23) {
        ptVar32 = ptVar23;
      }
    }
  }
  cVar17 = *(char *)(param_2 + 0x1b);
  ptVar23 = (timespec *)(1000000000 - (long)ptVar32);
  if (-1 < (long)puVar18) {
    ptVar23 = ptVar32;
  }
  if (*(char *)(param_2 + 0x1a) == '\0') {
    if (cVar17 != '\0') {
      cVar17 = '\x01';
      goto LAB_00126764;
    }
    __tp = localtime_r((time_t *)&local_218,&local_210);
    lVar27 = 3;
    if (*(char *)(param_2 + 0x18) != '\0') {
      lVar27 = 0;
    }
    strftime((char *)local_c0,0x40,"%Y-%m-%d %H:%M:%S" + lVar27,__tp);
  }
  else {
LAB_00126764:
    pcVar8 = "%19lld";
    if (cVar17 != '\0') {
      pcVar8 = "%6lld";
    }
    snprintf(param_1,local_c0,0x40,0x40,pcVar8,puVar18,param_7,param_8,param_9);
    __tp = (tm *)0x0;
  }
  lVar27 = __strlen_chk(local_c0,0x40);
  if (*(char *)(param_2 + 0x16) == '\0') {
    if (*(char *)(param_2 + 0x15) == '\0') {
      ptVar23 = (timespec *)((ulong)ptVar23 / 1000000);
      pcVar8 = ".%03ld";
    }
    else {
      ptVar23 = (timespec *)((ulong)ptVar23 / 1000);
      pcVar8 = ".%06ld";
    }
  }
  else {
    pcVar8 = ".%09ld";
  }
  iVar6 = snprintf(extraout_d0_00,(long)&local_c0[0].tv_sec + lVar27,0xffffffffffffffff,
                   0x40 - lVar27,pcVar8,ptVar23,param_7,param_8,param_9);
  uVar37 = extraout_d0_01;
  if ((__tp != (tm *)0x0) && (*(char *)(param_2 + 0x19) != '\0')) {
    strftime((char *)((long)&local_c0[0].tv_sec + lVar27 + iVar6),0x40 - (lVar27 + iVar6)," %z",__tp
            );
    pcVar8 = (char *)__tp;
    uVar37 = extraout_d0_02;
  }
  if (*(char *)(param_2 + 0x14) == '\0') {
    uVar29 = 0;
    sVar13 = 0;
  }
  else {
    uVar2 = (int)param_5[2] - 3;
    if (uVar2 < 5) {
      ptVar23 = (timespec *)(ulong)*(uint *)(&DAT_0010a308 + (long)(int)uVar2 * 4);
    }
    else {
      ptVar23 = (timespec *)0xe7;
    }
    pcVar8 = &DAT_001085e1;
    iVar6 = snprintf(uVar37,atStack_140,0x80,0x80,&DAT_001085e1,ptVar23,param_7,param_8,param_9);
    uVar29 = (ulong)iVar6;
    uVar35 = (ulong)local_1d0 >> 0x20;
    if (0x7f < uVar29) {
      uVar29 = 0x80;
    }
    local_1d0 = (char *)CONCAT44((uint)uVar35 & 0xffffff00,0x6d305b1b);
    __strcpy_chk(local_1c0,&local_1d0,0x80);
    sVar13 = strlen((char *)&local_1d0);
    uVar37 = extraout_d0_03;
  }
  local_1d0 = (char *)((ulong)local_1d0 & 0xffffffffffffff00);
  if (*(char *)(param_2 + 0x1c) != '\0') {
    if ((int)*(__uid_t *)((long)param_5 + 0x14) < 0) {
      pcVar8 = "      ";
      uVar37 = snprintf(uVar37,&local_1d0,0x10,0x10,"      ",ptVar23,param_7,param_8,param_9);
    }
    else {
      ppVar14 = getpwuid(*(__uid_t *)((long)param_5 + 0x14));
      uVar37 = extraout_d0_04;
      if ((ppVar14 == (passwd *)0x0) ||
         (sVar15 = strlen(ppVar14->pw_name), uVar37 = extraout_d0_05, 5 < sVar15)) {
        ptVar23 = (timespec *)(ulong)*(uint *)((long)param_5 + 0x14);
        pcVar8 = &DAT_001097d9;
        uVar37 = snprintf(uVar37,&local_1d0,0x10,0x10,&DAT_001097d9,ptVar23,param_7,param_8,param_9)
        ;
      }
      else {
        ptVar23 = (timespec *)ppVar14->pw_name;
        pcVar8 = &DAT_001094ff;
        uVar37 = snprintf(extraout_d0_05,&local_1d0,0x10,0x10,&DAT_001094ff,ptVar23,param_7,param_8,
                          param_9);
      }
    }
  }
  switch(*(undefined4 *)(param_2 + 0x10)) {
  case 2:
    uVar34 = 0x80 - sVar13;
    iVar6 = snprintf(uVar37,(long)&local_1c0[0].tv_sec + sVar13,0xffffffffffffffff,uVar34,
                     "  (%.*s)\n",(ulong)*(uint *)(param_5 + 5),param_5[4],param_8,param_9);
    param_8 = (ulong)*(uint *)(param_5 + 3);
    uVar35 = (long)iVar6;
    if (uVar34 <= (ulong)(long)iVar6) {
      uVar35 = uVar34;
    }
    pcVar8 = "%c(%s%5d) ";
    param_7 = &local_1d0;
    ptVar23 = (timespec *)(ulong)uVar33;
    uVar35 = uVar35 + sVar13;
    iVar6 = snprintf(extraout_d0_06,(long)&atStack_140[0].tm_sec + uVar29,0xffffffffffffffff,
                     0x80 - uVar29,"%c(%s%5d) ",ptVar23,param_7,param_8,param_9);
    bVar5 = false;
    lVar27 = (long)iVar6;
    goto LAB_00126bc0;
  case 3:
    param_7 = (undefined8 *)(ulong)*(uint *)(param_5 + 5);
    param_8 = param_5[4];
    pcVar8 = "%c/%-8.*s: ";
    ptVar23 = (timespec *)(ulong)uVar33;
    iVar6 = snprintf(uVar37,(long)&atStack_140[0].tm_sec + uVar29,0xffffffffffffffff,0x80 - uVar29,
                     "%c/%-8.*s: ",ptVar23,param_7,param_8,param_9);
    break;
  case 4:
    param_8 = (ulong)*(uint *)(param_5 + 3);
    param_9 = (undefined8 *)(ulong)*(uint *)((long)param_5 + 0x1c);
    pcVar8 = "%c(%s%5d:%5d) ";
    param_7 = &local_1d0;
    ptVar23 = (timespec *)(ulong)uVar33;
    iVar6 = snprintf(uVar37,(long)&atStack_140[0].tm_sec + uVar29,0xffffffffffffffff,0x80 - uVar29,
                     "%c(%s%5d:%5d) ",ptVar23,param_7,param_8,param_9);
    break;
  case 5:
    lVar27 = 0;
    *(undefined1 *)((long)&atStack_140[0].tm_sec + uVar29) = 0;
    *(undefined2 *)((long)&local_1c0[0].tv_sec + sVar13) = 10;
    goto LAB_00126bbc;
  case 6:
    param_8 = (ulong)*(uint *)(param_5 + 5);
    param_9 = (undefined8 *)param_5[4];
    pcVar8 = "%s %c/%-8.*s(%s%5d): ";
    ptVar23 = local_c0;
    param_7 = (undefined8 *)(ulong)uVar33;
    iVar6 = snprintf(uVar37,(long)&atStack_140[0].tm_sec + uVar29,0xffffffffffffffff,0x80 - uVar29,
                     "%s %c/%-8.*s(%s%5d): ",ptVar23,param_7,param_8,param_9,&local_1d0,
                     (int)param_5[3]);
    break;
  case 7:
    puVar16 = (undefined1 *)__strchr_chk(&local_1d0,0x3a,0x10);
    if (puVar16 != (undefined1 *)0x0) {
      *puVar16 = 0x20;
    }
    param_8 = (ulong)*(uint *)(param_5 + 3);
    param_9 = (undefined8 *)(ulong)*(uint *)((long)param_5 + 0x1c);
    pcVar8 = "%s %s%5d %5d %c %-8.*s: ";
    ptVar23 = local_c0;
    param_7 = &local_1d0;
    iVar6 = snprintf(extraout_d0_07,(long)&atStack_140[0].tm_sec + uVar29,0xffffffffffffffff,
                     0x80 - uVar29,"%s %s%5d %5d %c %-8.*s: ",ptVar23,param_7,param_8,param_9,
                     CONCAT44(uVar38,uVar33),(int)param_5[5],param_5[4]);
    break;
  case 8:
    param_8 = (ulong)*(uint *)(param_5 + 3);
    param_9 = (undefined8 *)(ulong)*(uint *)((long)param_5 + 0x1c);
    pcVar8 = "[ %s %s%5d:%5d %c/%-8.*s ]\n";
    ptVar23 = local_c0;
    param_7 = &local_1d0;
    iVar6 = snprintf(uVar37,(long)&atStack_140[0].tm_sec + uVar29,0xffffffffffffffff,0x80 - uVar29,
                     "[ %s %s%5d:%5d %c/%-8.*s ]\n",ptVar23,param_7,param_8,param_9,
                     CONCAT44(uVar38,uVar33),(int)param_5[5],param_5[4]);
    lVar27 = (long)iVar6;
    uVar35 = sVar13 + 2;
    *(undefined2 *)((long)&local_1c0[0].tv_sec + sVar13) = 0xa0a;
    *(undefined1 *)((long)&local_1c0[0].tv_sec + sVar13 + 2) = 0;
    bVar5 = true;
    goto LAB_00126bc0;
  default:
    param_7 = (undefined8 *)(ulong)*(uint *)(param_5 + 5);
    param_8 = param_5[4];
    pcVar8 = "%c/%-8.*s(%s%5d): ";
    param_9 = &local_1d0;
    ptVar23 = (timespec *)(ulong)uVar33;
    iVar6 = snprintf(uVar37,(long)&atStack_140[0].tm_sec + uVar29,0xffffffffffffffff,0x80 - uVar29,
                     "%c/%-8.*s(%s%5d): ",ptVar23,param_7,param_8,param_9,
                     CONCAT44(uVar38,(int)param_5[3]));
  }
  lVar27 = (long)iVar6;
  *(undefined2 *)((long)&local_1c0[0].tv_sec + sVar13) = 10;
LAB_00126bbc:
  bVar5 = false;
  uVar35 = sVar13 + 1;
LAB_00126bc0:
  uVar29 = lVar27 + uVar29;
  if (0x7f < uVar29) {
    uVar29 = 0x7f;
    local_c1 = 0;
  }
  if (0x7f < uVar35) {
    uVar35 = 0x7f;
    local_142 = 10;
  }
  if (bVar5) {
    lVar27 = 1;
  }
  else if (param_5[6] < 1) {
    lVar27 = 0;
  }
  else {
    pcVar24 = (char *)param_5[7];
    lVar27 = 0;
    pcVar10 = pcVar24;
    do {
      pcVar26 = pcVar10;
      pcVar10 = pcVar26 + 1;
      if (*pcVar26 == '\n') {
        lVar27 = lVar27 + 1;
      }
    } while (pcVar10 < pcVar24 + param_5[6]);
    if ((pcVar24 < pcVar10) && (*pcVar26 != '\n')) {
      lVar27 = lVar27 + 1;
    }
  }
  if (*(char *)(param_2 + 0x17) == '\0') {
    lVar25 = param_5[6];
  }
  else {
    lVar25 = convertPrintable((char *)0x0,(byte *)param_5[7],param_5[6],pcVar8,ptVar23,param_7,
                              param_8,param_9);
  }
  sVar13 = lVar27 * (uVar35 + uVar29) + 1 + lVar25;
  if ((sVar13 <= param_4) || (param_3 = (char *)malloc(sVar13), param_3 != (char *)0x0)) {
    *param_3 = '\0';
    if (bVar5) {
      strcat(param_3,(char *)atStack_140);
      pcVar10 = param_3 + uVar29;
      if (*(char *)(param_2 + 0x17) == '\0') {
        strncat(pcVar10,(char *)param_5[7],param_5[6]);
        lVar27 = param_5[6];
      }
      else {
        lVar27 = convertPrintable(pcVar10,(byte *)param_5[7],param_5[6],pcVar8,ptVar23,param_7,
                                  param_8,param_9);
      }
      pcVar10 = strcat(pcVar10 + lVar27,(char *)local_1c0);
      pcVar10 = pcVar10 + uVar35;
    }
    else {
      lVar27 = param_5[6];
      pbVar19 = (byte *)param_5[7];
      pcVar10 = param_3;
      pbVar9 = pbVar19;
      do {
        for (pbVar1 = pbVar9; (pbVar1 < pbVar19 + lVar27 && (*pbVar1 != 10)); pbVar1 = pbVar1 + 1) {
        }
        uVar34 = (long)pbVar1 - (long)pbVar9;
        pcVar10 = strcat(pcVar10,(char *)atStack_140);
        pcVar10 = pcVar10 + uVar29;
        if (*(char *)(param_2 + 0x17) == '\0') {
          strncat(pcVar10,(char *)pbVar9,uVar34);
        }
        else {
          uVar34 = convertPrintable(pcVar10,pbVar9,uVar34,pcVar8,ptVar23,param_7,param_8,param_9);
        }
        pcVar10 = strcat(pcVar10 + uVar34,(char *)local_1c0);
        lVar27 = param_5[6];
        pbVar19 = (byte *)param_5[7];
        pcVar10 = pcVar10 + uVar35;
        pbVar9 = pbVar1 + 1;
        if (*pbVar1 != 10) {
          pbVar9 = pbVar1;
        }
      } while (pbVar9 < pbVar19 + lVar27);
    }
    if (param_6 != (long *)0x0) {
      *param_6 = (long)pcVar10 - (long)param_3;
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_3;
}


// ==== 00126e1c  convertPrintable  size=488

/* convertPrintable(char*, char const*, unsigned long) */

long convertPrintable(char *param_1,byte *param_2,ulong param_3,undefined8 param_4,
                     undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined *puVar5;
  char *__dest;
  undefined8 extraout_d0;
  ushort local_70;
  undefined1 local_6e;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  __dest = param_1;
  if (param_3 != 0) {
    do {
      uVar3 = param_3;
      if (4 < param_3) {
        uVar3 = 5;
      }
      uVar3 = FUN_00125dfc(param_2,uVar3);
      if ((long)uVar3 < 0) {
        puVar5 = &DAT_0010a07b;
        if ((1 < param_3) && (puVar5 = &UNK_00108add, 9 < param_2[1] - 0x30)) {
          puVar5 = &DAT_0010a07b;
        }
        snprintf(extraout_d0,&local_70,6,6,puVar5,(ulong)*param_2,param_6,param_7,param_8);
        goto LAB_00126f9c;
      }
      local_70 = local_70 & 0xff00;
      if (uVar3 == 1) {
        bVar1 = *param_2;
        switch(bVar1) {
        case 7:
          local_6e = 0;
          local_70 = 0x615c;
          break;
        case 8:
          local_6e = 0;
          local_70 = 0x625c;
          break;
        case 9:
          local_70 = 9;
          break;
        case 10:
switchD_00126eb8_caseD_a:
          if ((bVar1 < 0x20) || ((char)bVar1 < '\0')) {
            snprintf(extraout_d0,&local_70,6,6,&DAT_0010a07b,(ulong)bVar1,param_6,param_7,param_8);
            if ((char)local_70 != '\0') break;
          }
          goto LAB_00126f44;
        case 0xb:
          local_6e = 0;
          local_70 = 0x765c;
          break;
        case 0xc:
          local_6e = 0;
          local_70 = 0x665c;
          break;
        case 0xd:
          local_6e = 0;
          local_70 = 0x725c;
          break;
        default:
          if (bVar1 != 0x5c) goto switchD_00126eb8_caseD_a;
          local_6e = 0;
          local_70 = 0x5c5c;
        }
LAB_00126f9c:
        uVar3 = 1;
      }
      else {
LAB_00126f44:
        __strncpy_chk(&local_70,param_2,uVar3,6);
        *(undefined1 *)((long)&local_70 + uVar3) = 0;
      }
      if (param_1 != (char *)0x0) {
        strcpy(__dest,(char *)&local_70);
      }
      lVar4 = __strlen_chk(&local_70,6);
      __dest = __dest + lVar4;
      param_3 = param_3 - uVar3;
      param_2 = param_2 + uVar3;
    } while (param_3 != 0);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return (long)__dest - (long)param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00127004  android_log_printLogLine  size=260

ulong android_log_printLogLine
                (undefined *param_1,long param_2,int param_3,long *param_4,undefined8 param_5,
                undefined8 param_6,undefined8 *param_7,ulong param_8,undefined8 *param_9)

{
  long lVar1;
  char *__buf;
  ulong uVar2;
  int *piVar3;
  size_t local_250;
  char acStack_248 [512];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __buf = android_log_formatLogLine
                    (param_1,param_2,acStack_248,0x200,param_4,(long *)&local_250,param_7,param_8,
                     param_9);
  if (__buf == (char *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    do {
      uVar2 = write(param_3,__buf,local_250);
      if (-1 < (int)uVar2) {
        if ((ulong)(long)(int)uVar2 < local_250) {
          fprintf(*(FILE **)PTR_stderr_00132878,"+++ LOG: write partial (%d of %d)\n",
                  uVar2 & 0xffffffff);
        }
        goto LAB_001270a4;
      }
      piVar3 = (int *)__errno();
    } while (*piVar3 == 4);
    fprintf(*(FILE **)PTR_stderr_00132878,"+++ LOG: write failed (errno=%d)\n");
    uVar2 = 0;
LAB_001270a4:
    if (__buf != acStack_248) {
      free(__buf);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 0xffffffff;
}


// ==== 00127108  readSeconds  size=168

/* readSeconds(char*, timespec*) */

byte * readSeconds(char *param_1,ulong *param_2)

{
  byte bVar1;
  ulong uVar2;
  byte *pbVar3;
  ulong uVar4;
  char *local_8;
  
  uVar2 = strtoul(param_1,&local_8,10);
  *param_2 = uVar2;
  if (*local_8 == '.') {
    pbVar3 = (byte *)(local_8 + 1);
    param_2[1] = 0;
    bVar1 = local_8[1];
    if (bVar1 - 0x30 < 10) {
      uVar2 = 0;
      uVar4 = 1000000000;
      do {
        if (uVar4 < 10) {
          return pbVar3;
        }
        uVar4 = uVar4 / 10;
        uVar2 = uVar2 + ((ulong)bVar1 - 0x30) * uVar4;
        param_2[1] = uVar2;
        pbVar3 = pbVar3 + 1;
        bVar1 = *pbVar3;
      } while (bVar1 - 0x30 < 10);
    }
  }
  else {
    pbVar3 = (byte *)0x0;
  }
  return pbVar3;
}


// ==== 001271b0  EventTagMap::emplaceUnique  size=604

/* EventTagMap::emplaceUnique(unsigned int, std::pair<MapString, MapString> const&, bool) */

undefined4 __thiscall
EventTagMap::emplaceUnique(EventTagMap *this,uint param_1,undefined8 *param_2,ulong param_3)

{
  EventTagMap *pEVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  undefined4 uVar5;
  uint local_94;
  uint local_90 [2];
  MapString aMStack_88 [16];
  uint local_78 [2];
  MapString aMStack_70 [16];
  uint local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_94 = param_1;
  pthread_rwlock_wrlock((pthread_rwlock_t *)(this + 0x98));
  plVar4 = FUN_00128868((long *)(this + 0x20),&local_94);
  if (plVar4 == (long *)0x0) {
    local_90[0] = local_94;
    MapString::MapString(aMStack_88,param_2);
    MapString::MapString(aMStack_70,param_2 + 3);
    FUN_0012891c((long *)(this + 0x20),local_90,local_90);
    MapString::~MapString(aMStack_70);
    MapString::~MapString(aMStack_88);
    uVar5 = 1;
  }
  else {
    if ((param_3 & 1) != 0) {
      fprintf(*(FILE **)PTR_stderr_00132878,
              "EventTagMap: duplicate tag entries %u:%.*s:%.*s and %u:%.*s:%.*s)\n",
              (ulong)*(uint *)(plVar4 + 2),(ulong)*(uint *)(plVar4 + 5),plVar4[4],
              (ulong)*(uint *)(plVar4 + 8),plVar4[7],(ulong)local_94,(int)param_2[2],param_2[1],
              (int)param_2[5],param_2[4]);
    }
    uVar5 = 0;
  }
  plVar4 = FUN_00128bb8((long *)(this + 0x48),(long)param_2);
  if (plVar4 == (long *)0x0) {
    MapString::MapString((MapString *)local_90,param_2);
    MapString::MapString((MapString *)local_78,param_2 + 3);
    local_60 = local_94;
    FUN_00128d78((long *)(this + 0x48),(long)local_90,(undefined8 *)local_90);
    MapString::~MapString((MapString *)local_78);
    MapString::~MapString((MapString *)local_90);
  }
  else {
    if ((param_3 & 1) != 0) {
      fprintf(*(FILE **)PTR_stderr_00132878,
              "EventTagMap: duplicate tag entries %u:%.*s:%.*s and %u:%.*s:%.*s)\n",
              (ulong)*(uint *)(plVar4 + 8),(ulong)*(uint *)(plVar4 + 4),plVar4[3],
              (ulong)*(uint *)(plVar4 + 7),plVar4[6],(ulong)local_94,(int)param_2[2],param_2[1],
              (int)param_2[5],param_2[4]);
    }
    uVar5 = 0;
  }
  pEVar1 = this + 0x70;
  plVar4 = FUN_0012933c((long *)pEVar1,(long)param_2);
  if ((plVar4 == (long *)0x0) || (param_2[5] != 0)) {
    if (plVar4 != (long *)0x0) goto LAB_00127338;
  }
  else {
    FUN_0011cce4((undefined8 *)local_90,(long *)pEVar1,plVar4);
    std::
    unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
    ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
             *)local_90,0);
  }
  MapString::MapString((MapString *)local_90,param_2);
  local_78[0] = local_94;
  FUN_001294b4((long *)pEVar1,(long)local_90,(long *)local_90);
  MapString::~MapString((MapString *)local_90);
LAB_00127338:
  iVar3 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 0012740c  EventTagMap::find  size=128

/* EventTagMap::find(unsigned int) const */

long * __thiscall EventTagMap::find(EventTagMap *this,uint param_1)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_3c = param_1;
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  plVar4 = FUN_00128868((long *)(this + 0x20),&local_3c);
  plVar1 = (long *)0x0;
  if (plVar4 != (long *)0x0) {
    plVar1 = plVar4 + 3;
  }
  iVar3 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return plVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 0012748c  EventTagMap::find  size=92

/* EventTagMap::find(std::pair<MapString, MapString>&&) const */

undefined4 __thiscall EventTagMap::find(EventTagMap *this,long param_1)

{
  long *plVar1;
  undefined4 uVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  plVar1 = FUN_001299e8((long *)(this + 0x48),param_1);
  if (plVar1 == (long *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (undefined4)plVar1[8];
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  return uVar2;
}


// ==== 001274e8  EventTagMap::find  size=92

/* EventTagMap::find(MapString&&) const */

undefined4 __thiscall EventTagMap::find(EventTagMap *this,long param_1)

{
  long *plVar1;
  undefined4 uVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  plVar1 = FUN_00129b38((long *)(this + 0x70),param_1);
  if (plVar1 == (long *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (undefined4)plVar1[5];
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  return uVar2;
}


// ==== 00127544  android_openEventTagMap  size=932

EventTagMap * android_openEventTagMap(char *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  size_t sVar9;
  int *piVar10;
  EventTagMap *this;
  void *pvVar11;
  int *piVar12;
  char *pcVar13;
  undefined4 *puVar14;
  long lVar15;
  ulong uVar16;
  char *pcVar17;
  uint uVar18;
  FILE *pFVar19;
  long lVar20;
  int __flags;
  byte *pbVar21;
  int iVar22;
  int local_88 [2];
  byte *local_80;
  size_t local_78 [3];
  
  lVar3 = tpidr_el0;
  local_78[2] = *(long *)(lVar3 + 0x28);
  lVar20 = 0;
  local_88[0] = -1;
  local_88[1] = -1;
  local_78[0] = 0;
  local_78[1] = 0;
  do {
    pcVar17 = param_1;
    if (param_1 == (char *)0x0) {
      pcVar17 = (&PTR_s__system_etc_event_log_tags_00131e80)[lVar20];
    }
    iVar6 = __open_2(pcVar17,0x80000);
    local_88[lVar20] = iVar6;
    if (iVar6 < 0) {
      if (lVar20 == 0) {
        piVar10 = (int *)__errno();
        iVar22 = *piVar10;
        pFVar19 = *(FILE **)PTR_stderr_00132878;
        pcVar13 = strerror(iVar22);
        fprintf(pFVar19,"EventTagMap: unable to open map \'%s\': %s\n",pcVar17,pcVar13);
        goto LAB_00127864;
      }
    }
    else {
      sVar9 = lseek(iVar6,0,2);
      local_78[lVar20] = sVar9;
      piVar10 = (int *)__errno();
      iVar22 = *piVar10;
      lseek(iVar6,0,0);
      if ((lVar20 == 0) && ((long)local_78[0] < 0)) {
        pFVar19 = *(FILE **)PTR_stderr_00132878;
        pcVar13 = strerror(iVar22);
        fprintf(pFVar19,"EventTagMap: unable to seek map \'%s\' %s\n",pcVar17,pcVar13);
        goto LAB_00127840;
      }
      if (param_1 != (char *)0x0) break;
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 2);
  this = (EventTagMap *)operator_new(0xd0);
  uVar7 = EventTagMap::EventTagMap(this);
  piVar12 = (int *)(ulong)uVar7;
  lVar20 = 0;
  piVar10 = local_88;
  do {
    iVar6 = *piVar10;
    if (-1 < iVar6) {
      sVar9 = *(size_t *)((long)local_78 + lVar20);
      iVar22 = 3;
      if (lVar20 != 0) {
        iVar22 = 1;
      }
      __flags = 1;
      if (lVar20 == 0) {
        __flags = 2;
      }
      pvVar11 = mmap((void *)0x0,sVar9,iVar22,__flags,iVar6,0);
      *(void **)(this + lVar20) = pvVar11;
      piVar12 = (int *)__errno();
      iVar22 = *piVar12;
      uVar7 = close(iVar6);
      piVar12 = (int *)(ulong)uVar7;
      lVar15 = *(long *)(this + lVar20);
      *piVar10 = -1;
      if (lVar15 + 1U < 2) {
        if (lVar20 == 0) {
          pFVar19 = *(FILE **)PTR_stderr_00132878;
          pcVar17 = "/system/etc/event-log-tags";
          if (param_1 != (char *)0x0) {
            pcVar17 = param_1;
          }
          pcVar13 = strerror(iVar22);
          fprintf(pFVar19,"EventTagMap: mmap(%s) failed: %s\n",pcVar17,pcVar13);
          EventTagMap::~EventTagMap(this);
          operator_delete(this);
          iVar22 = 0x16;
LAB_00127840:
          lVar20 = 0;
          do {
            iVar6 = close(*(int *)((long)local_88 + lVar20));
            lVar20 = lVar20 + 4;
          } while (lVar20 != 8);
          piVar10 = (int *)__errno(iVar6);
LAB_00127864:
          this = (EventTagMap *)0x0;
          *piVar10 = iVar22;
          goto LAB_0012786c;
        }
      }
      else {
        *(size_t *)(this + lVar20 + 0x10) = sVar9;
      }
    }
    lVar20 = lVar20 + 8;
    piVar10 = piVar10 + 1;
  } while (lVar20 != 0x10);
  lVar20 = 0;
  do {
    pbVar21 = *(byte **)(this + lVar20 * 8);
    uVar16 = *(ulong *)(this + lVar20 * 8 + 0x10);
    local_80 = pbVar21;
    if ((uVar16 == 0) || (pbVar1 = pbVar21 + uVar16, pbVar1[-1] != 10)) {
      if (lVar20 == 0) {
LAB_001278c0:
        puVar14 = (undefined4 *)__errno(piVar12);
        *puVar14 = 0x16;
LAB_001278cc:
        EventTagMap::~EventTagMap(this);
        operator_delete(this);
        this = (EventTagMap *)0x0;
        break;
      }
    }
    else if (0 < (long)uVar16) {
      uVar7 = 1;
      bVar4 = 1;
      do {
        bVar2 = *pbVar21;
        local_80 = pbVar21;
        if (bVar2 == 10) {
LAB_001276ec:
          uVar7 = uVar7 + 1;
          pbVar21 = local_80;
LAB_001276f0:
          bVar5 = 1;
        }
        else {
          bVar5 = 0;
          if ((bVar2 != 0x23) && (!(bool)(bVar4 ^ 1))) {
            uVar18 = (uint)bVar2;
            if (uVar18 - 0x30 < 10) {
              piVar12 = (int *)scanTagLine(this,(long *)&local_80,uVar7);
              if (((int)piVar12 == 0) ||
                 ((lVar20 != 0 && (piVar12 = (int *)__errno(), *piVar12 == 0x1f))))
              goto LAB_001276ec;
              goto LAB_001278cc;
            }
            uVar8 = isspace(uVar18);
            piVar12 = (int *)(ulong)uVar8;
            if (uVar8 != 0) goto LAB_001276f0;
            uVar7 = fprintf(*(FILE **)PTR_stderr_00132878,
                            "EventTagMap: unexpected chars (0x%02x) in tag number on line %d\n",
                            (ulong)uVar18,(ulong)uVar7);
            piVar12 = (int *)(ulong)uVar7;
            goto LAB_001278c0;
          }
        }
        bVar4 = bVar5;
        pbVar21 = pbVar21 + 1;
        local_80 = pbVar21;
      } while (pbVar21 < pbVar1);
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 2);
LAB_0012786c:
  if (*(long *)(lVar3 + 0x28) != local_78[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


// ==== 001278e8  EventTagMap::EventTagMap  size=84

/* EventTagMap::EventTagMap() */

int __thiscall EventTagMap::EventTagMap(EventTagMap *this)

{
  int iVar1;
  
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x40) = 0x3f800000;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x68) = 0x3f800000;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x90) = 0x3f800000;
  iVar1 = pthread_rwlock_init((pthread_rwlock_t *)(this + 0x98),(pthread_rwlockattr_t *)0x0);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return iVar1;
}


// ==== 0012793c  EventTagMap::~EventTagMap  size=148

/* EventTagMap::~EventTagMap() */

void __thiscall EventTagMap::~EventTagMap(EventTagMap *this)

{
  long lVar1;
  
  FUN_001285dc((long *)(this + 0x20));
  FUN_00128680((long *)(this + 0x48));
  FUN_00128724((long *)(this + 0x70));
  lVar1 = 0;
  do {
    if (*(void **)(this + lVar1) != (void *)0x0) {
      munmap(*(void **)(this + lVar1),*(size_t *)(this + lVar1 + 0x10));
      *(undefined8 *)(this + lVar1) = 0;
    }
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x10);
  pthread_rwlock_destroy((pthread_rwlock_t *)(this + 0x98));
  FUN_001287b4((undefined8 *)(this + 0x70));
  FUN_001287f0((undefined8 *)(this + 0x48));
  FUN_0012882c((undefined8 *)(this + 0x20));
  return;
}


// ==== 001279d0  android_closeEventTagMap  size=44

void android_closeEventTagMap(EventTagMap *param_1)

{
  if (param_1 != (EventTagMap *)0x0) {
    EventTagMap::~EventTagMap(param_1);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 001279fc  android_lookupEventTag_len  size=100

long * android_lookupEventTag_len
                 (EventTagMap *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long *plVar1;
  uint uVar2;
  
  if (param_2 != (long *)0x0) {
    *param_2 = 0;
  }
  uVar2 = (uint)param_3;
  plVar1 = EventTagMap::find(param_1,uVar2);
  if ((plVar1 != (long *)0x0) ||
     (plVar1 = (long *)__getEventTag(param_1,uVar2,param_3,param_4,param_5,param_6,param_7,param_8),
     plVar1 != (long *)0x0)) {
    if (param_2 != (long *)0x0) {
      *param_2 = plVar1[2];
    }
    plVar1 = (long *)plVar1[1];
  }
  return plVar1;
}


// ==== 00127a60  __getEventTag  size=304

/* __getEventTag(EventTagMap*, unsigned int) */

void __getEventTag(EventTagMap *param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  size_t sVar7;
  char *local_60;
  char *local_58;
  char *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar6 = (ulong)param_2;
  local_50 = (char *)0x0;
  iVar2 = asprintf(&local_50,"getEventTag id=%u");
  if (0 < iVar2) {
    sVar7 = (size_t)iVar2;
    pcVar3 = (char *)realloc(local_50,sVar7 + 0x1d);
    if (pcVar3 != (char *)0x0) {
      sVar7 = sVar7 + 0x1d;
      local_50 = pcVar3;
    }
    lVar4 = __send_log_msg(local_50,sVar7,uVar6,param_4,param_5,param_6,param_7,param_8);
    if (-1 < lVar4) {
      local_50[sVar7 - 1] = '\0';
      uVar6 = strtoul(local_50,&local_58,10);
      local_60 = local_58;
      if (((uVar6 != 0) && (local_50 != local_58)) && (*local_58 == '\n')) {
        local_60 = local_58 + 1;
        iVar2 = scanTagLine(param_1,(long *)&local_60,0);
        if (iVar2 == 0) {
          free(local_50);
          plVar5 = EventTagMap::find(param_1,param_2);
          goto LAB_00127b4c;
        }
      }
    }
    free(local_50);
  }
  plVar5 = (long *)0x0;
LAB_00127b4c:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar5);
  }
  return;
}


// ==== 00127b90  android_lookupEventFormat_len  size=100

long * android_lookupEventFormat_len
                 (EventTagMap *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long *plVar1;
  uint uVar2;
  
  if (param_2 != (long *)0x0) {
    *param_2 = 0;
  }
  uVar2 = (uint)param_3;
  plVar1 = EventTagMap::find(param_1,uVar2);
  if ((plVar1 != (long *)0x0) ||
     (plVar1 = (long *)__getEventTag(param_1,uVar2,param_3,param_4,param_5,param_6,param_7,param_8),
     plVar1 != (long *)0x0)) {
    if (param_2 != (long *)0x0) {
      *param_2 = plVar1[5];
    }
    plVar1 = (long *)plVar1[4];
  }
  return plVar1;
}


// ==== 00127bf4  android_lookupEventTagNum  size=984

ulong android_lookupEventTagNum
                (EventTagMap *param_1,byte *param_2,byte *param_3,int param_4,undefined8 param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte *__n;
  long lVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  void *__n_00;
  long lVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 uVar10;
  ulong uVar11;
  ulong uVar12;
  size_t sVar13;
  void *pvVar14;
  char *local_120;
  ulong local_118;
  void *local_110;
  void *local_108;
  undefined8 local_100;
  byte *pbStack_f8;
  void *local_f0;
  char *local_e0;
  ulong local_d8;
  byte *local_d0;
  void *local_c8;
  undefined8 local_c0;
  byte *pbStack_b8;
  byte *local_b0;
  undefined8 local_a0;
  byte *pbStack_98;
  byte *local_90;
  undefined8 local_88;
  byte *pbStack_80;
  void *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  pbVar5 = endOfTag(param_2);
  __n = pbVar5 + -(long)param_2;
  if ((__n == (byte *)0x0) || (*pbVar5 != 0)) {
    puVar6 = (undefined4 *)__errno();
    uVar10 = 0x16;
  }
  else {
    if ((param_4 != 0) && (param_4 < 8)) {
      bVar2 = __android_log_is_debuggable();
      uVar10 = 2;
      if (!bVar2) {
        uVar10 = 3;
      }
      bVar2 = __android_log_is_loggable_len(param_4,(char *)param_2,(ulong)__n,uVar10);
      if (!bVar2) {
        puVar6 = (undefined4 *)__errno();
        uVar10 = 1;
        goto LAB_00127c50;
      }
    }
    pbVar5 = &DAT_00109cad;
    if (param_3 != (byte *)0x0) {
      pbVar5 = param_3;
    }
    __n_00 = (void *)strlen((char *)pbVar5);
    local_a0 = 0;
    local_88 = 0;
    local_c0 = 0;
    local_d8 = 0;
    local_d0 = pbVar5;
    local_c8 = __n_00;
    pbStack_b8 = param_2;
    local_b0 = __n;
    pbStack_98 = param_2;
    local_90 = __n;
    pbStack_80 = pbVar5;
    local_78 = __n_00;
    uVar3 = EventTagMap::find(param_1,(long)&local_a0);
    uVar12 = (ulong)uVar3;
    MapString::~MapString((MapString *)&local_88);
    MapString::~MapString((MapString *)&local_a0);
    MapString::~MapString((MapString *)&local_d8);
    MapString::~MapString((MapString *)&local_c0);
    if (uVar3 != 0xffffffff) goto LAB_00127c58;
    local_e0 = (char *)0x0;
    pbVar8 = param_2;
    pbVar9 = pbVar5;
    iVar4 = asprintf(&local_e0,"getEventTag name=%s format=\"%s\"");
    if (0 < iVar4) {
      sVar13 = (size_t)iVar4;
      local_120 = (char *)realloc(local_e0,sVar13 + 0xf);
      if (local_120 != (char *)0x0) {
        sVar13 = sVar13 + 0xf;
        local_e0 = local_120;
      }
      lVar7 = __send_log_msg(local_e0,sVar13,pbVar8,pbVar9,param_5,param_6,param_7,param_8);
      if (-1 < lVar7) {
        local_e0[sVar13 - 1] = '\0';
        uVar12 = strtoul(local_e0,&local_120,10);
        if ((((uVar12 != 0) && (local_e0 != local_120)) && (*local_120 == '\n')) &&
           ((uVar12 = strtoul(local_120 + 1,&local_120,10), uVar12 - 1 < 0xfffffffe &&
            (*local_120 == '\t')))) {
          free(local_e0);
          local_d0 = (byte *)0x0;
          local_c8 = (void *)0x0;
          local_d8 = 0;
          if ((byte *)0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (__n < (byte *)0x17) {
            pvVar14 = (void *)((ulong)&local_d8 | 1);
            local_d8 = (ulong)(byte)((int)__n << 1);
          }
          else {
            pvVar14 = operator_new((ulong)(__n + 0x10) & 0xfffffffffffffff0);
            local_d8 = (ulong)(__n + 0x10) & 0xfffffffffffffff0 | 1;
            local_d0 = __n;
            local_c8 = pvVar14;
          }
          memcpy(pvVar14,param_2,(size_t)__n);
          *(byte *)((long)pvVar14 + (long)__n) = 0;
          MapString::MapString((MapString *)&local_c0,(string *)&local_d8);
          local_110 = (void *)0x0;
          local_108 = (void *)0x0;
          local_118 = 0;
          if ((void *)0xffffffffffffffef < __n_00) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (__n_00 < (void *)0x17) {
            pvVar14 = (void *)((ulong)&local_118 | 1);
            local_118 = (ulong)(byte)((int)__n_00 << 1);
            if (__n_00 != (void *)0x0) goto LAB_00127f10;
          }
          else {
            uVar11 = (long)__n_00 + 0x10U & 0xfffffffffffffff0;
            pvVar14 = operator_new(uVar11);
            local_118 = uVar11 | 1;
            local_110 = __n_00;
            local_108 = pvVar14;
LAB_00127f10:
            memcpy(pvVar14,pbVar5,(size_t)__n_00);
          }
          *(undefined1 *)((long)pvVar14 + (long)__n_00) = 0;
          MapString::MapString((MapString *)&local_100,(string *)&local_118);
          local_a0 = local_c0;
          local_c0 = 0;
          pbStack_98 = pbStack_b8;
          local_90 = local_b0;
          pbStack_80 = pbStack_f8;
          local_88 = local_100;
          local_78 = local_f0;
          local_100 = 0;
          EventTagMap::emplaceUnique(param_1,(uint)uVar12,&local_a0,0);
          MapString::~MapString((MapString *)&local_88);
          MapString::~MapString((MapString *)&local_a0);
          MapString::~MapString((MapString *)&local_100);
          if ((local_118 & 1) != 0) {
            operator_delete(local_108);
          }
          MapString::~MapString((MapString *)&local_c0);
          if ((local_d8 & 1) != 0) {
            operator_delete(local_c8);
          }
          goto LAB_00127c58;
        }
      }
      free(local_e0);
    }
    local_a0 = 0;
    pbStack_98 = param_2;
    local_90 = __n;
    uVar3 = EventTagMap::find(param_1,(long)&local_a0);
    uVar12 = (ulong)uVar3;
    MapString::~MapString((MapString *)&local_a0);
    if (uVar3 != 0xffffffff) goto LAB_00127c58;
    puVar6 = (undefined4 *)__errno();
    uVar10 = 3;
  }
LAB_00127c50:
  uVar12 = 0xffffffff;
  *puVar6 = uVar10;
LAB_00127c58:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12 & 0xffffffff;
}


// ==== 00127fcc  endOfTag  size=100

/* endOfTag(char const*) */

byte * endOfTag(byte *param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  
  uVar3 = (uint)*param_1;
  if (*param_1 != 0) {
    do {
      iVar1 = isalnum(uVar3);
      if ((iVar1 == 0) && (lVar2 = __strchr_chk("_.-@,",uVar3,6), lVar2 == 0)) {
        return param_1;
      }
      param_1 = param_1 + 1;
      uVar3 = (uint)*param_1;
    } while (uVar3 != 0);
  }
  return param_1;
}


// ==== 00128030  MapString::~MapString  size=64

/* MapString::~MapString() */

void __thiscall MapString::~MapString(MapString *this)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)this;
  if (pbVar1 != (byte *)0x0) {
    if ((*pbVar1 & 1) != 0) {
      operator_delete(*(void **)(pbVar1 + 0x10));
    }
    operator_delete(pbVar1);
    return;
  }
  return;
}


// ==== 00128070  MapString::MapString  size=92

/* MapString::MapString(std::string const&) */

void __thiscall MapString::MapString(MapString *this,string *param_1)

{
  string *this_00;
  string *psVar1;
  ulong uVar2;
  
  this_00 = (string *)operator_new(0x18);
  std::string::string(this_00,param_1);
  *(string **)this = this_00;
  if (((byte)*this_00 & 1) == 0) {
    psVar1 = this_00 + 1;
    uVar2 = (ulong)((byte)*this_00 >> 1);
  }
  else {
    uVar2 = *(ulong *)(this_00 + 8);
    psVar1 = *(string **)(this_00 + 0x10);
  }
  *(string **)(this + 8) = psVar1;
  *(ulong *)(this + 0x10) = uVar2;
  return;
}


// ==== 001280cc  MapString::MapString  size=112

/* MapString::MapString(MapString const&) */

void __thiscall MapString::MapString(MapString *this,undefined8 *param_1)

{
  string *psVar1;
  undefined8 uVar2;
  string *psVar3;
  
  psVar3 = (string *)*param_1;
  if (psVar3 == (string *)0x0) {
    *(undefined8 *)this = 0;
    psVar1 = (string *)param_1[1];
  }
  else {
    psVar1 = (string *)operator_new(0x18);
    std::string::string(psVar1,psVar3);
    *(string **)this = psVar1;
    if (((byte)*psVar1 & 1) == 0) {
      psVar1 = psVar1 + 1;
    }
    else {
      psVar1 = *(string **)(psVar1 + 0x10);
    }
  }
  uVar2 = param_1[2];
  *(string **)(this + 8) = psVar1;
  *(undefined8 *)(this + 0x10) = uVar2;
  return;
}


// ==== 0012813c  scanTagLine  size=1184

/* scanTagLine(EventTagMap*, char const*&, int) */

void scanTagLine(EventTagMap *param_1,long *param_2,uint param_3)

{
  byte bVar1;
  long lVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  undefined8 uVar9;
  char *__format;
  undefined4 uVar10;
  byte *__n;
  ulong uVar11;
  void *__dest;
  byte *__src;
  byte *__n_00;
  byte *__src_00;
  byte *local_110;
  ulong local_108;
  byte *local_100;
  void *local_f8;
  undefined8 local_f0;
  byte *pbStack_e8;
  byte *local_e0;
  ulong local_d8;
  byte *local_d0;
  byte *local_c8;
  undefined8 local_c0;
  byte *pbStack_b8;
  byte *local_b0;
  undefined8 local_a0;
  byte *pbStack_98;
  byte *local_90;
  undefined8 local_88;
  byte *pbStack_80;
  byte *local_78;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  uVar11 = (ulong)param_3;
  uVar6 = strtoul((char *)*param_2,(char **)&local_110,10);
  if (local_110 == (byte *)*param_2) {
    if (param_3 != 0) {
      __format = "EventTagMap: malformed tag number on line %d\n";
LAB_0012825c:
      uVar5 = fprintf(*(FILE **)PTR_stderr_00132878,__format,uVar11);
      uVar6 = (ulong)uVar5;
    }
LAB_00128370:
    puVar7 = (undefined4 *)__errno(uVar6);
    uVar10 = 0x16;
  }
  else {
    __src = local_110;
    if (uVar6 >> 0x20 == 0) {
      do {
        __src = __src + 1;
        bVar1 = *__src;
        if (bVar1 == 10) {
          uVar6 = (ulong)bVar1;
          if (param_3 == 0) goto LAB_00128370;
          __format = "EventTagMap: missing tag string on line %d\n";
          goto LAB_0012825c;
        }
        iVar4 = isspace((uint)bVar1);
      } while (iVar4 != 0);
      pbVar8 = endOfTag(__src);
      bVar1 = *pbVar8;
      uVar5 = isspace((uint)bVar1);
      if (uVar5 != 0) {
        __n = pbVar8 + -(long)__src;
        if (bVar1 == 10) {
          uVar11 = 10;
          __src_00 = pbVar8;
        }
        else {
          do {
            pbVar8 = pbVar8 + 1;
            bVar1 = *pbVar8;
            uVar11 = (ulong)bVar1;
            iVar4 = isspace((uint)bVar1);
            if (bVar1 == 10) break;
          } while (iVar4 != 0);
          __n_00 = (byte *)0x0;
          if ((bVar1 == 0) || (__src_00 = pbVar8, bVar1 == 0x23)) {
            __src_00 = (byte *)0x0;
            goto LAB_001282c0;
          }
        }
        while ((0x23 < (uint)uVar11 ||
               (pbVar3 = pbVar8, (1L << (uVar11 & 0x3f) & 0x800000401U) == 0))) {
          pbVar8 = pbVar8 + 1;
          uVar11 = (ulong)*pbVar8;
        }
        do {
          pbVar8 = pbVar3;
          __n_00 = pbVar8 + -(long)__src_00;
          if (pbVar8 < __src_00 || __n_00 == (byte *)0x0) break;
          iVar4 = isspace((uint)pbVar8[-1]);
          pbVar3 = pbVar8 + -1;
        } while (iVar4 != 0);
LAB_001282c0:
        do {
          bVar1 = *pbVar8;
          uVar5 = (uint)bVar1;
          if ((bVar1 == 0) || (bVar1 == 10)) goto LAB_001282e0;
          if (bVar1 == 0x23) {
            pbVar3 = pbVar8 + 1;
            goto LAB_001283e8;
          }
          pbVar8 = pbVar8 + 1;
        } while( true );
      }
      uVar6 = (ulong)uVar5;
      if (param_3 != 0) {
        uVar5 = fprintf(*(FILE **)PTR_stderr_00132878,
                        "EventTagMap: invalid tag char %c on line %d\n",(ulong)bVar1,uVar11);
        uVar6 = (ulong)uVar5;
      }
      goto LAB_00128370;
    }
    if (param_3 != 0) {
      uVar5 = fprintf(*(FILE **)PTR_stderr_00132878,"EventTagMap: tag number too large on line %d\n"
                      ,uVar11);
      uVar6 = (ulong)uVar5;
    }
    puVar7 = (undefined4 *)__errno(uVar6);
    uVar10 = 0x22;
  }
  goto LAB_00128378;
LAB_001282e0:
  uVar11 = 1;
  goto LAB_001282e4;
  while (pbVar3 = pbVar8 + 1, iVar4 != 0) {
LAB_001283e8:
    pbVar8 = pbVar3;
    uVar5 = (uint)*pbVar8;
    iVar4 = isspace(uVar5);
    if (uVar5 == 10) break;
  }
  if (uVar5 == 0x75) {
    iVar4 = strncmp((char *)(pbVar8 + 1),"id=",3);
    uVar11 = (ulong)(iVar4 != 0);
  }
  else {
    uVar11 = 1;
  }
LAB_001282e4:
  while ((uVar5 != 0 && (uVar5 != 10))) {
    pbVar8 = pbVar8 + 1;
    uVar5 = (uint)*pbVar8;
  }
  *param_2 = (long)pbVar8;
  if (param_3 == 0) {
    local_d0 = (byte *)0x0;
    local_c8 = (byte *)0x0;
    local_d8 = 0;
    if ((byte *)0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (__n < (byte *)0x17) {
      pbVar8 = (byte *)((ulong)&local_d8 | 1);
      local_d8 = (ulong)(byte)((int)__n << 1);
      if (__n != (byte *)0x0) goto LAB_00128470;
    }
    else {
      pbVar8 = (byte *)operator_new((ulong)(__n + 0x10) & 0xfffffffffffffff0);
      local_d8 = (ulong)(__n + 0x10) & 0xfffffffffffffff0 | 1;
      local_d0 = __n;
      local_c8 = pbVar8;
LAB_00128470:
      memcpy(pbVar8,__src,(size_t)__n);
    }
    pbVar8[(long)__n] = 0;
    MapString::MapString((MapString *)&local_c0,(string *)&local_d8);
    local_100 = (byte *)0x0;
    local_f8 = (void *)0x0;
    local_108 = 0;
    if ((byte *)0xffffffffffffffef < __n_00) {
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (__n_00 < (byte *)0x17) {
      __dest = (void *)((ulong)&local_108 | 1);
      local_108 = (ulong)(byte)((int)__n_00 << 1);
      if (__n_00 != (byte *)0x0) goto LAB_001284e0;
    }
    else {
      __dest = operator_new((ulong)(__n_00 + 0x10) & 0xfffffffffffffff0);
      local_108 = (ulong)(__n_00 + 0x10) & 0xfffffffffffffff0 | 1;
      local_100 = __n_00;
      local_f8 = __dest;
LAB_001284e0:
      memcpy(__dest,__src_00,(size_t)__n_00);
    }
    *(byte *)((long)__dest + (long)__n_00) = 0;
    MapString::MapString((MapString *)&local_f0,(string *)&local_108);
    local_a0 = local_c0;
    local_c0 = 0;
    pbStack_98 = pbStack_b8;
    local_90 = local_b0;
    pbStack_80 = pbStack_e8;
    local_88 = local_f0;
    local_78 = local_e0;
    local_f0 = 0;
    uVar5 = EventTagMap::emplaceUnique(param_1,(uint)uVar6,&local_a0,0);
    MapString::~MapString((MapString *)&local_88);
    MapString::~MapString((MapString *)&local_a0);
    MapString::~MapString((MapString *)&local_f0);
    if ((local_108 & 1) != 0) {
      operator_delete(local_f8);
    }
    MapString::~MapString((MapString *)&local_c0);
    if ((local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
  }
  else {
    local_88 = 0;
    local_a0 = 0;
    local_c0 = 0;
    local_d8 = 0;
    local_d0 = __src_00;
    local_c8 = __n_00;
    pbStack_b8 = __src;
    local_b0 = __n;
    pbStack_98 = __src;
    local_90 = __n;
    pbStack_80 = __src_00;
    local_78 = __n_00;
    uVar5 = EventTagMap::emplaceUnique(param_1,(uint)uVar6,&local_a0,uVar11);
    MapString::~MapString((MapString *)&local_88);
    MapString::~MapString((MapString *)&local_a0);
    MapString::~MapString((MapString *)&local_d8);
    MapString::~MapString((MapString *)&local_c0);
  }
  if ((uVar5 & 1) == 0) {
    puVar7 = (undefined4 *)__errno();
    uVar10 = 0x1f;
LAB_00128378:
    *puVar7 = uVar10;
    uVar9 = 0xffffffff;
  }
  else {
    uVar9 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


// ==== 001285dc  FUN_001285dc  size=84

void FUN_001285dc(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[3] != 0) {
    FUN_00128630(param_1,(undefined8 *)param_1[2]);
    lVar1 = param_1[1];
    param_1[2] = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    param_1[3] = 0;
  }
  return;
}


// ==== 00128630  FUN_00128630  size=80

void FUN_00128630(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      puVar1 = (undefined8 *)*param_2;
      MapString::~MapString((MapString *)(param_2 + 6));
      MapString::~MapString((MapString *)(param_2 + 3));
      operator_delete(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}


// ==== 00128680  FUN_00128680  size=84

void FUN_00128680(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[3] != 0) {
    FUN_001286d4(param_1,(undefined8 *)param_1[2]);
    lVar1 = param_1[1];
    param_1[2] = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    param_1[3] = 0;
  }
  return;
}


// ==== 001286d4  FUN_001286d4  size=80

void FUN_001286d4(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      puVar1 = (undefined8 *)*param_2;
      MapString::~MapString((MapString *)(param_2 + 5));
      MapString::~MapString((MapString *)(param_2 + 2));
      operator_delete(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}


// ==== 00128724  FUN_00128724  size=84

void FUN_00128724(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[3] != 0) {
    FUN_00128778(param_1,(undefined8 *)param_1[2]);
    lVar1 = param_1[1];
    param_1[2] = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    param_1[3] = 0;
  }
  return;
}


// ==== 00128778  FUN_00128778  size=60

void FUN_00128778(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      puVar1 = (undefined8 *)*param_2;
      MapString::~MapString((MapString *)(param_2 + 2));
      operator_delete(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}


// ==== 001287b4  FUN_001287b4  size=60

void FUN_001287b4(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_00128778(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 001287f0  FUN_001287f0  size=60

void FUN_001287f0(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_001286d4(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0012882c  FUN_0012882c  size=60

void FUN_0012882c(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_00128630(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00128868  FUN_00128868  size=180

long * FUN_00128868(long *param_1,uint *param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  
  uVar3 = param_1[1];
  if (uVar3 != 0) {
    uVar1 = *param_2;
    uVar4 = (ulong)uVar1;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar3 >> 
                                                  8)),POPCOUNT((char)uVar3))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar10 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8);
    if ((uVar10 & 0xffffffff) < 2) {
      uVar5 = (ulong)((int)uVar3 - 1U & uVar1);
    }
    else {
      uVar5 = uVar4;
      if (uVar3 <= uVar4) {
        uVar5 = 0;
        if (uVar3 != 0) {
          uVar5 = uVar4 / uVar3;
        }
        uVar5 = uVar4 - uVar5 * uVar3;
      }
    }
    plVar6 = *(long **)(*param_1 + uVar5 * 8);
    if (plVar6 != (long *)0x0) {
      plVar6 = (long *)*plVar6;
      if (plVar6 != (long *)0x0) {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar4) {
            if (*(uint *)(plVar6 + 2) == uVar1) {
              return plVar6;
            }
          }
          else {
            if ((uVar10 & 0xffffffff) < 2) {
              uVar7 = uVar7 & uVar3 - 1;
            }
            else if (uVar3 <= uVar7) {
              uVar2 = 0;
              if (uVar3 != 0) {
                uVar2 = uVar7 / uVar3;
              }
              uVar7 = uVar7 - uVar2 * uVar3;
            }
            if (uVar7 != uVar5) {
              return (long *)0x0;
            }
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      return plVar6;
    }
  }
  return (long *)0x0;
}


// ==== 0012891c  FUN_0012891c  size=556

void FUN_0012891c(long *param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x23;
  undefined2 uVar10;
  long *local_60 [3];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar9 = param_1[1];
  uVar1 = *param_2;
  uVar8 = (ulong)uVar1;
  if (uVar9 != 0) {
    uVar5 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar9 >> 
                                                  8)),POPCOUNT((char)uVar9))))))));
    uVar10 = NEON_uaddlv(uVar5,1);
    uVar6 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x23 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x23 = uVar8;
      if (uVar9 <= uVar8) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar8 / uVar9;
        }
        unaff_x23 = uVar8 - uVar7 * uVar9;
      }
    }
    plVar4 = *(long **)(*param_1 + unaff_x23 * 8);
    if (plVar4 != (long *)0x0) {
      do {
        plVar4 = (long *)*plVar4;
        if (plVar4 == (long *)0x0) goto LAB_001289ec;
        uVar7 = plVar4[1];
        if (uVar7 != uVar8) {
          if (uVar6 < 2) {
            uVar7 = uVar7 & uVar9 - 1;
          }
          else if (uVar9 <= uVar7) {
            uVar2 = 0;
            if (uVar9 != 0) {
              uVar2 = uVar7 / uVar9;
            }
            uVar7 = uVar7 - uVar2 * uVar9;
          }
          if (uVar7 != unaff_x23) goto LAB_001289ec;
        }
      } while (*(uint *)(plVar4 + 2) != uVar1);
      uVar5 = 0;
      local_60[0] = plVar4;
      goto LAB_00128b1c;
    }
  }
LAB_001289ec:
  FUN_00128b48(local_60,(long)param_1,uVar8,param_3);
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar9) {
      uVar6 = uVar9;
    }
    FUN_0011b434(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x23 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x23 = uVar8;
      if (uVar9 <= uVar8) {
        uVar6 = 0;
        if (uVar9 != 0) {
          uVar6 = uVar8 / uVar9;
        }
        unaff_x23 = uVar8 - uVar6 * uVar9;
      }
    }
  }
  plVar4 = *(long **)(*param_1 + unaff_x23 * 8);
  if (plVar4 == (long *)0x0) {
    plVar4 = param_1 + 2;
    *local_60[0] = *plVar4;
    *plVar4 = (long)local_60[0];
    *(long **)(*param_1 + unaff_x23 * 8) = plVar4;
    if (*local_60[0] != 0) {
      uVar8 = *(ulong *)(*local_60[0] + 8);
      if ((uVar9 & uVar9 - 1) == 0) {
        uVar8 = uVar8 & uVar9 - 1;
      }
      else if (uVar9 <= uVar8) {
        uVar6 = 0;
        if (uVar9 != 0) {
          uVar6 = uVar8 / uVar9;
        }
        uVar8 = uVar8 - uVar6 * uVar9;
      }
      *(long **)(*param_1 + uVar8 * 8) = local_60[0];
    }
  }
  else {
    *local_60[0] = *plVar4;
    *plVar4 = (long)local_60[0];
  }
  uVar5 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00128b1c:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_60[0],uVar5);
}


// ==== 00128b48  FUN_00128b48  size=112

void FUN_00128b48(undefined8 *param_1,long param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x48);
  *param_1 = puVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined4 *)(puVar1 + 2) = *param_4;
  uVar2 = *(undefined8 *)(param_4 + 2);
  puVar1[4] = *(undefined8 *)(param_4 + 4);
  puVar1[3] = uVar2;
  uVar2 = *(undefined8 *)(param_4 + 6);
  *(undefined8 *)(param_4 + 2) = 0;
  puVar1[6] = *(undefined8 *)(param_4 + 8);
  puVar1[5] = uVar2;
  uVar2 = *(undefined8 *)(param_4 + 10);
  puVar1[8] = *(undefined8 *)(param_4 + 0xc);
  puVar1[7] = uVar2;
  *(undefined8 *)(param_4 + 8) = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *puVar1 = 0;
  puVar1[1] = param_3;
  return;
}


// ==== 00128bb8  FUN_00128bb8  size=336

long * FUN_00128bb8(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_2 + 0x10) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (auStack_70,*(ulong **)(param_2 + 8),*(ulong *)(param_2 + 0x10));
  }
  uVar8 = param_1[1];
  if (uVar8 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar9 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar9 < 2) {
      uVar10 = uVar8 - 1 & uVar4;
    }
    else {
      uVar10 = uVar4;
      if (uVar8 <= uVar4) {
        uVar10 = 0;
        if (uVar8 != 0) {
          uVar10 = uVar4 / uVar8;
        }
        uVar10 = uVar4 - uVar10 * uVar8;
      }
    }
    puVar5 = *(undefined8 **)(*param_1 + uVar10 * 8);
    if (puVar5 != (undefined8 *)0x0) {
      plVar7 = (long *)*puVar5;
      if (plVar7 != (long *)0x0) {
        do {
          uVar6 = plVar7[1];
          if (uVar6 == uVar4) {
            bVar3 = MapString::operator==((MapString *)(plVar7 + 2),param_2);
            if ((bVar3) &&
               (bVar3 = MapString::operator==((MapString *)(plVar7 + 5),param_2 + 0x18), bVar3))
            break;
          }
          else {
            if (uVar9 < 2) {
              uVar6 = uVar6 & uVar8 - 1;
            }
            else if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != uVar10) goto LAB_00128ccc;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_00128cd0;
    }
  }
LAB_00128ccc:
  plVar7 = (long *)0x0;
LAB_00128cd0:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 00128d08  MapString::operator==  size=112

/* MapString::TEMPNAMEPLACEHOLDERVALUE(MapString const&) const */

bool __thiscall MapString::operator==(MapString *this,long param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)(this + 0x10);
  if (lVar3 == *(long *)(param_1 + 0x10)) {
    if ((lVar3 != 0) && (0 < lVar3)) {
      if (**(char **)(this + 8) != **(char **)(param_1 + 8)) goto LAB_00128d64;
      if (1 < lVar3) {
        iVar2 = strncmp(*(char **)(this + 8) + 1,*(char **)(param_1 + 8) + 1,lVar3 - 1);
        return iVar2 == 0;
      }
    }
    bVar1 = true;
  }
  else {
LAB_00128d64:
    bVar1 = false;
  }
  return bVar1;
}


// ==== 00128d78  FUN_00128d78  size=656

long * FUN_00128d78(long *param_1,long param_2,undefined8 *param_3)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong unaff_x27;
  undefined2 uVar11;
  long *local_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_2 + 0x10) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (local_80,*(ulong **)(param_2 + 8),*(ulong *)(param_2 + 0x10));
  }
  uVar10 = param_1[1];
  if (uVar10 != 0) {
    uVar5 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar10 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar10))))
                                               ))));
    uVar11 = NEON_uaddlv(uVar5,1);
    uVar8 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar11) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x27 = uVar10 - 1 & uVar4;
    }
    else {
      unaff_x27 = uVar4;
      if (uVar10 <= uVar4) {
        uVar7 = 0;
        if (uVar10 != 0) {
          uVar7 = uVar4 / uVar10;
        }
        unaff_x27 = uVar4 - uVar7 * uVar10;
      }
    }
    puVar6 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar6 != (undefined8 *)0x0) && (plVar9 = (long *)*puVar6, plVar9 != (long *)0x0)) {
      do {
        uVar7 = plVar9[1];
        if (uVar7 != uVar4) {
          if (uVar8 < 2) {
            uVar7 = uVar7 & uVar10 - 1;
          }
          else if (uVar10 <= uVar7) {
            uVar1 = 0;
            if (uVar10 != 0) {
              uVar1 = uVar7 / uVar10;
            }
            uVar7 = uVar7 - uVar1 * uVar10;
          }
          if (uVar7 != unaff_x27) break;
        }
        bVar3 = MapString::operator==((MapString *)(plVar9 + 2),param_2);
        if (bVar3) {
          bVar3 = MapString::operator==((MapString *)(plVar9 + 5),param_2 + 0x18);
          uVar7 = (ulong)bVar3;
          if (bVar3) {
            uVar5 = 0;
            goto LAB_00128fc4;
          }
        }
        plVar9 = (long *)*plVar9;
      } while (plVar9 != (long *)0x0);
    }
  }
  uVar7 = FUN_00129008(local_80,(long)param_1,uVar4,param_3);
  if ((uVar10 == 0) || (*(float *)(param_1 + 4) * (float)uVar10 < (float)(param_1[3] + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar8 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
    uVar7 = FUN_00129078(param_1,uVar8);
    uVar10 = param_1[1];
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x27 = uVar10 - 1 & uVar4;
    }
    else {
      unaff_x27 = uVar4;
      if (uVar10 <= uVar4) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar4 / uVar10;
        }
        unaff_x27 = uVar4 - uVar8 * uVar10;
      }
    }
  }
  plVar9 = *(long **)(*param_1 + unaff_x27 * 8);
  if (plVar9 == (long *)0x0) {
    plVar9 = param_1 + 2;
    *local_80[0] = *plVar9;
    *plVar9 = (long)local_80[0];
    *(long **)(*param_1 + unaff_x27 * 8) = plVar9;
    if (*local_80[0] != 0) {
      uVar4 = *(ulong *)(*local_80[0] + 8);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar4 = uVar4 & uVar10 - 1;
      }
      else if (uVar10 <= uVar4) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar4 / uVar10;
        }
        uVar4 = uVar4 - uVar8 * uVar10;
      }
      *(long **)(*param_1 + uVar4 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar9;
    *plVar9 = (long)local_80[0];
  }
  uVar5 = 1;
  param_1[3] = param_1[3] + 1;
  plVar9 = local_80[0];
LAB_00128fc4:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return plVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7,uVar5);
}


// ==== 00129008  FUN_00129008  size=112

void FUN_00129008(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined8 *)operator_new(0x48);
  *param_1 = puVar2;
  param_1[1] = param_2 + 0x10;
  uVar3 = *param_4;
  puVar2[3] = param_4[1];
  puVar2[2] = uVar3;
  uVar3 = param_4[2];
  *param_4 = 0;
  puVar2[5] = param_4[3];
  puVar2[4] = uVar3;
  uVar3 = param_4[4];
  puVar2[7] = param_4[5];
  puVar2[6] = uVar3;
  uVar1 = *(undefined4 *)(param_4 + 6);
  param_4[3] = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *puVar2 = 0;
  puVar2[1] = param_3;
  *(undefined4 *)(puVar2 + 8) = uVar1;
  return;
}


// ==== 00129078  FUN_00129078  size=228

void FUN_00129078(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__next_prime(param_2);
  }
  uVar2 = param_1[1];
  if (param_2 <= uVar2) {
    if (param_2 < uVar2) {
      uVar1 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      param_2 = uVar1;
      if (uVar1 < uVar2) goto LAB_0012913c;
    }
    return;
  }
LAB_0012913c:
  FUN_0012915c(param_1,param_2);
  return;
}


// ==== 0012915c  FUN_0012915c  size=480

void FUN_0012915c(long *param_1,ulong param_2)

{
  ulong uVar1;
  bool bVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar3 = operator_new(param_2 << 3);
    pvVar4 = (void *)*param_1;
    *param_1 = (long)pvVar3;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
    uVar5 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (param_2 != uVar5);
    plVar9 = (long *)param_1[2];
    if (plVar9 != (long *)0x0) {
      uVar5 = plVar9[1];
      uVar13 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar12 = NEON_uaddlv(uVar13,1);
      uVar6 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
      if (uVar6 < 2) {
        uVar5 = uVar5 & param_2 - 1;
      }
      else if (param_2 <= uVar5) {
        uVar11 = 0;
        if (param_2 != 0) {
          uVar11 = uVar5 / param_2;
        }
        uVar5 = uVar5 - uVar11 * param_2;
      }
      *(long **)(*param_1 + uVar5 * 8) = param_1 + 2;
      plVar7 = (long *)*plVar9;
      if (plVar7 != (long *)0x0) {
        do {
          uVar11 = plVar7[1];
          if (uVar6 < 2) {
            uVar11 = uVar11 & param_2 - 1;
          }
          else if (param_2 <= uVar11) {
            uVar1 = 0;
            if (param_2 != 0) {
              uVar1 = uVar11 / param_2;
            }
            uVar11 = uVar11 - uVar1 * param_2;
          }
          plVar10 = plVar7;
          if (uVar11 != uVar5) {
            if (*(long *)(*param_1 + uVar11 * 8) == 0) {
              *(long **)(*param_1 + uVar11 * 8) = plVar9;
              uVar5 = uVar11;
            }
            else {
              lVar8 = *plVar7;
              if (lVar8 != 0) {
                bVar2 = MapString::operator==((MapString *)(plVar7 + 2),lVar8 + 0x10);
                if (bVar2) {
                  while (bVar2 = MapString::operator==((MapString *)(plVar7 + 5),lVar8 + 0x28),
                        bVar2) {
                    plVar10 = (long *)*plVar10;
                    lVar8 = *plVar10;
                    if ((lVar8 == 0) ||
                       (bVar2 = MapString::operator==((MapString *)(plVar7 + 2),lVar8 + 0x10),
                       !bVar2)) break;
                  }
                }
              }
              *plVar9 = *plVar10;
              *plVar10 = **(long **)(*param_1 + uVar11 * 8);
              **(undefined8 **)(*param_1 + uVar11 * 8) = plVar7;
              plVar10 = plVar9;
            }
          }
          plVar7 = (long *)*plVar10;
          plVar9 = plVar10;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 0012933c  FUN_0012933c  size=308

long * FUN_0012933c(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_2 + 0x10) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (auStack_60,*(ulong **)(param_2 + 8),*(ulong *)(param_2 + 0x10));
  }
  uVar8 = param_1[1];
  if (uVar8 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar9 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar9 < 2) {
      uVar10 = uVar8 - 1 & uVar4;
    }
    else {
      uVar10 = uVar4;
      if (uVar8 <= uVar4) {
        uVar10 = 0;
        if (uVar8 != 0) {
          uVar10 = uVar4 / uVar8;
        }
        uVar10 = uVar4 - uVar10 * uVar8;
      }
    }
    puVar5 = *(undefined8 **)(*param_1 + uVar10 * 8);
    if (puVar5 != (undefined8 *)0x0) {
      plVar7 = (long *)*puVar5;
      if (plVar7 != (long *)0x0) {
        do {
          uVar6 = plVar7[1];
          if (uVar6 == uVar4) {
            bVar3 = MapString::operator==((MapString *)(plVar7 + 2),param_2);
            if (bVar3) break;
          }
          else {
            if (uVar9 < 2) {
              uVar6 = uVar6 & uVar8 - 1;
            }
            else if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != uVar10) goto LAB_00129438;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_0012943c;
    }
  }
LAB_00129438:
  plVar7 = (long *)0x0;
LAB_0012943c:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 00129470  std::unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>::reset  size=68

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<MapString, unsigned int>, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,
   unsigned int>, void*> > > >::reset(std::__hash_node<std::__hash_value_type<MapString, unsigned
   int>, void*>*) */

void __thiscall
std::
unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
::reset(unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
        *this,undefined8 param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(undefined8 *)this = param_1;
  if (pvVar1 != (void *)0x0) {
    if (this[0x10] !=
        (unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
         )0x0) {
      MapString::~MapString((MapString *)((long)pvVar1 + 0x10));
    }
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 001294b4  FUN_001294b4  size=664

long * FUN_001294b4(long *param_1,long param_2,long *param_3)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  ulong unaff_x26;
  undefined2 uVar13;
  long lVar14;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*(ulong *)(param_2 + 0x10) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (&local_80,*(ulong **)(param_2 + 8),*(ulong *)(param_2 + 0x10));
  }
  uVar12 = param_1[1];
  if (uVar12 != 0) {
    uVar6 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar12 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar12))))
                                               ))));
    uVar13 = NEON_uaddlv(uVar6,1);
    uVar10 = CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar13) & 0xffffffff;
    if (uVar10 < 2) {
      unaff_x26 = uVar12 - 1 & uVar5;
    }
    else {
      unaff_x26 = uVar5;
      if (uVar12 <= uVar5) {
        uVar7 = 0;
        if (uVar12 != 0) {
          uVar7 = uVar5 / uVar12;
        }
        unaff_x26 = uVar5 - uVar7 * uVar12;
      }
    }
    plVar11 = *(long **)(*param_1 + unaff_x26 * 8);
    if (plVar11 != (long *)0x0) {
      do {
        plVar11 = (long *)*plVar11;
        if (plVar11 == (long *)0x0) goto LAB_001295b4;
        uVar7 = plVar11[1];
        if (uVar7 != uVar5) {
          if (uVar10 < 2) {
            uVar7 = uVar7 & uVar12 - 1;
          }
          else if (uVar12 <= uVar7) {
            uVar2 = 0;
            if (uVar12 != 0) {
              uVar2 = uVar7 / uVar12;
            }
            uVar7 = uVar7 - uVar2 * uVar12;
          }
          if (uVar7 != unaff_x26) goto LAB_001295b4;
        }
        bVar4 = MapString::operator==((MapString *)(plVar11 + 2),param_2);
        uVar7 = (ulong)bVar4;
      } while (!bVar4);
      uVar6 = 0;
      goto LAB_00129714;
    }
  }
LAB_001295b4:
  plVar1 = param_1 + 2;
  local_80 = (long *)operator_new(0x30);
  lVar14 = *param_3;
  lVar8 = param_3[2];
  local_80[3] = param_3[1];
  local_80[2] = lVar14;
  local_80[4] = lVar8;
  lVar8 = param_3[3];
  *param_3 = 0;
  local_70 = 1;
  *local_80 = 0;
  local_80[1] = uVar5;
  *(int *)(local_80 + 5) = (int)lVar8;
  plStack_78 = plVar1;
  if ((uVar12 == 0) || (*(float *)(param_1 + 4) * (float)uVar12 < (float)(param_1[3] + 1))) {
    uVar12 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar10 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar10 <= uVar12) {
      uVar10 = uVar12;
    }
    FUN_0012974c(param_1,uVar10);
    uVar12 = param_1[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x26 = uVar12 - 1 & uVar5;
    }
    else {
      unaff_x26 = uVar5;
      if (uVar12 <= uVar5) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar5 / uVar12;
        }
        unaff_x26 = uVar5 - uVar10 * uVar12;
      }
    }
  }
  plVar11 = local_80;
  plVar9 = *(long **)(*param_1 + unaff_x26 * 8);
  if (plVar9 == (long *)0x0) {
    *local_80 = param_1[2];
    param_1[2] = (long)local_80;
    *(long **)(*param_1 + unaff_x26 * 8) = plVar1;
    if (*local_80 != 0) {
      uVar5 = *(ulong *)(*local_80 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar5 = uVar5 & uVar12 - 1;
      }
      else if (uVar12 <= uVar5) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar5 / uVar12;
        }
        uVar5 = uVar5 - uVar10 * uVar12;
      }
      *(long **)(*param_1 + uVar5 * 8) = local_80;
    }
  }
  else {
    *local_80 = *plVar9;
    *plVar9 = (long)local_80;
  }
  local_80 = (long *)0x0;
  param_1[3] = param_1[3] + 1;
  uVar7 = std::
          unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
          ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
                   *)&local_80,0);
  uVar6 = 1;
LAB_00129714:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return plVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7,uVar6);
}


// ==== 0012974c  FUN_0012974c  size=228

void FUN_0012974c(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__next_prime(param_2);
  }
  uVar2 = param_1[1];
  if (param_2 <= uVar2) {
    if (param_2 < uVar2) {
      uVar1 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      param_2 = uVar1;
      if (uVar1 < uVar2) goto LAB_00129810;
    }
    return;
  }
LAB_00129810:
  FUN_00129830(param_1,param_2);
  return;
}


// ==== 00129830  FUN_00129830  size=440

void FUN_00129830(long *param_1,ulong param_2)

{
  ulong uVar1;
  bool bVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar3 = operator_new(param_2 << 3);
    pvVar4 = (void *)*param_1;
    *param_1 = (long)pvVar3;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
    uVar5 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (param_2 != uVar5);
    plVar6 = (long *)param_1[2];
    if (plVar6 != (long *)0x0) {
      uVar5 = plVar6[1];
      uVar12 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar11 = NEON_uaddlv(uVar12,1);
      uVar8 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
      if (uVar8 < 2) {
        uVar5 = uVar5 & param_2 - 1;
      }
      else if (param_2 <= uVar5) {
        uVar10 = 0;
        if (param_2 != 0) {
          uVar10 = uVar5 / param_2;
        }
        uVar5 = uVar5 - uVar10 * param_2;
      }
      *(long **)(*param_1 + uVar5 * 8) = param_1 + 2;
      if ((long *)*plVar6 != (long *)0x0) {
        plVar7 = (long *)*plVar6;
        do {
          uVar10 = plVar7[1];
          if (uVar8 < 2) {
            uVar10 = uVar10 & param_2 - 1;
          }
          else if (param_2 <= uVar10) {
            uVar1 = 0;
            if (param_2 != 0) {
              uVar1 = uVar10 / param_2;
            }
            uVar10 = uVar10 - uVar1 * param_2;
          }
          if (uVar10 != uVar5) {
            if (*(long *)(*param_1 + uVar10 * 8) == 0) {
              *(long **)(*param_1 + uVar10 * 8) = plVar6;
              uVar5 = uVar10;
            }
            else {
              plVar9 = plVar7;
              if (*plVar7 != 0) {
                bVar2 = MapString::operator==((MapString *)(plVar7 + 2),*plVar7 + 0x10);
                if (bVar2) {
                  do {
                    plVar9 = (long *)*plVar9;
                    if (*plVar9 == 0) break;
                    bVar2 = MapString::operator==((MapString *)(plVar7 + 2),*plVar9 + 0x10);
                  } while (bVar2);
                }
              }
              *plVar6 = *plVar9;
              *plVar9 = **(long **)(*param_1 + uVar10 * 8);
              **(undefined8 **)(*param_1 + uVar10 * 8) = plVar7;
              plVar7 = plVar6;
            }
          }
          plVar9 = (long *)*plVar7;
          plVar6 = plVar7;
          plVar7 = plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 001299e8  FUN_001299e8  size=336

long * FUN_001299e8(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_2 + 0x10) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (auStack_70,*(ulong **)(param_2 + 8),*(ulong *)(param_2 + 0x10));
  }
  uVar8 = param_1[1];
  if (uVar8 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar9 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar9 < 2) {
      uVar10 = uVar8 - 1 & uVar4;
    }
    else {
      uVar10 = uVar4;
      if (uVar8 <= uVar4) {
        uVar10 = 0;
        if (uVar8 != 0) {
          uVar10 = uVar4 / uVar8;
        }
        uVar10 = uVar4 - uVar10 * uVar8;
      }
    }
    puVar5 = *(undefined8 **)(*param_1 + uVar10 * 8);
    if (puVar5 != (undefined8 *)0x0) {
      plVar7 = (long *)*puVar5;
      if (plVar7 != (long *)0x0) {
        do {
          uVar6 = plVar7[1];
          if (uVar4 == uVar6) {
            bVar3 = MapString::operator==((MapString *)(plVar7 + 2),param_2);
            if ((bVar3) &&
               (bVar3 = MapString::operator==((MapString *)(plVar7 + 5),param_2 + 0x18), bVar3))
            break;
          }
          else {
            if (uVar9 < 2) {
              uVar6 = uVar6 & uVar8 - 1;
            }
            else if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != uVar10) goto LAB_00129afc;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_00129b00;
    }
  }
LAB_00129afc:
  plVar7 = (long *)0x0;
LAB_00129b00:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 00129b38  FUN_00129b38  size=308

long * FUN_00129b38(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_2 + 0x10) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (auStack_60,*(ulong **)(param_2 + 8),*(ulong *)(param_2 + 0x10));
  }
  uVar8 = param_1[1];
  if (uVar8 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar9 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar9 < 2) {
      uVar10 = uVar8 - 1 & uVar4;
    }
    else {
      uVar10 = uVar4;
      if (uVar8 <= uVar4) {
        uVar10 = 0;
        if (uVar8 != 0) {
          uVar10 = uVar4 / uVar8;
        }
        uVar10 = uVar4 - uVar10 * uVar8;
      }
    }
    puVar5 = *(undefined8 **)(*param_1 + uVar10 * 8);
    if (puVar5 != (undefined8 *)0x0) {
      plVar7 = (long *)*puVar5;
      if (plVar7 != (long *)0x0) {
        do {
          uVar6 = plVar7[1];
          if (uVar4 == uVar6) {
            bVar3 = MapString::operator==((MapString *)(plVar7 + 2),param_2);
            if (bVar3) break;
          }
          else {
            if (uVar9 < 2) {
              uVar6 = uVar6 & uVar8 - 1;
            }
            else if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != uVar10) goto LAB_00129c34;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_00129c38;
    }
  }
LAB_00129c34:
  plVar7 = (long *)0x0;
LAB_00129c38:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 00129c6c  __android_log_is_loggable_len  size=64

bool __android_log_is_loggable_len(int param_1,char *param_2,ulong param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = __android_log_level(param_2,param_3,param_4);
  return iVar1 <= param_1 && -1 < iVar1;
}


// ==== 00129cac  __android_log_level  size=1040

/* __android_log_level(char const*, unsigned long, int) */

undefined4 __android_log_level(char *param_1,ulong param_2,undefined4 param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint __c;
  long lVar12;
  long *plVar13;
  char acStack_90 [4];
  undefined4 local_8c;
  undefined8 local_88;
  long local_80;
  undefined8 uStack_78;
  ulong local_70;
  long local_68;
  
  local_88 = tpidr_el0;
  local_68 = *(long *)(local_88 + 0x28);
  uVar2 = 0;
  if (param_1 != (char *)0x0) {
    uVar2 = param_2;
  }
  lVar3 = -(uVar2 + 0x20 & 0xfffffffffffffff0);
  pcVar11 = acStack_90 + lVar3;
  *(undefined1 *)((long)&local_80 + lVar3) = 0;
  *(undefined8 *)((long)&local_88 + lVar3) = s_persist_log_tag__0010a3df._8_8_;
  *(undefined8 *)pcVar11 = s_persist_log_tag__0010a3df._0_8_;
  iVar5 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_001346b8);
  iVar7 = 0;
  iVar9 = iVar5;
  iVar8 = iVar5;
  pcVar10 = DAT_00134640;
  if (iVar5 == 0) {
    lVar12 = 0;
    do {
      if ((*(long *)((long)&DAT_00134658 + lVar12) != 0) &&
         (iVar9 = __system_property_serial(), iVar9 != *(int *)((long)&DAT_00134660 + lVar12))) {
        iVar8 = 1;
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != 0x30);
    lVar12 = 0;
    iVar9 = 0;
    local_8c = param_3;
    do {
      if ((*(long *)((long)&DAT_00134688 + lVar12) != 0) &&
         (iVar7 = __system_property_serial(), iVar7 != *(int *)((long)&DAT_00134690 + lVar12))) {
        iVar9 = 1;
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != 0x30);
    iVar7 = __system_property_area_serial();
    pcVar10 = DAT_00134640;
    param_3 = local_8c;
    if (iVar7 != DAT_00134650) {
      iVar9 = 1;
      iVar8 = 1;
    }
  }
  DAT_00134640 = pcVar10;
  if (uVar2 != 0) {
    if ((iVar5 == 0) &&
       ((((pcVar10 == (char *)0x0 || (*pcVar10 == '\0')) || (*pcVar10 != *param_1)) ||
        (iVar6 = strncmp(pcVar10 + 1,param_1 + 1,DAT_00134648 - 1), iVar6 != 0)))) {
      lVar12 = 0;
      do {
        lVar1 = lVar12 + 0x18;
        *(undefined8 *)((long)&DAT_00134658 + lVar12) = 0;
        (&DAT_00134668)[lVar12] = 0;
        lVar12 = lVar1;
      } while (lVar1 != 0x30);
      if (pcVar10 == (char *)0x0) {
        pcVar10 = (char *)calloc(1,param_2 + 1);
LAB_00129e78:
        DAT_00134648 = param_2 + 1;
        DAT_00134640 = pcVar10;
        uVar2 = 0;
        if (pcVar10 != (char *)0x0) goto LAB_00129e98;
      }
      else {
        *pcVar10 = '\0';
        if (DAT_00134648 <= param_2) {
          pcVar10 = (char *)realloc(pcVar10,param_2 + 1);
          goto LAB_00129e78;
        }
LAB_00129e98:
        strncpy(pcVar10,param_1,param_2);
        DAT_00134640[param_2] = '\0';
        uVar2 = DAT_00134648;
      }
      DAT_00134648 = uVar2;
      iVar8 = 1;
    }
    strncpy((char *)((long)&local_80 + lVar3),param_1,param_2);
    lVar12 = 0;
    pcVar11[param_2 + 0x10] = '\0';
    pcVar10 = pcVar11;
    do {
      if (iVar5 == 0) {
        plVar13 = (long *)((long)&DAT_00134658 + lVar12);
      }
      else {
        plVar13 = &local_80;
        local_80 = 0;
        local_70 = local_70 & 0xffffffffffffff00;
      }
      if (iVar8 != 0) {
        refresh_cache(plVar13,pcVar10);
      }
      __c = (uint)*(byte *)(plVar13 + 2);
      if (*(byte *)(plVar13 + 2) != 0) goto LAB_00129f24;
      lVar12 = lVar12 + 0x18;
      pcVar10 = (char *)((long)&local_88 + lVar3);
    } while (lVar12 != 0x30);
  }
  __c = 0;
LAB_00129f24:
  iVar8 = toupper(__c);
  uVar4 = __c;
  if (((0x16 < iVar8 - 0x41U) || ((1 << (ulong)(iVar8 - 0x41U & 0x1f) & 0x640139U) == 0)) &&
     (iVar8 != 0xfe)) {
    lVar12 = 0;
    *(undefined1 *)((long)&local_88 + lVar3 + 7) = 0;
    do {
      plVar13 = (long *)((long)&DAT_00134688 + lVar12);
      if (iVar5 != 0) {
        uStack_78 = *(undefined8 *)((long)&DAT_00134690 + lVar12);
        local_80 = *plVar13;
        local_70 = *(ulong *)((long)&DAT_00134698 + lVar12);
        if (local_80 != *plVar13) {
          local_80 = 0;
          local_70 = *(ulong *)((long)&DAT_00134698 + lVar12) & 0xffffffffffffff00;
        }
        plVar13 = &local_80;
      }
      if (iVar9 != 0) {
        refresh_cache(plVar13,pcVar11);
      }
      uVar4 = (uint)*(byte *)(plVar13 + 2);
    } while ((*(byte *)(plVar13 + 2) == 0) &&
            (lVar12 = lVar12 + 0x18, pcVar11 = (char *)((long)&local_88 + lVar3), uVar4 = __c,
            lVar12 != 0x30));
  }
  if (iVar5 == 0) {
    DAT_00134650 = iVar7;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001346b8);
  }
  iVar9 = toupper(uVar4);
  if (iVar9 < 0x53) {
    switch(iVar9) {
    case 0x41:
    case 0x46:
      param_3 = 7;
      break;
    case 0x44:
      param_3 = 3;
      break;
    case 0x45:
      param_3 = 6;
      break;
    case 0x49:
      param_3 = 4;
    }
    goto switchD_00129f98_caseD_42;
  }
  if (iVar9 < 0x57) {
    if (iVar9 != 0x53) {
      if (iVar9 == 0x56) {
        param_3 = 2;
      }
      goto switchD_00129f98_caseD_42;
    }
  }
  else {
    if (iVar9 == 0x57) {
      param_3 = 5;
      goto switchD_00129f98_caseD_42;
    }
    if (iVar9 != 0xfe) goto switchD_00129f98_caseD_42;
  }
  param_3 = 0xffffffff;
switchD_00129f98_caseD_42:
  if (*(long *)(local_88 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_3;
}


// ==== 0012a0bc  __android_log_is_loggable  size=108

bool __android_log_is_loggable(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_2;
  if (param_2 != (char *)0x0) {
    if (*param_2 == '\0') {
      pcVar2 = (char *)0x0;
    }
    else {
      pcVar2 = (char *)strlen(param_2);
    }
  }
  iVar1 = __android_log_level(param_2,(ulong)pcVar2,param_3);
  return iVar1 <= param_1 && -1 < iVar1;
}


// ==== 0012a128  __android_log_is_debuggable  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __android_log_is_debuggable(void)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  long local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  cVar3 = DAT_00134628;
  if (DAT_00134628 == '\0') {
    iVar2 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_001346b8);
    if (iVar2 == 0) {
      if (DAT_00134618 == 0) {
        bVar1 = true;
      }
      else {
        iVar2 = __system_property_serial();
        bVar1 = iVar2 == DAT_00134620;
      }
      iVar2 = __system_property_area_serial();
      if ((!bVar1) || (iVar2 != DAT_00134614)) {
        refresh_cache(&DAT_00134618,"ro.debuggable");
        DAT_00134614 = iVar2;
      }
      cVar3 = DAT_00134628;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001346b8);
    }
    else {
      uStack_48 = _UNK_0010a3b0;
      local_50 = _DAT_0010a3a8;
      local_40 = DAT_0010a3b8;
      refresh_cache(&local_50,"ro.debuggable");
      cVar3 = (char)local_40;
    }
  }
  return cVar3 == '1';
}


// ==== 0012a210  refresh_cache  size=224

/* refresh_cache(cache_char*, char const*) */

void refresh_cache(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  char *__s2;
  byte bVar5;
  byte bVar6;
  byte local_94 [92];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_1 == 0) {
    lVar4 = __system_property_find(param_2);
    *param_1 = lVar4;
    if (lVar4 == 0) goto LAB_0012a2c8;
  }
  uVar2 = __system_property_serial();
  *(undefined4 *)(param_1 + 1) = uVar2;
  __system_property_read(*param_1,0,local_94);
  bVar6 = 0xff;
  __s2 = "rue";
  bVar5 = local_94[0];
  if (local_94[0] < 0x66) {
    if (local_94[0] == 0x46) {
LAB_0012a2a4:
      bVar6 = 0xfe;
      __s2 = "alse";
      goto LAB_0012a2b0;
    }
    __s2 = "rue";
    if (local_94[0] == 0x54) goto LAB_0012a2b0;
  }
  else {
    if (local_94[0] != 0x74) {
      if (local_94[0] != 0x66) goto LAB_0012a2c4;
      goto LAB_0012a2a4;
    }
LAB_0012a2b0:
    iVar3 = strcasecmp((char *)((ulong)local_94 | 1),__s2);
    bVar5 = bVar6;
    if (iVar3 != 0) {
      bVar5 = local_94[0];
    }
  }
LAB_0012a2c4:
  *(byte *)(param_1 + 2) = bVar5;
LAB_0012a2c8:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012a2f0  android_log_clockid  size=256

bool android_log_clockid(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00134118);
  if (iVar2 != 0) {
    uVar3 = (*(code *)PTR_evaluate_persist_ro_00134188)(&DAT_00134118);
    goto LAB_0012a3d0;
  }
  if (DAT_00134150 == 0) {
LAB_0012a348:
    if (DAT_00134170 == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = __system_property_serial();
      bVar1 = iVar2 == DAT_00134178;
    }
  }
  else {
    iVar2 = __system_property_serial();
    if (iVar2 == DAT_00134158) goto LAB_0012a348;
    bVar1 = false;
  }
  iVar2 = __system_property_area_serial();
  if ((!bVar1) || (iVar2 != DAT_00134140)) {
    refresh_cache(&DAT_00134150,PTR_s_persist_logd_timestamp_00134148);
    refresh_cache(&DAT_00134170,PTR_s_ro_logd_timestamp_00134168);
    DAT_00134140 = iVar2;
  }
  uVar3 = (*(code *)PTR_evaluate_persist_ro_00134188)(&DAT_00134118);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00134118);
LAB_0012a3d0:
  iVar2 = tolower(uVar3 & 0xff);
  return iVar2 == 0x6d;
}


// ==== 0012a3f0  evaluate_persist_ro  size=24

/* evaluate_persist_ro(cache2_char const*) */

char evaluate_persist_ro(long param_1)

{
  if (*(char *)(param_1 + 0x48) != '\0') {
    return *(char *)(param_1 + 0x48);
  }
  return *(char *)(param_1 + 0x68);
}


// ==== 0012a408  __android_log_security  size=244

undefined1 __android_log_security(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00134190);
  if (iVar3 == 0) {
    if ((DAT_001341c8 == 0) || (iVar3 = __system_property_serial(), iVar3 == DAT_001341d0)) {
      if (DAT_001341e8 == 0) {
        bVar1 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar1 = iVar3 == DAT_001341f0;
      }
    }
    else {
      bVar1 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar1) || (iVar3 != DAT_001341b8)) {
      refresh_cache(&DAT_001341c8,PTR_s_persist_logd_security_001341c0);
      refresh_cache(&DAT_001341e8,PTR_s_ro_device_owner_001341e0);
      DAT_001341b8 = iVar3;
    }
    uVar2 = (*(code *)PTR_evaluate_security_00134200)(&DAT_00134190);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00134190);
    return uVar2;
  }
  uVar2 = (*(code *)PTR_evaluate_security_00134200)(&DAT_00134190);
  return uVar2;
}


// ==== 0012a4fc  evaluate_security  size=44

/* evaluate_security(cache2_char const*) */

bool evaluate_security(long param_1)

{
  if ((*(char *)(param_1 + 0x68) != '\0') && (*(char *)(param_1 + 0x68) != -2)) {
    return *(char *)(param_1 + 0x48) == -1;
  }
  return false;
}


// ==== 0012a528  __android_logger_property_get_bool  size=480

void __android_logger_property_get_bool(char *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  bool bVar5;
  size_t sVar6;
  char *pcVar7;
  ulong uVar8;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar9;
  undefined8 extraout_d0;
  undefined8 uVar10;
  long local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  char local_c0 [104];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_d0 = 0;
  local_c0[8] = '\0';
  local_c0[9] = '\0';
  local_c0[10] = '\0';
  local_c0[0xb] = '\0';
  local_c0[0xc] = '\0';
  local_c0[0xd] = '\0';
  local_c0[0xe] = '\0';
  local_c0[0xf] = '\0';
  local_c0[0] = '\0';
  local_c0[1] = '\0';
  local_c0[2] = '\0';
  local_c0[3] = '\0';
  local_c0[4] = '\0';
  local_c0[5] = '\0';
  local_c0[6] = '\0';
  local_c0[7] = '\0';
  local_c0[0x48] = '\0';
  local_c0[0x49] = '\0';
  local_c0[0x4a] = '\0';
  local_c0[0x4b] = '\0';
  local_c0[0x4c] = '\0';
  local_c0[0x4d] = '\0';
  local_c0[0x4e] = '\0';
  local_c0[0x4f] = '\0';
  local_c0[0x40] = '\0';
  local_c0[0x41] = '\0';
  local_c0[0x42] = '\0';
  local_c0[0x43] = '\0';
  local_c0[0x44] = '\0';
  local_c0[0x45] = '\0';
  local_c0[0x46] = '\0';
  local_c0[0x47] = '\0';
  local_c0[0x58] = '\0';
  local_c0[0x59] = '\0';
  local_c0[0x5a] = '\0';
  local_c0[0x5b] = '\0';
  local_c0[0x5c] = '\0';
  local_c0[0x5d] = '\0';
  local_c0[0x5e] = '\0';
  local_c0[0x5f] = '\0';
  local_c0[0x50] = '\0';
  local_c0[0x51] = '\0';
  local_c0[0x52] = '\0';
  local_c0[0x53] = '\0';
  local_c0[0x54] = '\0';
  local_c0[0x55] = '\0';
  local_c0[0x56] = '\0';
  local_c0[0x57] = '\0';
  local_c0[0x28] = '\0';
  local_c0[0x29] = '\0';
  local_c0[0x2a] = '\0';
  local_c0[0x2b] = '\0';
  local_c0[0x2c] = '\0';
  local_c0[0x2d] = '\0';
  local_c0[0x2e] = '\0';
  local_c0[0x2f] = '\0';
  local_c0[0x20] = '\0';
  local_c0[0x21] = '\0';
  local_c0[0x22] = '\0';
  local_c0[0x23] = '\0';
  local_c0[0x24] = '\0';
  local_c0[0x25] = '\0';
  local_c0[0x26] = '\0';
  local_c0[0x27] = '\0';
  local_c0[0x38] = '\0';
  local_c0[0x39] = '\0';
  local_c0[0x3a] = '\0';
  local_c0[0x3b] = '\0';
  local_c0[0x3c] = '\0';
  local_c0[0x3d] = '\0';
  local_c0[0x3e] = '\0';
  local_c0[0x3f] = '\0';
  local_c0[0x30] = '\0';
  local_c0[0x31] = '\0';
  local_c0[0x32] = '\0';
  local_c0[0x33] = '\0';
  local_c0[0x34] = '\0';
  local_c0[0x35] = '\0';
  local_c0[0x36] = '\0';
  local_c0[0x37] = '\0';
  local_c0[0x18] = '\0';
  local_c0[0x19] = '\0';
  local_c0[0x1a] = '\0';
  local_c0[0x1b] = '\0';
  local_c0[0x1c] = '\0';
  local_c0[0x1d] = '\0';
  local_c0[0x1e] = '\0';
  local_c0[0x1f] = '\0';
  local_c0[0x10] = '\0';
  local_c0[0x11] = '\0';
  local_c0[0x12] = '\0';
  local_c0[0x13] = '\0';
  local_c0[0x14] = '\0';
  local_c0[0x15] = '\0';
  local_c0[0x16] = '\0';
  local_c0[0x17] = '\0';
  uStack_c4 = 0;
  uVar4 = uStack_c4;
  uStack_c8 = 0xffffffff;
  uStack_c4 = 0;
  if ((param_2 >> 1 & 1) != 0) {
    sVar6 = strlen(param_1);
    lVar9 = (long)&local_d0 - (sVar6 + 0x18 & 0xfffffffffffffff0);
    snprintf(extraout_d0,lVar9,0xffffffffffffffff,sVar6 + 9,"ro.%s",param_1,in_x5,in_x6,in_x7);
    uVar10 = refresh_cache_property(&local_d0,lVar9);
    local_d0 = 0;
    uStack_c8 = 0xffffffff;
    snprintf(uVar10,lVar9,0xffffffffffffffff,sVar6 + 9,"persist.%s",param_1,in_x5,in_x6,in_x7);
    refresh_cache_property(&local_d0,lVar9);
    uVar4 = uStack_c4;
  }
  uStack_c4 = uVar4;
  uStack_c8 = 0xffffffff;
  local_d0 = 0;
  refresh_cache_property(&local_d0,param_1);
  pcVar7 = check_flag(local_c0,"true");
  if (((ulong)pcVar7 & 1) == 0) {
    pcVar7 = check_flag(local_c0,"false");
    if (((ulong)pcVar7 & 1) == 0) {
      if (local_c0[0] != '\0') {
        param_2 = param_2 & 0xfffffff3;
      }
      pcVar7 = check_flag(local_c0,"eng");
      uVar1 = param_2 | 4;
      if (((ulong)pcVar7 & 1) == 0) {
        uVar1 = param_2;
      }
      pcVar7 = check_flag(local_c0,"svelte");
      uVar2 = uVar1 | 8;
      if (((ulong)pcVar7 & 1) == 0) {
        uVar2 = uVar1;
      }
      if ((uVar2 >> 3 & 1) != 0) {
        uVar8 = __android_logger_property_get_bool("ro.config.low_ram",0);
        bVar5 = false;
        if ((uVar8 & 1) != 0) goto LAB_0012a6d8;
      }
      if ((uVar2 >> 2 & 1) != 0) {
        bVar5 = __android_log_is_debuggable();
        if (!bVar5) goto LAB_0012a6d8;
      }
      bVar5 = (uVar2 & 1) != 0 || (uVar2 & 0xc) != 0;
    }
    else {
      bVar5 = false;
    }
  }
  else {
    bVar5 = true;
  }
LAB_0012a6d8:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar5);
}


// ==== 0012a708  refresh_cache_property  size=88

/* refresh_cache_property(cache_property*, char const*) */

void refresh_cache_property(long *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  if (*param_1 == 0) {
    lVar2 = __system_property_find(param_2);
    *param_1 = lVar2;
    if (lVar2 == 0) {
      return;
    }
  }
  uVar1 = __system_property_serial();
  *(undefined4 *)(param_1 + 1) = uVar1;
  __system_property_read(*param_1,0,param_1 + 2);
  return;
}


// ==== 0012a760  check_flag  size=132

/* check_flag(char const*, char const*) */

char * check_flag(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  long lVar4;
  
  pcVar1 = strcasestr(param_1,param_2);
  pcVar2 = pcVar1;
  if ((pcVar1 != (char *)0x0) &&
     ((pcVar1 == param_1 ||
      (pcVar2 = (char *)__strchr_chk(&DAT_0010a3f0,pcVar1[-1],9), pcVar2 != (char *)0x0)))) {
    sVar3 = strlen(param_2);
    if (pcVar1[sVar3] == '\0') {
      pcVar2 = (char *)0x1;
    }
    else {
      lVar4 = __strchr_chk(&DAT_0010a3f0,pcVar1[sVar3],9);
      pcVar2 = (char *)(ulong)(lVar4 != 0);
    }
  }
  return pcVar2;
}


// ==== 0012a7e4  __android_logger_valid_buffer_size  size=200

bool __android_logger_valid_buffer_size(ulong param_1)

{
  bool bVar1;
  long lVar2;
  
  if (param_1 - 0x10000 < 0xfff0001) {
    if (DAT_00134630 == 0) {
      DAT_00134630 = sysconf(0x62);
    }
    if (DAT_00134630 < 1) {
      bVar1 = true;
    }
    else {
      if (DAT_00134638 == 0) {
        lVar2 = sysconf(0x27);
        DAT_00134638 = 0x1000;
        if (1 < lVar2) {
          DAT_00134638 = lVar2;
        }
      }
      lVar2 = DAT_00134630 + 0x3e;
      if (-1 < DAT_00134630 + 0x1f) {
        lVar2 = DAT_00134630 + 0x1f;
      }
      DAT_00134630 = lVar2 >> 5;
      bVar1 = param_1 <= (ulong)(DAT_00134630 * DAT_00134638) ||
              0xfff0000 < DAT_00134630 * DAT_00134638 - 0x10000U;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


// ==== 0012a8ac  __android_logger_get_buffer_size  size=688

void __android_logger_get_buffer_size(uint param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined1 auStack_1b4 [24];
  undefined1 auStack_19c [28];
  pthread_mutex_t pStack_180;
  int local_158;
  undefined1 *local_150;
  long local_148;
  int local_140;
  undefined1 *local_d8;
  long local_d0;
  int local_c8;
  code *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  memset(&pStack_180,0,0x120);
  local_150 = auStack_19c;
  local_d8 = auStack_1b4;
  local_140 = -1;
  local_c8 = -1;
  local_60 = evaluate_property_get_size;
  iVar3 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00134208);
  if (iVar3 == 0) {
    if ((DAT_00134240 == 0) || (iVar3 = __system_property_serial(), iVar3 == DAT_00134248)) {
      if (DAT_001342b8 == 0) {
        bVar2 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar2 = iVar3 == DAT_001342c0;
      }
    }
    else {
      bVar2 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar2) || (iVar3 != DAT_00134230)) {
      refresh_cache_property(&DAT_00134240,PTR_s_persist_logd_size_00134238);
      refresh_cache_property(&DAT_001342b8,PTR_s_ro_logd_size_001342b0);
      DAT_00134230 = iVar3;
    }
    lVar4 = (*(code *)PTR_evaluate_property_get_size_00134328)(&DAT_00134208);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00134208);
  }
  else {
    lVar4 = (*(code *)PTR_evaluate_property_get_size_00134328)(&DAT_00134208);
  }
  if (lVar4 == 0) {
    uVar5 = __android_logger_property_get_bool("ro.config.low_ram",0);
    lVar4 = 0x10000;
    if ((uVar5 & 1) == 0) {
      lVar4 = 0x40000;
    }
  }
  puVar6 = android_log_id_to_name(param_1);
  snprintf(extraout_d0,auStack_19c,0x1b,0x1b,"%s.%s","persist.logd.size",puVar6,in_x6,in_x7);
  puVar6 = android_log_id_to_name(param_1);
  snprintf(extraout_d0_00,auStack_1b4,0x16,0x16,"%s.%s","ro.logd.size",puVar6,in_x6,in_x7);
  iVar3 = pthread_mutex_trylock(&pStack_180);
  if (iVar3 == 0) {
    if ((local_148 == 0) || (iVar3 = __system_property_serial(), iVar3 == local_140)) {
      if (local_d0 == 0) {
        bVar2 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar2 = iVar3 == local_c8;
      }
    }
    else {
      bVar2 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar2) || (iVar3 != local_158)) {
      refresh_cache_property(&local_148,local_150);
      refresh_cache_property(&local_d0,local_d8);
      local_158 = iVar3;
    }
    lVar7 = (*local_60)(&pStack_180);
    pthread_mutex_unlock(&pStack_180);
  }
  else {
    lVar7 = (*local_60)(&pStack_180);
  }
  if (lVar7 != 0) {
    lVar4 = lVar7;
  }
  lVar7 = 0x40000;
  if (lVar4 != 0) {
    lVar7 = lVar4;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar7);
}


// ==== 0012ab5c  evaluate_property_get_size  size=56

/* evaluate_property_get_size(cache2_property_size const*) */

void evaluate_property_get_size(long param_1)

{
  ulong uVar1;
  
  uVar1 = property_get_size_from_cache(param_1 + 0x38);
  if (uVar1 != 0) {
    return;
  }
  property_get_size_from_cache(param_1 + 0xb0);
  return;
}


// ==== 0012ab94  property_get_size_from_cache  size=132

/* property_get_size_from_cache(cache_property const*) */

ulong property_get_size_from_cache(long param_1)

{
  byte bVar1;
  bool bVar2;
  ulong uVar3;
  byte *local_8;
  
  uVar3 = strtoul((char *)(param_1 + 0x10),(char **)&local_8,10);
  bVar1 = *local_8;
  if (bVar1 < 0x4d) {
    if (bVar1 == 0) goto LAB_0012abfc;
    if (bVar1 != 0x4b) {
LAB_0012abf8:
      uVar3 = 0;
      goto LAB_0012abfc;
    }
  }
  else {
    if (bVar1 != 0x6d) {
      if (bVar1 == 0x6b) goto LAB_0012abf0;
      if (bVar1 != 0x4d) goto LAB_0012abf8;
    }
    uVar3 = uVar3 << 10;
  }
LAB_0012abf0:
  uVar3 = uVar3 << 10;
LAB_0012abfc:
  bVar2 = __android_logger_valid_buffer_size(uVar3);
  if (!bVar2) {
    uVar3 = 0;
  }
  return uVar3;
}


// ==== 0012ac18  android_log_id_to_name  size=36

undefined * android_log_id_to_name(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1;
  if ((7 < param_1) && (uVar1 = 0, param_1 - 0x10 < 0xe)) {
    uVar1 = param_1;
  }
  return (&PTR_DAT_00131e90)[uVar1];
}


// ==== 0012ac3c  android_name_to_log_id  size=160

ulong android_name_to_log_id(char *param_1)

{
  int iVar1;
  char *pcVar2;
  ulong uVar3;
  
  if (param_1 != (char *)0x0) {
    pcVar2 = strrchr(param_1,0x2f);
    uVar3 = 0;
    if (pcVar2 != (char *)0x0) {
      param_1 = pcVar2 + 1;
    }
    do {
      if (((uVar3 & 0x7ffffff8) != 8) &&
         (iVar1 = strcmp(param_1,(&PTR_DAT_00131e90)[uVar3]), iVar1 == 0)) goto LAB_0012acc8;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 8);
    uVar3 = 0x10;
    do {
      if (((uVar3 & 0x7ffffff8) != 8) &&
         (iVar1 = strcmp(param_1,(&PTR_DAT_00131e90)[uVar3]), iVar1 == 0)) goto LAB_0012acc8;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x1e);
  }
  uVar3 = 8;
LAB_0012acc8:
  return uVar3 & 0xffffffff;
}


// ==== 0012acdc  pmsgRead  size=1056

/* pmsgRead(android_log_logger_list*, android_log_transport_context*, log_msg*) */

void pmsgRead(long param_1,long param_2,short *param_3)

{
  uint *puVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  __uid_t _Var6;
  void *pvVar7;
  ulong uVar8;
  int *piVar9;
  void *pvVar10;
  int iVar11;
  byte *pbVar12;
  ulong uVar13;
  undefined8 uVar14;
  char local_80;
  ushort local_7f;
  ushort local_7d;
  ushort local_7b;
  byte local_79;
  ushort local_78;
  undefined8 local_76;
  byte local_6e;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_76 = 0;
  pvVar7 = memset(param_3,0,0x1404);
  puVar1 = (uint *)(param_2 + 0x10);
  if ((int)*(undefined8 *)puVar1 < 1) {
    pvVar7 = (void *)__open_2("/sys/fs/pstore/pmsg-ramoops-0",0x80000);
    if ((int)pvVar7 < 0) {
LAB_0012b0bc:
      piVar9 = (int *)__errno(pvVar7);
      goto LAB_0012b0c0;
    }
    uVar13 = (ulong)pvVar7 & 0xffffffff;
    if ((int)pvVar7 == 0) {
      uVar8 = __open_2("/sys/fs/pstore/pmsg-ramoops-0",0x80000);
      uVar13 = uVar8 & 0xffffffff;
      uVar5 = close(0);
      pvVar7 = (void *)(ulong)uVar5;
      if ((int)uVar8 < 0) goto LAB_0012b0bc;
    }
    do {
      uVar5 = *puVar1;
      pvVar7 = (void *)(ulong)uVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = (uint)uVar13;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((0 < (int)uVar5) && (uVar5 != (uint)uVar13)) {
      uVar5 = close(uVar5);
      pvVar7 = (void *)(ulong)uVar5;
    }
    DAT_001346e0 = 0;
  }
LAB_0012ada8:
  do {
    uVar5 = (uint)DAT_001346e0;
    if (DAT_001346e0 < 0x13) {
      uVar14 = *(undefined8 *)puVar1;
      if (0 < (int)uVar14) {
        while (pvVar7 = (void *)read((int)uVar14,&local_80 + DAT_001346e0,0x13 - (ulong)DAT_001346e0
                                    ), pvVar7 == (void *)0xffffffffffffffff) {
          piVar9 = (int *)__errno();
          if (*piVar9 != 4) goto LAB_0012b0c0;
        }
        if (-1 < (long)pvVar7) {
          uVar5 = (uint)DAT_001346e0 + (int)pvVar7;
          DAT_001346e0 = (byte)uVar5;
          goto LAB_0012ae00;
        }
        goto LAB_0012b0bc;
      }
LAB_0012b04c:
      iVar11 = -9;
      goto LAB_0012b0c8;
    }
LAB_0012ae00:
    if ((uVar5 & 0xff) != 0x13) {
      iVar11 = -0xb;
      if ((uVar5 & 0xff) != 0) {
        iVar11 = -5;
      }
      goto LAB_0012b0c8;
    }
    if (((((local_80 != 'l') || (0xfe3 < local_7f - 0x14)) ||
         ((7 < local_79 && (0xd < local_79 - 0x10)))) || (999999999 < local_76._4_4_)) ||
       (((local_79 | 4) != 6 && (5 < local_6e - 2)))) {
      DAT_001346e0 = 0x13;
      do {
        DAT_001346e0 = DAT_001346e0 - 1;
        pvVar7 = (void *)__memmove_chk(&local_80,(ulong)&local_80 | 1,DAT_001346e0,0x13);
        if (DAT_001346e0 == 0) break;
      } while (local_80 != 'l');
      goto LAB_0012ada8;
    }
    DAT_001346e0 = 0;
    if ((*(uint *)(param_2 + 0x28) >> (ulong)(local_79 & 0x1f) & 1) != 0) {
      uVar5 = *(uint *)(param_1 + 0x28);
      if ((uVar5 != 0) || (*(int *)(param_1 + 0x2c) != 0)) {
        if (((uint)local_76 < uVar5) ||
           ((uVar5 == (uint)local_76 && (local_76._4_4_ < *(uint *)(param_1 + 0x2c)))))
        goto LAB_0012af30;
      }
      if ((*(uint *)(param_1 + 0x30) == 0) || (*(uint *)(param_1 + 0x30) == (uint)local_7b)) {
        _Var6 = get_best_effective_uid((ulong)pvVar7);
        if (((_Var6 - 1000 < 0x25) && ((1L << ((ulong)(_Var6 - 1000) & 0x3f) & 0x1000000081U) != 0))
           || (_Var6 == 0)) {
          pbVar12 = (byte *)(param_3 + 0xe);
          bVar3 = true;
        }
        else {
          if (_Var6 != local_7d) goto LAB_0012af30;
          pbVar12 = (byte *)(param_3 + 0xc);
          bVar3 = false;
        }
        *pbVar12 = local_6e;
        uVar14 = *(undefined8 *)puVar1;
        if ((int)uVar14 < 1) goto LAB_0012b04c;
        goto LAB_0012b01c;
      }
    }
LAB_0012af30:
    uVar14 = *(undefined8 *)puVar1;
    if ((int)uVar14 < 1) goto LAB_0012b04c;
    while (pvVar10 = (void *)lseek((int)uVar14,0,1), pvVar10 == (void *)0xffffffffffffffff) {
      piVar9 = (int *)__errno();
      if (*piVar9 != 4) goto LAB_0012b0c0;
    }
    pvVar7 = pvVar10;
    if ((long)pvVar10 < 0) goto LAB_0012b0bc;
    uVar14 = *(undefined8 *)puVar1;
    if ((int)uVar14 < 1) goto LAB_0012b04c;
    while (pvVar7 = (void *)lseek((int)uVar14,(ulong)local_7f - 0x13,1),
          pvVar7 == (void *)0xffffffffffffffff) {
      piVar9 = (int *)__errno();
      if (*piVar9 != 4) goto LAB_0012b0c0;
    }
    if ((long)pvVar7 < 0) goto LAB_0012b0bc;
  } while ((long)pvVar7 - (long)pvVar10 == (ulong)local_7f - 0x13);
LAB_0012afcc:
  iVar11 = -5;
  goto LAB_0012b0c8;
  while (piVar9 = (int *)__errno(), *piVar9 == 4) {
LAB_0012b01c:
    pvVar7 = (void *)read((int)uVar14,pbVar12 + 1,(ulong)local_7f - 0x13);
    if (pvVar7 != (void *)0xffffffffffffffff) {
      if ((long)pvVar7 < 0) goto LAB_0012b0bc;
      if (pvVar7 != (void *)((ulong)local_7f - 0x13)) goto LAB_0012afcc;
      *param_3 = local_7f - 0x12;
      uVar5 = 0x1c;
      if (!bVar3) {
        uVar5 = 0x18;
      }
      param_3[1] = (short)uVar5;
      *(uint *)(param_3 + 2) = (uint)local_7b;
      *(uint *)(param_3 + 4) = (uint)local_78;
      *(undefined8 *)(param_3 + 6) = local_76;
      *(uint *)(param_3 + 10) = (uint)local_79;
      if (bVar3) {
        *(uint *)(param_3 + 0xc) = (uint)local_7d;
      }
      iVar11 = (int)pvVar7 + (uVar5 | 1);
      goto LAB_0012b0c8;
    }
  }
LAB_0012b0c0:
  iVar11 = -*piVar9;
LAB_0012b0c8:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar11);
  }
  return;
}


// ==== 0012b0fc  __android_log_pmsg_file_read  size=1968

void __android_log_pmsg_file_read
               (uint param_1,byte param_2,char *param_3,undefined *param_4,undefined8 param_5)

{
  byte *pbVar1;
  size_t __n;
  byte bVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  long ****pppplVar11;
  size_t sVar12;
  undefined1 *__ptr;
  char *pcVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  char *pcVar17;
  long ****pppplVar18;
  char *pcVar19;
  ulong uVar20;
  long *****ppppplVar21;
  long lVar22;
  byte *pbVar23;
  long *****ppppplVar24;
  long *****ppppplVar25;
  long *****ppppplVar26;
  char *pcVar27;
  undefined1 *__ptr_00;
  long *****ppppplVar28;
  byte *__s1;
  byte *pbVar29;
  long local_1508;
  char *local_1500;
  ulong local_14f8;
  long ****local_14f0;
  long ****local_14e8;
  undefined8 local_14e0;
  undefined8 uStack_14d8;
  undefined8 local_14d0;
  undefined8 uStack_14c8;
  undefined8 local_14c0;
  undefined8 local_14b8;
  undefined8 local_14b0;
  undefined1 auStack_14a8 [16];
  int local_1498 [6];
  uint local_1480;
  undefined2 local_1478;
  ushort local_1476 [7];
  uint local_1468;
  int local_1464;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  local_14b8 = 0;
  if (param_4 == (undefined *)0x0) {
    lVar22 = -0x16;
  }
  else {
    local_14b0 = 0;
    uStack_14c8 = 0;
    local_14d0 = 0;
    local_14b8 = 0;
    local_14c0 = 0;
    uStack_14d8 = 0;
    local_14e0 = 0;
    memset(auStack_14a8,0,0x1438);
    local_14c0 = CONCAT44(local_14c0._4_4_,0x80000800);
    local_1480 = 0xffffff3b;
    if (param_1 != 0xffffffff) {
      local_1480 = 1 << (ulong)(param_1 & 0x1f) & 0xffffff3b;
    }
    if (local_1480 == 0) {
      lVar22 = -0x16;
    }
    else {
      local_14f0 = (long ****)&local_14f0;
      local_14e8 = local_14f0;
      if (param_3 == (char *)0x0) {
        local_1500 = (char *)0x0;
        local_14f8 = 0;
      }
      else {
        pcVar27 = param_3;
        pcVar13 = (char *)0x0;
        pcVar19 = (char *)0x0;
        do {
          pcVar17 = pcVar13;
          pcVar8 = strpbrk(pcVar27,"/:");
          pcVar27 = pcVar8 + 1;
          pcVar13 = pcVar19;
          pcVar19 = pcVar8;
        } while (pcVar8 != (char *)0x0);
        if (pcVar17 != (char *)0x0) {
          param_3 = pcVar17 + 1;
        }
        local_14f8 = strlen(param_3);
        local_1500 = param_3;
      }
      iVar6 = pmsgRead((long)&local_14e0,(long)auStack_14a8,&local_1478);
      if (iVar6 < 1) {
        local_1508 = 0x7fffffffffffffff;
      }
      else {
        do {
          uVar15 = 0x14;
          if (local_1476[0] != 0) {
            uVar15 = (uint)local_1476[0];
          }
          uVar20 = (ulong)uVar15;
          if ((((uVar15 - 0x14 & 0xffff) < 9) && (local_1468 >> 0xb < 0x7d)) &&
             (local_1468 % 1000 == 0)) {
            pbVar1 = (byte *)((long)&local_1478 + uVar20);
            __s1 = (byte *)((long)local_1476 + (uVar20 - 1));
            uVar15 = (uint)*__s1;
            if (*__s1 != 0) {
              pbVar23 = (byte *)0x0;
              lVar22 = (ulong)local_1478 - 2;
              pbVar29 = __s1;
              do {
                iVar6 = isprint(uVar15);
                if (((iVar6 == 0) || (iVar6 = isspace(uVar15), iVar6 != 0)) ||
                   ((lVar22 == 0 ||
                    ((uVar15 == 0x3a && (bVar4 = pbVar23 != (byte *)0x0, pbVar23 = pbVar29, bVar4)))
                    ))) goto LAB_0012b24c;
                pbVar29 = pbVar29 + 1;
                uVar15 = (uint)*pbVar29;
                lVar22 = lVar22 + -1;
              } while (uVar15 != 0);
              if (pbVar23 != (byte *)0x0) {
                if ((local_14f8 == 0) ||
                   (iVar6 = strncmp((char *)__s1,local_1500,local_14f8), iVar6 == 0)) {
LAB_0012b384:
                  iVar6 = local_1464;
                  if ((param_2 == 0) || (param_2 <= *pbVar1)) {
                    for (ppppplVar28 = (long *****)local_14f0; ppppplVar28 != &local_14f0;
                        ppppplVar28 = (long *****)*ppppplVar28) {
                      iVar7 = strcmp((char *)((long)ppppplVar28 + 0x25),(char *)__s1);
                      if (((iVar7 == 0) && (*(int *)(ppppplVar28 + 4) == iVar6)) &&
                         (*(byte *)((long)ppppplVar28 + 0x24) == *pbVar1)) goto LAB_0012b4ec;
                    }
                    sVar12 = strlen((char *)__s1);
                    ppppplVar28 = (long *****)calloc(1,sVar12 + 0x29);
                    if (ppppplVar28 != (long *****)0x0) {
                      pcVar27 = strcpy((char *)((long)ppppplVar28 + 0x25),(char *)__s1);
                      bVar2 = *pbVar1;
                      *(int *)(ppppplVar28 + 4) = local_1464;
                      *(byte *)((long)ppppplVar28 + 0x24) = bVar2;
                      ppppplVar28[2] = (long ****)(ppppplVar28 + 2);
                      ppppplVar28[3] = (long ****)(ppppplVar28 + 2);
                      pcVar27 = strpbrk(pcVar27,"0123456789");
                      if (pcVar27 == (char *)0x0) {
                        uVar9 = 0;
                      }
                      else {
                        uVar9 = strtoull(pcVar27,(char **)0x0,10);
                      }
                      ppppplVar24 = &local_14f0;
                      ppppplVar21 = (long *****)local_14e8;
                      if ((long *****)local_14e8 != ppppplVar24) {
                        do {
                          ppppplVar24 = ppppplVar21;
                          pcVar27 = strpbrk((char *)((long)ppppplVar24 + 0x25),"0123456789");
                          if (pcVar27 == (char *)0x0) {
                            uVar10 = 0;
                          }
                          else {
                            uVar10 = strtoull(pcVar27,(char **)0x0,10);
                          }
                          iVar6 = -1;
                          if (uVar10 < uVar9) {
                            iVar6 = 1;
                          }
                          if (uVar10 == uVar9) {
                            iVar6 = strcmp((char *)((long)ppppplVar28 + 0x25),
                                           (char *)((long)ppppplVar24 + 0x25));
                          }
                          if (iVar6 < 1) goto LAB_0012b4d8;
                          ppppplVar21 = (long *****)ppppplVar24[1];
                        } while ((long *****)ppppplVar24[1] != &local_14f0);
                        ppppplVar24 = &local_14f0;
                      }
LAB_0012b4d8:
                      *ppppplVar28 = *ppppplVar24;
                      ppppplVar28[1] = (long ****)ppppplVar24;
                      (*ppppplVar24)[1] = (long ***)ppppplVar28;
                      *ppppplVar24 = (long ****)ppppplVar28;
LAB_0012b4ec:
                      ppppplVar21 = ppppplVar28 + 2;
                      ppppplVar24 = (long *****)*ppppplVar21;
                      while (ppppplVar25 = ppppplVar24, ppppplVar25 != ppppplVar21) {
                        ppppplVar24 = (long *****)*ppppplVar25;
                        if (local_1468 == *(uint *)(ppppplVar25 + 4)) {
                          ppppplVar24[1] = ppppplVar25[1];
                          *ppppplVar25[1] = (long ***)*ppppplVar25;
                          free(ppppplVar25);
                        }
                      }
                      uVar16 = (ulong)local_1478;
                      pppplVar11 = (long ****)calloc(1,uVar16 + uVar20 + 0x10);
                      if (pppplVar11 != (long ****)0x0) {
                        memcpy(pppplVar11 + 2,&local_1478,uVar16 + uVar20);
                        for (ppppplVar28 = (long *****)ppppplVar28[3];
                            (ppppplVar24 = ppppplVar21, ppppplVar28 != ppppplVar21 &&
                            (ppppplVar24 = ppppplVar28, local_1468 <= *(uint *)(ppppplVar28 + 4)));
                            ppppplVar28 = (long *****)ppppplVar28[1]) {
                        }
                        *pppplVar11 = (long ***)*ppppplVar24;
                        pppplVar11[1] = (long ***)ppppplVar24;
                        (*ppppplVar24)[1] = (long ***)pppplVar11;
                        *ppppplVar24 = pppplVar11;
                        goto LAB_0012b24c;
                      }
                    }
                    local_1508 = -0xc;
                    goto LAB_0012b5b4;
                  }
                }
                else {
                  pcVar27 = strchr(local_1500,0x3a);
                  if ((pcVar27 == (char *)0x0) &&
                     (pcVar27 = strchr(local_1500,0x2f), pcVar27 != (char *)0x0)) {
                    sVar12 = (long)pcVar27 - (long)local_1500;
                    uVar16 = sVar12 + 1;
                    if (((pbVar1[uVar16] == 0x3a) &&
                        (iVar6 = strncmp((char *)__s1,local_1500,sVar12), iVar6 == 0)) &&
                       ((local_14f8 < uVar16 || local_14f8 - uVar16 == 0 ||
                        (iVar6 = strncmp((char *)(pbVar1 + sVar12 + 2),pcVar27 + 1,
                                         local_14f8 - uVar16), iVar6 == 0)))) goto LAB_0012b384;
                  }
                }
              }
            }
          }
LAB_0012b24c:
          iVar6 = pmsgRead((long)&local_14e0,(long)auStack_14a8,&local_1478);
        } while (0 < iVar6);
        local_1508 = 0x7fffffffffffffff;
      }
LAB_0012b5b4:
      do {
        iVar6 = local_1498[0];
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_1498,0x10);
        if (bVar4) {
          local_1498[0] = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (0 < iVar6) {
        close(iVar6);
      }
      ppppplVar28 = (long *****)local_14f0;
      if ((long *****)local_14f0 != &local_14f0) {
        do {
          pcVar27 = (char *)((long)ppppplVar28 + 0x25);
          ppppplVar21 = (long *****)*ppppplVar28;
          sVar12 = strlen(pcVar27);
          ppppplVar24 = ppppplVar28 + 2;
          if ((long *****)*ppppplVar24 != ppppplVar24) {
            uVar20 = 0;
            __ptr_00 = (undefined1 *)0x0;
            lVar22 = 0;
            ppppplVar25 = (long *****)*ppppplVar24;
            do {
              ppppplVar26 = (long *****)*ppppplVar25;
              __n = (-2 - sVar12) + (ulong)*(ushort *)(ppppplVar25 + 2);
              if ((long)__n < 1) {
                ppppplVar26[1] = ppppplVar25[1];
                pppplVar11 = *ppppplVar25;
                pppplVar18 = ppppplVar25[1];
LAB_0012b714:
                *pppplVar18 = (long ***)pppplVar11;
                free(ppppplVar25);
              }
              else if (__ptr_00 == (undefined1 *)0x0) {
                __ptr_00 = (undefined1 *)malloc(1);
                if (__ptr_00 != (undefined1 *)0x0) {
                  *__ptr_00 = 0;
                  goto LAB_0012b668;
                }
                ppppplVar26[1] = ppppplVar25[1];
                *ppppplVar25[1] = (long ***)*ppppplVar25;
                free(ppppplVar25);
LAB_0012b794:
                local_1508 = -0xc;
              }
              else {
LAB_0012b668:
                __ptr = __ptr_00;
                if (uVar20 < *(uint *)(ppppplVar25 + 4)) {
                  do {
                    __ptr = (undefined1 *)realloc(__ptr_00,lVar22 + 2);
                    if (__ptr == (undefined1 *)0x0) {
                      free(__ptr_00);
                      (*ppppplVar25)[1] = (long ***)ppppplVar25[1];
                      *ppppplVar25[1] = (long ***)*ppppplVar25;
                      free(ppppplVar25);
                      __ptr_00 = (undefined1 *)0x0;
                      goto LAB_0012b794;
                    }
                    *(undefined2 *)(__ptr + lVar22) = 0xc;
                    lVar22 = lVar22 + 1;
                    uVar20 = uVar20 + 1000;
                    __ptr_00 = __ptr;
                  } while (uVar20 < *(uint *)(ppppplVar25 + 4));
                }
                lVar14 = lVar22 + __n;
                __ptr_00 = (undefined1 *)realloc(__ptr,lVar14 + 1);
                if (__ptr_00 != (undefined1 *)0x0) {
                  memcpy(__ptr_00 + lVar22,
                         (void *)((long)(ppppplVar25 + 2) +
                                 *(ushort *)((long)ppppplVar25 + 0x12) + sVar12 + 2),__n);
                  __ptr_00[lVar14] = 0;
                  iVar6 = *(int *)(ppppplVar25 + 4);
                  (*ppppplVar25)[1] = (long ***)ppppplVar25[1];
                  pppplVar11 = *ppppplVar25;
                  pppplVar18 = ppppplVar25[1];
                  uVar20 = (ulong)(iVar6 + 1000);
                  lVar22 = lVar14;
                  goto LAB_0012b714;
                }
                free(__ptr);
                (*ppppplVar25)[1] = (long ***)ppppplVar25[1];
                *ppppplVar25[1] = (long ***)*ppppplVar25;
                free(ppppplVar25);
                local_1508 = -0xc;
              }
              ppppplVar25 = ppppplVar26;
            } while (ppppplVar26 != ppppplVar24);
            if (__ptr_00 != (undefined1 *)0x0) {
              lVar14 = local_1508;
              if (lVar22 != 0) {
                pcVar13 = strchr(pcVar27,0x3a);
                *pcVar13 = '/';
                lVar14 = (*(code *)param_4)(*(undefined4 *)(ppppplVar28 + 4),
                                            *(undefined1 *)((long)ppppplVar28 + 0x24),pcVar27,
                                            __ptr_00,lVar22,param_5);
                if ((local_1508 < 0) || (lVar14 < 1)) {
                  if (local_1508 <= lVar14) {
                    lVar14 = local_1508;
                  }
                }
                else {
                  lVar22 = 0;
                  if (local_1508 != 0x7fffffffffffffff) {
                    lVar22 = local_1508;
                  }
                  lVar14 = lVar14 + lVar22;
                }
              }
              local_1508 = lVar14;
              free(__ptr_00);
            }
          }
          (*ppppplVar28)[1] = (long ***)ppppplVar28[1];
          *ppppplVar28[1] = (long ***)*ppppplVar28;
          free(ppppplVar28);
          ppppplVar28 = ppppplVar21;
        } while (ppppplVar21 != &local_14f0);
      }
      lVar22 = -2;
      if (local_1508 != 0x7fffffffffffffff) {
        lVar22 = local_1508;
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar22);
  }
  return;
}


// ==== 0012b8ac  get_best_effective_uid  size=444

/* get_best_effective_uid() */

__uid_t get_best_effective_uid(ulong param_1)

{
  __uid_t _Var1;
  long lVar2;
  long lVar3;
  __uid_t _Var4;
  __uid_t _Var5;
  __gid_t _Var6;
  uint uVar7;
  long lVar8;
  __uid_t _Stack_54;
  __gid_t a_Stack_50 [2];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  _Var1 = DAT_00134330;
  if (DAT_00134330 == 0xffffffff) {
    _Var4 = getuid();
    param_1 = (ulong)_Var4;
    _Var1 = _Var4;
    if (((0x24 < _Var4 - 1000) || ((1L << ((ulong)(_Var4 - 1000) & 0x3f) & 0x1000000081U) == 0)) &&
       (_Var4 != 0)) {
      _Var5 = geteuid();
      param_1 = (ulong)_Var5;
      if (((0x24 < _Var5 - 1000) || ((1L << ((ulong)(_Var5 - 1000) & 0x3f) & 0x1000000081U) == 0))
         && (_Var5 != 0)) {
        _Var6 = getgid();
        param_1 = (ulong)_Var6;
        if (((0x24 < _Var6 - 1000) || ((1L << ((ulong)(_Var6 - 1000) & 0x3f) & 0x1000000081U) == 0))
           && (_Var6 != 0)) {
          _Var6 = getegid();
          param_1 = (ulong)_Var6;
          if (((0x24 < _Var6 - 1000) ||
              ((1L << ((ulong)(_Var6 - 1000) & 0x3f) & 0x1000000081U) == 0)) && (_Var6 != 0)) {
            uVar7 = getgroups(0,(__gid_t *)0x0);
            param_1 = (ulong)uVar7;
            if (0 < (int)uVar7) {
              lVar8 = (long)(int)uVar7;
              lVar3 = -(lVar8 * 4 + 0xfU & 0xfffffffffffffff0);
              uVar7 = getgroups(uVar7,(__gid_t *)((long)a_Stack_50 + lVar3));
              param_1 = (ulong)uVar7;
              while (_Var1 = _Var4, 0 < lVar8) {
                _Var1 = *(__uid_t *)((long)&_Stack_54 + lVar8 * 4 + lVar3);
                if (((_Var1 - 1000 < 0x25) &&
                    ((1L << ((ulong)(_Var1 - 1000) & 0x3f) & 0x1000000081U) != 0)) ||
                   (lVar8 = lVar8 + -1, _Var1 == 0)) break;
              }
            }
            goto LAB_0012b914;
          }
        }
      }
      _Var1 = (__uid_t)param_1;
    }
  }
LAB_0012b914:
  DAT_00134330 = _Var1;
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return DAT_00134330;
}


// ==== 0012ba68  pmsgAvailable  size=108

/* pmsgAvailable(log_id) */

undefined4 pmsgAvailable(uint param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((int)param_1 < 7) && (((param_1 | 4) == 6 || (bVar1 = __android_log_is_debuggable(), bVar1)))
     ) {
    if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_001328a0 + 0x20) < 0) {
      iVar2 = access("/dev/pmsg0",2);
      uVar3 = 0;
      if (iVar2 != 0) {
        uVar3 = 0xfffffff7;
      }
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


// ==== 0012bad4  pmsgOpen  size=140

/* pmsgOpen() */

int pmsgOpen(void)

{
  int __fd;
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  
  puVar3 = PTR_pmsgLoggerWrite_001328a0;
  iVar4 = (int)*(undefined8 *)(PTR_pmsgLoggerWrite_001328a0 + 0x20);
  if (iVar4 < 0) {
    do {
      iVar4 = __open_2("/dev/pmsg0",0x80001);
      if (iVar4 != -1) break;
      piVar5 = (int *)__errno();
    } while (*piVar5 == 4);
    piVar5 = (int *)(puVar3 + 0x20);
    do {
      __fd = *piVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar4;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((-1 < __fd) && (__fd != iVar4)) {
      close(__fd);
    }
  }
  return iVar4;
}


// ==== 0012bb60  pmsgClose  size=40

/* pmsgClose() */

int pmsgClose(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(PTR_pmsgLoggerWrite_001328a0 + 0x20);
  do {
    iVar4 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (-1 < iVar4) {
    iVar4 = close(iVar4);
    return iVar4;
  }
  return iVar4;
}


// ==== 0012bb88  pmsgWrite  size=520

/* pmsgWrite(log_id, timespec*, iovec*, unsigned long) */

void pmsgWrite(int param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  bool bVar4;
  __uid_t _Var5;
  __pid_t _Var6;
  int *piVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 local_80 [11];
  undefined1 local_75 [13];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar14 = param_4 + 2;
  lVar2 = uVar14 * -0x10;
  local_75._0_8_ = 0;
  if ((param_1 == 2) && (bVar4 = __android_log_is_debuggable(), !bVar4)) {
    if ((ulong)param_3[1] < 4) {
      iVar9 = -0x16;
      goto LAB_0012bd3c;
    }
    if (*(int *)*param_3 != 0x534e4554) {
      iVar9 = -1;
      goto LAB_0012bd3c;
    }
  }
  puVar3 = PTR_pmsgLoggerWrite_001328a0;
  if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_001328a0 + 0x20) < 0) {
    iVar9 = -9;
  }
  else {
    local_80[0] = 0x6c;
    local_80._1_2_ = 0x12;
    _Var5 = getuid();
    local_80._3_2_ = (undefined2)_Var5;
    _Var6 = getpid();
    local_80._5_2_ = (undefined2)_Var6;
    local_80[8] = (undefined1)param_1;
    local_80._9_2_ = gettid();
    uVar16 = param_2[1];
    uVar15 = *param_2;
    ((iovec *)(local_80 + lVar2))->iov_base = local_80;
    *(undefined8 *)(local_75 + lVar2 + -3) = 7;
    *(undefined1 **)(local_75 + lVar2 + 5) = local_80 + 8;
    (&local_68)[uVar14 * -2] = 0xb;
    if (uVar14 < 3) {
      uVar14 = 2;
      local_80._1_2_ = 0x12;
    }
    else {
      lVar8 = 0;
      uVar10 = 0;
      plVar11 = (long *)(&stack0xffffffffffffffa8 + lVar2);
      plVar12 = param_3 + 1;
      do {
        plVar11[-1] = plVar12[-1];
        lVar13 = *plVar12;
        uVar10 = lVar13 + uVar10;
        *plVar11 = lVar13;
        if (0xfe4 < uVar10) {
          lVar13 = (lVar13 - uVar10) + 0xfe4;
          *plVar11 = lVar13;
          uVar14 = ((ulong)(lVar13 != 0) - lVar8) + 2;
          local_80._1_2_ = 0xff6;
          goto LAB_0012bce0;
        }
        lVar8 = lVar8 + -1;
        plVar11 = plVar11 + 2;
        plVar12 = plVar12 + 2;
      } while (-lVar8 != param_4);
      local_80._1_2_ = (short)uVar10 + 0x12;
    }
LAB_0012bce0:
    local_75._0_8_ = CONCAT44((int)uVar16,(int)uVar15);
    do {
      lVar8 = writev((int)*(undefined8 *)(puVar3 + 0x20),(iovec *)(local_80 + lVar2),(int)uVar14);
      if (lVar8 != -1) {
        if (-1 < lVar8) goto LAB_0012bd30;
        piVar7 = (int *)__errno();
        break;
      }
      piVar7 = (int *)__errno();
    } while (*piVar7 == 4);
    iVar9 = -0x6b;
    if (*piVar7 != 0) {
      iVar9 = -*piVar7;
    }
    lVar8 = (long)iVar9;
LAB_0012bd30:
    iVar9 = (int)lVar8 + -4;
    if (lVar8 < 0x13) {
      iVar9 = (int)lVar8;
    }
  }
LAB_0012bd3c:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar9);
  }
  return;
}


// ==== 0012bd90  __android_log_pmsg_file_write  size=704

ulong __android_log_pmsg_file_write
                (uint param_1,undefined1 param_2,char *param_3,char *param_4,ulong param_5)

{
  undefined8 *puVar1;
  int *piVar2;
  int __fd;
  char cVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  char *__s;
  char *pcVar7;
  size_t sVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  timespec tStack_b0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined8 uStack_90;
  char *local_88;
  long lStack_80;
  char *local_78;
  ulong uStack_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_9c[0] = param_2;
  if ((param_1 < 0x20) && ((7 < param_1 || ((1 << (ulong)(param_1 & 0x1f) & 0xc4U) == 0)))) {
    bVar5 = android_log_clockid();
    clock_gettime((uint)bVar5,&tStack_b0);
    __s = strdup(param_3);
    if (__s == (char *)0x0) {
      param_5 = 0xfffffffffffffff4;
    }
    else {
      pcVar7 = strrchr(__s,0x2f);
      pcVar9 = __s;
      if (pcVar7 != (char *)0x0) {
        *pcVar7 = ':';
        pcVar7 = strrchr(__s,0x2f);
        if (pcVar7 != (char *)0x0) {
          pcVar9 = pcVar7 + 1;
        }
      }
      sVar8 = strlen(pcVar9);
      lStack_80 = sVar8 + 1;
      local_98 = local_9c;
      uStack_90 = 1;
      tStack_b0.tv_nsec = 0;
      local_88 = pcVar9;
      if (param_5 != 0) {
        bVar5 = false;
        puVar1 = (undefined8 *)(PTR_pmsgLoggerWrite_001328a0 + 0x20);
        uVar10 = param_5;
        do {
          if (0x3e7ff < tStack_b0.tv_nsec) {
            param_5 = param_5 - uVar10;
            break;
          }
          uVar11 = uVar10;
          if (0xfe2 - sVar8 < uVar10) {
            pcVar9 = param_4 + (0xfe0 - sVar8);
            do {
              pcVar7 = param_4 + (0xfe1 - sVar8);
              if (pcVar9 <= param_4) break;
              cVar3 = *pcVar9;
              pcVar7 = pcVar9;
              pcVar9 = pcVar9 + -1;
            } while (cVar3 != '\n');
            uVar11 = (long)pcVar7 - (long)param_4;
            if ((uVar11 < uVar10) && (*pcVar7 == '\n')) {
              uVar11 = uVar11 + 1;
            }
          }
          local_78 = param_4;
          uStack_70 = uVar11;
          if ((int)*puVar1 < 0) {
            if (!bVar5) {
              __android_log_lock();
            }
            if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_001328a0 + 0x20) < 0) {
              iVar6 = pmsgOpen();
              if (iVar6 < 0) {
                __android_log_unlock();
                free(__s);
                param_5 = 0xfffffffffffffff7;
                goto LAB_0012bdf8;
              }
              bVar5 = true;
            }
            else {
              __android_log_unlock();
              bVar5 = false;
            }
          }
          iVar6 = pmsgWrite(param_1,&tStack_b0.tv_sec,&local_98,3);
          if (iVar6 < 1) {
            if (bVar5) {
              piVar2 = (int *)(PTR_pmsgLoggerWrite_001328a0 + 0x20);
              do {
                __fd = *piVar2;
                cVar3 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar5) {
                  *piVar2 = -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (-1 < __fd) {
                close(__fd);
              }
              __android_log_unlock();
            }
            free(__s);
            param_5 = param_5 - uVar10;
            if (iVar6 != 0) {
              param_5 = (long)iVar6;
            }
            goto LAB_0012bdf8;
          }
          uVar10 = uVar10 - uVar11;
          param_4 = param_4 + uVar11;
          tStack_b0.tv_nsec = tStack_b0.tv_nsec + 1000;
        } while (uVar10 != 0);
        if (bVar5) {
          piVar2 = (int *)(PTR_pmsgLoggerWrite_001328a0 + 0x20);
          do {
            iVar6 = *piVar2;
            cVar3 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (-1 < iVar6) {
            close(iVar6);
          }
          __android_log_unlock();
        }
      }
      free(__s);
    }
  }
  else {
    param_5 = 0xffffffffffffffea;
  }
LAB_0012bdf8:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_5;
}


// ==== 0012c050  __send_log_msg  size=20

void __send_log_msg(char *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  send_log_msg(0,0,param_1,param_2,param_5,param_6,param_7,param_8);
  return;
}


// ==== 0012c064  send_log_msg  size=536

/* send_log_msg(android_log_logger*, char const*, char*, unsigned long) */

long send_log_msg(long param_1,long param_2,char *param_3,ulong param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int __fd;
  int iVar2;
  size_t sVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  size_t sVar7;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar8;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0;
  local_60 = (void *)0x0;
  local_70 = 0x64676f6c08;
  __fd = socket_local_client((string *)&local_70,1);
  uVar8 = extraout_d0;
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
    uVar8 = extraout_d0_00;
  }
  if (__fd < 0) {
    lVar4 = (long)__fd;
    goto LAB_0012c240;
  }
  if (param_2 != 0) {
    if (param_1 == 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (ulong)*(uint *)(param_1 + 0x18);
    }
    snprintf(uVar8,param_3,0xffffffffffffffff,param_4,param_2,uVar6,param_6,param_7,param_8);
  }
  sVar3 = strlen(param_3);
  do {
    lVar4 = write(__fd,param_3,sVar3 + 1);
    if (lVar4 != -1) {
      sVar3 = param_4;
      if (0 < lVar4) goto LAB_0012c15c;
      goto LAB_0012c20c;
    }
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
  } while (iVar2 == 4);
  goto LAB_0012c228;
LAB_0012c15c:
  lVar4 = read(__fd,param_3,sVar3);
  if (lVar4 == -1) {
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
    if (iVar2 != 4) goto LAB_0012c228;
    goto LAB_0012c15c;
  }
  if (((lVar4 < 1) || (param_4 < 0x1000)) || (sVar7 = sVar3 - lVar4, sVar7 == 0)) {
LAB_0012c200:
    sVar7 = sVar3;
    if (lVar4 < 0) goto LAB_0012c20c;
  }
  else {
    param_3 = param_3 + lVar4;
    local_70 = CONCAT44(1,__fd);
    while (iVar2 = __poll_chk(&local_70,1,0x14,8), sVar3 = sVar7, iVar2 == -1) {
      piVar5 = (int *)__errno();
      if (*piVar5 != 4) {
        lVar4 = -1;
        goto LAB_0012c200;
      }
    }
    if (iVar2 < 1) {
      lVar4 = (long)iVar2;
      goto LAB_0012c200;
    }
    if ((local_70 & 0x1000000000000) != 0) goto LAB_0012c15c;
    lVar4 = 0;
  }
  lVar4 = (param_4 - sVar7) + lVar4;
LAB_0012c20c:
  if (lVar4 != -1) {
    close(__fd);
    goto LAB_0012c240;
  }
  piVar5 = (int *)__errno();
  iVar2 = *piVar5;
LAB_0012c228:
  close(__fd);
  if (iVar2 != 0) {
    *piVar5 = iVar2;
  }
  lVar4 = -1;
LAB_0012c240:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar4;
}


// ==== 0012c27c  socket_local_client  size=272

/* socket_local_client(std::string const&, int) */

int socket_local_client(string *param_1,uint param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  int __fd;
  int iVar4;
  byte local_c8 [8];
  ulong local_c0;
  void *local_b8;
  sockaddr local_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined6 uStack_58;
  undefined2 local_52;
  undefined6 uStack_50;
  undefined8 uStack_4a;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_b0.sa_data[6] = '\0';
  local_b0.sa_data[7] = '\0';
  local_b0.sa_data[8] = '\0';
  local_b0.sa_data[9] = '\0';
  local_b0.sa_data[10] = '\0';
  local_b0.sa_data[0xb] = '\0';
  local_b0.sa_data[0xc] = '\0';
  local_b0.sa_data[0xd] = '\0';
  uStack_98 = 0;
  uStack_a0 = 0;
  local_b0.sa_family = 1;
  local_b0.sa_data[0] = '\0';
  local_b0.sa_data[1] = '\0';
  local_b0.sa_data[2] = '\0';
  local_b0.sa_data[3] = '\0';
  local_b0.sa_data[4] = '\0';
  local_b0.sa_data[5] = '\0';
  uStack_4a = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_52 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  std::operator+("/dev/socket/",param_1);
  uVar1 = (ulong)(local_c8[0] >> 1);
  if ((local_c8[0] & 1) != 0) {
    uVar1 = local_c0;
  }
  if (uVar1 + 1 < 0x6d) {
    pvVar2 = (void *)((ulong)local_c8 | 1);
    if ((local_c8[0] & 1) != 0) {
      pvVar2 = local_b8;
    }
    __strlcpy_chk((ulong)&local_b0 | 2,pvVar2,0x6c,0x6c);
    __fd = socket(1,param_2 | 0x80000,0);
    if (__fd != 0) {
      iVar4 = connect(__fd,&local_b0,0x6e);
      if (iVar4 != -1) goto LAB_0012c350;
      close(__fd);
    }
  }
  __fd = -1;
LAB_0012c350:
  if ((local_c8[0] & 1) != 0) {
    operator_delete(local_b8);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return __fd;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012c38c  logdAvailable  size=108

/* logdAvailable(log_id) */

undefined4 logdAvailable(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffea;
  if ((param_1 != 7) && (param_1 - 0x10 < 0xe || param_1 < 8)) {
    if ((int)*(undefined8 *)(PTR_logdLoggerWrite_00132898 + 0x20) < 0) {
      iVar1 = access("/dev/socket/logdw",2);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 0xfffffff7;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


// ==== 0012c3f8  logdOpen  size=376

/* logdOpen() */

int logdOpen(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  undefined *puVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  sockaddr local_a8;
  char cStack_98;
  char cStack_97;
  undefined2 local_96;
  undefined8 local_94;
  undefined8 uStack_8c;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined2 uStack_4c;
  undefined6 local_4a;
  undefined2 uStack_44;
  undefined8 uStack_42;
  long local_38;
  
  puVar6 = PTR_logdLoggerWrite_00132898;
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  if ((int)*(undefined8 *)(PTR_logdLoggerWrite_00132898 + 0x20) < 0) {
    do {
      uVar8 = socket(1,0x80802,0);
      if (uVar8 != 0xffffffff) {
        if (-1 < (int)uVar8) {
          uStack_42 = 0;
          uStack_44 = 0;
          uStack_4c = 0;
          local_4a = 0;
          uStack_54 = 0;
          uStack_5c = 0;
          local_64 = 0;
          uStack_6c = 0;
          local_74 = 0;
          uStack_7c = 0;
          local_84 = 0;
          uStack_8c = 0;
          local_94 = 0;
          local_a8.sa_family = 1;
          local_96 = 0x77;
          local_a8.sa_data[8] = s__dev_socket_logdw_00108bd8[8];
          local_a8.sa_data[9] = s__dev_socket_logdw_00108bd8[9];
          local_a8.sa_data[10] = s__dev_socket_logdw_00108bd8[10];
          local_a8.sa_data[0xb] = s__dev_socket_logdw_00108bd8[0xb];
          local_a8.sa_data[0xc] = s__dev_socket_logdw_00108bd8[0xc];
          local_a8.sa_data[0xd] = s__dev_socket_logdw_00108bd8[0xd];
          cStack_98 = s__dev_socket_logdw_00108bd8[0xe];
          cStack_97 = s__dev_socket_logdw_00108bd8[0xf];
          local_a8.sa_data[0] = s__dev_socket_logdw_00108bd8[0];
          local_a8.sa_data[1] = s__dev_socket_logdw_00108bd8[1];
          local_a8.sa_data[2] = s__dev_socket_logdw_00108bd8[2];
          local_a8.sa_data[3] = s__dev_socket_logdw_00108bd8[3];
          local_a8.sa_data[4] = s__dev_socket_logdw_00108bd8[4];
          local_a8.sa_data[5] = s__dev_socket_logdw_00108bd8[5];
          local_a8.sa_data[6] = s__dev_socket_logdw_00108bd8[6];
          local_a8.sa_data[7] = s__dev_socket_logdw_00108bd8[7];
          goto LAB_0012c4a4;
        }
        param_1 = (int *)__errno();
        break;
      }
      param_1 = (int *)__errno();
    } while (*param_1 == 4);
    iVar9 = -*param_1;
  }
  else {
    iVar9 = 0;
  }
  goto LAB_0012c544;
LAB_0012c4a4:
  iVar9 = connect(uVar8,&local_a8,0x6e);
  if (iVar9 == -1) goto code_r0x0012c4bc;
  if (-1 < iVar9) {
    puVar1 = (uint *)(puVar6 + 0x20);
    do {
      uVar2 = *puVar1;
      param_1 = (int *)(ulong)uVar2;
      cVar4 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar7) {
        *puVar1 = uVar8;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar9 = 0;
    if (((int)uVar2 < 0) || (bVar7 = uVar2 == uVar8, uVar8 = uVar2, bVar7)) goto LAB_0012c544;
    goto LAB_0012c540;
  }
  piVar10 = (int *)__errno();
  goto LAB_0012c50c;
code_r0x0012c4bc:
  piVar10 = (int *)__errno();
  if (*piVar10 != 4) goto LAB_0012c50c;
  goto LAB_0012c4a4;
LAB_0012c50c:
  iVar3 = *piVar10;
  iVar9 = -iVar3;
  if (((iVar3 == 0x6f) || (iVar3 == 2)) || (iVar3 == 0x6b)) {
    piVar10 = (int *)(puVar6 + 0x20);
    do {
      cVar4 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar7) {
        *piVar10 = iVar9;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
LAB_0012c540:
  uVar8 = close(uVar8);
  param_1 = (int *)(ulong)uVar8;
LAB_0012c544:
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return iVar9;
}


// ==== 0012c570  logdClose  size=40

/* logdClose() */

int logdClose(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(PTR_logdLoggerWrite_00132898 + 0x20);
  do {
    iVar4 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = -9;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (-1 < iVar4) {
    iVar4 = close(iVar4);
    return iVar4;
  }
  return iVar4;
}


// ==== 0012c598  logdWrite  size=948

/* logdWrite(log_id, timespec*, iovec*, unsigned long) */

ulong logdWrite(int *param_1,undefined8 *param_2,long param_3,long param_4)

{
  uint *puVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  bool bVar7;
  __uid_t _Var8;
  uint uVar9;
  uint uVar10;
  int __fd;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  iovec *__iovec;
  int *piVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined1 local_78 [3];
  undefined8 local_75;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar17 = param_4 + 1;
  iVar4 = (int)param_1;
  lVar15 = uVar17 * -0x10;
  __iovec = (iovec *)(auStack_90 + lVar15);
  local_75 = 0;
  __fd = (int)*(undefined8 *)(PTR_logdLoggerWrite_00132898 + 0x20);
  if ((((__fd < 0) && (__fd != -0x6f)) && (__fd != -2)) && (__fd != -0x6b)) {
    piVar16 = (int *)0xfffffff7;
  }
  else {
    _Var8 = getuid();
    if (_Var8 == 0x40c) {
      piVar16 = (int *)0x0;
      param_1 = (int *)(ulong)_Var8;
    }
    else {
      piVar16 = (int *)gettid();
      local_78._1_2_ = SUB82(piVar16,0);
      uVar19 = param_2[1];
      uVar18 = *param_2;
      __iovec->iov_base = local_78;
      *(undefined8 *)(auStack_90 + lVar15 + 8) = 0xb;
      local_75 = CONCAT44((int)uVar19,(int)uVar18);
      if (-1 < __fd) {
        do {
          iVar6 = DAT_001346e8;
          cVar2 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(0x1346e8,0x10);
          if (bVar7) {
            DAT_001346e8 = 0;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar6 != 0) {
          auStack_90[0xc] = 0;
          stack0xffffffffffffff7d = iVar6;
          local_78[0] = 6;
          auStack_90._8_4_ = 0x3ee;
          *(undefined1 **)(local_78 + lVar15 + -8) = auStack_90 + 8;
          *(undefined8 *)(local_78 + lVar15) = 9;
          do {
            piVar16 = (int *)writev(__fd,__iovec,2);
            if (piVar16 != (int *)0xffffffffffffffff) {
              if (piVar16 == (int *)0x14) goto LAB_0012c6e0;
              break;
            }
            piVar16 = (int *)__errno();
          } while (*piVar16 == 4);
          do {
            cVar2 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(0x1346e8,0x10);
            if (bVar7) {
              cVar2 = ExclusiveMonitorsStatus();
              DAT_001346e8 = DAT_001346e8 + iVar6;
            }
          } while (cVar2 != '\0');
        }
LAB_0012c6e0:
        do {
          iVar6 = DAT_001346e4;
          cVar2 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(0x1346e4,0x10);
          if (bVar7) {
            DAT_001346e4 = 0;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar6 != 0) {
          bVar7 = __android_log_is_loggable_len(4,"liblog",6,2);
          piVar16 = (int *)(ulong)bVar7;
          if (bVar7) {
            local_78[0] = 2;
            auStack_90[0xc] = 0;
            stack0xffffffffffffff7d = iVar6;
            auStack_90._8_4_ = 0x3ee;
            *(undefined1 **)(local_78 + lVar15 + -8) = auStack_90 + 8;
            *(undefined8 *)(local_78 + lVar15) = 9;
            do {
              piVar16 = (int *)writev(__fd,__iovec,2);
              if (piVar16 != (int *)0xffffffffffffffff) {
                if (piVar16 == (int *)0x14) goto LAB_0012c774;
                break;
              }
              piVar16 = (int *)__errno();
            } while (*piVar16 == 4);
            do {
              cVar2 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(0x1346e4,0x10);
              if (bVar7) {
                cVar2 = ExclusiveMonitorsStatus();
                DAT_001346e4 = DAT_001346e4 + iVar6;
              }
            } while (cVar2 != '\0');
          }
        }
      }
LAB_0012c774:
      puVar5 = PTR_logdLoggerWrite_00132898;
      local_78[0] = SUB81(param_1,0);
      if (uVar17 < 2) {
        uVar17 = 1;
      }
      else {
        lVar11 = 0;
        uVar12 = 0;
        plVar13 = (long *)(local_78 + lVar15);
        plVar14 = (long *)(param_3 + 8);
        do {
          plVar13[-1] = plVar14[-1];
          lVar15 = *plVar14;
          uVar12 = lVar15 + uVar12;
          *plVar13 = lVar15;
          if (0xfe4 < uVar12) {
            lVar15 = (lVar15 - uVar12) + 0xfe4;
            *plVar13 = lVar15;
            uVar17 = ((ulong)(lVar15 != 0) - lVar11) + 1;
            break;
          }
          lVar11 = lVar11 + -1;
          plVar13 = plVar13 + 2;
          plVar14 = plVar14 + 2;
        } while (-lVar11 != param_4);
      }
      param_1 = piVar16;
      piVar16 = (int *)(long)__fd;
      if (-1 < __fd) {
        do {
          param_1 = (int *)writev(__fd,__iovec,(int)uVar17);
          if (param_1 != (int *)0xffffffffffffffff) {
            piVar16 = param_1;
            if (-1 < (long)param_1) goto LAB_0012c834;
            param_1 = (int *)__errno();
            break;
          }
          param_1 = (int *)__errno();
        } while (*param_1 == 4);
        piVar16 = (int *)-(long)*param_1;
      }
LAB_0012c834:
      if (((piVar16 == (int *)0xffffffffffffff91) || (piVar16 == (int *)0xfffffffffffffffe)) ||
         (piVar16 == (int *)0xffffffffffffff95)) {
        uVar9 = __android_log_trylock();
        param_1 = (int *)(ulong)uVar9;
        if (uVar9 != 0) goto LAB_0012c914;
        puVar1 = (uint *)(puVar5 + 0x20);
        do {
          uVar9 = *puVar1;
          cVar2 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar7) {
            *puVar1 = (uint)piVar16;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (-1 < (int)uVar9) {
          uVar9 = close(uVar9);
        }
        uVar9 = logdOpen((int *)(ulong)uVar9);
        piVar16 = (int *)(ulong)uVar9;
        uVar10 = __android_log_unlock();
        param_1 = (int *)(ulong)uVar10;
        if ((int)uVar9 < 0) goto LAB_0012c914;
        do {
          param_1 = (int *)writev((int)*(undefined8 *)(puVar5 + 0x20),__iovec,(int)uVar17);
          if (param_1 != (int *)0xffffffffffffffff) {
            piVar16 = param_1;
            if (-1 < (long)param_1) goto LAB_0012c8c0;
            param_1 = (int *)__errno();
            break;
          }
          param_1 = (int *)__errno();
        } while (*param_1 == 4);
        piVar16 = (int *)-(long)*param_1;
      }
LAB_0012c8c0:
      if ((long)piVar16 < 0xc) {
        if (piVar16 == (int *)0xfffffffffffffff5) {
          do {
            cVar2 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(0x1346e4,0x10);
            if (bVar7) {
              cVar2 = ExclusiveMonitorsStatus();
              DAT_001346e4 = DAT_001346e4 + 1;
            }
          } while (cVar2 != '\0');
          if (iVar4 == 6) {
            do {
              cVar2 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(0x1346e8,0x10);
              if (bVar7) {
                cVar2 = ExclusiveMonitorsStatus();
                DAT_001346e8 = DAT_001346e8 + 1;
              }
            } while (cVar2 != '\0');
          }
          piVar16 = (int *)0xfffffffffffffff5;
        }
      }
      else {
        piVar16 = (int *)((long)piVar16 + -0xb);
      }
    }
  }
LAB_0012c914:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return (ulong)piVar16 & 0xffffffff;
}


// ==== 0012c94c  (anonymous_namespace)::getService  size=204

/* (anonymous namespace)::getService() */

void (anonymous_namespace)::getService(long *param_1)

{
  long lVar1;
  long *plVar2;
  String16 aSStack_50 [8];
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  android::defaultServiceManager();
  plVar2 = local_40;
  android::String16::String16(aSStack_50,"settingsproxy");
  (**(code **)(*plVar2 + 0x20))(&local_48,plVar2,aSStack_50);
  android::String16::~String16(aSStack_50);
  oculus::internal::ISettingsProxy::asInterface(param_1,(ISettingsProxy *)&local_48);
  if (local_48 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
  }
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012ca18  OVR::OS::getScreenBrightness  size=224

/* OVR::OS::getScreenBrightness() */

undefined4 OVR::OS::getScreenBrightness(void)

{
  long lVar1;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined4 uVar2;
  int local_48 [2];
  undefined8 local_40;
  undefined4 local_34;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  ::(anonymous_namespace)::getService((long *)&local_30);
  if (local_30 == (long *)0x0) {
    __android_log_print(6,(byte *)0x0,"could not find the settingsproxy service",in_x3,in_x4,in_x5,
                        in_x6,in_x7);
    uVar2 = 0xfffffff2;
  }
  else {
    (**(code **)(*local_30 + 0x38))(local_48,local_30,&local_34);
    uVar2 = local_34;
    if (local_48[0] != 0) {
      __android_log_print(6,(byte *)0x0,"%s() failed: %s","getScreenBrightness",local_40,in_x5,in_x6
                          ,in_x7);
      uVar2 = 0xffffffea;
    }
    android::String8::~String8((String8 *)&local_40);
  }
  if (local_30 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_30 + *(long *)(*local_30 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}


// ==== 0012caf8  OVR::OS::setScreenBrightness  size=236

/* OVR::OS::setScreenBrightness(int) */

undefined4
OVR::OS::setScreenBrightness
          (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined4 uVar2;
  int local_50 [2];
  undefined8 local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  ::(anonymous_namespace)::getService((long *)&local_40);
  if (local_40 == (long *)0x0) {
    __android_log_print(6,(byte *)0x0,"could not find the settingsproxy service",param_4,param_5,
                        param_6,param_7,param_8);
    uVar2 = 0xfffffff2;
  }
  else {
    (**(code **)(*local_40 + 0x40))(local_50,local_40,param_1);
    if (local_50[0] == 0) {
      uVar2 = 0;
    }
    else {
      __android_log_print(6,(byte *)0x0,"%s() failed: %s","setScreenBrightness",local_48,param_6,
                          param_7,param_8);
      uVar2 = 0xffffffea;
    }
    android::String8::~String8((String8 *)&local_48);
  }
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012cbe4  oculus::internal::ISettingsProxy::getInterfaceDescriptor  size=12

/* oculus::internal::ISettingsProxy::getInterfaceDescriptor() const */

undefined ** oculus::internal::ISettingsProxy::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_001328b8;
}


// ==== 0012cbf0  oculus::internal::ISettingsProxy::asInterface  size=196

/* oculus::internal::ISettingsProxy::asInterface(android::sp<android::IBinder> const&) */

void __thiscall oculus::internal::ISettingsProxy::asInterface(long *param_1,ISettingsProxy *this)

{
  long lVar1;
  undefined8 *puVar2;
  BpSettingsProxy *this_00;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_001328b8);
    FUN_00116b64(param_1,local_40);
    if (local_40 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
    if (*param_1 == 0) {
      this_00 = (BpSettingsProxy *)operator_new(0x38);
      BpSettingsProxy::BpSettingsProxy(this_00);
      FUN_00116b64(param_1,(long *)this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012ccb4  oculus::internal::BpSettingsProxy::BpSettingsProxy  size=144

/* oculus::internal::BpSettingsProxy::BpSettingsProxy(android::sp<android::IBinder> const&) */

void __thiscall oculus::internal::BpSettingsProxy::BpSettingsProxy(BpSettingsProxy *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_001328c0;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_001328c8 + 0x98;
  *(undefined **)this = PTR_construction_vtable_001328c8 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),(sp *)(puVar2 + 0x30));
  puVar1 = PTR_vtable_001328d0 + 0x18;
  puVar2 = PTR_vtable_001328d0 + 0x78;
  *(undefined **)(this + 0x28) = PTR_vtable_001328d0 + 0xd8;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 0012cd44  std::unique_ptr<oculus::internal::IVrApiService,std::default_delete<oculus::internal::IVrApiService>>::~unique_ptr  size=32

/* std::unique_ptr<oculus::internal::IVrApiService,
   std::default_delete<oculus::internal::IVrApiService> >::~unique_ptr() */

void __thiscall
std::
unique_ptr<oculus::internal::IVrApiService,std::default_delete<oculus::internal::IVrApiService>>::
~unique_ptr(unique_ptr<oculus::internal::IVrApiService,std::default_delete<oculus::internal::IVrApiService>>
            *this)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  *(undefined8 *)this = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0012cd5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 0012cd64  oculus::internal::BpSettingsProxy::getCurrentUserId  size=360

/* oculus::internal::BpSettingsProxy::getCurrentUserId(int*) */

void oculus::internal::BpSettingsProxy::getCurrentUserId
               (undefined8 *param_1_00,long *param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 local_148;
  String8 aSStack_140 [8];
  Parcel aPStack_138 [120];
  Parcel aPStack_c0 [120];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_c0);
  android::Parcel::Parcel(aPStack_138);
  local_148 = 0;
  android::String8::String8(aSStack_140);
  (**(code **)(*param_2 + 0x18))(param_2);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_c0);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],1,aPStack_c0,aPStack_138,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_DAT_001328d8, plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 0x20))(param_1_00,plVar3,param_3);
        goto LAB_0012cdf8;
      }
      goto LAB_0012cddc;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_0012cddc;
    if ((int)local_148 == 0) {
      android::Parcel::readInt32((int *)aPStack_138);
      goto LAB_0012cddc;
    }
  }
  else {
LAB_0012cddc:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *param_1_00 = local_148;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_140);
LAB_0012cdf8:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012cecc  oculus::internal::BpSettingsProxy::registerUserSwitchListener  size=480

/* oculus::internal::BpSettingsProxy::registerUserSwitchListener(android::sp<oculus::internal::IUserSwitchListener>
   const&) */

void oculus::internal::BpSettingsProxy::registerUserSwitchListener
               (undefined8 *param_1_00,long *param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long *local_168;
  long *local_160;
  undefined8 local_158;
  String8 aSStack_150 [8];
  Parcel aPStack_148 [120];
  Parcel aPStack_d0 [120];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_d0);
  android::Parcel::Parcel(aPStack_148);
  local_158 = 0;
  android::String8::String8(aSStack_150);
  (**(code **)(*param_2 + 0x18))(param_2);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if (iVar2 == 0) {
    local_168 = (long *)*param_3;
    if (local_168 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    android::IInterface::asBinder((sp *)&local_168);
    iVar2 = android::Parcel::writeStrongBinder((sp *)aPStack_d0);
    if (local_160 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_160 + *(long *)(*local_160 + -0x18)));
    }
    if (local_168 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    if (iVar2 != 0) goto LAB_0012cfc0;
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],2,aPStack_d0,aPStack_148,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_DAT_001328d8, plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 0x28))(param_1_00,plVar3,param_3);
        goto LAB_0012cfe0;
      }
      goto LAB_0012cfc0;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if ((iVar2 != 0) || ((int)local_158 == 0)) goto LAB_0012cfc0;
  }
  else {
LAB_0012cfc0:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *param_1_00 = local_158;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_150);
LAB_0012cfe0:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012d0ac  oculus::internal::BpSettingsProxy::unregisterUserSwitchListener  size=480

/* oculus::internal::BpSettingsProxy::unregisterUserSwitchListener(android::sp<oculus::internal::IUserSwitchListener>
   const&) */

void oculus::internal::BpSettingsProxy::unregisterUserSwitchListener
               (undefined8 *param_1_00,long *param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long *local_168;
  long *local_160;
  undefined8 local_158;
  String8 aSStack_150 [8];
  Parcel aPStack_148 [120];
  Parcel aPStack_d0 [120];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_d0);
  android::Parcel::Parcel(aPStack_148);
  local_158 = 0;
  android::String8::String8(aSStack_150);
  (**(code **)(*param_2 + 0x18))(param_2);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if (iVar2 == 0) {
    local_168 = (long *)*param_3;
    if (local_168 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    android::IInterface::asBinder((sp *)&local_168);
    iVar2 = android::Parcel::writeStrongBinder((sp *)aPStack_d0);
    if (local_160 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_160 + *(long *)(*local_160 + -0x18)));
    }
    if (local_168 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    if (iVar2 != 0) goto LAB_0012d1a0;
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],3,aPStack_d0,aPStack_148,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_DAT_001328d8, plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 0x30))(param_1_00,plVar3,param_3);
        goto LAB_0012d1c0;
      }
      goto LAB_0012d1a0;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if ((iVar2 != 0) || ((int)local_158 == 0)) goto LAB_0012d1a0;
  }
  else {
LAB_0012d1a0:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *param_1_00 = local_158;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_150);
LAB_0012d1c0:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012d28c  oculus::internal::BpSettingsProxy::getScreenBrightness  size=360

/* oculus::internal::BpSettingsProxy::getScreenBrightness(int*) */

void oculus::internal::BpSettingsProxy::getScreenBrightness
               (undefined8 *param_1_00,long *param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 local_148;
  String8 aSStack_140 [8];
  Parcel aPStack_138 [120];
  Parcel aPStack_c0 [120];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_c0);
  android::Parcel::Parcel(aPStack_138);
  local_148 = 0;
  android::String8::String8(aSStack_140);
  (**(code **)(*param_2 + 0x18))(param_2);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_c0);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],4,aPStack_c0,aPStack_138,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_DAT_001328d8, plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 0x38))(param_1_00,plVar3,param_3);
        goto LAB_0012d320;
      }
      goto LAB_0012d304;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_0012d304;
    if ((int)local_148 == 0) {
      android::Parcel::readInt32((int *)aPStack_138);
      goto LAB_0012d304;
    }
  }
  else {
LAB_0012d304:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *param_1_00 = local_148;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_140);
LAB_0012d320:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012d3f4  oculus::internal::BpSettingsProxy::setScreenBrightness  size=368

/* oculus::internal::BpSettingsProxy::setScreenBrightness(int) */

void oculus::internal::BpSettingsProxy::setScreenBrightness
               (undefined8 *param_1,long *param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 local_148;
  String8 aSStack_140 [8];
  Parcel aPStack_138 [120];
  Parcel aPStack_c0 [120];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_c0);
  android::Parcel::Parcel(aPStack_138);
  local_148 = 0;
  android::String8::String8(aSStack_140);
  (**(code **)(*param_2 + 0x18))(param_2);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_c0);
  if ((iVar2 == 0) &&
     (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffc0 + -0x80), iVar2 == 0)) {
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],5,aPStack_c0,aPStack_138,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_DAT_001328d8, plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 0x40))(param_1,plVar3,param_3);
        goto LAB_0012d49c;
      }
      goto LAB_0012d480;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if ((iVar2 != 0) || ((int)local_148 == 0)) goto LAB_0012d480;
  }
  else {
LAB_0012d480:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *param_1 = local_148;
  android::String8::String8((String8 *)(param_1 + 1),aSStack_140);
LAB_0012d49c:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012d564  android::BpInterface<oculus::internal::ISettingsProxy>::onAsBinder  size=8

/* android::BpInterface<oculus::internal::ISettingsProxy>::onAsBinder() */

undefined8 __thiscall
android::BpInterface<oculus::internal::ISettingsProxy>::onAsBinder
          (BpInterface<oculus::internal::ISettingsProxy> *this)

{
  return *(undefined8 *)(this + 0x10);
}


// ==== 0012d56c  oculus::internal::BpSettingsProxy::~BpSettingsProxy  size=64

/* oculus::internal::BpSettingsProxy::~BpSettingsProxy() */

void __thiscall oculus::internal::BpSettingsProxy::~BpSettingsProxy(BpSettingsProxy *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 0012d5ac  oculus::internal::BpSettingsProxy::~BpSettingsProxy  size=36

/* oculus::internal::BpSettingsProxy::~BpSettingsProxy() */

void __thiscall oculus::internal::BpSettingsProxy::~BpSettingsProxy(BpSettingsProxy *this)

{
  ~BpSettingsProxy(this);
  operator_delete(this);
  return;
}


// ==== 0012d5d0  oculus::internal::BpSettingsProxy::~BpSettingsProxy  size=8

/* non-virtual thunk to oculus::internal::BpSettingsProxy::~BpSettingsProxy() */

void __thiscall oculus::internal::BpSettingsProxy::~BpSettingsProxy(BpSettingsProxy *this)

{
  ~BpSettingsProxy(this + -8);
  return;
}


// ==== 0012d5d8  oculus::internal::BpSettingsProxy::~BpSettingsProxy  size=40

/* non-virtual thunk to oculus::internal::BpSettingsProxy::~BpSettingsProxy() */

void __thiscall oculus::internal::BpSettingsProxy::~BpSettingsProxy(BpSettingsProxy *this)

{
  ~BpSettingsProxy(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 0012d600  oculus::internal::BpSettingsProxy::~BpSettingsProxy  size=16

/* virtual thunk to oculus::internal::BpSettingsProxy::~BpSettingsProxy() */

void __thiscall oculus::internal::BpSettingsProxy::~BpSettingsProxy(BpSettingsProxy *this)

{
  ~BpSettingsProxy(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0012d610  oculus::internal::BpSettingsProxy::~BpSettingsProxy  size=48

/* virtual thunk to oculus::internal::BpSettingsProxy::~BpSettingsProxy() */

void __thiscall oculus::internal::BpSettingsProxy::~BpSettingsProxy(BpSettingsProxy *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BpSettingsProxy(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 0012d640  _GLOBAL__sub_I_ISettingsProxy.cpp  size=100

void _GLOBAL__sub_I_ISettingsProxy_cpp(void)

{
  __cxa_atexit(PTR__String16_001328e0,&PTR_u_oculus_internal_ISettingsProxy_001343c8,&DAT_001344d0);
  __cxa_atexit(PTR__String16_00132798,PTR_descriptor_001328b8,&DAT_001344d0);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IVrApiService,std::default_delete<oculus::internal::IVrApiService>>
               ::~unique_ptr,PTR_DAT_001328d8,&DAT_001344d0);
  return;
}


// ==== 0012d6a4  _GLOBAL__sub_I_IUserSwitchListener.cpp  size=100

void _GLOBAL__sub_I_IUserSwitchListener_cpp(void)

{
  __cxa_atexit(PTR__String16_001328e0,&PTR_u_oculus_internal_IUserSwitchListe_00134420,&DAT_001344d0
              );
  __cxa_atexit(PTR__String16_00132798,PTR_descriptor_001328e8,&DAT_001344d0);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IVrApiService,std::default_delete<oculus::internal::IVrApiService>>
               ::~unique_ptr,PTR_DAT_001328f0,&DAT_001344d0);
  return;
}


// ==== 0012d708  oculus::internal::DisplayParams::readFromParcel  size=384

/* oculus::internal::DisplayParams::readFromParcel(android::Parcel const*) */

undefined8 __thiscall
oculus::internal::DisplayParams::readFromParcel(undefined8 param_1_00,vector *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  
  lVar2 = android::Parcel::dataPosition();
  iVar1 = android::Parcel::readInt32();
  if (iVar1 < 0) {
    return 0xffffffea;
  }
  uVar3 = android::Parcel::readInt32((int *)param_2);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar5 = (ulong)iVar1;
  lVar4 = android::Parcel::dataPosition();
  if ((ulong)(lVar4 - lVar2) < uVar5) {
    uVar3 = android::Parcel::readInt32((int *)param_2);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    lVar4 = android::Parcel::dataPosition();
    if ((ulong)(lVar4 - lVar2) < uVar5) {
      uVar3 = android::Parcel::readFloatVector(param_2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      lVar4 = android::Parcel::dataPosition();
      if ((ulong)(lVar4 - lVar2) < uVar5) {
        uVar3 = android::Parcel::readFloatVector(param_2);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        lVar4 = android::Parcel::dataPosition();
        if ((ulong)(lVar4 - lVar2) < uVar5) {
          uVar3 = android::Parcel::readBool((bool *)param_2);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          lVar4 = android::Parcel::dataPosition();
          if ((ulong)(lVar4 - lVar2) < uVar5) {
            uVar3 = android::Parcel::readInt32((int *)param_2);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            lVar4 = android::Parcel::dataPosition();
            if ((ulong)(lVar4 - lVar2) < uVar5) {
              uVar3 = android::Parcel::readInt32((int *)param_2);
              if ((int)uVar3 != 0) {
                return uVar3;
              }
              lVar4 = android::Parcel::dataPosition();
              if ((ulong)(lVar4 - lVar2) < uVar5) {
                uVar3 = android::Parcel::readInt32((int *)param_2);
                if ((int)uVar3 != 0) {
                  return uVar3;
                }
                lVar4 = android::Parcel::dataPosition();
                if ((ulong)(lVar4 - lVar2) < uVar5) {
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  android::Parcel::setDataPosition((ulong)param_2);
  return 0;
}


// ==== 0012d888  oculus::internal::DisplayParams::writeToParcel  size=244

/* oculus::internal::DisplayParams::writeToParcel(android::Parcel*) const */

undefined8 __thiscall
oculus::internal::DisplayParams::writeToParcel(undefined8 param_1_00,vector *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  android::Parcel::dataPosition();
  iVar1 = (int)param_2;
  android::Parcel::writeInt32(iVar1);
  uVar2 = android::Parcel::writeInt32(iVar1);
  if ((((((int)uVar2 == 0) && (uVar2 = android::Parcel::writeInt32(iVar1), (int)uVar2 == 0)) &&
       (uVar2 = android::Parcel::writeFloatVector(param_2), (int)uVar2 == 0)) &&
      ((uVar2 = android::Parcel::writeFloatVector(param_2), (int)uVar2 == 0 &&
       (uVar2 = android::Parcel::writeBool(SUB81(param_2,0)), (int)uVar2 == 0)))) &&
     ((uVar2 = android::Parcel::writeInt32(iVar1), (int)uVar2 == 0 &&
      ((uVar2 = android::Parcel::writeInt32(iVar1), (int)uVar2 == 0 &&
       (uVar2 = android::Parcel::writeInt32(iVar1), (int)uVar2 == 0)))))) {
    android::Parcel::dataPosition();
    android::Parcel::setDataPosition((ulong)param_2);
    android::Parcel::writeInt32(iVar1);
    android::Parcel::setDataPosition((ulong)param_2);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0012d97c  oculus::internal::DisplayParams::~DisplayParams  size=84

/* oculus::internal::DisplayParams::~DisplayParams() */

void __thiscall oculus::internal::DisplayParams::~DisplayParams(DisplayParams *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x28);
  *(undefined **)this = PTR_vtable_00132780 + 0x10;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x30) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(this + 0x10);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x18) = pvVar1;
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0012d9d0  oculus::internal::DisplayParams::~DisplayParams  size=80

/* oculus::internal::DisplayParams::~DisplayParams() */

void __thiscall oculus::internal::DisplayParams::~DisplayParams(DisplayParams *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x28);
  *(undefined **)this = PTR_vtable_00132780 + 0x10;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x30) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(this + 0x10);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x18) = pvVar1;
    operator_delete(pvVar1);
  }
  operator_delete(this);
  return;
}


// ==== 0012da20  oculus::internal::IVrApiService::getInterfaceDescriptor  size=12

/* oculus::internal::IVrApiService::getInterfaceDescriptor() const */

undefined ** oculus::internal::IVrApiService::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_001327c0;
}


// ==== 0012da2c  oculus::internal::IVrApiService::IVrApiService  size=60

/* oculus::internal::IVrApiService::IVrApiService() */

void __thiscall oculus::internal::IVrApiService::IVrApiService(IVrApiService *this,long *param_1)

{
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[3];
  return;
}


// ==== 0012da68  oculus::internal::IVrApiService::~IVrApiService  size=8

/* oculus::internal::IVrApiService::~IVrApiService() */

void __thiscall oculus::internal::IVrApiService::~IVrApiService(IVrApiService *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  return;
}


// ==== 0012da70  oculus::internal::BnVrApiService::onTransact  size=2340

/* oculus::internal::BnVrApiService::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

ulong oculus::internal::BnVrApiService::onTransact
                (long *param_1,Parcel *param_2,IBinder *param_3,String16 *param_4)

{
  undefined *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined *puVar6;
  code *pcVar7;
  Parcel *pPVar8;
  undefined *local_b8;
  undefined *local_b0;
  undefined *puStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  void *local_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined1 uStack_80;
  undefined8 uStack_7f;
  undefined4 local_74;
  undefined8 local_70;
  undefined4 local_68 [2];
  int local_60 [2];
  String8 aSStack_58 [12];
  undefined4 local_4c;
  long local_48;
  
  puVar6 = PTR_vtable_00132780;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar3 = (uint)param_4;
  switch((int)param_2) {
  case 1:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) goto LAB_0012e200;
    uVar3 = android::Parcel::readInt32((int *)param_3);
    uVar5 = (ulong)uVar3;
    if (uVar3 == 0) {
      uVar3 = android::Parcel::readInt32((int *)param_3);
      uVar5 = (ulong)uVar3;
      if (uVar3 == 0) {
        uVar3 = android::Parcel::readInt32((int *)param_3);
        uVar5 = (ulong)uVar3;
        if (uVar3 == 0) {
          (**(code **)(*param_1 + 0x20))(&local_b8,param_1,local_60[0],local_68[0],local_4c);
          goto LAB_0012dfe0;
        }
      }
    }
    break;
  case 2:
    local_b8 = PTR_vtable_001328f8 + 0x10;
    local_b0 = (undefined *)0x0;
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) goto LAB_0012e200;
    uVar3 = android::Parcel::readInt32((int *)param_3);
    uVar5 = (ulong)uVar3;
    if (uVar3 != 0) break;
    pPVar8 = (Parcel *)local_60;
    (**(code **)(*param_1 + 0x28))(local_60,param_1,local_68[0],&local_b8);
    uVar3 = android::binder::Status::writeToParcel((Parcel *)local_60);
    uVar5 = (ulong)uVar3;
    if (uVar3 == 0) {
      if (local_60[0] == 0) {
        uVar5 = android::Parcel::writeParcelable((Parcelable *)param_4);
        goto LAB_0012e240;
      }
LAB_0012e1f8:
      uVar5 = 0;
    }
    goto LAB_0012e244;
  case 3:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) goto LAB_0012e200;
    uVar3 = android::Parcel::readInt32((int *)param_3);
    uVar5 = (ulong)uVar3;
    if (uVar3 == 0) {
      uVar3 = android::Parcel::readInt32((int *)param_3);
      uVar5 = (ulong)uVar3;
      if (uVar3 == 0) {
        (**(code **)(*param_1 + 0x30))(&local_b8,param_1,local_60[0],local_68[0]);
        goto LAB_0012dfe0;
      }
    }
    break;
  case 4:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) {
      uVar5 = 0x80000001;
      goto LAB_0012e364;
    }
    (**(code **)(*param_1 + 0x38))(&local_b8,param_1);
LAB_0012dfe0:
    pPVar8 = (Parcel *)&local_b8;
    uVar5 = android::binder::Status::writeToParcel(pPVar8);
    goto LAB_0012e240;
  case 5:
    android::String16::String16((String16 *)local_60);
    android::String16::String16((String16 *)local_68);
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) {
LAB_0012e138:
      uVar5 = 0x80000001;
    }
    else {
      uVar3 = android::Parcel::readString16((String16 *)param_3);
      uVar5 = (ulong)uVar3;
      if (uVar3 == 0) {
        (**(code **)(*param_1 + 0x40))(&local_b8,param_1,local_60,local_68);
        uVar3 = android::binder::Status::writeToParcel((Parcel *)&local_b8);
        uVar5 = (ulong)uVar3;
        if (uVar3 == 0) {
          if ((int)local_b8 == 0) {
            uVar5 = android::Parcel::writeString16(param_4);
LAB_0012e310:
            uVar5 = uVar5 & 0xffffffff;
          }
          else {
LAB_0012df7c:
            uVar5 = 0;
          }
        }
LAB_0012e314:
        android::String8::~String8((String8 *)&local_b0);
      }
    }
    goto LAB_0012e31c;
  case 6:
    puVar1 = PTR_vtable_00132780 + 0x10;
    local_70 = 0;
    local_74 = 0;
    puStack_a8 = (undefined *)0x0;
    local_b0 = (undefined *)0x0;
    uStack_98 = 0;
    local_a0 = (undefined *)0x0;
    uStack_88 = 0;
    local_90 = (void *)0x0;
    uStack_7f = 0;
    uStack_87 = 0;
    uStack_80 = 0;
    local_b8 = puVar1;
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) {
      uVar5 = 0x80000001;
      local_b8 = puVar1;
    }
    else {
      (**(code **)(*param_1 + 0x48))(local_60,param_1,&local_b8);
      uVar3 = android::binder::Status::writeToParcel((Parcel *)local_60);
      uVar5 = (ulong)uVar3;
      if (uVar3 == 0) {
        if (local_60[0] == 0) {
          uVar5 = android::Parcel::writeParcelable((Parcelable *)param_4);
          uVar5 = uVar5 & 0xffffffff;
        }
        else {
          uVar5 = 0;
        }
      }
      android::String8::~String8(aSStack_58);
      local_b8 = puVar6 + 0x10;
      if (local_90 != (void *)0x0) {
        uStack_88 = SUB81(local_90,0);
        uStack_87 = (undefined7)((ulong)local_90 >> 8);
        operator_delete(local_90);
      }
    }
    if (puStack_a8 != (undefined *)0x0) {
      local_a0 = puStack_a8;
      puVar6 = puStack_a8;
LAB_0012e2b4:
      operator_delete(puVar6);
    }
    break;
  case 7:
    android::String16::String16((String16 *)local_60);
    android::String16::String16((String16 *)local_68);
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) goto LAB_0012e138;
    uVar4 = android::Parcel::readString16((String16 *)param_3);
    uVar5 = (ulong)uVar4;
    if (uVar4 == 0) {
      uVar4 = android::Parcel::readString16((String16 *)param_3);
      uVar5 = (ulong)uVar4;
      if (uVar4 == 0) {
        (**(code **)(*param_1 + 0x50))(&local_b8,param_1,local_60,local_68,&local_4c);
        uVar4 = android::binder::Status::writeToParcel((Parcel *)&local_b8);
        uVar5 = (ulong)uVar4;
        if (uVar4 == 0) {
          if ((int)local_b8 != 0) goto LAB_0012df7c;
          uVar5 = android::Parcel::writeInt32(uVar3);
          goto LAB_0012e310;
        }
        goto LAB_0012e314;
      }
    }
LAB_0012e31c:
    android::String16::~String16((String16 *)local_68);
    android::String16::~String16((String16 *)local_60);
    break;
  case 8:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) goto LAB_0012e200;
    pcVar7 = *(code **)(*param_1 + 0x58);
LAB_0012e1c8:
    pPVar8 = (Parcel *)&local_b8;
    (*pcVar7)(&local_b8,param_1,local_60);
    uVar4 = android::binder::Status::writeToParcel((Parcel *)&local_b8);
    uVar5 = (ulong)uVar4;
    if (uVar4 != 0) goto LAB_0012e244;
joined_r0x0012e080:
    pPVar8 = (Parcel *)&local_b8;
    if ((int)local_b8 != 0) goto LAB_0012e1f8;
    pPVar8 = (Parcel *)&local_b8;
    uVar5 = android::Parcel::writeInt32(uVar3);
LAB_0012e240:
    uVar5 = uVar5 & 0xffffffff;
LAB_0012e244:
    android::String8::~String8((String8 *)(pPVar8 + 8));
    break;
  case 9:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) goto LAB_0012e200;
    uVar3 = android::Parcel::readInt32((int *)param_3);
    uVar5 = (ulong)uVar3;
    if (uVar3 == 0) {
      pcVar7 = *(code **)(*param_1 + 0x60);
LAB_0012dfd0:
      (*pcVar7)(&local_b8,param_1,local_60[0]);
      goto LAB_0012dfe0;
    }
    break;
  case 10:
    local_b0 = (undefined *)0x0;
    puStack_a8 = (undefined *)0x0;
    local_b8 = (undefined *)0x0;
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) {
      uVar5 = 0x80000001;
    }
    else {
      uVar3 = android::Parcel::readInt32((int *)param_3);
      uVar5 = (ulong)uVar3;
      if (uVar3 == 0) {
        uVar3 = android::Parcel::readInt32((int *)param_3);
        uVar5 = (ulong)uVar3;
        if (uVar3 == 0) {
          uVar3 = FUN_0012e394((int *)param_3,(vector<int,std::allocator<int>> *)&local_b8);
          uVar5 = (ulong)uVar3;
          if (uVar3 == 0) {
            (**(code **)(*param_1 + 0x68))(local_60,param_1,local_68[0],local_4c,&local_b8);
            goto LAB_0012dbec;
          }
        }
      }
    }
LAB_0012e268:
    if (local_b8 != (undefined *)0x0) {
      local_b0 = local_b8;
      puVar6 = local_b8;
      goto LAB_0012e2b4;
    }
    break;
  case 0xb:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) != 0) {
      pcVar7 = *(code **)(*param_1 + 0x70);
      goto LAB_0012e1c8;
    }
    goto LAB_0012e200;
  case 0xc:
    local_b0 = (undefined *)0x0;
    puStack_a8 = (undefined *)0x0;
    local_b8 = (undefined *)0x0;
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) != 0) {
      (**(code **)(*param_1 + 0x78))(local_60,param_1,&local_b8);
LAB_0012dbec:
      uVar3 = android::binder::Status::writeToParcel((Parcel *)local_60);
      uVar5 = (ulong)uVar3;
      if (uVar3 == 0) {
        if (local_60[0] == 0) {
          uVar5 = android::Parcel::writeInt32Vector((vector *)param_4);
          uVar5 = uVar5 & 0xffffffff;
        }
        else {
          uVar5 = 0;
        }
      }
      android::String8::~String8(aSStack_58);
      goto LAB_0012e268;
    }
    goto LAB_0012e200;
  case 0xd:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) goto LAB_0012e200;
    uVar3 = android::Parcel::readInt32((int *)param_3);
    uVar5 = (ulong)uVar3;
    if (uVar3 == 0) {
      pcVar7 = *(code **)(*param_1 + 0x80);
      goto LAB_0012dfd0;
    }
    break;
  case 0xe:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) goto LAB_0012e200;
    uVar4 = android::Parcel::readInt32((int *)param_3);
    uVar5 = (ulong)uVar4;
    if (uVar4 == 0) {
      uVar4 = android::Parcel::readInt32((int *)param_3);
      uVar5 = (ulong)uVar4;
      if (uVar4 == 0) {
        pcVar7 = *(code **)(*param_1 + 0x88);
LAB_0012e054:
        pPVar8 = (Parcel *)&local_b8;
        (*pcVar7)(&local_b8,param_1,local_60[0],local_68[0],&local_4c);
        uVar4 = android::binder::Status::writeToParcel((Parcel *)&local_b8);
        uVar5 = (ulong)uVar4;
        if (uVar4 != 0) goto LAB_0012e244;
        goto joined_r0x0012e080;
      }
    }
    break;
  case 0xf:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) goto LAB_0012e200;
    uVar4 = android::Parcel::readInt32((int *)param_3);
    uVar5 = (ulong)uVar4;
    if (uVar4 == 0) {
      uVar4 = android::Parcel::readInt32((int *)param_3);
      uVar5 = (ulong)uVar4;
      if (uVar4 == 0) {
        pcVar7 = *(code **)(*param_1 + 0x90);
        goto LAB_0012e054;
      }
    }
    break;
  case 0x10:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) goto LAB_0012e200;
    uVar3 = android::Parcel::readInt32((int *)param_3);
    uVar5 = (ulong)uVar3;
    if (uVar3 == 0) {
      pcVar7 = *(code **)(*param_1 + 0x98);
      goto LAB_0012dfd0;
    }
    break;
  case 0x11:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) goto LAB_0012e200;
    uVar3 = android::Parcel::readInt32((int *)param_3);
    uVar5 = (ulong)uVar3;
    if (uVar3 == 0) {
      pcVar7 = *(code **)(*param_1 + 0xa0);
      goto LAB_0012dfd0;
    }
    break;
  case 0x12:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) != 0) {
      pcVar7 = *(code **)(*param_1 + 0xa8);
      goto LAB_0012e1c8;
    }
    goto LAB_0012e200;
  case 0x13:
    local_b0 = (undefined *)0x0;
    puStack_a8 = (undefined *)0x0;
    local_b8 = (undefined *)0x0;
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) {
      uVar5 = 0x80000001;
    }
    else {
      (**(code **)(*param_1 + 0xb0))(local_60,param_1,&local_b8);
      uVar3 = android::binder::Status::writeToParcel((Parcel *)local_60);
      uVar5 = (ulong)uVar3;
      if (uVar3 == 0) {
        if (local_60[0] == 0) {
          uVar5 = FUN_0012e404((Parcelable *)param_4,(long *)&local_b8);
          uVar5 = uVar5 & 0xffffffff;
        }
        else {
          uVar5 = 0;
        }
      }
      android::String8::~String8(aSStack_58);
    }
    FUN_001158c8(&local_b8);
    break;
  case 0x14:
    local_b0 = (undefined *)0x0;
    puStack_a8 = (undefined *)0x0;
    local_b8 = (undefined *)0x0;
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) {
      uVar5 = 0x80000001;
    }
    else {
      (**(code **)(*param_1 + 0xb8))(local_60,param_1,&local_b8);
      uVar3 = android::binder::Status::writeToParcel((Parcel *)local_60);
      uVar5 = (ulong)uVar3;
      if (uVar3 == 0) {
        if (local_60[0] == 0) {
          uVar5 = FUN_0012e480((Parcelable *)param_4,(long *)&local_b8);
          uVar5 = uVar5 & 0xffffffff;
        }
        else {
          uVar5 = 0;
        }
      }
      android::String8::~String8(aSStack_58);
    }
    FUN_001159a4(&local_b8);
    break;
  case 0x15:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) != 0) {
      pcVar7 = *(code **)(*param_1 + 0xc0);
      goto LAB_0012e1c8;
    }
    goto LAB_0012e200;
  case 0x16:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) != 0) {
      pcVar7 = *(code **)(*param_1 + 200);
      goto LAB_0012e1c8;
    }
    goto LAB_0012e200;
  case 0x17:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) != 0) {
      pcVar7 = *(code **)(*param_1 + 0xd0);
      goto LAB_0012e1c8;
    }
LAB_0012e200:
    uVar5 = 0x80000001;
    break;
  default:
    uVar5 = android::BBinder::onTransact((int)param_1 + 8,param_2,(Parcel *)param_3,uVar3);
    uVar5 = uVar5 & 0xffffffff;
  }
  if ((int)uVar5 == -0x7ffffff8) {
    android::binder::Status::fromExceptionCode(-4);
    uVar5 = android::binder::Status::writeToParcel((Parcel *)&local_b8);
    uVar5 = uVar5 & 0xffffffff;
    android::String8::~String8((String8 *)&local_b0);
  }
LAB_0012e364:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012e394  FUN_0012e394  size=112

void FUN_0012e394(int *param_1,vector<int,std::allocator<int>> *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 local_2c;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  uVar2 = android::Parcel::readInt32(param_1);
  if ((int)uVar2 == 0) {
    if (local_2c < 0) {
      uVar2 = 0x80000008;
    }
    else {
      std::vector<int,std::allocator<int>>::resize(param_2,(long)local_2c);
      uVar2 = 0;
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 0012e404  FUN_0012e404  size=124

undefined8 FUN_0012e404(Parcelable *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((ulong)(param_2[1] - *param_2 >> 4) >> 0x1f == 0) {
    uVar3 = android::Parcel::writeInt32((int)param_1);
    if ((int)uVar3 == 0) {
      lVar2 = param_2[1];
      for (lVar1 = *param_2; lVar1 != lVar2; lVar1 = lVar1 + 0x10) {
        uVar3 = android::Parcel::writeParcelable(param_1);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
      }
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


// ==== 0012e480  FUN_0012e480  size=124

undefined8 FUN_0012e480(Parcelable *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((ulong)(param_2[1] - *param_2 >> 6) >> 0x1f == 0) {
    uVar3 = android::Parcel::writeInt32((int)param_1);
    if ((int)uVar3 == 0) {
      lVar2 = param_2[1];
      for (lVar1 = *param_2; lVar1 != lVar2; lVar1 = lVar1 + 0x40) {
        uVar3 = android::Parcel::writeParcelable(param_1);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
      }
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


// ==== 0012e4fc  oculus::internal::BnVrApiService::onTransact  size=8

/* non-virtual thunk to oculus::internal::BnVrApiService::onTransact(unsigned int, android::Parcel
   const&, android::Parcel*, unsigned int) */

void __thiscall
oculus::internal::BnVrApiService::onTransact
          (BnVrApiService *this,Parcel *param_2_00,IBinder *param_2,String16 *param_3)

{
  onTransact((long *)(this + -8),param_2_00,param_2,param_3);
  return;
}


// ==== 0012e504  std::vector<int,std::allocator<int>>::resize  size=44

/* std::vector<int, std::allocator<int> >::resize(unsigned long) */

void __thiscall
std::vector<int,std::allocator<int>>::resize(vector<int,std::allocator<int>> *this,ulong param_1)

{
  ulong uVar1;
  
  uVar1 = *(long *)(this + 8) - *(long *)this >> 2;
  if (uVar1 < param_1) {
    __append(this,param_1 - uVar1);
    return;
  }
  if (param_1 < uVar1) {
    *(ulong *)(this + 8) = *(long *)this + param_1 * 4;
  }
  return;
}


// ==== 0012e530  std::vector<int,std::allocator<int>>::__append  size=336

/* std::vector<int, std::allocator<int> >::__append(unsigned long) */

void __thiscall
std::vector<int,std::allocator<int>>::__append(vector<int,std::allocator<int>> *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  void *local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  void *local_58;
  vector<int,std::allocator<int>> *pvStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar3 = *(undefined4 **)(this + 8);
  if (param_1 <= (ulong)(*(long *)(this + 0x10) - (long)puVar3 >> 2)) {
    do {
      *puVar3 = 0;
      param_1 = param_1 - 1;
      puVar3 = (undefined4 *)(*(long *)(this + 8) + 4);
      *(undefined4 **)(this + 8) = puVar3;
    } while (param_1 != 0);
    goto LAB_0012e644;
  }
  pvStack_50 = this + 0x10;
  lVar1 = (long)puVar3 - *(long *)this >> 2;
  uVar6 = param_1 + lVar1;
  if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar4 = *(long *)(this + 0x10) - *(long *)this;
  if ((ulong)(lVar4 >> 2) < 0x1fffffffffffffff) {
    uVar5 = lVar4 >> 1;
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    local_58 = (void *)0x0;
    if (uVar6 != 0) {
      if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_0012e5d8;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar6 = 0x3fffffffffffffff;
LAB_0012e5d8:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar6 << 2);
  }
  local_58 = (void *)((long)local_70 + uVar6 * 4);
  local_68 = (undefined4 *)((long)local_70 + lVar1 * 4);
  local_60 = local_68;
  do {
    *local_60 = 0;
    param_1 = param_1 - 1;
    local_60 = local_60 + 1;
  } while (param_1 != 0);
  __swap_out_circular_buffer(this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 4U >> 2 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
LAB_0012e644:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012e680  std::vector<int,std::allocator<int>>::__swap_out_circular_buffer  size=120

/* std::vector<int, std::allocator<int> >::__swap_out_circular_buffer(std::__split_buffer<int,
   std::allocator<int>&>&) */

void __thiscall
std::vector<int,std::allocator<int>>::__swap_out_circular_buffer
          (vector<int,std::allocator<int>> *this,undefined8 *param_1)

{
  void *__src;
  void *__dest;
  size_t __n;
  undefined8 uVar1;
  
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  __dest = (void *)(param_1[1] - __n);
  param_1[1] = __dest;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
    __dest = (void *)param_1[1];
  }
  uVar1 = *(undefined8 *)this;
  *(void **)this = __dest;
  param_1[1] = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar1;
  *param_1 = param_1[1];
  return;
}


// ==== 0012e6f8  _GLOBAL__sub_I_IVrApiService.cpp  size=100

void _GLOBAL__sub_I_IVrApiService_cpp(void)

{
  __cxa_atexit(PTR__String16_001328e0,&PTR_u_oculus_internal_IVrApiService_00134480,&DAT_001344d0);
  __cxa_atexit(PTR__String16_00132798,PTR_descriptor_001327c0,&DAT_001344d0);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IVrApiService,std::default_delete<oculus::internal::IVrApiService>>
               ::~unique_ptr,PTR_DAT_00132900,&DAT_001344d0);
  return;
}


// ==== 0012e75c  oculus::internal::PerfRange::readFromParcel  size=168

/* oculus::internal::PerfRange::readFromParcel(android::Parcel const*) */

undefined8 __thiscall
oculus::internal::PerfRange::readFromParcel(undefined8 param_1_00,int *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar2 = android::Parcel::dataPosition();
  iVar1 = android::Parcel::readInt32();
  if (iVar1 < 0) {
    return 0xffffffea;
  }
  uVar3 = android::Parcel::readInt32(param_2);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  lVar4 = android::Parcel::dataPosition();
  if ((ulong)(lVar4 - lVar2) < (ulong)(long)iVar1) {
    uVar3 = android::Parcel::readInt32(param_2);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    lVar4 = android::Parcel::dataPosition();
    if ((ulong)(lVar4 - lVar2) < (ulong)(long)iVar1) {
      return 0;
    }
  }
  android::Parcel::setDataPosition((ulong)param_2);
  return 0;
}


// ==== 0012e804  oculus::internal::PerfRange::writeToParcel  size=148

/* oculus::internal::PerfRange::writeToParcel(android::Parcel*) const */

undefined8 __thiscall
oculus::internal::PerfRange::writeToParcel(undefined8 param_1_00,ulong param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  android::Parcel::dataPosition();
  iVar1 = (int)param_2;
  android::Parcel::writeInt32(iVar1);
  uVar2 = android::Parcel::writeInt32(iVar1);
  if (((int)uVar2 == 0) && (uVar2 = android::Parcel::writeInt32(iVar1), (int)uVar2 == 0)) {
    android::Parcel::dataPosition();
    android::Parcel::setDataPosition(param_2);
    android::Parcel::writeInt32(iVar1);
    android::Parcel::setDataPosition(param_2);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0012e898  oculus::internal::Temperature::readFromParcel  size=168

/* oculus::internal::Temperature::readFromParcel(android::Parcel const*) */

undefined8 __thiscall
oculus::internal::Temperature::readFromParcel(undefined8 param_1_00,float *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar2 = android::Parcel::dataPosition();
  iVar1 = android::Parcel::readInt32();
  if (iVar1 < 0) {
    return 0xffffffea;
  }
  uVar3 = android::Parcel::readInt32((int *)param_2);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  lVar4 = android::Parcel::dataPosition();
  if ((ulong)(lVar4 - lVar2) < (ulong)(long)iVar1) {
    uVar3 = android::Parcel::readFloat(param_2);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    lVar4 = android::Parcel::dataPosition();
    if ((ulong)(lVar4 - lVar2) < (ulong)(long)iVar1) {
      return 0;
    }
  }
  android::Parcel::setDataPosition((ulong)param_2);
  return 0;
}


// ==== 0012e940  oculus::internal::Temperature::writeToParcel  size=148

/* oculus::internal::Temperature::writeToParcel(android::Parcel*) const */

undefined8 __thiscall oculus::internal::Temperature::writeToParcel(Temperature *this,ulong param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  android::Parcel::dataPosition();
  iVar1 = (int)param_1;
  android::Parcel::writeInt32(iVar1);
  uVar2 = android::Parcel::writeInt32(iVar1);
  if (((int)uVar2 == 0) &&
     (uVar2 = android::Parcel::writeFloat(*(float *)(this + 0xc)), (int)uVar2 == 0)) {
    android::Parcel::dataPosition();
    android::Parcel::setDataPosition(param_1);
    android::Parcel::writeInt32(iVar1);
    android::Parcel::setDataPosition(param_1);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0012e9d4  oculus::internal::TemperatureThrottlingThresholds::readFromParcel  size=204

/* oculus::internal::TemperatureThrottlingThresholds::readFromParcel(android::Parcel const*) */

undefined8 __thiscall
oculus::internal::TemperatureThrottlingThresholds::readFromParcel
          (undefined8 param_1_00,vector *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  
  lVar2 = android::Parcel::dataPosition();
  iVar1 = android::Parcel::readInt32();
  if (iVar1 < 0) {
    return 0xffffffea;
  }
  uVar3 = android::Parcel::readInt32((int *)param_2);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar5 = (ulong)iVar1;
  lVar4 = android::Parcel::dataPosition();
  if ((ulong)(lVar4 - lVar2) < uVar5) {
    uVar3 = android::Parcel::readFloatVector(param_2);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    lVar4 = android::Parcel::dataPosition();
    if ((ulong)(lVar4 - lVar2) < uVar5) {
      uVar3 = android::Parcel::readFloatVector(param_2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      lVar4 = android::Parcel::dataPosition();
      if ((ulong)(lVar4 - lVar2) < uVar5) {
        return 0;
      }
    }
  }
  android::Parcel::setDataPosition((ulong)param_2);
  return 0;
}


// ==== 0012eaa0  oculus::internal::TemperatureThrottlingThresholds::writeToParcel  size=164

/* oculus::internal::TemperatureThrottlingThresholds::writeToParcel(android::Parcel*) const */

undefined8 __thiscall
oculus::internal::TemperatureThrottlingThresholds::writeToParcel
          (undefined8 param_1_00,vector *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  android::Parcel::dataPosition();
  iVar1 = (int)param_2;
  android::Parcel::writeInt32(iVar1);
  uVar2 = android::Parcel::writeInt32(iVar1);
  if ((((int)uVar2 == 0) && (uVar2 = android::Parcel::writeFloatVector(param_2), (int)uVar2 == 0))
     && (uVar2 = android::Parcel::writeFloatVector(param_2), (int)uVar2 == 0)) {
    android::Parcel::dataPosition();
    android::Parcel::setDataPosition((ulong)param_2);
    android::Parcel::writeInt32(iVar1);
    android::Parcel::setDataPosition((ulong)param_2);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0012eb44  oculus::internal::TemperatureThrottlingThresholds::~TemperatureThrottlingThresholds  size=84

/* oculus::internal::TemperatureThrottlingThresholds::~TemperatureThrottlingThresholds() */

void __thiscall
oculus::internal::TemperatureThrottlingThresholds::~TemperatureThrottlingThresholds
          (TemperatureThrottlingThresholds *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x28);
  *(undefined **)this = PTR_vtable_00132818 + 0x10;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x30) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(this + 0x10);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x18) = pvVar1;
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0012eb98  oculus::internal::TemperatureThrottlingThresholds::~TemperatureThrottlingThresholds  size=80

/* oculus::internal::TemperatureThrottlingThresholds::~TemperatureThrottlingThresholds() */

void __thiscall
oculus::internal::TemperatureThrottlingThresholds::~TemperatureThrottlingThresholds
          (TemperatureThrottlingThresholds *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x28);
  *(undefined **)this = PTR_vtable_00132818 + 0x10;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x30) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(this + 0x10);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x18) = pvVar1;
    operator_delete(pvVar1);
  }
  operator_delete(this);
  return;
}


// ==== 0012ebf0  FUN_0012ebf0  size=20

void FUN_0012ebf0(void)

{
  (*(code *)PTR_00132918)();
  return;
}


