// vendor_bin_hw_android.hardware.power@1.3-service-libperfmgr decompiled by Ghidra; functions in address order

// ==== 00104a4c  _start  size=8

void _start(void)

{
  _start_main(&stack0x00000000);
  return;
}


// ==== 00104a54  _start_main  size=72

void _start_main(undefined8 param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 auVar6 [16];
  qword *local_30;
  qword *pqStack_28;
  qword *local_20;
  
  pqStack_28 = &__INIT_ARRAY__;
  local_30 = &__PREINIT_ARRAY__;
  local_20 = &__FINI_ARRAY__;
  auVar6 = __libc_init(param_1,0,PTR_main_00108778,&local_30);
  puVar4 = auVar6._0_8_;
  android::RefBase::RefBase((RefBase *)(puVar4 + 3));
  *puVar4 = 0x108288;
  puVar4[3] = 0x108338;
  puVar4[1] = *auVar6._8_8_;
  lVar5 = auVar6._8_8_[1];
  puVar4[2] = lVar5;
  if (lVar5 != 0) {
    plVar1 = (long *)(lVar5 + 8);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


// ==== 00104a9c  vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::Clocks  size=100

/* vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::Clocks(std::shared_ptr<android::perfmgr::HintManager>)
    */

void __thiscall
vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::Clocks
          (Clocks *this,undefined8 *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  
  android::RefBase::RefBase((RefBase *)(this + 0x18));
  *(undefined8 *)this = 0x108288;
  *(undefined8 *)(this + 0x18) = 0x108338;
  *(undefined8 *)(this + 8) = *param_1;
  lVar4 = param_1[1];
  *(long *)(this + 0x10) = lVar4;
  if (lVar4 != 0) {
    plVar1 = (long *)(lVar4 + 8);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


// ==== 00104b00  vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::getAvailableCpuFrequencies  size=284

/* vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::getAvailableCpuFrequencies(std::function<void
   (android::hardware::hidl_vec<int> const&)>) */

void vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::getAvailableCpuFrequencies
               (undefined8 *param_1,long param_2,long param_3)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 local_70;
  long *plStack_68;
  void *local_60;
  void *local_58;
  void *local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  local_70 = *(undefined8 *)(param_2 + 8);
  plVar1 = *(long **)(param_2 + 0x10);
  if (plVar1 != (long *)0x0) {
    plVar5 = plVar1 + 1;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar5,0x10);
      if (bVar3) {
        *plVar5 = *plVar5 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  plStack_68 = plVar1;
  (anonymous_namespace)::getSortedVrModeFrequencies
            ((long *)&local_60,(_anonymous_namespace_ *)&local_70,"CPUBigClusterMinFreq");
  local_48 = (void *)0x0;
  uStack_40 = 0x100000000;
  android::hardware::hidl_vec<int>::operator=((hidl_vec<int> *)&local_48,(long *)&local_60);
  plVar5 = *(long **)(param_3 + 0x20);
  if (plVar5 == (long *)0x0) {
    std::__throw_bad_function_call();
  }
  else {
    (**(code **)(*plVar5 + 0x30))(plVar5,&local_48);
    if ((uStack_40._4_1_ != '\0') && (local_48 != (void *)0x0)) {
      operator_delete__(local_48);
    }
    local_48 = (void *)0x0;
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
    if (plVar1 != (long *)0x0) {
      plVar5 = plVar1 + 1;
      do {
        lVar6 = *plVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar5,0x10);
        if (bVar3) {
          *plVar5 = lVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (lVar6 == 0) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        std::__shared_weak_count::__release_weak();
      }
    }
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    if (*(long *)(lVar4 + 0x28) == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104c1c  vendor::oculus::hardware::clocks::V1_0::implementation::(anonymous_namespace)::getSortedVrModeFrequencies  size=612

/* vendor::oculus::hardware::clocks::V1_0::implementation::(anonymous
   namespace)::getSortedVrModeFrequencies(std::shared_ptr<android::perfmgr::HintManager>, char
   const*) */

void __thiscall
vendor::oculus::hardware::clocks::V1_0::implementation::(anonymous_namespace)::
getSortedVrModeFrequencies(long *param_1,_anonymous_namespace_ *this,char *param_3)

{
  char *__nptr;
  long lVar1;
  size_t sVar2;
  void *__s;
  int *piVar3;
  int *piVar4;
  string *psVar5;
  void *pvVar6;
  ulong uVar7;
  int local_b4;
  ulong local_b0;
  size_t local_a8;
  void *local_a0;
  string local_98;
  char acStack_97 [15];
  char *local_88;
  string *local_80;
  string *psStack_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  psVar5 = *(string **)this;
  local_a8 = 0;
  local_a0 = (void *)0x0;
  local_b0 = 0;
  sVar2 = strlen(param_3);
  if (0xffffffffffffffef < sVar2) {
    std::__basic_string_common<true>::__throw_length_error();
    goto LAB_00104e7c;
  }
  if (sVar2 < 0x17) {
    pvVar6 = (void *)((ulong)&local_b0 | 1);
    local_b0 = CONCAT71(local_b0._1_7_,(char)((int)sVar2 << 1));
    if (sVar2 != 0) goto LAB_00104cb0;
  }
  else {
    uVar7 = sVar2 + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar7);
    local_b0 = uVar7 | 1;
    local_a8 = sVar2;
    local_a0 = pvVar6;
LAB_00104cb0:
    memcpy(pvVar6,param_3,sVar2);
  }
  *(undefined1 *)((long)pvVar6 + sVar2) = 0;
  android::perfmgr::HintManager::GetValuesByNode(psVar5);
  if ((local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (local_80 == psStack_78) {
    piVar3 = (int *)0x0;
    piVar4 = (int *)0x0;
  }
  else {
    psVar5 = local_80;
    do {
      std::string::string((string *)&local_b0,psVar5);
      std::string::string(&local_98,psVar5 + 0x18);
      pvVar6 = (void *)((ulong)&local_b0 | 1);
      sVar2 = local_b0 >> 1 & 0x7f;
      if ((local_b0 & 1) != 0) {
        pvVar6 = local_a0;
        sVar2 = local_a8;
      }
      if (6 < (long)sVar2) {
        piVar4 = (int *)((long)pvVar6 + sVar2);
        __s = pvVar6;
        do {
          if ((sVar2 - 6 == 0) || (piVar3 = (int *)memchr(__s,0x56,sVar2 - 6), piVar3 == (int *)0x0)
             ) break;
          if (*piVar3 == 0x4d5f5256 && *(int *)((long)piVar3 + 3) == 0x45444f4d) {
            if ((piVar3 != piVar4) && ((long)piVar3 - (long)pvVar6 != -1)) {
              __nptr = acStack_97;
              if (((byte)local_98 & 1) != 0) {
                __nptr = local_88;
              }
              local_b4 = atoi(__nptr);
              if ((int *)param_1[1] < (int *)param_1[2]) {
                *(int *)param_1[1] = local_b4;
                param_1[1] = param_1[1] + 4;
              }
              else {
                FUN_0010510c(param_1,&local_b4);
              }
            }
            break;
          }
          __s = (void *)((long)piVar3 + 1);
          sVar2 = (long)piVar4 - (long)__s;
        } while (6 < (long)sVar2);
      }
      if (((byte)local_98 & 1) != 0) {
        operator_delete(local_88);
      }
      if ((local_b0 & 1) != 0) {
        operator_delete(local_a0);
      }
      psVar5 = psVar5 + 0x30;
    } while (psVar5 != psStack_78);
    piVar4 = (int *)*param_1;
    piVar3 = (int *)param_1[1];
  }
  std::__sort<std::__less<int,int>&,int*>(piVar4,piVar3,(__less *)&local_b0);
  std::
  __vector_base<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
  ::~__vector_base((__vector_base<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
                    *)&local_80);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_00104e7c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104e80  FUN_00104e80  size=88

void FUN_00104e80(long param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = *(long **)(param_1 + 8);
  if (plVar5 != (long *)0x0) {
    plVar1 = plVar5 + 1;
    do {
      lVar4 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar4 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      std::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 00104ed8  vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::getAvailableGpuFrequencies  size=284

/* vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::getAvailableGpuFrequencies(std::function<void
   (android::hardware::hidl_vec<int> const&)>) */

void vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::getAvailableGpuFrequencies
               (undefined8 *param_1,long param_2,long param_3)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 local_70;
  long *plStack_68;
  void *local_60;
  void *local_58;
  void *local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  local_70 = *(undefined8 *)(param_2 + 8);
  plVar1 = *(long **)(param_2 + 0x10);
  if (plVar1 != (long *)0x0) {
    plVar5 = plVar1 + 1;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar5,0x10);
      if (bVar3) {
        *plVar5 = *plVar5 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  plStack_68 = plVar1;
  (anonymous_namespace)::getSortedVrModeFrequencies
            ((long *)&local_60,(_anonymous_namespace_ *)&local_70,"GPUMinFreq");
  local_48 = (void *)0x0;
  uStack_40 = 0x100000000;
  android::hardware::hidl_vec<int>::operator=((hidl_vec<int> *)&local_48,(long *)&local_60);
  plVar5 = *(long **)(param_3 + 0x20);
  if (plVar5 == (long *)0x0) {
    std::__throw_bad_function_call();
  }
  else {
    (**(code **)(*plVar5 + 0x30))(plVar5,&local_48);
    if ((uStack_40._4_1_ != '\0') && (local_48 != (void *)0x0)) {
      operator_delete__(local_48);
    }
    local_48 = (void *)0x0;
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
    if (plVar1 != (long *)0x0) {
      plVar5 = plVar1 + 1;
      do {
        lVar6 = *plVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar5,0x10);
        if (bVar3) {
          *plVar5 = lVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (lVar6 == 0) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        std::__shared_weak_count::__release_weak();
      }
    }
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    if (*(long *)(lVar4 + 0x28) == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104ff4  android::hardware::power::V1_3::IPower::isRemote  size=8

/* android::hardware::power::V1_3::IPower::isRemote() const */

undefined8 android::hardware::power::V1_3::IPower::isRemote(void)

{
  return 0;
}


// ==== 00104ffc  vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::~Clocks  size=56

/* vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::~Clocks() */

void __thiscall
vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::~Clocks(Clocks *this)

{
  *(undefined8 *)this = 0x108288;
  *(undefined8 *)(this + 0x18) = 0x108338;
  FUN_00104e80((long)(this + 8));
  android::RefBase::~RefBase((RefBase *)(this + 0x18));
  return;
}


// ==== 00105034  vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::~Clocks  size=68

/* vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::~Clocks() */

void __thiscall
vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::~Clocks(Clocks *this)

{
  *(undefined8 *)this = 0x108288;
  *(undefined8 *)(this + 0x18) = 0x108338;
  FUN_00104e80((long)(this + 8));
  android::RefBase::~RefBase((RefBase *)(this + 0x18));
  operator_delete(this);
  return;
}


// ==== 00105078  vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::~Clocks  size=68

/* virtual thunk to vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::~Clocks() */

void __thiscall
vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::~Clocks(Clocks *this)

{
  Clocks *pCVar1;
  
  pCVar1 = this + *(long *)(*(long *)this + -0x18);
  *(undefined8 *)pCVar1 = 0x108288;
  *(undefined8 *)(pCVar1 + 0x18) = 0x108338;
  FUN_00104e80((long)(pCVar1 + 8));
  android::RefBase::~RefBase((RefBase *)(pCVar1 + 0x18));
  return;
}


// ==== 001050bc  vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::~Clocks  size=80

/* virtual thunk to vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::~Clocks() */

void __thiscall
vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::~Clocks(Clocks *this)

{
  Clocks *pCVar1;
  
  pCVar1 = this + *(long *)(*(long *)this + -0x18);
  *(undefined8 *)pCVar1 = 0x108288;
  *(undefined8 *)(pCVar1 + 0x18) = 0x108338;
  FUN_00104e80((long)(pCVar1 + 8));
  android::RefBase::~RefBase((RefBase *)(pCVar1 + 0x18));
  operator_delete(pCVar1);
  return;
}


// ==== 0010510c  FUN_0010510c  size=284

void FUN_0010510c(long *param_1,undefined4 *param_2)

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
  long *plStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = param_1[1] - *param_1 >> 2;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3e != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_00105224;
  }
  lVar2 = param_1[2] - *param_1;
  plStack_50 = param_1 + 2;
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
      goto LAB_00105190;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0x3fffffffffffffff;
LAB_00105190:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 2);
  }
  local_68 = (undefined4 *)((long)local_70 + lVar4 * 4);
  local_58 = (void *)((long)local_70 + uVar5 * 4);
  local_60 = local_68 + 1;
  *local_68 = *param_2;
  FUN_00105228(param_1,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 4U >> 2 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00105224:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00105228  FUN_00105228  size=120

void FUN_00105228(undefined8 *param_1,undefined8 *param_2)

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


// ==== 001052a0  std::__vector_base<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>::~__vector_base  size=116

/* std::__vector_base<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> >::~__vector_base() */

void __thiscall
std::
__vector_base<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
::~__vector_base(__vector_base<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
                 *this)

{
  __vector_base<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
  *p_Var1;
  __vector_base<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
  *extraout_x0;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)this;
  if (pbVar4 == (byte *)0x0) {
    return;
  }
  pbVar3 = *(byte **)(this + 8);
  pbVar2 = pbVar4;
  if (pbVar3 != pbVar4) {
    p_Var1 = this;
    do {
      pbVar3 = pbVar3 + -0x30;
      allocator_traits<std::allocator<android::perfmgr::HintManager::NodeValue>>::
      __destroy<android::perfmgr::HintManager::NodeValue>(p_Var1,this + 0x10,pbVar3);
      p_Var1 = extraout_x0;
    } while (pbVar4 != pbVar3);
    pbVar2 = *(byte **)this;
  }
  *(byte **)(this + 8) = pbVar4;
  operator_delete(pbVar2);
  return;
}


// ==== 00105314  std::allocator_traits<std::allocator<android::perfmgr::HintManager::NodeValue>>::__destroy<android::perfmgr::HintManager::NodeValue>  size=68

/* void std::allocator_traits<std::allocator<android::perfmgr::HintManager::NodeValue>
   >::__destroy<android::perfmgr::HintManager::NodeValue>(std::integral_constant<bool, true>,
   std::allocator<android::perfmgr::HintManager::NodeValue>&,
   android::perfmgr::HintManager::NodeValue*) */

void std::allocator_traits<std::allocator<android::perfmgr::HintManager::NodeValue>>::
     __destroy<android::perfmgr::HintManager::NodeValue>
               (undefined8 param_1,undefined8 param_2,byte *param_3)

{
  if ((param_3[0x18] & 1) != 0) {
    operator_delete(*(void **)(param_3 + 0x28));
  }
  if ((*param_3 & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_3 + 0x10));
  return;
}


// ==== 00105358  std::__throw_bad_function_call  size=12

/* std::__throw_bad_function_call() */

void std::__throw_bad_function_call(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00105364  android::hardware::hidl_vec<int>::operator=  size=80

/* android::hardware::hidl_vec<int>::TEMPNAMEPLACEHOLDERVALUE(std::vector<int, std::allocator<int> >
   const&) */

hidl_vec<int> * __thiscall
android::hardware::hidl_vec<int>::operator=(hidl_vec<int> *this,long *param_1)

{
  if ((this[0xc] != (hidl_vec<int>)0x0) && (*(void **)this != (void *)0x0)) {
    operator_delete__(*(void **)this);
  }
  copyFrom<std::vector<int,std::allocator<int>>>(this,param_1,param_1[1] - *param_1 >> 2);
  return this;
}


// ==== 001053b4  android::hardware::hidl_vec<int>::copyFrom<std::vector<int,std::allocator<int>>>  size=172

/* void android::hardware::hidl_vec<int>::copyFrom<std::vector<int, std::allocator<int> >
   >(std::vector<int, std::allocator<int> > const&, unsigned long) */

void __thiscall
android::hardware::hidl_vec<int>::copyFrom<std::vector<int,std::allocator<int>>>
          (hidl_vec<int> *this,long *param_1,ulong param_2)

{
  undefined4 *__s;
  ulong uVar1;
  
  *(int *)(this + 8) = (int)param_2;
  this[0xc] = (hidl_vec<int>)0x1;
  if ((int)param_2 == 0) {
    *(undefined8 *)this = 0;
  }
  else {
    uVar1 = param_2 << 2;
    if (param_2 >> 0x3e != 0) {
      uVar1 = 0xffffffffffffffff;
    }
    __s = (undefined4 *)operator_new__(uVar1);
    memset(__s,0,uVar1);
    *(undefined4 **)this = __s;
    if ((param_2 != 0) && (*__s = *(undefined4 *)*param_1, param_2 != 1)) {
      uVar1 = 1;
      do {
        *(undefined4 *)(*(long *)this + uVar1 * 4) = *(undefined4 *)(*param_1 + uVar1 * 4);
        uVar1 = uVar1 + 1;
      } while (param_2 != uVar1);
    }
  }
  return;
}


// ==== 00105460  std::string::string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  size_t __n;
  undefined8 *puVar5;
  __thread_struct *this_00;
  long lVar6;
  undefined8 *extraout_x8;
  string *__dest;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined8 *puStack_48;
  char *pcStack_40;
  string *psStack_38;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
    auVar8 = std::__basic_string_common<true>::__throw_length_error();
    puVar5 = auVar8._0_8_;
    pcStack_40 = param_1;
    psStack_38 = this;
    android::RefBase::RefBase((RefBase *)(puVar5 + 0x14));
    *puVar5 = 0x108380;
    puVar5[0x14] = 0x108460;
    string<decltype(nullptr)>((string *)(puVar5 + 1),"");
    string<decltype(nullptr)>((string *)(puVar5 + 4),"");
    string<decltype(nullptr)>((string *)(puVar5 + 7),"");
    string<decltype(nullptr)>((string *)(puVar5 + 10),"");
    string<decltype(nullptr)>((string *)(puVar5 + 0xd),"");
    puVar5[0x10] = *auVar8._8_8_;
    lVar6 = auVar8._8_8_[1];
    puVar5[0x11] = lVar6;
    if (lVar6 != 0) {
      plVar1 = (long *)(lVar6 + 8);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = *plVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    *(undefined2 *)(puVar5 + 0x12) = 0;
    *(undefined1 *)((long)puVar5 + 0x92) = 0;
    this_00 = (__thread_struct *)operator_new(8);
    std::__thread_struct::__thread_struct(this_00);
    puStack_48 = (undefined8 *)operator_new(0x10);
    *puStack_48 = this_00;
    puStack_48[1] = puVar5;
    iVar4 = pthread_create(puVar5 + 0x13,(pthread_attr_t *)0x0,
                           __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::__0>>
                           ,puStack_48);
    if (iVar4 != 0) {
      std::__throw_system_error(iVar4,"thread constructor failed");
      *(undefined1 *)(extraout_x8 + 4) = 0;
      extraout_x8[1] = 0;
      *extraout_x8 = 0;
      extraout_x8[3] = 0;
      extraout_x8[2] = 0;
      return;
    }
    puStack_48 = (undefined8 *)0x0;
    unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::$_0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::$_0>>>
    ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::__0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::__0>>>
                   *)&puStack_48);
    std::thread::detach();
    return;
  }
  if (__n < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)__n << 1,0);
    if (__n == 0) goto LAB_001054dc;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar7);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar7 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_001054dc:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 001054f8  android::hardware::power::V1_3::implementation::Power::Power  size=276

/* android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)
    */

void __thiscall
android::hardware::power::V1_3::implementation::Power::Power(Power *this,undefined8 *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  __thread_struct *this_00;
  long lVar5;
  undefined8 *extraout_x8;
  undefined8 *local_18;
  
  android::RefBase::RefBase((RefBase *)(this + 0xa0));
  *(undefined8 *)this = 0x108380;
  *(undefined8 *)(this + 0xa0) = 0x108460;
  std::string::string<decltype(nullptr)>((string *)(this + 8),"");
  std::string::string<decltype(nullptr)>((string *)(this + 0x20),"");
  std::string::string<decltype(nullptr)>((string *)(this + 0x38),"");
  std::string::string<decltype(nullptr)>((string *)(this + 0x50),"");
  std::string::string<decltype(nullptr)>((string *)(this + 0x68),"");
  *(undefined8 *)(this + 0x80) = *param_1;
  lVar5 = param_1[1];
  *(long *)(this + 0x88) = lVar5;
  if (lVar5 != 0) {
    plVar1 = (long *)(lVar5 + 8);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  *(undefined2 *)(this + 0x90) = 0;
  this[0x92] = (Power)0x0;
  this_00 = (__thread_struct *)operator_new(8);
  std::__thread_struct::__thread_struct(this_00);
  local_18 = (undefined8 *)operator_new(0x10);
  *local_18 = this_00;
  local_18[1] = this;
  iVar4 = pthread_create((pthread_t *)(this + 0x98),(pthread_attr_t *)0x0,
                         std::
                         __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::__0>>
                         ,local_18);
  if (iVar4 == 0) {
    local_18 = (undefined8 *)0x0;
    std::
    unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::$_0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::$_0>>>
    ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::__0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::__0>>>
                   *)&local_18);
    std::thread::detach();
    return;
  }
  std::__throw_system_error(iVar4,"thread constructor failed");
  *(undefined1 *)(extraout_x8 + 4) = 0;
  extraout_x8[1] = 0;
  *extraout_x8 = 0;
  extraout_x8[3] = 0;
  extraout_x8[2] = 0;
  return;
}


// ==== 0010560c  android::hardware::power::V1_3::implementation::Power::setInteractive  size=16

/* android::hardware::power::V1_3::implementation::Power::setInteractive(bool) */

void android::hardware::power::V1_3::implementation::Power::setInteractive(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 0010561c  android::hardware::power::V1_3::implementation::Power::powerHint  size=656

/* android::hardware::power::V1_3::implementation::Power::powerHint(android::hardware::power::V1_0::PowerHint,
   int) */

void android::hardware::power::V1_3::implementation::Power::powerHint
               (undefined8 *param_1,Power *param_2,int param_3,uint param_4)

{
  byte bVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  string *psVar5;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  puVar3 = PTR_atrace_is_ready_00108780;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (((byte)param_2[0x90] & 1) == 0) {
    __android_log_print(5,"android.hardware.power@1.3-service-libperfmgr",
                        "Received power hint: %d, data: 0x%08x before power HAL init completed");
    *(undefined1 *)(param_1 + 4) = 0;
  }
  else {
    if (param_3 == 8) {
      if ((*PTR_atrace_is_ready_00108780 & 1) == 0) {
        atrace_setup();
      }
      puVar4 = PTR_atrace_enabled_tags_00108788;
      if ((*(uint *)PTR_atrace_enabled_tags_00108788 & 0x20800) != 0) {
        atrace_begin_body("launch");
      }
      bVar1 = *puVar3;
      if (param_4 == 0) {
        if ((bVar1 & 1) == 0) {
          atrace_setup();
        }
        if ((*(ulong *)puVar4 & 0x20800) != 0) {
          atrace_int_body("launch_lock",0);
        }
        *(undefined4 *)(param_2 + 0x91) = 0;
        psVar5 = *(string **)(param_2 + 0x80);
        std::string::string<decltype(nullptr)>(local_60,"LAUNCH");
        android::perfmgr::HintManager::EndHint(psVar5);
      }
      else {
        if ((bVar1 & 1) == 0) {
          atrace_setup();
        }
        if ((*(ulong *)puVar4 & 0x20800) != 0) {
          atrace_int_body("launch_lock",1);
        }
        *(undefined4 *)(param_2 + 0x91) = 1;
        psVar5 = *(string **)(param_2 + 0x80);
        std::string::string<decltype(nullptr)>(local_60,"LAUNCH");
        android::perfmgr::HintManager::DoHint(psVar5);
      }
      if (((byte)local_60[0] & 1) != 0) {
        operator_delete(local_50);
      }
      if ((*puVar3 & 1) == 0) {
        atrace_setup();
      }
      if ((*(ulong *)puVar4 & 0x20800) != 0) {
        atrace_end_body();
      }
    }
    else if (param_3 == 7) {
      handleVrModeHint(param_2,param_4);
    }
    else if (param_3 == 6) {
      if ((param_4 >> 0x10 & 1) == 0) {
        __android_log_print(3,"android.hardware.power@1.3-service-libperfmgr",
                            "Ignoring non-VR SUSTAINED_PERFORMANCE hint: %d",param_4);
      }
      else {
        if ((param_4 & 1) == 0) {
          *(undefined4 *)(param_2 + 0x92) = 0;
          psVar5 = *(string **)(param_2 + 0x80);
          std::string::string<decltype(nullptr)>(local_60,"SUSTAINED_PERFORMANCE");
          android::perfmgr::HintManager::EndHint(psVar5);
        }
        else {
          *(undefined4 *)(param_2 + 0x92) = 1;
          psVar5 = *(string **)(param_2 + 0x80);
          std::string::string<decltype(nullptr)>(local_60,"SUSTAINED_PERFORMANCE");
          android::perfmgr::HintManager::DoHint(psVar5);
        }
        if (((byte)local_60[0] & 1) != 0) {
          operator_delete(local_50);
        }
      }
    }
    *(undefined1 *)(param_1 + 4) = 0;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001058ac  android::hardware::power::V1_3::implementation::Power::handleVrModeHint  size=676

/* android::hardware::power::V1_3::implementation::Power::handleVrModeHint(int) */

void __thiscall
android::hardware::power::V1_3::implementation::Power::handleVrModeHint(Power *this,uint param_1)

{
  void *pvVar1;
  size_t __n;
  size_t sVar2;
  Power *__s1;
  Power PVar3;
  string sVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  size_t sVar8;
  Power *pPVar9;
  Power *__s2;
  ulong uVar10;
  uint uVar11;
  string local_78 [8];
  size_t local_70;
  Power *local_68;
  ulong local_60 [2];
  void *local_50;
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  if ((int)param_1 < 0) {
    __android_log_print(5,"android.hardware.power@1.3-service-libperfmgr",
                        "Received VR_MODE hint with invalid data: %d, ignoring");
    goto LAB_00105b24;
  }
  uVar10 = (ulong)param_1 / 10;
  local_60[1] = 0;
  local_50 = (void *)0x0;
  local_60[0] = 0;
  if (param_1 / 10 == 0) {
    uVar11 = 7;
LAB_00105950:
    uVar5 = param_1 % 10;
    std::string::assign((char *)local_60);
    if (uVar5 == 8) {
      PVar3 = this[uVar10 * 0x18 + 8];
      if (((byte)PVar3 & 1) == 0) {
        if ((byte)PVar3 >> 1 != 0) {
LAB_001059f4:
          android::perfmgr::HintManager::EndHint(*(string **)(this + 0x80));
          std::string::assign((char *)(this + uVar10 * 0x18 + 8));
        }
      }
      else if (*(long *)(this + uVar10 * 0x18 + 0x10) != 0) goto LAB_001059f4;
    }
    else if (uVar11 < uVar5) {
      pvVar1 = (void *)((ulong)local_60 | 1);
      if ((local_60[0] & 1) != 0) {
        pvVar1 = local_50;
      }
      __android_log_print(5,"android.hardware.power@1.3-service-libperfmgr",
                          "Requested invalid performance level: %d, domain: %s",uVar5,pvVar1);
    }
    else {
      pvVar1 = (void *)((ulong)local_60 | 1);
      if ((local_60[0] & 1) != 0) {
        pvVar1 = local_50;
      }
      android::base::StringPrintf("VR_MODE_%s_%d",local_78,pvVar1,(ulong)uVar5);
      android::perfmgr::HintManager::DoHint(*(string **)(this + 0x80));
      sVar4 = *(string *)(this + uVar10 * 0x18 + 8);
      sVar8 = (size_t)((byte)local_78[0] >> 1);
      __n = sVar8;
      if (((byte)local_78[0] & 1) != 0) {
        __n = local_70;
      }
      sVar2 = (ulong)((byte)sVar4 >> 1);
      if (((byte)sVar4 & 1) != 0) {
        sVar2 = *(size_t *)(this + uVar10 * 0x18 + 0x10);
      }
      if (__n == sVar2) {
        __s2 = *(Power **)(this + uVar10 * 0x18 + 0x18);
        pPVar9 = (Power *)((ulong)local_78 | 1);
        __s1 = pPVar9;
        if (((byte)local_78[0] & 1) != 0) {
          __s1 = local_68;
        }
        if (((byte)sVar4 & 1) == 0) {
          __s2 = this + uVar10 * 0x18 + 9;
        }
        if (((byte)local_78[0] & 1) == 0) {
          while (__n != 0) {
            if (*pPVar9 != *__s2) goto LAB_00105ae8;
            pPVar9 = pPVar9 + 1;
            __s2 = __s2 + 1;
            sVar8 = sVar8 - 1;
            __n = sVar8;
          }
        }
        else if ((__n != 0) && (iVar7 = memcmp(__s1,__s2,__n), iVar7 != 0)) goto LAB_00105ae8;
      }
      else {
LAB_00105ae8:
        if (sVar2 != 0) {
          android::perfmgr::HintManager::EndHint(*(string **)(this + 0x80));
        }
      }
      std::string::operator=((string *)(this + uVar10 * 0x18 + 8),local_78);
      if (((byte)local_78[0] & 1) != 0) {
        operator_delete(local_68);
      }
    }
  }
  else {
    if (param_1 / 10 == 4) {
      uVar11 = 4;
      goto LAB_00105950;
    }
    if (param_1 / 10 == 1) {
      uVar11 = 5;
      goto LAB_00105950;
    }
    __android_log_print(5,"android.hardware.power@1.3-service-libperfmgr",
                        "Received VR_MODE hint for unsupported clock domain: %d, ignoring",uVar10);
  }
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
LAB_00105b24:
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00105b50  android::hardware::power::V1_3::implementation::Power::getPlatformLowPowerStats  size=256

/* android::hardware::power::V1_3::implementation::Power::getPlatformLowPowerStats(std::function<void
   (android::hardware::hidl_vec<android::hardware::power::V1_0::PowerStatePlatformSleepState>
   const&, android::hardware::power::V1_0::Status)>) */

void android::hardware::power::V1_3::implementation::Power::getPlatformLowPowerStats
               (undefined8 *param_1,undefined8 param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  undefined4 *puVar5;
  ostream *poVar6;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  iVar3 = android::base::GetMinimumLogSeverity();
  if (iVar3 < 5) {
    puVar5 = (undefined4 *)__errno();
    uVar1 = *puVar5;
    android::base::LogMessage::LogMessage
              ((LogMessage *)&local_58,"vendor/oculus/services/power/Power.cpp",0x7f,0,4,
               "android.hardware.power@1.3-service-libperfmgr",0xffffffff);
    poVar6 = (ostream *)android::base::LogMessage::stream();
    std::__put_character_sequence<char,std::char_traits<char>>(poVar6,0x102d13,0x3c);
    android::base::LogMessage::~LogMessage((LogMessage *)&local_58);
    *puVar5 = uVar1;
  }
  local_58 = 0;
  uStack_50 = 0x100000000;
  local_5c = 0;
  plVar4 = *(long **)(param_3 + 0x20);
  if (plVar4 == (long *)0x0) {
    std::__throw_bad_function_call();
  }
  else {
    (**(code **)(*plVar4 + 0x30))(plVar4,&local_58,&local_5c);
    hidl_vec<android::hardware::power::V1_0::PowerStatePlatformSleepState>::~hidl_vec
              ((hidl_vec<android::hardware::power::V1_0::PowerStatePlatformSleepState> *)&local_58);
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00105c50  android::hardware::hidl_vec<android::hardware::power::V1_0::PowerStatePlatformSleepState>::~hidl_vec  size=120

/* android::hardware::hidl_vec<android::hardware::power::V1_0::PowerStatePlatformSleepState>::~hidl_vec()
    */

void __thiscall
android::hardware::hidl_vec<android::hardware::power::V1_0::PowerStatePlatformSleepState>::~hidl_vec
          (hidl_vec<android::hardware::power::V1_0::PowerStatePlatformSleepState> *this)

{
  long lVar1;
  long lVar2;
  
  if ((this[0xc] != (hidl_vec<android::hardware::power::V1_0::PowerStatePlatformSleepState>)0x0) &&
     (lVar2 = *(long *)this, lVar2 != 0)) {
    lVar1 = *(long *)(lVar2 + -8);
    if (lVar1 != 0) {
      lVar1 = lVar1 * 0x38;
      do {
        hidl_vec<android::hardware::power::V1_0::PowerStateVoter>::~hidl_vec
                  ((hidl_vec<android::hardware::power::V1_0::PowerStateVoter> *)
                   (lVar2 + lVar1 + -0x10));
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar2 + lVar1 + -0x38));
        lVar1 = lVar1 + -0x38;
      } while (lVar1 != 0);
    }
    operator_delete__((long *)(lVar2 + -8));
  }
  *(undefined8 *)this = 0;
  return;
}


// ==== 00105cc8  android::hardware::power::V1_3::implementation::Power::getSubsystemLowPowerStats  size=256

/* android::hardware::power::V1_3::implementation::Power::getSubsystemLowPowerStats(std::function<void
   (android::hardware::hidl_vec<android::hardware::power::V1_1::PowerStateSubsystem> const&,
   android::hardware::power::V1_0::Status)>) */

void android::hardware::power::V1_3::implementation::Power::getSubsystemLowPowerStats
               (undefined8 *param_1,undefined8 param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  undefined4 *puVar5;
  ostream *poVar6;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  iVar3 = android::base::GetMinimumLogSeverity();
  if (iVar3 < 5) {
    puVar5 = (undefined4 *)__errno();
    uVar1 = *puVar5;
    android::base::LogMessage::LogMessage
              ((LogMessage *)&local_58,"vendor/oculus/services/power/Power.cpp",0x86,0,4,
               "android.hardware.power@1.3-service-libperfmgr",0xffffffff);
    poVar6 = (ostream *)android::base::LogMessage::stream();
    std::__put_character_sequence<char,std::char_traits<char>>(poVar6,0x102cd5,0x3d);
    android::base::LogMessage::~LogMessage((LogMessage *)&local_58);
    *puVar5 = uVar1;
  }
  local_58 = 0;
  uStack_50 = 0x100000000;
  local_5c = 0;
  plVar4 = *(long **)(param_3 + 0x20);
  if (plVar4 == (long *)0x0) {
    std::__throw_bad_function_call();
  }
  else {
    (**(code **)(*plVar4 + 0x30))(plVar4,&local_58,&local_5c);
    hidl_vec<android::hardware::power::V1_1::PowerStateSubsystem>::~hidl_vec
              ((hidl_vec<android::hardware::power::V1_1::PowerStateSubsystem> *)&local_58);
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00105dc8  android::hardware::hidl_vec<android::hardware::power::V1_1::PowerStateSubsystem>::~hidl_vec  size=116

/* android::hardware::hidl_vec<android::hardware::power::V1_1::PowerStateSubsystem>::~hidl_vec() */

void __thiscall
android::hardware::hidl_vec<android::hardware::power::V1_1::PowerStateSubsystem>::~hidl_vec
          (hidl_vec<android::hardware::power::V1_1::PowerStateSubsystem> *this)

{
  long lVar1;
  long lVar2;
  
  if ((this[0xc] != (hidl_vec<android::hardware::power::V1_1::PowerStateSubsystem>)0x0) &&
     (lVar2 = *(long *)this, lVar2 != 0)) {
    lVar1 = *(long *)(lVar2 + -8);
    if (lVar1 != 0) {
      lVar1 = lVar1 << 5;
      do {
        hidl_vec<android::hardware::power::V1_1::PowerStateSubsystemSleepState>::~hidl_vec
                  ((hidl_vec<android::hardware::power::V1_1::PowerStateSubsystemSleepState> *)
                   (lVar2 + lVar1 + -0x10));
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar2 + lVar1 + -0x20));
        lVar1 = lVar1 + -0x20;
      } while (lVar1 != 0);
    }
    operator_delete__((long *)(lVar2 + -8));
  }
  *(undefined8 *)this = 0;
  return;
}


// ==== 00105e3c  android::hardware::power::V1_3::implementation::Power::powerHintAsync  size=12

/* android::hardware::power::V1_3::implementation::Power::powerHintAsync(android::hardware::power::V1_0::PowerHint,
   int) */

void android::hardware::power::V1_3::implementation::Power::powerHintAsync(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00105e44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x70))();
  return;
}


// ==== 00105e48  android::hardware::power::V1_3::implementation::Power::powerHintAsync_1_2  size=144

/* android::hardware::power::V1_3::implementation::Power::powerHintAsync_1_2(android::hardware::power::V1_2::PowerHint,
   int) */

void android::hardware::power::V1_3::implementation::Power::powerHintAsync_1_2
               (undefined8 *param_1,long *param_2,int param_3,undefined4 param_4)

{
  if ((*(byte *)(param_2 + 0x12) & 1) == 0) {
    __android_log_print(5,"android.hardware.power@1.3-service-libperfmgr",
                        "Received power hint: %d, data: 0x%08x before power HAL init completed");
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 4) = 0;
  }
  else {
    if (4 < param_3 - 9U) {
                    /* WARNING: Could not recover jumptable at 0x00105ed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_2 + 0x70))(param_1,param_2,param_3,param_4);
      return;
    }
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  return;
}


// ==== 00105ed8  android::hardware::power::V1_3::implementation::Power::powerHintAsync_1_3  size=140

/* android::hardware::power::V1_3::implementation::Power::powerHintAsync_1_3(android::hardware::power::V1_3::PowerHint,
   int) */

void android::hardware::power::V1_3::implementation::Power::powerHintAsync_1_3
               (undefined8 *param_1,long *param_2,int param_3,undefined4 param_4)

{
  if ((*(byte *)(param_2 + 0x12) & 1) == 0) {
    __android_log_print(5,"android.hardware.power@1.3-service-libperfmgr",
                        "Received power hint: %d, data: 0x%08x before power HAL init completed");
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 4) = 0;
  }
  else {
    if (param_3 != 0xe) {
                    /* WARNING: Could not recover jumptable at 0x00105f60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_2 + 0x98))(param_1,param_2,param_3,param_4);
      return;
    }
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  return;
}


// ==== 00105f64  android::hardware::power::V1_3::implementation::Power::debug  size=468

/* android::hardware::power::V1_3::implementation::Power::debug(android::hardware::hidl_handle
   const&, android::hardware::hidl_vec<android::hardware::hidl_string> const&) */

void __thiscall
android::hardware::power::V1_3::implementation::Power::debug
          (undefined8 *param_1_00,Power *this,hidl_handle *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int __fd;
  undefined4 uVar5;
  long lVar6;
  int iVar7;
  native_handle *pnVar8;
  long lVar9;
  ulong uVar10;
  undefined4 *puVar11;
  ostream *poVar12;
  Power *pPVar13;
  Power *pPVar14;
  Power *pPVar15;
  LogMessage aLStack_58 [8];
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar6 = tpidr_el0;
  local_38 = *(long *)(lVar6 + 0x28);
  pnVar8 = android::hardware::hidl_handle::operator_cast_to_native_handle_(param_3);
  if (((pnVar8 != (native_handle *)0x0) &&
      (lVar9 = android::hardware::hidl_handle::operator->(param_3), 0 < *(int *)(lVar9 + 4))) &&
     (((byte)this[0x90] & 1) != 0)) {
    lVar9 = android::hardware::hidl_handle::operator->(param_3);
    __fd = *(int *)(lVar9 + 0xc);
    uVar10 = android::perfmgr::HintManager::IsRunning();
    pcVar1 = "false";
    pcVar2 = "true";
    pcVar3 = pcVar2;
    if ((uVar10 & 1) == 0) {
      pcVar3 = pcVar1;
    }
    pcVar4 = pcVar1;
    if (((byte)this[0x91] & 1) != 0) {
      pcVar4 = pcVar2;
    }
    if (((byte)this[0x92] & 1) != 0) {
      pcVar1 = pcVar2;
    }
    if (((byte)this[8] & 1) == 0) {
      pPVar13 = this + 9;
    }
    else {
      pPVar13 = *(Power **)(this + 0x18);
    }
    if (((byte)this[0x68] & 1) == 0) {
      pPVar14 = this + 0x69;
    }
    else {
      pPVar14 = *(Power **)(this + 0x78);
    }
    if (((byte)this[0x20] & 1) == 0) {
      pPVar15 = this + 0x21;
    }
    else {
      pPVar15 = *(Power **)(this + 0x30);
    }
    android::base::StringPrintf
              ("HintManager Running: %s\nLaunch hint active: %s\nSustained performance hint active: %s\nActive CPU hint: %s\nActive CPU Prime hint: %s\nActive GPU hint: %s\n"
               ,local_50,pcVar3,pcVar4,pcVar1,pPVar13,pPVar14,pPVar15);
    android::perfmgr::HintManager::DumpToFd((int)*(undefined8 *)(this + 0x80));
    uVar10 = android::base::WriteStringToFd(local_50,__fd);
    if (((uVar10 & 1) == 0) && (iVar7 = android::base::GetMinimumLogSeverity(), iVar7 < 5)) {
      puVar11 = (undefined4 *)__errno();
      uVar5 = *puVar11;
      android::base::LogMessage::LogMessage
                (aLStack_58,"vendor/oculus/services/power/Power.cpp",0xc9,0,4,
                 "android.hardware.power@1.3-service-libperfmgr",uVar5);
      poVar12 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>(poVar12,0x102ee5,0x1a);
      android::base::LogMessage::~LogMessage(aLStack_58);
      *puVar11 = uVar5;
    }
    fsync(__fd);
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
  }
  *(undefined1 *)(param_1_00 + 4) = 0;
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  if (*(long *)(lVar6 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00106138  android::hardware::power::V1_3::implementation::Power::~Power  size=120

/* android::hardware::power::V1_3::implementation::Power::~Power() */

void __thiscall android::hardware::power::V1_3::implementation::Power::~Power(Power *this)

{
  long lVar1;
  
  *(undefined8 *)this = 0x108380;
  *(undefined8 *)(this + 0xa0) = 0x108460;
  std::thread::~thread((thread *)(this + 0x98));
  FUN_00104e80((long)(this + 0x80));
  lVar1 = 0;
  do {
    if (((byte)this[lVar1 + 0x68] & 1) != 0) {
      operator_delete(*(void **)(this + lVar1 + 0x78));
    }
    lVar1 = lVar1 + -0x18;
  } while (lVar1 != -0x78);
  android::RefBase::~RefBase((RefBase *)(this + 0xa0));
  return;
}


// ==== 001061b0  android::hardware::power::V1_3::implementation::Power::~Power  size=128

/* android::hardware::power::V1_3::implementation::Power::~Power() */

void __thiscall android::hardware::power::V1_3::implementation::Power::~Power(Power *this)

{
  long lVar1;
  
  *(undefined8 *)this = 0x108380;
  *(undefined8 *)(this + 0xa0) = 0x108460;
  std::thread::~thread((thread *)(this + 0x98));
  FUN_00104e80((long)(this + 0x80));
  lVar1 = 0;
  do {
    if (((byte)this[lVar1 + 0x68] & 1) != 0) {
      operator_delete(*(void **)(this + lVar1 + 0x78));
    }
    lVar1 = lVar1 + -0x18;
  } while (lVar1 != -0x78);
  android::RefBase::~RefBase((RefBase *)(this + 0xa0));
  operator_delete(this);
  return;
}


// ==== 00106230  android::hardware::power::V1_3::implementation::Power::~Power  size=128

/* virtual thunk to android::hardware::power::V1_3::implementation::Power::~Power() */

void __thiscall android::hardware::power::V1_3::implementation::Power::~Power(Power *this)

{
  Power *pPVar1;
  long lVar2;
  
  pPVar1 = this + *(long *)(*(long *)this + -0x18);
  *(undefined8 *)pPVar1 = 0x108380;
  *(undefined8 *)(pPVar1 + 0xa0) = 0x108460;
  std::thread::~thread((thread *)(pPVar1 + 0x98));
  FUN_00104e80((long)(pPVar1 + 0x80));
  lVar2 = 0;
  do {
    if (((byte)pPVar1[lVar2 + 0x68] & 1) != 0) {
      operator_delete(*(void **)(pPVar1 + lVar2 + 0x78));
    }
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != -0x78);
  android::RefBase::~RefBase((RefBase *)(pPVar1 + 0xa0));
  return;
}


// ==== 001062b0  android::hardware::power::V1_3::implementation::Power::~Power  size=136

/* virtual thunk to android::hardware::power::V1_3::implementation::Power::~Power() */

void __thiscall android::hardware::power::V1_3::implementation::Power::~Power(Power *this)

{
  Power *pPVar1;
  long lVar2;
  
  pPVar1 = this + *(long *)(*(long *)this + -0x18);
  *(undefined8 *)pPVar1 = 0x108380;
  *(undefined8 *)(pPVar1 + 0xa0) = 0x108460;
  std::thread::~thread((thread *)(pPVar1 + 0x98));
  FUN_00104e80((long)(pPVar1 + 0x80));
  lVar2 = 0;
  do {
    if (((byte)pPVar1[lVar2 + 0x68] & 1) != 0) {
      operator_delete(*(void **)(pPVar1 + lVar2 + 0x78));
    }
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != -0x78);
  android::RefBase::~RefBase((RefBase *)(pPVar1 + 0xa0));
  operator_delete(pPVar1);
  return;
}


// ==== 00106338  std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::$_0>>  size=224

/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >,
   android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::$_0>
   >(void*) */

undefined8
std::
__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::__0>>
          (undefined8 *param_1)

{
  long lVar1;
  pthread_key_t *ppVar2;
  void *__pointer;
  long lVar3;
  undefined8 *local_60;
  string local_58 [16];
  void *local_48;
  string local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_60 = param_1;
  ppVar2 = (pthread_key_t *)std::__thread_local_data();
  __pointer = (void *)*param_1;
  *param_1 = 0;
  pthread_setspecific(*ppVar2,__pointer);
  lVar3 = param_1[1];
  string::string<decltype(nullptr)>(local_40,"vendor.powerhal.init");
  string::string<decltype(nullptr)>(local_58,"1");
  android::base::WaitForProperty(local_40,local_58,0x7fffffffffffffff);
  if (((byte)local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  __android_log_print(4,"android.hardware.power@1.3-service-libperfmgr","Initialize PowerHAL");
  *(undefined4 *)(lVar3 + 0x90) = 1;
  unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::$_0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::$_0>>>
  ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::__0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::__0>>>
                 *)&local_60);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00106418  std::unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::$_0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::$_0>>>::~unique_ptr  size=64

/* std::unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >,
   android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::$_0>,
   std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >,
   android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::$_0>
   > >::~unique_ptr() */

void __thiscall
std::
unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::$_0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::$_0>>>
::~unique_ptr(unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::__0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,android::hardware::power::V1_3::implementation::Power::Power(std::shared_ptr<android::perfmgr::HintManager>)::__0>>>
              *this)

{
  unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *this_00;
  
  this_00 = *(unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> **)this;
  *(undefined8 *)this = 0;
  if (this_00 != (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *)0x0)
  {
    unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset(this_00,0);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00106458  std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset  size=60

/* std::unique_ptr<std::__thread_struct, std::default_delete<std::__thread_struct>
   >::reset(std::__thread_struct*) */

void __thiscall
std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset
          (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *this,
          undefined8 param_1)

{
  __thread_struct *this_00;
  
  this_00 = *(__thread_struct **)this;
  *(undefined8 *)this = param_1;
  if (this_00 != (__thread_struct *)0x0) {
    std::__thread_struct::~__thread_struct(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00106494  std::__put_character_sequence<char,std::char_traits<char>>  size=304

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


// ==== 001065c4  std::__pad_and_output<char,std::char_traits<char>>  size=400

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
  if (param_1 == (long *)0x0) goto LAB_0010671c;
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
      if (uVar3 != __n) goto LAB_00106718;
    }
    lVar4 = param_4 - param_3;
    if ((lVar4 < 1) ||
       (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_3,lVar4), lVar2 == lVar4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_0010671c;
    }
  }
LAB_00106718:
  param_1 = (long *)0x0;
LAB_0010671c:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00106754  android::hardware::hidl_vec<android::hardware::power::V1_0::PowerStateVoter>::~hidl_vec  size=100

/* android::hardware::hidl_vec<android::hardware::power::V1_0::PowerStateVoter>::~hidl_vec() */

void __thiscall
android::hardware::hidl_vec<android::hardware::power::V1_0::PowerStateVoter>::~hidl_vec
          (hidl_vec<android::hardware::power::V1_0::PowerStateVoter> *this)

{
  long lVar1;
  long lVar2;
  
  if ((this[0xc] != (hidl_vec<android::hardware::power::V1_0::PowerStateVoter>)0x0) &&
     (lVar1 = *(long *)this, lVar1 != 0)) {
    lVar2 = *(long *)(lVar1 + -8);
    if (lVar2 != 0) {
      lVar2 = lVar2 << 5;
      do {
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar1 + -0x20 + lVar2));
        lVar2 = lVar2 + -0x20;
      } while (lVar2 != 0);
    }
    operator_delete__((long *)(lVar1 + -8));
  }
  *(undefined8 *)this = 0;
  return;
}


// ==== 001067b8  android::hardware::hidl_vec<android::hardware::power::V1_1::PowerStateSubsystemSleepState>::~hidl_vec  size=104

/* android::hardware::hidl_vec<android::hardware::power::V1_1::PowerStateSubsystemSleepState>::~hidl_vec()
    */

void __thiscall
android::hardware::hidl_vec<android::hardware::power::V1_1::PowerStateSubsystemSleepState>::
~hidl_vec(hidl_vec<android::hardware::power::V1_1::PowerStateSubsystemSleepState> *this)

{
  long lVar1;
  long lVar2;
  
  if ((this[0xc] != (hidl_vec<android::hardware::power::V1_1::PowerStateSubsystemSleepState>)0x0) &&
     (lVar1 = *(long *)this, lVar1 != 0)) {
    lVar2 = *(long *)(lVar1 + -8);
    if (lVar2 != 0) {
      lVar2 = lVar2 * 0x30;
      do {
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar1 + -0x30 + lVar2));
        lVar2 = lVar2 + -0x30;
      } while (lVar2 != 0);
    }
    operator_delete__((long *)(lVar1 + -8));
  }
  *(undefined8 *)this = 0;
  return;
}


// ==== 00106820  main  size=988

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 main(void)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  Power *pPVar8;
  int iVar9;
  int iVar10;
  long *plVar11;
  Power *this;
  long lVar12;
  long local_98;
  long *local_90;
  Clocks *local_88;
  long local_80;
  long *local_78;
  ulong local_70;
  undefined8 uStack_68;
  char *local_60;
  Power *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  __android_log_print(4,"android.hardware.power@1.3-service-libperfmgr",
                      "Power HAL Service 1.3 is starting.");
  local_60 = (char *)operator_new(0x20);
  uStack_68 = _UNK_00103178;
  local_70 = _DAT_00103170;
  uVar7 = s__vendor_etc_powerhint_json_00102e59._0_8_;
  uVar6 = CONCAT26(s__vendor_etc_powerhint_json_00102e59._16_2_,
                   s__vendor_etc_powerhint_json_00102e59._10_6_);
  uVar5 = CONCAT62(s__vendor_etc_powerhint_json_00102e59._10_6_,
                   s__vendor_etc_powerhint_json_00102e59._8_2_);
  *(undefined8 *)(local_60 + 0x12) = s__vendor_etc_powerhint_json_00102e59._18_8_;
  *(undefined8 *)(local_60 + 10) = uVar6;
  *(undefined8 *)(local_60 + 8) = uVar5;
  *(undefined8 *)local_60 = uVar7;
  local_60[0x1a] = '\0';
  android::perfmgr::HintManager::GetFromJSON((string *)&local_70);
  pPVar8 = local_50;
  if (local_50 == (Power *)0x0) {
    plVar11 = (long *)0x0;
  }
  else {
    plVar11 = (long *)operator_new(0x20);
    *plVar11 = (long)&PTR____shared_weak_count_001084a0;
    plVar11[1] = 0;
    plVar11[2] = 0;
    plVar11[3] = (long)local_50;
  }
  local_50 = (Power *)0x0;
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (pPVar8 == (Power *)0x0) {
    __android_log_assert
              ("hm == nullptr","android.hardware.power@1.3-service-libperfmgr",
               "Failed to create hint manager from powerhint.json");
  }
  this = (Power *)operator_new(0xb0);
  local_80 = (long)pPVar8;
  if (plVar11 != (long *)0x0) {
    plVar1 = plVar11 + 1;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  local_78 = plVar11;
  android::hardware::power::V1_3::implementation::Power::Power(this,&local_80);
  local_50 = this;
  android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
  if (local_78 != (long *)0x0) {
    plVar1 = local_78 + 1;
    do {
      lVar12 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar12 == 0) {
      (**(code **)(*local_78 + 0x10))(local_78);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (local_50 == (Power *)0x0) {
    __android_log_assert
              ("powerService == nullptr","android.hardware.power@1.3-service-libperfmgr",
               "Failed to create Power HAL, exiting.");
  }
  local_88 = (Clocks *)operator_new(0x28);
  local_98 = (long)pPVar8;
  if (plVar11 != (long *)0x0) {
    plVar1 = plVar11 + 1;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  local_90 = plVar11;
  vendor::oculus::hardware::clocks::V1_0::implementation::Clocks::Clocks(local_88,&local_98);
  android::RefBase::incStrong(local_88 + *(long *)(*(long *)local_88 + -0x18));
  if (local_90 != (long *)0x0) {
    plVar1 = local_90 + 1;
    do {
      lVar12 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar12 == 0) {
      (**(code **)(*local_90 + 0x10))(local_90);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (local_88 == (Clocks *)0x0) {
    __android_log_assert
              ("clockService == nullptr","android.hardware.power@1.3-service-libperfmgr",
               "Failed to create clocks HAL, exiting");
  }
  android::hardware::configureRpcThreadpool(2,true);
  uStack_68 = 0;
  local_60 = (char *)0x0;
  local_70 = 0x746c75616665640e;
  iVar9 = android::hardware::power::V1_3::IPower::registerAsService((string *)local_50);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  uStack_68 = 0;
  local_60 = (char *)0x0;
  local_70 = 0x746c75616665640e;
  iVar10 = vendor::oculus::hardware::clocks::V1_0::IClocks::registerAsService((string *)local_88);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (iVar9 != 0) {
    __android_log_assert
              ("powerStatus != OK","android.hardware.power@1.3-service-libperfmgr",
               "Could not register Power HAL service, exiting");
  }
  if (iVar10 != 0) {
    __android_log_assert
              ("clockStatus != OK","android.hardware.power@1.3-service-libperfmgr",
               "Could not register Clock HAL service, exiting");
  }
  __android_log_print(4,"android.hardware.power@1.3-service-libperfmgr","Power Service is ready");
  android::hardware::joinRpcThreadpool();
  __android_log_print(6,"android.hardware.power@1.3-service-libperfmgr",
                      "Power Service is shutting down");
  if (local_88 != (Clocks *)0x0) {
    android::RefBase::decStrong((string *)(local_88 + *(long *)(*(long *)local_88 + -0x18)));
  }
  if (local_50 != (Power *)0x0) {
    android::RefBase::decStrong((string *)(local_50 + *(long *)(*(long *)local_50 + -0x18)));
  }
  if (plVar11 != (long *)0x0) {
    plVar1 = plVar11 + 1;
    do {
      lVar12 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar12 == 0) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


// ==== 00106bfc  android::perfmgr::HintManager::~HintManager  size=100

/* android::perfmgr::HintManager::~HintManager() */

void __thiscall android::perfmgr::HintManager::~HintManager(HintManager *this)

{
  long *plVar1;
  
  if (*(long *)this != 0) {
    android::perfmgr::NodeLooperThread::Stop();
  }
  std::
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
  ::destroy((__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
             *)(this + 0x20),*(undefined8 **)(this + 0x28));
  std::
  __tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
  ::destroy((__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
             *)(this + 8),*(undefined8 **)(this + 0x10));
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 00106c60  std::__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>::destroy  size=76

/* std::__tree<std::__value_type<std::string, std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > > >
   >::destroy(std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
::destroy(__tree<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>>
          *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    uVar1 = destroy(this,(undefined8 *)param_1[1]);
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,void*>>>
    ::
    __destroy<std::pair<std::string_const,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>
              (uVar1,this + 8,(byte *)(param_1 + 4));
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00106cac  std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,void*>>>::__destroy<std::pair<std::string_const,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>  size=60

/* void std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, void*> >
   >::__destroy<std::pair<std::string const, std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > > >(std::integral_constant<bool,
   false>, std::allocator<std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >, void*> >&, std::pair<std::string
   const, std::vector<android::perfmgr::HintManager::NodeValue,
   std::allocator<android::perfmgr::HintManager::NodeValue> > >*) */

void std::
     allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>,void*>>>
     ::
     __destroy<std::pair<std::string_const,std::vector<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>>>
               (undefined8 param_1,undefined8 param_2,byte *param_3)

{
  __vector_base<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
  ::~__vector_base((__vector_base<android::perfmgr::HintManager::NodeValue,std::allocator<android::perfmgr::HintManager::NodeValue>>
                    *)(param_3 + 0x18));
  if ((*param_3 & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_3 + 0x10));
  return;
}


// ==== 00106ce8  std::__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>::destroy  size=76

/* std::__tree<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > > >
   >::destroy(std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
::destroy(__tree<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>>
          *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    uVar1 = destroy(this,(undefined8 *)param_1[1]);
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,void*>>>
    ::
    __destroy<std::pair<std::string_const,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>
              (uVar1,this + 8,(byte *)(param_1 + 4));
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00106d34  std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,void*>>>::__destroy<std::pair<std::string_const,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>  size=68

/* void std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   void*> > >::__destroy<std::pair<std::string const, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > > >(std::integral_constant<bool, false>,
   std::allocator<std::__tree_node<std::__value_type<std::string,
   std::vector<android::perfmgr::NodeAction, std::allocator<android::perfmgr::NodeAction> > >,
   void*> >&, std::pair<std::string const, std::vector<android::perfmgr::NodeAction,
   std::allocator<android::perfmgr::NodeAction> > >*) */

void std::
     allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>,void*>>>
     ::
     __destroy<std::pair<std::string_const,std::vector<android::perfmgr::NodeAction,std::allocator<android::perfmgr::NodeAction>>>>
               (undefined8 param_1,undefined8 param_2,byte *param_3)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_3 + 0x18);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_3 + 0x20) = pvVar1;
    operator_delete(pvVar1);
  }
  if ((*param_3 & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_3 + 0x10));
  return;
}


// ==== 00106d78  std::__shared_ptr_pointer<android::perfmgr::HintManager*,std::default_delete<android::perfmgr::HintManager>,std::allocator<android::perfmgr::HintManager>>::~__shared_ptr_pointer  size=36

/* std::__shared_ptr_pointer<android::perfmgr::HintManager*,
   std::default_delete<android::perfmgr::HintManager>, std::allocator<android::perfmgr::HintManager>
   >::~__shared_ptr_pointer() */

void __thiscall
std::
__shared_ptr_pointer<android::perfmgr::HintManager*,std::default_delete<android::perfmgr::HintManager>,std::allocator<android::perfmgr::HintManager>>
::~__shared_ptr_pointer
          (__shared_ptr_pointer<android::perfmgr::HintManager*,std::default_delete<android::perfmgr::HintManager>,std::allocator<android::perfmgr::HintManager>>
           *this)

{
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 00106d9c  FUN_00106d9c  size=56

void FUN_00106d9c(long param_1)

{
  HintManager *this;
  
  this = *(HintManager **)(param_1 + 0x18);
  if (this != (HintManager *)0x0) {
    android::perfmgr::HintManager::~HintManager(this);
    operator_delete(this);
    return;
  }
  return;
}


// ==== 00106de0  FUN_00106de0  size=20

void FUN_00106de0(void)

{
  (*(code *)PTR_001087a8)();
  return;
}


