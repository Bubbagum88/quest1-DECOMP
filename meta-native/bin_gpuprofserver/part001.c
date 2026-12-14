// bin_gpuprofserver decompiled by Ghidra; functions in address order

// ==== 00106573  FUN_00106573  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_00106573(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 0010ac8c  _start  size=8

void _start(void)

{
  _start_main();
  return;
}


// ==== 0010ac94  _start_main  size=72

undefined8 _start_main(undefined8 param_1)

{
  long lVar1;
  SnapdragonProfilerLib *pSVar2;
  GpuProfilingService *pGVar3;
  char *pcStack_c8;
  ServiceHost aSStack_c0 [8];
  SnapdragonProfilerLib *pSStack_b8;
  GpuProfilingService *pGStack_b0;
  undefined1 auStack_a8 [40];
  pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>
  apStack_80 [16];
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
  __libc_init(param_1,0,PTR_main_0011d2e8,&local_30);
  pcStack_58 = main;
  lVar1 = tpidr_el0;
  lStack_68 = *(long *)(lVar1 + 0x28);
  puStack_60 = &stack0xfffffffffffffff0;
  pSVar2 = (SnapdragonProfilerLib *)operator_new(0xd8);
  OVR::OS::SnapdragonProfilerLib::SnapdragonProfilerLib(pSVar2);
  pGVar3 = (GpuProfilingService *)operator_new(0x2e8);
  pSStack_b8 = pSVar2;
  OVR::OS::GpuProfilingService::GpuProfilingService(pGVar3,&pSStack_b8);
  pGStack_b0 = pGVar3;
  android::RefBase::incStrong(pGVar3 + *(long *)(*(long *)pGVar3 + -0x18));
  pSVar2 = pSStack_b8;
  pSStack_b8 = (SnapdragonProfilerLib *)0x0;
  if (pSVar2 != (SnapdragonProfilerLib *)0x0) {
    (**(code **)(*(long *)pSVar2 + 8))();
  }
  pcStack_c8 = "GpuProfilingService";
  std::pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>
  ::pair<char_const*,android::sp<OVR::OS::GpuProfilingService>&,false>
            (apStack_80,&pcStack_c8,(sp *)&pGStack_b0);
  FUN_0010ae6c(auStack_a8,apStack_80,1);
  OVR::OS::ServiceHost::ServiceHost(aSStack_c0,auStack_a8);
  FUN_0010b074(auStack_a8);
  if (plStack_70 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plStack_70 + *(long *)(*plStack_70 + -0x18)));
  }
  OVR::OS::ServiceHost::startThreadPool(aSStack_c0);
  if (pGStack_b0 != (GpuProfilingService *)0x0) {
    android::RefBase::decStrong(pGStack_b0 + *(long *)(*(long *)pGStack_b0 + -0x18));
  }
  if (*(long *)(lVar1 + 0x28) == lStack_68) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010acdc  main  size=296

undefined8 main(void)

{
  long lVar1;
  SnapdragonProfilerLib *pSVar2;
  GpuProfilingService *pGVar3;
  char *local_98;
  ServiceHost aSStack_90 [8];
  SnapdragonProfilerLib *local_88;
  GpuProfilingService *local_80;
  undefined1 auStack_78 [40];
  pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>
  apStack_50 [16];
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pSVar2 = (SnapdragonProfilerLib *)operator_new(0xd8);
  OVR::OS::SnapdragonProfilerLib::SnapdragonProfilerLib(pSVar2);
  pGVar3 = (GpuProfilingService *)operator_new(0x2e8);
  local_88 = pSVar2;
  OVR::OS::GpuProfilingService::GpuProfilingService(pGVar3,&local_88);
  local_80 = pGVar3;
  android::RefBase::incStrong(pGVar3 + *(long *)(*(long *)pGVar3 + -0x18));
  pSVar2 = local_88;
  local_88 = (SnapdragonProfilerLib *)0x0;
  if (pSVar2 != (SnapdragonProfilerLib *)0x0) {
    (**(code **)(*(long *)pSVar2 + 8))();
  }
  local_98 = "GpuProfilingService";
  std::pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>
  ::pair<char_const*,android::sp<OVR::OS::GpuProfilingService>&,false>
            (apStack_50,&local_98,(sp *)&local_80);
  FUN_0010ae6c(auStack_78,apStack_50,1);
  OVR::OS::ServiceHost::ServiceHost(aSStack_90,auStack_78);
  FUN_0010b074(auStack_78);
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  OVR::OS::ServiceHost::startThreadPool(aSStack_90);
  if (local_80 != (GpuProfilingService *)0x0) {
    android::RefBase::decStrong(local_80 + *(long *)(*(long *)local_80 + -0x18));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ae04  pair<char_const*,android::sp<OVR::OS::GpuProfilingService>&,false>  size=104

/* std::pair<std::basic_string_view<char, std::char_traits<char> > const,
   android::sp<android::IBinder> >::pair<char const*, android::sp<OVR::OS::GpuProfilingService>&,
   false>(char const*&&, android::sp<OVR::OS::GpuProfilingService>&) */

void __thiscall
std::pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>::
pair<char_const*,android::sp<OVR::OS::GpuProfilingService>&,false>
          (pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>
           *this,char **param_1,sp *param_2)

{
  long *plVar1;
  size_t sVar2;
  char *__s;
  long lVar3;
  
  __s = *param_1;
  *(char **)this = __s;
  sVar2 = strlen(__s);
  *(size_t *)(this + 8) = sVar2;
  lVar3 = *(long *)param_2;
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


// ==== 0010ae6c  FUN_0010ae6c  size=96

void FUN_0010ae6c(undefined8 *param_1,long param_2,long param_3)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  if (param_3 != 0) {
    param_3 = param_3 * 0x18;
    do {
      FUN_0010b16c(param_1,param_2,param_2);
      param_3 = param_3 + -0x18;
      param_2 = param_2 + 0x18;
    } while (param_3 != 0);
  }
  return;
}


// ==== 0010aecc  ServiceHost  size=308

/* OVR::OS::ServiceHost::ServiceHost(std::unordered_map<std::basic_string_view<char,
   std::char_traits<char> >, android::sp<android::IBinder>, std::hash<std::basic_string_view<char,
   std::char_traits<char> > >, std::equal_to<std::basic_string_view<char, std::char_traits<char> >
   >, std::allocator<std::pair<std::basic_string_view<char, std::char_traits<char> > const,
   android::sp<android::IBinder> > > >) */

void __thiscall OVR::OS::ServiceHost::ServiceHost(ServiceHost *this,long param_2)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  String16 aSStack_68 [8];
  long *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  android::defaultServiceManager();
  for (plVar4 = *(long **)(param_2 + 0x10); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    __android_log_print(3,"GpuProfilingService","Registering %.*s",*(undefined4 *)(plVar4 + 3),
                        plVar4[2]);
    plVar2 = local_60;
    android::String16::String16(aSStack_68,(char *)plVar4[2]);
    iVar3 = (**(code **)(*plVar2 + 0x30))(plVar2,aSStack_68,plVar4 + 4,0,8);
    android::String16::~String16(aSStack_68);
    if (iVar3 != 0) {
      __android_log_assert
                ("status != android::NO_ERROR","GpuProfilingService","Error %x registering %.*s",
                 iVar3,*(undefined4 *)(plVar4 + 3),plVar4[2]);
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


// ==== 0010b000  startThreadPool  size=116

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


// ==== 0010b074  FUN_0010b074  size=60

void FUN_0010b074(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_0010b0b0(param_1,param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0010b0b0  FUN_0010b0b0  size=80

void FUN_0010b0b0(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  void *pvVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      pvVar2 = (void *)*param_2;
      plVar1 = (long *)param_2[4];
      if (plVar1 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      operator_delete(param_2);
      param_2 = (undefined8 *)pvVar2;
    } while (pvVar2 != (void *)0x0);
  }
  return;
}


// ==== 0010b100  __call_once_proxy<std::tuple<OVR::OS::ServiceHost::startThreadPool()::{lambda()#1}&&>>  size=108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__call_once_proxy<std::tuple<OVR::OS::ServiceHost::startThreadPool()::{lambda()#1}&&>
   >(void*) */

void std::__call_once_proxy<std::tuple<OVR::OS::ServiceHost::startThreadPool()::_lambda()_1_&&>>
               (void *param_1)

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


// ==== 0010b16c  FUN_0010b16c  size=624

long * FUN_0010b16c(long *param_1,basic_string_view *param_2,undefined8 param_3)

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
                    ((__murmur2_or_cityhash<unsigned_long,64ul> *)local_80,*(void **)param_2,
                     *(ulong *)(param_2 + 8));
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
        if (plVar7 == (long *)0x0) goto LAB_0010b274;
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
          if (uVar5 != unaff_x27) goto LAB_0010b274;
        }
        uVar5 = std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::operator()
                          ((equal_to<std::basic_string_view<char,std::char_traits<char>>> *)
                           (param_1 + 4),(basic_string_view *)(plVar7 + 2),param_2);
      } while ((uVar5 & 1) == 0);
      uVar4 = 0;
      local_80[0] = plVar7;
      goto LAB_0010b3a4;
    }
  }
LAB_0010b274:
  uVar5 = FUN_0010b3dc(local_80,param_1,uVar3,param_3);
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
    uVar5 = FUN_0010b45c(param_1,uVar6);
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
LAB_0010b3a4:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return local_80[0];
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5,uVar4);
}


// ==== 0010b3dc  FUN_0010b3dc  size=128

void FUN_0010b3dc(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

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


// ==== 0010b45c  FUN_0010b45c  size=228

void FUN_0010b45c(long param_1,ulong param_2)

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
  uVar2 = *(ulong *)(param_1 + 8);
  if (param_2 <= uVar2) {
    if (param_2 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x20));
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
      if (uVar1 < uVar2) goto LAB_0010b520;
    }
    return;
  }
LAB_0010b520:
  FUN_0010ba94(param_1,param_2);
  return;
}


// ==== 0010b540  operator()  size=536

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::TEMPNAMEPLACEHOLDERVALUE(void const*, unsigned
   long) */

long __thiscall
std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
          (__murmur2_or_cityhash<unsigned_long,64ul> *this,void *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  
  if (0x20 < param_2) {
    if (param_2 < 0x41) {
      lVar3 = __hash_len_33_to_64((char *)param_1,param_2);
      return lVar3;
    }
    lVar14 = *(long *)((long)param_1 + (param_2 - 0x30));
    lVar2 = *(long *)((long)param_1 + (param_2 - 0x28));
    lVar15 = *(long *)((long)param_1 + (param_2 - 0x38));
    uVar13 = *(ulong *)((long)param_1 + (param_2 - 0x18));
    lVar6 = *(long *)((long)param_1 + (param_2 - 0x10));
    lVar3 = *(long *)((long)param_1 + (param_2 - 0x40)) + param_2;
    uVar4 = (uVar13 ^ lVar14 + param_2) * -0x622015f714c7d297;
    uVar9 = lVar3 + lVar15 + lVar14;
    lVar7 = *(long *)((long)param_1 + (param_2 - 8));
    uVar11 = lVar15 + lVar6;
    lVar14 = uVar11 + *(long *)((long)param_1 + (param_2 - 0x20)) + -0x4b6d499041670d8d;
    uVar10 = lVar14 + uVar13 + lVar6;
    uVar12 = lVar14 + lVar2 + lVar7;
                    /* WARNING: Load size is inaccurate */
    plVar5 = (long *)((long)param_1 + 0x20);
    lVar15 = *param_1;
    uVar8 = uVar10 + lVar7;
    uVar10 = (uVar10 >> 0x2c | uVar10 * 0x100000) + lVar14 + (uVar12 >> 0x15 | uVar12 << 0x2b);
    uVar12 = uVar9 + lVar2;
    lVar14 = lVar15 + lVar2 * -0x4b6d499041670d8d;
    uVar13 = (uVar4 ^ uVar13 ^ uVar4 >> 0x2f) * -0x622015f714c7d297;
    uVar4 = (uVar13 ^ uVar13 >> 0x2f) * -0x622015f714c7d297;
    uVar13 = lVar2 + lVar3 + uVar4;
    uVar9 = (uVar9 >> 0x2c | uVar9 * 0x100000) + lVar3 + (uVar13 >> 0x15 | uVar13 << 0x2b);
    lVar3 = -(param_2 - 1 & 0xffffffffffffffc0);
    while( true ) {
      lVar3 = lVar3 + 0x40;
      lVar15 = lVar15 + uVar9 * -0x4b6d499041670d8d;
      lVar2 = lVar14 + uVar12 + uVar11;
      lVar14 = (uVar4 + uVar8 >> 0x21 | (uVar4 + uVar8) * 0x80000000) * -0x4b6d499041670d8d;
      lVar6 = lVar14 + uVar10 + *plVar5;
      uVar9 = uVar11 + uVar9 + plVar5[2];
      uVar11 = plVar5[1] + uVar12 + (uVar9 >> 0x2a | uVar9 * 0x400000) * -0x4b6d499041670d8d;
      lVar7 = lVar15 + uVar8;
      uVar13 = lVar6 + plVar5[1] + plVar5[2];
      uVar9 = lVar2 + plVar5[-3];
      uVar1 = lVar15 + plVar5[-3] + plVar5[-2];
      uVar12 = uVar1 + plVar5[-1];
      uVar4 = (uVar9 >> 0x25 | uVar9 * 0x8000000) * -0x4b6d499041670d8d ^ uVar10;
      uVar8 = uVar13 + plVar5[3];
      uVar9 = lVar7 + plVar5[-1] + uVar4;
      uVar10 = uVar11 + plVar5[-2] + lVar6 + plVar5[3];
      uVar9 = (uVar1 >> 0x2c | uVar1 * 0x100000) + lVar15 + (uVar9 >> 0x15 | uVar9 << 0x2b);
      uVar10 = (uVar13 >> 0x2c | uVar13 * 0x100000) + lVar6 + (uVar10 >> 0x15 | uVar10 << 0x2b);
      if (lVar3 == 0) break;
      lVar15 = plVar5[4];
      plVar5 = plVar5 + 8;
    }
    uVar13 = (uVar8 ^ uVar12) * -0x622015f714c7d297;
    uVar12 = (uVar10 ^ uVar9) * -0x622015f714c7d297;
    uVar9 = (uVar13 ^ uVar8 ^ uVar13 >> 0x2f) * -0x622015f714c7d297;
    uVar10 = (uVar12 ^ uVar10 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
    uVar10 = lVar14 + (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
    uVar9 = (uVar10 ^ uVar4 + (uVar11 ^ uVar11 >> 0x2f) * -0x4b6d499041670d8d +
                      (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
    uVar9 = (uVar9 ^ uVar10 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
    return (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
  }
  if (param_2 < 0x11) {
    lVar3 = __hash_len_0_to_16((char *)param_1,param_2);
    return lVar3;
  }
  lVar3 = __hash_len_17_to_32((char *)param_1,param_2);
  return lVar3;
}


// ==== 0010b758  __hash_len_0_to_16  size=260

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_0_to_16(char const*, unsigned long)
    */

ulong std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16
                (char *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  if (8 < param_2) {
    uVar1 = *(ulong *)(param_1 + (param_2 - 8)) + param_2;
    uVar2 = uVar1 << ((ulong)(uint)-(int)param_2 & 0x3f) | uVar1 >> (param_2 & 0x3f);
    uVar1 = (uVar2 ^ *(ulong *)param_1) * -0x622015f714c7d297;
    uVar1 = (uVar1 ^ uVar2 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297 ^ *(ulong *)(param_1 + (param_2 - 8));
  }
  if (3 < param_2) {
    uVar1 = ((uint)(*(int *)param_1 << 3) + param_2 ^ (ulong)*(uint *)(param_1 + (param_2 - 4))) *
            -0x622015f714c7d297;
    uVar1 = (uVar1 ^ *(uint *)(param_1 + (param_2 - 4)) ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
  }
  uVar1 = 0x9ae16a3b2f90404f;
  if (param_2 != 0) {
    uVar1 = (ulong)((int)param_2 + (uint)(byte)param_1[param_2 - 1] * 4) * -0x36b62838af619aa9 ^
            (ulong)CONCAT11(param_1[param_2 >> 1],*param_1) * -0x651e95c4d06fbfb1;
    uVar1 = (uVar1 ^ uVar1 >> 0x2f) * -0x651e95c4d06fbfb1;
  }
  return uVar1;
}


// ==== 0010b85c  __hash_len_17_to_32  size=184

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_17_to_32(char const*, unsigned long)
    */

long std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32
               (char *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = *(long *)(param_1 + (param_2 - 8));
  uVar2 = *(ulong *)(param_1 + 8) ^ 0xc949d7c7509e6557;
  uVar3 = *(long *)param_1 * -0x4b6d499041670d8d - *(ulong *)(param_1 + 8);
  uVar2 = *(long *)param_1 * -0x4b6d499041670d8d + param_2 + lVar1 * 0x651e95c4d06fbfb1 +
          (uVar2 >> 0x14 | uVar2 << 0x2c);
  uVar3 = (uVar2 ^ (uVar3 >> 0x2b | uVar3 * 0x200000) +
                   *(long *)(param_1 + (param_2 - 0x10)) * -0x3c5a37a36834ced9 +
                   (lVar1 * -0x41befec400000000 | (ulong)(lVar1 * -0x651e95c4d06fbfb1) >> 0x1e)) *
          -0x622015f714c7d297;
  uVar2 = (uVar3 ^ uVar2 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  return (uVar2 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
}


// ==== 0010b914  __hash_len_33_to_64  size=192

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_33_to_64(char const*, unsigned long)
    */

long std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64
               (char *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  lVar7 = *(long *)(param_1 + 0x18);
  uVar9 = *(long *)param_1 + (*(long *)(param_1 + (param_2 - 0x10)) + param_2) * -0x3c5a37a36834ced9
  ;
  uVar8 = uVar9 + *(long *)(param_1 + 8);
  uVar1 = *(long *)(param_1 + (param_2 - 0x20)) + *(long *)(param_1 + 0x10);
  uVar2 = uVar8 + *(long *)(param_1 + 0x10);
  uVar3 = *(long *)(param_1 + (param_2 - 8)) + lVar7 + uVar1;
  uVar4 = *(long *)(param_1 + (param_2 - 0x18)) + uVar1;
  uVar5 = uVar4 + *(long *)(param_1 + (param_2 - 0x10));
  lVar6 = (uVar8 >> 7 | uVar8 << 0x39) + (uVar9 >> 0x25 | uVar9 * 0x8000000) +
          (uVar9 + lVar7 >> 0x34 | (uVar9 + lVar7) * 0x1000) + (uVar2 >> 0x1f | uVar2 << 0x21);
  uVar8 = (uVar5 + *(long *)(param_1 + (param_2 - 8)) + lVar7 + lVar6) * -0x3c5a37a36834ced9 +
          (uVar2 + lVar7 + (uVar1 >> 0x25 | uVar1 * 0x8000000) + (uVar4 >> 7 | uVar4 << 0x39) +
           (uVar3 >> 0x34 | uVar3 * 0x1000) + (uVar5 >> 0x1f | uVar5 << 0x21)) * -0x651e95c4d06fbfb1
  ;
  uVar8 = lVar6 + (uVar8 ^ uVar8 >> 0x2f) * -0x3c5a37a36834ced9;
  return (uVar8 ^ uVar8 >> 0x2f) * -0x651e95c4d06fbfb1;
}


// ==== 0010b9d4  operator()  size=112

/* std::equal_to<std::basic_string_view<char, std::char_traits<char> >
   >::TEMPNAMEPLACEHOLDERVALUE(std::basic_string_view<char, std::char_traits<char> > const&,
   std::basic_string_view<char, std::char_traits<char> > const&) const */

void __thiscall
std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::operator()
          (equal_to<std::basic_string_view<char,std::char_traits<char>>> *this,
          basic_string_view *param_1,basic_string_view *param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  undefined8 local_38;
  long lStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = *(undefined8 *)param_1;
  lStack_30 = *(long *)(param_1 + 8);
  if (lStack_30 == *(long *)(param_2 + 8)) {
    iVar3 = basic_string_view<char,std::char_traits<char>>::compare
                      (&local_38,*(undefined8 *)param_2);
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


// ==== 0010ba44  compare  size=80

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


// ==== 0010ba94  FUN_0010ba94  size=468

void FUN_0010ba94(long *param_1,ulong param_2)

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
                        operator()((equal_to<std::basic_string_view<char,std::char_traits<char>>> *)
                                   (param_1 + 4),(basic_string_view *)(plVar5 + 2),
                                   (basic_string_view *)(*plVar5 + 0x10));
                while ((uVar2 & 1) != 0) {
                  plVar8 = (long *)*plVar8;
                  if (*plVar8 == 0) break;
                  uVar2 = std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::
                          operator()((equal_to<std::basic_string_view<char,std::char_traits<char>>>
                                      *)(param_1 + 4),(basic_string_view *)(plVar5 + 2),
                                     (basic_string_view *)(*plVar8 + 0x10));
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


// ==== 0010bc68  SnapdragonProfilerLib  size=200

/* OVR::OS::SnapdragonProfilerLib::SnapdragonProfilerLib() */

void __thiscall OVR::OS::SnapdragonProfilerLib::SnapdragonProfilerLib(SnapdragonProfilerLib *this)

{
  long lVar1;
  string local_58;
  undefined7 uStack_57;
  char cStack_50;
  undefined2 local_4f;
  undefined5 uStack_4d;
  void *local_48;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined **)this = PTR_vtable_0011d2f0 + 0x10;
  *(undefined4 *)(this + 0x30) = 0x3f800000;
  *(undefined2 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  uStack_4d = 0;
  local_58 = (string)0x12;
  local_4f = 0x72;
  local_48 = (void *)0x0;
  uStack_57 = (undefined7)s__executor_001066d8._0_8_;
  cStack_50 = SUB81(s__executor_001066d8._0_8_,7);
  OVR::OS::Thread::addUniqueSuffix(&local_58);
  OVR::OS::SingleThreadExecutor::SingleThreadExecutor
            ((SingleThreadExecutor *)(this + 0x38),local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (((byte)local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010bd30  ~SnapdragonProfilerLib  size=208

/* OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib() */

void __thiscall OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib(SnapdragonProfilerLib *this)

{
  long lVar1;
  code *pcVar2;
  future<void> local_78 [8];
  undefined **local_70 [4];
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined **)this = PTR_vtable_0011d2f0 + 0x10;
  if (this[8] == (SnapdragonProfilerLib)0x0) goto LAB_0010bdc8;
  local_70[0] = &PTR____base_0011c8f0;
  local_50 = local_70;
  OVR::OS::SingleThreadExecutor::dispatch(local_78,this + 0x38,local_70);
  if (local_70 == local_50) {
    pcVar2 = (code *)(*local_50)[4];
LAB_0010bdb4:
    (*pcVar2)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar2 = (code *)(*local_50)[5];
    goto LAB_0010bdb4;
  }
  std::__assoc_sub_state::wait();
  std::future<void>::~future(local_78);
LAB_0010bdc8:
  OVR::OS::SingleThreadExecutor::~SingleThreadExecutor((SingleThreadExecutor *)(this + 0x38));
  FUN_0010da90(this + 0x10);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010be00  ~SnapdragonProfilerLib  size=36

/* OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib() */

void __thiscall OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib(SnapdragonProfilerLib *this)

{
  ~SnapdragonProfilerLib(this);
  operator_delete(this);
  return;
}


// ==== 0010be24  startLibrary  size=196

/* OVR::OS::SnapdragonProfilerLib::startLibrary() */

void __thiscall OVR::OS::SnapdragonProfilerLib::startLibrary(SnapdragonProfilerLib *this)

{
  long lVar1;
  bool bVar2;
  code *pcVar3;
  future<void> local_78 [8];
  undefined **local_70;
  SnapdragonProfilerLib *pSStack_68;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (this[8] != (SnapdragonProfilerLib)0x0) {
    bVar2 = true;
    goto LAB_0010bec0;
  }
  local_70 = &PTR____base_0011c938;
  pSStack_68 = this;
  local_50 = &local_70;
  OVR::OS::SingleThreadExecutor::dispatch(local_78,this + 0x38,&local_70);
  if (&local_70 == local_50) {
    pcVar3 = (code *)(*local_50)[4];
LAB_0010bea0:
    (*pcVar3)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_50)[5];
    goto LAB_0010bea0;
  }
  std::__assoc_sub_state::wait();
  std::future<void>::~future(local_78);
  bVar2 = this[8] != (SnapdragonProfilerLib)0x0;
LAB_0010bec0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 0010bee8  stopLibrary  size=196

/* OVR::OS::SnapdragonProfilerLib::stopLibrary() */

void __thiscall OVR::OS::SnapdragonProfilerLib::stopLibrary(SnapdragonProfilerLib *this)

{
  long lVar1;
  bool bVar2;
  code *pcVar3;
  future<void> local_78 [8];
  undefined **local_70;
  SnapdragonProfilerLib *pSStack_68;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (this[8] == (SnapdragonProfilerLib)0x0) {
    bVar2 = true;
    goto LAB_0010bf84;
  }
  local_70 = &PTR____base_0011c980;
  pSStack_68 = this;
  local_50 = &local_70;
  OVR::OS::SingleThreadExecutor::dispatch(local_78,this + 0x38,&local_70);
  if (&local_70 == local_50) {
    pcVar3 = (code *)(*local_50)[4];
LAB_0010bf64:
    (*pcVar3)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_50)[5];
    goto LAB_0010bf64;
  }
  std::__assoc_sub_state::wait();
  std::future<void>::~future(local_78);
  bVar2 = this[8] == (SnapdragonProfilerLib)0x0;
LAB_0010bf84:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 0010bfac  StartRealtimeMonitor  size=184

/* OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned int,
   std::allocator<unsigned int> >&) */

undefined4 __thiscall
OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(SnapdragonProfilerLib *this,vector *param_1)

{
  long lVar1;
  code *pcVar2;
  future<void> local_70 [12];
  undefined4 local_64;
  undefined **local_60;
  long lStack_58;
  long local_50;
  undefined4 *puStack_48;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lStack_58 = *(long *)param_1;
  puStack_48 = &local_64;
  local_60 = &PTR____base_0011c9c8;
  local_50 = *(long *)(param_1 + 8) - lStack_58 >> 2;
  local_40 = &local_60;
  OVR::OS::SingleThreadExecutor::dispatch(local_70,this + 0x38,&local_60);
  if (&local_60 == local_40) {
    pcVar2 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_0010c028;
    pcVar2 = (code *)(*local_40)[5];
  }
  (*pcVar2)();
LAB_0010c028:
  std::__assoc_sub_state::wait();
  std::future<void>::~future(local_70);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_64;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c064  StopRealtimeMonitor  size=168

/* OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor() */

undefined4 __thiscall
OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor(SnapdragonProfilerLib *this)

{
  long lVar1;
  code *pcVar2;
  future<void> local_70 [12];
  undefined4 local_64;
  undefined **local_60;
  undefined4 *puStack_58;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  puStack_58 = &local_64;
  local_60 = &PTR____base_0011ca10;
  local_40 = &local_60;
  OVR::OS::SingleThreadExecutor::dispatch(local_70,this + 0x38,&local_60);
  if (&local_60 == local_40) {
    pcVar2 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_0010c0d0;
    pcVar2 = (code *)(*local_40)[5];
  }
  (*pcVar2)();
LAB_0010c0d0:
  std::__assoc_sub_state::wait();
  std::future<void>::~future(local_70);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_64;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c10c  GetAvailableRealtimeMetrics  size=452

/* OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics() */

void OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics(void)

{
  undefined4 *puVar1;
  long lVar2;
  long in_x0;
  undefined8 *in_x8;
  code *pcVar3;
  long lVar4;
  ulong uVar5;
  String16 aSStack_c8 [8];
  undefined4 local_c0;
  String16 aSStack_b8 [8];
  String16 aSStack_b0 [8];
  future<void> local_a8 [8];
  long local_a0;
  ulong local_98;
  undefined **local_90;
  long *plStack_88;
  ulong *local_80;
  undefined ***local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plStack_88 = &local_a0;
  local_80 = &local_98;
  local_90 = &PTR____base_0011ca58;
  local_a0 = 0;
  local_70 = &local_90;
  OVR::OS::SingleThreadExecutor::dispatch(local_a8,in_x0 + 0x38,&local_90);
  if (&local_90 == local_70) {
    pcVar3 = (code *)(*local_70)[4];
  }
  else {
    if (local_70 == (undefined ***)0x0) goto LAB_0010c194;
    pcVar3 = (code *)(*local_70)[5];
  }
  (*pcVar3)();
LAB_0010c194:
  std::__assoc_sub_state::wait();
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  if (local_98 != 0) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      android::String16::String16(aSStack_b8);
      android::String16::String16(aSStack_b0);
      local_c0 = *(undefined4 *)(local_a0 + lVar4);
      android::String16::String16(aSStack_c8,*(char **)((undefined4 *)(local_a0 + lVar4) + 2));
      android::String16::setTo(aSStack_b8);
      android::String16::~String16(aSStack_c8);
      android::String16::String16(aSStack_c8,*(char **)(local_a0 + lVar4 + 0x10));
      android::String16::setTo(aSStack_b0);
      android::String16::~String16(aSStack_c8);
      puVar1 = (undefined4 *)in_x8[1];
      if (puVar1 == (undefined4 *)in_x8[2]) {
        FUN_0010dea0();
      }
      else {
        *puVar1 = local_c0;
        android::String16::String16((String16 *)(puVar1 + 2),aSStack_b8);
        android::String16::String16((String16 *)(puVar1 + 4),aSStack_b0);
        in_x8[1] = in_x8[1] + 0x18;
      }
      android::String16::~String16(aSStack_b0);
      android::String16::~String16(aSStack_b8);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x20;
    } while (uVar5 < local_98);
  }
  std::future<void>::~future(local_a8);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c2d0  GetRealtimeValues  size=324

/* OVR::OS::SnapdragonProfilerLib::GetRealtimeValues() */

void OVR::OS::SnapdragonProfilerLib::GetRealtimeValues(void)

{
  long lVar1;
  long in_x0;
  undefined8 *in_x8;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  future<void> local_88 [8];
  ulong local_80;
  long local_78;
  undefined **local_70;
  long *plStack_68;
  ulong *local_60;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plStack_68 = &local_78;
  local_60 = &local_80;
  local_70 = &PTR____base_0011caa0;
  local_80 = 0;
  local_78 = 0;
  local_50 = &local_70;
  OVR::OS::SingleThreadExecutor::dispatch(local_88,in_x0 + 0x38,&local_70);
  if (&local_70 == local_50) {
    pcVar2 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_0010c350;
    pcVar2 = (code *)(*local_50)[5];
  }
  (*pcVar2)();
LAB_0010c350:
  std::__assoc_sub_state::wait();
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  if ((local_78 != 0) && (local_80 != 0)) {
    lVar5 = 0;
    puVar4 = (undefined8 *)0x0;
    puVar3 = (undefined8 *)0x0;
    uVar6 = 1;
    while( true ) {
      if (puVar3 == puVar4) {
        FUN_0010e1d8();
      }
      else {
        *puVar3 = CONCAT44((float)*(double *)((undefined4 *)(local_78 + lVar5) + 2),
                           *(undefined4 *)(local_78 + lVar5));
        in_x8[1] = in_x8[1] + 8;
      }
      if (local_80 <= uVar6) break;
      puVar3 = (undefined8 *)in_x8[1];
      puVar4 = (undefined8 *)in_x8[2];
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x10;
    }
  }
  std::future<void>::~future(local_88);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c414  StartProfiling  size=168

/* OVR::OS::SnapdragonProfilerLib::StartProfiling() */

undefined4 __thiscall OVR::OS::SnapdragonProfilerLib::StartProfiling(SnapdragonProfilerLib *this)

{
  long lVar1;
  code *pcVar2;
  future<void> local_70 [12];
  undefined4 local_64;
  undefined **local_60;
  undefined4 *puStack_58;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  puStack_58 = &local_64;
  local_60 = &PTR____base_0011cae8;
  local_40 = &local_60;
  OVR::OS::SingleThreadExecutor::dispatch(local_70,this + 0x38,&local_60);
  if (&local_60 == local_40) {
    pcVar2 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_0010c480;
    pcVar2 = (code *)(*local_40)[5];
  }
  (*pcVar2)();
LAB_0010c480:
  std::__assoc_sub_state::wait();
  std::future<void>::~future(local_70);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_64;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c4bc  StopProfiling  size=172

/* OVR::OS::SnapdragonProfilerLib::StopProfiling() */

undefined4 __thiscall OVR::OS::SnapdragonProfilerLib::StopProfiling(SnapdragonProfilerLib *this)

{
  long lVar1;
  undefined4 uVar2;
  code *pcVar3;
  future<void> local_70 [12];
  undefined4 local_64;
  undefined **local_60;
  undefined4 *puStack_58;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  puStack_58 = &local_64;
  local_64 = 0;
  local_60 = &PTR____base_0011cb30;
  local_40 = &local_60;
  OVR::OS::SingleThreadExecutor::dispatch(local_70,this + 0x38,&local_60);
  if (&local_60 == local_40) {
    pcVar3 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_0010c52c;
    pcVar3 = (code *)(*local_40)[5];
  }
  (*pcVar3)();
LAB_0010c52c:
  std::__assoc_sub_state::wait();
  uVar2 = local_64;
  std::future<void>::~future(local_70);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c568  AttachToProcess  size=176

/* OVR::OS::SnapdragonProfilerLib::AttachToProcess(int) */

undefined4 __thiscall
OVR::OS::SnapdragonProfilerLib::AttachToProcess(SnapdragonProfilerLib *this,int param_1)

{
  long lVar1;
  code *pcVar2;
  future<void> local_70 [12];
  undefined4 local_64;
  undefined **local_60;
  undefined4 *puStack_58;
  ulong local_50;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_50 = (ulong)(uint)param_1;
  puStack_58 = &local_64;
  local_60 = &PTR____base_0011cb78;
  local_40 = &local_60;
  OVR::OS::SingleThreadExecutor::dispatch(local_70,this + 0x38,&local_60);
  if (&local_60 == local_40) {
    pcVar2 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_0010c5dc;
    pcVar2 = (code *)(*local_40)[5];
  }
  (*pcVar2)();
LAB_0010c5dc:
  std::__assoc_sub_state::wait();
  std::future<void>::~future(local_70);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_64;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c618  AttachToAllProcesses  size=168

/* OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses() */

undefined4 __thiscall
OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses(SnapdragonProfilerLib *this)

{
  long lVar1;
  code *pcVar2;
  future<void> local_70 [12];
  undefined4 local_64;
  undefined **local_60;
  undefined4 *puStack_58;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  puStack_58 = &local_64;
  local_60 = &PTR____base_0011cbc0;
  local_40 = &local_60;
  OVR::OS::SingleThreadExecutor::dispatch(local_70,this + 0x38,&local_60);
  if (&local_60 == local_40) {
    pcVar2 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_0010c684;
    pcVar2 = (code *)(*local_40)[5];
  }
  (*pcVar2)();
LAB_0010c684:
  std::__assoc_sub_state::wait();
  std::future<void>::~future(local_70);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_64;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c6c0  DetachProcess  size=176

/* OVR::OS::SnapdragonProfilerLib::DetachProcess(int) */

undefined4 __thiscall
OVR::OS::SnapdragonProfilerLib::DetachProcess(SnapdragonProfilerLib *this,int param_1)

{
  long lVar1;
  code *pcVar2;
  future<void> local_70 [12];
  undefined4 local_64;
  undefined **local_60;
  undefined4 *puStack_58;
  ulong local_50;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_50 = (ulong)(uint)param_1;
  puStack_58 = &local_64;
  local_60 = &PTR____base_0011cc08;
  local_40 = &local_60;
  OVR::OS::SingleThreadExecutor::dispatch(local_70,this + 0x38,&local_60);
  if (&local_60 == local_40) {
    pcVar2 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_0010c734;
    pcVar2 = (code *)(*local_40)[5];
  }
  (*pcVar2)();
LAB_0010c734:
  std::__assoc_sub_state::wait();
  std::future<void>::~future(local_70);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_64;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c770  DetachAllProcesses  size=168

/* OVR::OS::SnapdragonProfilerLib::DetachAllProcesses() */

undefined4 __thiscall
OVR::OS::SnapdragonProfilerLib::DetachAllProcesses(SnapdragonProfilerLib *this)

{
  long lVar1;
  code *pcVar2;
  future<void> local_70 [12];
  undefined4 local_64;
  undefined **local_60;
  undefined4 *puStack_58;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  puStack_58 = &local_64;
  local_60 = &PTR____base_0011cc50;
  local_40 = &local_60;
  OVR::OS::SingleThreadExecutor::dispatch(local_70,this + 0x38,&local_60);
  if (&local_60 == local_40) {
    pcVar2 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_0010c7dc;
    pcVar2 = (code *)(*local_40)[5];
  }
  (*pcVar2)();
LAB_0010c7dc:
  std::__assoc_sub_state::wait();
  std::future<void>::~future(local_70);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_64;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c818  GetAttachedProcesses  size=172

/* OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int, std::allocator<int> >&) */

undefined4 __thiscall
OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(SnapdragonProfilerLib *this,vector *param_1)

{
  long lVar1;
  code *pcVar2;
  future<void> local_70 [12];
  undefined4 local_64;
  undefined **local_60;
  undefined4 *puStack_58;
  vector *local_50;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  puStack_58 = &local_64;
  local_60 = &PTR____base_0011cc98;
  local_50 = param_1;
  local_40 = &local_60;
  OVR::OS::SingleThreadExecutor::dispatch(local_70,this + 0x38,&local_60);
  if (&local_60 == local_40) {
    pcVar2 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_0010c888;
    pcVar2 = (code *)(*local_40)[5];
  }
  (*pcVar2)();
LAB_0010c888:
  std::__assoc_sub_state::wait();
  std::future<void>::~future(local_70);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_64;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c8c4  ProcessNameToProcessId  size=172

/* OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16 const&, int&) */

undefined4 __thiscall
OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId
          (SnapdragonProfilerLib *this,String16 *param_1,int *param_2)

{
  long lVar1;
  code *pcVar2;
  future<void> local_70 [12];
  undefined4 local_64;
  undefined **local_60;
  undefined4 *puStack_58;
  String16 *local_50;
  int *piStack_48;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  puStack_58 = &local_64;
  local_60 = &PTR____base_0011cce0;
  local_50 = param_1;
  piStack_48 = param_2;
  local_40 = &local_60;
  OVR::OS::SingleThreadExecutor::dispatch(local_70,this + 0x38,&local_60);
  if (&local_60 == local_40) {
    pcVar2 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_0010c934;
    pcVar2 = (code *)(*local_40)[5];
  }
  (*pcVar2)();
LAB_0010c934:
  std::__assoc_sub_state::wait();
  std::future<void>::~future(local_70);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_64;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c970  StartRenderStageTrace  size=204

/* OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel) */

int __thiscall
OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(SnapdragonProfilerLib *this,ulong param_2)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  future<void> local_80 [12];
  int local_74;
  undefined **local_70;
  int *piStack_68;
  ulong local_60;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_60 = param_2 & 0xffffffff;
  piStack_68 = &local_74;
  local_70 = &PTR____base_0011cd28;
  local_50 = &local_70;
  OVR::OS::SingleThreadExecutor::dispatch(local_80,this + 0x38,&local_70);
  if (&local_70 == local_50) {
    pcVar2 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_0010c9ec;
    pcVar2 = (code *)(*local_50)[5];
  }
  (*pcVar2)();
LAB_0010c9ec:
  std::__assoc_sub_state::wait();
  iVar3 = local_74;
  if (local_74 == 0) {
    FUN_0010eaa8(this + 0x10);
    iVar3 = local_74;
  }
  std::future<void>::~future(local_80);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ca3c  PollRenderStageTrace  size=1676

/* OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,
   std::allocator<oculus::os::gpuprofiling::SurfaceData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceStageData,
   std::allocator<oculus::os::gpuprofiling::SurfaceStageData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceBinData,
   std::allocator<oculus::os::gpuprofiling::SurfaceBinData> >&, bool) */

int __thiscall
OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace
          (SnapdragonProfilerLib *this,vector *param_1,vector *param_2,vector *param_3,bool param_4)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  ulong uVar5;
  code *pcVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  long lVar14;
  ulong *puVar15;
  int *piVar16;
  ulong *puVar17;
  ulong uVar18;
  long lVar19;
  ulong *puVar20;
  void *local_248;
  void *local_240;
  undefined8 uStack_238;
  byte local_230 [8];
  ulong local_228;
  void *local_220;
  future<void> local_218 [12];
  int local_20c;
  long *local_208;
  undefined **local_200 [4];
  undefined ***local_1e0;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 local_1b0;
  ulong local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  byte local_150;
  ulong local_148;
  ulong local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  long local_120;
  undefined1 auStack_118 [104];
  undefined **local_b0;
  int *piStack_a8;
  long **local_a0;
  undefined1 local_98;
  undefined ***local_90;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)param_1;
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)param_2;
  *(undefined8 *)(param_3 + 8) = *(undefined8 *)param_3;
  piStack_a8 = &local_20c;
  local_b0 = &PTR____base_0011cd70;
  local_a0 = &local_208;
  local_208 = (long *)0x0;
  local_98 = param_4;
  local_90 = &local_b0;
  OVR::OS::SingleThreadExecutor::dispatch(local_218,this + 0x38,&local_b0);
  if (&local_b0 == local_90) {
    pcVar6 = (code *)(*local_90)[4];
LAB_0010caf8:
    (*pcVar6)();
  }
  else if (local_90 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_90)[5];
    goto LAB_0010caf8;
  }
  std::__assoc_sub_state::wait();
  if (local_20c != 0) goto LAB_0010d088;
  if ((local_208 != (long *)0x0) && (local_208[1] != 0)) {
    uVar10 = 0;
    do {
      lVar14 = *local_208;
      piVar16 = (int *)(lVar14 + uVar10 * 0x30);
      GetProcessName((int)this);
      puVar17 = (ulong *)(piVar16 + 8);
      if (*puVar17 != 0) {
        uVar11 = 0;
        lVar14 = lVar14 + uVar10 * 0x30;
        do {
          lVar9 = *(long *)(lVar14 + 0x18);
          puVar12 = (undefined8 *)(lVar9 + uVar11 * 0x98);
          local_1a0 = *puVar12;
          local_198 = puVar12[1];
          local_188 = *(undefined4 *)(puVar12 + 3);
          local_184 = *(undefined4 *)((long)puVar12 + 0x1c);
          local_180 = *(undefined4 *)(puVar12 + 4);
          local_17c = *(undefined4 *)((long)puVar12 + 0x24);
          local_178 = *(undefined4 *)(puVar12 + 5);
          local_174 = *(undefined4 *)((long)puVar12 + 0x2c);
          local_170 = *(undefined4 *)(puVar12 + 6);
          local_16c = *(undefined4 *)((long)puVar12 + 0x34);
          local_168 = *(undefined4 *)(puVar12 + 7);
          local_164 = *(undefined4 *)((long)puVar12 + 0x3c);
          local_160 = *(undefined4 *)(puVar12 + 8);
          local_190 = puVar12[2];
          local_15c = *(undefined4 *)((long)puVar12 + 0x44);
          local_158 = *(undefined4 *)(puVar12 + 9);
          local_154 = *(undefined4 *)((long)puVar12 + 0x4c);
          local_150 = (*(byte *)((long)puVar12 + 0x51) & 1) << 1 |
                      local_150 & 0xfc | *(byte *)(puVar12 + 10) & 1;
          puVar20 = puVar12 + 0xe;
          local_148 = *puVar20;
          puVar13 = puVar12 + 0x10;
          local_140 = *puVar13;
          local_138 = 0;
          uStack_130 = 0;
          local_128 = *(undefined8 *)(lVar14 + 8);
          local_120 = (long)*piVar16;
          pvVar4 = local_220;
          uVar18 = local_228;
          if ((local_230[0] & 1) == 0) {
            pvVar4 = (void *)((ulong)local_230 | 1);
            uVar18 = (ulong)(local_230[0] >> 1);
          }
          if (0x62 < uVar18) {
            uVar18 = 99;
          }
          __strncpy_chk(auStack_118,pvVar4,uVar18,100);
          auStack_118[uVar18] = 0;
          if (*(void **)(param_1 + 8) == *(void **)(param_1 + 0x10)) {
            FUN_0010eb98(param_1);
          }
          else {
            memcpy(*(void **)(param_1 + 8),&local_1a0,0xf0);
            *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0xf0;
          }
          local_240 = (void *)0x0;
          uStack_238 = 0;
          local_248 = (void *)0x0;
          local_1d0 = 0xffffffffffffffff;
          FUN_0010d1e8(&local_248,*puVar20,&local_1d0);
          if (*puVar13 != 0) {
            uVar18 = 0;
            do {
              lVar19 = *(long *)(lVar9 + uVar11 * 0x98 + 0x78);
              puVar12 = (undefined8 *)(lVar19 + uVar18 * 0x40);
              local_1d0 = *puVar12;
              uStack_1c8 = puVar12[1];
              local_1a8 = 0;
              if ((puVar12[2] != 0) && (puVar12[3] != 0)) {
                puVar15 = (ulong *)(lVar19 + uVar18 * 0x40 + 0x28);
                if (8 < *puVar15) {
                  __android_log_print(5,"GpuProfilingService",
                                      "SurfaceBinData::foveationScaleFactor is too small, make it at least %zu"
                                     );
                }
                local_1c0 = 0;
                uStack_1b4 = 0;
                uStack_1b8 = 0;
                local_1b0 = 0;
                uVar7 = *puVar15;
                if (7 < uVar7) {
                  uVar7 = 8;
                }
                local_1a8 = uVar7;
                if (uVar7 != 0) {
                  uVar5 = 0;
                  do {
                    *(undefined1 *)((long)&local_1c0 + uVar5) = *(undefined1 *)(puVar12[2] + uVar5);
                    *(undefined1 *)((long)&uStack_1b8 + uVar5) = *(undefined1 *)(puVar12[3] + uVar5)
                    ;
                    uVar1 = uVar5 + 1;
                    *(undefined1 *)((long)&local_1b0 + uVar5) =
                         *(undefined1 *)(*(long *)(lVar19 + uVar18 * 0x40 + 0x20) + uVar5);
                    uVar5 = uVar1;
                  } while (uVar1 < uVar7);
                }
              }
              lVar2 = *(long *)param_3;
              puVar8 = *(undefined8 **)(param_3 + 8);
              if (puVar12[7] != 0) {
                uVar7 = 0;
                do {
                  uVar5 = *(ulong *)(*(long *)(lVar19 + uVar18 * 0x40 + 0x30) + uVar7 * 8);
                  if (uVar5 < (ulong)((long)local_240 - (long)local_248 >> 3)) {
                    *(long *)((long)local_248 + uVar5 * 8) =
                         ((long)puVar8 - lVar2 >> 4) * -0x5555555555555555;
                  }
                  else {
                    __android_log_print(5,"GpuProfilingService",
                                        "invalid stageIndex (%zu) with surface.numSurfaceStages (%zu) while building stageToBinTable\n"
                                        ,uVar5,*puVar20);
                  }
                  uVar7 = uVar7 + 1;
                } while (uVar7 < (ulong)puVar12[7]);
                puVar8 = *(undefined8 **)(param_3 + 8);
              }
              if (puVar8 == *(undefined8 **)(param_3 + 0x10)) {
                FUN_0010ef08(param_3,&local_1d0);
              }
              else {
                puVar8[3] = CONCAT44(uStack_1b4,uStack_1b8);
                puVar8[2] = local_1c0;
                puVar8[5] = local_1a8;
                puVar8[4] = local_1b0;
                puVar8[1] = uStack_1c8;
                *puVar8 = local_1d0;
                *(long *)(param_3 + 8) = *(long *)(param_3 + 8) + 0x30;
              }
              uVar18 = uVar18 + 1;
            } while (uVar18 < *puVar13);
          }
          if (*puVar20 != 0) {
            lVar19 = 0;
            uVar18 = 0;
            do {
              puVar12 = (undefined8 *)(*(long *)(lVar9 + uVar11 * 0x98 + 0x68) + lVar19);
              local_1d0 = *puVar12;
              uStack_1c8 = puVar12[1];
              if (*(int *)(puVar12 + 2) - 1U < 0xf) {
                uStack_1b8 = *(undefined4 *)
                              (&DAT_00106a50 + (long)(int)(*(int *)(puVar12 + 2) - 1U) * 4);
              }
              else {
                uStack_1b8 = 0;
              }
              local_1c0 = *(undefined8 *)((long)local_248 + uVar18 * 8);
              puVar12 = *(undefined8 **)(param_2 + 8);
              if (puVar12 == *(undefined8 **)(param_2 + 0x10)) {
                FUN_0010f0a0(param_2,&local_1d0);
              }
              else {
                puVar12[1] = uStack_1c8;
                *puVar12 = local_1d0;
                puVar12[3] = CONCAT44(uStack_1b4,uStack_1b8);
                puVar12[2] = local_1c0;
                *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + 0x20;
              }
              uVar18 = uVar18 + 1;
              lVar19 = lVar19 + 0x18;
            } while (uVar18 < *puVar20);
          }
          if (local_248 != (void *)0x0) {
            local_240 = local_248;
            operator_delete(local_248);
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < *puVar17);
      }
      if ((local_230[0] & 1) != 0) {
        operator_delete(local_220);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < (ulong)local_208[1]);
  }
  if (!param_4) goto LAB_0010d088;
  local_200[0] = &PTR____base_0011cdb8;
  local_1e0 = local_200;
  OVR::OS::SingleThreadExecutor::dispatch(&local_1a0,this + 0x38,local_200);
  if (local_200 == local_1e0) {
    pcVar6 = (code *)(*local_1e0)[4];
LAB_0010d070:
    (*pcVar6)();
  }
  else if (local_1e0 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_1e0)[5];
    goto LAB_0010d070;
  }
  std::__assoc_sub_state::wait();
  std::future<void>::~future((future<void> *)&local_1a0);
LAB_0010d088:
  std::future<void>::~future(local_218);
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_20c;
}


// ==== 0010d0c8  GetProcessName  size=288

/* OVR::OS::SnapdragonProfilerLib::GetProcessName(int) */

void OVR::OS::SnapdragonProfilerLib::GetProcessName(int param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  int in_w1;
  string *in_x8;
  code *pcVar4;
  int local_98;
  int local_94;
  undefined1 auStack_90 [8];
  int *local_88;
  undefined **local_80;
  ulong uStack_78;
  int local_70;
  int *local_68;
  undefined ***local_60;
  long local_48;
  
  uVar2 = (ulong)(uint)param_1;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_98 = 0;
  local_94 = in_w1;
  lVar3 = FUN_0010faf0(uVar2 + 0x10,&local_94);
  if (lVar3 == 0) {
    local_68 = &local_98;
    local_70 = local_94;
    local_80 = &PTR____base_0011cf20;
    uStack_78 = uVar2;
    local_60 = &local_80;
    OVR::OS::SingleThreadExecutor::dispatch(&local_88,uVar2 + 0x38,&local_80);
    if (&local_80 == local_60) {
      pcVar4 = (code *)(*local_60)[4];
LAB_0010d194:
      (*pcVar4)();
    }
    else if (local_60 != (undefined ***)0x0) {
      pcVar4 = (code *)(*local_60)[5];
      goto LAB_0010d194;
    }
    std::__assoc_sub_state::wait();
    std::future<void>::~future((future<void> *)&local_88);
    if (local_98 != 0) {
      std::to_string(local_94);
      goto LAB_0010d1bc;
    }
  }
  local_88 = &local_94;
  lVar3 = FUN_0010fba4(uVar2 + 0x10,&local_94,&DAT_00106a4e,&local_88,auStack_90);
  std::string::string(in_x8,(string *)(lVar3 + 0x18));
LAB_0010d1bc:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d1e8  FUN_0010d1e8  size=44

void FUN_0010d1e8(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 3;
  if (uVar1 < param_2) {
    FUN_0010ed34(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 8;
  }
  return;
}


// ==== 0010d214  GetAvailableDrawcallMetrics  size=452

/* OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics() */

void OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics(void)

{
  undefined4 *puVar1;
  long lVar2;
  long in_x0;
  undefined8 *in_x8;
  code *pcVar3;
  long lVar4;
  ulong uVar5;
  String16 aSStack_c8 [8];
  undefined4 local_c0;
  String16 aSStack_b8 [8];
  String16 aSStack_b0 [8];
  future<void> local_a8 [8];
  long local_a0;
  ulong local_98;
  undefined **local_90;
  long *plStack_88;
  ulong *local_80;
  undefined ***local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plStack_88 = &local_a0;
  local_80 = &local_98;
  local_90 = &PTR____base_0011ce00;
  local_a0 = 0;
  local_70 = &local_90;
  OVR::OS::SingleThreadExecutor::dispatch(local_a8,in_x0 + 0x38,&local_90);
  if (&local_90 == local_70) {
    pcVar3 = (code *)(*local_70)[4];
  }
  else {
    if (local_70 == (undefined ***)0x0) goto LAB_0010d29c;
    pcVar3 = (code *)(*local_70)[5];
  }
  (*pcVar3)();
LAB_0010d29c:
  std::__assoc_sub_state::wait();
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  if (local_98 != 0) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      android::String16::String16(aSStack_b8);
      android::String16::String16(aSStack_b0);
      local_c0 = *(undefined4 *)(local_a0 + lVar4);
      android::String16::String16(aSStack_c8,*(char **)((undefined4 *)(local_a0 + lVar4) + 2));
      android::String16::setTo(aSStack_b8);
      android::String16::~String16(aSStack_c8);
      android::String16::String16(aSStack_c8,*(char **)(local_a0 + lVar4 + 0x10));
      android::String16::setTo(aSStack_b0);
      android::String16::~String16(aSStack_c8);
      puVar1 = (undefined4 *)in_x8[1];
      if (puVar1 == (undefined4 *)in_x8[2]) {
        FUN_0010dea0();
      }
      else {
        *puVar1 = local_c0;
        android::String16::String16((String16 *)(puVar1 + 2),aSStack_b8);
        android::String16::String16((String16 *)(puVar1 + 4),aSStack_b0);
        in_x8[1] = in_x8[1] + 0x18;
      }
      android::String16::~String16(aSStack_b0);
      android::String16::~String16(aSStack_b8);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x18;
    } while (uVar5 < local_98);
  }
  std::future<void>::~future(local_a8);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d3d8  StartDrawcallTrace  size=212

/* OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned int,
   std::allocator<unsigned int> >&) */

int __thiscall
OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(SnapdragonProfilerLib *this,vector *param_1)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  future<void> local_80 [12];
  int local_74;
  undefined **local_70;
  long lStack_68;
  long local_60;
  int *piStack_58;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lStack_68 = *(long *)param_1;
  piStack_58 = &local_74;
  local_70 = &PTR____base_0011ce48;
  local_60 = *(long *)(param_1 + 8) - lStack_68 >> 2;
  local_50 = &local_70;
  OVR::OS::SingleThreadExecutor::dispatch(local_80,this + 0x38,&local_70);
  if (&local_70 == local_50) {
    pcVar2 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_0010d45c;
    pcVar2 = (code *)(*local_50)[5];
  }
  (*pcVar2)();
LAB_0010d45c:
  std::__assoc_sub_state::wait();
  iVar3 = local_74;
  if (local_74 == 0) {
    FUN_0010eaa8(this + 0x10);
    iVar3 = local_74;
  }
  std::future<void>::~future(local_80);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d4ac  PollDrawcallTrace  size=1292

/* OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,
   std::allocator<oculus::os::gpuprofiling::DrawcallData> >&, std::vector<unsigned int,
   std::allocator<unsigned int> > const&, bool) */

int __thiscall
OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace
          (SnapdragonProfilerLib *this,vector *param_1,vector *param_2,bool param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 uVar7;
  code *pcVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  long lVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong uVar19;
  uint local_2b0 [2];
  ulong local_2a8;
  void *local_2a0;
  void *local_298;
  void *local_290;
  undefined8 uStack_288;
  future<void> local_280 [12];
  int local_274;
  long *local_270;
  undefined1 auStack_268 [8];
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined4 local_240;
  undefined **local_230 [4];
  undefined ***local_210;
  uint *local_1f8;
  undefined8 local_1f0;
  long local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  float afStack_1d0 [50];
  undefined1 auStack_108 [104];
  undefined **local_a0;
  int *piStack_98;
  long **local_90;
  undefined1 local_88;
  undefined ***local_80;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)param_1;
  piStack_98 = &local_274;
  local_a0 = &PTR____base_0011ce90;
  local_90 = &local_270;
  local_270 = (long *)0x0;
  local_88 = param_3;
  local_80 = &local_a0;
  OVR::OS::SingleThreadExecutor::dispatch(local_280,this + 0x38,&local_a0);
  if (&local_a0 == local_80) {
    pcVar8 = (code *)(*local_80)[4];
LAB_0010d554:
    (*pcVar8)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_80)[5];
    goto LAB_0010d554;
  }
  std::__assoc_sub_state::wait();
  if (local_274 != 0) goto LAB_0010d978;
  uStack_258 = 0;
  local_260 = 0;
  uStack_248 = 0;
  uStack_250 = 0;
  local_240 = 0x3f800000;
  lVar3 = *(long *)param_2;
  if (*(long *)(param_2 + 8) != lVar3) {
    lVar16 = 0;
    uVar17 = 0;
    do {
      local_1f8 = (uint *)(lVar3 + lVar16);
      lVar3 = FUN_0010f380(&local_260,local_1f8,&DAT_00106a4e,&local_1f8,&local_298);
      *(int *)(lVar3 + 0x14) = (int)uVar17;
      lVar3 = *(long *)param_2;
      uVar17 = uVar17 + 1;
      lVar16 = lVar16 + 4;
    } while (uVar17 < (ulong)(*(long *)(param_2 + 8) - lVar3 >> 2));
  }
  local_290 = (void *)0x0;
  uStack_288 = 0;
  local_298 = (void *)0x0;
  std::vector<unsigned_int,std::allocator<unsigned_int>>::reserve
            ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_298,local_270[3]);
  if (local_270[3] != 0) {
    uVar17 = 0;
    do {
      local_2b0[0] = *(uint *)(local_270[2] + uVar17 * 4);
      lVar3 = FUN_0010f848(&local_260,local_2b0);
      if (lVar3 == 0) {
        uVar7 = 0xffffffff;
      }
      else {
        local_1f8 = local_2b0;
        lVar3 = FUN_0010f380(&local_260,local_2b0,&DAT_00106a4e,&local_1f8,auStack_268);
        uVar7 = *(undefined4 *)(lVar3 + 0x14);
      }
      *(undefined4 *)((long)local_298 + uVar17 * 4) = uVar7;
      uVar17 = uVar17 + 1;
    } while (uVar17 < (ulong)local_270[3]);
  }
  if (local_270[1] != 0) {
    uVar17 = 0;
    do {
      lVar3 = *local_270;
      GetProcessName((int)this);
      puVar18 = (ulong *)(lVar3 + uVar17 * 0x28 + 0x20);
      uVar9 = *puVar18;
      if (uVar9 != 0) {
        uVar14 = 0;
        lVar3 = lVar3 + uVar17 * 0x28;
        do {
          lVar16 = *(long *)(lVar3 + 0x18);
          puVar15 = (ulong *)(lVar16 + uVar14 * 0x18 + 8);
          uVar13 = *puVar15;
          if (uVar13 != 0) {
            plVar10 = (long *)(lVar16 + uVar14 * 0x18);
            uVar9 = 0;
            do {
              puVar1 = (undefined8 *)(*plVar10 + uVar9 * 0x20);
              if (puVar1[3] != 0) {
                uVar13 = 0;
                do {
                  lVar16 = puVar1[2];
                  pvVar4 = local_2a0;
                  uVar6 = local_2a8;
                  if ((local_2b0[0] & 1) == 0) {
                    pvVar4 = (void *)((ulong)local_2b0 | 1);
                    uVar6 = (ulong)((byte)local_2b0[0] >> 1);
                  }
                  if (0x62 < uVar6) {
                    uVar6 = 99;
                  }
                  __strncpy_chk(auStack_108,pvVar4,uVar6,100);
                  auStack_108[uVar6] = 0;
                  lVar11 = 0x28;
                  do {
                    *(undefined4 *)((long)&local_1f8 + lVar11) = 0x7fc00000;
                    lVar11 = lVar11 + 4;
                  } while (lVar11 != 0xf0);
                  uVar6 = local_270[3];
                  if (uVar6 != 0) {
                    uVar19 = 0;
                    plVar12 = local_270;
                    do {
                      uVar5 = (ulong)*(uint *)((long)local_298 + uVar19 * 4);
                      if (uVar5 < uVar6) {
                        afStack_1d0[uVar5] =
                             (float)*(double *)(*(long *)(lVar16 + uVar13 * 0x20) + uVar19 * 8);
                      }
                      else {
                        __android_log_print(5,"GpuProfilingService",
                                            "received invalid metric index (%u) from a total of (%zu) metrics\n"
                                           );
                        plVar12 = local_270;
                      }
                      uVar6 = plVar12[3];
                      uVar19 = uVar19 + 1;
                    } while (uVar19 < uVar6);
                  }
                  local_1f0 = *(undefined8 *)(lVar16 + uVar13 * 0x20 + 8);
                  local_1e8 = plVar10[2];
                  local_1f8 = *(uint **)(lVar3 + 8);
                  local_1e0 = *puVar1;
                  local_1d8 = puVar1[1];
                  if (*(void **)(param_1 + 8) == *(void **)(param_1 + 0x10)) {
                    FUN_0010f8fc(param_1);
                  }
                  else {
                    memcpy(*(void **)(param_1 + 8),&local_1f8,0x158);
                    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x158;
                  }
                  uVar13 = uVar13 + 1;
                } while (uVar13 < (ulong)puVar1[3]);
                uVar13 = *puVar15;
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar13);
            uVar9 = *puVar18;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar9);
      }
      if ((local_2b0[0] & 1) != 0) {
        operator_delete(local_2a0);
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < (ulong)local_270[1]);
  }
  if (param_3) {
    local_230[0] = &PTR____base_0011ced8;
    local_210 = local_230;
    OVR::OS::SingleThreadExecutor::dispatch(&local_1f8,this + 0x38,local_230);
    if (local_230 == local_210) {
      pcVar8 = (code *)(*local_210)[4];
LAB_0010d948:
      (*pcVar8)();
    }
    else if (local_210 != (undefined ***)0x0) {
      pcVar8 = (code *)(*local_210)[5];
      goto LAB_0010d948;
    }
    std::__assoc_sub_state::wait();
    std::future<void>::~future((future<void> *)&local_1f8);
  }
  if (local_298 != (void *)0x0) {
    local_290 = local_298;
    operator_delete(local_298);
  }
  FUN_0010db10(&local_260);
LAB_0010d978:
  std::future<void>::~future(local_280);
  if (*(long *)(lVar2 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_274;
}


// ==== 0010d9b8  reserve  size=208

/* std::vector<unsigned int, std::allocator<unsigned int> >::reserve(unsigned long) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::reserve
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *local_60;
  long local_58;
  long local_50;
  void *local_48;
  vector<unsigned_int,std::allocator<unsigned_int>> *pvStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)this;
  if ((ulong)(*(long *)(this + 0x10) - lVar2 >> 2) < param_1) {
    lVar3 = *(long *)(this + 8);
    pvStack_40 = this + 0x10;
    local_48 = (void *)0x0;
    if (param_1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_60 = operator_new(param_1 << 2);
    local_58 = (long)local_60 + (lVar3 - lVar2);
    local_48 = (void *)((long)local_60 + param_1 * 4);
    local_50 = local_58;
    __swap_out_circular_buffer(this,(__split_buffer *)&local_60);
    if (local_50 - local_58 != 0) {
      local_50 = local_50 + ((local_50 - local_58) - 4U >> 2 ^ 0xffffffffffffffff) * 4;
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010da88  isLibraryStarted  size=8

/* OVR::OS::SnapdragonProfilerLib::isLibraryStarted() const */

SnapdragonProfilerLib __thiscall
OVR::OS::SnapdragonProfilerLib::isLibraryStarted(SnapdragonProfilerLib *this)

{
  return this[8];
}


// ==== 0010da90  FUN_0010da90  size=60

void FUN_0010da90(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_0010dacc(param_1,param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0010dacc  FUN_0010dacc  size=68

void FUN_0010dacc(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      pvVar1 = (void *)*param_2;
      if ((*(byte *)(param_2 + 3) & 1) != 0) {
        operator_delete((void *)param_2[5]);
      }
      operator_delete(param_2);
      param_2 = (undefined8 *)pvVar1;
    } while (pvVar1 != (void *)0x0);
  }
  return;
}


// ==== 0010db10  FUN_0010db10  size=76

void FUN_0010db10(undefined8 *param_1)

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


// ==== 0010db5c  ~__func  size=4

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::$_0,
   std::allocator<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::$_0>, void
   ()>::~__func() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::$_0,std::allocator<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::$_0>,void()>
::~__func(__func<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::__0,std::allocator<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::__0>,void()>
          *this)

{
  (*(code *)PTR_operator_delete_0011d3d8)();
  return;
}


// ==== 0010db60  __clone  size=36

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::$_0,
   std::allocator<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::$_0>, void
   ()>::__clone() const */

void std::__function::
     __func<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::$_0,std::allocator<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::$_0>,void()>
     ::__clone(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011c8f0;
  return;
}


// ==== 0010db84  __clone  size=16

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::$_0,
   std::allocator<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::$_0>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::$_0,std::allocator<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::$_0>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::__0,std::allocator<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::__0>,void()>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_0011c8f0;
  return;
}


// ==== 0010db94  ~__base  size=4

/* std::__function::__base<void ()>::~__base() */

void __thiscall std::__function::__base<void()>::~__base(__base<void()> *this)

{
  return;
}


// ==== 0010db98  operator()  size=4

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::$_0,
   std::allocator<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::$_0>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::$_0,std::allocator<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::$_0>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::__0,std::allocator<OVR::OS::SnapdragonProfilerLib::~SnapdragonProfilerLib()::__0>,void()>
             *this)

{
  (*(code *)PTR_qprofiler_Shutdown_0011d470)();
  return;
}


// ==== 0010db9c  __clone  size=56

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::startLibrary()::$_1,
   std::allocator<OVR::OS::SnapdragonProfilerLib::startLibrary()::$_1>, void ()>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::startLibrary()::$_1,std::allocator<OVR::OS::SnapdragonProfilerLib::startLibrary()::$_1>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::startLibrary()::__1,std::allocator<OVR::OS::SnapdragonProfilerLib::startLibrary()::__1>,void()>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011c938;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010dbd4  __clone  size=24

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::startLibrary()::$_1,
   std::allocator<OVR::OS::SnapdragonProfilerLib::startLibrary()::$_1>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::startLibrary()::$_1,std::allocator<OVR::OS::SnapdragonProfilerLib::startLibrary()::$_1>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::startLibrary()::__1,std::allocator<OVR::OS::SnapdragonProfilerLib::startLibrary()::__1>,void()>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_0011c938;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010dbec  operator()  size=216

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::startLibrary()::$_1,
   std::allocator<OVR::OS::SnapdragonProfilerLib::startLibrary()::$_1>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::startLibrary()::$_1,std::allocator<OVR::OS::SnapdragonProfilerLib::startLibrary()::$_1>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::startLibrary()::__1,std::allocator<OVR::OS::SnapdragonProfilerLib::startLibrary()::__1>,void()>
             *this)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 local_70;
  undefined1 local_68;
  undefined8 *local_60;
  undefined8 *puStack_58;
  undefined1 local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar5 = *(long *)(this + 8);
  qprofiler_Shutdown();
  local_40 = CONCAT44(local_40._4_4_,2);
  uVar2 = android_get_control_socket("gpuprofserver_gl");
  local_40 = CONCAT44(uVar2,(undefined4)local_40);
  local_48 = CONCAT44(local_48._4_4_,2);
  uVar2 = android_get_control_socket("gpuprofserver_vk");
  local_48 = CONCAT44(uVar2,(undefined4)local_48);
  uVar4 = OVR::OS::deviceIsMonterey();
  if ((uVar4 & 1) != 0) {
    local_48 = 0xffffffff00000000;
    local_40 = 0xffffffff00000000;
  }
  local_60 = &local_40;
  puStack_58 = &local_48;
  local_70 = 0;
  local_68 = 1;
  local_50 = 1;
  iVar3 = qprofiler_Init(&local_70,0);
  *(bool *)(lVar5 + 8) = iVar3 == 0;
  if (iVar3 == 0) {
    iVar3 = qprofiler_SetFrameDelimiters(0x80000);
    *(bool *)(lVar5 + 9) = iVar3 == 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010dcc4  __clone  size=56

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::stopLibrary()::$_2,
   std::allocator<OVR::OS::SnapdragonProfilerLib::stopLibrary()::$_2>, void ()>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::stopLibrary()::$_2,std::allocator<OVR::OS::SnapdragonProfilerLib::stopLibrary()::$_2>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::stopLibrary()::__2,std::allocator<OVR::OS::SnapdragonProfilerLib::stopLibrary()::__2>,void()>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011c980;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010dcfc  __clone  size=24

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::stopLibrary()::$_2,
   std::allocator<OVR::OS::SnapdragonProfilerLib::stopLibrary()::$_2>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::stopLibrary()::$_2,std::allocator<OVR::OS::SnapdragonProfilerLib::stopLibrary()::$_2>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::stopLibrary()::__2,std::allocator<OVR::OS::SnapdragonProfilerLib::stopLibrary()::__2>,void()>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_0011c980;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010dd14  operator()  size=40

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::stopLibrary()::$_2,
   std::allocator<OVR::OS::SnapdragonProfilerLib::stopLibrary()::$_2>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::stopLibrary()::$_2,std::allocator<OVR::OS::SnapdragonProfilerLib::stopLibrary()::$_2>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::stopLibrary()::__2,std::allocator<OVR::OS::SnapdragonProfilerLib::stopLibrary()::__2>,void()>
             *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 8);
  iVar1 = qprofiler_Shutdown();
  if (iVar1 == 0) {
    *(undefined1 *)(lVar2 + 8) = 0;
  }
  return;
}


// ==== 0010dd3c  __clone  size=64

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned
   int, std::allocator<unsigned int> >&)::$_3,
   std::allocator<OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned int,
   std::allocator<unsigned int> >&)::$_3>, void ()>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::$_3,std::allocator<OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::$_3>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::__3,std::allocator<OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::__3>,void()>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)operator_new(0x20);
  *puVar1 = &PTR____base_0011c9c8;
  uVar3 = *(undefined8 *)(this + 8);
  uVar2 = *(undefined8 *)(this + 0x18);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 0010dd7c  __clone  size=32

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned
   int, std::allocator<unsigned int> >&)::$_3,
   std::allocator<OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned int,
   std::allocator<unsigned int> >&)::$_3>, void ()>::__clone(std::__function::__base<void ()>*)
   const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::$_3,std::allocator<OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::$_3>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::__3,std::allocator<OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::__3>,void()>
          *this,__base *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined ***)param_1 = &PTR____base_0011c9c8;
  uVar2 = *(undefined8 *)(this + 0x10);
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 0010dd9c  operator()  size=48

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned
   int, std::allocator<unsigned int> >&)::$_3,
   std::allocator<OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned int,
   std::allocator<unsigned int> >&)::$_3>, void ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::$_3,std::allocator<OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::$_3>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::__3,std::allocator<OVR::OS::SnapdragonProfilerLib::StartRealtimeMonitor(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::__3>,void()>
             *this)

{
  undefined4 uVar1;
  
  uVar1 = qprofiler_StartRealtimeMonitor(*(undefined8 *)(this + 8),*(undefined8 *)(this + 0x10));
  **(undefined4 **)(this + 0x18) = uVar1;
  return;
}


// ==== 0010ddcc  __clone  size=56

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor()::$_4,
   std::allocator<OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor()::$_4>, void ()>::__clone()
   const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor()::$_4,std::allocator<OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor()::$_4>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor()::__4,std::allocator<OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor()::__4>,void()>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011ca10;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010de04  __clone  size=24

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor()::$_4,
   std::allocator<OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor()::$_4>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor()::$_4,std::allocator<OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor()::$_4>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor()::__4,std::allocator<OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor()::__4>,void()>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_0011ca10;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010de1c  operator()  size=40

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor()::$_4,
   std::allocator<OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor()::$_4>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor()::$_4,std::allocator<OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor()::$_4>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor()::__4,std::allocator<OVR::OS::SnapdragonProfilerLib::StopRealtimeMonitor()::__4>,void()>
             *this)

{
  undefined4 uVar1;
  
  uVar1 = qprofiler_StopRealtimeMonitor();
  **(undefined4 **)(this + 8) = uVar1;
  return;
}


// ==== 0010de44  __clone  size=56

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics()::$_5,
   std::allocator<OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics()::$_5>, void
   ()>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics()::$_5,std::allocator<OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics()::$_5>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics()::__5,std::allocator<OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics()::__5>,void()>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x18);
  *puVar1 = &PTR____base_0011ca58;
  uVar2 = *(undefined8 *)(this + 8);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 0010de7c  __clone  size=24

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics()::$_5,
   std::allocator<OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics()::$_5>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics()::$_5,std::allocator<OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics()::$_5>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics()::__5,std::allocator<OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics()::__5>,void()>
          *this,__base *param_1)

{
  undefined8 uVar1;
  
  *(undefined ***)param_1 = &PTR____base_0011ca58;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 0010de94  operator()  size=12

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics()::$_5,
   std::allocator<OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics()::$_5>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics()::$_5,std::allocator<OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics()::$_5>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics()::__5,std::allocator<OVR::OS::SnapdragonProfilerLib::GetAvailableRealtimeMetrics()::__5>,void()>
             *this)

{
  qprofiler_GetAvailableRealtimeMetrics(*(undefined8 *)(this + 8),*(undefined8 *)(this + 0x10));
  return;
}


// ==== 0010dea0  FUN_0010dea0  size=264

void FUN_0010dea0(long *param_1,undefined4 *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  String16 *this;
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar3 = (param_1[1] - *param_1 >> 3) * -0x5555555555555555;
  uVar1 = lVar3 + 1;
  if (uVar1 < 0xaaaaaaaaaaaaaab) {
    lVar6 = param_1[2] - *param_1 >> 3;
    uVar5 = 0xaaaaaaaaaaaaaaa;
    if (((ulong)(lVar6 * -0x5555555555555555) < 0x555555555555555) &&
       (uVar4 = lVar6 * 0x5555555555555556, uVar5 = uVar1, uVar1 <= uVar4)) {
      uVar5 = uVar4;
    }
    FUN_0010dfa8(auStack_60,uVar5,lVar3,param_1 + 2);
    this = (String16 *)(local_50 + 4);
    *local_50 = *param_2;
    android::String16::String16((String16 *)(local_50 + 2),(String16 *)(param_2 + 2));
    android::String16::String16(this,(String16 *)(param_2 + 4));
    local_50 = local_50 + 6;
    FUN_0010e01c(param_1,auStack_60);
    FUN_0010e080(auStack_60);
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return;
    }
  }
  else {
    std::__vector_base_common<true>::__throw_length_error();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010dfa8  FUN_0010dfa8  size=116

void FUN_0010dfa8(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_2 * 0x18);
  }
  pvVar2 = (void *)((long)pvVar1 + param_3 * 0x18);
  *param_1 = pvVar1;
  param_1[1] = pvVar2;
  param_1[2] = pvVar2;
  param_1[3] = (void *)((long)pvVar1 + param_2 * 0x18);
  return;
}


// ==== 0010e01c  FUN_0010e01c  size=100

void FUN_0010e01c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  std::allocator_traits<std::allocator<OVR::OS::MetricProperties>>::
  __construct_backward<OVR::OS::MetricProperties*>
            ((allocator *)(param_1 + 2),(MetricProperties *)*param_1,(MetricProperties *)param_1[1],
             (MetricProperties **)(param_2 + 1));
  uVar1 = *param_1;
  *param_1 = param_2[1];
  param_2[1] = uVar1;
  uVar1 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = uVar1;
  uVar1 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = uVar1;
  *param_2 = param_2[1];
  return;
}


// ==== 0010e080  FUN_0010e080  size=56

void FUN_0010e080(__split_buffer<OVR::OS::MetricProperties,std::allocator<OVR::OS::MetricProperties>&>
                  *param_1)

{
  std::__split_buffer<OVR::OS::MetricProperties,std::allocator<OVR::OS::MetricProperties>&>::
  __destruct_at_end(param_1,*(MetricProperties **)(param_1 + 8));
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
    return;
  }
  return;
}


// ==== 0010e0b8  __construct_backward<OVR::OS::MetricProperties*>  size=108

/* void std::allocator_traits<std::allocator<OVR::OS::MetricProperties>
   >::__construct_backward<OVR::OS::MetricProperties*>(std::allocator<OVR::OS::MetricProperties>&,
   OVR::OS::MetricProperties*, OVR::OS::MetricProperties*, OVR::OS::MetricProperties*&) */

void std::allocator_traits<std::allocator<OVR::OS::MetricProperties>>::
     __construct_backward<OVR::OS::MetricProperties*>
               (allocator *param_1,MetricProperties *param_2,MetricProperties *param_3,
               MetricProperties **param_4)

{
  MetricProperties *pMVar1;
  MetricProperties *pMVar2;
  
  if (param_3 != param_2) {
    pMVar2 = *param_4;
    do {
      pMVar1 = param_3 + -0x18;
      *(undefined4 *)(pMVar2 + -0x18) = *(undefined4 *)pMVar1;
      android::String16::String16((String16 *)(pMVar2 + -0x10),(String16 *)(param_3 + -0x10));
      android::String16::String16((String16 *)(pMVar2 + -8),(String16 *)(param_3 + -8));
      pMVar2 = *param_4 + -0x18;
      *param_4 = pMVar2;
      param_3 = pMVar1;
    } while (param_2 != pMVar1);
  }
  return;
}


// ==== 0010e124  __destruct_at_end  size=88

/* std::__split_buffer<OVR::OS::MetricProperties,
   std::allocator<OVR::OS::MetricProperties>&>::__destruct_at_end(OVR::OS::MetricProperties*) */

void __thiscall
std::__split_buffer<OVR::OS::MetricProperties,std::allocator<OVR::OS::MetricProperties>&>::
__destruct_at_end(__split_buffer<OVR::OS::MetricProperties,std::allocator<OVR::OS::MetricProperties>&>
                  *this,MetricProperties *param_1)

{
  MetricProperties *pMVar1;
  
  pMVar1 = *(MetricProperties **)(this + 0x10);
  while (pMVar1 != param_1) {
    *(MetricProperties **)(this + 0x10) = pMVar1 + -0x18;
    android::String16::~String16((String16 *)(pMVar1 + -8));
    android::String16::~String16((String16 *)(pMVar1 + -0x10));
    pMVar1 = *(MetricProperties **)(this + 0x10);
  }
  return;
}


// ==== 0010e17c  __clone  size=56

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::GetRealtimeValues()::$_6,
   std::allocator<OVR::OS::SnapdragonProfilerLib::GetRealtimeValues()::$_6>, void ()>::__clone()
   const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::GetRealtimeValues()::$_6,std::allocator<OVR::OS::SnapdragonProfilerLib::GetRealtimeValues()::$_6>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::GetRealtimeValues()::__6,std::allocator<OVR::OS::SnapdragonProfilerLib::GetRealtimeValues()::__6>,void()>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x18);
  *puVar1 = &PTR____base_0011caa0;
  uVar2 = *(undefined8 *)(this + 8);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 0010e1b4  __clone  size=24

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::GetRealtimeValues()::$_6,
   std::allocator<OVR::OS::SnapdragonProfilerLib::GetRealtimeValues()::$_6>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::GetRealtimeValues()::$_6,std::allocator<OVR::OS::SnapdragonProfilerLib::GetRealtimeValues()::$_6>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::GetRealtimeValues()::__6,std::allocator<OVR::OS::SnapdragonProfilerLib::GetRealtimeValues()::__6>,void()>
          *this,__base *param_1)

{
  undefined8 uVar1;
  
  *(undefined ***)param_1 = &PTR____base_0011caa0;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 0010e1cc  operator()  size=12

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::GetRealtimeValues()::$_6,
   std::allocator<OVR::OS::SnapdragonProfilerLib::GetRealtimeValues()::$_6>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::GetRealtimeValues()::$_6,std::allocator<OVR::OS::SnapdragonProfilerLib::GetRealtimeValues()::$_6>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::GetRealtimeValues()::__6,std::allocator<OVR::OS::SnapdragonProfilerLib::GetRealtimeValues()::__6>,void()>
             *this)

{
  qprofiler_GetRealtimeValues(*(undefined8 *)(this + 8),*(undefined8 *)(this + 0x10));
  return;
}


// ==== 0010e1d8  FUN_0010e1d8  size=284

void FUN_0010e1d8(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *local_58;
  long *plStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = param_1[1] - *param_1 >> 3;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3d != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_0010e2f0;
  }
  lVar2 = param_1[2] - *param_1;
  plStack_50 = param_1 + 2;
  if ((ulong)(lVar2 >> 3) < 0xfffffffffffffff) {
    uVar3 = lVar2 >> 2;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 != 0) {
      if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_0010e25c;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0x1fffffffffffffff;
LAB_0010e25c:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 3);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar4 * 8);
  local_58 = (void *)((long)local_70 + uVar5 * 8);
  local_60 = local_68 + 1;
  *local_68 = *param_2;
  FUN_0010e2f4(param_1,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 8U >> 3 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0010e2f0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e2f4  FUN_0010e2f4  size=120

void FUN_0010e2f4(undefined8 *param_1,undefined8 *param_2)

{
  void *__src;
  void *__dest;
  size_t __n;
  undefined8 uVar1;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  __dest = (void *)(param_2[1] - __n);
  param_2[1] = __dest;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
    __dest = (void *)param_2[1];
  }
  uVar1 = *param_1;
  *param_1 = __dest;
  param_2[1] = uVar1;
  uVar1 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = uVar1;
  uVar1 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = uVar1;
  *param_2 = param_2[1];
  return;
}


// ==== 0010e36c  __clone  size=56

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::StartProfiling()::$_7,
   std::allocator<OVR::OS::SnapdragonProfilerLib::StartProfiling()::$_7>, void ()>::__clone() const
    */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::StartProfiling()::$_7,std::allocator<OVR::OS::SnapdragonProfilerLib::StartProfiling()::$_7>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::StartProfiling()::__7,std::allocator<OVR::OS::SnapdragonProfilerLib::StartProfiling()::__7>,void()>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011cae8;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010e3a4  __clone  size=24

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::StartProfiling()::$_7,
   std::allocator<OVR::OS::SnapdragonProfilerLib::StartProfiling()::$_7>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::StartProfiling()::$_7,std::allocator<OVR::OS::SnapdragonProfilerLib::StartProfiling()::$_7>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::StartProfiling()::__7,std::allocator<OVR::OS::SnapdragonProfilerLib::StartProfiling()::__7>,void()>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_0011cae8;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010e3bc  operator()  size=68

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::StartProfiling()::$_7,
   std::allocator<OVR::OS::SnapdragonProfilerLib::StartProfiling()::$_7>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::StartProfiling()::$_7,std::allocator<OVR::OS::SnapdragonProfilerLib::StartProfiling()::$_7>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::StartProfiling()::__7,std::allocator<OVR::OS::SnapdragonProfilerLib::StartProfiling()::__7>,void()>
             *this)

{
  undefined4 uVar1;
  
  uVar1 = qprofiler_EnablePerProcessGPUProfiling(1,1);
  **(undefined4 **)(this + 8) = uVar1;
  property_set("ovr.pil.vklayer",&DAT_0010673a);
  return;
}


// ==== 0010e400  __clone  size=56

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::StopProfiling()::$_8,
   std::allocator<OVR::OS::SnapdragonProfilerLib::StopProfiling()::$_8>, void ()>::__clone() const
    */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::StopProfiling()::$_8,std::allocator<OVR::OS::SnapdragonProfilerLib::StopProfiling()::$_8>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::StopProfiling()::__8,std::allocator<OVR::OS::SnapdragonProfilerLib::StopProfiling()::__8>,void()>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011cb30;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010e438  __clone  size=24

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::StopProfiling()::$_8,
   std::allocator<OVR::OS::SnapdragonProfilerLib::StopProfiling()::$_8>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::StopProfiling()::$_8,std::allocator<OVR::OS::SnapdragonProfilerLib::StopProfiling()::$_8>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::StopProfiling()::__8,std::allocator<OVR::OS::SnapdragonProfilerLib::StopProfiling()::__8>,void()>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_0011cb30;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010e450  operator()  size=92

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::StopProfiling()::$_8,
   std::allocator<OVR::OS::SnapdragonProfilerLib::StopProfiling()::$_8>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::StopProfiling()::$_8,std::allocator<OVR::OS::SnapdragonProfilerLib::StopProfiling()::$_8>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::StopProfiling()::__8,std::allocator<OVR::OS::SnapdragonProfilerLib::StopProfiling()::__8>,void()>
             *this)

{
  undefined4 uVar1;
  
  if (**(int **)(this + 8) != 0) {
    return;
  }
  uVar1 = qprofiler_EnablePerProcessGPUProfiling(0,0xffffffff);
  **(undefined4 **)(this + 8) = uVar1;
  property_set("ovr.pil.vklayer",&DAT_00106827);
  return;
}


// ==== 0010e4ac  __clone  size=56

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::AttachToProcess(int)::$_9,
   std::allocator<OVR::OS::SnapdragonProfilerLib::AttachToProcess(int)::$_9>, void ()>::__clone()
   const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::AttachToProcess(int)::$_9,std::allocator<OVR::OS::SnapdragonProfilerLib::AttachToProcess(int)::$_9>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::AttachToProcess(int)::__9,std::allocator<OVR::OS::SnapdragonProfilerLib::AttachToProcess(int)::__9>,void()>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x18);
  *puVar1 = &PTR____base_0011cb78;
  uVar2 = *(undefined8 *)(this + 8);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 0010e4e4  __clone  size=24

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::AttachToProcess(int)::$_9,
   std::allocator<OVR::OS::SnapdragonProfilerLib::AttachToProcess(int)::$_9>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::AttachToProcess(int)::$_9,std::allocator<OVR::OS::SnapdragonProfilerLib::AttachToProcess(int)::$_9>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::AttachToProcess(int)::__9,std::allocator<OVR::OS::SnapdragonProfilerLib::AttachToProcess(int)::__9>,void()>
          *this,__base *param_1)

{
  undefined8 uVar1;
  
  *(undefined ***)param_1 = &PTR____base_0011cb78;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 0010e4fc  operator()  size=48

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::AttachToProcess(int)::$_9,
   std::allocator<OVR::OS::SnapdragonProfilerLib::AttachToProcess(int)::$_9>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::AttachToProcess(int)::$_9,std::allocator<OVR::OS::SnapdragonProfilerLib::AttachToProcess(int)::$_9>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::AttachToProcess(int)::__9,std::allocator<OVR::OS::SnapdragonProfilerLib::AttachToProcess(int)::__9>,void()>
             *this)

{
  undefined4 uVar1;
  
  uVar1 = qprofiler_SelectProcess(*(undefined4 *)(this + 0x10),500);
  **(undefined4 **)(this + 8) = uVar1;
  return;
}


// ==== 0010e52c  __clone  size=56

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses()::$_10,
   std::allocator<OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses()::$_10>, void ()>::__clone()
   const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses()::$_10,std::allocator<OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses()::$_10>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses()::__10,std::allocator<OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses()::__10>,void()>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011cbc0;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010e564  __clone  size=24

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses()::$_10,
   std::allocator<OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses()::$_10>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses()::$_10,std::allocator<OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses()::$_10>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses()::__10,std::allocator<OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses()::__10>,void()>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_0011cbc0;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010e57c  operator()  size=48

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses()::$_10,
   std::allocator<OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses()::$_10>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses()::$_10,std::allocator<OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses()::$_10>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses()::__10,std::allocator<OVR::OS::SnapdragonProfilerLib::AttachToAllProcesses()::__10>,void()>
             *this)

{
  undefined4 uVar1;
  
  uVar1 = qprofiler_SelectProcess(0xffffffff,500);
  **(undefined4 **)(this + 8) = uVar1;
  return;
}


// ==== 0010e5ac  __clone  size=56

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::DetachProcess(int)::$_11,
   std::allocator<OVR::OS::SnapdragonProfilerLib::DetachProcess(int)::$_11>, void ()>::__clone()
   const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::DetachProcess(int)::$_11,std::allocator<OVR::OS::SnapdragonProfilerLib::DetachProcess(int)::$_11>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::DetachProcess(int)::__11,std::allocator<OVR::OS::SnapdragonProfilerLib::DetachProcess(int)::__11>,void()>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x18);
  *puVar1 = &PTR____base_0011cc08;
  uVar2 = *(undefined8 *)(this + 8);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 0010e5e4  __clone  size=24

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::DetachProcess(int)::$_11,
   std::allocator<OVR::OS::SnapdragonProfilerLib::DetachProcess(int)::$_11>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::DetachProcess(int)::$_11,std::allocator<OVR::OS::SnapdragonProfilerLib::DetachProcess(int)::$_11>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::DetachProcess(int)::__11,std::allocator<OVR::OS::SnapdragonProfilerLib::DetachProcess(int)::__11>,void()>
          *this,__base *param_1)

{
  undefined8 uVar1;
  
  *(undefined ***)param_1 = &PTR____base_0011cc08;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 0010e5fc  operator()  size=44

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::DetachProcess(int)::$_11,
   std::allocator<OVR::OS::SnapdragonProfilerLib::DetachProcess(int)::$_11>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::DetachProcess(int)::$_11,std::allocator<OVR::OS::SnapdragonProfilerLib::DetachProcess(int)::$_11>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::DetachProcess(int)::__11,std::allocator<OVR::OS::SnapdragonProfilerLib::DetachProcess(int)::__11>,void()>
             *this)

{
  undefined4 uVar1;
  
  uVar1 = qprofiler_DeselectProcess(*(undefined4 *)(this + 0x10));
  **(undefined4 **)(this + 8) = uVar1;
  return;
}


// ==== 0010e628  __clone  size=56

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::DetachAllProcesses()::$_12,
   std::allocator<OVR::OS::SnapdragonProfilerLib::DetachAllProcesses()::$_12>, void ()>::__clone()
   const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::DetachAllProcesses()::$_12,std::allocator<OVR::OS::SnapdragonProfilerLib::DetachAllProcesses()::$_12>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::DetachAllProcesses()::__12,std::allocator<OVR::OS::SnapdragonProfilerLib::DetachAllProcesses()::__12>,void()>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011cc50;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010e660  __clone  size=24

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::DetachAllProcesses()::$_12,
   std::allocator<OVR::OS::SnapdragonProfilerLib::DetachAllProcesses()::$_12>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::DetachAllProcesses()::$_12,std::allocator<OVR::OS::SnapdragonProfilerLib::DetachAllProcesses()::$_12>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::DetachAllProcesses()::__12,std::allocator<OVR::OS::SnapdragonProfilerLib::DetachAllProcesses()::__12>,void()>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_0011cc50;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010e678  operator()  size=44

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::DetachAllProcesses()::$_12,
   std::allocator<OVR::OS::SnapdragonProfilerLib::DetachAllProcesses()::$_12>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::DetachAllProcesses()::$_12,std::allocator<OVR::OS::SnapdragonProfilerLib::DetachAllProcesses()::$_12>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::DetachAllProcesses()::__12,std::allocator<OVR::OS::SnapdragonProfilerLib::DetachAllProcesses()::__12>,void()>
             *this)

{
  undefined4 uVar1;
  
  uVar1 = qprofiler_DeselectProcess(0xffffffff);
  **(undefined4 **)(this + 8) = uVar1;
  return;
}


// ==== 0010e6a4  __clone  size=56

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int,
   std::allocator<int> >&)::$_13,
   std::allocator<OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int,
   std::allocator<int> >&)::$_13>, void ()>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int,std::allocator<int>>&)::$_13,std::allocator<OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int,std::allocator<int>>&)::$_13>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int,std::allocator<int>>&)::__13,std::allocator<OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int,std::allocator<int>>&)::__13>,void()>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x18);
  *puVar1 = &PTR____base_0011cc98;
  uVar2 = *(undefined8 *)(this + 8);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 0010e6dc  __clone  size=24

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int,
   std::allocator<int> >&)::$_13,
   std::allocator<OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int,
   std::allocator<int> >&)::$_13>, void ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int,std::allocator<int>>&)::$_13,std::allocator<OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int,std::allocator<int>>&)::$_13>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int,std::allocator<int>>&)::__13,std::allocator<OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int,std::allocator<int>>&)::__13>,void()>
          *this,__base *param_1)

{
  undefined8 uVar1;
  
  *(undefined ***)param_1 = &PTR____base_0011cc98;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 0010e6f4  operator()  size=200

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int,
   std::allocator<int> >&)::$_13,
   std::allocator<OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int,
   std::allocator<int> >&)::$_13>, void ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int,std::allocator<int>>&)::$_13,std::allocator<OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int,std::allocator<int>>&)::$_13>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int,std::allocator<int>>&)::__13,std::allocator<OVR::OS::SnapdragonProfilerLib::GetAttachedProcesses(std::vector<int,std::allocator<int>>&)::__13>,void()>
             *this)

{
  long lVar1;
  undefined4 uVar2;
  vector<int,std::allocator<int>> *this_00;
  long lVar3;
  ulong uVar4;
  ulong local_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = 0;
  uVar2 = qprofiler_GetSelectedProcesses(&local_40,&local_48);
  **(undefined4 **)(this + 8) = uVar2;
  if ((**(int **)(this + 8) == 0) && (local_48 != 0)) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      this_00 = *(vector<int,std::allocator<int>> **)(this + 0x10);
      if (*(int **)(this_00 + 8) == *(int **)(this_00 + 0x10)) {
        vector<int,std::allocator<int>>::__push_back_slow_path<int_const&>
                  (this_00,(int *)(local_40 + lVar3));
      }
      else {
        **(int **)(this_00 + 8) = *(int *)(local_40 + lVar3);
        *(long *)(this_00 + 8) = *(long *)(this_00 + 8) + 4;
      }
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 4;
    } while (uVar4 < local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e7bc  __push_back_slow_path<int_const&>  size=284

/* void std::vector<int, std::allocator<int> >::__push_back_slow_path<int const&>(int const&) */

void __thiscall
std::vector<int,std::allocator<int>>::__push_back_slow_path<int_const&>
          (vector<int,std::allocator<int>> *this,int *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  int *local_68;
  int *local_60;
  void *local_58;
  vector<int,std::allocator<int>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 2;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3e != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_0010e8d4;
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 2) < 0x1fffffffffffffff) {
    uVar3 = lVar2 >> 1;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 != 0) {
      if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_0010e840;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0x3fffffffffffffff;
LAB_0010e840:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 2);
  }
  local_68 = (int *)((long)local_70 + lVar4 * 4);
  local_58 = (void *)((long)local_70 + uVar5 * 4);
  local_60 = local_68 + 1;
  *local_68 = *param_1;
  __swap_out_circular_buffer(this,(__split_buffer *)&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 4U >> 2 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0010e8d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e8d8  __swap_out_circular_buffer  size=120

/* std::vector<int, std::allocator<int> >::__swap_out_circular_buffer(std::__split_buffer<int,
   std::allocator<int>&>&) */

void __thiscall
std::vector<int,std::allocator<int>>::__swap_out_circular_buffer
          (vector<int,std::allocator<int>> *this,__split_buffer *param_1)

{
  void *__src;
  void *__dest;
  size_t __n;
  undefined8 uVar1;
  
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  __dest = (void *)(*(long *)(param_1 + 8) - __n);
  *(void **)(param_1 + 8) = __dest;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
    __dest = *(void **)(param_1 + 8);
  }
  uVar1 = *(undefined8 *)this;
  *(void **)this = __dest;
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0010e950  __clone  size=64

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16
   const&, int&)::$_14,
   std::allocator<OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16 const&,
   int&)::$_14>, void ()>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16_const&,int&)::$_14,std::allocator<OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16_const&,int&)::$_14>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16_const&,int&)::__14,std::allocator<OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16_const&,int&)::__14>,void()>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)operator_new(0x20);
  *puVar1 = &PTR____base_0011cce0;
  uVar3 = *(undefined8 *)(this + 8);
  uVar2 = *(undefined8 *)(this + 0x18);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 0010e990  __clone  size=32

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16
   const&, int&)::$_14,
   std::allocator<OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16 const&,
   int&)::$_14>, void ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16_const&,int&)::$_14,std::allocator<OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16_const&,int&)::$_14>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16_const&,int&)::__14,std::allocator<OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16_const&,int&)::__14>,void()>
          *this,__base *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined ***)param_1 = &PTR____base_0011cce0;
  uVar2 = *(undefined8 *)(this + 0x10);
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 0010e9b0  operator()  size=112

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16
   const&, int&)::$_14,
   std::allocator<OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16 const&,
   int&)::$_14>, void ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16_const&,int&)::$_14,std::allocator<OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16_const&,int&)::$_14>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16_const&,int&)::__14,std::allocator<OVR::OS::SnapdragonProfilerLib::ProcessNameToProcessId(android::String16_const&,int&)::__14>,void()>
             *this)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  android::String8::String8((String8 *)&local_30,*(String16 **)(this + 0x10));
  uVar2 = qprofiler_GetProcessIDByName(local_30,300,*(undefined8 *)(this + 0x18));
  **(undefined4 **)(this + 8) = uVar2;
  android::String8::~String8((String8 *)&local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ea20  __clone  size=56

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel)::$_15,
   std::allocator<OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel)::$_15>,
   void ()>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel)::$_15,std::allocator<OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel)::$_15>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel)::__15,std::allocator<OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel)::__15>,void()>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x18);
  *puVar1 = &PTR____base_0011cd28;
  uVar2 = *(undefined8 *)(this + 8);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 0010ea58  __clone  size=24

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel)::$_15,
   std::allocator<OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel)::$_15>,
   void ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel)::$_15,std::allocator<OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel)::$_15>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel)::__15,std::allocator<OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel)::__15>,void()>
          *this,__base *param_1)

{
  undefined8 uVar1;
  
  *(undefined ***)param_1 = &PTR____base_0011cd28;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 0010ea70  operator()  size=56

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel)::$_15,
   std::allocator<OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel)::$_15>,
   void ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel)::$_15,std::allocator<OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel)::$_15>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel)::__15,std::allocator<OVR::OS::SnapdragonProfilerLib::StartRenderStageTrace(OVR::OS::RenderStageTraceDetailLevel)::__15>,void()>
             *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x10) == 0) {
    uVar1 = qprofiler_StartRenderingStagesLowOverheadTrace();
  }
  else {
    uVar1 = qprofiler_StartRenderingStagesTrace();
  }
  **(undefined4 **)(this + 8) = uVar1;
  return;
}


// ==== 0010eaa8  FUN_0010eaa8  size=84

void FUN_0010eaa8(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[3] != 0) {
    FUN_0010dacc(param_1,param_1[2]);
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


// ==== 0010eafc  __clone  size=64

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,
   std::allocator<oculus::os::gpuprofiling::SurfaceData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceStageData,
   std::allocator<oculus::os::gpuprofiling::SurfaceStageData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceBinData,
   std::allocator<oculus::os::gpuprofiling::SurfaceBinData> >&, bool)::$_16,
   std::allocator<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,
   std::allocator<oculus::os::gpuprofiling::SurfaceData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceStageData,
   std::allocator<oculus::os::gpuprofiling::SurfaceStageData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceBinData,
   std::allocator<oculus::os::gpuprofiling::SurfaceBinData> >&, bool)::$_16>, void ()>::__clone()
   const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::$_16,std::allocator<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::$_16>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::__16,std::allocator<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::__16>,void()>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)operator_new(0x20);
  *puVar1 = &PTR____base_0011cd70;
  uVar3 = *(undefined8 *)(this + 8);
  uVar2 = *(undefined8 *)(this + 0x18);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 0010eb3c  __clone  size=32

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,
   std::allocator<oculus::os::gpuprofiling::SurfaceData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceStageData,
   std::allocator<oculus::os::gpuprofiling::SurfaceStageData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceBinData,
   std::allocator<oculus::os::gpuprofiling::SurfaceBinData> >&, bool)::$_16,
   std::allocator<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,
   std::allocator<oculus::os::gpuprofiling::SurfaceData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceStageData,
   std::allocator<oculus::os::gpuprofiling::SurfaceStageData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceBinData,
   std::allocator<oculus::os::gpuprofiling::SurfaceBinData> >&, bool)::$_16>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::$_16,std::allocator<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::$_16>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::__16,std::allocator<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::__16>,void()>
          *this,__base *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined ***)param_1 = &PTR____base_0011cd70;
  uVar2 = *(undefined8 *)(this + 0x10);
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 0010eb5c  operator()  size=60

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,
   std::allocator<oculus::os::gpuprofiling::SurfaceData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceStageData,
   std::allocator<oculus::os::gpuprofiling::SurfaceStageData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceBinData,
   std::allocator<oculus::os::gpuprofiling::SurfaceBinData> >&, bool)::$_16,
   std::allocator<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,
   std::allocator<oculus::os::gpuprofiling::SurfaceData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceStageData,
   std::allocator<oculus::os::gpuprofiling::SurfaceStageData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceBinData,
   std::allocator<oculus::os::gpuprofiling::SurfaceBinData> >&, bool)::$_16>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::$_16,std::allocator<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::$_16>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::__16,std::allocator<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::__16>,void()>
             *this)

{
  undefined4 uVar1;
  
  if (this[0x18] ==
      (__func<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::__16,std::allocator<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::__16>,void()>
       )0x0) {
    uVar1 = qprofiler_PollRenderingStagesTrace(*(undefined8 *)(this + 0x10));
  }
  else {
    uVar1 = qprofiler_StopRenderingStagesTrace();
  }
  **(undefined4 **)(this + 8) = uVar1;
  return;
}


// ==== 0010eb98  FUN_0010eb98  size=296

void FUN_0010eb98(long *param_1,void *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  void *local_60;
  long local_58;
  void *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar3 = (param_1[1] - *param_1 >> 4) * -0x1111111111111111;
  uVar1 = lVar3 + 1;
  if (uVar1 < 0x111111111111112) {
    lVar6 = param_1[2] - *param_1 >> 4;
    uVar5 = 0x111111111111111;
    if (((ulong)(lVar6 * -0x1111111111111111) < 0x88888888888888) &&
       (uVar4 = lVar6 * -0x2222222222222222, uVar5 = uVar1, uVar1 <= uVar4)) {
      uVar5 = uVar4;
    }
    FUN_0010ecc0(&local_60,uVar5,lVar3,param_1 + 2);
    memcpy(local_50,param_2,0xf0);
    local_50 = (void *)((long)local_50 + 0xf0);
    FUN_0010e2f4(param_1,&local_60);
    if ((long)local_50 - local_58 != 0) {
      local_50 = (void *)((long)local_50 +
                         ((((long)local_50 - local_58) - 0xf0U) / 0xf0 ^ 0xffffffffffffffff) * 0xf0)
      ;
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return;
    }
  }
  else {
    std::__vector_base_common<true>::__throw_length_error();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ecc0  FUN_0010ecc0  size=116

void FUN_0010ecc0(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x111111111111111 < param_2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_2 * 0xf0);
  }
  pvVar2 = (void *)((long)pvVar1 + param_3 * 0xf0);
  *param_1 = pvVar1;
  param_1[1] = pvVar2;
  param_1[2] = pvVar2;
  param_1[3] = (void *)((long)pvVar1 + param_2 * 0xf0);
  return;
}


// ==== 0010ed34  FUN_0010ed34  size=348

void FUN_0010ed34(vector<unsigned_long,std::allocator<unsigned_long>> *param_1,ulong param_2,
                 undefined8 *param_3)

{
  long lVar1;
  void *__src;
  long lVar2;
  void *__dest;
  undefined8 *puVar3;
  size_t __n;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *local_58;
  vector<unsigned_long,std::allocator<unsigned_long>> *pvStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar4 = *(undefined8 **)(param_1 + 8);
  if (param_2 <= (ulong)(*(long *)(param_1 + 0x10) - (long)puVar4 >> 3)) {
    do {
      param_2 = param_2 - 1;
      *puVar4 = *param_3;
      puVar4 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
      *(undefined8 **)(param_1 + 8) = puVar4;
    } while (param_2 != 0);
    goto LAB_0010ee54;
  }
  pvStack_50 = param_1 + 0x10;
  lVar1 = (long)puVar4 - *(long *)param_1 >> 3;
  uVar8 = param_2 + lVar1;
  if (uVar8 >> 0x3d != 0) {
    auVar9 = std::__vector_base_common<true>::__throw_length_error();
    puVar3 = auVar9._8_8_;
    puVar4 = auVar9._0_8_;
    __src = (void *)*puVar4;
    __n = puVar4[1] - (long)__src;
    __dest = (void *)(puVar3[1] - __n);
    puVar3[1] = __dest;
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
      __dest = (void *)puVar3[1];
    }
    uVar5 = *puVar4;
    *puVar4 = __dest;
    puVar3[1] = uVar5;
    uVar5 = puVar4[1];
    puVar4[1] = puVar3[2];
    puVar3[2] = uVar5;
    uVar5 = puVar4[2];
    puVar4[2] = puVar3[3];
    puVar3[3] = uVar5;
    *puVar3 = puVar3[1];
    return;
  }
  lVar6 = *(long *)(param_1 + 0x10) - *(long *)param_1;
  if ((ulong)(lVar6 >> 3) < 0xfffffffffffffff) {
    uVar7 = lVar6 >> 2;
    if (uVar8 <= uVar7) {
      uVar8 = uVar7;
    }
    local_58 = (void *)0x0;
    if (uVar8 != 0) {
      if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_0010ede4;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar8 = 0x1fffffffffffffff;
LAB_0010ede4:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar8 << 3);
  }
  local_58 = (void *)((long)local_70 + uVar8 * 8);
  local_68 = (undefined8 *)((long)local_70 + lVar1 * 8);
  local_60 = local_68;
  do {
    param_2 = param_2 - 1;
    *local_60 = *param_3;
    local_60 = local_60 + 1;
  } while (param_2 != 0);
  std::vector<unsigned_long,std::allocator<unsigned_long>>::__swap_out_circular_buffer
            (param_1,(__split_buffer *)&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 8U >> 3 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
LAB_0010ee54:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010ee90  __swap_out_circular_buffer  size=120

/* std::vector<unsigned long, std::allocator<unsigned long>
   >::__swap_out_circular_buffer(std::__split_buffer<unsigned long, std::allocator<unsigned
   long>&>&) */

void __thiscall
std::vector<unsigned_long,std::allocator<unsigned_long>>::__swap_out_circular_buffer
          (vector<unsigned_long,std::allocator<unsigned_long>> *this,__split_buffer *param_1)

{
  void *__src;
  void *__dest;
  size_t __n;
  undefined8 uVar1;
  
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  __dest = (void *)(*(long *)(param_1 + 8) - __n);
  *(void **)(param_1 + 8) = __dest;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
    __dest = *(void **)(param_1 + 8);
  }
  uVar1 = *(undefined8 *)this;
  *(void **)this = __dest;
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0010ef08  FUN_0010ef08  size=292

void FUN_0010ef08(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  void *local_60;
  long local_58;
  undefined8 *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar3 = (param_1[1] - *param_1 >> 4) * -0x5555555555555555;
  uVar1 = lVar3 + 1;
  if (uVar1 < 0x555555555555556) {
    lVar6 = param_1[2] - *param_1 >> 4;
    uVar5 = 0x555555555555555;
    if (((ulong)(lVar6 * -0x5555555555555555) < 0x2aaaaaaaaaaaaaa) &&
       (uVar4 = lVar6 * 0x5555555555555556, uVar5 = uVar1, uVar1 <= uVar4)) {
      uVar5 = uVar4;
    }
    FUN_0010f02c(&local_60,uVar5,lVar3,param_1 + 2);
    uVar11 = param_2[2];
    uVar8 = param_2[5];
    uVar7 = param_2[4];
    uVar10 = param_2[1];
    uVar9 = *param_2;
    local_50[3] = param_2[3];
    local_50[2] = uVar11;
    local_50[5] = uVar8;
    local_50[4] = uVar7;
    local_50[1] = uVar10;
    *local_50 = uVar9;
    local_50 = local_50 + 6;
    FUN_0010e2f4(param_1,&local_60);
    if ((long)local_50 - local_58 != 0) {
      local_50 = local_50 + ((((long)local_50 - local_58) - 0x30U) / 0x30 ^ 0xffffffffffffffff) * 6;
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return;
    }
  }
  else {
    std::__vector_base_common<true>::__throw_length_error();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f02c  FUN_0010f02c  size=116

void FUN_0010f02c(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x555555555555555 < param_2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_2 * 0x30);
  }
  pvVar2 = (void *)((long)pvVar1 + param_3 * 0x30);
  *param_1 = pvVar1;
  param_1[1] = pvVar2;
  param_1[2] = pvVar2;
  param_1[3] = (void *)((long)pvVar1 + param_2 * 0x30);
  return;
}


// ==== 0010f0a0  FUN_0010f0a0  size=288

void FUN_0010f0a0(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *local_58;
  long *plStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = param_1[1] - *param_1 >> 5;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3b != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_0010f1bc;
  }
  lVar2 = param_1[2] - *param_1;
  plStack_50 = param_1 + 2;
  if ((ulong)(lVar2 >> 5) < 0x3ffffffffffffff) {
    uVar3 = lVar2 >> 4;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 != 0) {
      if (uVar5 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_0010f124;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0x7ffffffffffffff;
LAB_0010f124:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 5);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar4 * 0x20);
  local_58 = (void *)((long)local_70 + uVar5 * 0x20);
  uVar6 = *param_2;
  uVar8 = param_2[3];
  uVar7 = param_2[2];
  local_60 = local_68 + 4;
  local_68[1] = param_2[1];
  *local_68 = uVar6;
  local_68[3] = uVar8;
  local_68[2] = uVar7;
  FUN_0010e2f4(param_1,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 0x20U >> 5 ^ 0xffffffffffffffff) * 4;
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0010f1bc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f1c0  __clone  size=36

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,
   std::allocator<oculus::os::gpuprofiling::SurfaceData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceStageData,
   std::allocator<oculus::os::gpuprofiling::SurfaceStageData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceBinData,
   std::allocator<oculus::os::gpuprofiling::SurfaceBinData> >&, bool)::$_17,
   std::allocator<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,
   std::allocator<oculus::os::gpuprofiling::SurfaceData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceStageData,
   std::allocator<oculus::os::gpuprofiling::SurfaceStageData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceBinData,
   std::allocator<oculus::os::gpuprofiling::SurfaceBinData> >&, bool)::$_17>, void ()>::__clone()
   const */

void std::__function::
     __func<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::$_17,std::allocator<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::$_17>,void()>
     ::__clone(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011cdb8;
  return;
}


// ==== 0010f1e4  __clone  size=16

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,
   std::allocator<oculus::os::gpuprofiling::SurfaceData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceStageData,
   std::allocator<oculus::os::gpuprofiling::SurfaceStageData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceBinData,
   std::allocator<oculus::os::gpuprofiling::SurfaceBinData> >&, bool)::$_17,
   std::allocator<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,
   std::allocator<oculus::os::gpuprofiling::SurfaceData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceStageData,
   std::allocator<oculus::os::gpuprofiling::SurfaceStageData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceBinData,
   std::allocator<oculus::os::gpuprofiling::SurfaceBinData> >&, bool)::$_17>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::$_17,std::allocator<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::$_17>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::__17,std::allocator<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::__17>,void()>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_0011cdb8;
  return;
}


// ==== 0010f1f4  operator()  size=4

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,
   std::allocator<oculus::os::gpuprofiling::SurfaceData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceStageData,
   std::allocator<oculus::os::gpuprofiling::SurfaceStageData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceBinData,
   std::allocator<oculus::os::gpuprofiling::SurfaceBinData> >&, bool)::$_17,
   std::allocator<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,
   std::allocator<oculus::os::gpuprofiling::SurfaceData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceStageData,
   std::allocator<oculus::os::gpuprofiling::SurfaceStageData> >&,
   std::vector<oculus::os::gpuprofiling::SurfaceBinData,
   std::allocator<oculus::os::gpuprofiling::SurfaceBinData> >&, bool)::$_17>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::$_17,std::allocator<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::$_17>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::__17,std::allocator<OVR::OS::SnapdragonProfilerLib::PollRenderStageTrace(std::vector<oculus::os::gpuprofiling::SurfaceData,std::allocator<oculus::os::gpuprofiling::SurfaceData>>&,std::vector<oculus::os::gpuprofiling::SurfaceStageData,std::allocator<oculus::os::gpuprofiling::SurfaceStageData>>&,std::vector<oculus::os::gpuprofiling::SurfaceBinData,std::allocator<oculus::os::gpuprofiling::SurfaceBinData>>&,bool)::__17>,void()>
             *this)

{
  (*(code *)PTR_qprofiler_FreeRenderingStagesData_0011d520)();
  return;
}


// ==== 0010f1f8  __clone  size=56

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics()::$_18,
   std::allocator<OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics()::$_18>, void
   ()>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics()::$_18,std::allocator<OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics()::$_18>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics()::__18,std::allocator<OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics()::__18>,void()>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x18);
  *puVar1 = &PTR____base_0011ce00;
  uVar2 = *(undefined8 *)(this + 8);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 0010f230  __clone  size=24

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics()::$_18,
   std::allocator<OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics()::$_18>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics()::$_18,std::allocator<OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics()::$_18>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics()::__18,std::allocator<OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics()::__18>,void()>
          *this,__base *param_1)

{
  undefined8 uVar1;
  
  *(undefined ***)param_1 = &PTR____base_0011ce00;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 0010f248  operator()  size=12

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics()::$_18,
   std::allocator<OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics()::$_18>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics()::$_18,std::allocator<OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics()::$_18>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics()::__18,std::allocator<OVR::OS::SnapdragonProfilerLib::GetAvailableDrawcallMetrics()::__18>,void()>
             *this)

{
  qprofiler_GetAvailableDrawcallMetrics(*(undefined8 *)(this + 8),*(undefined8 *)(this + 0x10));
  return;
}


// ==== 0010f254  __clone  size=64

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned
   int, std::allocator<unsigned int> >&)::$_19,
   std::allocator<OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned int,
   std::allocator<unsigned int> >&)::$_19>, void ()>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::$_19,std::allocator<OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::$_19>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::__19,std::allocator<OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::__19>,void()>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)operator_new(0x20);
  *puVar1 = &PTR____base_0011ce48;
  uVar3 = *(undefined8 *)(this + 8);
  uVar2 = *(undefined8 *)(this + 0x18);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 0010f294  __clone  size=32

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned
   int, std::allocator<unsigned int> >&)::$_19,
   std::allocator<OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned int,
   std::allocator<unsigned int> >&)::$_19>, void ()>::__clone(std::__function::__base<void ()>*)
   const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::$_19,std::allocator<OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::$_19>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::__19,std::allocator<OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::__19>,void()>
          *this,__base *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined ***)param_1 = &PTR____base_0011ce48;
  uVar2 = *(undefined8 *)(this + 0x10);
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 0010f2b4  operator()  size=48

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned
   int, std::allocator<unsigned int> >&)::$_19,
   std::allocator<OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned int,
   std::allocator<unsigned int> >&)::$_19>, void ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::$_19,std::allocator<OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::$_19>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::__19,std::allocator<OVR::OS::SnapdragonProfilerLib::StartDrawcallTrace(std::vector<unsigned_int,std::allocator<unsigned_int>>&)::__19>,void()>
             *this)

{
  undefined4 uVar1;
  
  uVar1 = qprofiler_StartDrawcallTrace(*(undefined8 *)(this + 8),*(undefined8 *)(this + 0x10));
  **(undefined4 **)(this + 0x18) = uVar1;
  return;
}


// ==== 0010f2e4  __clone  size=64

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,
   std::allocator<oculus::os::gpuprofiling::DrawcallData> >&, std::vector<unsigned int,
   std::allocator<unsigned int> > const&, bool)::$_20,
   std::allocator<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,
   std::allocator<oculus::os::gpuprofiling::DrawcallData> >&, std::vector<unsigned int,
   std::allocator<unsigned int> > const&, bool)::$_20>, void ()>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::$_20,std::allocator<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::$_20>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::__20,std::allocator<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::__20>,void()>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)operator_new(0x20);
  *puVar1 = &PTR____base_0011ce90;
  uVar3 = *(undefined8 *)(this + 8);
  uVar2 = *(undefined8 *)(this + 0x18);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 0010f324  __clone  size=32

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,
   std::allocator<oculus::os::gpuprofiling::DrawcallData> >&, std::vector<unsigned int,
   std::allocator<unsigned int> > const&, bool)::$_20,
   std::allocator<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,
   std::allocator<oculus::os::gpuprofiling::DrawcallData> >&, std::vector<unsigned int,
   std::allocator<unsigned int> > const&, bool)::$_20>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::$_20,std::allocator<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::$_20>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::__20,std::allocator<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::__20>,void()>
          *this,__base *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined ***)param_1 = &PTR____base_0011ce90;
  uVar2 = *(undefined8 *)(this + 0x10);
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 0010f344  operator()  size=60

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,
   std::allocator<oculus::os::gpuprofiling::DrawcallData> >&, std::vector<unsigned int,
   std::allocator<unsigned int> > const&, bool)::$_20,
   std::allocator<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,
   std::allocator<oculus::os::gpuprofiling::DrawcallData> >&, std::vector<unsigned int,
   std::allocator<unsigned int> > const&, bool)::$_20>, void ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::$_20,std::allocator<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::$_20>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::__20,std::allocator<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::__20>,void()>
             *this)

{
  undefined4 uVar1;
  
  if (this[0x18] ==
      (__func<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::__20,std::allocator<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::__20>,void()>
       )0x0) {
    uVar1 = qprofiler_PollDrawcallTrace(*(undefined8 *)(this + 0x10));
  }
  else {
    uVar1 = qprofiler_StopDrawcallTrace();
  }
  **(undefined4 **)(this + 8) = uVar1;
  return;
}


// ==== 0010f380  FUN_0010f380  size=508

long * FUN_0010f380(long *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar9 = param_1[1];
  uVar1 = *param_2;
  uVar10 = (ulong)uVar1;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar5 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar7 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x24 * 8);
    if (plVar8 != (long *)0x0) {
      while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
        uVar7 = plVar8[1];
        if (uVar7 != uVar10) {
          if (uVar5 < 2) {
            uVar7 = uVar7 & uVar9 - 1;
          }
          else if (uVar9 <= uVar7) {
            uVar3 = 0;
            if (uVar9 != 0) {
              uVar3 = uVar7 / uVar9;
            }
            uVar7 = uVar7 - uVar3 * uVar9;
          }
          if (uVar7 != unaff_x24) break;
        }
        if (*(uint *)(plVar8 + 2) == uVar1) {
          return plVar8;
        }
      }
    }
  }
  plVar8 = (long *)operator_new(0x18);
  uVar2 = *(undefined4 *)*param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  *(undefined4 *)(plVar8 + 2) = uVar2;
  *(undefined4 *)((long)plVar8 + 0x14) = 0;
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar9) {
      uVar5 = uVar9;
    }
    FUN_0010f57c(param_1,uVar5);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar5 = 0;
        if (uVar9 != 0) {
          uVar5 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar5 * uVar9;
      }
    }
  }
  lVar6 = *param_1;
  plVar4 = *(long **)(lVar6 + unaff_x24 * 8);
  if (plVar4 == (long *)0x0) {
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar6 + unaff_x24 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_0010f554;
    uVar10 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar10 = uVar10 & uVar9 - 1;
    }
    else if (uVar9 <= uVar10) {
      uVar5 = 0;
      if (uVar9 != 0) {
        uVar5 = uVar10 / uVar9;
      }
      uVar10 = uVar10 - uVar5 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar10 * 8);
  }
  else {
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_0010f554:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 0010f57c  FUN_0010f57c  size=228

void FUN_0010f57c(long param_1,ulong param_2)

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
  uVar2 = *(ulong *)(param_1 + 8);
  if (param_2 <= uVar2) {
    if (param_2 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x20));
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
      if (uVar1 < uVar2) goto LAB_0010f640;
    }
    return;
  }
LAB_0010f640:
  FUN_0010f660(param_1,param_2);
  return;
}


// ==== 0010f660  FUN_0010f660  size=368

void FUN_0010f660(long *param_1,ulong param_2)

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


// ==== 0010f7d0  __swap_out_circular_buffer  size=120

/* std::vector<unsigned int, std::allocator<unsigned int>
   >::__swap_out_circular_buffer(std::__split_buffer<unsigned int, std::allocator<unsigned int>&>&)
    */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::__swap_out_circular_buffer
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,__split_buffer *param_1)

{
  void *__src;
  void *__dest;
  size_t __n;
  undefined8 uVar1;
  
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  __dest = (void *)(*(long *)(param_1 + 8) - __n);
  *(void **)(param_1 + 8) = __dest;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
    __dest = *(void **)(param_1 + 8);
  }
  uVar1 = *(undefined8 *)this;
  *(void **)this = __dest;
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0010f848  FUN_0010f848  size=180

long * FUN_0010f848(long *param_1,uint *param_2)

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


// ==== 0010f8fc  FUN_0010f8fc  size=324

void FUN_0010f8fc(long *param_1,void *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  void *local_60;
  long local_58;
  void *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar3 = (param_1[1] - *param_1 >> 3) * -0x7d05f417d05f417d;
  uVar1 = lVar3 + 1;
  if (uVar1 < 0xbe82fa0be82fa1) {
    lVar6 = param_1[2] - *param_1 >> 3;
    uVar5 = 0xbe82fa0be82fa0;
    if (((ulong)(lVar6 * -0x7d05f417d05f417d) < 0x5f417d05f417d0) &&
       (uVar4 = lVar6 * 0x5f417d05f417d06, uVar5 = uVar1, uVar1 <= uVar4)) {
      uVar5 = uVar4;
    }
    FUN_0010fa40(&local_60,uVar5,lVar3,param_1 + 2);
    memcpy(local_50,param_2,0x158);
    local_50 = (void *)((long)local_50 + 0x158);
    FUN_0010e2f4(param_1,&local_60);
    if ((long)local_50 - local_58 != 0) {
      local_50 = (void *)((long)local_50 +
                         ((((long)local_50 - local_58) - 0x158U) / 0x158 ^ 0xffffffffffffffff) *
                         0x158);
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return;
    }
  }
  else {
    std::__vector_base_common<true>::__throw_length_error();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010fa40  FUN_0010fa40  size=120

void FUN_0010fa40(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xbe82fa0be82fa0 < param_2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_2 * 0x158);
  }
  pvVar2 = (void *)((long)pvVar1 + param_3 * 0x158);
  *param_1 = pvVar1;
  param_1[1] = pvVar2;
  param_1[2] = pvVar2;
  param_1[3] = (void *)((long)pvVar1 + param_2 * 0x158);
  return;
}


// ==== 0010fab8  __clone  size=36

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,
   std::allocator<oculus::os::gpuprofiling::DrawcallData> >&, std::vector<unsigned int,
   std::allocator<unsigned int> > const&, bool)::$_21,
   std::allocator<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,
   std::allocator<oculus::os::gpuprofiling::DrawcallData> >&, std::vector<unsigned int,
   std::allocator<unsigned int> > const&, bool)::$_21>, void ()>::__clone() const */

void std::__function::
     __func<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::$_21,std::allocator<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::$_21>,void()>
     ::__clone(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011ced8;
  return;
}


// ==== 0010fadc  __clone  size=16

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,
   std::allocator<oculus::os::gpuprofiling::DrawcallData> >&, std::vector<unsigned int,
   std::allocator<unsigned int> > const&, bool)::$_21,
   std::allocator<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,
   std::allocator<oculus::os::gpuprofiling::DrawcallData> >&, std::vector<unsigned int,
   std::allocator<unsigned int> > const&, bool)::$_21>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::$_21,std::allocator<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::$_21>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::__21,std::allocator<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::__21>,void()>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_0011ced8;
  return;
}


// ==== 0010faec  operator()  size=4

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,
   std::allocator<oculus::os::gpuprofiling::DrawcallData> >&, std::vector<unsigned int,
   std::allocator<unsigned int> > const&, bool)::$_21,
   std::allocator<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,
   std::allocator<oculus::os::gpuprofiling::DrawcallData> >&, std::vector<unsigned int,
   std::allocator<unsigned int> > const&, bool)::$_21>, void ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::$_21,std::allocator<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::$_21>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::__21,std::allocator<OVR::OS::SnapdragonProfilerLib::PollDrawcallTrace(std::vector<oculus::os::gpuprofiling::DrawcallData,std::allocator<oculus::os::gpuprofiling::DrawcallData>>&,std::vector<unsigned_int,std::allocator<unsigned_int>>const&,bool)::__21>,void()>
             *this)

{
  (*(code *)PTR_qprofiler_FreeDrawcallData_0011d548)();
  return;
}


// ==== 0010faf0  FUN_0010faf0  size=180

long * FUN_0010faf0(long *param_1,int *param_2)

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


// ==== 0010fba4  FUN_0010fba4  size=580

void FUN_0010fba4(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x25;
  undefined2 uVar12;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
  uVar10 = param_1[1];
  uVar11 = (ulong)*param_2;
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
    uVar12 = NEON_uaddlv(uVar5,1);
    uVar8 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x25 = uVar10 - 1 & uVar11;
    }
    else {
      unaff_x25 = uVar11;
      if (uVar10 <= uVar11) {
        uVar9 = 0;
        if (uVar10 != 0) {
          uVar9 = uVar11 / uVar10;
        }
        unaff_x25 = uVar11 - uVar9 * uVar10;
      }
    }
    plVar4 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) {
      do {
        plVar4 = (long *)*plVar4;
        if (plVar4 == (long *)0x0) goto LAB_0010fc7c;
        uVar9 = plVar4[1];
        if (uVar9 != uVar11) {
          if (uVar8 < 2) {
            uVar9 = uVar9 & uVar10 - 1;
          }
          else if (uVar10 <= uVar9) {
            uVar2 = 0;
            if (uVar10 != 0) {
              uVar2 = uVar9 / uVar10;
            }
            uVar9 = uVar9 - uVar2 * uVar10;
          }
          if (uVar9 != unaff_x25) goto LAB_0010fc7c;
        }
      } while ((int)plVar4[2] != *param_2);
      uVar5 = 0;
      goto LAB_0010fdb8;
    }
  }
LAB_0010fc7c:
  plVar4 = (long *)operator_new(0x30);
  uVar1 = *(undefined4 *)*param_4;
  plVar4[4] = 0;
  plVar4[5] = 0;
  plVar4[3] = 0;
  *(undefined4 *)(plVar4 + 2) = uVar1;
  *plVar4 = 0;
  plVar4[1] = uVar11;
  if ((uVar10 == 0) || (*(float *)(param_1 + 4) * (float)uVar10 < (float)(param_1[3] + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar8 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
    FUN_0010f57c(param_1,uVar8);
    uVar10 = param_1[1];
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x25 = uVar10 - 1 & uVar11;
    }
    else {
      unaff_x25 = uVar11;
      if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        unaff_x25 = uVar11 - uVar8 * uVar10;
      }
    }
  }
  plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
  if (plVar7 == (long *)0x0) {
    *plVar4 = param_1[2];
    param_1[2] = (long)plVar4;
    *(long **)(*param_1 + unaff_x25 * 8) = param_1 + 2;
    if (*plVar4 != 0) {
      uVar11 = *(ulong *)(*plVar4 + 8);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar11 = uVar11 & uVar10 - 1;
      }
      else if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        uVar11 = uVar11 - uVar8 * uVar10;
      }
      *(long **)(*param_1 + uVar11 * 8) = plVar4;
    }
  }
  else {
    *plVar4 = *plVar7;
    *plVar7 = (long)plVar4;
  }
  uVar5 = 1;
  param_1[3] = param_1[3] + 1;
LAB_0010fdb8:
  if (*(long *)(lVar3 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar4,uVar5);
}


// ==== 0010fde8  __clone  size=64

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::$_22,
   std::allocator<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::$_22>, void ()>::__clone()
   const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::$_22,std::allocator<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::$_22>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::__22,std::allocator<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::__22>,void()>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)operator_new(0x20);
  *puVar1 = &PTR____base_0011cf20;
  uVar3 = *(undefined8 *)(this + 8);
  uVar2 = *(undefined8 *)(this + 0x18);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 0010fe28  __clone  size=32

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::$_22,
   std::allocator<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::$_22>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::$_22,std::allocator<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::$_22>,void()>
::__clone(__func<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::__22,std::allocator<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::__22>,void()>
          *this,__base *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined ***)param_1 = &PTR____base_0011cf20;
  uVar2 = *(undefined8 *)(this + 0x10);
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 0010fe48  operator()  size=168

/* std::__function::__func<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::$_22,
   std::allocator<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::$_22>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::$_22,std::allocator<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::$_22>,void()>
::operator()(__func<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::__22,std::allocator<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::__22>,void()>
             *this)

{
  long lVar1;
  undefined4 uVar2;
  __func<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::__22,std::allocator<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::__22>,void()>
  *p_Var3;
  long lVar4;
  undefined8 local_50;
  undefined1 auStack_48 [8];
  __func<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::__22,std::allocator<OVR::OS::SnapdragonProfilerLib::GetProcessName(int)::__22>,void()>
  *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8);
  local_50 = 0;
  p_Var3 = this + 0x10;
  uVar2 = qprofiler_GetProcessNameByID(*(undefined4 *)p_Var3,300,&local_50);
  **(undefined4 **)(this + 0x18) = uVar2;
  if (**(int **)(this + 0x18) == 0) {
    local_40 = p_Var3;
    lVar4 = FUN_0010fba4(lVar4 + 0x10,p_Var3,&DAT_00106a4e,&local_40,auStack_48);
    std::string::assign((char *)(lVar4 + 0x18));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010fef0  __android_log_dev_available  size=104

undefined8 __android_log_dev_available(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  android_log_transport_write *paVar3;
  
  puVar1 = PTR___android_log_transport_write_0011d2f8;
  paVar3 = *(android_log_transport_write **)PTR___android_log_transport_write_0011d2f8;
  if (paVar3 == (android_log_transport_write *)PTR___android_log_transport_write_0011d2f8) {
    uVar2 = 0;
  }
  else {
    do {
      if (paVar3 == *(android_log_transport_write **)paVar3) break;
      __android_log_cache_available(paVar3);
      if (*(int *)(paVar3 + 0x18) != 0) {
        return 2;
      }
      paVar3 = *(android_log_transport_write **)paVar3;
    } while (paVar3 != (android_log_transport_write *)puVar1);
    uVar2 = 1;
  }
  return uVar2;
}


// ==== 0010ff58  __android_log_cache_available  size=152

/* __android_log_cache_available(android_log_transport_write*) */

void __android_log_cache_available(android_log_transport_write *param_1)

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


// ==== 0010fff0  __android_log_close  size=220

void __android_log_close(void)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 *puVar9;
  
  __android_log_lock();
  puVar5 = PTR___android_log_persist_write_0011d300;
  PTR___write_to_log_init_0011e868 = __write_to_log_init;
  plVar8 = (long *)*(long *)PTR___android_log_persist_write_0011d300;
  puVar4 = (undefined8 *)PTR___android_log_transport_write_0011d2f8;
  while ((plVar3 = plVar8, PTR___android_log_transport_write_0011d2f8 = (undefined *)puVar4,
         plVar3 != (long *)puVar5 && (plVar3 != (long *)*plVar3))) {
    plVar8 = (long *)*plVar3;
    if ((code *)plVar3[7] != (code *)0x0) {
      (*(code *)plVar3[7])();
      plVar8 = (long *)*plVar3;
      puVar4 = (undefined8 *)PTR___android_log_transport_write_0011d2f8;
    }
  }
  puVar7 = (undefined8 *)*puVar4;
  while ((puVar9 = puVar7, puVar9 != puVar4 && (puVar9 != (undefined8 *)*puVar9))) {
    puVar7 = (undefined8 *)*puVar9;
    if ((code *)puVar9[7] != (code *)0x0) {
      (*(code *)puVar9[7])();
      puVar7 = (undefined8 *)*puVar9;
    }
  }
  __android_log_config_write_close();
  do {
    lVar6 = _edata;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x11eca8,0x10);
    if (bVar2) {
      _edata = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  __android_log_unlock();
  if (lVar6 != -1) {
    android_closeEventTagMap(lVar6);
    return;
  }
  return;
}


// ==== 001100cc  __write_to_log_init  size=468

/* __write_to_log_init(log_id, iovec*, unsigned long) */

int __write_to_log_init(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  android_log_transport_write *paVar6;
  int iVar7;
  android_log_transport_write *paVar8;
  
  puVar5 = (undefined4 *)__errno();
  uVar1 = *puVar5;
  __android_log_lock();
  if ((code *)PTR___write_to_log_init_0011e868 == __write_to_log_init) {
    __android_log_config_write();
    puVar2 = PTR___android_log_transport_write_0011d2f8;
    if (*(android_log_transport_write **)PTR___android_log_transport_write_0011d2f8 ==
        (android_log_transport_write *)PTR___android_log_transport_write_0011d2f8) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      paVar6 = *(android_log_transport_write **)PTR___android_log_transport_write_0011d2f8;
      do {
        paVar8 = *(android_log_transport_write **)paVar6;
        if (paVar6 == paVar8) break;
        __android_log_cache_available(paVar6);
        if (*(int *)(paVar6 + 0x18) == 0) {
LAB_00110178:
          *(undefined8 *)(*(long *)paVar6 + 8) = *(undefined8 *)(paVar6 + 8);
          **(undefined8 **)(paVar6 + 8) = *(undefined8 *)paVar6;
        }
        else {
          if ((*(code **)(paVar6 + 0x30) == (code *)0x0) ||
             (iVar3 = (**(code **)(paVar6 + 0x30))(), iVar3 < 0)) {
            if (*(code **)(paVar6 + 0x38) != (code *)0x0) {
              (**(code **)(paVar6 + 0x38))();
            }
            goto LAB_00110178;
          }
          iVar7 = iVar7 + 1;
        }
        paVar6 = paVar8;
      } while (paVar8 != (android_log_transport_write *)puVar2);
    }
    puVar2 = PTR___android_log_persist_write_0011d300;
    if (*(android_log_transport_write **)PTR___android_log_persist_write_0011d300 ==
        (android_log_transport_write *)PTR___android_log_persist_write_0011d300) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      paVar6 = *(android_log_transport_write **)PTR___android_log_persist_write_0011d300;
      do {
        paVar8 = *(android_log_transport_write **)paVar6;
        if (paVar6 == paVar8) break;
        __android_log_cache_available(paVar6);
        if (*(int *)(paVar6 + 0x18) == 0) {
LAB_001101f4:
          *(undefined8 *)(*(long *)paVar6 + 8) = *(undefined8 *)(paVar6 + 8);
          **(undefined8 **)(paVar6 + 8) = *(undefined8 *)paVar6;
        }
        else {
          if ((*(code **)(paVar6 + 0x30) == (code *)0x0) ||
             (iVar4 = (**(code **)(paVar6 + 0x30))(), iVar4 < 0)) {
            if (*(code **)(paVar6 + 0x38) != (code *)0x0) {
              (**(code **)(paVar6 + 0x38))();
            }
            goto LAB_001101f4;
          }
          iVar3 = iVar3 + 1;
        }
        paVar6 = paVar8;
      } while (paVar8 != (android_log_transport_write *)puVar2);
    }
    iVar4 = -0x13;
    if (iVar3 != 0 || iVar7 != 0) {
      iVar4 = iVar7;
    }
    if (iVar4 < 0) {
      __android_log_unlock();
      if (*(undefined **)puVar2 != puVar2) {
        __write_to_log_daemon(param_1,param_2,param_3);
      }
      goto LAB_00110258;
    }
    PTR___write_to_log_init_0011e868 = __write_to_log_daemon;
  }
  __android_log_unlock();
  iVar4 = (*(code *)PTR___write_to_log_init_0011e868)(param_1,param_2,param_3);
LAB_00110258:
  *puVar5 = uVar1;
  return iVar4;
}


// ==== 001102a0  ___android_log_write  size=20

void ___android_log_write(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  ___android_log_buf_write(0,param_1,param_2,param_3);
  return;
}


// ==== 001102b4  ___android_log_buf_write  size=476

void ___android_log_buf_write(int param_1,int param_2,byte *param_3,char *param_4)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  byte *__s;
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
  __s = &DAT_00106827;
  if (param_3 != (byte *)0x0) {
    __s = param_3;
  }
  local_9c = param_2;
  if (param_1 == 1) goto switchD_00110324_caseD_42;
  switch(*__s) {
  case 0x41:
    pcVar4 = "T";
    break;
  default:
    goto switchD_00110324_caseD_42;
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
    goto LAB_001103a8;
  case 0x50:
    pcVar4 = "HONE";
    break;
  case 0x51:
    pcVar4 = "C_RIL";
    sVar3 = 5;
    goto LAB_001103ac;
  case 0x52:
    pcVar4 = "IL";
LAB_001103a8:
    sVar3 = 2;
LAB_001103ac:
    iVar2 = strncmp((char *)(__s + 1),pcVar4,sVar3);
    if (iVar2 != 0) goto switchD_00110324_caseD_42;
    goto LAB_001103e4;
  case 0x53:
    iVar2 = strcmp((char *)(__s + 1),"TK");
    if (iVar2 != 0) {
      pcVar4 = "MS";
      break;
    }
    goto LAB_001103e4;
  }
  iVar2 = strcmp((char *)(__s + 1),pcVar4);
  if (iVar2 == 0) {
LAB_001103e4:
    snprintf((char *)abStack_98,0x20,(char *)0x20,"use-Rlog/RLOG-%s",__s);
    param_1 = 1;
    __s = abStack_98;
    param_2 = local_9c;
  }
switchD_00110324_caseD_42:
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
  (*(code *)PTR___write_to_log_init_0011e868)(param_1,&local_78,3);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110490  snprintf  size=164

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,ulong param_2,char *param_3,...)

{
  long lVar1;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar2;
  undefined8 in_d0;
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
  local_90 = in_x4;
  uStack_88 = in_x5;
  local_80 = in_x6;
  uStack_78 = in_x7;
  local_70 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_1,param_3,0,param_2,in_x3,&local_70,in_x6,in_x7,in_d0);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110534  ___android_log_vprint  size=124

void ___android_log_vprint(undefined4 param_1,undefined8 param_2,char *param_3,undefined8 *param_4)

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
  ___android_log_buf_write(0,param_1,param_2,acStack_438);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001105b0  __android_log_print  size=188

void __android_log_print(undefined4 param_1,undefined8 param_2,char *param_3,undefined8 param_4,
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
  ___android_log_buf_write(0,param_1,param_2,acStack_438);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011066c  __android_log_buf_print  size=204

void __android_log_buf_print
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,char *param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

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
  ___android_log_buf_write(param_1,param_2,param_3,acStack_448);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110738  __android_log_assert  size=104

void __android_log_assert(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
                    /* WARNING: Subroutine does not return */
  __android_log_buf_vassert(0,param_1,param_2,param_3,&stack0xffffffffffffffd0);
}


// ==== 001107a0  __android_log_buf_vassert  size=264

/* __android_log_buf_vassert(int, char const*, char const*, char const*, std::__va_list) */

void __android_log_buf_vassert
               (undefined4 param_1,long param_2,undefined8 param_3,char *param_4,undefined8 *param_5
               )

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
  
  if (param_4 == (char *)0x0) {
    if (param_2 == 0) {
      acStack_448 = (char  [5])s_Unspecified_assertion_failed_001061e1._8_5_;
      local_450 = (char  [8])s_Unspecified_assertion_failed_001061e1._0_8_;
      acStack_43b._0_8_ = s_Unspecified_assertion_failed_001061e1._21_8_;
      acStack_443 = (char  [3])s_Unspecified_assertion_failed_001061e1._13_3_;
      acStack_440 = (char  [5])s_Unspecified_assertion_failed_001061e1._16_5_;
    }
    else {
      snprintf(local_450,0x400,(char *)0x400,"Assertion failed: %s",param_2);
    }
  }
  else {
    uStack_48 = param_5[1];
    local_50 = *param_5;
    uStack_38 = param_5[3];
    uStack_40 = param_5[2];
    vsnprintf(local_450,0x400,param_4,&local_50);
  }
  do {
    uVar1 = __strlen_chk(local_450,0x400);
    lVar2 = __write_chk(2,local_450,uVar1,0x400);
    if (lVar2 != -1) break;
    piVar3 = (int *)__errno();
  } while (*piVar3 == 4);
  do {
    lVar2 = __write_chk(2,&DAT_0010675f,1,2);
    if (lVar2 != -1) break;
    piVar3 = (int *)__errno();
  } while (*piVar3 == 4);
  ___android_log_buf_write(param_1,7,param_3,local_450);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001108a8  __android_log_buf_assert  size=80

void __android_log_buf_assert(void)

{
                    /* WARNING: Subroutine does not return */
  __android_log_buf_vassert();
}


// ==== 001108f8  ___android_log_bwrite  size=108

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
  (*(code *)PTR___write_to_log_init_0011e868)(2,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110964  ___android_log_stats_bwrite  size=108

void ___android_log_stats_bwrite(undefined4 param_1,undefined8 param_2,undefined8 param_3)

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
  (*(code *)PTR___write_to_log_init_0011e868)(5,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001109d0  ___android_log_security_bwrite  size=108

void ___android_log_security_bwrite(undefined4 param_1,undefined8 param_2,undefined8 param_3)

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
  (*(code *)PTR___write_to_log_init_0011e868)(6,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110a3c  ___android_log_btwrite  size=124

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
  (*(code *)PTR___write_to_log_init_0011e868)(2,&local_58,3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110ab8  ___android_log_bswrite  size=156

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
  (*(code *)PTR___write_to_log_init_0011e868)(2,&local_68,4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110b54  ___android_log_security_bswrite  size=156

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
  (*(code *)PTR___write_to_log_init_0011e868)(6,&local_68,4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110bf0  android_set_log_transport  size=200

uint android_set_log_transport(uint param_1)

{
  undefined *puVar1;
  uint uVar2;
  
  if ((int)param_1 < 0) {
    return 0xffffffea;
  }
  __android_log_lock();
  puVar1 = PTR___android_log_transport_0011d308;
  if ((param_1 >> 2 & 1) == 0) {
    uVar2 = *(uint *)PTR___android_log_transport_0011d308 & 0x11;
    *(uint *)PTR___android_log_transport_0011d308 = uVar2;
    if (uVar2 == (param_1 & 0x11)) {
      if (((code *)PTR___write_to_log_init_0011e868 == __write_to_log_init) ||
         ((code *)PTR___write_to_log_init_0011e868 == __write_to_log_daemon)) goto LAB_00110ca0;
    }
    else {
      *(uint *)puVar1 = param_1 & 0x11;
      __android_log_config_write_close();
      __android_log_config_read_close();
      uVar2 = *(uint *)puVar1;
    }
    PTR___write_to_log_init_0011e868 = __write_to_log_init;
  }
  else {
    PTR___write_to_log_init_0011e868 = __write_to_log_null;
    uVar2 = 4;
  }
LAB_00110ca0:
  __android_log_unlock();
  return uVar2;
}


// ==== 00110cb8  __write_to_log_null  size=64

/* __write_to_log_null(log_id, iovec*, unsigned long) */

long __write_to_log_null(uint param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  if (((param_1 - 0x10 < 0xe) || (param_1 < 8)) && (param_3 != 0)) {
    lVar1 = 0;
    plVar2 = (long *)(param_2 + 8);
    do {
      param_3 = param_3 + -1;
      lVar1 = *plVar2 + lVar1;
      plVar2 = plVar2 + 2;
    } while (param_3 != 0);
    if (lVar1 != 0) {
      return lVar1;
    }
  }
  return 0xffffffea;
}


// ==== 00110cf8  __write_to_log_daemon  size=748

/* __write_to_log_daemon(log_id, iovec*, unsigned long) */

int __write_to_log_daemon(uint param_1,undefined8 *param_2,long param_3)

{
  long *plVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  clockid_t __clock_id;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  size_t sVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  char cVar17;
  ulong __maxlen;
  char *__string;
  undefined8 *puVar18;
  undefined8 local_80;
  timespec tStack_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_3 != 0) {
    lVar14 = 0;
    lVar15 = 8;
    lVar16 = param_3;
    do {
      plVar1 = (long *)((long)param_2 + lVar15);
      lVar16 = lVar16 + -1;
      lVar15 = lVar15 + 0x10;
      lVar14 = *plVar1 + lVar14;
    } while (lVar16 != 0);
    if (lVar14 != 0) {
      puVar11 = (undefined4 *)__errno();
      uVar2 = *puVar11;
      __clock_id = android_log_clockid();
      iVar9 = clock_gettime(__clock_id,&tStack_78);
      if ((param_1 == 2) || (param_1 == 5)) {
        if (3 < (ulong)param_2[1]) {
          local_80 = 0;
          lVar15 = _edata;
          if (_edata == 0) {
            iVar9 = __android_log_trylock(iVar9);
            if (_edata != 0) {
              lVar15 = _edata;
              if (iVar9 == 0) goto LAB_00110fd8;
              goto LAB_00110dc8;
            }
            lVar15 = android_openEventTagMap(0);
            lVar14 = lVar15;
            if (iVar9 == 0) {
              _edata = lVar15;
              if (lVar15 == 0) {
                _edata = -1;
              }
LAB_00110fd8:
              lVar15 = _edata;
              __android_log_unlock();
              goto LAB_00110dc8;
            }
          }
          else {
LAB_00110dc8:
            lVar14 = 0;
          }
          if (lVar15 + 1U < 2) {
            uVar13 = 0;
          }
          else {
            uVar13 = android_lookupEventTag_len(lVar15,&local_80,*(undefined4 *)*param_2);
          }
          iVar9 = __android_log_is_loggable_len(4,uVar13,local_80,2);
          plVar1 = (long *)PTR___android_log_transport_write_0011d2f8;
          if (lVar14 != 0) {
            android_closeEventTagMap(lVar14);
            plVar1 = (long *)PTR___android_log_transport_write_0011d2f8;
          }
          goto joined_r0x00110e80;
        }
        iVar9 = -0x16;
      }
      else {
        if (param_1 == 6) {
          if ((ulong)param_2[1] < 4) {
            *puVar11 = uVar2;
            goto LAB_00110d98;
          }
          iVar9 = check_log_uid_permissions();
          if (iVar9 < 0) goto LAB_00110f80;
          iVar9 = __android_log_security();
          plVar1 = (long *)PTR___android_log_transport_write_0011d2f8;
        }
        else {
          __string = (char *)*param_2;
          cVar17 = '\x02';
          __maxlen = 0;
          if ((__string == (char *)0x0) || (param_2[1] == 0)) {
LAB_00110e10:
            if (__string != (char *)0x0) goto LAB_00110e90;
            __string = (char *)0x0;
          }
          else {
            cVar17 = *__string;
            __maxlen = param_2[1] - 1;
            if (__maxlen == 0) {
              __string = (char *)param_2[2];
              __maxlen = 0;
              if (__string != (char *)0x0) {
                __maxlen = param_2[3];
              }
              goto LAB_00110e10;
            }
            __string = __string + 1;
LAB_00110e90:
            sVar12 = strnlen(__string,__maxlen);
            if (__maxlen <= sVar12) {
              __string = (char *)0x0;
            }
          }
          iVar9 = __android_log_is_loggable_len(cVar17,__string,__maxlen - 1,2);
          plVar1 = (long *)PTR___android_log_transport_write_0011d2f8;
        }
joined_r0x00110e80:
        PTR___android_log_transport_write_0011d2f8 = (undefined *)plVar1;
        if (iVar9 == 0) {
          iVar9 = -1;
        }
        else {
          uVar3 = 1 << (ulong)(param_1 & 0x1f);
          plVar8 = (long *)*plVar1;
          iVar10 = 0;
          puVar6 = (undefined8 *)PTR___android_log_persist_write_0011d300;
          while ((iVar9 = iVar10, plVar5 = plVar8,
                 PTR___android_log_persist_write_0011d300 = (undefined *)puVar6, plVar5 != plVar1 &&
                 (plVar5 != (long *)*plVar5))) {
            plVar8 = (long *)*plVar5;
            iVar10 = iVar9;
            if ((*(uint *)(plVar5 + 3) & uVar3) != 0) {
              iVar10 = (*(code *)plVar5[8])(param_1,&tStack_78,param_2,param_3);
              plVar8 = (long *)*plVar5;
              puVar6 = (undefined8 *)PTR___android_log_persist_write_0011d300;
              if (iVar9 < 0) {
                iVar10 = iVar9;
              }
            }
          }
          puVar7 = (undefined8 *)*puVar6;
          while ((puVar18 = puVar7, puVar18 != puVar6 && (puVar18 != (undefined8 *)*puVar18))) {
            puVar7 = (undefined8 *)*puVar18;
            if ((*(uint *)(puVar18 + 3) & uVar3) != 0) {
              (*(code *)puVar18[8])(param_1,&tStack_78,param_2,param_3);
              puVar7 = (undefined8 *)*puVar18;
            }
          }
        }
      }
LAB_00110f80:
      *puVar11 = uVar2;
      goto LAB_00110f84;
    }
  }
LAB_00110d98:
  iVar9 = -0x16;
LAB_00110f84:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar9;
}


// ==== 00110fe4  android_get_log_transport  size=124

uint android_get_log_transport(void)

{
  uint uVar1;
  
  __android_log_lock();
  if ((code *)PTR___write_to_log_init_0011e868 == __write_to_log_null) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0xffffffea;
    if ((code *)PTR___write_to_log_init_0011e868 == __write_to_log_daemon ||
        (code *)PTR___write_to_log_init_0011e868 == __write_to_log_init) {
      uVar1 = *(uint *)PTR___android_log_transport_0011d308 & 0x11;
    }
    *(uint *)PTR___android_log_transport_0011d308 =
         *(uint *)PTR___android_log_transport_0011d308 & 0x11;
  }
  __android_log_unlock();
  return uVar1;
}


// ==== 00111060  check_log_uid_permissions  size=268

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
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
LAB_00111164:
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
                  goto LAB_00111164;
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


// ==== 0011116c  __android_log_config_read  size=80

void __android_log_config_read(void)

{
  if ((*(uint *)PTR___android_log_transport_0011d308 != 0) &&
     ((*(uint *)PTR___android_log_transport_0011d308 & 1) == 0)) {
    return;
  }
  __android_log_add_transport
            ((listnode *)PTR___android_log_transport_read_0011d310,
             (android_log_transport_read *)PTR_logdLoggerRead_0011d318);
  __android_log_add_transport
            ((listnode *)PTR___android_log_persist_read_0011d320,
             (android_log_transport_read *)PTR_pmsgLoggerRead_0011d328);
  return;
}


// ==== 001111bc  __android_log_add_transport  size=204

/* __android_log_add_transport(listnode*, android_log_transport_read*) */

void __android_log_add_transport(listnode *param_1,android_log_transport_read *param_2)

{
  int iVar1;
  uint uVar2;
  listnode *plVar3;
  
  uVar2 = 0;
  do {
    if ((uVar2 < 8) || (uVar2 - 0x10 < 0xe)) {
      plVar3 = *(listnode **)param_1;
      if (plVar3 == param_1) {
        if ((*(code **)(param_2 + 0x18) == (code *)0x0) ||
           (iVar1 = (**(code **)(param_2 + 0x18))(uVar2), -1 < iVar1)) {
LAB_00111260:
          *(listnode **)param_2 = param_1;
          *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 8);
          **(undefined8 **)(param_1 + 8) = param_2;
          *(android_log_transport_read **)(param_1 + 8) = param_2;
          return;
        }
      }
      else {
        do {
          if (plVar3 == *(listnode **)plVar3) break;
          if (*(code **)(plVar3 + 0x18) == (code *)0x0) {
            return;
          }
          iVar1 = (**(code **)(plVar3 + 0x18))(uVar2);
          if ((iVar1 < 0) &&
             ((*(code **)(param_2 + 0x18) == (code *)0x0 ||
              (iVar1 = (**(code **)(param_2 + 0x18))(uVar2), -1 < iVar1)))) goto LAB_00111260;
          plVar3 = *(listnode **)plVar3;
        } while (plVar3 != param_1);
      }
    }
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x1e) {
      return;
    }
  } while( true );
}


// ==== 00111288  __android_log_config_read_close  size=124

void __android_log_config_read_close(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  
  puVar3 = PTR___android_log_transport_read_0011d310;
  puVar1 = *(undefined8 **)PTR___android_log_transport_read_0011d310;
  puVar2 = (undefined8 *)PTR___android_log_persist_read_0011d320;
  while ((PTR___android_log_persist_read_0011d320 = (undefined *)puVar2,
         puVar1 != (undefined8 *)puVar3 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
    puVar2 = (undefined8 *)PTR___android_log_persist_read_0011d320;
  }
  puVar1 = (undefined8 *)*puVar2;
  while ((puVar1 != puVar2 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
  }
  return;
}


// ==== 00111304  __android_log_config_write  size=200

void __android_log_config_write(void)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  android_log_transport_write *paVar4;
  android_log_transport_write *paVar5;
  
  puVar2 = PTR___android_log_transport_0011d308;
  uVar1 = *(uint *)PTR___android_log_transport_0011d308;
  if ((uVar1 == 0) || ((uVar1 & 1) != 0)) {
    __android_log_add_transport
              ((listnode *)PTR___android_log_transport_write_0011d2f8,
               (android_log_transport_write *)PTR_logdLoggerWrite_0011d330);
    __android_log_add_transport
              ((listnode *)PTR___android_log_persist_write_0011d300,
               (android_log_transport_write *)PTR_pmsgLoggerWrite_0011d338);
    uVar1 = *(uint *)puVar2;
  }
  if ((uVar1 >> 4 & 1) != 0) {
    paVar5 = *(android_log_transport_write **)PTR___android_log_transport_write_0011d2f8;
    paVar4 = (android_log_transport_write *)PTR___android_log_transport_write_0011d2f8;
    if (paVar5 == (android_log_transport_write *)PTR___android_log_transport_write_0011d2f8) {
LAB_001113b8:
      __android_log_add_transport
                ((listnode *)paVar4,(android_log_transport_write *)PTR_stderrLoggerWrite_0011d340);
      return;
    }
    do {
      paVar4 = (android_log_transport_write *)PTR___android_log_persist_write_0011d300;
      if ((paVar5 == (android_log_transport_write *)PTR___android_log_transport_write_0011d2f8) ||
         (paVar5 == *(android_log_transport_write **)paVar5)) goto LAB_001113b8;
      bVar3 = paVar5 != (android_log_transport_write *)PTR_stderrLoggerWrite_0011d340;
      paVar5 = *(android_log_transport_write **)paVar5;
    } while (bVar3);
  }
  return;
}


// ==== 001113cc  __android_log_add_transport  size=204

/* __android_log_add_transport(listnode*, android_log_transport_write*) */

void __android_log_add_transport(listnode *param_1,android_log_transport_write *param_2)

{
  int iVar1;
  uint uVar2;
  listnode *plVar3;
  
  uVar2 = 0;
  do {
    if ((uVar2 < 8) || (uVar2 - 0x10 < 0xe)) {
      plVar3 = *(listnode **)param_1;
      if (plVar3 == param_1) {
        if ((*(code **)(param_2 + 0x28) == (code *)0x0) ||
           (iVar1 = (**(code **)(param_2 + 0x28))(uVar2), -1 < iVar1)) {
LAB_00111470:
          *(listnode **)param_2 = param_1;
          *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 8);
          **(undefined8 **)(param_1 + 8) = param_2;
          *(android_log_transport_write **)(param_1 + 8) = param_2;
          return;
        }
      }
      else {
        do {
          if (plVar3 == *(listnode **)plVar3) break;
          if (*(code **)(plVar3 + 0x28) == (code *)0x0) {
            return;
          }
          iVar1 = (**(code **)(plVar3 + 0x28))(uVar2);
          if ((iVar1 < 0) &&
             ((*(code **)(param_2 + 0x28) == (code *)0x0 ||
              (iVar1 = (**(code **)(param_2 + 0x28))(uVar2), -1 < iVar1)))) goto LAB_00111470;
          plVar3 = *(listnode **)plVar3;
        } while (plVar3 != param_1);
      }
    }
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x1e) {
      return;
    }
  } while( true );
}


// ==== 00111498  __android_log_config_write_close  size=132

void __android_log_config_write_close(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  
  puVar3 = PTR___android_log_transport_write_0011d2f8;
  puVar1 = *(undefined8 **)PTR___android_log_transport_write_0011d2f8;
  puVar2 = (undefined8 *)PTR___android_log_persist_write_0011d300;
  while ((PTR___android_log_persist_write_0011d300 = (undefined *)puVar2,
         puVar1 != (undefined8 *)puVar3 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    *(undefined4 *)(puVar1 + 3) = 0;
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
    puVar2 = (undefined8 *)PTR___android_log_persist_write_0011d300;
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


// ==== 0011151c  __android_log_lock  size=12

int __android_log_lock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0011ecb4);
  return iVar1;
}


// ==== 00111528  __android_log_trylock  size=12

int __android_log_trylock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_0011ecb4);
  return iVar1;
}


// ==== 00111534  __android_log_unlock  size=12

int __android_log_unlock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0011ecb4);
  return iVar1;
}


// ==== 00111540  stderrAvailable  size=28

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


// ==== 0011155c  stderrOpen  size=380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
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
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  char *local_60;
  long local_58;
  
  puVar3 = PTR_stderr_0011d348;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*(FILE **)PTR_stderr_0011d348 == (FILE *)0x0) ||
     (iVar4 = fileno(*(FILE **)PTR_stderr_0011d348), puVar2 = PTR_stderrLoggerWrite_0011d340,
     iVar4 < 0)) {
    iVar4 = -9;
    goto LAB_001115bc;
  }
  if (*(long *)(PTR_stderrLoggerWrite_0011d340 + 0x20) == 0) {
    __ptr = (long *)calloc(1,0x10);
    if (__ptr != (long *)0x0) {
      lVar6 = android_log_format_new();
      *__ptr = lVar6;
      if (lVar6 != 0) {
        pcVar7 = getenv("ANDROID_PRINTF_LOG");
        if (pcVar7 == (char *)0x0) {
LAB_00111680:
          uVar5 = android_log_formatFromString("threadtime");
          android_log_setPrintFormat(*__ptr,uVar5);
        }
        else {
          pcVar7 = strdup(pcVar7);
          local_60 = (char *)0x0;
          pcVar8 = strtok_r(pcVar7,",:; \t\n\r\f",&local_60);
          bVar9 = false;
          while (pcVar8 != (char *)0x0) {
            iVar4 = android_log_formatFromString();
            if ((iVar4 != 0) && (iVar4 = android_log_setPrintFormat(*__ptr,iVar4), 0 < iVar4)) {
              bVar9 = true;
            }
            pcVar8 = strtok_r((char *)0x0,",:; \t\n\r\f",&local_60);
          }
          free(pcVar7);
          if (!bVar9) goto LAB_00111680;
        }
        pcVar7 = getenv("ANDROID_LOG_TAGS");
        if (pcVar7 != (char *)0x0) {
          android_log_addFilterString(*__ptr,pcVar7);
        }
        __stream = *(FILE **)puVar3;
        *(long **)(puVar2 + 0x20) = __ptr;
        goto LAB_001115b0;
      }
      free(__ptr);
    }
    iVar4 = -0xc;
  }
  else {
    __stream = *(FILE **)puVar3;
LAB_001115b0:
    iVar4 = fileno(__stream);
  }
LAB_001115bc:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


// ==== 001116d8  stderrClose  size=76

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* stderrClose() */

void stderrClose(void)

{
  long *plVar1;
  
  plVar1 = *(long **)(PTR_stderrLoggerWrite_0011d340 + 0x20);
  if (plVar1 != (long *)0x0) {
    *(undefined8 *)(PTR_stderrLoggerWrite_0011d340 + 0x20) = 0;
    if (*plVar1 != 0) {
      android_log_format_free();
      *plVar1 = 0;
    }
    if (plVar1[1] != 0) {
      android_closeEventTagMap();
      plVar1[1] = 0;
    }
  }
  return;
}


// ==== 00111724  stderrWrite  size=480

/* stderrWrite(log_id, timespec*, iovec*, unsigned long) */

void stderrWrite(uint param_1,undefined8 *param_2,long param_3,long param_4)

{
  size_t __n;
  long lVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  size_t *psVar8;
  undefined8 *puVar9;
  undefined1 auStack_18b0 [16];
  undefined4 local_18a0;
  undefined8 local_1890;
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
  puVar9 = *(undefined8 **)(PTR_stderrLoggerWrite_0011d340 + 0x20);
  if (puVar9 == (undefined8 *)0x0) {
    uVar3 = 0xfffffff7;
  }
  else {
    uVar3 = 0xffffffea;
    if ((param_3 != 0) && (param_4 != 0)) {
      local_1470 = 0x1c0000;
      local_146c = getpid();
      local_1468 = gettid();
      local_1464 = CONCAT44((int)param_2[1],(int)*param_2);
      local_145c = param_1;
      local_1458 = getuid();
      uVar6 = 0;
      psVar8 = (size_t *)(param_3 + 8);
      do {
        __n = 0xfe4 - (uVar6 & 0xffff);
        if (*psVar8 + (uVar6 & 0xffff) < 0xfe5) {
          __n = *psVar8;
        }
        if (__n != 0) {
          memcpy(auStack_1454 + (uVar6 & 0xffff),(void *)psVar8[-1],__n);
          uVar3 = (local_1470 & 0xffff) + (int)__n;
          uVar6 = (ulong)uVar3;
          local_1470 = CONCAT22(local_1470._2_2_,(short)uVar3);
        }
        param_4 = param_4 + -1;
        psVar8 = psVar8 + 2;
      } while (param_4 != 0);
      if ((param_1 | 4) == 6) {
        lVar5 = puVar9[1];
        if (lVar5 == 0) {
          lVar5 = android_openEventTagMap(0);
          puVar9[1] = lVar5;
        }
        iVar2 = android_log_processBinaryLogBuffer
                          (&local_1470,auStack_18b0,lVar5,auStack_1870,0x400);
      }
      else {
        iVar2 = android_log_processLogBuffer(&local_1470,auStack_18b0);
      }
      if ((iVar2 < 0) && (local_1878 == 0)) {
        uVar3 = 0xffffffea;
      }
      else {
        iVar2 = android_log_shouldPrintLine(*puVar9,local_1890,local_18a0);
        if (iVar2 != 0) {
          uVar7 = *puVar9;
          iVar2 = fileno(*(FILE **)PTR_stderr_0011d348);
          iVar2 = android_log_printLogLine(uVar7,iVar2,auStack_18b0);
          if (iVar2 < 0) {
            piVar4 = (int *)__errno();
            uVar3 = 0xffffffea;
            if (*piVar4 != 0) {
              uVar3 = -*piVar4;
            }
            goto LAB_001118cc;
          }
        }
        uVar3 = local_1470 & 0xffff;
      }
    }
  }
LAB_001118cc:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00111904  android_log_shouldPrintLine  size=104

bool android_log_shouldPrintLine(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 2);
  do {
    if (puVar2 == (undefined8 *)0x0) {
LAB_00111950:
      iVar1 = *param_1;
LAB_00111954:
      return iVar1 <= param_3;
    }
    iVar1 = strcmp(param_2,(char *)*puVar2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(puVar2 + 1);
      if (iVar1 != 1) goto LAB_00111954;
      goto LAB_00111950;
    }
    puVar2 = (undefined8 *)puVar2[2];
  } while( true );
}


// ==== 0011196c  android_log_format_new  size=88

undefined4 * android_log_format_new(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)calloc(1,0x20);
  *(undefined8 *)(puVar2 + 4) = 1;
  *puVar2 = 2;
  *(undefined4 *)((long)puVar2 + 0x17) = 0;
  iVar1 = android_log_clockid();
  *(bool *)((long)puVar2 + 0x1b) = iVar1 == 1;
  DAT_0011ecdc = 0;
  return puVar2;
}


// ==== 001119c4  android_log_format_free  size=188

void android_log_format_free(void *param_1)

{
  void *__ptr;
  undefined *__ptr_00;
  void *pvVar1;
  
  __ptr = *(void **)((long)param_1 + 8);
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((long)__ptr + 0x10);
    free(__ptr);
    __ptr = pvVar1;
  }
  free(param_1);
  if ((undefined **)PTR_LOOP_0011e8f8 != &PTR_LOOP_0011e8f8) {
    do {
      __ptr_00 = PTR_LOOP_0011e8f8;
      *(undefined8 *)(*(long *)PTR_LOOP_0011e8f8 + 8) = *(undefined8 *)(PTR_LOOP_0011e8f8 + 8);
      **(undefined8 **)(__ptr_00 + 8) = *(undefined8 *)__ptr_00;
      if (__ptr_00 == PTR_LOOP_0011e8f8) {
        __android_log_assert("node == list_head(&convertHead)",0,"corrupted list");
      }
      free(__ptr_00);
    } while ((undefined **)PTR_LOOP_0011e8f8 != &PTR_LOOP_0011e8f8);
  }
  return;
}


// ==== 00111a80  android_log_setPrintFormat  size=224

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
    DAT_0011ecdc = 1;
    return 0;
  case 0x12:
    *(undefined1 *)(param_1 + 0x16) = 1;
    return 0;
  default:
    *(undefined4 *)(param_1 + 0x10) = param_2;
    return 1;
  }
}


// ==== 00111b60  android_log_formatFromString  size=852

undefined4 android_log_formatFromString(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *__s1;
  
  iVar1 = strcmp(param_1,"brief");
  if (iVar1 == 0) {
    DAT_0011ece0 = 1;
  }
  else {
    iVar1 = strcmp(param_1,"process");
    if (iVar1 == 0) {
      DAT_0011ece0 = 2;
    }
    else {
      iVar1 = strcmp(param_1,"tag");
      if (iVar1 == 0) {
        DAT_0011ece0 = 3;
      }
      else {
        iVar1 = strcmp(param_1,"thread");
        if (iVar1 == 0) {
          DAT_0011ece0 = 4;
        }
        else {
          iVar1 = strcmp(param_1,"raw");
          if (iVar1 == 0) {
            DAT_0011ece0 = 5;
          }
          else {
            iVar1 = strcmp(param_1,"time");
            if (iVar1 == 0) {
              DAT_0011ece0 = 6;
            }
            else {
              iVar1 = strcmp(param_1,"threadtime");
              if (iVar1 == 0) {
                DAT_0011ece0 = 7;
              }
              else {
                iVar1 = strcmp(param_1,"long");
                if (iVar1 == 0) {
                  DAT_0011ece0 = 8;
                }
                else {
                  iVar1 = strcmp(param_1,"color");
                  if ((iVar1 == 0) || (iVar1 = strcmp(param_1,"colour"), iVar1 == 0)) {
                    DAT_0011ece0 = 9;
                  }
                  else {
                    iVar1 = strcmp(param_1,"usec");
                    if (iVar1 == 0) {
                      DAT_0011ece0 = 10;
                    }
                    else {
                      iVar1 = strcmp(param_1,"nsec");
                      if (iVar1 == 0) {
                        DAT_0011ece0 = 0x12;
                      }
                      else {
                        iVar1 = strcmp(param_1,"printable");
                        if (iVar1 == 0) {
                          DAT_0011ece0 = 0xb;
                        }
                        else {
                          iVar1 = strcmp(param_1,"year");
                          if (iVar1 == 0) {
                            DAT_0011ece0 = 0xc;
                          }
                          else {
                            iVar1 = strcmp(param_1,"zone");
                            if (iVar1 == 0) {
                              DAT_0011ece0 = 0xd;
                            }
                            else {
                              iVar1 = strcmp(param_1,"epoch");
                              if (iVar1 == 0) {
                                DAT_0011ece0 = 0xe;
                              }
                              else {
                                iVar1 = strcmp(param_1,"monotonic");
                                if (iVar1 == 0) {
                                  DAT_0011ece0 = 0xf;
                                }
                                else {
                                  iVar1 = strcmp(param_1,"uid");
                                  if (iVar1 == 0) {
                                    DAT_0011ece0 = 0x10;
                                  }
                                  else {
                                    iVar1 = strcmp(param_1,"descriptive");
                                    if (iVar1 == 0) {
                                      DAT_0011ece0 = 0x11;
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
                                      __s1 = *(char **)PTR_tzname_0011d350;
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
                                        DAT_0011ece0 = 0;
                                      }
                                      else {
                                        DAT_0011ece0 = 0xd;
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
  return DAT_0011ece0;
}


// ==== 00111eb4  android_log_addFilterRule  size=408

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
LAB_00111f28:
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
          goto switchD_00111f5c_caseD_67;
        case 0x69:
          uVar7 = 4;
          break;
        default:
          if (uVar1 != 0x2a) {
            return 0xffffffff;
          }
          goto LAB_00111f9c;
        }
      }
      else if (uVar1 == 0x73) {
        uVar7 = 8;
      }
      else {
        if (uVar1 == 0x76) goto LAB_00111f28;
        if (uVar1 != 0x77) {
          return 0xffffffff;
        }
        uVar7 = 5;
      }
    }
  }
  else {
LAB_00111f9c:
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
switchD_00111f5c_caseD_67:
  return uVar3;
}


// ==== 0011204c  android_log_addFilterString  size=188

undefined4 android_log_addFilterString(undefined8 param_1,char *param_2)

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
LAB_001120d4:
      free(__ptr);
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return uVar4;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if ((*pcVar3 != '\0') && (iVar2 = android_log_addFilterRule(param_1), iVar2 < 0)) {
      uVar4 = 0xffffffff;
      goto LAB_001120d4;
    }
    pcVar3 = strsep(&local_40," \t,");
  } while( true );
}


// ==== 00112108  android_log_processLogBuffer  size=368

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
LAB_00112264:
    fwrite(__ptr,__size,1,*(FILE **)PTR_stderr_0011d348);
    return 0xffffffff;
  }
  uVar2 = param_1[1];
  if ((ulong)uVar2 == 0) {
    puVar3 = param_1 + 10;
    goto LAB_00112188;
  }
  if (8 < (ushort)(uVar2 - 0x14)) {
    __ptr = "+++ LOG: entry illegal hdr_size\n";
    __size = 0x20;
    goto LAB_00112264;
  }
  puVar3 = (ushort *)((long)param_1 + (ulong)uVar2);
  if (uVar2 == 0x1c) {
    *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)(param_1 + 0xc);
    uVar4 = (ulong)*param_1;
    if (1 < *param_1) goto LAB_00112188;
  }
  else {
LAB_00112188:
    iVar5 = -1;
    uVar6 = 1;
    do {
      if (*(byte *)((long)puVar3 + uVar6) == 0) {
        if (iVar5 != -1) goto LAB_00112208;
        iVar5 = (int)uVar6 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
    if (iVar5 != -1) goto LAB_00112200;
    uVar6 = 1;
    do {
      if ((*(byte *)((long)puVar3 + uVar6) == 0x3a) ||
         (0x5d < (byte)(*(byte *)((long)puVar3 + uVar6) - 0x21))) {
        *(byte *)((long)puVar3 + (uVar6 & 0xffffffff)) = 0;
        uVar4 = (ulong)*param_1;
        iVar5 = (int)uVar6 + 1;
        goto LAB_00112200;
      }
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
  }
  iVar5 = (int)uVar4 + -1;
LAB_00112200:
  uVar6 = uVar4 - 1;
  *(byte *)((long)puVar3 + uVar6) = 0;
LAB_00112208:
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


// ==== 00112278  android_log_processBinaryLogBuffer  size=828

void android_log_processBinaryLogBuffer
               (ushort *param_1,long *param_2,long param_3,char *param_4,uint param_5)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  char cVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  uint *puVar13;
  ulong local_98;
  char *local_90;
  uint *local_88;
  ulong local_80;
  ulong local_78;
  char *local_70;
  long local_68;
  
  lVar6 = DAT_00106ab0;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  puVar13 = (uint *)(param_1 + 10);
  param_2[6] = 0;
  param_2[7] = 0;
  *param_2 = (long)*(int *)(param_1 + 6);
  iVar2 = *(int *)(param_1 + 8);
  param_2[2] = lVar6;
  param_2[1] = (long)iVar2;
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((long)param_2 + 0x1c) = *(undefined4 *)(param_1 + 4);
  uVar1 = param_1[1];
  uVar9 = (ulong)uVar1;
  local_88 = puVar13;
  if (uVar9 == 0) {
LAB_00112340:
    local_80 = (ulong)*param_1;
    uVar9 = local_80 - 4;
    if (3 < local_80) {
      puVar8 = local_88 + 1;
      uVar5 = *local_88;
      plVar11 = param_2 + 5;
      *plVar11 = 0;
      plVar12 = param_2 + 4;
      *plVar12 = 0;
      local_88 = puVar8;
      local_80 = uVar9;
      if (param_3 == 0) {
LAB_00112390:
        uVar4 = snprintf(param_4,0xffffffffffffffff,(char *)(long)(int)param_5,&DAT_0010685b,
                         (ulong)uVar5);
        if (param_5 <= uVar4) {
          uVar4 = param_5 - 1;
        }
        *plVar12 = (long)param_4;
        *plVar11 = (long)(int)uVar4;
        lVar6 = (long)(int)uVar4 + 1;
        param_4 = param_4 + lVar6;
        param_5 = param_5 - (int)lVar6;
      }
      else {
        lVar6 = android_lookupEventTag_len(param_3,plVar11,uVar5);
        *plVar12 = lVar6;
        if (lVar6 == 0) goto LAB_00112390;
      }
      local_78 = 0;
      local_70 = (char *)0x0;
      if ((param_3 != 0) && (DAT_0011ecdc != '\0')) {
        local_70 = (char *)android_lookupEventFormat_len(param_3,&local_78,uVar5);
      }
      uVar10 = (ulong)(int)(param_5 - 1);
      local_98 = uVar10;
      local_90 = param_4;
      if (local_78 == 0 && uVar9 == 0) {
joined_r0x001124a8:
        if (uVar9 != 0) {
          if ((uVar9 == 1) && ((char)*local_88 == '\n')) {
            local_88 = (uint *)((long)local_88 + 1);
            uVar5 = 0;
            local_80 = 0;
            goto LAB_00112548;
          }
          fprintf(*(FILE **)PTR_stderr_0011d348,"Warning: leftover binary log data (%zu bytes)\n",
                  uVar9);
        }
        uVar5 = 0;
      }
      else {
        uVar5 = android_log_printBinaryEvent
                          ((uchar **)&local_88,&local_80,&local_90,&local_98,&local_70,&local_78);
        if ((uVar5 == 1) && (local_70 != (char *)0x0)) {
          if ((ulong)param_1[1] != 0) {
            puVar13 = (uint *)((long)param_1 + (ulong)param_1[1]);
          }
          local_88 = puVar13 + 1;
          local_98 = uVar10;
          local_90 = param_4;
          uVar5 = android_log_printBinaryEvent
                            ((uchar **)&local_88,&local_80,&local_90,&local_98,(char **)0x0,
                             (ulong *)0x0);
        }
        if ((int)uVar5 < 0) {
          fwrite("Binary log entry conversion failed\n",0x23,1,*(FILE **)PTR_stderr_0011d348);
          cVar7 = '!';
        }
        else {
          uVar9 = local_80;
          if (uVar5 == 0) goto joined_r0x001124a8;
          cVar7 = '^';
        }
        if (local_98 == 0) {
          local_90 = local_90 + -1;
          local_98 = 0;
        }
        else {
          local_98 = local_98 - 1;
        }
        *local_90 = cVar7;
        local_80 = 0;
        uVar5 = uVar5 & (int)uVar5 >> 0x1f;
        local_90 = local_90 + 1;
      }
LAB_00112548:
      *local_90 = '\0';
      param_2[6] = (long)local_90 - (long)param_4;
      param_2[7] = (long)param_4;
      goto LAB_00112558;
    }
  }
  else {
    if (uVar1 - 0x14 < 9) {
      local_88 = (uint *)((long)param_1 + uVar9);
      if (0x17 < uVar1) {
        if (*(int *)(param_1 + 10) == 6) {
          *(undefined4 *)(param_2 + 2) = 5;
          uVar9 = (ulong)param_1[1];
        }
        if (0x1b < (uint)uVar9) {
          *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)(param_1 + 0xc);
        }
      }
      goto LAB_00112340;
    }
    fwrite("+++ LOG: entry illegal hdr_size\n",0x20,1,*(FILE **)PTR_stderr_0011d348);
  }
  uVar5 = 0xffffffff;
LAB_00112558:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


// ==== 001125b4  android_log_printBinaryEvent  size=3284

/* android_log_printBinaryEvent(unsigned char const**, unsigned long*, char**, unsigned long*, char
   const**, unsigned long*) */

void android_log_printBinaryEvent
               (uchar **param_1,ulong *param_2,char **param_3,ulong *param_4,char **param_5,
               ulong *param_6)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  undefined *puVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  byte *pbVar14;
  ulong uVar15;
  ulong uVar16;
  byte *pbVar17;
  uint uVar18;
  ulong uVar19;
  char *pcVar20;
  byte *local_e8;
  char *local_d0;
  ulong local_a0;
  byte *local_90;
  ulong local_88;
  byte *local_80;
  char *local_78;
  char *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  pbVar17 = *param_1;
  uVar16 = *param_2;
  pcVar20 = *param_3;
  pcVar10 = (char *)*param_4;
  local_88 = uVar16;
  local_80 = pbVar17;
  local_78 = pcVar10;
  local_70 = pcVar20;
  if (uVar16 != 0) {
    local_80 = pbVar17 + 1;
    bVar2 = *pbVar17;
    uVar15 = uVar16 - 1;
    local_d0 = pcVar10;
    pcVar8 = pcVar20;
    local_88 = uVar15;
    if (param_5 == (char **)0x0) goto LAB_00112710;
    local_90 = (byte *)0x0;
    local_e8 = local_90;
    if (param_6 == (ulong *)0x0) {
      local_a0 = 0;
      uVar12 = local_a0;
    }
    else {
      pbVar14 = (byte *)*param_5;
      local_a0 = 0;
      uVar12 = local_a0;
      if (pbVar14 != (byte *)0x0) {
        uVar12 = *param_6;
        if (uVar12 != 0) {
          bVar3 = *pbVar14;
          if (bVar3 != 0) {
            iVar5 = isspace((uint)bVar3);
            if (iVar5 != 0) {
              local_90 = pbVar14 + uVar12;
              do {
                uVar12 = uVar12 - 1;
                if (uVar12 == 0) goto LAB_00112714;
                bVar3 = pbVar14[1];
                pbVar14 = pbVar14 + 1;
                iVar5 = isspace((uint)bVar3);
              } while (iVar5 != 0);
            }
            if (bVar3 == 0x28) {
              local_a0 = uVar12 - 1;
              local_90 = pbVar14 + 1;
              pbVar1 = local_90;
              pcVar13 = pcVar20;
              if (local_a0 != 0) {
                pbVar1 = pbVar14 + uVar12;
                do {
                  iVar5 = isspace((uint)*local_90);
                  if (iVar5 == 0) {
                    uVar18 = (uint)*local_90;
                    if (*local_90 != 0) {
                      pcVar7 = (char *)0x0;
                      goto LAB_00112bac;
                    }
                    pcVar7 = (char *)0x0;
                    bVar9 = false;
                    goto LAB_00112eb0;
                  }
                  local_a0 = local_a0 - 1;
                  local_90 = local_90 + 1;
                } while (local_a0 != 0);
              }
              bVar9 = true;
              local_90 = pbVar1;
              goto joined_r0x00112ec4;
            }
            local_a0 = 0;
            uVar12 = local_a0;
            local_e8 = pbVar14;
            goto LAB_00112720;
          }
        }
LAB_00112710:
        local_90 = (byte *)0x0;
LAB_00112714:
        local_a0 = 0;
        uVar12 = local_a0;
        local_e8 = local_90;
      }
    }
    goto LAB_00112720;
  }
  goto LAB_001129cc;
  while( true ) {
    if (local_d0 == (char *)0x0) {
      local_d0 = (char *)0x0;
      uVar16 = 1;
      goto LAB_00112c84;
    }
    iVar5 = isspace(uVar18);
    *pcVar13 = (char)uVar18;
    pcVar7 = (char *)0x0;
    if (iVar5 != 0) {
      pcVar7 = pcVar13;
    }
    local_a0 = local_a0 - 1;
    pcVar13 = local_70 + 1;
    local_d0 = local_78 + -1;
    local_90 = pbVar14;
    local_78 = local_d0;
    local_70 = pcVar13;
    if (local_a0 == 0) {
      bVar9 = true;
      goto LAB_00112eb0;
    }
    uVar18 = (uint)*pbVar14;
    if (uVar18 == 0) break;
LAB_00112bac:
    pbVar14 = local_90 + 1;
    if ((uVar18 == 0x29) || (uVar18 == 0x7c)) {
      bVar9 = false;
      goto LAB_00112eb0;
    }
  }
  bVar9 = false;
LAB_00112eb0:
  if (pcVar7 != (char *)0x0) {
    local_78 = local_d0 + ((long)pcVar13 - (long)pcVar7);
    local_d0 = local_78;
    pcVar13 = pcVar7;
    local_70 = pcVar7;
  }
joined_r0x00112ec4:
  if (local_d0 != (char *)0x0) {
    if (pcVar20 != pcVar13) {
      *pcVar13 = '=';
      pcVar8 = local_70 + 1;
      local_d0 = local_78 + -1;
      local_78 = local_d0;
      local_70 = pcVar8;
    }
    if (bVar9) {
      local_a0 = 0;
      uVar12 = local_a0;
      local_e8 = local_90;
      goto LAB_00112720;
    }
    uVar19 = 0;
    local_e8 = local_90 + local_a0;
    do {
      bVar3 = local_90[uVar19];
      iVar5 = isspace((uint)bVar3);
      if (iVar5 == 0) {
        local_e8 = local_90 + uVar19;
        uVar12 = local_a0 - uVar19;
        if (bVar3 != 0x7c) goto LAB_00112720;
        if (local_a0 - 1 == uVar19) {
          local_a0 = 0;
          uVar12 = local_a0;
          local_e8 = local_e8 + 1;
          goto LAB_00112720;
        }
        local_e8 = local_e8 + (local_a0 - uVar19);
        goto LAB_00112f04;
      }
      uVar19 = uVar19 + 1;
    } while (local_a0 != uVar19);
    goto LAB_00112c38;
  }
LAB_00112c7c:
  local_d0 = (char *)0x0;
LAB_00112c80:
  uVar16 = 1;
  goto LAB_00112c84;
LAB_00112c54:
  bVar2 = local_90[uVar16 + 1];
  iVar5 = isspace((uint)bVar2);
  pcVar10 = local_70;
  pcVar20 = local_78;
  if (iVar5 != 0) goto code_r0x00112c68;
  pcVar8 = (char *)0x0;
  if (bVar2 < 0x36) {
    if (bVar2 == 0x32) {
      if ((uVar15 == 0) || ((uVar15 & 0x3ff) != 0)) {
        puVar6 = &DAT_00106171;
        goto LAB_001130a0;
      }
      local_70 = local_70 + -lVar11;
      local_d0 = local_d0 + lVar11;
      lVar11 = 0;
      do {
        uVar12 = uVar15 + 0x3ff;
        if (-1 < (long)uVar15) {
          uVar12 = uVar15;
        }
        uVar15 = (long)uVar12 >> 10;
      } while (((uVar15 & 0x3ff) == 0) && (lVar11 = lVar11 + 1, lVar11 != 3));
      local_78 = local_d0;
      iVar5 = snprintf(local_70,0xffffffffffffffff,local_d0,"%ld%cB",uVar15,
                       (ulong)(byte)"KMGTPM: suspend entry "[lVar11]);
    }
    else {
      if (bVar2 != 0x33) goto LAB_00113210;
      if (uVar15 + 999 < 1999) {
LAB_0011300c:
        puVar6 = &DAT_001067ca;
        goto LAB_001130a0;
      }
      if (local_d0 == (char *)0x0) {
        if (local_70[-1] != '0') goto LAB_0011300c;
      }
      else {
        *local_70 = local_70[-1];
      }
      lVar11 = 1;
      local_70[-1] = local_70[-2];
      local_70[-2] = local_70[-3];
      local_70[-3] = '.';
      for (uVar15 = 0;
          (local_d0 = pcVar20 + -uVar15, local_d0 == (char *)0x0 || (pcVar10[uVar15] == '0'));
          uVar15 = uVar15 - 1) {
        local_78 = pcVar20 + lVar11;
        local_70 = pcVar10 + (uVar15 - 1);
        lVar11 = lVar11 + 1;
      }
      if (pcVar10[uVar15] == '.') {
        pcVar10 = pcVar10 + uVar15;
      }
      else {
        pcVar10 = pcVar10 + uVar15 + 1;
        local_d0 = pcVar20 + ~uVar15;
        local_78 = local_d0;
        local_70 = pcVar10;
      }
      iVar5 = snprintf(pcVar10,0xffffffffffffffff,local_d0,&DAT_001063f0);
    }
  }
  else {
    if (bVar2 == 0x36) {
      puVar6 = &DAT_0010637b;
LAB_001130a0:
      iVar5 = snprintf(local_70,0xffffffffffffffff,local_d0,puVar6);
      goto LAB_0011320c;
    }
    if (bVar2 != 0x73) goto LAB_00113210;
    local_d0 = local_d0 + lVar11;
    pcVar10 = local_70 + -lVar11;
    if (uVar15 < 0x15180) {
      if (0x3b < uVar15) {
        if (0xe0f < uVar15) goto LAB_00113028;
        pcVar20 = "%lu:";
        goto LAB_00113184;
      }
      pcVar20 = "%lus";
    }
    else {
      local_78 = local_d0;
      local_70 = pcVar10;
      iVar5 = snprintf(pcVar10,0xffffffffffffffff,local_d0,"%lud ",uVar15 / 0x15180);
      pcVar8 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00113210;
      pcVar10 = pcVar10 + (long)pcVar8;
      local_d0 = local_d0 + -(long)pcVar8;
      uVar15 = uVar15 % 0x15180 + 0x15180;
LAB_00113028:
      uVar12 = (uVar15 & 0xffffffff) / 0xe10 & 0xff;
      local_78 = local_d0;
      local_70 = pcVar10;
      iVar5 = snprintf(pcVar10,0xffffffffffffffff,local_d0,&DAT_00106867,
                       (ulong)(uint)((int)uVar12 + (int)(uVar12 / 0x18) * -0x18));
      pcVar8 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00113210;
      pcVar10 = pcVar10 + (long)pcVar8;
      local_d0 = local_d0 + -(long)pcVar8;
      pcVar20 = "%02lu:";
LAB_00113184:
      uVar12 = (uVar15 & 0xffffffff) / 0x3c & 0xffff;
      local_78 = local_d0;
      local_70 = pcVar10;
      iVar5 = snprintf(pcVar10,0xffffffffffffffff,local_d0,pcVar20,
                       (ulong)(uint)((int)uVar12 + (int)(uVar12 / 0x3c) * -0x3c));
      pcVar8 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00113210;
      pcVar10 = pcVar10 + (long)pcVar8;
      local_d0 = local_d0 + -(long)pcVar8;
      pcVar20 = "%02lu";
    }
    local_78 = local_d0;
    local_70 = pcVar10;
    iVar5 = snprintf(pcVar10,0xffffffffffffffff,local_d0,pcVar20,
                     (ulong)(uint)((int)uVar15 + (int)((uVar15 & 0xffffffff) / 0x3c) * -0x3c));
  }
LAB_0011320c:
  pcVar8 = (char *)(long)iVar5;
LAB_00113210:
  local_90 = local_90 + uVar16 + 2;
  pcVar10 = local_d0 + -(long)pcVar8;
  uVar12 = (local_a0 - uVar16) - 2;
  if (local_d0 < pcVar8 || pcVar10 == (char *)0x0) {
    if (pcVar8 == (char *)0x0) goto LAB_0011325c;
    uVar16 = 1;
    local_a0 = uVar12;
  }
  else {
    local_70 = local_70 + (long)pcVar8;
    local_d0 = pcVar10;
    local_78 = pcVar10;
LAB_0011325c:
    pbVar14 = local_90;
    if (local_a0 - 2 == uVar16) {
      uVar16 = 0;
      local_a0 = 0;
    }
    else {
LAB_00112a30:
      uVar15 = 0;
      while( true ) {
        bVar2 = pbVar14[uVar15];
        iVar5 = isspace((uint)bVar2);
        if (iVar5 == 0) break;
        uVar15 = uVar15 + 1;
        if (uVar12 == uVar15) {
          uVar16 = 0;
          local_a0 = 0;
          local_90 = pbVar14 + uVar12;
          goto LAB_00112c84;
        }
      }
      pbVar17 = pbVar14 + uVar15;
      if (bVar2 == 0x29) {
        if (uVar12 - 1 == uVar15) {
LAB_00112b84:
          uVar16 = 0;
          local_a0 = 0;
          local_90 = pbVar17 + 1;
        }
        else {
          lVar11 = uVar12 - uVar15;
          do {
            bVar2 = pbVar14[uVar15 + 1];
            iVar5 = isspace((uint)bVar2);
            if (iVar5 == 0) {
              if (bVar2 == 0x2c) {
                uVar16 = 0;
                local_a0 = (uVar12 - uVar15) - 2;
                local_90 = pbVar14 + uVar15 + 2;
              }
              else {
                uVar16 = 0;
                local_a0 = 0;
                local_90 = pbVar14 + uVar15 + 1;
              }
              goto LAB_00112c84;
            }
            uVar15 = uVar15 + 1;
          } while (uVar12 - 1 != uVar15);
          uVar16 = 0;
          local_a0 = 0;
          local_90 = pbVar17 + lVar11;
        }
      }
      else {
        uVar16 = 0;
        local_a0 = 0;
        local_90 = pbVar17;
      }
    }
  }
LAB_00112c84:
  *param_1 = local_80;
  *param_2 = local_88;
  *param_3 = local_70;
  *param_4 = (ulong)local_d0;
  if (local_90 != (byte *)0x0) {
    *param_5 = (char *)local_90;
    *param_6 = local_a0;
  }
  goto LAB_00112cbc;
code_r0x00112c68:
  uVar16 = uVar16 + 1;
  if (local_a0 - 1 == uVar16) goto LAB_0011299c;
  goto LAB_00112c54;
  while (uVar19 = uVar19 + 1, local_a0 - 1 != uVar19) {
LAB_00112f04:
    bVar3 = local_90[uVar19 + 1];
    iVar5 = isspace((uint)bVar3);
    if (iVar5 == 0) {
      if (((byte)(bVar3 - 0x31) < 5) && (bVar2 != (&switchD_0011273c::switchdataD_00106ab8)[bVar3]))
      {
        local_a0 = 0;
        local_d0 = pcVar10;
        pcVar8 = pcVar20;
        uVar12 = local_a0;
        local_e8 = local_90 + uVar19 + 1;
        local_78 = pcVar10;
        local_70 = pcVar20;
      }
      else {
        uVar12 = (local_a0 - uVar19) - 2;
        local_e8 = local_90 + uVar19 + 2;
      }
      goto LAB_00112720;
    }
  }
LAB_00112c38:
  local_a0 = 0;
  local_90 = local_e8;
  uVar12 = local_a0;
  local_e8 = local_90;
LAB_00112720:
  local_90 = local_e8;
  local_a0 = uVar12;
  switch((ulong)bVar2) {
  case 0:
    if (3 < uVar15) {
      uVar15 = (ulong)*(int *)(pbVar17 + 1);
      local_80 = pbVar17 + 5;
      lVar11 = -5;
LAB_0011291c:
      local_88 = uVar16 + lVar11;
      iVar5 = snprintf(pcVar8,0xffffffffffffffff,local_d0,&DAT_001062b3,uVar15);
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00112c80;
      lVar11 = (long)iVar5;
      local_70 = pcVar8 + lVar11;
      local_78 = local_d0 + -lVar11;
LAB_00112968:
      local_d0 = local_78;
      uVar16 = 0;
      if ((local_90 != (byte *)0x0) && (local_a0 != 0)) {
        uVar16 = 0;
        pbVar17 = local_90 + local_a0;
        do {
          bVar2 = local_90[uVar16];
          iVar5 = isspace((uint)bVar2);
          if (iVar5 == 0) {
            pbVar17 = local_90 + uVar16;
            uVar12 = local_a0 - uVar16;
            pbVar14 = pbVar17;
            if (bVar2 != 0x7c) goto LAB_00112a30;
            if (local_a0 - 1 == uVar16) goto LAB_00112b84;
            pbVar17 = pbVar17 + uVar12;
            goto LAB_00112c54;
          }
          uVar16 = uVar16 + 1;
        } while (local_a0 != uVar16);
LAB_0011299c:
        uVar16 = 0;
        local_a0 = 0;
        local_90 = pbVar17;
      }
      goto LAB_00112c84;
    }
    break;
  case 1:
    if (7 < uVar15) {
      uVar15 = *(ulong *)(pbVar17 + 1);
      local_80 = pbVar17 + 9;
      lVar11 = -9;
      goto LAB_0011291c;
    }
    break;
  case 2:
    if (3 < uVar15) {
      pbVar14 = pbVar17 + 5;
      uVar16 = uVar16 - 5;
      uVar15 = (ulong)*(uint *)(pbVar17 + 1);
      uVar18 = (uint)uVar16;
      if (uVar15 <= uVar16) {
        uVar18 = *(uint *)(pbVar17 + 1);
      }
      if ((local_90 != (byte *)0x0) && (uVar18 == 0)) {
        local_d0 = pcVar10;
        pcVar8 = pcVar20;
        local_78 = pcVar10;
        local_70 = pcVar20;
      }
      uVar12 = (ulong)uVar18;
      local_88 = uVar16;
      local_80 = pbVar14;
      if ((char *)(ulong)uVar18 < local_d0) {
        memcpy(pcVar8,pbVar14,uVar12);
        local_70 = pcVar8 + uVar12;
        local_d0 = local_d0 + -uVar12;
        local_80 = pbVar14 + uVar12;
        local_88 = uVar16 - uVar12;
        local_78 = local_d0;
        if (uVar15 <= uVar16) {
          uVar15 = 0;
          lVar11 = 0;
          goto LAB_00112968;
        }
        uVar16 = 0xffffffff;
      }
      else {
        if (local_d0 != (char *)0x0) {
          memcpy(pcVar8,pbVar14,(size_t)local_d0);
          local_70 = pcVar8 + (long)local_d0;
          local_78 = (char *)0x0;
        }
        local_88 = uVar16 - uVar12;
        local_d0 = (char *)0x0;
        uVar18 = 1;
        if (uVar16 < uVar15) {
          uVar18 = 0xffffffff;
        }
        uVar16 = (ulong)uVar18;
      }
      local_80 = pbVar14 + uVar12;
      goto LAB_00112c84;
    }
    break;
  case 3:
    if (uVar15 != 0) {
      local_80 = pbVar17 + 2;
      bVar2 = pbVar17[1];
      local_88 = uVar16 - 2;
      if (local_d0 != (char *)0x0) {
        local_70 = pcVar8 + 1;
        *pcVar8 = '[';
        local_78 = local_78 + -1;
        if (bVar2 != 0) {
          uVar18 = 0;
          do {
            uVar16 = android_log_printBinaryEvent
                               (&local_80,&local_88,&local_70,(ulong *)&local_78,param_5,param_6);
            local_d0 = local_78;
            if ((int)uVar16 != 0) goto LAB_00112c84;
            if ((int)uVar18 < (int)(bVar2 - 1)) {
              if (local_78 == (char *)0x0) goto LAB_00112c7c;
              *local_70 = ',';
              local_78 = local_78 + -1;
              local_70 = local_70 + 1;
            }
            uVar18 = uVar18 + 1;
          } while (bVar2 != uVar18);
        }
        if (local_78 != (char *)0x0) {
          uVar15 = 0;
          lVar11 = 0;
          *local_70 = ']';
          local_78 = local_78 + -1;
          local_70 = local_70 + 1;
          goto LAB_00112968;
        }
        goto LAB_00112c7c;
      }
      local_d0 = (char *)0x0;
      goto LAB_00112c80;
    }
    break;
  case 4:
    if (3 < uVar15) {
      local_80 = pbVar17 + 5;
      local_88 = uVar16 - 5;
      iVar5 = snprintf(pcVar8,0xffffffffffffffff,local_d0,(double)*(float *)(pbVar17 + 1),
                       &DAT_001064c9);
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00112c80;
      lVar11 = (long)iVar5;
      local_78 = local_d0 + -lVar11;
      uVar15 = 0;
      local_70 = pcVar8 + lVar11;
      goto LAB_00112968;
    }
    break;
  default:
    fprintf(*(FILE **)PTR_stderr_0011d348,"Unknown binary event type %d\n",(ulong)bVar2);
  }
LAB_001129cc:
  uVar16 = 0xffffffff;
LAB_00112cbc:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar16);
}


// ==== 00113288  utf8_character_length  size=172

ulong utf8_character_length(byte *param_1,ulong param_2)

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


// ==== 00113334  android_log_formatLogLine  size=3956

/* WARNING: Removing unreachable block (ram,0x001135c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * android_log_formatLogLine
                 (long param_1,char *param_2,ulong param_3,long *param_4,long *param_5)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  undefined **ppuVar5;
  int iVar6;
  FILE *__stream;
  __ssize_t _Var7;
  char *pcVar8;
  char *pcVar9;
  undefined8 *puVar10;
  undefined **ppuVar11;
  size_t sVar12;
  passwd *ppVar13;
  size_t sVar14;
  undefined1 *puVar15;
  char cVar16;
  undefined *puVar17;
  char *pcVar18;
  long lVar19;
  undefined **ppuVar20;
  long lVar21;
  ulong uVar22;
  char *pcVar23;
  long lVar24;
  long lVar25;
  undefined *puVar26;
  ulong uVar27;
  long lVar28;
  undefined *puVar29;
  uint uVar30;
  tm *__tp;
  undefined8 in_stack_fffffffffffffd80;
  undefined4 uVar31;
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
  
  uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  uVar30 = (int)param_4[2] - 2;
  if (uVar30 < 7) {
    uVar30 = *(uint *)(&DAT_00106b3c + (long)(int)uVar30 * 4);
  }
  else {
    uVar30 = 0x3f;
  }
  puVar17 = (undefined *)*param_4;
  uVar27 = param_4[1];
  local_218 = puVar17;
  if (*(char *)(param_1 + 0x1b) != '\0') {
    iVar6 = android_log_clockid();
    uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
    if (iVar6 != 1) {
      if ((undefined **)PTR_LOOP_0011e8f8 == &PTR_LOOP_0011e8f8) {
        __stream = popen("/system/bin/dmesg","re");
        uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
        if (__stream == (FILE *)0x0) {
          local_248 = 0;
          local_240 = 0;
          local_238 = (undefined *)0x0;
          local_230 = (undefined *)0x0;
          bVar4 = false;
        }
        else {
          local_1d8 = 0;
          local_1d0 = (char *)0x0;
          _Var7 = getline((char **)&local_1d0,&local_1d8,__stream);
          lVar24 = _UNK_00106ac8;
          lVar25 = _DAT_00106ac0;
          uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
          if (_Var7 < 1) {
            local_248 = 0;
            local_240 = 0;
            local_238 = (undefined *)0x0;
            local_230 = (undefined *)0x0;
            bVar4 = false;
          }
          else {
            bVar4 = false;
            local_238 = (undefined *)0x0;
            local_230 = (undefined *)0x0;
            local_248 = 0;
            local_240 = 0;
            do {
              if (*local_1d0 == '<') {
                cVar16 = '<';
                pcVar8 = local_1d0;
                while ((pcVar8 = pcVar8 + 1, cVar16 != '\0' && (cVar16 != '>'))) {
                  cVar16 = *pcVar8;
                }
              }
              else {
                pcVar8 = local_1d0;
                if (*local_1d0 == '[') {
                  do {
                    pcVar8 = pcVar8 + 1;
                  } while (*pcVar8 == ' ');
                  pcVar8 = (char *)readSeconds(pcVar8,(timespec *)&local_210);
                  if ((pcVar8 != (char *)0x0) && (*pcVar8 == ']')) {
                    pcVar8 = strstr(pcVar8,"PM: suspend entry ");
                    pcVar9 = local_1d0;
                    if (pcVar8 == (char *)0x0) {
                      pcVar8 = strstr(local_1d0,"PM: suspend exit ");
                      if (pcVar8 != (char *)0x0) {
                        pcVar8 = pcVar8 + 0x11;
                        goto LAB_001134b4;
                      }
                      pcVar8 = strstr(pcVar9,"healthd");
                      if ((pcVar8 != (char *)0x0) &&
                         (pcVar8 = strstr(pcVar8 + 7,": battery "), pcVar8 != (char *)0x0)) {
                        pcVar8 = pcVar8 + 10;
                        goto LAB_001134b4;
                      }
                      pcVar8 = strstr(pcVar9,"Suspended for ");
                      if ((pcVar8 == (char *)0x0) ||
                         (lVar21 = readSeconds(pcVar8 + 0xe,local_1c0), lVar21 == 0))
                      goto LAB_001134dc;
                      bVar4 = true;
                      local_248._0_4_ = local_210.tm_hour;
                      local_248._4_4_ = local_210.tm_mday;
                      local_240._0_4_ = local_210.tm_sec;
                      local_240._4_4_ = local_210.tm_min;
                      local_238 = (undefined *)local_1c0[0].tv_nsec;
                      local_230 = (undefined *)local_1c0[0].tv_sec;
LAB_0011367c:
                      puVar17 = PTR_PTR_LOOP_0011e900;
                      if ((undefined **)PTR_LOOP_0011e8f8 != &PTR_LOOP_0011e8f8) {
                        lVar21 = *(long *)(PTR_PTR_LOOP_0011e900 + 0x18) -
                                 *(long *)(PTR_PTR_LOOP_0011e900 + 0x28);
                        lVar19 = *(long *)(PTR_PTR_LOOP_0011e900 + 0x20);
                        lVar28 = *(long *)(PTR_PTR_LOOP_0011e900 + 0x10) - lVar19;
                        if (lVar21 < 0) {
                          lVar21 = lVar21 + 1000000000;
                          lVar28 = lVar28 + -1;
                        }
                        lVar28 = lVar28 - local_240;
                        if (lVar21 - local_248 < 0) {
                          lVar28 = lVar28 + -1;
                        }
                        if (lVar28 < 1) {
                          local_c0[0].tv_nsec = *(long *)(PTR_PTR_LOOP_0011e900 + 0x28);
                          local_c0[0].tv_sec = *(__time_t *)(PTR_PTR_LOOP_0011e900 + 0x20);
                        }
                        else {
                          local_c0[0].tv_nsec =
                               *(long *)(PTR_PTR_LOOP_0011e900 + 0x28) - (long)local_238;
                          local_c0[0].tv_sec = lVar19 - (long)local_230;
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
                        puVar10 = (undefined8 *)calloc(1,0x30);
                        *puVar10 = &PTR_LOOP_0011e8f8;
                        puVar10[1] = puVar17;
                        puVar10[3] = local_1c0[0].tv_nsec;
                        puVar10[2] = local_1c0[0].tv_sec;
                        puVar10[5] = local_c0[0].tv_nsec;
                        puVar10[4] = local_c0[0].tv_sec;
                        *(undefined8 **)puVar17 = puVar10;
                        PTR_PTR_LOOP_0011e900 = (undefined *)puVar10;
                        PTR_PTR_LOOP_0011e900 = (undefined *)calloc(1,0x30);
                        *(undefined **)PTR_PTR_LOOP_0011e900 = PTR_PTR_LOOP_0011e900;
                        *(undefined **)((long)PTR_PTR_LOOP_0011e900 + 8) = PTR_PTR_LOOP_0011e900;
                        *(long *)((long)PTR_PTR_LOOP_0011e900 + 0x18) = local_1c0[0].tv_nsec;
                        *(__time_t *)((long)PTR_PTR_LOOP_0011e900 + 0x10) = local_1c0[0].tv_sec;
                        lVar21 = *(long *)((long)PTR_PTR_LOOP_0011e900 + 0x10);
                        puVar17 = local_238 + *(long *)((long)PTR_PTR_LOOP_0011e900 + 0x18);
                        *(undefined **)((long)PTR_PTR_LOOP_0011e900 + 0x10) = local_230 + lVar21;
                        *(undefined **)((long)PTR_PTR_LOOP_0011e900 + 0x18) = puVar17;
                        if (999999999 < (long)puVar17) {
                          *(undefined **)((long)PTR_PTR_LOOP_0011e900 + 0x10) =
                               local_230 + lVar21 + 1;
                          *(undefined **)((long)PTR_PTR_LOOP_0011e900 + 0x18) =
                               puVar17 + -1000000000;
                        }
                        *(long *)((long)PTR_PTR_LOOP_0011e900 + 0x28) = local_c0[0].tv_nsec;
                        *(__time_t *)((long)PTR_PTR_LOOP_0011e900 + 0x20) = local_c0[0].tv_sec;
                        lVar21 = *(long *)((long)PTR_PTR_LOOP_0011e900 + 0x20);
                        puVar17 = local_238 + *(long *)((long)PTR_PTR_LOOP_0011e900 + 0x28);
                        *(undefined **)((long)PTR_PTR_LOOP_0011e900 + 0x20) = local_230 + lVar21;
                        *(undefined **)((long)PTR_PTR_LOOP_0011e900 + 0x28) = puVar17;
                        if (999999999 < (long)puVar17) {
                          *(undefined **)((long)PTR_PTR_LOOP_0011e900 + 0x20) =
                               local_230 + lVar21 + 1;
                          *(undefined **)((long)PTR_PTR_LOOP_0011e900 + 0x28) =
                               puVar17 + -1000000000;
                        }
                        bVar4 = false;
                        *(undefined ***)PTR_PTR_LOOP_0011e900 = &PTR_LOOP_0011e8f8;
                        *(undefined8 **)((long)PTR_PTR_LOOP_0011e900 + 8) = puVar10;
                        *puVar10 = PTR_PTR_LOOP_0011e900;
                      }
                    }
                    else {
                      pcVar8 = pcVar8 + 0x12;
LAB_001134b4:
                      pcVar9 = strstr(pcVar8," UTC");
                      if ((((pcVar9 != (char *)0x0) && (0x1c < (long)pcVar9 - (long)pcVar8)) &&
                          (pcVar9[-10] == '.')) &&
                         ((lVar21 = readSeconds(pcVar9 + -10,local_1c0), lVar21 != 0 &&
                          (pcVar8 = strptime(pcVar9 + -0x1d,"%Y-%m-%d %H:%M:%S.",atStack_140),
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
                        puVar10 = (undefined8 *)calloc(1,0x30);
                        *puVar10 = puVar10;
                        puVar10[1] = puVar10;
                        puVar10[3] = local_1c0[0].tv_nsec;
                        puVar10[2] = local_1c0[0].tv_sec;
                        lVar21 = local_1c0[0].tv_nsec - local_210._8_8_;
                        puVar10[5] = lVar21;
                        puVar10[4] = local_1c0[0].tv_sec - local_210._0_8_;
                        if (lVar21 < 0) {
                          puVar10[5] = lVar21 + lVar24;
                          puVar10[4] = (local_1c0[0].tv_sec - local_210._0_8_) + lVar25;
                        }
                        *puVar10 = &PTR_LOOP_0011e8f8;
                        puVar10[1] = PTR_PTR_LOOP_0011e900;
                        *(undefined8 **)PTR_PTR_LOOP_0011e900 = puVar10;
                        PTR_PTR_LOOP_0011e900 = (undefined *)puVar10;
                        if (bVar4) goto LAB_0011367c;
                      }
                    }
                  }
                }
              }
LAB_001134dc:
              _Var7 = getline((char **)&local_1d0,&local_1d8,__stream);
              uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
            } while (0 < _Var7);
          }
          pclose(__stream);
        }
        puVar10 = (undefined8 *)calloc(1,0x30);
        *puVar10 = puVar10;
        puVar10[1] = puVar10;
        clock_gettime(0,(timespec *)(puVar10 + 2));
        clock_gettime(1,local_c0);
        clock_gettime(1,local_1c0);
        lVar25 = local_1c0[0].tv_nsec - local_c0[0].tv_nsec;
        lVar24 = local_1c0[0].tv_sec - local_c0[0].tv_sec;
        if (lVar25 < 0) {
          lVar25 = lVar25 + 1000000000;
          lVar24 = lVar24 + -1;
        }
        local_1c0[0].tv_nsec = local_c0[0].tv_nsec + -lVar25;
        local_1c0[0].tv_sec = local_c0[0].tv_sec + -lVar24;
        if (local_1c0[0].tv_nsec < 0) {
          local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + 1000000000;
          local_1c0[0].tv_sec = local_1c0[0].tv_sec + -1;
        }
        lVar25 = puVar10[3] - local_1c0[0].tv_nsec;
        puVar10[4] = puVar10[2] - local_1c0[0].tv_sec;
        puVar10[5] = lVar25;
        if (lVar25 < 0) {
          puVar10[4] = (puVar10[2] - local_1c0[0].tv_sec) + -1;
          puVar10[5] = lVar25 + 1000000000;
        }
        *puVar10 = &PTR_LOOP_0011e8f8;
        puVar10[1] = PTR_PTR_LOOP_0011e900;
        *(undefined8 **)PTR_PTR_LOOP_0011e900 = puVar10;
        PTR_PTR_LOOP_0011e900 = (undefined *)puVar10;
        if (bVar4) {
          local_c0[0].tv_nsec = puVar10[5] - (long)local_238;
          local_c0[0].tv_sec = puVar10[4] - (long)local_230;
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
          puVar10 = (undefined8 *)calloc(1,0x30);
          *puVar10 = puVar10;
          puVar10[1] = puVar10;
          puVar10[3] = local_1c0[0].tv_nsec;
          puVar10[2] = local_1c0[0].tv_sec;
          lVar25 = puVar10[2];
          puVar17 = local_238 + puVar10[3];
          puVar10[2] = local_230 + lVar25;
          puVar10[3] = puVar17;
          if (999999999 < (long)puVar17) {
            puVar10[2] = local_230 + lVar25 + 1;
            puVar10[3] = puVar17 + -1000000000;
          }
          puVar10[5] = local_c0[0].tv_nsec;
          puVar10[4] = local_c0[0].tv_sec;
          lVar25 = puVar10[4];
          local_238 = local_238 + puVar10[5];
          puVar10[4] = local_230 + lVar25;
          puVar10[5] = local_238;
          if (999999999 < (long)local_238) {
            puVar10[4] = local_230 + lVar25 + 1;
            puVar10[5] = local_238 + -1000000000;
          }
          puVar17 = PTR_LOOP_0011e8f8;
          *puVar10 = PTR_LOOP_0011e8f8;
          *(undefined8 **)(puVar17 + 8) = puVar10;
          PTR_LOOP_0011e8f8 = (undefined *)calloc(1,0x30);
          *(undefined8 **)PTR_LOOP_0011e8f8 = puVar10;
          *(undefined ***)((long)PTR_LOOP_0011e8f8 + 8) = &PTR_LOOP_0011e8f8;
          puVar10[1] = PTR_LOOP_0011e8f8;
          *(long *)((long)PTR_LOOP_0011e8f8 + 0x18) = local_1c0[0].tv_nsec;
          *(__time_t *)((long)PTR_LOOP_0011e8f8 + 0x10) = local_1c0[0].tv_sec;
          *(long *)((long)PTR_LOOP_0011e8f8 + 0x28) = local_c0[0].tv_nsec;
          *(__time_t *)((long)PTR_LOOP_0011e8f8 + 0x20) = local_c0[0].tv_sec;
          goto LAB_00113a40;
        }
        if ((undefined **)PTR_LOOP_0011e8f8 != &PTR_LOOP_0011e8f8) goto LAB_00113a40;
        local_c0[0].tv_nsec = (long)DAT_0011e920;
        local_c0[0].tv_sec = (__time_t)DAT_0011e918;
        puVar17 = (undefined *)*param_4;
LAB_00113bac:
        lVar21 = param_4[1];
      }
      else {
LAB_00113a40:
        puVar17 = (undefined *)*param_4;
        ppuVar5 = (undefined **)PTR_LOOP_0011e8f8;
        ppuVar20 = (undefined **)PTR_LOOP_0011e8f8;
        do {
          ppuVar11 = ppuVar5;
          if ((long)puVar17 < (long)ppuVar11[2]) {
            local_c0[0].tv_nsec = (long)ppuVar20[5];
            local_c0[0].tv_sec = (__time_t)ppuVar20[4];
            if (ppuVar11 == (undefined **)0x0) goto LAB_00113bac;
            goto LAB_00113a98;
          }
        } while (((puVar17 != ppuVar11[2]) || ((long)ppuVar11[3] <= param_4[1])) &&
                (ppuVar5 = (undefined **)*ppuVar11, ppuVar20 = ppuVar11,
                (undefined **)*ppuVar11 != &PTR_LOOP_0011e8f8));
        local_c0[0].tv_nsec = (long)ppuVar20[5];
        local_c0[0].tv_sec = (__time_t)ppuVar20[4];
LAB_00113a98:
        lVar25 = (long)ppuVar11[3] - (long)ppuVar20[3];
        lVar24 = (long)ppuVar11[2] - (long)ppuVar20[2];
        if (lVar25 < 0) {
          lVar25 = lVar25 + 1000000000;
          lVar24 = lVar24 + -1;
        }
        lVar21 = param_4[1];
        puVar26 = (undefined *)(lVar25 + lVar24 * 1000000000);
        local_1c0[0].tv_sec = (__time_t)(puVar17 + -(long)ppuVar20[2]);
        local_1c0[0].tv_nsec = lVar21 - (long)ppuVar20[3];
        if (local_1c0[0].tv_nsec < 0) {
          local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + 1000000000;
          local_1c0[0].tv_sec = local_1c0[0].tv_sec + -1;
        }
        puVar29 = (undefined *)(local_1c0[0].tv_nsec + local_1c0[0].tv_sec * 1000000000);
        if (puVar29 < puVar26) {
          local_1c0[0].tv_nsec = (long)(ppuVar11[5] + -local_c0[0].tv_nsec);
          local_1c0[0].tv_sec = (__time_t)(ppuVar11[4] + -local_c0[0].tv_sec);
          if (local_1c0[0].tv_nsec < 0) {
            local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + 1000000000;
            local_1c0[0].tv_sec = local_1c0[0].tv_sec + -1;
          }
          uVar27 = (ulong)(((float)puVar29 *
                           (float)(long)(local_1c0[0].tv_nsec + local_1c0[0].tv_sec * 1000000000)) /
                          (float)puVar26);
          local_c0[0].tv_sec = local_c0[0].tv_sec + (long)uVar27 / 1000000000;
          if ((long)uVar27 < 0) {
            local_c0[0].tv_nsec = local_c0[0].tv_nsec + uVar27 + (-uVar27 / 1000000000) * 1000000000
            ;
            if (local_c0[0].tv_nsec < 0) {
              local_c0[0].tv_nsec = local_c0[0].tv_nsec + 1000000000;
              local_c0[0].tv_sec = local_c0[0].tv_sec + -1;
            }
          }
          else {
            local_c0[0].tv_nsec = local_c0[0].tv_nsec + uVar27 % 1000000000;
            if (999999999 < local_c0[0].tv_nsec) {
              local_c0[0].tv_sec = local_c0[0].tv_sec + 1;
              local_c0[0].tv_nsec = local_c0[0].tv_nsec + -1000000000;
            }
          }
        }
      }
      uVar22 = lVar21 - local_c0[0].tv_nsec;
      puVar17 = puVar17 + (((long)uVar22 >> 0x3f) - local_c0[0].tv_sec);
      uVar27 = uVar22 + 1000000000;
      local_218 = puVar17;
      if (-1 < (long)uVar22) {
        uVar27 = uVar22;
      }
    }
  }
  cVar16 = *(char *)(param_1 + 0x1b);
  uVar22 = 1000000000 - uVar27;
  if (-1 < (long)puVar17) {
    uVar22 = uVar27;
  }
  if (*(char *)(param_1 + 0x1a) == '\0') {
    if (cVar16 != '\0') {
      cVar16 = '\x01';
      goto LAB_00113bf0;
    }
    __tp = localtime_r((time_t *)&local_218,&local_210);
    lVar25 = 3;
    if (*(char *)(param_1 + 0x18) != '\0') {
      lVar25 = 0;
    }
    strftime((char *)local_c0,0x40,"%Y-%m-%d %H:%M:%S" + lVar25,__tp);
  }
  else {
LAB_00113bf0:
    pcVar8 = "%19lld";
    if (cVar16 != '\0') {
      pcVar8 = "%6lld";
    }
    snprintf((char *)local_c0,0x40,(char *)0x40,pcVar8,puVar17);
    __tp = (tm *)0x0;
  }
  lVar25 = __strlen_chk(local_c0,0x40);
  if (*(char *)(param_1 + 0x16) == '\0') {
    if (*(char *)(param_1 + 0x15) == '\0') {
      uVar22 = uVar22 / 1000000;
      pcVar8 = ".%03ld";
    }
    else {
      uVar22 = uVar22 / 1000;
      pcVar8 = ".%06ld";
    }
  }
  else {
    pcVar8 = ".%09ld";
  }
  iVar6 = snprintf((char *)((long)&local_c0[0].tv_sec + lVar25),0xffffffffffffffff,
                   (char *)(0x40 - lVar25),pcVar8,uVar22);
  if ((__tp != (tm *)0x0) && (*(char *)(param_1 + 0x19) != '\0')) {
    strftime((char *)((long)&local_c0[0].tv_sec + lVar25 + iVar6),0x40 - (lVar25 + iVar6)," %z",__tp
            );
  }
  if (*(char *)(param_1 + 0x14) == '\0') {
    uVar27 = 0;
    sVar12 = 0;
  }
  else {
    uVar2 = (int)param_4[2] - 3;
    if (uVar2 < 5) {
      uVar27 = (ulong)*(uint *)(&DAT_00106b58 + (long)(int)uVar2 * 4);
    }
    else {
      uVar27 = 0xe7;
    }
    iVar6 = snprintf((char *)atStack_140,0x80,(char *)0x80,&DAT_00106272,uVar27);
    uVar27 = (ulong)iVar6;
    uVar22 = (ulong)local_1d0 >> 0x20;
    if (0x7f < uVar27) {
      uVar27 = 0x80;
    }
    local_1d0 = (char *)CONCAT44((uint)uVar22 & 0xffffff00,0x6d305b1b);
    __strcpy_chk(local_1c0,&local_1d0,0x80);
    sVar12 = strlen((char *)&local_1d0);
  }
  local_1d0 = (char *)((ulong)local_1d0 & 0xffffffffffffff00);
  if (*(char *)(param_1 + 0x1c) != '\0') {
    if ((int)*(__uid_t *)((long)param_4 + 0x14) < 0) {
      snprintf((char *)&local_1d0,0x10,(char *)0x10,"      ");
    }
    else {
      ppVar13 = getpwuid(*(__uid_t *)((long)param_4 + 0x14));
      if ((ppVar13 == (passwd *)0x0) || (sVar14 = strlen(ppVar13->pw_name), 5 < sVar14)) {
        snprintf((char *)&local_1d0,0x10,(char *)0x10,&DAT_00106740,
                 (ulong)*(uint *)((long)param_4 + 0x14));
      }
      else {
        snprintf((char *)&local_1d0,0x10,(char *)0x10,&DAT_0010665d,ppVar13->pw_name);
      }
    }
  }
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 2:
    pcVar9 = (char *)(0x80 - sVar12);
    iVar6 = snprintf((char *)((long)&local_1c0[0].tv_sec + sVar12),0xffffffffffffffff,pcVar9,
                     "  (%.*s)\n",(ulong)*(uint *)(param_4 + 5),param_4[4]);
    pcVar8 = (char *)(long)iVar6;
    if (pcVar9 <= (char *)(long)iVar6) {
      pcVar8 = pcVar9;
    }
    pcVar8 = pcVar8 + sVar12;
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"%c(%s%5d) ",(ulong)uVar30,&local_1d0,
                     (ulong)*(uint *)(param_4 + 3));
    bVar4 = false;
    lVar25 = (long)iVar6;
    goto LAB_0011404c;
  case 3:
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"%c/%-8.*s: ",(ulong)uVar30,
                     (ulong)*(uint *)(param_4 + 5),param_4[4]);
    break;
  case 4:
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"%c(%s%5d:%5d) ",(ulong)uVar30,&local_1d0,
                     (ulong)*(uint *)(param_4 + 3),(ulong)*(uint *)((long)param_4 + 0x1c));
    break;
  case 5:
    lVar25 = 0;
    *(undefined1 *)((long)&atStack_140[0].tm_sec + uVar27) = 0;
    *(undefined2 *)((long)&local_1c0[0].tv_sec + sVar12) = 10;
    goto LAB_00114048;
  case 6:
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"%s %c/%-8.*s(%s%5d): ",local_c0,(ulong)uVar30,
                     (ulong)*(uint *)(param_4 + 5),param_4[4],&local_1d0,(int)param_4[3]);
    break;
  case 7:
    puVar15 = (undefined1 *)__strchr_chk(&local_1d0,0x3a,0x10);
    if (puVar15 != (undefined1 *)0x0) {
      *puVar15 = 0x20;
    }
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"%s %s%5d %5d %c %-8.*s: ",local_c0,&local_1d0,
                     (ulong)*(uint *)(param_4 + 3),(ulong)*(uint *)((long)param_4 + 0x1c),
                     CONCAT44(uVar31,uVar30),(int)param_4[5],param_4[4]);
    break;
  case 8:
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"[ %s %s%5d:%5d %c/%-8.*s ]\n",local_c0,&local_1d0,
                     (ulong)*(uint *)(param_4 + 3),(ulong)*(uint *)((long)param_4 + 0x1c),
                     CONCAT44(uVar31,uVar30),(int)param_4[5],param_4[4]);
    lVar25 = (long)iVar6;
    pcVar8 = (char *)(sVar12 + 2);
    *(undefined2 *)((long)&local_1c0[0].tv_sec + sVar12) = 0xa0a;
    *(undefined1 *)((long)&local_1c0[0].tv_sec + sVar12 + 2) = 0;
    bVar4 = true;
    goto LAB_0011404c;
  default:
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"%c/%-8.*s(%s%5d): ",(ulong)uVar30,
                     (ulong)*(uint *)(param_4 + 5),param_4[4],&local_1d0,
                     CONCAT44(uVar31,(int)param_4[3]));
  }
  lVar25 = (long)iVar6;
  *(undefined2 *)((long)&local_1c0[0].tv_sec + sVar12) = 10;
LAB_00114048:
  bVar4 = false;
  pcVar8 = (char *)(sVar12 + 1);
LAB_0011404c:
  uVar27 = lVar25 + uVar27;
  if (0x7f < uVar27) {
    uVar27 = 0x7f;
    local_c1 = 0;
  }
  if ((char *)0x7f < pcVar8) {
    pcVar8 = (char *)0x7f;
    local_142 = 10;
  }
  if (bVar4) {
    lVar25 = 1;
  }
  else if (param_4[6] < 1) {
    lVar25 = 0;
  }
  else {
    pcVar23 = (char *)param_4[7];
    lVar25 = 0;
    pcVar9 = pcVar23;
    do {
      pcVar18 = pcVar9;
      pcVar9 = pcVar18 + 1;
      if (*pcVar18 == '\n') {
        lVar25 = lVar25 + 1;
      }
    } while (pcVar9 < pcVar23 + param_4[6]);
    if ((pcVar23 < pcVar9) && (*pcVar18 != '\n')) {
      lVar25 = lVar25 + 1;
    }
  }
  if (*(char *)(param_1 + 0x17) == '\0') {
    lVar24 = param_4[6];
  }
  else {
    lVar24 = convertPrintable((char *)0x0,(char *)param_4[7],param_4[6]);
  }
  sVar12 = lVar25 * (long)(pcVar8 + uVar27) + 1 + lVar24;
  if ((sVar12 <= param_3) || (param_2 = (char *)malloc(sVar12), param_2 != (char *)0x0)) {
    *param_2 = '\0';
    if (bVar4) {
      strcat(param_2,(char *)atStack_140);
      pcVar9 = param_2 + uVar27;
      if (*(char *)(param_1 + 0x17) == '\0') {
        strncat(pcVar9,(char *)param_4[7],param_4[6]);
        lVar25 = param_4[6];
      }
      else {
        lVar25 = convertPrintable(pcVar9,(char *)param_4[7],param_4[6]);
      }
      pcVar9 = strcat(pcVar9 + lVar25,(char *)local_1c0);
      pcVar9 = pcVar9 + (long)pcVar8;
    }
    else {
      lVar25 = param_4[6];
      pcVar18 = (char *)param_4[7];
      pcVar9 = param_2;
      pcVar23 = pcVar18;
      do {
        for (pcVar1 = pcVar23; (pcVar1 < pcVar18 + lVar25 && (*pcVar1 != '\n')); pcVar1 = pcVar1 + 1
            ) {
        }
        uVar22 = (long)pcVar1 - (long)pcVar23;
        pcVar9 = strcat(pcVar9,(char *)atStack_140);
        pcVar9 = pcVar9 + uVar27;
        if (*(char *)(param_1 + 0x17) == '\0') {
          strncat(pcVar9,pcVar23,uVar22);
        }
        else {
          uVar22 = convertPrintable(pcVar9,pcVar23,uVar22);
        }
        pcVar9 = strcat(pcVar9 + uVar22,(char *)local_1c0);
        lVar25 = param_4[6];
        pcVar18 = (char *)param_4[7];
        pcVar9 = pcVar9 + (long)pcVar8;
        pcVar23 = pcVar1 + 1;
        if (*pcVar1 != '\n') {
          pcVar23 = pcVar1;
        }
      } while (pcVar23 < pcVar18 + lVar25);
    }
    if (param_5 != (long *)0x0) {
      *param_5 = (long)pcVar9 - (long)param_2;
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}


// ==== 001142a8  convertPrintable  size=488

/* convertPrintable(char*, char const*, unsigned long) */

long convertPrintable(char *param_1,char *param_2,ulong param_3)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  char *__dest;
  ushort local_70;
  undefined1 local_6e;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  __dest = param_1;
  if (param_3 != 0) {
    do {
      uVar1 = param_3;
      if (4 < param_3) {
        uVar1 = 5;
      }
      lVar4 = utf8_character_length(param_2,uVar1);
      if (lVar4 < 0) {
        puVar6 = &DAT_00106960;
        if ((1 < param_3) && (puVar6 = &UNK_001063f2, 9 < ((byte *)param_2)[1] - 0x30)) {
          puVar6 = &DAT_00106960;
        }
        snprintf((char *)&local_70,6,(char *)0x6,puVar6,(ulong)(byte)*param_2);
        goto LAB_00114428;
      }
      local_70 = local_70 & 0xff00;
      if (lVar4 == 1) {
        bVar2 = *param_2;
        switch(bVar2) {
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
switchD_00114344_caseD_a:
          if ((bVar2 < 0x20) || ((char)bVar2 < '\0')) {
            snprintf((char *)&local_70,6,(char *)0x6,&DAT_00106960);
            if ((char)local_70 != '\0') break;
          }
          goto LAB_001143d0;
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
          if (bVar2 != 0x5c) goto switchD_00114344_caseD_a;
          local_6e = 0;
          local_70 = 0x5c5c;
        }
LAB_00114428:
        lVar4 = 1;
      }
      else {
LAB_001143d0:
        __strncpy_chk(&local_70,param_2,lVar4,6);
        *(undefined1 *)((long)&local_70 + lVar4) = 0;
      }
      if (param_1 != (char *)0x0) {
        strcpy(__dest,(char *)&local_70);
      }
      lVar5 = __strlen_chk(&local_70,6);
      __dest = __dest + lVar5;
      param_3 = param_3 - lVar4;
      param_2 = (char *)((byte *)param_2 + lVar4);
    } while (param_3 != 0);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return (long)__dest - (long)param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114490  android_log_printLogLine  size=260

ulong android_log_printLogLine(undefined8 param_1,int param_2,undefined8 param_3)

{
  long lVar1;
  undefined1 *__buf;
  ulong uVar2;
  int *piVar3;
  size_t local_250;
  undefined1 auStack_248 [512];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __buf = (undefined1 *)android_log_formatLogLine(param_1,auStack_248,0x200,param_3,&local_250);
  if (__buf == (undefined1 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    do {
      uVar2 = write(param_2,__buf,local_250);
      if (-1 < (int)uVar2) {
        if ((ulong)(long)(int)uVar2 < local_250) {
          fprintf(*(FILE **)PTR_stderr_0011d348,"+++ LOG: write partial (%d of %d)\n",
                  uVar2 & 0xffffffff);
        }
        goto LAB_00114530;
      }
      piVar3 = (int *)__errno();
    } while (*piVar3 == 4);
    fprintf(*(FILE **)PTR_stderr_0011d348,"+++ LOG: write failed (errno=%d)\n");
    uVar2 = 0;
LAB_00114530:
    if (__buf != auStack_248) {
      free(__buf);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 0xffffffff;
}


// ==== 00114594  readSeconds  size=168

/* readSeconds(char*, timespec*) */

byte * readSeconds(char *param_1,timespec *param_2)

{
  byte bVar1;
  ulong uVar2;
  byte *pbVar3;
  long lVar4;
  char *local_8;
  
  uVar2 = strtoul(param_1,&local_8,10);
  param_2->tv_sec = uVar2;
  if (*local_8 == '.') {
    pbVar3 = (byte *)(local_8 + 1);
    param_2->tv_nsec = 0;
    bVar1 = local_8[1];
    if (bVar1 - 0x30 < 10) {
      lVar4 = 0;
      uVar2 = 1000000000;
      do {
        if (uVar2 < 10) {
          return pbVar3;
        }
        uVar2 = uVar2 / 10;
        lVar4 = lVar4 + ((ulong)bVar1 - 0x30) * uVar2;
        param_2->tv_nsec = lVar4;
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


// ==== 0011463c  emplaceUnique  size=604

/* EventTagMap::emplaceUnique(unsigned int, std::pair<MapString, MapString> const&, bool) */

undefined4 __thiscall
EventTagMap::emplaceUnique(EventTagMap *this,uint param_1,pair *param_2,bool param_3)

{
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  *this_00;
  long lVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  uint local_94;
  uint local_90 [2];
  MapString aMStack_88 [16];
  uint local_78 [2];
  MapString aMStack_70 [16];
  uint local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_94 = param_1;
  pthread_rwlock_wrlock((pthread_rwlock_t *)(this + 0x98));
  lVar3 = std::
          __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
          ::find<unsigned_int>
                    ((__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
                      *)(this + 0x20),&local_94);
  if (lVar3 == 0) {
    local_90[0] = local_94;
    MapString::MapString(aMStack_88,(MapString *)param_2);
    MapString::MapString(aMStack_70,(MapString *)(param_2 + 0x18));
    std::
    __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
    ::__emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,std::pair<MapString,MapString>>>
              ((uint *)(this + 0x20),(pair *)local_90);
    MapString::~MapString(aMStack_70);
    MapString::~MapString(aMStack_88);
    uVar4 = 1;
  }
  else {
    if (param_3) {
      fprintf(*(FILE **)PTR_stderr_0011d348,
              "EventTagMap: duplicate tag entries %u:%.*s:%.*s and %u:%.*s:%.*s)\n",
              (ulong)*(uint *)(lVar3 + 0x10),(ulong)*(uint *)(lVar3 + 0x28),
              *(undefined8 *)(lVar3 + 0x20),(ulong)*(uint *)(lVar3 + 0x40),
              *(undefined8 *)(lVar3 + 0x38),(ulong)local_94,(int)*(undefined8 *)(param_2 + 0x10),
              *(undefined8 *)(param_2 + 8),(int)*(undefined8 *)(param_2 + 0x28),
              *(undefined8 *)(param_2 + 0x20));
    }
    uVar4 = 0;
  }
  lVar3 = std::
          __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
          ::find<std::pair<MapString,MapString>>
                    ((__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                      *)(this + 0x48),param_2);
  if (lVar3 == 0) {
    MapString::MapString((MapString *)local_90,(MapString *)param_2);
    MapString::MapString((MapString *)local_78,(MapString *)(param_2 + 0x18));
    local_60 = local_94;
    std::
    __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
    ::
    __emplace_unique_key_args<std::pair<MapString,MapString>,std::pair<std::pair<MapString,MapString>,unsigned_int>>
              ((pair *)(this + 0x48),(pair *)local_90);
    MapString::~MapString((MapString *)local_78);
    MapString::~MapString((MapString *)local_90);
  }
  else {
    if (param_3) {
      fprintf(*(FILE **)PTR_stderr_0011d348,
              "EventTagMap: duplicate tag entries %u:%.*s:%.*s and %u:%.*s:%.*s)\n",
              (ulong)*(uint *)(lVar3 + 0x40),(ulong)*(uint *)(lVar3 + 0x20),
              *(undefined8 *)(lVar3 + 0x18),(ulong)*(uint *)(lVar3 + 0x38),
              *(undefined8 *)(lVar3 + 0x30),(ulong)local_94,(int)*(undefined8 *)(param_2 + 0x10),
              *(undefined8 *)(param_2 + 8),(int)*(undefined8 *)(param_2 + 0x28),
              *(undefined8 *)(param_2 + 0x20));
    }
    uVar4 = 0;
  }
  this_00 = (__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
             *)(this + 0x70);
  lVar3 = std::
          __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
          ::find<MapString>(this_00,(MapString *)param_2);
  if ((lVar3 == 0) || (*(long *)(param_2 + 0x28) != 0)) {
    if (lVar3 != 0) goto LAB_001147c4;
  }
  else {
    std::
    __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
    ::remove(local_90,this_00);
    std::
    unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
    ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
             *)local_90,(__hash_node *)0x0);
  }
  MapString::MapString((MapString *)local_90,(MapString *)param_2);
  local_78[0] = local_94;
  std::
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  ::__emplace_unique_key_args<MapString,std::pair<MapString,unsigned_int>>
            (this_00,(MapString *)local_90,(pair *)local_90);
  MapString::~MapString((MapString *)local_90);
LAB_001147c4:
  iVar2 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00114898  find  size=128

/* EventTagMap::find(unsigned int) const */

long __thiscall EventTagMap::find(EventTagMap *this,uint param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_3c = param_1;
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  lVar4 = std::
          __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
          ::find<unsigned_int>
                    ((__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
                      *)(this + 0x20),&local_3c);
  lVar1 = 0;
  if (lVar4 != 0) {
    lVar1 = lVar4 + 0x18;
  }
  iVar3 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return lVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 00114918  find  size=92

/* EventTagMap::find(std::pair<MapString, MapString>&&) const */

undefined4 __thiscall EventTagMap::find(EventTagMap *this,pair *param_1)

{
  long lVar1;
  undefined4 uVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  lVar1 = std::
          __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
          ::find<std::pair<MapString,MapString>>
                    ((__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                      *)(this + 0x48),param_1);
  if (lVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(lVar1 + 0x40);
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  return uVar2;
}


// ==== 00114974  find  size=92

/* EventTagMap::find(MapString&&) const */

undefined4 __thiscall EventTagMap::find(EventTagMap *this,MapString *param_1)

{
  long lVar1;
  undefined4 uVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  lVar1 = std::
          __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
          ::find<MapString>((__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
                             *)(this + 0x70),param_1);
  if (lVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(lVar1 + 0x28);
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  return uVar2;
}


// ==== 001149d0  android_openEventTagMap  size=932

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
  int *piVar11;
  void *pvVar12;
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
      pcVar17 = (&PTR_s__system_etc_event_log_tags_0011cf58)[lVar20];
    }
    iVar6 = __open_2(pcVar17,0x80000);
    local_88[lVar20] = iVar6;
    if (iVar6 < 0) {
      if (lVar20 == 0) {
        piVar10 = (int *)__errno();
        iVar22 = *piVar10;
        pFVar19 = *(FILE **)PTR_stderr_0011d348;
        pcVar13 = strerror(iVar22);
        fprintf(pFVar19,"EventTagMap: unable to open map \'%s\': %s\n",pcVar17,pcVar13);
        goto LAB_00114cf0;
      }
    }
    else {
      sVar9 = lseek(iVar6,0,2);
      local_78[lVar20] = sVar9;
      piVar10 = (int *)__errno();
      iVar22 = *piVar10;
      lseek(iVar6,0,0);
      if ((lVar20 == 0) && ((long)local_78[0] < 0)) {
        pFVar19 = *(FILE **)PTR_stderr_0011d348;
        pcVar13 = strerror(iVar22);
        fprintf(pFVar19,"EventTagMap: unable to seek map \'%s\' %s\n",pcVar17,pcVar13);
        goto LAB_00114ccc;
      }
      if (param_1 != (char *)0x0) break;
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 2);
  this = (EventTagMap *)operator_new(0xd0);
  piVar11 = (int *)EventTagMap::EventTagMap(this);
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
      pvVar12 = mmap((void *)0x0,sVar9,iVar22,__flags,iVar6,0);
      *(void **)(this + lVar20) = pvVar12;
      piVar11 = (int *)__errno();
      iVar22 = *piVar11;
      uVar7 = close(iVar6);
      piVar11 = (int *)(ulong)uVar7;
      lVar15 = *(long *)(this + lVar20);
      *piVar10 = -1;
      if (lVar15 + 1U < 2) {
        if (lVar20 == 0) {
          pFVar19 = *(FILE **)PTR_stderr_0011d348;
          pcVar17 = "/system/etc/event-log-tags";
          if (param_1 != (char *)0x0) {
            pcVar17 = param_1;
          }
          pcVar13 = strerror(iVar22);
          fprintf(pFVar19,"EventTagMap: mmap(%s) failed: %s\n",pcVar17,pcVar13);
          EventTagMap::~EventTagMap(this);
          operator_delete(this);
          iVar22 = 0x16;
LAB_00114ccc:
          lVar20 = 0;
          do {
            iVar6 = close(*(int *)((long)local_88 + lVar20));
            lVar20 = lVar20 + 4;
          } while (lVar20 != 8);
          piVar10 = (int *)__errno(iVar6);
LAB_00114cf0:
          this = (EventTagMap *)0x0;
          *piVar10 = iVar22;
          goto LAB_00114cf8;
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
LAB_00114d4c:
        puVar14 = (undefined4 *)__errno(piVar11);
        *puVar14 = 0x16;
LAB_00114d58:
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
LAB_00114b78:
          uVar7 = uVar7 + 1;
          pbVar21 = local_80;
LAB_00114b7c:
          bVar5 = 1;
        }
        else {
          bVar5 = 0;
          if ((bVar2 != 0x23) && (!(bool)(bVar4 ^ 1))) {
            uVar18 = (uint)bVar2;
            if (uVar18 - 0x30 < 10) {
              piVar11 = (int *)scanTagLine(this,(char **)&local_80,uVar7);
              if (((int)piVar11 == 0) ||
                 ((lVar20 != 0 && (piVar11 = (int *)__errno(), *piVar11 == 0x1f))))
              goto LAB_00114b78;
              goto LAB_00114d58;
            }
            uVar8 = isspace(uVar18);
            piVar11 = (int *)(ulong)uVar8;
            if (uVar8 != 0) goto LAB_00114b7c;
            uVar7 = fprintf(*(FILE **)PTR_stderr_0011d348,
                            "EventTagMap: unexpected chars (0x%02x) in tag number on line %d\n",
                            (ulong)uVar18,(ulong)uVar7);
            piVar11 = (int *)(ulong)uVar7;
            goto LAB_00114d4c;
          }
        }
        bVar4 = bVar5;
        pbVar21 = pbVar21 + 1;
        local_80 = pbVar21;
      } while (pbVar21 < pbVar1);
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 2);
LAB_00114cf8:
  if (*(long *)(lVar3 + 0x28) != local_78[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


// ==== 00114d74  EventTagMap  size=84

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


// ==== 00114dc8  ~EventTagMap  size=148

/* EventTagMap::~EventTagMap() */

void __thiscall EventTagMap::~EventTagMap(EventTagMap *this)

{
  long lVar1;
  
  std::
  __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
  ::clear((__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
           *)(this + 0x20));
  std::
  __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
  ::clear((__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
           *)(this + 0x48));
  std::
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  ::clear((__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
           *)(this + 0x70));
  lVar1 = 0;
  do {
    if (*(void **)(this + lVar1) != (void *)0x0) {
      munmap(*(void **)(this + lVar1),*(size_t *)(this + lVar1 + 0x10));
      *(undefined8 *)(this + lVar1) = 0;
    }
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x10);
  pthread_rwlock_destroy((pthread_rwlock_t *)(this + 0x98));
  std::
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
                   *)(this + 0x70));
  std::
  __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                   *)(this + 0x48));
  std::
  __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
                   *)(this + 0x20));
  return;
}


// ==== 00114e5c  android_closeEventTagMap  size=44

void android_closeEventTagMap(EventTagMap *param_1)

{
  if (param_1 != (EventTagMap *)0x0) {
    EventTagMap::~EventTagMap(param_1);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00114e88  android_lookupEventTag_len  size=100

long android_lookupEventTag_len(EventTagMap *param_1,undefined8 *param_2,uint param_3)

{
  long lVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
  }
  lVar1 = EventTagMap::find(param_1,param_3);
  if ((lVar1 != 0) || (lVar1 = __getEventTag(param_1,param_3), lVar1 != 0)) {
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = *(undefined8 *)(lVar1 + 0x10);
    }
    lVar1 = *(long *)(lVar1 + 8);
  }
  return lVar1;
}


// ==== 00114eec  __getEventTag  size=304

/* __getEventTag(EventTagMap*, unsigned int) */

void __getEventTag(EventTagMap *param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  size_t sVar7;
  char *local_60;
  char *local_58;
  char *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_50 = (char *)0x0;
  iVar2 = asprintf(&local_50,"getEventTag id=%u",(ulong)param_2);
  if (0 < iVar2) {
    sVar7 = (size_t)iVar2;
    pcVar3 = (char *)realloc(local_50,sVar7 + 0x1d);
    if (pcVar3 != (char *)0x0) {
      sVar7 = sVar7 + 0x1d;
      local_50 = pcVar3;
    }
    lVar4 = __send_log_msg(local_50,sVar7);
    if (-1 < lVar4) {
      local_50[sVar7 - 1] = '\0';
      uVar5 = strtoul(local_50,&local_58,10);
      local_60 = local_58;
      if (((uVar5 != 0) && (local_50 != local_58)) && (*local_58 == '\n')) {
        local_60 = local_58 + 1;
        iVar2 = scanTagLine(param_1,&local_60,0);
        if (iVar2 == 0) {
          free(local_50);
          uVar6 = EventTagMap::find(param_1,param_2);
          goto LAB_00114fd8;
        }
      }
    }
    free(local_50);
  }
  uVar6 = 0;
LAB_00114fd8:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 0011501c  android_lookupEventFormat_len  size=100

long android_lookupEventFormat_len(EventTagMap *param_1,undefined8 *param_2,uint param_3)

{
  long lVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
  }
  lVar1 = EventTagMap::find(param_1,param_3);
  if ((lVar1 != 0) || (lVar1 = __getEventTag(param_1,param_3), lVar1 != 0)) {
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = *(undefined8 *)(lVar1 + 0x28);
    }
    lVar1 = *(long *)(lVar1 + 0x20);
  }
  return lVar1;
}


// ==== 00115080  android_lookupEventTag  size=96

void android_lookupEventTag(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  long local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = android_lookupEventTag_len(param_1,&local_30,param_2);
  if ((lVar2 != 0) && (*(char *)(lVar2 + local_30) != '\0')) {
    *(undefined1 *)(lVar2 + local_30) = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001150e0  android_lookupEventTagNum  size=984

byte * android_lookupEventTagNum(EventTagMap *param_1,char *param_2,char *param_3,int param_4)

{
  char *__n;
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  void *__n_00;
  ulong uVar4;
  long lVar5;
  byte *pbVar6;
  long lVar7;
  undefined4 uVar8;
  uint uVar9;
  ulong uVar10;
  size_t sVar11;
  void *pvVar12;
  char *local_120;
  ulong local_118;
  void *local_110;
  void *local_108;
  undefined8 local_100;
  char *pcStack_f8;
  void *local_f0;
  char *local_e0;
  ulong local_d8;
  char *local_d0;
  void *local_c8;
  undefined8 local_c0;
  char *pcStack_b8;
  char *local_b0;
  undefined8 local_a0;
  char *pcStack_98;
  char *local_90;
  undefined8 local_88;
  char *pcStack_80;
  void *local_78;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  pcVar2 = (char *)endOfTag(param_2);
  __n = pcVar2 + -(long)param_2;
  if ((__n == (char *)0x0) || (*pcVar2 != '\0')) {
    puVar3 = (undefined4 *)__errno();
    uVar8 = 0x16;
  }
  else {
    if ((param_4 != 0) && (param_4 < 8)) {
      iVar1 = __android_log_is_debuggable();
      uVar8 = 2;
      if (iVar1 == 0) {
        uVar8 = 3;
      }
      iVar1 = __android_log_is_loggable_len(param_4,param_2,__n,uVar8);
      if (iVar1 == 0) {
        puVar3 = (undefined4 *)__errno();
        uVar8 = 1;
        goto LAB_0011513c;
      }
    }
    pcVar2 = "";
    if (param_3 != (char *)0x0) {
      pcVar2 = param_3;
    }
    __n_00 = (void *)strlen(pcVar2);
    local_a0 = 0;
    local_88 = 0;
    local_c0 = 0;
    local_d8 = 0;
    local_d0 = pcVar2;
    local_c8 = __n_00;
    pcStack_b8 = param_2;
    local_b0 = __n;
    pcStack_98 = param_2;
    local_90 = __n;
    pcStack_80 = pcVar2;
    local_78 = __n_00;
    uVar4 = EventTagMap::find(param_1,(pair *)&local_a0);
    uVar10 = uVar4 & 0xffffffff;
    MapString::~MapString((MapString *)&local_88);
    MapString::~MapString((MapString *)&local_a0);
    MapString::~MapString((MapString *)&local_d8);
    MapString::~MapString((MapString *)&local_c0);
    if ((int)uVar4 != -1) goto LAB_00115144;
    local_e0 = (char *)0x0;
    iVar1 = asprintf(&local_e0,"getEventTag name=%s format=\"%s\"",param_2,pcVar2);
    if (0 < iVar1) {
      sVar11 = (size_t)iVar1;
      local_120 = (char *)realloc(local_e0,sVar11 + 0xf);
      if (local_120 != (char *)0x0) {
        sVar11 = sVar11 + 0xf;
        local_e0 = local_120;
      }
      lVar5 = __send_log_msg(local_e0,sVar11);
      if (-1 < lVar5) {
        local_e0[sVar11 - 1] = '\0';
        uVar4 = strtoul(local_e0,&local_120,10);
        if ((((uVar4 != 0) && (local_e0 != local_120)) && (*local_120 == '\n')) &&
           ((uVar10 = strtoul(local_120 + 1,&local_120,10), uVar10 - 1 < 0xfffffffe &&
            (*local_120 == '\t')))) {
          free(local_e0);
          local_d0 = (char *)0x0;
          local_c8 = (void *)0x0;
          local_d8 = 0;
          if ((char *)0xffffffffffffffef < __n) {
            std::__basic_string_common<true>::__throw_length_error();
LAB_001154b0:
            pbVar6 = (byte *)std::__basic_string_common<true>::__throw_length_error();
            uVar9 = (uint)*pbVar6;
            if (*pbVar6 != 0) {
              do {
                iVar1 = isalnum(uVar9);
                if ((iVar1 == 0) && (lVar7 = __strchr_chk("_.-@,",uVar9,6), lVar7 == 0)) {
                  return pbVar6;
                }
                pbVar6 = pbVar6 + 1;
                uVar9 = (uint)*pbVar6;
              } while (uVar9 != 0);
            }
            return pbVar6;
          }
          if (__n < (char *)0x17) {
            pvVar12 = (void *)((ulong)&local_d8 | 1);
            local_d8 = (ulong)(byte)((int)__n << 1);
          }
          else {
            pvVar12 = operator_new((ulong)(__n + 0x10) & 0xfffffffffffffff0);
            local_d8 = (ulong)(__n + 0x10) & 0xfffffffffffffff0 | 1;
            local_d0 = __n;
            local_c8 = pvVar12;
          }
          memcpy(pvVar12,param_2,(size_t)__n);
          *(char *)((long)pvVar12 + (long)__n) = '\0';
          MapString::MapString((MapString *)&local_c0,(string *)&local_d8);
          local_110 = (void *)0x0;
          local_108 = (void *)0x0;
          local_118 = 0;
          if ((void *)0xffffffffffffffef < __n_00) goto LAB_001154b0;
          if (__n_00 < (void *)0x17) {
            pvVar12 = (void *)((ulong)&local_118 | 1);
            local_118 = (ulong)(byte)((int)__n_00 << 1);
            if (__n_00 != (void *)0x0) goto LAB_001153fc;
          }
          else {
            uVar4 = (long)__n_00 + 0x10U & 0xfffffffffffffff0;
            pvVar12 = operator_new(uVar4);
            local_118 = uVar4 | 1;
            local_110 = __n_00;
            local_108 = pvVar12;
LAB_001153fc:
            memcpy(pvVar12,pcVar2,(size_t)__n_00);
          }
          *(undefined1 *)((long)pvVar12 + (long)__n_00) = 0;
          MapString::MapString((MapString *)&local_100,(string *)&local_118);
          local_a0 = local_c0;
          local_c0 = 0;
          pcStack_98 = pcStack_b8;
          local_90 = local_b0;
          pcStack_80 = pcStack_f8;
          local_88 = local_100;
          local_78 = local_f0;
          local_100 = 0;
          EventTagMap::emplaceUnique(param_1,(uint)uVar10,(pair *)&local_a0,false);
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
          goto LAB_00115144;
        }
      }
      free(local_e0);
    }
    local_a0 = 0;
    pcStack_98 = param_2;
    local_90 = __n;
    uVar4 = EventTagMap::find(param_1,(MapString *)&local_a0);
    uVar10 = uVar4 & 0xffffffff;
    MapString::~MapString((MapString *)&local_a0);
    if ((int)uVar4 != -1) goto LAB_00115144;
    puVar3 = (undefined4 *)__errno();
    uVar8 = 3;
  }
LAB_0011513c:
  uVar10 = 0xffffffff;
  *puVar3 = uVar8;
LAB_00115144:
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return (byte *)(uVar10 & 0xffffffff);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001154b8  endOfTag  size=100

/* endOfTag(char const*) */

byte * endOfTag(char *param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  
  uVar3 = (uint)(byte)*param_1;
  if (*param_1 != 0) {
    do {
      iVar1 = isalnum(uVar3);
      if ((iVar1 == 0) && (lVar2 = __strchr_chk("_.-@,",uVar3,6), lVar2 == 0)) {
        return (byte *)param_1;
      }
      param_1 = (char *)((byte *)param_1 + 1);
      uVar3 = (uint)(byte)*param_1;
    } while (uVar3 != 0);
  }
  return (byte *)param_1;
}


// ==== 0011551c  ~MapString  size=64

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


// ==== 0011555c  MapString  size=92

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


// ==== 001155b8  MapString  size=112

/* MapString::MapString(MapString const&) */

void __thiscall MapString::MapString(MapString *this,MapString *param_1)

{
  string *psVar1;
  undefined8 uVar2;
  string *psVar3;
  
  psVar3 = *(string **)param_1;
  if (psVar3 == (string *)0x0) {
    *(undefined8 *)this = 0;
    psVar1 = *(string **)(param_1 + 8);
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
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  *(string **)(this + 8) = psVar1;
  *(undefined8 *)(this + 0x10) = uVar2;
  return;
}


// ==== 00115628  scanTagLine  size=1184

/* scanTagLine(EventTagMap*, char const*&, int) */

void scanTagLine(EventTagMap *param_1,char **param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  undefined8 uVar9;
  __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
  *this;
  char *__format;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  byte *__n;
  ulong uVar13;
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
  
  lVar11 = tpidr_el0;
  local_70 = *(long *)(lVar11 + 0x28);
  uVar13 = (ulong)(uint)param_3;
  uVar6 = strtoul(*param_2,(char **)&local_110,10);
  if (local_110 == (byte *)*param_2) {
    if (param_3 != 0) {
      __format = "EventTagMap: malformed tag number on line %d\n";
LAB_00115748:
      uVar5 = fprintf(*(FILE **)PTR_stderr_0011d348,__format,uVar13);
      uVar6 = (ulong)uVar5;
    }
LAB_0011585c:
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
          if (param_3 == 0) goto LAB_0011585c;
          __format = "EventTagMap: missing tag string on line %d\n";
          goto LAB_00115748;
        }
        iVar4 = isspace((uint)bVar1);
      } while (iVar4 != 0);
      pbVar8 = (byte *)endOfTag((char *)__src);
      bVar1 = *pbVar8;
      uVar5 = isspace((uint)bVar1);
      if (uVar5 != 0) {
        __n = pbVar8 + -(long)__src;
        if (bVar1 == 10) {
          uVar13 = 10;
          __src_00 = pbVar8;
        }
        else {
          do {
            pbVar8 = pbVar8 + 1;
            bVar1 = *pbVar8;
            uVar13 = (ulong)bVar1;
            iVar4 = isspace((uint)bVar1);
            if (bVar1 == 10) break;
          } while (iVar4 != 0);
          __n_00 = (byte *)0x0;
          if ((bVar1 == 0) || (__src_00 = pbVar8, bVar1 == 0x23)) {
            __src_00 = (byte *)0x0;
            goto LAB_001157ac;
          }
        }
        while ((0x23 < (uint)uVar13 ||
               (pbVar2 = pbVar8, (1L << (uVar13 & 0x3f) & 0x800000401U) == 0))) {
          pbVar8 = pbVar8 + 1;
          uVar13 = (ulong)*pbVar8;
        }
        do {
          pbVar8 = pbVar2;
          __n_00 = pbVar8 + -(long)__src_00;
          if (pbVar8 < __src_00 || __n_00 == (byte *)0x0) break;
          iVar4 = isspace((uint)pbVar8[-1]);
          pbVar2 = pbVar8 + -1;
        } while (iVar4 != 0);
LAB_001157ac:
        do {
          bVar1 = *pbVar8;
          uVar5 = (uint)bVar1;
          if ((bVar1 == 0) || (bVar1 == 10)) goto LAB_001157cc;
          if (bVar1 == 0x23) {
            pbVar2 = pbVar8 + 1;
            goto LAB_001158d4;
          }
          pbVar8 = pbVar8 + 1;
        } while( true );
      }
      uVar6 = (ulong)uVar5;
      if (param_3 != 0) {
        uVar5 = fprintf(*(FILE **)PTR_stderr_0011d348,
                        "EventTagMap: invalid tag char %c on line %d\n",(ulong)bVar1,uVar13);
        uVar6 = (ulong)uVar5;
      }
      goto LAB_0011585c;
    }
    if (param_3 != 0) {
      uVar5 = fprintf(*(FILE **)PTR_stderr_0011d348,"EventTagMap: tag number too large on line %d\n"
                      ,uVar13);
      uVar6 = (ulong)uVar5;
    }
    puVar7 = (undefined4 *)__errno(uVar6);
    uVar10 = 0x22;
  }
  goto LAB_00115864;
LAB_001157cc:
  bVar3 = true;
  goto LAB_001157d0;
  while (pbVar2 = pbVar8 + 1, iVar4 != 0) {
LAB_001158d4:
    pbVar8 = pbVar2;
    uVar5 = (uint)*pbVar8;
    iVar4 = isspace(uVar5);
    if (uVar5 == 10) break;
  }
  if (uVar5 == 0x75) {
    iVar4 = strncmp((char *)(pbVar8 + 1),"id=",3);
    bVar3 = iVar4 != 0;
  }
  else {
    bVar3 = true;
  }
LAB_001157d0:
  while ((uVar5 != 0 && (uVar5 != 10))) {
    pbVar8 = pbVar8 + 1;
    uVar5 = (uint)*pbVar8;
  }
  *param_2 = (char *)pbVar8;
  if (param_3 == 0) {
    local_d0 = (byte *)0x0;
    local_c8 = (byte *)0x0;
    local_d8 = 0;
    if ((byte *)0xffffffffffffffef < __n) {
      std::__basic_string_common<true>::__throw_length_error();
      goto LAB_00115ac0;
    }
    if (__n < (byte *)0x17) {
      pbVar8 = (byte *)((ulong)&local_d8 | 1);
      local_d8 = (ulong)(byte)((int)__n << 1);
      if (__n != (byte *)0x0) goto LAB_0011595c;
    }
    else {
      pbVar8 = (byte *)operator_new((ulong)(__n + 0x10) & 0xfffffffffffffff0);
      local_d8 = (ulong)(__n + 0x10) & 0xfffffffffffffff0 | 1;
      local_d0 = __n;
      local_c8 = pbVar8;
LAB_0011595c:
      memcpy(pbVar8,__src,(size_t)__n);
    }
    pbVar8[(long)__n] = 0;
    MapString::MapString((MapString *)&local_c0,(string *)&local_d8);
    local_100 = (byte *)0x0;
    local_f8 = (void *)0x0;
    local_108 = 0;
    if ((byte *)0xffffffffffffffef < __n_00) {
LAB_00115ac0:
      this = (__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
              *)std::__basic_string_common<true>::__throw_length_error();
      if (*(long *)(this + 0x18) != 0) {
        std::
        __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
        ::__deallocate_node(this,*(__hash_node_base **)(this + 0x10));
        lVar11 = *(long *)(this + 8);
        *(undefined8 *)(this + 0x10) = 0;
        if (lVar11 != 0) {
          lVar12 = 0;
          do {
            *(undefined8 *)(*(long *)this + lVar12 * 8) = 0;
            lVar12 = lVar12 + 1;
          } while (lVar11 != lVar12);
        }
        *(undefined8 *)(this + 0x18) = 0;
      }
      return;
    }
    if (__n_00 < (byte *)0x17) {
      __dest = (void *)((ulong)&local_108 | 1);
      local_108 = (ulong)(byte)((int)__n_00 << 1);
      if (__n_00 != (byte *)0x0) goto LAB_001159cc;
    }
    else {
      __dest = operator_new((ulong)(__n_00 + 0x10) & 0xfffffffffffffff0);
      local_108 = (ulong)(__n_00 + 0x10) & 0xfffffffffffffff0 | 1;
      local_100 = __n_00;
      local_f8 = __dest;
LAB_001159cc:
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
    uVar6 = EventTagMap::emplaceUnique(param_1,(uint)uVar6,(pair *)&local_a0,false);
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
    uVar6 = EventTagMap::emplaceUnique(param_1,(uint)uVar6,(pair *)&local_a0,bVar3);
    MapString::~MapString((MapString *)&local_88);
    MapString::~MapString((MapString *)&local_a0);
    MapString::~MapString((MapString *)&local_d8);
    MapString::~MapString((MapString *)&local_c0);
  }
  if ((uVar6 & 1) == 0) {
    puVar7 = (undefined4 *)__errno();
    uVar10 = 0x1f;
LAB_00115864:
    *puVar7 = uVar10;
    uVar9 = 0xffffffff;
  }
  else {
    uVar9 = 0;
  }
  if (*(long *)(lVar11 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


// ==== 00115ac8  clear  size=84

/* std::__hash_table<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::clear() */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::clear(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
        *this)

{
  long lVar1;
  long lVar2;
  
  if (*(long *)(this + 0x18) != 0) {
    __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
    lVar1 = *(long *)(this + 8);
    *(undefined8 *)(this + 0x10) = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*(long *)this + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    *(undefined8 *)(this + 0x18) = 0;
  }
  return;
}


// ==== 00115b1c  __deallocate_node  size=80

/* std::__hash_table<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::__deallocate_node(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
                    *this,__hash_node_base *param_1)

{
  __hash_node_base *p_Var1;
  
  if (param_1 != (__hash_node_base *)0x0) {
    do {
      p_Var1 = *(__hash_node_base **)param_1;
      MapString::~MapString((MapString *)(param_1 + 0x30));
      MapString::~MapString((MapString *)(param_1 + 0x18));
      operator_delete(param_1);
      param_1 = p_Var1;
    } while (p_Var1 != (__hash_node_base *)0x0);
  }
  return;
}


// ==== 00115b6c  clear  size=84

/* std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> > >::clear()
    */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::clear(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
        *this)

{
  long lVar1;
  long lVar2;
  
  if (*(long *)(this + 0x18) != 0) {
    __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
    lVar1 = *(long *)(this + 8);
    *(undefined8 *)(this + 0x10) = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*(long *)this + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    *(undefined8 *)(this + 0x18) = 0;
  }
  return;
}


// ==== 00115bc0  __deallocate_node  size=80

/* std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::pair<MapString,
   MapString>, unsigned int>, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::__deallocate_node(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                    *this,__hash_node_base *param_1)

{
  __hash_node_base *p_Var1;
  
  if (param_1 != (__hash_node_base *)0x0) {
    do {
      p_Var1 = *(__hash_node_base **)param_1;
      MapString::~MapString((MapString *)(param_1 + 0x28));
      MapString::~MapString((MapString *)(param_1 + 0x10));
      operator_delete(param_1);
      param_1 = p_Var1;
    } while (p_Var1 != (__hash_node_base *)0x0);
  }
  return;
}


// ==== 00115c10  clear  size=84

/* std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> > >::clear() */

void __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::clear(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
        *this)

{
  long lVar1;
  long lVar2;
  
  if (*(long *)(this + 0x18) != 0) {
    __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
    lVar1 = *(long *)(this + 8);
    *(undefined8 *)(this + 0x10) = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*(long *)this + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    *(undefined8 *)(this + 0x18) = 0;
  }
  return;
}


// ==== 00115c64  __deallocate_node  size=60

/* std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<MapString,
   unsigned int>, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::__deallocate_node(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
                    *this,__hash_node_base *param_1)

{
  __hash_node_base *p_Var1;
  
  if (param_1 != (__hash_node_base *)0x0) {
    do {
      p_Var1 = *(__hash_node_base **)param_1;
      MapString::~MapString((MapString *)(param_1 + 0x10));
      operator_delete(param_1);
      param_1 = p_Var1;
    } while (p_Var1 != (__hash_node_base *)0x0);
  }
  return;
}


// ==== 00115ca0  ~__hash_table  size=60

/* std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> > >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::~__hash_table(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
                *this)

{
  void *pvVar1;
  
  __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00115cdc  ~__hash_table  size=60

/* std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::~__hash_table(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                *this)

{
  void *pvVar1;
  
  __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00115d18  ~__hash_table  size=60

/* std::__hash_table<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::~__hash_table(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
                *this)

{
  void *pvVar1;
  
  __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00115d54  find<unsigned_int>  size=180

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<unsigned int, std::pair<MapString,
   MapString> >, void*>*> std::__hash_table<std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::__unordered_map_hasher<unsigned int,
   std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >, std::hash<unsigned int>,
   true>, std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::find<unsigned int>(unsigned int const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::find<unsigned_int>
          (__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
           *this,uint *param_1)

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
  
  uVar3 = *(ulong *)(this + 8);
  if (uVar3 != 0) {
    uVar1 = *param_1;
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
    plVar6 = *(long **)(*(long *)this + uVar5 * 8);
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


// ==== 00115e08  __emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,std::pair<MapString,MapString>>>  size=556

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, void*>*>, bool>
   std::__hash_table<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::__emplace_unique_key_args<unsigned int, std::pair<unsigned int, std::pair<MapString,
   MapString> > >(unsigned int const&, std::pair<unsigned int, std::pair<MapString, MapString> >&&)
    */

void std::
     __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
     ::
     __emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,std::pair<MapString,MapString>>>
               (uint *param_1,pair *param_2)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  ulong uVar8;
  pair *ppVar9;
  pair *ppVar10;
  pair *ppVar11;
  pair *unaff_x23;
  undefined2 uVar12;
  long *local_60;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  ppVar11 = *(pair **)(param_1 + 2);
  uVar1 = *(uint *)param_2;
  ppVar10 = (pair *)(ulong)uVar1;
  if (ppVar11 != (pair *)0x0) {
    uVar4 = CONCAT17(POPCOUNT((char)((ulong)ppVar11 >> 0x38)),
                     CONCAT16(POPCOUNT((char)((ulong)ppVar11 >> 0x30)),
                              CONCAT15(POPCOUNT((char)((ulong)ppVar11 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)((ulong)ppVar11 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)((ulong)ppVar11 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)((ulong)ppVar11 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)((ulong)
                                                  ppVar11 >> 8)),POPCOUNT((char)ppVar11))))))));
    uVar12 = NEON_uaddlv(uVar4,1);
    uVar6 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar12) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x23 = (pair *)(ulong)((int)ppVar11 - 1U & uVar1);
    }
    else {
      unaff_x23 = ppVar10;
      if (ppVar11 <= ppVar10) {
        uVar8 = 0;
        if (ppVar11 != (pair *)0x0) {
          uVar8 = (ulong)ppVar10 / (ulong)ppVar11;
        }
        unaff_x23 = ppVar10 + -(uVar8 * (long)ppVar11);
      }
    }
    plVar3 = *(long **)(*(long *)param_1 + (long)unaff_x23 * 8);
    if (plVar3 != (long *)0x0) {
      do {
        plVar3 = (long *)*plVar3;
        if (plVar3 == (long *)0x0) goto LAB_00115ed8;
        ppVar9 = (pair *)plVar3[1];
        if (ppVar9 != ppVar10) {
          if (uVar6 < 2) {
            ppVar9 = (pair *)((ulong)ppVar9 & (ulong)(ppVar11 + -1));
          }
          else if (ppVar11 <= ppVar9) {
            uVar8 = 0;
            if (ppVar11 != (pair *)0x0) {
              uVar8 = (ulong)ppVar9 / (ulong)ppVar11;
            }
            ppVar9 = ppVar9 + -(uVar8 * (long)ppVar11);
          }
          if (ppVar9 != unaff_x23) goto LAB_00115ed8;
        }
      } while (*(uint *)(plVar3 + 2) != uVar1);
      uVar4 = 0;
      local_60 = plVar3;
      goto LAB_00116008;
    }
  }
LAB_00115ed8:
  __construct_node_hash<std::pair<unsigned_int,std::pair<MapString,MapString>>>
            ((ulong)param_1,ppVar10);
  if ((ppVar11 == (pair *)0x0) ||
     ((float)param_1[8] * (float)ppVar11 < (float)(*(long *)(param_1 + 6) + 1))) {
    uVar6 = (ulong)(ppVar11 < (pair *)0x3 || ((ulong)ppVar11 & (ulong)(ppVar11 + -1)) != 0) |
            (long)ppVar11 << 1;
    uVar8 = (ulong)((float)(*(long *)(param_1 + 6) + 1) / (float)param_1[8]);
    if (uVar8 <= uVar6) {
      uVar8 = uVar6;
    }
    rehash((__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
            *)param_1,uVar8);
    ppVar11 = *(pair **)(param_1 + 2);
    if (((ulong)ppVar11 & (ulong)(ppVar11 + -1)) == 0) {
      unaff_x23 = (pair *)(ulong)((int)ppVar11 - 1U & uVar1);
    }
    else {
      unaff_x23 = ppVar10;
      if (ppVar11 <= ppVar10) {
        uVar6 = 0;
        if (ppVar11 != (pair *)0x0) {
          uVar6 = (ulong)ppVar10 / (ulong)ppVar11;
        }
        unaff_x23 = ppVar10 + -(uVar6 * (long)ppVar11);
      }
    }
  }
  plVar3 = *(long **)(*(long *)param_1 + (long)unaff_x23 * 8);
  if (plVar3 == (long *)0x0) {
    puVar7 = param_1 + 4;
    *local_60 = *(long *)puVar7;
    *(long **)puVar7 = local_60;
    *(uint **)(*(long *)param_1 + (long)unaff_x23 * 8) = puVar7;
    if (*local_60 != 0) {
      ppVar10 = *(pair **)(*local_60 + 8);
      if (((ulong)ppVar11 & (ulong)(ppVar11 + -1)) == 0) {
        ppVar10 = (pair *)((ulong)ppVar10 & (ulong)(ppVar11 + -1));
      }
      else if (ppVar11 <= ppVar10) {
        uVar6 = 0;
        if (ppVar11 != (pair *)0x0) {
          uVar6 = (ulong)ppVar10 / (ulong)ppVar11;
        }
        ppVar10 = ppVar10 + -(uVar6 * (long)ppVar11);
      }
      *(long **)(*(long *)param_1 + (long)ppVar10 * 8) = local_60;
    }
  }
  else {
    *local_60 = *plVar3;
    *plVar3 = (long)local_60;
  }
  uVar4 = 1;
  *(long *)(param_1 + 6) = *(long *)(param_1 + 6) + 1;
LAB_00116008:
  if (*(long *)(lVar2 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_60,uVar4);
}


// ==== 00116034  __construct_node_hash<std::pair<unsigned_int,std::pair<MapString,MapString>>>  size=112

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<unsigned int, std::pair<MapString,
   MapString> >, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, void*> > > > std::__hash_table<std::__hash_value_type<unsigned
   int, std::pair<MapString, MapString> >, std::__unordered_map_hasher<unsigned int,
   std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >, std::hash<unsigned int>,
   true>, std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::__construct_node_hash<std::pair<unsigned int, std::pair<MapString, MapString> >>(unsigned
   long, std::pair<unsigned int, std::pair<MapString, MapString> >&&) */

void std::
     __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
     ::__construct_node_hash<std::pair<unsigned_int,std::pair<MapString,MapString>>>
               (ulong param_1,pair *param_2)

{
  undefined8 *puVar1;
  undefined4 *in_x2;
  undefined8 *in_x8;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x48);
  *in_x8 = puVar1;
  in_x8[1] = param_1 + 0x10;
  *(undefined4 *)(puVar1 + 2) = *in_x2;
  uVar2 = *(undefined8 *)(in_x2 + 2);
  puVar1[4] = *(undefined8 *)(in_x2 + 4);
  puVar1[3] = uVar2;
  uVar2 = *(undefined8 *)(in_x2 + 6);
  *(undefined8 *)(in_x2 + 2) = 0;
  puVar1[6] = *(undefined8 *)(in_x2 + 8);
  puVar1[5] = uVar2;
  uVar2 = *(undefined8 *)(in_x2 + 10);
  puVar1[8] = *(undefined8 *)(in_x2 + 0xc);
  puVar1[7] = uVar2;
  *(undefined8 *)(in_x2 + 8) = 0;
  *(undefined1 *)(in_x8 + 2) = 1;
  *puVar1 = 0;
  puVar1[1] = param_2;
  return;
}


// ==== 001160a4  rehash  size=228

/* std::__hash_table<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::rehash(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = std::__next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  if (param_1 <= uVar2) {
    if (param_1 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(this + 0x18) / *(float *)(this + 0x20));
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
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      param_1 = uVar1;
      if (uVar1 < uVar2) goto LAB_00116168;
    }
    return;
  }
LAB_00116168:
  __rehash(this,param_1);
  return;
}


// ==== 00116188  __rehash  size=368

/* std::__hash_table<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::__rehash(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
           *this,ulong param_1)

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
  
  if (param_1 == 0) {
    pvVar2 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar2 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar2;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (param_1 != uVar4);
    plVar5 = *(long **)(this + 0x10);
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar12 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10);
      if ((uVar12 & 0xffffffff) < 2) {
        uVar4 = uVar4 & param_1 - 1;
      }
      else if (param_1 <= uVar4) {
        uVar8 = 0;
        if (param_1 != 0) {
          uVar8 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar8 * param_1;
      }
      *(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
        **)(*(long *)this + uVar4 * 8) = this + 0x10;
      if ((long *)*plVar5 != (long *)0x0) {
        plVar6 = (long *)*plVar5;
        do {
          uVar8 = plVar6[1];
          if ((uVar12 & 0xffffffff) < 2) {
            uVar8 = uVar8 & param_1 - 1;
          }
          else if (param_1 <= uVar8) {
            uVar1 = 0;
            if (param_1 != 0) {
              uVar1 = uVar8 / param_1;
            }
            uVar8 = uVar8 - uVar1 * param_1;
          }
          if (uVar8 != uVar4) {
            plVar7 = plVar6;
            if (*(long *)(*(long *)this + uVar8 * 8) == 0) {
              *(long **)(*(long *)this + uVar8 * 8) = plVar5;
              uVar4 = uVar8;
            }
            else {
              do {
                plVar9 = plVar7;
                plVar7 = (long *)*plVar9;
                if (plVar7 == (long *)0x0) break;
              } while ((int)plVar6[2] == (int)plVar7[2]);
              *plVar5 = (long)plVar7;
              *plVar9 = **(long **)(*(long *)this + uVar8 * 8);
              **(undefined8 **)(*(long *)this + uVar8 * 8) = plVar6;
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


// ==== 001162f8  find<std::pair<MapString,MapString>>  size=336

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::pair<MapString, MapString>,
   unsigned int>, void*>*> std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>,
   unsigned int>, std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::find<std::pair<MapString, MapString> >(std::pair<MapString, MapString> const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::find<std::pair<MapString,MapString>>
          (__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
           *this,pair *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (a_Stack_70,*(void **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar6 = *(ulong *)(this + 8);
  if (uVar6 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar7 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar7 < 2) {
      uVar8 = uVar6 - 1 & uVar3;
    }
    else {
      uVar8 = uVar3;
      if (uVar6 <= uVar3) {
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar3 / uVar6;
        }
        uVar8 = uVar3 - uVar8 * uVar6;
      }
    }
    plVar4 = *(long **)(*(long *)this + uVar8 * 8);
    if (plVar4 != (long *)0x0) {
      plVar4 = (long *)*plVar4;
      if (plVar4 != (long *)0x0) {
        do {
          uVar5 = plVar4[1];
          if (uVar5 == uVar3) {
            uVar5 = MapString::operator==((MapString *)(plVar4 + 2),(MapString *)param_1);
            if (((uVar5 & 1) != 0) &&
               (uVar5 = MapString::operator==
                                  ((MapString *)(plVar4 + 5),(MapString *)(param_1 + 0x18)),
               (uVar5 & 1) != 0)) break;
          }
          else {
            if (uVar7 < 2) {
              uVar5 = uVar5 & uVar6 - 1;
            }
            else if (uVar6 <= uVar5) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar5 / uVar6;
              }
              uVar5 = uVar5 - uVar1 * uVar6;
            }
            if (uVar5 != uVar8) goto LAB_0011640c;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      goto LAB_00116410;
    }
  }
LAB_0011640c:
  plVar4 = (long *)0x0;
LAB_00116410:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 00116448  operator==  size=112

/* MapString::TEMPNAMEPLACEHOLDERVALUE(MapString const&) const */

bool __thiscall MapString::operator==(MapString *this,MapString *param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)(this + 0x10);
  if (lVar3 == *(long *)(param_1 + 0x10)) {
    if ((lVar3 != 0) && (0 < lVar3)) {
      if (**(char **)(this + 8) != **(char **)(param_1 + 8)) goto LAB_001164a4;
      if (1 < lVar3) {
        iVar2 = strncmp(*(char **)(this + 8) + 1,*(char **)(param_1 + 8) + 1,lVar3 - 1);
        return iVar2 == 0;
      }
    }
    bVar1 = true;
  }
  else {
LAB_001164a4:
    bVar1 = false;
  }
  return bVar1;
}


// ==== 001164b8  __emplace_unique_key_args<std::pair<MapString,MapString>,std::pair<std::pair<MapString,MapString>,unsigned_int>>  size=656

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::pair<MapString,
   MapString>, unsigned int>, void*>*>, bool>
   std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::__emplace_unique_key_args<std::pair<MapString, MapString>, std::pair<std::pair<MapString,
   MapString>, unsigned int> >(std::pair<MapString, MapString> const&,
   std::pair<std::pair<MapString, MapString>, unsigned int>&&) */

long * std::
       __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
       ::
       __emplace_unique_key_args<std::pair<MapString,MapString>,std::pair<std::pair<MapString,MapString>,unsigned_int>>
                 (pair *param_1,pair *param_2)

{
  long lVar1;
  pair *ppVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  pair *ppVar6;
  long *plVar7;
  pair *ppVar8;
  pair *unaff_x27;
  ulong uVar9;
  undefined2 uVar10;
  long *local_80 [3];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (*(ulong *)(param_2 + 0x10) == 0) {
    ppVar2 = (pair *)0x0;
  }
  else {
    ppVar2 = (pair *)__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                               ((__murmur2_or_cityhash<unsigned_long,64ul> *)local_80,
                                *(void **)(param_2 + 8),*(ulong *)(param_2 + 0x10));
  }
  ppVar8 = *(pair **)(param_1 + 8);
  if (ppVar8 != (pair *)0x0) {
    uVar4 = CONCAT17(POPCOUNT((char)((ulong)ppVar8 >> 0x38)),
                     CONCAT16(POPCOUNT((char)((ulong)ppVar8 >> 0x30)),
                              CONCAT15(POPCOUNT((char)((ulong)ppVar8 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)((ulong)ppVar8 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)((ulong)ppVar8 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)((ulong)ppVar8 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)((ulong)
                                                  ppVar8 >> 8)),POPCOUNT((char)ppVar8))))))));
    uVar10 = NEON_uaddlv(uVar4,1);
    uVar9 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar10) & 0xffffffff;
    if (uVar9 < 2) {
      unaff_x27 = (pair *)((ulong)(ppVar8 + -1) & (ulong)ppVar2);
    }
    else {
      unaff_x27 = ppVar2;
      if (ppVar8 <= ppVar2) {
        uVar3 = 0;
        if (ppVar8 != (pair *)0x0) {
          uVar3 = (ulong)ppVar2 / (ulong)ppVar8;
        }
        unaff_x27 = ppVar2 + -(uVar3 * (long)ppVar8);
      }
    }
    puVar5 = *(undefined8 **)(*(long *)param_1 + (long)unaff_x27 * 8);
    if ((puVar5 != (undefined8 *)0x0) && (plVar7 = (long *)*puVar5, plVar7 != (long *)0x0)) {
      do {
        ppVar6 = (pair *)plVar7[1];
        if (ppVar6 != ppVar2) {
          if (uVar9 < 2) {
            ppVar6 = (pair *)((ulong)ppVar6 & (ulong)(ppVar8 + -1));
          }
          else if (ppVar8 <= ppVar6) {
            uVar3 = 0;
            if (ppVar8 != (pair *)0x0) {
              uVar3 = (ulong)ppVar6 / (ulong)ppVar8;
            }
            ppVar6 = ppVar6 + -(uVar3 * (long)ppVar8);
          }
          if (ppVar6 != unaff_x27) break;
        }
        uVar3 = MapString::operator==((MapString *)(plVar7 + 2),(MapString *)param_2);
        if (((uVar3 & 1) != 0) &&
           (uVar3 = MapString::operator==((MapString *)(plVar7 + 5),(MapString *)(param_2 + 0x18)),
           (uVar3 & 1) != 0)) {
          uVar4 = 0;
          goto LAB_00116704;
        }
        plVar7 = (long *)*plVar7;
      } while (plVar7 != (long *)0x0);
    }
  }
  uVar3 = __construct_node_hash<std::pair<std::pair<MapString,MapString>,unsigned_int>>
                    ((ulong)param_1,ppVar2);
  if ((ppVar8 == (pair *)0x0) ||
     (*(float *)(param_1 + 0x20) * (float)ppVar8 < (float)(*(long *)(param_1 + 0x18) + 1))) {
    uVar9 = (ulong)(ppVar8 < (pair *)0x3 || ((ulong)ppVar8 & (ulong)(ppVar8 + -1)) != 0) |
            (long)ppVar8 << 1;
    uVar3 = (ulong)((float)(*(long *)(param_1 + 0x18) + 1) / *(float *)(param_1 + 0x20));
    if (uVar3 <= uVar9) {
      uVar3 = uVar9;
    }
    uVar3 = rehash((__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                    *)param_1,uVar3);
    ppVar8 = *(pair **)(param_1 + 8);
    if (((ulong)ppVar8 & (ulong)(ppVar8 + -1)) == 0) {
      unaff_x27 = (pair *)((ulong)(ppVar8 + -1) & (ulong)ppVar2);
    }
    else {
      unaff_x27 = ppVar2;
      if (ppVar8 <= ppVar2) {
        uVar9 = 0;
        if (ppVar8 != (pair *)0x0) {
          uVar9 = (ulong)ppVar2 / (ulong)ppVar8;
        }
        unaff_x27 = ppVar2 + -(uVar9 * (long)ppVar8);
      }
    }
  }
  plVar7 = *(long **)(*(long *)param_1 + (long)unaff_x27 * 8);
  if (plVar7 == (long *)0x0) {
    ppVar2 = param_1 + 0x10;
    *local_80[0] = *(long *)ppVar2;
    *(long **)ppVar2 = local_80[0];
    *(pair **)(*(long *)param_1 + (long)unaff_x27 * 8) = ppVar2;
    if (*local_80[0] != 0) {
      ppVar2 = *(pair **)(*local_80[0] + 8);
      if (((ulong)ppVar8 & (ulong)(ppVar8 + -1)) == 0) {
        ppVar2 = (pair *)((ulong)ppVar2 & (ulong)(ppVar8 + -1));
      }
      else if (ppVar8 <= ppVar2) {
        uVar9 = 0;
        if (ppVar8 != (pair *)0x0) {
          uVar9 = (ulong)ppVar2 / (ulong)ppVar8;
        }
        ppVar2 = ppVar2 + -(uVar9 * (long)ppVar8);
      }
      *(long **)(*(long *)param_1 + (long)ppVar2 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar7;
    *plVar7 = (long)local_80[0];
  }
  uVar4 = 1;
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  plVar7 = local_80[0];
LAB_00116704:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return plVar7;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3,uVar4);
}


// ==== 00116748  __construct_node_hash<std::pair<std::pair<MapString,MapString>,unsigned_int>>  size=112

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<std::pair<MapString, MapString>, unsigned
   int>, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::pair<MapString,
   MapString>, unsigned int>, void*> > > >
   std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::__construct_node_hash<std::pair<std::pair<MapString, MapString>, unsigned int>>(unsigned long,
   std::pair<std::pair<MapString, MapString>, unsigned int>&&) */

void std::
     __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
     ::__construct_node_hash<std::pair<std::pair<MapString,MapString>,unsigned_int>>
               (ulong param_1,pair *param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 *in_x2;
  undefined8 *in_x8;
  undefined8 uVar3;
  
  puVar2 = (undefined8 *)operator_new(0x48);
  *in_x8 = puVar2;
  in_x8[1] = param_1 + 0x10;
  uVar3 = *in_x2;
  puVar2[3] = in_x2[1];
  puVar2[2] = uVar3;
  uVar3 = in_x2[2];
  *in_x2 = 0;
  puVar2[5] = in_x2[3];
  puVar2[4] = uVar3;
  uVar3 = in_x2[4];
  puVar2[7] = in_x2[5];
  puVar2[6] = uVar3;
  uVar1 = *(undefined4 *)(in_x2 + 6);
  in_x2[3] = 0;
  *(undefined1 *)(in_x8 + 2) = 1;
  *puVar2 = 0;
  puVar2[1] = param_2;
  *(undefined4 *)(puVar2 + 8) = uVar1;
  return;
}


// ==== 001167b8  rehash  size=228

/* std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::rehash(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = std::__next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  if (param_1 <= uVar2) {
    if (param_1 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(this + 0x18) / *(float *)(this + 0x20));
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
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      param_1 = uVar1;
      if (uVar1 < uVar2) goto LAB_0011687c;
    }
    return;
  }
LAB_0011687c:
  __rehash(this,param_1);
  return;
}


// ==== 0011689c  __rehash  size=480

/* std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::__rehash(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
           *this,ulong param_1)

{
  void *pvVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  
  if (param_1 == 0) {
    pvVar1 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar1;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (param_1 != uVar4);
    plVar8 = *(long **)(this + 0x10);
    if (plVar8 != (long *)0x0) {
      uVar4 = plVar8[1];
      uVar12 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar11 = NEON_uaddlv(uVar12,1);
      uVar5 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
      if (uVar5 < 2) {
        uVar4 = uVar4 & param_1 - 1;
      }
      else if (param_1 <= uVar4) {
        uVar10 = 0;
        if (param_1 != 0) {
          uVar10 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar10 * param_1;
      }
      *(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
        **)(*(long *)this + uVar4 * 8) = this + 0x10;
      plVar6 = (long *)*plVar8;
      if (plVar6 != (long *)0x0) {
        do {
          uVar10 = plVar6[1];
          if (uVar5 < 2) {
            uVar10 = uVar10 & param_1 - 1;
          }
          else if (param_1 <= uVar10) {
            uVar2 = 0;
            if (param_1 != 0) {
              uVar2 = uVar10 / param_1;
            }
            uVar10 = uVar10 - uVar2 * param_1;
          }
          plVar9 = plVar6;
          if (uVar10 != uVar4) {
            if (*(long *)(*(long *)this + uVar10 * 8) == 0) {
              *(long **)(*(long *)this + uVar10 * 8) = plVar8;
              uVar4 = uVar10;
            }
            else {
              lVar7 = *plVar6;
              if (lVar7 != 0) {
                uVar2 = MapString::operator==((MapString *)(plVar6 + 2),(MapString *)(lVar7 + 0x10))
                ;
                if ((uVar2 & 1) != 0) {
                  while (uVar2 = MapString::operator==
                                           ((MapString *)(plVar6 + 5),(MapString *)(lVar7 + 0x28)),
                        (uVar2 & 1) != 0) {
                    plVar9 = (long *)*plVar9;
                    lVar7 = *plVar9;
                    if ((lVar7 == 0) ||
                       (uVar2 = MapString::operator==
                                          ((MapString *)(plVar6 + 2),(MapString *)(lVar7 + 0x10)),
                       (uVar2 & 1) == 0)) break;
                  }
                }
              }
              *plVar8 = *plVar9;
              *plVar9 = **(long **)(*(long *)this + uVar10 * 8);
              **(undefined8 **)(*(long *)this + uVar10 * 8) = plVar6;
              plVar9 = plVar8;
            }
          }
          plVar6 = (long *)*plVar9;
          plVar8 = plVar9;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 00116a7c  find<MapString>  size=308

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<MapString, unsigned int>, void*>*>
   std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> > >::find<MapString>(MapString
   const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::find<MapString>(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
                  *this,MapString *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (a_Stack_60,*(void **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar6 = *(ulong *)(this + 8);
  if (uVar6 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar7 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar7 < 2) {
      uVar8 = uVar6 - 1 & uVar3;
    }
    else {
      uVar8 = uVar3;
      if (uVar6 <= uVar3) {
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar3 / uVar6;
        }
        uVar8 = uVar3 - uVar8 * uVar6;
      }
    }
    plVar4 = *(long **)(*(long *)this + uVar8 * 8);
    if (plVar4 != (long *)0x0) {
      plVar4 = (long *)*plVar4;
      if (plVar4 != (long *)0x0) {
        do {
          uVar5 = plVar4[1];
          if (uVar5 == uVar3) {
            uVar5 = MapString::operator==((MapString *)(plVar4 + 2),param_1);
            if ((uVar5 & 1) != 0) break;
          }
          else {
            if (uVar7 < 2) {
              uVar5 = uVar5 & uVar6 - 1;
            }
            else if (uVar6 <= uVar5) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar5 / uVar6;
              }
              uVar5 = uVar5 - uVar1 * uVar6;
            }
            if (uVar5 != uVar8) goto LAB_00116b78;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      goto LAB_00116b7c;
    }
  }
LAB_00116b78:
  plVar4 = (long *)0x0;
LAB_00116b7c:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 00116bb0  remove  size=308

/* std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> >
   >::remove(std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<MapString, unsigned
   int>, void*>*>) */

void std::
     __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
     ::remove(undefined8 *param_1,long *param_2,long *param_3)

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
    if (uVar7 == uVar4) goto LAB_00116c7c;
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
    if (uVar7 == uVar4) goto LAB_00116c7c;
  }
  *(undefined8 *)(*param_2 + uVar4 * 8) = 0;
LAB_00116c7c:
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


// ==== 00116ce4  reset  size=68

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<MapString, unsigned int>, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,
   unsigned int>, void*> > > >::reset(std::__hash_node<std::__hash_value_type<MapString, unsigned
   int>, void*>*) */

void __thiscall
std::
unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
::reset(unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
        *this,__hash_node *param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(__hash_node **)this = param_1;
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


// ==== 00116d28  __emplace_unique_key_args<MapString,std::pair<MapString,unsigned_int>>  size=664

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<MapString, unsigned int>,
   void*>*>, bool> std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> >
   >::__emplace_unique_key_args<MapString, std::pair<MapString, unsigned int> >(MapString const&,
   std::pair<MapString, unsigned int>&&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::__emplace_unique_key_args<MapString,std::pair<MapString,unsigned_int>>
          (__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
           *this,MapString *param_1,pair *param_2)

{
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  *p_Var1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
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
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  *p_Stack_78;
  undefined1 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      ((__murmur2_or_cityhash<unsigned_long,64ul> *)&local_80,
                       *(void **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar12 = *(ulong *)(this + 8);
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
    plVar11 = *(long **)(*(long *)this + unaff_x26 * 8);
    if (plVar11 != (long *)0x0) {
      do {
        plVar11 = (long *)*plVar11;
        if (plVar11 == (long *)0x0) goto LAB_00116e28;
        uVar7 = plVar11[1];
        if (uVar7 != uVar5) {
          if (uVar10 < 2) {
            uVar7 = uVar7 & uVar12 - 1;
          }
          else if (uVar12 <= uVar7) {
            uVar3 = 0;
            if (uVar12 != 0) {
              uVar3 = uVar7 / uVar12;
            }
            uVar7 = uVar7 - uVar3 * uVar12;
          }
          if (uVar7 != unaff_x26) goto LAB_00116e28;
        }
        uVar7 = MapString::operator==((MapString *)(plVar11 + 2),param_1);
      } while ((uVar7 & 1) == 0);
      uVar6 = 0;
      goto LAB_00116f88;
    }
  }
LAB_00116e28:
  p_Var1 = this + 0x10;
  local_80 = (long *)operator_new(0x30);
  lVar14 = *(long *)param_2;
  lVar8 = *(long *)(param_2 + 0x10);
  local_80[3] = *(long *)(param_2 + 8);
  local_80[2] = lVar14;
  local_80[4] = lVar8;
  uVar2 = *(undefined4 *)(param_2 + 0x18);
  *(undefined8 *)param_2 = 0;
  local_70 = 1;
  *local_80 = 0;
  local_80[1] = uVar5;
  *(undefined4 *)(local_80 + 5) = uVar2;
  p_Stack_78 = p_Var1;
  if ((uVar12 == 0) ||
     (*(float *)(this + 0x20) * (float)uVar12 < (float)(*(long *)(this + 0x18) + 1))) {
    uVar12 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar10 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar10 <= uVar12) {
      uVar10 = uVar12;
    }
    rehash(this,uVar10);
    uVar12 = *(ulong *)(this + 8);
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
  plVar9 = *(long **)(*(long *)this + unaff_x26 * 8);
  if (plVar9 == (long *)0x0) {
    *local_80 = *(long *)(this + 0x10);
    *(long **)(this + 0x10) = local_80;
    *(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
      **)(*(long *)this + unaff_x26 * 8) = p_Var1;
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
      *(long **)(*(long *)this + uVar5 * 8) = local_80;
    }
  }
  else {
    *local_80 = *plVar9;
    *plVar9 = (long)local_80;
  }
  local_80 = (long *)0x0;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  uVar7 = unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
          ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
                   *)&local_80,(__hash_node *)0x0);
  uVar6 = 1;
LAB_00116f88:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return plVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7,uVar6);
}


// ==== 00116fc0  rehash  size=228

/* std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::rehash(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = std::__next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  if (param_1 <= uVar2) {
    if (param_1 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(this + 0x18) / *(float *)(this + 0x20));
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
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      param_1 = uVar1;
      if (uVar1 < uVar2) goto LAB_00117084;
    }
    return;
  }
LAB_00117084:
  __rehash(this,param_1);
  return;
}


// ==== 001170a4  __rehash  size=440

/* std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::__rehash(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
           *this,ulong param_1)

{
  void *pvVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (param_1 == 0) {
    pvVar1 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar1;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (param_1 != uVar4);
    plVar5 = *(long **)(this + 0x10);
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar7 < 2) {
        uVar4 = uVar4 & param_1 - 1;
      }
      else if (param_1 <= uVar4) {
        uVar9 = 0;
        if (param_1 != 0) {
          uVar9 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar9 * param_1;
      }
      *(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
        **)(*(long *)this + uVar4 * 8) = this + 0x10;
      if ((long *)*plVar5 != (long *)0x0) {
        plVar6 = (long *)*plVar5;
        do {
          uVar9 = plVar6[1];
          if (uVar7 < 2) {
            uVar9 = uVar9 & param_1 - 1;
          }
          else if (param_1 <= uVar9) {
            uVar2 = 0;
            if (param_1 != 0) {
              uVar2 = uVar9 / param_1;
            }
            uVar9 = uVar9 - uVar2 * param_1;
          }
          if (uVar9 != uVar4) {
            if (*(long *)(*(long *)this + uVar9 * 8) == 0) {
              *(long **)(*(long *)this + uVar9 * 8) = plVar5;
              uVar4 = uVar9;
            }
            else {
              plVar8 = plVar6;
              if (*plVar6 != 0) {
                uVar2 = MapString::operator==
                                  ((MapString *)(plVar6 + 2),(MapString *)(*plVar6 + 0x10));
                while ((uVar2 & 1) != 0) {
                  plVar8 = (long *)*plVar8;
                  if (*plVar8 == 0) break;
                  uVar2 = MapString::operator==
                                    ((MapString *)(plVar6 + 2),(MapString *)(*plVar8 + 0x10));
                }
              }
              *plVar5 = *plVar8;
              *plVar8 = **(long **)(*(long *)this + uVar9 * 8);
              **(undefined8 **)(*(long *)this + uVar9 * 8) = plVar6;
              plVar6 = plVar5;
            }
          }
          plVar8 = (long *)*plVar6;
          plVar5 = plVar6;
          plVar6 = plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 0011725c  find<unsigned_int>  size=180

/* std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, void*>*> std::__hash_table<std::__hash_value_type<unsigned
   int, std::pair<MapString, MapString> >, std::__unordered_map_hasher<unsigned int,
   std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >, std::hash<unsigned int>,
   true>, std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::find<unsigned int>(unsigned int const&) const */

long * __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::find<unsigned_int>
          (__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
           *this,uint *param_1)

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
  
  uVar3 = *(ulong *)(this + 8);
  if (uVar3 != 0) {
    uVar1 = *param_1;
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
    plVar6 = *(long **)(*(long *)this + uVar5 * 8);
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


// ==== 00117310  find<std::pair<MapString,MapString>>  size=336

/* std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::pair<MapString,
   MapString>, unsigned int>, void*>*> std::__hash_table<std::__hash_value_type<std::pair<MapString,
   MapString>, unsigned int>, std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::find<std::pair<MapString, MapString> >(std::pair<MapString, MapString> const&) const */

long * __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::find<std::pair<MapString,MapString>>
          (__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
           *this,pair *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (a_Stack_70,*(void **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar6 = *(ulong *)(this + 8);
  if (uVar6 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar7 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar7 < 2) {
      uVar8 = uVar6 - 1 & uVar3;
    }
    else {
      uVar8 = uVar3;
      if (uVar6 <= uVar3) {
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar3 / uVar6;
        }
        uVar8 = uVar3 - uVar8 * uVar6;
      }
    }
    plVar4 = *(long **)(*(long *)this + uVar8 * 8);
    if (plVar4 != (long *)0x0) {
      plVar4 = (long *)*plVar4;
      if (plVar4 != (long *)0x0) {
        do {
          uVar5 = plVar4[1];
          if (uVar3 == uVar5) {
            uVar5 = MapString::operator==((MapString *)(plVar4 + 2),(MapString *)param_1);
            if (((uVar5 & 1) != 0) &&
               (uVar5 = MapString::operator==
                                  ((MapString *)(plVar4 + 5),(MapString *)(param_1 + 0x18)),
               (uVar5 & 1) != 0)) break;
          }
          else {
            if (uVar7 < 2) {
              uVar5 = uVar5 & uVar6 - 1;
            }
            else if (uVar6 <= uVar5) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar5 / uVar6;
              }
              uVar5 = uVar5 - uVar1 * uVar6;
            }
            if (uVar5 != uVar8) goto LAB_00117424;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      goto LAB_00117428;
    }
  }
LAB_00117424:
  plVar4 = (long *)0x0;
LAB_00117428:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 00117460  find<MapString>  size=308

/* std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<MapString, unsigned int>,
   void*>*> std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> > >::find<MapString>(MapString
   const&) const */

long * __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::find<MapString>(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
                  *this,MapString *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (a_Stack_60,*(void **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar6 = *(ulong *)(this + 8);
  if (uVar6 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar7 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar7 < 2) {
      uVar8 = uVar6 - 1 & uVar3;
    }
    else {
      uVar8 = uVar3;
      if (uVar6 <= uVar3) {
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar3 / uVar6;
        }
        uVar8 = uVar3 - uVar8 * uVar6;
      }
    }
    plVar4 = *(long **)(*(long *)this + uVar8 * 8);
    if (plVar4 != (long *)0x0) {
      plVar4 = (long *)*plVar4;
      if (plVar4 != (long *)0x0) {
        do {
          uVar5 = plVar4[1];
          if (uVar3 == uVar5) {
            uVar5 = MapString::operator==((MapString *)(plVar4 + 2),param_1);
            if ((uVar5 & 1) != 0) break;
          }
          else {
            if (uVar7 < 2) {
              uVar5 = uVar5 & uVar6 - 1;
            }
            else if (uVar6 <= uVar5) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar5 / uVar6;
              }
              uVar5 = uVar5 - uVar1 * uVar6;
            }
            if (uVar5 != uVar8) goto LAB_0011755c;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      goto LAB_00117560;
    }
  }
LAB_0011755c:
  plVar4 = (long *)0x0;
LAB_00117560:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 00117594  __android_log_is_loggable_len  size=64

bool __android_log_is_loggable_len(int param_1,char *param_2,ulong param_3,int param_4)

{
  int iVar1;
  
  iVar1 = __android_log_level(param_2,param_3,param_4);
  return iVar1 <= param_1 && -1 < iVar1;
}


// ==== 001175d4  __android_log_level  size=1040

/* __android_log_level(char const*, unsigned long, int) */

int __android_log_level(char *param_1,ulong param_2,int param_3)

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
  cache_char *pcVar13;
  char acStack_90 [4];
  int local_8c;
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
  *(undefined8 *)((long)&local_88 + lVar3) = s_persist_log_tag__00106c2f._8_8_;
  *(undefined8 *)pcVar11 = s_persist_log_tag__00106c2f._0_8_;
  iVar5 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_0011ed88);
  iVar7 = 0;
  iVar9 = iVar5;
  iVar8 = iVar5;
  pcVar10 = DAT_0011ed10;
  if (iVar5 == 0) {
    lVar12 = 0;
    do {
      if ((*(long *)((long)&DAT_0011ed28 + lVar12) != 0) &&
         (iVar9 = __system_property_serial(), iVar9 != *(int *)((long)&DAT_0011ed30 + lVar12))) {
        iVar8 = 1;
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != 0x30);
    lVar12 = 0;
    iVar9 = 0;
    local_8c = param_3;
    do {
      if ((*(long *)((long)&DAT_0011ed58 + lVar12) != 0) &&
         (iVar7 = __system_property_serial(), iVar7 != *(int *)((long)&DAT_0011ed60 + lVar12))) {
        iVar9 = 1;
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != 0x30);
    iVar7 = __system_property_area_serial();
    pcVar10 = DAT_0011ed10;
    param_3 = local_8c;
    if (iVar7 != DAT_0011ed20) {
      iVar9 = 1;
      iVar8 = 1;
    }
  }
  DAT_0011ed10 = pcVar10;
  if (uVar2 != 0) {
    if ((iVar5 == 0) &&
       ((((pcVar10 == (char *)0x0 || (*pcVar10 == '\0')) || (*pcVar10 != *param_1)) ||
        (iVar6 = strncmp(pcVar10 + 1,param_1 + 1,DAT_0011ed18 - 1), iVar6 != 0)))) {
      lVar12 = 0;
      do {
        lVar1 = lVar12 + 0x18;
        *(undefined8 *)((long)&DAT_0011ed28 + lVar12) = 0;
        (&DAT_0011ed38)[lVar12] = 0;
        lVar12 = lVar1;
      } while (lVar1 != 0x30);
      if (pcVar10 == (char *)0x0) {
        pcVar10 = (char *)calloc(1,param_2 + 1);
LAB_001177a0:
        DAT_0011ed18 = param_2 + 1;
        DAT_0011ed10 = pcVar10;
        uVar2 = 0;
        if (pcVar10 != (char *)0x0) goto LAB_001177c0;
      }
      else {
        *pcVar10 = '\0';
        if (DAT_0011ed18 <= param_2) {
          pcVar10 = (char *)realloc(pcVar10,param_2 + 1);
          goto LAB_001177a0;
        }
LAB_001177c0:
        strncpy(pcVar10,param_1,param_2);
        DAT_0011ed10[param_2] = '\0';
        uVar2 = DAT_0011ed18;
      }
      DAT_0011ed18 = uVar2;
      iVar8 = 1;
    }
    strncpy((char *)((long)&local_80 + lVar3),param_1,param_2);
    lVar12 = 0;
    pcVar11[param_2 + 0x10] = '\0';
    pcVar10 = pcVar11;
    do {
      if (iVar5 == 0) {
        pcVar13 = (cache_char *)((long)&DAT_0011ed28 + lVar12);
      }
      else {
        pcVar13 = (cache_char *)&local_80;
        local_80 = 0;
        local_70 = local_70 & 0xffffffffffffff00;
      }
      if (iVar8 != 0) {
        refresh_cache(pcVar13,pcVar10);
      }
      __c = (uint)(byte)pcVar13[0x10];
      if (pcVar13[0x10] != (cache_char)0x0) goto LAB_0011784c;
      lVar12 = lVar12 + 0x18;
      pcVar10 = (char *)((long)&local_88 + lVar3);
    } while (lVar12 != 0x30);
  }
  __c = 0;
LAB_0011784c:
  iVar8 = toupper(__c);
  uVar4 = __c;
  if (((0x16 < iVar8 - 0x41U) || ((1 << (ulong)(iVar8 - 0x41U & 0x1f) & 0x640139U) == 0)) &&
     (iVar8 != 0xfe)) {
    lVar12 = 0;
    *(undefined1 *)((long)&local_88 + lVar3 + 7) = 0;
    do {
      pcVar13 = (cache_char *)((long)&DAT_0011ed58 + lVar12);
      if (iVar5 != 0) {
        uStack_78 = *(undefined8 *)((long)&DAT_0011ed60 + lVar12);
        local_80 = *(long *)pcVar13;
        local_70 = *(ulong *)((long)&DAT_0011ed68 + lVar12);
        if (local_80 != *(long *)pcVar13) {
          local_80 = 0;
          local_70 = *(ulong *)((long)&DAT_0011ed68 + lVar12) & 0xffffffffffffff00;
        }
        pcVar13 = (cache_char *)&local_80;
      }
      if (iVar9 != 0) {
        refresh_cache(pcVar13,pcVar11);
      }
      uVar4 = (uint)(byte)pcVar13[0x10];
    } while (((byte)pcVar13[0x10] == 0) &&
            (lVar12 = lVar12 + 0x18, pcVar11 = (char *)((long)&local_88 + lVar3), uVar4 = __c,
            lVar12 != 0x30));
  }
  if (iVar5 == 0) {
    DAT_0011ed20 = iVar7;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0011ed88);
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
    goto switchD_001178c0_caseD_42;
  }
  if (iVar9 < 0x57) {
    if (iVar9 != 0x53) {
      if (iVar9 == 0x56) {
        param_3 = 2;
      }
      goto switchD_001178c0_caseD_42;
    }
  }
  else {
    if (iVar9 == 0x57) {
      param_3 = 5;
      goto switchD_001178c0_caseD_42;
    }
    if (iVar9 != 0xfe) goto switchD_001178c0_caseD_42;
  }
  param_3 = -1;
switchD_001178c0_caseD_42:
  if (*(long *)(local_88 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_3;
}


// ==== 001179e4  __android_log_is_loggable  size=108

bool __android_log_is_loggable(int param_1,char *param_2,int param_3)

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


// ==== 00117a50  __android_log_is_debuggable  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __android_log_is_debuggable(void)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  cVar3 = DAT_0011ecf8;
  if (DAT_0011ecf8 == '\0') {
    iVar2 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_0011ed88);
    if (iVar2 == 0) {
      if (DAT_0011ece8 == 0) {
        bVar1 = true;
      }
      else {
        iVar2 = __system_property_serial();
        bVar1 = iVar2 == DAT_0011ecf0;
      }
      iVar2 = __system_property_area_serial();
      if ((!bVar1) || (iVar2 != DAT_0011ece4)) {
        refresh_cache((cache_char *)&DAT_0011ece8,"ro.debuggable");
        DAT_0011ece4 = iVar2;
      }
      cVar3 = DAT_0011ecf8;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0011ed88);
    }
    else {
      uStack_48 = _UNK_00106c00;
      local_50 = _DAT_00106bf8;
      local_40 = DAT_00106c08;
      refresh_cache((cache_char *)&local_50,"ro.debuggable");
      cVar3 = (char)local_40;
    }
  }
  return cVar3 == '1';
}


// ==== 00117b38  refresh_cache  size=224

/* refresh_cache(cache_char*, char const*) */

void refresh_cache(cache_char *param_1,char *param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  char *__s2;
  cache_char cVar5;
  cache_char cVar6;
  cache_char local_94 [92];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)param_1 == 0) {
    lVar4 = __system_property_find(param_2);
    *(long *)param_1 = lVar4;
    if (lVar4 == 0) goto LAB_00117bf0;
  }
  uVar2 = __system_property_serial();
  *(undefined4 *)(param_1 + 8) = uVar2;
  __system_property_read(*(undefined8 *)param_1,0,local_94);
  cVar6 = (cache_char)0xff;
  __s2 = "rue";
  cVar5 = local_94[0];
  if ((byte)local_94[0] < 0x66) {
    if (local_94[0] == (cache_char)0x46) {
LAB_00117bcc:
      cVar6 = (cache_char)0xfe;
      __s2 = "alse";
      goto LAB_00117bd8;
    }
    __s2 = "rue";
    if (local_94[0] == (cache_char)0x54) goto LAB_00117bd8;
  }
  else {
    if (local_94[0] != (cache_char)0x74) {
      if (local_94[0] != (cache_char)0x66) goto LAB_00117bec;
      goto LAB_00117bcc;
    }
LAB_00117bd8:
    iVar3 = strcasecmp((char *)((ulong)local_94 | 1),__s2);
    cVar5 = cVar6;
    if (iVar3 != 0) {
      cVar5 = local_94[0];
    }
  }
LAB_00117bec:
  param_1[0x10] = cVar5;
LAB_00117bf0:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00117c18  android_log_clockid  size=256

bool android_log_clockid(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_0011e908);
  if (iVar2 != 0) {
    uVar3 = (*(code *)PTR_evaluate_persist_ro_0011e978)(&DAT_0011e908);
    goto LAB_00117cf8;
  }
  if (DAT_0011e940 == 0) {
LAB_00117c70:
    if (DAT_0011e960 == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = __system_property_serial();
      bVar1 = iVar2 == DAT_0011e968;
    }
  }
  else {
    iVar2 = __system_property_serial();
    if (iVar2 == DAT_0011e948) goto LAB_00117c70;
    bVar1 = false;
  }
  iVar2 = __system_property_area_serial();
  if ((!bVar1) || (iVar2 != DAT_0011e930)) {
    refresh_cache((cache_char *)&DAT_0011e940,PTR_s_persist_logd_timestamp_0011e938);
    refresh_cache((cache_char *)&DAT_0011e960,PTR_s_ro_logd_timestamp_0011e958);
    DAT_0011e930 = iVar2;
  }
  uVar3 = (*(code *)PTR_evaluate_persist_ro_0011e978)(&DAT_0011e908);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0011e908);
LAB_00117cf8:
  iVar2 = tolower(uVar3 & 0xff);
  return iVar2 == 0x6d;
}


// ==== 00117d18  evaluate_persist_ro  size=24

/* evaluate_persist_ro(cache2_char const*) */

cache2_char evaluate_persist_ro(cache2_char *param_1)

{
  if (param_1[0x48] != (cache2_char)0x0) {
    return param_1[0x48];
  }
  return param_1[0x68];
}


// ==== 00117d30  __android_log_security  size=244

undefined1 __android_log_security(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_0011e980);
  if (iVar3 == 0) {
    if ((DAT_0011e9b8 == 0) || (iVar3 = __system_property_serial(), iVar3 == DAT_0011e9c0)) {
      if (DAT_0011e9d8 == 0) {
        bVar1 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar1 = iVar3 == DAT_0011e9e0;
      }
    }
    else {
      bVar1 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar1) || (iVar3 != DAT_0011e9a8)) {
      refresh_cache((cache_char *)&DAT_0011e9b8,PTR_s_persist_logd_security_0011e9b0);
      refresh_cache((cache_char *)&DAT_0011e9d8,PTR_s_ro_device_owner_0011e9d0);
      DAT_0011e9a8 = iVar3;
    }
    uVar2 = (*(code *)PTR_evaluate_security_0011e9f0)(&DAT_0011e980);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0011e980);
    return uVar2;
  }
  uVar2 = (*(code *)PTR_evaluate_security_0011e9f0)(&DAT_0011e980);
  return uVar2;
}


// ==== 00117e24  evaluate_security  size=44

/* evaluate_security(cache2_char const*) */

bool evaluate_security(cache2_char *param_1)

{
  if ((param_1[0x68] != (cache2_char)0x0) && (param_1[0x68] != (cache2_char)0xfe)) {
    return param_1[0x48] == (cache2_char)0xff;
  }
  return false;
}


// ==== 00117e50  __android_logger_property_get_bool  size=480

void __android_logger_property_get_bool(char *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  size_t sVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  undefined8 local_d0;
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
    sVar5 = strlen(param_1);
    pcVar8 = (char *)((long)&local_d0 - (sVar5 + 0x18 & 0xfffffffffffffff0));
    snprintf(pcVar8,0xffffffffffffffff,(char *)(sVar5 + 9),"ro.%s",param_1);
    refresh_cache_property((cache_property *)&local_d0,pcVar8);
    local_d0 = 0;
    uStack_c8 = 0xffffffff;
    snprintf(pcVar8,0xffffffffffffffff,(char *)(sVar5 + 9),"persist.%s",param_1);
    refresh_cache_property((cache_property *)&local_d0,pcVar8);
    uVar4 = uStack_c4;
  }
  uStack_c4 = uVar4;
  uStack_c8 = 0xffffffff;
  local_d0 = 0;
  refresh_cache_property((cache_property *)&local_d0,param_1);
  uVar6 = check_flag(local_c0,"true");
  if ((uVar6 & 1) == 0) {
    uVar6 = check_flag(local_c0,"false");
    if ((uVar6 & 1) == 0) {
      if (local_c0[0] != '\0') {
        param_2 = param_2 & 0xfffffff3;
      }
      uVar6 = check_flag(local_c0,"eng");
      uVar1 = param_2 | 4;
      if ((uVar6 & 1) == 0) {
        uVar1 = param_2;
      }
      uVar6 = check_flag(local_c0,"svelte");
      uVar2 = uVar1 | 8;
      if ((uVar6 & 1) == 0) {
        uVar2 = uVar1;
      }
      if ((uVar2 >> 3 & 1) != 0) {
        uVar7 = __android_logger_property_get_bool("ro.config.low_ram",0);
        uVar6 = 0;
        if ((uVar7 & 1) != 0) goto LAB_00118000;
      }
      if (((uVar2 >> 2 & 1) == 0) || (uVar6 = __android_log_is_debuggable(uVar6), (int)uVar6 != 0))
      {
        uVar6 = (ulong)((uVar2 & 1) != 0 || (uVar2 & 0xc) != 0);
      }
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 1;
  }
LAB_00118000:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 00118030  refresh_cache_property  size=88

/* refresh_cache_property(cache_property*, char const*) */

void refresh_cache_property(cache_property *param_1,char *param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  if (*(long *)param_1 == 0) {
    lVar2 = __system_property_find(param_2);
    *(long *)param_1 = lVar2;
    if (lVar2 == 0) {
      return;
    }
  }
  uVar1 = __system_property_serial();
  *(undefined4 *)(param_1 + 8) = uVar1;
  __system_property_read(*(undefined8 *)param_1,0,param_1 + 0x10);
  return;
}


// ==== 00118088  check_flag  size=132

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
      (pcVar2 = (char *)__strchr_chk(&DAT_00106c40,pcVar1[-1],9), pcVar2 != (char *)0x0)))) {
    sVar3 = strlen(param_2);
    if (pcVar1[sVar3] == '\0') {
      pcVar2 = (char *)0x1;
    }
    else {
      lVar4 = __strchr_chk(&DAT_00106c40,pcVar1[sVar3],9);
      pcVar2 = (char *)(ulong)(lVar4 != 0);
    }
  }
  return pcVar2;
}


// ==== 0011810c  __android_logger_valid_buffer_size  size=200

bool __android_logger_valid_buffer_size(ulong param_1)

{
  bool bVar1;
  long lVar2;
  
  if (param_1 - 0x10000 < 0xfff0001) {
    if (DAT_0011ed00 == 0) {
      DAT_0011ed00 = sysconf(0x62);
    }
    if (DAT_0011ed00 < 1) {
      bVar1 = true;
    }
    else {
      if (DAT_0011ed08 == 0) {
        lVar2 = sysconf(0x27);
        DAT_0011ed08 = 0x1000;
        if (1 < lVar2) {
          DAT_0011ed08 = lVar2;
        }
      }
      lVar2 = DAT_0011ed00 + 0x3e;
      if (-1 < DAT_0011ed00 + 0x1f) {
        lVar2 = DAT_0011ed00 + 0x1f;
      }
      DAT_0011ed00 = lVar2 >> 5;
      bVar1 = param_1 <= (ulong)(DAT_0011ed00 * DAT_0011ed08) ||
              0xfff0000 < DAT_0011ed00 * DAT_0011ed08 - 0x10000U;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


// ==== 001181d4  __android_logger_get_buffer_size  size=688

void __android_logger_get_buffer_size(undefined4 param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  char acStack_1b4 [24];
  char acStack_19c [28];
  pthread_mutex_t pStack_180;
  int local_158;
  char *local_150;
  long local_148;
  int local_140;
  char *local_d8;
  long local_d0;
  int local_c8;
  code *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  memset(&pStack_180,0,0x120);
  local_150 = acStack_19c;
  local_d8 = acStack_1b4;
  local_140 = -1;
  local_c8 = -1;
  local_60 = evaluate_property_get_size;
  iVar3 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_0011e9f8);
  if (iVar3 == 0) {
    if ((DAT_0011ea30 == 0) || (iVar3 = __system_property_serial(), iVar3 == DAT_0011ea38)) {
      if (DAT_0011eaa8 == 0) {
        bVar2 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar2 = iVar3 == DAT_0011eab0;
      }
    }
    else {
      bVar2 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar2) || (iVar3 != DAT_0011ea20)) {
      refresh_cache_property((cache_property *)&DAT_0011ea30,PTR_s_persist_logd_size_0011ea28);
      refresh_cache_property((cache_property *)&DAT_0011eaa8,PTR_s_ro_logd_size_0011eaa0);
      DAT_0011ea20 = iVar3;
    }
    lVar4 = (*(code *)PTR_evaluate_property_get_size_0011eb18)(&DAT_0011e9f8);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0011e9f8);
  }
  else {
    lVar4 = (*(code *)PTR_evaluate_property_get_size_0011eb18)(&DAT_0011e9f8);
  }
  if (lVar4 == 0) {
    uVar5 = __android_logger_property_get_bool("ro.config.low_ram",0);
    lVar4 = 0x10000;
    if ((uVar5 & 1) == 0) {
      lVar4 = 0x40000;
    }
  }
  uVar6 = android_log_id_to_name(param_1);
  snprintf(acStack_19c,0x1b,(char *)0x1b,"%s.%s","persist.logd.size",uVar6);
  uVar6 = android_log_id_to_name(param_1);
  snprintf(acStack_1b4,0x16,(char *)0x16,"%s.%s","ro.logd.size",uVar6);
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
      refresh_cache_property((cache_property *)&local_148,local_150);
      refresh_cache_property((cache_property *)&local_d0,local_d8);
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


// ==== 00118484  evaluate_property_get_size  size=56

/* evaluate_property_get_size(cache2_property_size const*) */

void evaluate_property_get_size(cache2_property_size *param_1)

{
  long lVar1;
  
  lVar1 = property_get_size_from_cache((cache_property *)(param_1 + 0x38));
  if (lVar1 != 0) {
    return;
  }
  property_get_size_from_cache((cache_property *)(param_1 + 0xb0));
  return;
}


// ==== 001184bc  property_get_size_from_cache  size=132

/* property_get_size_from_cache(cache_property const*) */

ulong property_get_size_from_cache(cache_property *param_1)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  byte *local_8;
  
  uVar2 = strtoul((char *)(param_1 + 0x10),(char **)&local_8,10);
  bVar1 = *local_8;
  if (bVar1 < 0x4d) {
    if (bVar1 == 0) goto LAB_00118524;
    if (bVar1 != 0x4b) {
LAB_00118520:
      uVar2 = 0;
      goto LAB_00118524;
    }
  }
  else {
    if (bVar1 != 0x6d) {
      if (bVar1 == 0x6b) goto LAB_00118518;
      if (bVar1 != 0x4d) goto LAB_00118520;
    }
    uVar2 = uVar2 << 10;
  }
LAB_00118518:
  uVar2 = uVar2 << 10;
LAB_00118524:
  uVar3 = __android_logger_valid_buffer_size(uVar2);
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 00118540  android_log_id_to_name  size=36

undefined * android_log_id_to_name(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1;
  if ((7 < param_1) && (uVar1 = 0, param_1 - 0x10 < 0xe)) {
    uVar1 = param_1;
  }
  return (&PTR_DAT_0011cf68)[uVar1];
}


// ==== 00118564  android_name_to_log_id  size=160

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
         (iVar1 = strcmp(param_1,(&PTR_DAT_0011cf68)[uVar3]), iVar1 == 0)) goto LAB_001185f0;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 8);
    uVar3 = 0x10;
    do {
      if (((uVar3 & 0x7ffffff8) != 8) &&
         (iVar1 = strcmp(param_1,(&PTR_DAT_0011cf68)[uVar3]), iVar1 == 0)) goto LAB_001185f0;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x1e);
  }
  uVar3 = 8;
LAB_001185f0:
  return uVar3 & 0xffffffff;
}


// ==== 00118604  pmsgAvailable  size=60

/* pmsgAvailable(log_id) */

undefined4 pmsgAvailable(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (6 < param_1) {
    return 0xffffffea;
  }
  iVar1 = access("/dev/pmsg0",2);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffffff7;
  }
  return uVar2;
}


// ==== 00118640  pmsgVersion  size=8

/* pmsgVersion(android_log_logger*, android_log_transport_context*) */

undefined8 pmsgVersion(android_log_logger *param_1,android_log_transport_context *param_2)

{
  return 4;
}


// ==== 00118648  pmsgClose  size=32

/* pmsgClose(android_log_logger_list*, android_log_transport_context*) */

int pmsgClose(android_log_logger_list *param_1,android_log_transport_context *param_2)

{
  android_log_transport_context *paVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  paVar1 = param_2 + 0x10;
  do {
    iVar4 = *(int *)paVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(paVar1,0x10);
    if (bVar3) {
      *(int *)paVar1 = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (0 < iVar4) {
    iVar4 = close(iVar4);
    return iVar4;
  }
  return iVar4;
}


// ==== 00118668  pmsgRead  size=1056

/* pmsgRead(android_log_logger_list*, android_log_transport_context*, log_msg*) */

void pmsgRead(android_log_logger_list *param_1,android_log_transport_context *param_2,
             log_msg *param_3)

{
  android_log_transport_context *paVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  int iVar9;
  log_msg *plVar10;
  ulong uVar11;
  undefined8 uVar12;
  char local_80;
  ushort local_7f;
  ushort local_7d;
  ushort local_7b;
  byte local_79;
  ushort local_78;
  undefined8 local_76;
  log_msg local_6e;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_76 = 0;
  memset(param_3,0,0x1404);
  paVar1 = param_2 + 0x10;
  if ((int)*(undefined8 *)paVar1 < 1) {
    uVar6 = __open_2("/sys/fs/pstore/pmsg-ramoops-0",0x80000);
    if ((int)uVar6 < 0) {
LAB_00118a48:
      piVar8 = (int *)__errno(uVar6);
      goto LAB_00118a4c;
    }
    uVar11 = uVar6 & 0xffffffff;
    if ((int)uVar6 == 0) {
      uVar7 = __open_2("/sys/fs/pstore/pmsg-ramoops-0",0x80000);
      uVar11 = uVar7 & 0xffffffff;
      uVar5 = close(0);
      uVar6 = (ulong)uVar5;
      if ((int)uVar7 < 0) goto LAB_00118a48;
    }
    do {
      iVar9 = *(int *)paVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(paVar1,0x10);
      if (bVar3) {
        *(int *)paVar1 = (int)uVar11;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((0 < iVar9) && (iVar9 != (int)uVar11)) {
      close(iVar9);
    }
    DAT_0011edb0 = 0;
  }
LAB_00118734:
  do {
    uVar5 = (uint)DAT_0011edb0;
    if (DAT_0011edb0 < 0x13) {
      uVar12 = *(undefined8 *)paVar1;
      if (0 < (int)uVar12) {
        while (uVar6 = read((int)uVar12,&local_80 + DAT_0011edb0,0x13 - (ulong)DAT_0011edb0),
              uVar6 == 0xffffffffffffffff) {
          piVar8 = (int *)__errno();
          if (*piVar8 != 4) goto LAB_00118a4c;
        }
        if (-1 < (long)uVar6) {
          uVar5 = (uint)DAT_0011edb0 + (int)uVar6;
          DAT_0011edb0 = (byte)uVar5;
          goto LAB_0011878c;
        }
        goto LAB_00118a48;
      }
LAB_001189d8:
      iVar9 = -9;
      goto LAB_00118a54;
    }
LAB_0011878c:
    if ((uVar5 & 0xff) != 0x13) {
      iVar9 = -0xb;
      if ((uVar5 & 0xff) != 0) {
        iVar9 = -5;
      }
      goto LAB_00118a54;
    }
    if (((((local_80 != 'l') || (0xfe3 < local_7f - 0x14)) ||
         ((7 < local_79 && (0xd < local_79 - 0x10)))) || (999999999 < local_76._4_4_)) ||
       (((local_79 | 4) != 6 && (5 < (byte)local_6e - 2)))) {
      DAT_0011edb0 = 0x13;
      do {
        DAT_0011edb0 = DAT_0011edb0 - 1;
        __memmove_chk(&local_80,(ulong)&local_80 | 1,DAT_0011edb0,0x13);
        if (DAT_0011edb0 == 0) break;
      } while (local_80 != 'l');
      goto LAB_00118734;
    }
    DAT_0011edb0 = 0;
    if ((*(uint *)(param_2 + 0x28) >> (ulong)(local_79 & 0x1f) & 1) != 0) {
      uVar5 = *(uint *)(param_1 + 0x28);
      if ((uVar5 != 0) || (*(int *)(param_1 + 0x2c) != 0)) {
        if (((uint)local_76 < uVar5) ||
           ((uVar5 == (uint)local_76 && (local_76._4_4_ < *(uint *)(param_1 + 0x2c)))))
        goto LAB_001188bc;
      }
      if ((*(uint *)(param_1 + 0x30) == 0) || (*(uint *)(param_1 + 0x30) == (uint)local_7b)) {
        uVar5 = get_best_effective_uid();
        if (((uVar5 - 1000 < 0x25) && ((1L << ((ulong)(uVar5 - 1000) & 0x3f) & 0x1000000081U) != 0))
           || (uVar5 == 0)) {
          plVar10 = param_3 + 0x1c;
          bVar3 = true;
        }
        else {
          if (uVar5 != local_7d) goto LAB_001188bc;
          plVar10 = param_3 + 0x18;
          bVar3 = false;
        }
        *plVar10 = local_6e;
        uVar12 = *(undefined8 *)paVar1;
        if ((int)uVar12 < 1) goto LAB_001189d8;
        goto LAB_001189a8;
      }
    }
LAB_001188bc:
    uVar12 = *(undefined8 *)paVar1;
    if ((int)uVar12 < 1) goto LAB_001189d8;
    while (uVar11 = lseek((int)uVar12,0,1), uVar11 == 0xffffffffffffffff) {
      piVar8 = (int *)__errno();
      if (*piVar8 != 4) goto LAB_00118a4c;
    }
    uVar6 = uVar11;
    if ((long)uVar11 < 0) goto LAB_00118a48;
    uVar12 = *(undefined8 *)paVar1;
    if ((int)uVar12 < 1) goto LAB_001189d8;
    while (uVar6 = lseek((int)uVar12,(ulong)local_7f - 0x13,1), uVar6 == 0xffffffffffffffff) {
      piVar8 = (int *)__errno();
      if (*piVar8 != 4) goto LAB_00118a4c;
    }
    if ((long)uVar6 < 0) goto LAB_00118a48;
  } while (uVar6 - uVar11 == (ulong)local_7f - 0x13);
LAB_00118958:
  iVar9 = -5;
  goto LAB_00118a54;
  while (piVar8 = (int *)__errno(), *piVar8 == 4) {
LAB_001189a8:
    uVar6 = read((int)uVar12,plVar10 + 1,(ulong)local_7f - 0x13);
    if (uVar6 != 0xffffffffffffffff) {
      if ((long)uVar6 < 0) goto LAB_00118a48;
      if (uVar6 != (ulong)local_7f - 0x13) goto LAB_00118958;
      *(ushort *)param_3 = local_7f - 0x12;
      uVar5 = 0x1c;
      if (!bVar3) {
        uVar5 = 0x18;
      }
      *(short *)(param_3 + 2) = (short)uVar5;
      *(uint *)(param_3 + 4) = (uint)local_7b;
      *(uint *)(param_3 + 8) = (uint)local_78;
      *(undefined8 *)(param_3 + 0xc) = local_76;
      *(uint *)(param_3 + 0x14) = (uint)local_79;
      if (bVar3) {
        *(uint *)(param_3 + 0x18) = (uint)local_7d;
      }
      iVar9 = (int)uVar6 + (uVar5 | 1);
      goto LAB_00118a54;
    }
  }
LAB_00118a4c:
  iVar9 = -*piVar8;
LAB_00118a54:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar9);
  }
  return;
}


// ==== 00118a88  pmsgClear  size=96

/* pmsgClear(android_log_logger*, android_log_transport_context*) */

int pmsgClear(android_log_logger *param_1,android_log_transport_context *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = get_best_effective_uid();
  if (((0x24 < iVar1 - 1000U) || ((1L << ((ulong)(iVar1 - 1000U) & 0x3f) & 0x1000000081U) == 0)) &&
     (iVar1 != 0)) {
    puVar2 = (undefined4 *)__errno();
    *puVar2 = 1;
    return -1;
  }
  iVar1 = unlink("/sys/fs/pstore/pmsg-ramoops-0");
  return iVar1;
}


// ==== 00118ae8  __android_log_pmsg_file_read  size=1968

void __android_log_pmsg_file_read
               (uint param_1,log_msg param_2,char *param_3,code *param_4,undefined8 param_5)

{
  log_msg *plVar1;
  size_t __n;
  log_msg lVar2;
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
  android_log_transport_context aaStack_14a8 [16];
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
  if (param_4 == (code *)0x0) {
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
    memset(aaStack_14a8,0,0x1438);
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
      iVar6 = pmsgRead((android_log_logger_list *)&local_14e0,aaStack_14a8,(log_msg *)&local_1478);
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
            plVar1 = (log_msg *)&local_1478 + uVar20;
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
                    ))) goto LAB_00118c38;
                pbVar29 = pbVar29 + 1;
                uVar15 = (uint)*pbVar29;
                lVar22 = lVar22 + -1;
              } while (uVar15 != 0);
              if (pbVar23 != (byte *)0x0) {
                if ((local_14f8 == 0) ||
                   (iVar6 = strncmp((char *)__s1,local_1500,local_14f8), iVar6 == 0)) {
LAB_00118d70:
                  iVar6 = local_1464;
                  if ((param_2 == (log_msg)0x0) || ((byte)param_2 <= (byte)*plVar1)) {
                    for (ppppplVar28 = (long *****)local_14f0; ppppplVar28 != &local_14f0;
                        ppppplVar28 = (long *****)*ppppplVar28) {
                      iVar7 = strcmp((char *)((long)ppppplVar28 + 0x25),(char *)__s1);
                      if (((iVar7 == 0) && (*(int *)(ppppplVar28 + 4) == iVar6)) &&
                         (*(log_msg *)((long)ppppplVar28 + 0x24) == *plVar1)) goto LAB_00118ed8;
                    }
                    sVar12 = strlen((char *)__s1);
                    ppppplVar28 = (long *****)calloc(1,sVar12 + 0x29);
                    if (ppppplVar28 != (long *****)0x0) {
                      pcVar27 = strcpy((char *)((long)ppppplVar28 + 0x25),(char *)__s1);
                      lVar2 = *plVar1;
                      *(int *)(ppppplVar28 + 4) = local_1464;
                      *(log_msg *)((long)ppppplVar28 + 0x24) = lVar2;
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
                          if (iVar6 < 1) goto LAB_00118ec4;
                          ppppplVar21 = (long *****)ppppplVar24[1];
                        } while ((long *****)ppppplVar24[1] != &local_14f0);
                        ppppplVar24 = &local_14f0;
                      }
LAB_00118ec4:
                      *ppppplVar28 = *ppppplVar24;
                      ppppplVar28[1] = (long ****)ppppplVar24;
                      (*ppppplVar24)[1] = (long ***)ppppplVar28;
                      *ppppplVar24 = (long ****)ppppplVar28;
LAB_00118ed8:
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
                        memcpy(pppplVar11 + 2,(log_msg *)&local_1478,uVar16 + uVar20);
                        for (ppppplVar28 = (long *****)ppppplVar28[3];
                            (ppppplVar24 = ppppplVar21, ppppplVar28 != ppppplVar21 &&
                            (ppppplVar24 = ppppplVar28, local_1468 <= *(uint *)(ppppplVar28 + 4)));
                            ppppplVar28 = (long *****)ppppplVar28[1]) {
                        }
                        *pppplVar11 = (long ***)*ppppplVar24;
                        pppplVar11[1] = (long ***)ppppplVar24;
                        (*ppppplVar24)[1] = (long ***)pppplVar11;
                        *ppppplVar24 = pppplVar11;
                        goto LAB_00118c38;
                      }
                    }
                    local_1508 = -0xc;
                    goto LAB_00118fa0;
                  }
                }
                else {
                  pcVar27 = strchr(local_1500,0x3a);
                  if ((pcVar27 == (char *)0x0) &&
                     (pcVar27 = strchr(local_1500,0x2f), pcVar27 != (char *)0x0)) {
                    sVar12 = (long)pcVar27 - (long)local_1500;
                    uVar16 = sVar12 + 1;
                    if (((plVar1[uVar16] == (log_msg)0x3a) &&
                        (iVar6 = strncmp((char *)__s1,local_1500,sVar12), iVar6 == 0)) &&
                       ((local_14f8 < uVar16 || local_14f8 - uVar16 == 0 ||
                        (iVar6 = strncmp((char *)(plVar1 + sVar12 + 2),pcVar27 + 1,
                                         local_14f8 - uVar16), iVar6 == 0)))) goto LAB_00118d70;
                  }
                }
              }
            }
          }
LAB_00118c38:
          iVar6 = pmsgRead((android_log_logger_list *)&local_14e0,aaStack_14a8,
                           (log_msg *)&local_1478);
        } while (0 < iVar6);
        local_1508 = 0x7fffffffffffffff;
      }
LAB_00118fa0:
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
LAB_00119100:
                *pppplVar18 = (long ***)pppplVar11;
                free(ppppplVar25);
              }
              else if (__ptr_00 == (undefined1 *)0x0) {
                __ptr_00 = (undefined1 *)malloc(1);
                if (__ptr_00 != (undefined1 *)0x0) {
                  *__ptr_00 = 0;
                  goto LAB_00119054;
                }
                ppppplVar26[1] = ppppplVar25[1];
                *ppppplVar25[1] = (long ***)*ppppplVar25;
                free(ppppplVar25);
LAB_00119180:
                local_1508 = -0xc;
              }
              else {
LAB_00119054:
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
                      goto LAB_00119180;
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
                  goto LAB_00119100;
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
                lVar14 = (*param_4)(*(undefined4 *)(ppppplVar28 + 4),
                                    *(undefined1 *)((long)ppppplVar28 + 0x24),pcVar27,__ptr_00,
                                    lVar22,param_5);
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


// ==== 00119298  get_best_effective_uid  size=444

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* get_best_effective_uid() */

__uid_t get_best_effective_uid(void)

{
  long lVar1;
  long lVar2;
  __uid_t _Var3;
  __uid_t _Var4;
  int __size;
  long lVar5;
  __uid_t _Stack_54;
  __gid_t a_Stack_50 [2];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  _Var4 = DAT_0011eb98;
  if (DAT_0011eb98 == 0xffffffff) {
    _Var3 = getuid();
    _Var4 = _Var3;
    if (((0x24 < _Var3 - 1000) || ((1L << ((ulong)(_Var3 - 1000) & 0x3f) & 0x1000000081U) == 0)) &&
       (_Var3 != 0)) {
      _Var4 = geteuid();
      if (((0x24 < _Var4 - 1000) || ((1L << ((ulong)(_Var4 - 1000) & 0x3f) & 0x1000000081U) == 0))
         && (_Var4 != 0)) {
        _Var4 = getgid();
        if (((0x24 < _Var4 - 1000) || ((1L << ((ulong)(_Var4 - 1000) & 0x3f) & 0x1000000081U) == 0))
           && (_Var4 != 0)) {
          _Var4 = getegid();
          if ((((0x24 < _Var4 - 1000) ||
               ((1L << ((ulong)(_Var4 - 1000) & 0x3f) & 0x1000000081U) == 0)) && (_Var4 != 0)) &&
             (__size = getgroups(0,(__gid_t *)0x0), _Var4 = _Var3, 0 < __size)) {
            lVar5 = (long)__size;
            lVar2 = -(lVar5 * 4 + 0xfU & 0xfffffffffffffff0);
            getgroups(__size,(__gid_t *)((long)a_Stack_50 + lVar2));
            while (_Var4 = _Var3, 0 < lVar5) {
              _Var4 = *(__uid_t *)((long)&_Stack_54 + lVar5 * 4 + lVar2);
              if (((_Var4 - 1000 < 0x25) &&
                  ((1L << ((ulong)(_Var4 - 1000) & 0x3f) & 0x1000000081U) != 0)) ||
                 (lVar5 = lVar5 + -1, _Var4 == 0)) break;
            }
          }
        }
      }
    }
  }
  DAT_0011eb98 = _Var4;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return DAT_0011eb98;
}


// ==== 00119454  pmsgAvailable  size=108

/* pmsgAvailable(log_id) */

undefined4 pmsgAvailable(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((int)param_1 < 7) &&
     (((param_1 | 4) == 6 || (iVar1 = __android_log_is_debuggable(), iVar1 != 0)))) {
    if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_0011d338 + 0x20) < 0) {
      iVar1 = access("/dev/pmsg0",2);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 0xfffffff7;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}


// ==== 001194c0  pmsgOpen  size=140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* pmsgOpen() */

ulong pmsgOpen(void)

{
  int __fd;
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  ulong uVar7;
  
  puVar3 = PTR_pmsgLoggerWrite_0011d338;
  uVar7 = *(ulong *)(PTR_pmsgLoggerWrite_0011d338 + 0x20);
  if ((int)uVar7 < 0) {
    do {
      uVar5 = __open_2("/dev/pmsg0",0x80001);
      uVar7 = uVar5 & 0xffffffff;
      iVar4 = (int)uVar5;
      if (iVar4 != -1) break;
      piVar6 = (int *)__errno();
    } while (*piVar6 == 4);
    piVar6 = (int *)(puVar3 + 0x20);
    do {
      __fd = *piVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar4;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((-1 < __fd) && (__fd != iVar4)) {
      close(__fd);
    }
  }
  return uVar7 & 0xffffffff;
}


// ==== 0011954c  pmsgClose  size=40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* pmsgClose() */

int pmsgClose(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(PTR_pmsgLoggerWrite_0011d338 + 0x20);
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


// ==== 00119574  pmsgWrite  size=520

/* pmsgWrite(log_id, timespec*, iovec*, unsigned long) */

void pmsgWrite(int param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  __uid_t _Var5;
  __pid_t _Var6;
  int *piVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 local_80 [11];
  undefined1 local_75 [13];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar13 = param_4 + 2;
  lVar2 = uVar13 * -0x10;
  local_75._0_8_ = 0;
  if ((param_1 == 2) && (iVar4 = __android_log_is_debuggable(), iVar4 == 0)) {
    if ((ulong)param_3[1] < 4) {
      iVar4 = -0x16;
      goto LAB_00119728;
    }
    if (*(int *)*param_3 != 0x534e4554) {
      iVar4 = -1;
      goto LAB_00119728;
    }
  }
  puVar3 = PTR_pmsgLoggerWrite_0011d338;
  if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_0011d338 + 0x20) < 0) {
    iVar4 = -9;
  }
  else {
    local_80[0] = 0x6c;
    local_80._1_2_ = 0x12;
    _Var5 = getuid();
    local_80._3_2_ = (undefined2)_Var5;
    _Var6 = getpid();
    local_80._5_2_ = (undefined2)_Var6;
    local_80[8] = (char)param_1;
    local_80._9_2_ = gettid();
    uVar15 = param_2[1];
    uVar14 = *param_2;
    ((iovec *)(local_80 + lVar2))->iov_base = local_80;
    *(undefined8 *)(local_75 + lVar2 + -3) = 7;
    *(undefined1 **)(local_75 + lVar2 + 5) = local_80 + 8;
    (&local_68)[uVar13 * -2] = 0xb;
    if (uVar13 < 3) {
      uVar13 = 2;
      local_80._1_2_ = 0x12;
    }
    else {
      lVar8 = 0;
      uVar9 = 0;
      plVar10 = (long *)(&stack0xffffffffffffffa8 + lVar2);
      plVar11 = param_3 + 1;
      do {
        plVar10[-1] = plVar11[-1];
        lVar12 = *plVar11;
        uVar9 = lVar12 + uVar9;
        *plVar10 = lVar12;
        if (0xfe4 < uVar9) {
          lVar12 = (lVar12 - uVar9) + 0xfe4;
          *plVar10 = lVar12;
          uVar13 = ((ulong)(lVar12 != 0) - lVar8) + 2;
          local_80._1_2_ = 0xff6;
          goto LAB_001196cc;
        }
        lVar8 = lVar8 + -1;
        plVar10 = plVar10 + 2;
        plVar11 = plVar11 + 2;
      } while (-lVar8 != param_4);
      local_80._1_2_ = (short)uVar9 + 0x12;
    }
LAB_001196cc:
    local_75._0_8_ = CONCAT44((int)uVar15,(int)uVar14);
    do {
      lVar8 = writev((int)*(undefined8 *)(puVar3 + 0x20),(iovec *)(local_80 + lVar2),(int)uVar13);
      if (lVar8 != -1) {
        if (-1 < lVar8) goto LAB_0011971c;
        piVar7 = (int *)__errno();
        break;
      }
      piVar7 = (int *)__errno();
    } while (*piVar7 == 4);
    iVar4 = -0x6b;
    if (*piVar7 != 0) {
      iVar4 = -*piVar7;
    }
    lVar8 = (long)iVar4;
LAB_0011971c:
    iVar4 = (int)lVar8 + -4;
    if (lVar8 < 0x13) {
      iVar4 = (int)lVar8;
    }
  }
LAB_00119728:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


// ==== 0011977c  __android_log_pmsg_file_write  size=704

ulong __android_log_pmsg_file_write
                (uint param_1,undefined1 param_2,char *param_3,char *param_4,ulong param_5)

{
  undefined8 *puVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  clockid_t __clock_id;
  int iVar6;
  int __fd;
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
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_9c[0] = param_2;
  if ((param_1 < 0x20) && ((7 < param_1 || ((1 << (ulong)(param_1 & 0x1f) & 0xc4U) == 0)))) {
    __clock_id = android_log_clockid();
    clock_gettime(__clock_id,&tStack_b0);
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
        bVar4 = false;
        puVar1 = (undefined8 *)(PTR_pmsgLoggerWrite_0011d338 + 0x20);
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
            if (!bVar4) {
              __android_log_lock();
            }
            if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_0011d338 + 0x20) < 0) {
              iVar6 = pmsgOpen();
              if (iVar6 < 0) {
                __android_log_unlock();
                free(__s);
                param_5 = 0xfffffffffffffff7;
                goto LAB_001197e4;
              }
              bVar4 = true;
            }
            else {
              __android_log_unlock();
              bVar4 = false;
            }
          }
          iVar6 = pmsgWrite(param_1,&tStack_b0,&local_98,3);
          if (iVar6 < 1) {
            if (bVar4) {
              piVar2 = (int *)(PTR_pmsgLoggerWrite_0011d338 + 0x20);
              do {
                __fd = *piVar2;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar4) {
                  *piVar2 = -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (-1 < __fd) {
                __fd = close(__fd);
              }
              __android_log_unlock(__fd);
            }
            free(__s);
            param_5 = param_5 - uVar10;
            if (iVar6 != 0) {
              param_5 = (long)iVar6;
            }
            goto LAB_001197e4;
          }
          uVar10 = uVar10 - uVar11;
          param_4 = param_4 + uVar11;
          tStack_b0.tv_nsec = tStack_b0.tv_nsec + 1000;
        } while (uVar10 != 0);
        if (bVar4) {
          piVar2 = (int *)(PTR_pmsgLoggerWrite_0011d338 + 0x20);
          do {
            iVar6 = *piVar2;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (-1 < iVar6) {
            iVar6 = close(iVar6);
          }
          __android_log_unlock(iVar6);
        }
      }
      free(__s);
    }
  }
  else {
    param_5 = 0xffffffffffffffea;
  }
LAB_001197e4:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_5;
}


// ==== 00119a3c  logdAvailable  size=100

/* logdAvailable(log_id) */

undefined4 logdAvailable(uint param_1)

{
  __uid_t _Var1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 < 8) {
    if ((param_1 == 6) && (_Var1 = getuid(), _Var1 != 1000)) {
      return 0xffffffff;
    }
  }
  else if (0xd < param_1 - 0x10) {
    return 0xffffffea;
  }
  iVar2 = access("/dev/socket/logdw",2);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = 0xfffffff7;
  }
  return uVar3;
}


// ==== 00119aa0  logdVersion  size=60

/* logdVersion(android_log_logger*, android_log_transport_context*) */

undefined4 logdVersion(android_log_logger *param_1,android_log_transport_context *param_2)

{
  __uid_t _Var1;
  undefined4 uVar2;
  
  uVar2 = 4;
  _Var1 = getuid();
  if (((_Var1 != 0) && (_Var1 != 0x3ef)) && (uVar2 = 3, _Var1 == 1000)) {
    uVar2 = 4;
  }
  return uVar2;
}


// ==== 00119adc  logdClose  size=36

/* logdClose(android_log_logger_list*, android_log_transport_context*) */

int logdClose(android_log_logger_list *param_1,android_log_transport_context *param_2)

{
  android_log_transport_context *paVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  paVar1 = param_2 + 0x10;
  do {
    iVar4 = *(int *)paVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(paVar1,0x10);
    if (bVar3) {
      *(int *)paVar1 = -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (0 < iVar4) {
    iVar4 = close(iVar4);
    return iVar4;
  }
  return iVar4;
}


// ==== 00119b00  logdRead  size=364

/* logdRead(android_log_logger_list*, android_log_transport_context*, log_msg*) */

ulong logdRead(android_log_logger_list *param_1,android_log_transport_context *param_2,
              log_msg *param_3)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  ulong uVar8;
  int iVar9;
  undefined1 auStack_90 [40];
  code *pcStack_68;
  ulong uStack_60;
  ulong uStack_58;
  ulong local_48;
  ssize_t sVar7;
  
  lVar2 = tpidr_el0;
  local_48 = *(ulong *)(lVar2 + 0x28);
  piVar6 = (int *)logdOpen(param_1,param_2);
  uVar8 = (ulong)piVar6 & 0xffffffff;
  if (-1 < (int)piVar6) {
    memset(param_3,0,0x1404);
    uVar5 = *(uint *)(param_1 + 0x20);
    if ((uVar5 >> 0xb & 1) == 0) {
      uVar5 = 0;
      bVar3 = false;
    }
    else {
      if (((uVar5 >> 0x1e & 1) == 0) ||
         ((*(int *)(param_1 + 0x28) == 0 && (*(int *)(param_1 + 0x2c) == 0)))) {
        uVar5 = 0x1e;
      }
      else {
        *(uint *)(param_1 + 0x20) = uVar5 & 0xbfffffff;
        uVar5 = 0x1efa;
      }
      auStack_90._32_8_ = 0;
      uStack_58 = 0;
      uStack_60 = 0;
      pcStack_68 = caught_signal;
      sigemptyset((sigset_t *)&stack0xffffffffffffffa0);
      sigaction(0xe,(sigaction *)(auStack_90 + 0x20),(sigaction *)auStack_90);
      uVar5 = alarm(uVar5);
      bVar3 = true;
    }
    sVar7 = recvfrom((int)piVar6,param_3,0x1400,0,(sockaddr *)0x0,(socklen_t *)0x0);
    uVar4 = (uint)sVar7;
    piVar6 = (int *)__errno();
    iVar1 = *piVar6;
    iVar9 = iVar1;
    if (bVar3) {
      bVar3 = uVar4 == 0;
      if (bVar3 || iVar1 == 4) {
        uVar4 = 0xffffffff;
      }
      iVar9 = 0xb;
      if (!bVar3 && iVar1 != 4) {
        iVar9 = iVar1;
      }
      alarm(uVar5);
      uVar5 = sigaction(0xe,(sigaction *)auStack_90,(sigaction *)0x0);
      piVar6 = (int *)(ulong)uVar5;
    }
    if (iVar9 != 0 && uVar4 == 0xffffffff) {
      uVar4 = -iVar9;
    }
    uVar8 = (ulong)uVar4;
  }
  if (*(ulong *)(lVar2 + 0x28) == local_48) {
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(piVar6);
}


// ==== 00119c6c  logdPoll  size=156

/* logdPoll(android_log_logger_list*, android_log_transport_context*) */

void logdPoll(android_log_logger_list *param_1,android_log_transport_context *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  int *piVar4;
  int local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = logdOpen(param_1,param_2);
  if (-1 < (int)uVar3) {
    _local_30 = CONCAT44(1,(int)uVar3);
    uVar3 = __poll_chk(&local_30,1,0x14,8);
    uVar2 = (uint)uVar3;
    if ((int)uVar2 < 1) {
      if (uVar2 == 0xffffffff) {
        piVar4 = (int *)__errno();
        uVar2 = 0xffffffff;
        if (*piVar4 != 0) {
          uVar2 = -*piVar4;
        }
        uVar3 = (ulong)uVar2;
      }
    }
    else {
      uVar3 = (ulong)(-(uStack_2c._2_1_ & 1) & uVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00119d08  logdClear  size=96

/* logdClear(android_log_logger*, android_log_transport_context*) */

void logdClear(android_log_logger *param_1,android_log_transport_context *param_2)

{
  long lVar1;
  long lVar2;
  char acStack_228 [512];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = send_log_msg(param_1,"clear %d",acStack_228,0x200);
  check_log_success(acStack_228,lVar2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119d68  logdSetSize  size=132

/* logdSetSize(android_log_logger*, android_log_transport_context*, unsigned long) */

long logdSetSize(android_log_logger *param_1,android_log_transport_context *param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  char acStack_228 [512];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  snprintf(acStack_228,0x200,(char *)0x200,"setLogSize %d %zu",(ulong)*(uint *)(param_1 + 0x18),
           param_3);
  lVar3 = send_log_msg((android_log_logger *)0x0,(char *)0x0,acStack_228,0x200);
  iVar2 = check_log_success(acStack_228,lVar3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return (long)iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119dec  logdGetSize  size=120

/* logdGetSize(android_log_logger*, android_log_transport_context*) */

void logdGetSize(android_log_logger *param_1,android_log_transport_context *param_2)

{
  long lVar1;
  long lVar2;
  byte local_228 [512];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = send_log_msg(param_1,"getLogSize %d",(char *)local_228,0x200);
  if (-1 < lVar2) {
    if (local_228[0] - 0x30 < 10) {
      lVar2 = atol((char *)local_228);
    }
    else {
      lVar2 = -1;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar2);
}


// ==== 00119e64  logdGetReadableSize  size=120

/* logdGetReadableSize(android_log_logger*, android_log_transport_context*) */

void logdGetReadableSize(android_log_logger *param_1,android_log_transport_context *param_2)

{
  long lVar1;
  long lVar2;
  byte local_228 [512];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = send_log_msg(param_1,"getLogSizeUsed %d",(char *)local_228,0x200);
  if (-1 < lVar2) {
    if (local_228[0] - 0x30 < 10) {
      lVar2 = atol((char *)local_228);
    }
    else {
      lVar2 = -1;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar2);
}


// ==== 00119edc  logdGetPrune  size=16

/* logdGetPrune(android_log_logger_list*, android_log_transport_context*, char*, unsigned long) */

void logdGetPrune(android_log_logger_list *param_1,android_log_transport_context *param_2,
                 char *param_3,ulong param_4)

{
  send_log_msg((android_log_logger *)0x0,"getPruneList",param_3,param_4);
  return;
}


// ==== 00119eec  logdSetPrune  size=204

/* logdSetPrune(android_log_logger_list*, android_log_transport_context*, char*, unsigned long) */

void logdSetPrune(android_log_logger_list *param_1,android_log_transport_context *param_2,
                 char *param_3,ulong param_4)

{
  long lVar1;
  undefined6 uVar2;
  undefined2 uVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  char cStack_43;
  undefined5 uStack_40;
  
  uVar3 = s_setPruneList_00106394._6_2_;
  uVar2 = s_setPruneList_00106394._0_6_;
  lVar1 = tpidr_el0;
  lVar7 = *(long *)(lVar1 + 0x28);
  cStack_43 = SUB61(s_setPruneList_00106394._0_6_,5);
  uStack_40 = (undefined5)s_setPruneList_00106394._8_6_;
  sVar5 = strlen(param_3);
  if (param_4 - 0xd < sVar5) {
    lVar6 = -0xc;
  }
  else {
    memmove(param_3 + 0xd,param_3,param_4 - 0xd);
    param_3[param_4 - 1] = '\0';
    *(ulong *)param_3 = CONCAT26(uVar3,uVar2);
    *(ulong *)(param_3 + 5) = CONCAT53(uStack_40,CONCAT21(uVar3,cStack_43));
    lVar6 = send_log_msg((android_log_logger *)0x0,(char *)0x0,param_3,param_4);
    iVar4 = check_log_success(param_3,lVar6);
    lVar6 = (long)iVar4;
  }
  if (*(long *)(lVar1 + 0x28) == lVar7) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar6);
}


// ==== 00119fb8  logdGetStats  size=256

/* logdGetStats(android_log_logger_list*, android_log_transport_context*, char*, unsigned long) */

void logdGetStats(android_log_logger_list *param_1,android_log_transport_context *param_2,
                 char *param_3,ulong param_4)

{
  char *pcVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  android_log_logger_list *paVar5;
  
  iVar2 = snprintf(param_3,0xffffffffffffffff,(char *)param_4,"getStatistics");
  paVar5 = *(android_log_logger_list **)param_1;
  uVar3 = (long)iVar2 ^ param_4;
  if (param_4 <= (ulong)(long)iVar2) {
    uVar3 = 0;
  }
  pcVar4 = (char *)(param_4 - (uVar3 ^ param_4));
  pcVar1 = param_3 + (uVar3 ^ param_4);
  while ((paVar5 != param_1 && (*(android_log_logger_list **)(paVar5 + 0x10) == param_1))) {
    iVar2 = snprintf(pcVar1,0xffffffffffffffff,pcVar4,&DAT_00106643,(ulong)*(uint *)(paVar5 + 0x18))
    ;
    paVar5 = *(android_log_logger_list **)paVar5;
    uVar3 = (ulong)pcVar4 ^ (long)iVar2;
    if (pcVar4 <= (char *)(long)iVar2) {
      uVar3 = 0;
    }
    uVar3 = uVar3 ^ (ulong)pcVar4;
    pcVar4 = pcVar4 + -uVar3;
    pcVar1 = pcVar1 + uVar3;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    snprintf(pcVar1,0xffffffffffffffff,pcVar4," pid=%u");
  }
  send_log_msg((android_log_logger *)0x0,(char *)0x0,param_3,param_4);
  return;
}


// ==== 0011a0b8  __send_log_msg  size=20

void __send_log_msg(char *param_1,ulong param_2)

{
  send_log_msg((android_log_logger *)0x0,(char *)0x0,param_1,param_2);
  return;
}


// ==== 0011a0cc  send_log_msg  size=536

/* send_log_msg(android_log_logger*, char const*, char*, unsigned long) */

long send_log_msg(android_log_logger *param_1,char *param_2,char *param_3,ulong param_4)

{
  long lVar1;
  int __fd;
  int iVar2;
  size_t sVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  size_t sVar7;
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
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (__fd < 0) {
    lVar4 = (long)__fd;
    goto LAB_0011a2a8;
  }
  if (param_2 != (char *)0x0) {
    if (param_1 == (android_log_logger *)0x0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (ulong)*(uint *)(param_1 + 0x18);
    }
    snprintf(param_3,0xffffffffffffffff,(char *)param_4,param_2,uVar6);
  }
  sVar3 = strlen(param_3);
  do {
    lVar4 = write(__fd,param_3,sVar3 + 1);
    if (lVar4 != -1) {
      sVar3 = param_4;
      if (0 < lVar4) goto LAB_0011a1c4;
      goto LAB_0011a274;
    }
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
  } while (iVar2 == 4);
  goto LAB_0011a290;
LAB_0011a1c4:
  lVar4 = read(__fd,param_3,sVar3);
  if (lVar4 == -1) {
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
    if (iVar2 != 4) goto LAB_0011a290;
    goto LAB_0011a1c4;
  }
  if (((lVar4 < 1) || (param_4 < 0x1000)) || (sVar7 = sVar3 - lVar4, sVar7 == 0)) {
LAB_0011a268:
    sVar7 = sVar3;
    if (lVar4 < 0) goto LAB_0011a274;
  }
  else {
    param_3 = param_3 + lVar4;
    local_70 = CONCAT44(1,__fd);
    while (iVar2 = __poll_chk(&local_70,1,0x14,8), sVar3 = sVar7, iVar2 == -1) {
      piVar5 = (int *)__errno();
      if (*piVar5 != 4) {
        lVar4 = -1;
        goto LAB_0011a268;
      }
    }
    if (iVar2 < 1) {
      lVar4 = (long)iVar2;
      goto LAB_0011a268;
    }
    if ((local_70 & 0x1000000000000) != 0) goto LAB_0011a1c4;
    lVar4 = 0;
  }
  lVar4 = (param_4 - sVar7) + lVar4;
LAB_0011a274:
  if (lVar4 != -1) {
    close(__fd);
    goto LAB_0011a2a8;
  }
  piVar5 = (int *)__errno();
  iVar2 = *piVar5;
LAB_0011a290:
  close(__fd);
  if (iVar2 != 0) {
    *piVar5 = iVar2;
  }
  lVar4 = -1;
LAB_0011a2a8:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar4;
}


// ==== 0011a2e4  socket_local_client  size=272

/* socket_local_client(std::string const&, int) */

int socket_local_client(string *param_1,int param_2)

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
      if (iVar4 != -1) goto LAB_0011a3b8;
      close(__fd);
    }
  }
  __fd = -1;
LAB_0011a3b8:
  if ((local_c8[0] & 1) != 0) {
    operator_delete(local_b8);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return __fd;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a3f4  check_log_success  size=68

/* check_log_success(char*, long) */

ulong check_log_success(char *param_1,long param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (-1 < param_2) {
    iVar1 = strncmp(param_1,"success",7);
    if (iVar1 == 0) {
      param_2 = 0;
    }
    else {
      puVar2 = (undefined4 *)__errno();
      param_2 = 0xffffffff;
      *puVar2 = 0x16;
    }
  }
  return param_2 & 0xffffffff;
}


// ==== 0011a438  logdOpen  size=992

/* logdOpen(android_log_logger_list*, android_log_transport_context*) */

ulong logdOpen(android_log_logger_list *param_1,android_log_transport_context *param_2)

{
  android_log_transport_context *paVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  int *piVar12;
  undefined8 uVar13;
  int __fd;
  ulong uVar14;
  int iVar15;
  char *pcVar16;
  android_log_logger_list *paVar17;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  void *local_1a0;
  _union_1457 local_90;
  code *pcStack_88;
  ulong uStack_80;
  ulong uStack_78;
  ulong local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(ulong *)(lVar5 + 0x28);
  if (param_1 == (android_log_logger_list *)0x0) {
    uVar14 = 0xffffffea;
  }
  else {
    paVar1 = param_2 + 0x10;
    uVar14 = *(ulong *)paVar1;
    if ((int)uVar14 < 1) {
      uStack_1a8 = 0;
      local_1a0 = (void *)0x0;
      local_1b0 = 0x7264676f6c0a;
      uVar10 = socket_local_client((string *)&local_1b0,5);
      if ((local_1b0 & 1) != 0) {
        operator_delete(local_1a0);
      }
      if ((int)uVar10 == 0) {
        uStack_1a8 = 0;
        local_1a0 = (void *)0x0;
        local_1b0 = 0x7264676f6c0a;
        uVar10 = socket_local_client((string *)&local_1b0,5);
        if ((local_1b0 & 1) != 0) {
          operator_delete(local_1a0);
        }
        close(0);
      }
      uVar14 = uVar10 & 0xffffffff;
      __fd = (int)uVar10;
      if (__fd < 1) {
        if (__fd == -1) {
          piVar12 = (int *)__errno();
          uVar8 = 0xffffffff;
          if (*piVar12 != 0) {
            uVar8 = -*piVar12;
          }
          uVar14 = (ulong)uVar8;
        }
      }
      else {
        pcVar16 = "stream";
        if ((*(uint *)(param_1 + 0x20) & 0x800) != 0) {
          pcVar16 = "dumpAndClose";
        }
        __strcpy_chk(&local_1b0,pcVar16,0x100);
        lVar11 = __strlen_chk(&local_1b0,0x100);
        *(undefined4 *)((long)&local_1b0 + lVar11) = 0x64696c20;
        *(undefined2 *)((long)&local_1b0 + lVar11 + 4) = 0x73;
        paVar17 = *(android_log_logger_list **)param_1;
        pcVar16 = (char *)((long)&local_1b0 + lVar11 + 5);
        uVar8 = ((int)&local_1b0 - (int)pcVar16) + 0x100;
        if (paVar17 != param_1) {
          uVar13 = 0x3d;
          do {
            if (*(android_log_logger_list **)(paVar17 + 0x10) != param_1) break;
            uVar6 = snprintf(pcVar16,0xffffffffffffffff,(char *)(long)(int)uVar8,&DAT_0010647d,
                             uVar13,(ulong)*(uint *)(paVar17 + 0x18));
            paVar17 = *(android_log_logger_list **)paVar17;
            uVar9 = uVar6 ^ uVar8;
            if ((int)uVar8 <= (int)uVar6) {
              uVar9 = 0;
            }
            uVar9 = uVar9 ^ uVar8;
            uVar8 = uVar8 - uVar9;
            pcVar16 = pcVar16 + (int)uVar9;
            uVar13 = 0x2c;
          } while (paVar17 != param_1);
        }
        if (*(int *)(param_1 + 0x24) != 0) {
          uVar6 = snprintf(pcVar16,0xffffffffffffffff,(char *)(long)(int)uVar8," tail=%u");
          uVar9 = uVar6 ^ uVar8;
          if ((int)uVar8 <= (int)uVar6) {
            uVar9 = 0;
          }
          uVar9 = uVar9 ^ uVar8;
          uVar8 = uVar8 - uVar9;
          pcVar16 = pcVar16 + (int)uVar9;
        }
        uVar9 = *(uint *)(param_1 + 0x28);
        if ((uVar9 != 0) || (*(int *)(param_1 + 0x2c) != 0)) {
          if (((byte)param_1[0x23] >> 6 & 1) != 0) {
            uVar7 = snprintf(pcVar16,0xffffffffffffffff,(char *)(long)(int)uVar8," timeout=%u",
                             0x1c20);
            uVar6 = uVar7 ^ uVar8;
            uVar9 = *(uint *)(param_1 + 0x28);
            if ((int)uVar8 <= (int)uVar7) {
              uVar6 = 0;
            }
            uVar6 = uVar6 ^ uVar8;
            uVar8 = uVar8 - uVar6;
            pcVar16 = pcVar16 + (int)uVar6;
          }
          uVar6 = snprintf(pcVar16,0xffffffffffffffff,(char *)(long)(int)uVar8," start=%u.%09u",
                           (ulong)uVar9,(ulong)*(uint *)(param_1 + 0x2c));
          uVar9 = uVar6 ^ uVar8;
          if ((int)uVar8 <= (int)uVar6) {
            uVar9 = 0;
          }
          uVar9 = uVar9 ^ uVar8;
          uVar8 = uVar8 - uVar9;
          pcVar16 = pcVar16 + (int)uVar9;
        }
        if (*(int *)(param_1 + 0x30) != 0) {
          uVar6 = snprintf(pcVar16,0xffffffffffffffff,(char *)(long)(int)uVar8," pid=%u");
          uVar9 = uVar6 ^ uVar8;
          if ((int)uVar8 <= (int)uVar6) {
            uVar9 = 0;
          }
          pcVar16 = pcVar16 + (int)(uVar9 ^ uVar8);
        }
        if (((byte)param_1[0x21] >> 3 & 1) == 0) {
          uVar8 = 0;
        }
        else {
          local_90.sa_handler = (__sighandler_t)0x0;
          uStack_78 = 0;
          uStack_80 = 0;
          pcStack_88 = caught_signal;
          sigemptyset((sigset_t *)&uStack_80);
          sigaction(0xe,(sigaction *)&local_90,(sigaction *)&stack0xffffffffffffff50);
          uVar8 = alarm(0x1e);
        }
        uVar9 = __write_chk(uVar14,&local_1b0,(long)pcVar16 - (long)&local_1b0,0x100);
        piVar12 = (int *)__errno();
        iVar2 = *piVar12;
        iVar15 = iVar2;
        if (((byte)param_1[0x21] >> 3 & 1) != 0) {
          iVar15 = 0x6e;
          if (iVar2 != 4) {
            iVar15 = iVar2;
          }
          alarm(uVar8);
          sigaction(0xe,(sigaction *)&stack0xffffffffffffff50,(sigaction *)0x0);
        }
        if ((int)uVar9 < 1) {
          close(__fd);
          if ((uVar9 == 0xffffffff) && (iVar15 != 0)) {
            uVar14 = (ulong)(uint)-iVar15;
          }
          else {
            uVar8 = 0xfffffffb;
            if (uVar9 != 0) {
              uVar8 = uVar9;
            }
            uVar14 = (ulong)uVar8;
          }
        }
        else {
          do {
            iVar15 = *(int *)paVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(paVar1,0x10);
            if (bVar4) {
              *(int *)paVar1 = __fd;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((0 < iVar15) && (iVar15 != __fd)) {
            close(iVar15);
          }
        }
      }
    }
  }
  if (*(ulong *)(lVar5 + 0x28) == local_68) {
    return uVar14 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a818  caught_signal  size=4

/* caught_signal(int) */

int caught_signal(int param_1)

{
  return param_1;
}


// ==== 0011a81c  logdAvailable  size=108

/* logdAvailable(log_id) */

undefined4 logdAvailable(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffea;
  if ((param_1 != 7) && (param_1 - 0x10 < 0xe || param_1 < 8)) {
    if ((int)*(undefined8 *)(PTR_logdLoggerWrite_0011d330 + 0x20) < 0) {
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


// ==== 0011a888  logdOpen  size=376

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* logdOpen() */

int logdOpen(void)

{
  char cVar1;
  long lVar2;
  undefined *puVar3;
  bool bVar4;
  int __fd;
  int iVar5;
  int *piVar6;
  int iVar7;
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
  
  puVar3 = PTR_logdLoggerWrite_0011d330;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((int)*(undefined8 *)(PTR_logdLoggerWrite_0011d330 + 0x20) < 0) {
    do {
      __fd = socket(1,0x80802,0);
      if (__fd != -1) {
        if (-1 < __fd) {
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
          local_a8.sa_data[8] = s__dev_socket_logdw_0010646b[8];
          local_a8.sa_data[9] = s__dev_socket_logdw_0010646b[9];
          local_a8.sa_data[10] = s__dev_socket_logdw_0010646b[10];
          local_a8.sa_data[0xb] = s__dev_socket_logdw_0010646b[0xb];
          local_a8.sa_data[0xc] = s__dev_socket_logdw_0010646b[0xc];
          local_a8.sa_data[0xd] = s__dev_socket_logdw_0010646b[0xd];
          cStack_98 = s__dev_socket_logdw_0010646b[0xe];
          cStack_97 = s__dev_socket_logdw_0010646b[0xf];
          local_a8.sa_data[0] = s__dev_socket_logdw_0010646b[0];
          local_a8.sa_data[1] = s__dev_socket_logdw_0010646b[1];
          local_a8.sa_data[2] = s__dev_socket_logdw_0010646b[2];
          local_a8.sa_data[3] = s__dev_socket_logdw_0010646b[3];
          local_a8.sa_data[4] = s__dev_socket_logdw_0010646b[4];
          local_a8.sa_data[5] = s__dev_socket_logdw_0010646b[5];
          local_a8.sa_data[6] = s__dev_socket_logdw_0010646b[6];
          local_a8.sa_data[7] = s__dev_socket_logdw_0010646b[7];
          goto LAB_0011a934;
        }
        piVar6 = (int *)__errno();
        break;
      }
      piVar6 = (int *)__errno();
    } while (*piVar6 == 4);
    iVar7 = -*piVar6;
  }
  else {
    iVar7 = 0;
  }
  goto LAB_0011a9d4;
LAB_0011a934:
  iVar5 = connect(__fd,&local_a8,0x6e);
  if (iVar5 == -1) goto code_r0x0011a94c;
  if (-1 < iVar5) {
    piVar6 = (int *)(puVar3 + 0x20);
    do {
      iVar5 = *piVar6;
      cVar1 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = __fd;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    iVar7 = 0;
    if ((iVar5 < 0) || (bVar4 = iVar5 == __fd, __fd = iVar5, bVar4)) goto LAB_0011a9d4;
    goto LAB_0011a9d0;
  }
  piVar6 = (int *)__errno();
  goto LAB_0011a99c;
code_r0x0011a94c:
  piVar6 = (int *)__errno();
  if (*piVar6 != 4) goto LAB_0011a99c;
  goto LAB_0011a934;
LAB_0011a99c:
  iVar5 = *piVar6;
  iVar7 = -iVar5;
  if (((iVar5 == 0x6f) || (iVar5 == 2)) || (iVar5 == 0x6b)) {
    piVar6 = (int *)(puVar3 + 0x20);
    do {
      cVar1 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar7;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
LAB_0011a9d0:
  close(__fd);
LAB_0011a9d4:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar7;
}


// ==== 0011aa00  logdClose  size=40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* logdClose() */

int logdClose(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(PTR_logdLoggerWrite_0011d330 + 0x20);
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


// ==== 0011aa28  logdWrite  size=948

/* logdWrite(log_id, timespec*, iovec*, unsigned long) */

ulong logdWrite(int param_1,undefined8 *param_2,long param_3,long param_4)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  __uid_t _Var6;
  int iVar7;
  int iVar8;
  ssize_t sVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  iovec *__iovec;
  ulong uVar16;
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
  lVar15 = uVar17 * -0x10;
  __iovec = (iovec *)(auStack_90 + lVar15);
  local_75 = 0;
  iVar8 = (int)*(undefined8 *)(PTR_logdLoggerWrite_0011d330 + 0x20);
  uVar16 = (ulong)iVar8;
  if ((((iVar8 < 0) && (iVar8 != -0x6f)) && (iVar8 != -2)) && (iVar8 != -0x6b)) {
    uVar16 = 0xfffffff7;
  }
  else {
    _Var6 = getuid();
    if (_Var6 == 0x40c) {
      uVar16 = 0;
    }
    else {
      local_78._1_2_ = gettid();
      uVar19 = param_2[1];
      uVar18 = *param_2;
      __iovec->iov_base = local_78;
      *(undefined8 *)(auStack_90 + lVar15 + 8) = 0xb;
      local_75 = CONCAT44((int)uVar19,(int)uVar18);
      if (-1 < iVar8) {
        do {
          iVar5 = DAT_0011edb8;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x11edb8,0x10);
          if (bVar2) {
            DAT_0011edb8 = 0;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar5 != 0) {
          auStack_90[0xc] = 0;
          stack0xffffffffffffff7d = iVar5;
          local_78[0] = 6;
          auStack_90._8_4_ = 0x3ee;
          *(undefined1 **)(local_78 + lVar15 + -8) = auStack_90 + 8;
          *(undefined8 *)(local_78 + lVar15) = 9;
          do {
            sVar9 = writev(iVar8,__iovec,2);
            if (sVar9 != -1) {
              if (sVar9 == 0x14) goto LAB_0011ab70;
              break;
            }
            piVar10 = (int *)__errno();
          } while (*piVar10 == 4);
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(0x11edb8,0x10);
            if (bVar2) {
              cVar1 = ExclusiveMonitorsStatus();
              DAT_0011edb8 = DAT_0011edb8 + iVar5;
            }
          } while (cVar1 != '\0');
        }
LAB_0011ab70:
        do {
          iVar5 = DAT_0011edb4;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x11edb4,0x10);
          if (bVar2) {
            DAT_0011edb4 = 0;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if ((iVar5 != 0) && (iVar7 = __android_log_is_loggable_len(4,"liblog",6,2), iVar7 != 0)) {
          local_78[0] = 2;
          auStack_90[0xc] = 0;
          stack0xffffffffffffff7d = iVar5;
          auStack_90._8_4_ = 0x3ee;
          *(undefined1 **)(local_78 + lVar15 + -8) = auStack_90 + 8;
          *(undefined8 *)(local_78 + lVar15) = 9;
          do {
            sVar9 = writev(iVar8,__iovec,2);
            if (sVar9 != -1) {
              if (sVar9 == 0x14) goto LAB_0011ac04;
              break;
            }
            piVar10 = (int *)__errno();
          } while (*piVar10 == 4);
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(0x11edb4,0x10);
            if (bVar2) {
              cVar1 = ExclusiveMonitorsStatus();
              DAT_0011edb4 = DAT_0011edb4 + iVar5;
            }
          } while (cVar1 != '\0');
        }
      }
LAB_0011ac04:
      puVar4 = PTR_logdLoggerWrite_0011d330;
      local_78[0] = (undefined1)param_1;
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
      if (-1 < iVar8) {
        do {
          uVar16 = writev(iVar8,__iovec,(int)uVar17);
          if (uVar16 != 0xffffffffffffffff) {
            if (-1 < (long)uVar16) goto LAB_0011acc4;
            piVar10 = (int *)__errno();
            break;
          }
          piVar10 = (int *)__errno();
        } while (*piVar10 == 4);
        uVar16 = -(long)*piVar10;
      }
LAB_0011acc4:
      if (((uVar16 == 0xffffffffffffff91) || (uVar16 == 0xfffffffffffffffe)) ||
         (uVar16 == 0xffffffffffffff95)) {
        iVar8 = __android_log_trylock();
        if (iVar8 != 0) goto LAB_0011ada4;
        piVar10 = (int *)(puVar4 + 0x20);
        do {
          iVar8 = *piVar10;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar2) {
            *piVar10 = (int)uVar16;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (-1 < iVar8) {
          close(iVar8);
        }
        uVar12 = logdOpen();
        uVar16 = uVar12 & 0xffffffff;
        __android_log_unlock();
        if ((int)uVar12 < 0) goto LAB_0011ada4;
        do {
          uVar16 = writev((int)*(undefined8 *)(puVar4 + 0x20),__iovec,(int)uVar17);
          if (uVar16 != 0xffffffffffffffff) {
            if (-1 < (long)uVar16) goto LAB_0011ad50;
            piVar10 = (int *)__errno();
            break;
          }
          piVar10 = (int *)__errno();
        } while (*piVar10 == 4);
        uVar16 = -(long)*piVar10;
      }
LAB_0011ad50:
      if ((long)uVar16 < 0xc) {
        if (uVar16 == 0xfffffffffffffff5) {
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(0x11edb4,0x10);
            if (bVar2) {
              cVar1 = ExclusiveMonitorsStatus();
              DAT_0011edb4 = DAT_0011edb4 + 1;
            }
          } while (cVar1 != '\0');
          if (param_1 == 6) {
            do {
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(0x11edb8,0x10);
              if (bVar2) {
                cVar1 = ExclusiveMonitorsStatus();
                DAT_0011edb8 = DAT_0011edb8 + 1;
              }
            } while (cVar1 != '\0');
          }
          uVar16 = 0xfffffffffffffff5;
        }
      }
      else {
        uVar16 = uVar16 - 0xb;
      }
    }
  }
LAB_0011ada4:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar16 & 0xffffffff;
}


// ==== 0011ade0  FUN_0011ade0  size=20

void FUN_0011ade0(void)

{
  (*(code *)PTR_0011d368)();
  return;
}

