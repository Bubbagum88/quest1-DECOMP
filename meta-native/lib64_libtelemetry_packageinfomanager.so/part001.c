// lib64_libtelemetry_packageinfomanager.so decompiled by Ghidra; functions in address order

// ==== 0010414c  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00107fe0);
  return;
}


// ==== 00104158  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00104160  PackageInfoLRU  size=24

/* OVR::OS::Telemetry::PackageInfoLRU::PackageInfoLRU(unsigned long) */

void __thiscall
OVR::OS::Telemetry::PackageInfoLRU::PackageInfoLRU(PackageInfoLRU *this,ulong param_1)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(ulong *)(this + 0x28) = param_1;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  return;
}


// ==== 00104178  getAndMoveToFront  size=488

/* OVR::OS::Telemetry::PackageInfoLRU::getAndMoveToFront(int) */

void OVR::OS::Telemetry::PackageInfoLRU::getAndMoveToFront(int param_1)

{
  long lVar1;
  ulong uVar2;
  int in_w1;
  string *in_x8;
  int *piVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  int *piVar9;
  int local_98 [2];
  string local_90 [16];
  void *local_80;
  undefined8 local_78;
  string local_70 [16];
  void *local_60;
  long local_58;
  
  uVar2 = (ulong)(uint)param_1;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar6 = *(ulong *)(uVar2 + 0x50);
  lVar7 = *(long *)(uVar2 + 0x38);
  plVar8 = (long *)(lVar7 + (uVar6 >> 3 & 0x1ffffffffffffff8));
  if (*(long *)(uVar2 + 0x40) == lVar7) {
    piVar9 = (int *)0x0;
    piVar3 = (int *)0x0;
    uVar4 = *(long *)(uVar2 + 0x58) + uVar6;
    plVar5 = (long *)(lVar7 + (uVar4 >> 3 & 0x1ffffffffffffff8));
  }
  else {
    uVar4 = *(long *)(uVar2 + 0x58) + uVar6;
    plVar5 = (long *)(lVar7 + (uVar4 >> 3 & 0x1ffffffffffffff8));
    piVar9 = (int *)(*plVar8 + (uVar6 & 0x3f) * 0x40);
    piVar3 = (int *)(*plVar5 + (uVar4 & 0x3f) * 0x40);
  }
  while ((piVar3 != piVar9 && (*piVar9 != in_w1))) {
    piVar9 = piVar9 + 0x10;
    if ((long)piVar9 - *plVar8 == 0x1000) {
      plVar8 = plVar8 + 1;
      piVar9 = (int *)*plVar8;
    }
  }
  if (*(long *)(uVar2 + 0x40) == lVar7) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(*plVar5 + (uVar4 & 0x3f) * 0x40);
  }
  if (piVar3 == piVar9) {
    *in_x8 = (string)0x0;
    in_x8[0x38] = (string)0x0;
  }
  else {
    local_98[0] = *piVar9;
    std::string::string(local_90,(string *)(piVar9 + 2));
    local_78 = *(undefined8 *)(piVar9 + 8);
    std::string::string(local_70,(string *)(piVar9 + 10));
    std::
    deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
    ::erase((deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
             *)(uVar2 + 0x30),plVar8,piVar9);
    std::
    deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
    ::emplace_front<std::pair<int,OVR::OS::Telemetry::PackageInfo>>
              ((deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
                *)(uVar2 + 0x30),(pair *)local_98);
    if (*(long *)(uVar2 + 0x40) == *(long *)(uVar2 + 0x38)) {
      lVar7 = 0;
    }
    else {
      lVar7 = *(long *)(*(long *)(uVar2 + 0x38) +
                       (*(ulong *)(uVar2 + 0x50) >> 3 & 0x1ffffffffffffff8)) +
              (*(ulong *)(uVar2 + 0x50) & 0x3f) * 0x40;
    }
    std::string::string(in_x8,(string *)(lVar7 + 8));
    *(undefined8 *)(in_x8 + 0x18) = *(undefined8 *)(lVar7 + 0x20);
    std::string::string(in_x8 + 0x20,(string *)(lVar7 + 0x28));
    in_x8[0x38] = (string)0x1;
    if (((byte)local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104360  erase  size=732

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::deque<std::pair<int, OVR::OS::Telemetry::PackageInfo>, std::allocator<std::pair<int,
   OVR::OS::Telemetry::PackageInfo> > >::erase(std::__deque_iterator<std::pair<int,
   OVR::OS::Telemetry::PackageInfo>, std::pair<int, OVR::OS::Telemetry::PackageInfo> const*,
   std::pair<int, OVR::OS::Telemetry::PackageInfo> const&, std::pair<int,
   OVR::OS::Telemetry::PackageInfo> const* const*, long, 64l>) */

void std::
     deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
     ::erase(long param_1,long *param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  undefined1 auVar13 [16];
  long *local_58;
  long lStack_50;
  long *local_48;
  long local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_48 = (long *)(*(long *)(param_1 + 8) +
                     (*(ulong *)(param_1 + 0x20) >> 3 & 0x1ffffffffffffff8));
  if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
    local_40 = 0;
  }
  else {
    local_40 = *local_48 + (*(ulong *)(param_1 + 0x20) & 0x3f) * 0x40;
  }
  if (param_3 == local_40) {
    uVar11 = 0;
  }
  else {
    uVar11 = ((param_3 - *param_2 >> 6) + ((long)param_2 - (long)local_48) * 8) -
             (local_40 - *local_48 >> 6);
  }
  auVar13 = __deque_iterator<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
            ::operator+((__deque_iterator<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
                         *)&local_48,uVar11);
  lVar6 = auVar13._8_8_;
  plVar3 = auVar13._0_8_;
  plVar12 = (long *)(param_1 + 0x28);
  if (*plVar12 - 1U >> 1 < uVar11) {
    lVar8 = lVar6 - *plVar3;
    lVar9 = lVar8 >> 6;
    if (lVar8 + 0x3f < 0 == SCARRY8(lVar8,0x3f)) {
      plVar4 = (long *)((long)plVar3 + (lVar9 + 1U >> 3 & 0x1ffffffffffffff8));
      lVar8 = *plVar4 + (lVar9 + 1U & 0x3f) * 0x40;
    }
    else {
      uVar10 = 0x3e - lVar9;
      uVar7 = 0x7d - lVar9;
      if (-1 < (long)uVar10) {
        uVar7 = uVar10;
      }
      plVar4 = plVar3 + -((long)uVar7 >> 6);
      lVar8 = *plVar4 + ((uVar7 & 0x3ffffffffffffc0) - uVar10) * 0x40 + 0xfc0;
    }
    uVar7 = *(long *)(param_1 + 0x20) + *plVar12;
    plVar1 = (long *)(*(long *)(param_1 + 8) + (uVar7 >> 3 & 0x1ffffffffffffff8));
    if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
      lVar9 = 0;
    }
    else {
      lVar9 = *plVar1 + (uVar7 & 0x3f) * 0x40;
    }
    auVar13 = move<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
                        (plVar4,lVar8,plVar1,lVar9,plVar3,lVar6);
    allocator_traits<std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>::
    __destroy<std::pair<int,OVR::OS::Telemetry::PackageInfo>>(auVar13._0_8_,plVar12,auVar13._8_8_);
    uVar7 = *(ulong *)(param_1 + 0x20);
    lVar8 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8);
    lVar9 = *(long *)(param_1 + 0x28) + -1;
    lVar6 = 0;
    if (lVar8 != 0) {
      lVar6 = lVar8 * 8 + -1;
    }
    *(long *)(param_1 + 0x28) = lVar9;
    if (0x7f < lVar6 - (lVar9 + uVar7)) {
      operator_delete(*(void **)(*(long *)(param_1 + 0x10) + -8));
      uVar7 = *(ulong *)(param_1 + 0x20);
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -8;
    }
  }
  else {
    lVar8 = lVar6 - *plVar3;
    lVar9 = lVar8 >> 6;
    if (lVar8 + 0x3f < 0 == SCARRY8(lVar8,0x3f)) {
      plVar4 = (long *)((long)plVar3 + (lVar9 + 1U >> 3 & 0x1ffffffffffffff8));
      lVar8 = *plVar4 + (lVar9 + 1U & 0x3f) * 0x40;
    }
    else {
      uVar10 = 0x3e - lVar9;
      uVar7 = 0x7d - lVar9;
      if (-1 < (long)uVar10) {
        uVar7 = uVar10;
      }
      plVar4 = plVar3 + -((long)uVar7 >> 6);
      lVar8 = *plVar4 + ((uVar7 & 0x3ffffffffffffc0) - uVar10) * 0x40 + 0xfc0;
    }
    uVar5 = move_backward<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
                      (local_48,local_40,plVar3,lVar6,plVar4,lVar8);
    allocator_traits<std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>::
    __destroy<std::pair<int,OVR::OS::Telemetry::PackageInfo>>(uVar5,plVar12,local_40);
    uVar7 = *(long *)(param_1 + 0x20) + _DAT_00102700;
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + _UNK_00102708;
    *(ulong *)(param_1 + 0x20) = uVar7;
    if (0x7f < uVar7) {
      operator_delete((void *)**(undefined8 **)(param_1 + 8));
      uVar7 = *(long *)(param_1 + 0x20) - 0x40;
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 8;
      *(ulong *)(param_1 + 0x20) = uVar7;
    }
  }
  local_58 = (long *)(*(long *)(param_1 + 8) + (uVar7 >> 3 & 0x1ffffffffffffff8));
  if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
    lStack_50 = 0;
  }
  else {
    lStack_50 = *local_58 + (uVar7 & 0x3f) * 0x40;
  }
  __deque_iterator<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
  ::operator+((__deque_iterator<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
               *)&local_58,uVar11);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010463c  emplace_front<std::pair<int,OVR::OS::Telemetry::PackageInfo>>  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::pair<int, OVR::OS::Telemetry::PackageInfo>& std::deque<std::pair<int,
   OVR::OS::Telemetry::PackageInfo>, std::allocator<std::pair<int, OVR::OS::Telemetry::PackageInfo>
   > >::emplace_front<std::pair<int, OVR::OS::Telemetry::PackageInfo> >(std::pair<int,
   OVR::OS::Telemetry::PackageInfo>&&) */

pair * __thiscall
std::
deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
::emplace_front<std::pair<int,OVR::OS::Telemetry::PackageInfo>>
          (deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
           *this,pair *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  pair *ppVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar5 = *(ulong *)(this + 0x20);
  if (uVar5 == 0) {
    __add_front_capacity(this);
    uVar5 = *(ulong *)(this + 0x20);
  }
  lVar3 = _UNK_00102718;
  lVar2 = _DAT_00102710;
  plVar1 = (long *)(*(long *)(this + 8) + (uVar5 >> 3 & 0x1ffffffffffffff8));
  lVar7 = *plVar1;
  lVar6 = 0;
  if (*(long *)(this + 0x10) != *(long *)(this + 8)) {
    lVar6 = lVar7 + (uVar5 & 0x3f) * 0x40;
  }
  if (lVar6 == lVar7) {
    lVar6 = plVar1[-1] + 0x1000;
  }
  *(undefined4 *)(lVar6 + -0x40) = *(undefined4 *)param_1;
  uVar9 = *(undefined8 *)(param_1 + 0x10);
  uVar8 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(lVar6 + -0x28) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(lVar6 + -0x30) = uVar9;
  *(undefined8 *)(lVar6 + -0x38) = uVar8;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(lVar6 + -0x20) = *(undefined8 *)(param_1 + 0x20);
  uVar9 = *(undefined8 *)(param_1 + 0x30);
  uVar8 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(lVar6 + -8) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(lVar6 + -0x10) = uVar9;
  *(undefined8 *)(lVar6 + -0x18) = uVar8;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  uVar5 = *(long *)(this + 0x20) + lVar2;
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + lVar3;
  *(ulong *)(this + 0x20) = uVar5;
  if (*(long *)(this + 0x10) == *(long *)(this + 8)) {
    ppVar4 = (pair *)0x0;
  }
  else {
    ppVar4 = (pair *)(*(long *)(*(long *)(this + 8) + (uVar5 >> 3 & 0x1ffffffffffffff8)) +
                     (uVar5 & 0x3f) * 0x40);
  }
  return ppVar4;
}


// ==== 00104724  getCached  size=68

/* OVR::OS::Telemetry::PackageInfoLRU::getCached(int) */

void OVR::OS::Telemetry::PackageInfoLRU::getCached(int param_1)

{
  std::mutex::lock();
  getAndMoveToFront(param_1);
  std::mutex::unlock();
  return;
}


// ==== 00104768  setCache  size=280

/* OVR::OS::Telemetry::PackageInfoLRU::setCache(int, OVR::OS::Telemetry::PackageInfo const&) */

void __thiscall
OVR::OS::Telemetry::PackageInfoLRU::setCache(PackageInfoLRU *this,int param_1,PackageInfo *param_2)

{
  long lVar1;
  uint local_88 [2];
  string local_80 [8];
  void *local_78;
  void *local_70;
  ulong local_68;
  string local_60 [8];
  void *local_58;
  char local_50;
  undefined7 uStack_4f;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  getAndMoveToFront((int)this);
  if (local_50 == '\0') {
    local_88[0] = param_1;
    std::string::string(local_80,(string *)param_2);
    local_68 = *(ulong *)(param_2 + 0x18);
    std::string::string(local_60,(string *)(param_2 + 0x20));
    std::
    deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
    ::emplace_front<std::pair<int,OVR::OS::Telemetry::PackageInfo>>
              ((deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
                *)(this + 0x30),(pair *)local_88);
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete((void *)CONCAT71(uStack_4f,local_50));
    }
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    while (*(ulong *)(this + 0x28) < *(ulong *)(this + 0x58)) {
      std::
      deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
      ::pop_back((deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
                  *)(this + 0x30));
    }
  }
  else {
    if ((local_68 & 1) != 0) {
      operator_delete(local_58);
    }
    if ((local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104880  pop_back  size=148

/* std::deque<std::pair<int, OVR::OS::Telemetry::PackageInfo>, std::allocator<std::pair<int,
   OVR::OS::Telemetry::PackageInfo> > >::pop_back() */

void __thiscall
std::
deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
::pop_back(deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
           *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
  *pdVar5;
  
  pdVar5 = this + 0x28;
  uVar4 = (*(long *)pdVar5 + *(long *)(this + 0x20)) - 1;
  allocator_traits<std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>::
  __destroy<std::pair<int,OVR::OS::Telemetry::PackageInfo>>
            (this,pdVar5,
             *(long *)(*(long *)(this + 8) + (uVar4 >> 3 & 0x1ffffffffffffff8)) +
             (uVar4 & 0x3f) * 0x40);
  lVar2 = *(long *)(this + 0x28);
  lVar3 = *(long *)(this + 0x10) - *(long *)(this + 8);
  lVar1 = 0;
  if (lVar3 != 0) {
    lVar1 = lVar3 * 8 + -1;
  }
  *(long *)pdVar5 = lVar2 + -1;
  if (0x7f < (ulong)(lVar1 - (lVar2 + -1 + *(long *)(this + 0x20)))) {
    operator_delete(*(void **)(*(long *)(this + 0x10) + -8));
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + -8;
  }
  return;
}


// ==== 00104914  size  size=48

/* OVR::OS::Telemetry::PackageInfoLRU::size() const */

undefined8 __thiscall OVR::OS::Telemetry::PackageInfoLRU::size(PackageInfoLRU *this)

{
  undefined8 uVar1;
  
  std::mutex::lock();
  uVar1 = *(undefined8 *)(this + 0x58);
  std::mutex::unlock();
  return uVar1;
}


// ==== 00104944  operator+  size=124

/* std::__deque_iterator<std::pair<int, OVR::OS::Telemetry::PackageInfo>, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*, std::pair<int, OVR::OS::Telemetry::PackageInfo>&,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>**, long, 64l>::TEMPNAMEPLACEHOLDERVALUE(long)
   const */

void __thiscall
std::
__deque_iterator<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
::operator+(__deque_iterator<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
            *this,long param_1)

{
  return;
}


// ==== 001049c0  move_backward<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>  size=316

/* std::__deque_iterator<std::pair<int, OVR::OS::Telemetry::PackageInfo>, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*, std::pair<int, OVR::OS::Telemetry::PackageInfo>&,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>**, long, 64l> std::move_backward<std::pair<int,
   OVR::OS::Telemetry::PackageInfo>, std::pair<int, OVR::OS::Telemetry::PackageInfo>*,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>&, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>**, long, 64l, std::pair<int, OVR::OS::Telemetry::PackageInfo>,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>*, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>&, std::pair<int, OVR::OS::Telemetry::PackageInfo>**, long,
   64l>(std::__deque_iterator<std::pair<int, OVR::OS::Telemetry::PackageInfo>, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*, std::pair<int, OVR::OS::Telemetry::PackageInfo>&,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>**, long, 64l>,
   std::__deque_iterator<std::pair<int, OVR::OS::Telemetry::PackageInfo>, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*, std::pair<int, OVR::OS::Telemetry::PackageInfo>&,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>**, long, 64l>,
   std::__deque_iterator<std::pair<int, OVR::OS::Telemetry::PackageInfo>, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*, std::pair<int, OVR::OS::Telemetry::PackageInfo>&,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>**, long, 64l>) */

undefined1  [16]
std::
move_backward<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
          (long *param_1,long param_2,long *param_3,long param_4,undefined8 param_5,
          undefined8 param_6)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  auVar9._8_8_ = param_6;
  auVar9._0_8_ = param_5;
  if (param_4 != param_2) {
    lVar7 = ((param_4 - *param_3 >> 6) + ((long)param_3 - (long)param_1) * 8) -
            (param_2 - *param_1 >> 6);
    while (0 < lVar7) {
      lVar4 = *param_3;
      if (lVar4 == param_4) {
        param_3 = param_3 + -1;
        lVar4 = *param_3;
        param_4 = lVar4 + 0x1000;
      }
      lVar5 = param_4 - lVar4 >> 6;
      lVar8 = param_4 + -0x40;
      lVar2 = lVar7;
      lVar3 = param_4 + lVar7 * -0x40;
      if (lVar5 <= lVar7) {
        lVar2 = lVar5;
        lVar3 = lVar4;
      }
      auVar9 = move_backward<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
                         (lVar3,param_4,auVar9._0_8_,auVar9._8_8_,0);
      lVar7 = lVar7 - lVar2;
      param_4 = lVar8;
      if (1 - lVar2 != 0) {
        uVar1 = (1 - lVar2) + (lVar8 - *param_3 >> 6);
        if ((long)uVar1 < 1) {
          uVar6 = 0x3f - uVar1;
          uVar1 = 0x7e - uVar1;
          if (-1 < (long)uVar6) {
            uVar1 = uVar6;
          }
          param_3 = param_3 + -((long)uVar1 >> 6);
          param_4 = *param_3 + ((uVar1 & 0x3ffffffffffffc0) - uVar6) * 0x40 + 0xfc0;
        }
        else {
          param_3 = (long *)((long)param_3 + (uVar1 >> 3 & 0x1ffffffffffffff8));
          param_4 = *param_3 + (uVar1 & 0x3f) * 0x40;
        }
      }
    }
  }
  return auVar9;
}


// ==== 00104afc  move<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>  size=280

/* std::__deque_iterator<std::pair<int, OVR::OS::Telemetry::PackageInfo>, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*, std::pair<int, OVR::OS::Telemetry::PackageInfo>&,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>**, long, 64l> std::move<std::pair<int,
   OVR::OS::Telemetry::PackageInfo>, std::pair<int, OVR::OS::Telemetry::PackageInfo>*,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>&, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>**, long, 64l, std::pair<int, OVR::OS::Telemetry::PackageInfo>,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>*, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>&, std::pair<int, OVR::OS::Telemetry::PackageInfo>**, long,
   64l>(std::__deque_iterator<std::pair<int, OVR::OS::Telemetry::PackageInfo>, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*, std::pair<int, OVR::OS::Telemetry::PackageInfo>&,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>**, long, 64l>,
   std::__deque_iterator<std::pair<int, OVR::OS::Telemetry::PackageInfo>, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*, std::pair<int, OVR::OS::Telemetry::PackageInfo>&,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>**, long, 64l>,
   std::__deque_iterator<std::pair<int, OVR::OS::Telemetry::PackageInfo>, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*, std::pair<int, OVR::OS::Telemetry::PackageInfo>&,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>**, long, 64l>) */

undefined1  [16]
std::
move<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
          (long *param_1,long param_2,long *param_3,long param_4,undefined8 param_5,
          undefined8 param_6)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  auVar7._8_8_ = param_6;
  auVar7._0_8_ = param_5;
  if (param_4 != param_2) {
    lVar6 = ((param_4 - *param_3 >> 6) + ((long)param_3 - (long)param_1) * 8) -
            (param_2 - *param_1 >> 6);
    while (0 < lVar6) {
      lVar5 = (*param_1 + 0x1000) - param_2 >> 6;
      lVar2 = lVar6;
      lVar3 = param_2 + lVar6 * 0x40;
      if (lVar5 <= lVar6) {
        lVar2 = lVar5;
        lVar3 = *param_1 + 0x1000;
      }
      auVar7 = move<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
                         (param_2,lVar3,auVar7._0_8_,auVar7._8_8_,0);
      lVar6 = lVar6 - lVar2;
      if (lVar2 != 0) {
        uVar1 = lVar2 + (param_2 - *param_1 >> 6);
        if ((long)uVar1 < 1) {
          uVar4 = 0x3f - uVar1;
          uVar1 = 0x7e - uVar1;
          if (-1 < (long)uVar4) {
            uVar1 = uVar4;
          }
          param_1 = param_1 + -((long)uVar1 >> 6);
          param_2 = *param_1 + ((uVar1 & 0x3ffffffffffffc0) - uVar4) * 0x40 + 0xfc0;
        }
        else {
          param_1 = (long *)((long)param_1 + (uVar1 >> 3 & 0x1ffffffffffffff8));
          param_2 = *param_1 + (uVar1 & 0x3f) * 0x40;
        }
      }
    }
  }
  return auVar7;
}


// ==== 00104c14  move_backward<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>  size=604

/* std::__deque_iterator<std::pair<int, OVR::OS::Telemetry::PackageInfo>, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*, std::pair<int, OVR::OS::Telemetry::PackageInfo>&,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>**, long, 64l> std::move_backward<std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*, std::pair<int, OVR::OS::Telemetry::PackageInfo>,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>*, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>&, std::pair<int, OVR::OS::Telemetry::PackageInfo>**, long,
   64l>(std::pair<int, OVR::OS::Telemetry::PackageInfo>*, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*, std::__deque_iterator<std::pair<int,
   OVR::OS::Telemetry::PackageInfo>, std::pair<int, OVR::OS::Telemetry::PackageInfo>*,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>&, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>**, long, 64l>,
   std::enable_if<__is_random_access_iterator<std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*>::value, void>::type*) */

undefined1  [16]
std::
move_backward<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
          (long param_1,long param_2,long *param_3,long param_4)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  byte *pbVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  
  if (param_2 != param_1) {
    do {
      lVar6 = param_4 - *param_3 >> 6;
      uVar8 = lVar6 - 1;
      if ((long)uVar8 < 1) {
        uVar10 = 0x40 - lVar6;
        uVar8 = 0x7f - lVar6;
        if (-1 < (long)uVar10) {
          uVar8 = uVar10;
        }
        plVar7 = param_3 + -((long)uVar8 >> 6);
        lVar6 = *plVar7 + ((uVar8 & 0x3ffffffffffffc0) - uVar10) * 0x40 + 0xfc0;
      }
      else {
        plVar7 = (long *)((long)param_3 + (uVar8 >> 3 & 0x1ffffffffffffff8));
        lVar6 = *plVar7 + (uVar8 & 0x3f) * 0x40;
      }
      lVar9 = param_2 - param_1 >> 6;
      lVar2 = (lVar6 - *plVar7) + 0x40;
      lVar1 = lVar2 >> 6;
      lVar2 = param_2 - lVar2;
      if (lVar9 <= lVar1) {
        lVar1 = lVar9;
        lVar2 = param_1;
      }
      if (param_2 != lVar2) {
        lVar9 = 0;
        do {
          puVar3 = (undefined4 *)(lVar6 + lVar9);
          pbVar11 = (byte *)(puVar3 + 2);
          *puVar3 = *(undefined4 *)(param_2 + lVar9 + -0x40);
          if ((*pbVar11 & 1) == 0) {
            *(undefined1 *)((long)puVar3 + 9) = 0;
            *pbVar11 = 0;
          }
          else {
            **(undefined1 **)(puVar3 + 6) = 0;
            *(undefined8 *)(puVar3 + 4) = 0;
            if ((*pbVar11 & 1) != 0) {
              operator_delete(*(void **)(puVar3 + 6));
              *(undefined8 *)(lVar6 + lVar9 + 8) = 0;
            }
          }
          lVar4 = param_2 + lVar9;
          uVar13 = *(undefined8 *)(lVar4 + -0x30);
          uVar12 = *(undefined8 *)(lVar4 + -0x38);
          lVar5 = lVar6 + lVar9;
          *(undefined8 *)(puVar3 + 6) = *(undefined8 *)(lVar4 + -0x28);
          *(undefined8 *)(puVar3 + 4) = uVar13;
          *(undefined8 *)pbVar11 = uVar12;
          *(undefined8 *)(lVar4 + -0x30) = 0;
          *(undefined8 *)(lVar4 + -0x28) = 0;
          *(undefined8 *)(lVar4 + -0x38) = 0;
          pbVar11 = (byte *)(lVar5 + 0x28);
          *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar4 + -0x20);
          if ((*pbVar11 & 1) == 0) {
            *(undefined1 *)(lVar5 + 0x29) = 0;
            *pbVar11 = 0;
          }
          else {
            **(undefined1 **)(lVar5 + 0x38) = 0;
            *(undefined8 *)(lVar5 + 0x30) = 0;
            if ((*pbVar11 & 1) != 0) {
              operator_delete(*(void **)(lVar5 + 0x38));
              *(undefined8 *)(lVar6 + lVar9 + 0x28) = 0;
            }
          }
          lVar4 = param_2 + lVar9;
          uVar13 = *(undefined8 *)(lVar4 + -0x10);
          uVar12 = *(undefined8 *)(lVar4 + -0x18);
          lVar9 = lVar9 + -0x40;
          *(undefined8 *)(lVar5 + 0x38) = *(undefined8 *)(lVar4 + -8);
          *(undefined8 *)(lVar5 + 0x30) = uVar13;
          *(undefined8 *)pbVar11 = uVar12;
          *(undefined8 *)(lVar4 + -0x10) = 0;
          *(undefined8 *)(lVar4 + -8) = 0;
          *(undefined8 *)(lVar4 + -0x18) = 0;
        } while (lVar2 - param_2 != lVar9);
      }
      if (lVar1 != 0) {
        uVar8 = (param_4 - *param_3 >> 6) - lVar1;
        if ((long)uVar8 < 1) {
          uVar10 = 0x3f - uVar8;
          uVar8 = 0x7e - uVar8;
          if (-1 < (long)uVar10) {
            uVar8 = uVar10;
          }
          param_3 = param_3 + -((long)uVar8 >> 6);
          param_4 = *param_3 + ((uVar8 & 0x3ffffffffffffc0) - uVar10) * 0x40 + 0xfc0;
        }
        else {
          param_3 = (long *)((long)param_3 + (uVar8 >> 3 & 0x1ffffffffffffff8));
          param_4 = *param_3 + (uVar8 & 0x3f) * 0x40;
        }
      }
      param_2 = lVar2;
    } while (lVar2 != param_1);
  }
  auVar14._8_8_ = param_4;
  auVar14._0_8_ = param_3;
  return auVar14;
}


// ==== 00104e70  __destroy<std::pair<int,OVR::OS::Telemetry::PackageInfo>>  size=68

/* void std::allocator_traits<std::allocator<std::pair<int, OVR::OS::Telemetry::PackageInfo> >
   >::__destroy<std::pair<int, OVR::OS::Telemetry::PackageInfo> >(std::integral_constant<bool,
   true>, std::allocator<std::pair<int, OVR::OS::Telemetry::PackageInfo> >&, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*) */

void std::allocator_traits<std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>::
     __destroy<std::pair<int,OVR::OS::Telemetry::PackageInfo>>
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  if ((*(byte *)(param_3 + 0x28) & 1) != 0) {
    operator_delete(*(void **)(param_3 + 0x38));
  }
  if ((*(byte *)(param_3 + 8) & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_3 + 0x18));
  return;
}


// ==== 00104eb4  move<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>  size=468

/* std::__deque_iterator<std::pair<int, OVR::OS::Telemetry::PackageInfo>, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*, std::pair<int, OVR::OS::Telemetry::PackageInfo>&,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>**, long, 64l> std::move<std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*, std::pair<int, OVR::OS::Telemetry::PackageInfo>,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>*, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>&, std::pair<int, OVR::OS::Telemetry::PackageInfo>**, long,
   64l>(std::pair<int, OVR::OS::Telemetry::PackageInfo>*, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*, std::__deque_iterator<std::pair<int,
   OVR::OS::Telemetry::PackageInfo>, std::pair<int, OVR::OS::Telemetry::PackageInfo>*,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>&, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>**, long, 64l>,
   std::enable_if<__is_random_access_iterator<std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*>::value, void>::type*) */

undefined1  [16]
std::
move<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
          (undefined4 *param_1,undefined4 *param_2,long *param_3,long param_4)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ulong uVar4;
  undefined4 *puVar5;
  long lVar6;
  ulong uVar7;
  byte *pbVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  
  if (param_1 != param_2) {
    do {
      lVar6 = (long)param_2 - (long)param_1 >> 6;
      lVar9 = (*param_3 - param_4) + 0x1000;
      lVar1 = lVar9 >> 6;
      puVar5 = (undefined4 *)((long)param_1 + lVar9);
      if (lVar6 <= lVar1) {
        lVar1 = lVar6;
        puVar5 = param_2;
      }
      if (param_1 != puVar5) {
        lVar9 = 0;
        do {
          puVar2 = (undefined4 *)((long)param_1 + lVar9);
          puVar3 = (undefined4 *)(param_4 + lVar9);
          pbVar8 = (byte *)(puVar3 + 2);
          *puVar3 = *puVar2;
          if ((*pbVar8 & 1) == 0) {
            *(undefined1 *)((long)puVar3 + 9) = 0;
            *pbVar8 = 0;
          }
          else {
            **(undefined1 **)(puVar3 + 6) = 0;
            *(undefined8 *)(puVar3 + 4) = 0;
            if ((*pbVar8 & 1) != 0) {
              operator_delete(*(void **)(puVar3 + 6));
              *(undefined8 *)(param_4 + lVar9 + 8) = 0;
            }
          }
          uVar11 = *(undefined8 *)(puVar2 + 4);
          uVar10 = *(undefined8 *)(puVar2 + 2);
          lVar6 = param_4 + lVar9;
          *(undefined8 *)(puVar3 + 6) = *(undefined8 *)(puVar2 + 6);
          *(undefined8 *)(puVar3 + 4) = uVar11;
          *(undefined8 *)pbVar8 = uVar10;
          *(undefined8 *)(puVar2 + 4) = 0;
          *(undefined8 *)(puVar2 + 6) = 0;
          *(undefined8 *)(puVar2 + 2) = 0;
          pbVar8 = (byte *)(lVar6 + 0x28);
          *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)(puVar2 + 8);
          if ((*pbVar8 & 1) == 0) {
            *(undefined1 *)(lVar6 + 0x29) = 0;
            *pbVar8 = 0;
          }
          else {
            **(undefined1 **)(lVar6 + 0x38) = 0;
            *(undefined8 *)(lVar6 + 0x30) = 0;
            if ((*pbVar8 & 1) != 0) {
              operator_delete(*(void **)(lVar6 + 0x38));
              *(undefined8 *)(param_4 + lVar9 + 0x28) = 0;
            }
          }
          uVar11 = *(undefined8 *)(puVar2 + 0xc);
          uVar10 = *(undefined8 *)(puVar2 + 10);
          lVar9 = lVar9 + 0x40;
          *(undefined8 *)(lVar6 + 0x38) = *(undefined8 *)(puVar2 + 0xe);
          *(undefined8 *)(lVar6 + 0x30) = uVar11;
          *(undefined8 *)pbVar8 = uVar10;
          *(undefined8 *)(puVar2 + 0xc) = 0;
          *(undefined8 *)(puVar2 + 0xe) = 0;
          *(undefined8 *)(puVar2 + 10) = 0;
        } while (puVar2 + 0x10 != puVar5);
      }
      if (lVar1 != 0) {
        uVar4 = lVar1 + (param_4 - *param_3 >> 6);
        if ((long)uVar4 < 1) {
          uVar7 = 0x3f - uVar4;
          uVar4 = 0x7e - uVar4;
          if (-1 < (long)uVar7) {
            uVar4 = uVar7;
          }
          param_3 = param_3 + -((long)uVar4 >> 6);
          param_4 = *param_3 + ((uVar4 & 0x3ffffffffffffc0) - uVar7) * 0x40 + 0xfc0;
        }
        else {
          param_3 = (long *)((long)param_3 + (uVar4 >> 3 & 0x1ffffffffffffff8));
          param_4 = *param_3 + (uVar4 & 0x3f) * 0x40;
        }
      }
      param_1 = puVar5;
    } while (puVar5 != param_2);
  }
  auVar12._8_8_ = param_4;
  auVar12._0_8_ = param_3;
  return auVar12;
}


// ==== 00105088  __add_front_capacity  size=760

/* std::deque<std::pair<int, OVR::OS::Telemetry::PackageInfo>, std::allocator<std::pair<int,
   OVR::OS::Telemetry::PackageInfo> > >::__add_front_capacity() */

void __thiscall
std::
deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
::__add_front_capacity
          (deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
           *this)

{
  size_t __n;
  long lVar1;
  pair *ppVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  pair *ppVar9;
  pair *ppVar10;
  pair *ppVar11;
  pair *local_88;
  pair *local_80;
  pair *local_78;
  pair *local_70;
  pair *local_68;
  deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
  *pdStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar3 = *(long *)(this + 0x10) - *(long *)(this + 8);
  lVar4 = 0;
  if (uVar3 != 0) {
    lVar4 = uVar3 * 8 + -1;
  }
  if ((ulong)(lVar4 - (*(long *)(this + 0x28) + *(long *)(this + 0x20))) < 0x40) {
    uVar7 = *(long *)(this + 0x18) - *(long *)this;
    if (uVar3 < uVar7) {
      if (*(long *)(this + 8) == *(long *)this) {
        local_80 = (pair *)operator_new(0x1000);
        __split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
        ::push_back((__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
                     *)this,&local_80);
        local_80 = *(pair **)(*(long *)(this + 0x10) + -8);
        *(undefined8 **)(this + 0x10) = (undefined8 *)(*(long *)(this + 0x10) + -8);
        __split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
        ::push_front((__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
                      *)this,&local_80);
      }
      else {
        local_80 = (pair *)operator_new(0x1000);
        __split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
        ::push_front((__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
                      *)this,&local_80);
      }
      if (*(long *)(this + 0x10) - *(long *)(this + 8) == 8) {
        lVar4 = 0x20;
      }
      else {
        lVar4 = *(long *)(this + 0x20) + 0x40;
      }
      *(long *)(this + 0x20) = lVar4;
    }
    else {
      uVar3 = (long)uVar7 >> 2;
      if (uVar7 == 0) {
        uVar3 = 1;
      }
      pdStack_60 = this + 0x18;
      local_68 = (pair *)0x0;
      if (uVar3 >> 0x3d != 0) {
LAB_00105378:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_80 = (pair *)operator_new(uVar3 << 3);
      local_68 = local_80 + uVar3 * 8;
      local_78 = local_80;
      local_70 = local_80;
      local_88 = (pair *)operator_new(0x1000);
      __split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>&>
      ::push_back((__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>&>
                   *)&local_80,&local_88);
      ppVar11 = *(pair **)(this + 8);
      ppVar9 = *(pair **)(this + 0x10);
      if (ppVar11 != ppVar9) {
        do {
          ppVar2 = local_70;
          ppVar9 = local_78;
          ppVar10 = local_80;
          if (local_70 == local_68) {
            if (local_78 < local_80 || (long)local_78 - (long)local_80 == 0) {
              uVar3 = (long)local_68 - (long)local_80 >> 2;
              if ((long)local_68 - (long)local_80 == 0) {
                uVar3 = 1;
              }
              if (uVar3 >> 0x3d != 0) goto LAB_00105378;
              local_80 = (pair *)operator_new(uVar3 << 3);
              local_78 = local_80 + (uVar3 & 0x7ffffffffffffffc) * 2;
              local_68 = local_80 + uVar3 * 8;
              local_70 = local_78;
              for (; ppVar9 != ppVar2; ppVar9 = ppVar9 + 8) {
                *(undefined8 *)local_70 = *(undefined8 *)ppVar9;
                local_70 = local_70 + 8;
              }
              if (ppVar10 != (pair *)0x0) {
                operator_delete(ppVar10);
              }
            }
            else {
              lVar6 = (long)local_78 - (long)local_80 >> 3;
              lVar4 = lVar6 + 2;
              if (-1 < lVar6 + 1) {
                lVar4 = lVar6 + 1;
              }
              __n = (long)local_68 - (long)local_78;
              ppVar9 = local_78 + (lVar4 >> 1) * -8;
              if (__n != 0) {
                memmove(ppVar9,local_78,__n);
              }
              local_70 = ppVar9 + ((long)__n >> 3) * 8;
              local_78 = local_78 + (lVar4 >> 1) * -8;
            }
          }
          ppVar10 = ppVar11 + 8;
          *(undefined8 *)local_70 = *(undefined8 *)ppVar11;
          local_70 = local_70 + 8;
          ppVar9 = *(pair **)(this + 0x10);
          ppVar11 = ppVar10;
        } while (ppVar10 != ppVar9);
        ppVar11 = *(pair **)(this + 8);
      }
      ppVar10 = *(pair **)this;
      *(pair **)this = local_80;
      uVar8 = *(undefined8 *)(this + 0x18);
      *(pair **)(this + 8) = local_78;
      *(pair **)(this + 0x10) = local_70;
      *(pair **)(this + 0x18) = local_68;
      if ((long)local_70 - (long)local_78 == 8) {
        lVar4 = 0x20;
      }
      else {
        lVar4 = *(long *)(this + 0x20) + 0x40;
      }
      *(long *)(this + 0x20) = lVar4;
      local_70 = ppVar9;
      if ((long)ppVar9 - (long)ppVar11 != 0) {
        local_70 = ppVar9 + (((long)ppVar9 - (long)ppVar11) - 8U >> 3 ^ 0xffffffffffffffff) * 8;
      }
      local_80 = ppVar10;
      local_78 = ppVar11;
      local_68 = (pair *)uVar8;
      if (ppVar10 != (pair *)0x0) {
        operator_delete(ppVar10);
      }
    }
  }
  else {
    *(long *)(this + 0x20) = *(long *)(this + 0x20) + 0x40;
    puVar5 = (undefined8 *)(*(long *)(this + 0x10) + -8);
    local_80 = (pair *)*puVar5;
    *(undefined8 **)(this + 0x10) = puVar5;
    __split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
    ::push_front((__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
                  *)this,&local_80);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00105380  push_front  size=280

/* std::__split_buffer<std::pair<int, OVR::OS::Telemetry::PackageInfo>*,
   std::allocator<std::pair<int, OVR::OS::Telemetry::PackageInfo>*> >::push_front(std::pair<int,
   OVR::OS::Telemetry::PackageInfo>* const&) */

void __thiscall
std::
__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
::push_front(__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
             *this,pair **param_1)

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
  
  __src = *(undefined8 **)(this + 8);
  puVar8 = __src;
  if (__src == *(undefined8 **)this) {
    puVar9 = *(undefined8 **)(this + 0x10);
    puVar8 = *(undefined8 **)(this + 0x18);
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
        puVar9 = *(undefined8 **)(this + 0x10);
      }
      *(undefined8 **)(this + 8) = puVar8;
      *(undefined8 **)(this + 0x10) = puVar9 + (lVar1 >> 1);
    }
    else {
      lVar1 = (long)puVar8 - (long)*(undefined8 **)this;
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
        __src = *(undefined8 **)this;
      }
      *(void **)this = pvVar2;
      *(undefined8 **)(this + 8) = puVar8;
      *(undefined8 **)(this + 0x10) = puVar6;
      *(void **)(this + 0x18) = (void *)((long)pvVar2 + uVar4 * 8);
      if (__src != (undefined8 *)0x0) {
        operator_delete(__src);
        puVar8 = *(undefined8 **)(this + 8);
      }
    }
  }
  puVar8[-1] = *param_1;
  *(long *)(this + 8) = *(long *)(this + 8) + -8;
  return;
}


// ==== 00105498  push_front  size=280

/* std::__split_buffer<std::pair<int, OVR::OS::Telemetry::PackageInfo>*,
   std::allocator<std::pair<int, OVR::OS::Telemetry::PackageInfo>*> >::push_front(std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*&&) */

void __thiscall
std::
__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
::push_front(__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
             *this,pair **param_1)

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
  
  __src = *(undefined8 **)(this + 8);
  puVar8 = __src;
  if (__src == *(undefined8 **)this) {
    puVar9 = *(undefined8 **)(this + 0x10);
    puVar8 = *(undefined8 **)(this + 0x18);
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
        puVar9 = *(undefined8 **)(this + 0x10);
      }
      *(undefined8 **)(this + 8) = puVar8;
      *(undefined8 **)(this + 0x10) = puVar9 + (lVar1 >> 1);
    }
    else {
      lVar1 = (long)puVar8 - (long)*(undefined8 **)this;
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
        __src = *(undefined8 **)this;
      }
      *(void **)this = pvVar2;
      *(undefined8 **)(this + 8) = puVar8;
      *(undefined8 **)(this + 0x10) = puVar6;
      *(void **)(this + 0x18) = (void *)((long)pvVar2 + uVar4 * 8);
      if (__src != (undefined8 *)0x0) {
        operator_delete(__src);
        puVar8 = *(undefined8 **)(this + 8);
      }
    }
  }
  puVar8[-1] = *param_1;
  *(long *)(this + 8) = *(long *)(this + 8) + -8;
  return;
}


// ==== 001055b0  push_back  size=288

/* std::__split_buffer<std::pair<int, OVR::OS::Telemetry::PackageInfo>*,
   std::allocator<std::pair<int, OVR::OS::Telemetry::PackageInfo>*> >::push_back(std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*&&) */

void __thiscall
std::
__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
::push_back(__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
            *this,pair **param_1)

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


// ==== 001056d0  push_back  size=288

/* std::__split_buffer<std::pair<int, OVR::OS::Telemetry::PackageInfo>*,
   std::allocator<std::pair<int, OVR::OS::Telemetry::PackageInfo>*>&>::push_back(std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*&&) */

void __thiscall
std::
__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>&>
::push_back(__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>&>
            *this,pair **param_1)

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


// ==== 001057f0  PackageInfoManager  size=36

/* OVR::OS::Telemetry::PackageInfoManager::PackageInfoManager(OVR::OS::Telemetry::PackageInfoProvider
   const&) */

void __thiscall
OVR::OS::Telemetry::PackageInfoManager::PackageInfoManager
          (PackageInfoManager *this,PackageInfoProvider *param_1)

{
  *(undefined **)this = PTR_vtable_001082b0 + 0x10;
  *(PackageInfoProvider **)(this + 8) = param_1;
  PackageInfoLRU::PackageInfoLRU((PackageInfoLRU *)(this + 0x10),0x14);
  return;
}


// ==== 00105814  getPackageInfo  size=980

/* OVR::OS::Telemetry::PackageInfoManager::getPackageInfo(std::string const&, int) */

void OVR::OS::Telemetry::PackageInfoManager::getPackageInfo(string *param_1,int param_2)

{
  size_t sVar1;
  ulong uVar2;
  size_t __n;
  string *__s2;
  string sVar3;
  long lVar4;
  string *psVar5;
  string *psVar6;
  bool bVar7;
  int iVar8;
  byte *pbVar9;
  string *psVar10;
  int in_w2;
  string *in_x8;
  size_t sVar11;
  string *__s1;
  string *psVar12;
  string *psVar13;
  undefined8 uVar14;
  ulong local_170;
  ulong uStack_168;
  void *local_160;
  undefined8 local_158;
  ulong local_150;
  undefined8 uStack_148;
  void *local_140;
  ulong local_130;
  undefined8 uStack_128;
  void *local_120;
  ulong local_118;
  ulong uStack_110;
  void *local_108;
  Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code> local_100 [16];
  void *local_f0;
  char local_e8;
  undefined8 local_e0 [2];
  char local_d0;
  string *local_c8;
  string *psStack_c0;
  char local_b0;
  string local_a8 [16];
  void *local_98;
  undefined8 local_90;
  string local_88 [16];
  void *local_78;
  char local_70;
  long local_68;
  
  pbVar9 = (byte *)(ulong)(uint)param_2;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  std::string::string<decltype(nullptr)>((string *)&local_118,"");
  std::string::string<decltype(nullptr)>((string *)&local_130,"");
  PackageInfoLRU::getCached((int)(PackageInfoLRU *)(param_1 + 0x10));
  if (local_70 == '\0') {
    if (in_w2 != 1000) {
      (**(code **)(**(long **)(param_1 + 8) + 0x10))(&local_c8,*(long **)(param_1 + 8),in_w2);
      if (local_b0 == '\x02') {
LAB_00105974:
        std::string::string(in_x8,(string *)&local_118);
        *(undefined8 *)(in_x8 + 0x18) = 0;
        std::string::string(in_x8 + 0x20,(string *)&local_130);
      }
      else {
        Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code>::requireValue
                  ((Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code> *
                   )&local_c8);
        psVar10 = psStack_c0;
        psVar13 = local_c8;
        if (local_c8 != psStack_c0) {
          __n = *(size_t *)(pbVar9 + 8);
          __s2 = *(string **)(pbVar9 + 0x10);
          psVar12 = local_c8;
          if ((*pbVar9 & 1) == 0) {
            __s2 = (string *)(pbVar9 + 1);
            __n = (ulong)(*pbVar9 >> 1);
          }
          do {
            sVar3 = *psVar12;
            sVar11 = (size_t)((byte)sVar3 >> 1);
            sVar1 = sVar11;
            if (((byte)sVar3 & 1) != 0) {
              sVar1 = *(size_t *)(psVar12 + 8);
            }
            if (sVar1 == __n) {
              __s1 = *(string **)(psVar12 + 0x10);
              if (((byte)sVar3 & 1) == 0) {
                __s1 = psVar12 + 1;
              }
              psVar5 = psVar12;
              psVar6 = __s2;
              sVar1 = __n;
              psVar13 = psVar12;
              if (((byte)sVar3 & 1) == 0) {
                while( true ) {
                  if (sVar1 == 0) goto LAB_00105a40;
                  if (psVar5[1] != *psVar6) break;
                  sVar11 = sVar11 - 1;
                  psVar5 = psVar5 + 1;
                  psVar6 = psVar6 + 1;
                  sVar1 = sVar11;
                }
              }
              else if ((__n == 0) || (iVar8 = memcmp(__s1,__s2,__n), iVar8 == 0)) break;
            }
            psVar12 = psVar12 + 0x18;
            psVar13 = psVar10;
          } while (psVar12 != psVar10);
        }
LAB_00105a40:
        if (psVar13 != psVar10) {
          std::string::operator=((string *)&local_118,psVar13);
        }
        uVar2 = local_118 >> 1 & 0x7f;
        if ((local_118 & 1) != 0) {
          uVar2 = uStack_110;
        }
        if (uVar2 == 0) {
          Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code>::
          requireValue((Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code>
                        *)&local_c8);
          if (psStack_c0 == local_c8) goto LAB_00105974;
          Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code>::
          requireValue((Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code>
                        *)&local_c8);
          std::string::operator=((string *)&local_118,local_c8);
        }
        (**(code **)(**(long **)(param_1 + 8) + 0x18))(local_e0,*(long **)(param_1 + 8),&local_118);
        if (local_d0 == '\x02') {
          uVar14 = 0;
        }
        else {
          Expected<long,std::error_code>::requireValue((Expected<long,std::error_code> *)local_e0);
          uVar14 = local_e0[0];
        }
        (**(code **)(**(long **)(param_1 + 8) + 0x20))(local_100,*(long **)(param_1 + 8),&local_118)
        ;
        if (local_e8 == '\x02') {
          bVar7 = true;
        }
        else {
          Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code>::
          requireValue(local_100);
          std::string::operator=((string *)&local_130,(string *)local_100);
          bVar7 = local_e8 == '\x02';
        }
        uStack_168 = uStack_110;
        local_170 = local_118;
        uStack_148 = uStack_128;
        local_150 = local_130;
        local_118 = 0;
        uStack_110 = 0;
        local_140 = local_120;
        local_160 = local_108;
        local_108 = (void *)0x0;
        local_130 = 0;
        uStack_128 = 0;
        local_120 = (void *)0x0;
        local_158 = uVar14;
        if ((local_d0 != '\x02') && (!bVar7)) {
          PackageInfoLRU::setCache
                    ((PackageInfoLRU *)(param_1 + 0x10),in_w2,(PackageInfo *)&local_170);
        }
        std::string::string(in_x8,(string *)&local_170);
        *(undefined8 *)(in_x8 + 0x18) = local_158;
        std::string::string(in_x8 + 0x20,(string *)&local_150);
        if ((local_150 & 1) != 0) {
          operator_delete(local_140);
        }
        if ((local_170 & 1) != 0) {
          operator_delete(local_160);
        }
        if ((local_e8 == '\x01') && (((byte)local_100[0] & 1) != 0)) {
          operator_delete(local_f0);
        }
      }
      if (local_b0 == '\x01') {
        std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
                  ((__vector_base<std::string,std::allocator<std::string>> *)&local_c8);
      }
      goto LAB_001058d8;
    }
    std::string::string<decltype(nullptr)>(in_x8,"system");
    psVar10 = (string *)&local_130;
    *(undefined8 *)(in_x8 + 0x18) = 0;
  }
  else {
    std::string::string(in_x8,local_a8);
    psVar10 = local_88;
    *(undefined8 *)(in_x8 + 0x18) = local_90;
  }
  std::string::string(in_x8 + 0x20,psVar10);
LAB_001058d8:
  if (local_70 != '\0') {
    if (((byte)local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    if (((byte)local_a8[0] & 1) != 0) {
      operator_delete(local_98);
    }
  }
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
  if ((local_118 & 1) != 0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00105be8  string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong *puVar3;
  ulong *puVar4;
  size_t __n;
  vector<std::string,std::allocator<std::string>> *this_00;
  string *__dest;
  ulong uVar5;
  undefined1 auVar6 [12];
  undefined8 uStack_90;
  ulong *puStack_88;
  ulong *puStack_80;
  ulong uStack_78;
  ulong uStack_70;
  void *pvStack_68;
  char cStack_60;
  long lStack_58;
  undefined1 *puStack_50;
  code *pcStack_48;
  char *pcStack_40;
  string *psStack_38;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
    auVar6 = std::__basic_string_common<true>::__throw_length_error();
    pcStack_48 = OVR::OS::Telemetry::PackageInfoManager::getPackageNames;
    lVar1 = tpidr_el0;
    lStack_58 = *(long *)(lVar1 + 0x28);
    puStack_88 = (ulong *)0x0;
    puStack_80 = (ulong *)0x0;
    uStack_90 = 0;
    pcStack_40 = param_1;
    psStack_38 = this;
    if (auVar6._8_4_ == 1000) {
      puStack_50 = &stack0xffffffffffffffd0;
      string<decltype(nullptr)>((string *)&uStack_78,"system");
      if (puStack_88 < puStack_80) {
        puStack_88[2] = (ulong)pvStack_68;
        puStack_88[1] = uStack_70;
        *puStack_88 = uStack_78;
        uStack_70 = 0;
        pvStack_68 = (void *)0x0;
        uStack_78 = 0;
        puStack_88 = puStack_88 + 3;
      }
      else {
        vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
                  ((vector<std::string,std::allocator<std::string>> *)&uStack_90,
                   (string *)&uStack_78);
        if ((uStack_78 & 1) != 0) {
          operator_delete(pvStack_68);
        }
      }
    }
    else {
      puStack_50 = &stack0xffffffffffffffd0;
      (**(code **)(**(long **)(auVar6._0_8_ + 8) + 0x10))(&uStack_78);
      if (cStack_60 != '\x02') {
        OVR::OS::Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code>::
        requireValue((Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code>
                      *)&uStack_78);
        vector<std::string,std::allocator<std::string>>::vector(this_00,(vector *)&uStack_78);
        if (cStack_60 == '\x01') {
          __vector_base<std::string,std::allocator<std::string>>::~__vector_base
                    ((__vector_base<std::string,std::allocator<std::string>> *)&uStack_78);
        }
        goto LAB_00105d74;
      }
    }
    puVar4 = puStack_80;
    puVar3 = puStack_88;
    uVar2 = uStack_90;
    uStack_90 = 0;
    puStack_88 = (ulong *)0x0;
    puStack_80 = (ulong *)0x0;
    *(ulong **)(this_00 + 8) = puVar3;
    *(undefined8 *)this_00 = uVar2;
    *(ulong **)(this_00 + 0x10) = puVar4;
LAB_00105d74:
    __vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&uStack_90);
    if (*(long *)(lVar1 + 0x28) != lStack_58) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if (__n < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)__n << 1,0);
    if (__n == 0) goto LAB_00105c64;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar5);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar5 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_00105c64:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 00105c80  getPackageNames  size=288

/* OVR::OS::Telemetry::PackageInfoManager::getPackageNames(int) */

void OVR::OS::Telemetry::PackageInfoManager::getPackageNames(int param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong *puVar3;
  ulong *puVar4;
  int in_w1;
  vector<std::string,std::allocator<std::string>> *in_x8;
  undefined8 local_60;
  ulong *puStack_58;
  ulong *local_50;
  ulong local_48;
  ulong uStack_40;
  void *local_38;
  char local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  puStack_58 = (ulong *)0x0;
  local_50 = (ulong *)0x0;
  local_60 = 0;
  if (in_w1 == 1000) {
    std::string::string<decltype(nullptr)>((string *)&local_48,"system");
    if (puStack_58 < local_50) {
      puStack_58[2] = (ulong)local_38;
      puStack_58[1] = uStack_40;
      *puStack_58 = local_48;
      uStack_40 = 0;
      local_38 = (void *)0x0;
      local_48 = 0;
      puStack_58 = puStack_58 + 3;
    }
    else {
      std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
                ((vector<std::string,std::allocator<std::string>> *)&local_60,(string *)&local_48);
      if ((local_48 & 1) != 0) {
        operator_delete(local_38);
      }
    }
  }
  else {
    (**(code **)(**(long **)((ulong)(uint)param_1 + 8) + 0x10))(&local_48);
    if (local_30 != '\x02') {
      Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code>::requireValue
                ((Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code> *)
                 &local_48);
      std::vector<std::string,std::allocator<std::string>>::vector(in_x8,(vector *)&local_48);
      if (local_30 == '\x01') {
        std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
                  ((__vector_base<std::string,std::allocator<std::string>> *)&local_48);
      }
      goto LAB_00105d74;
    }
  }
  puVar4 = local_50;
  puVar3 = puStack_58;
  uVar2 = local_60;
  local_60 = 0;
  puStack_58 = (ulong *)0x0;
  local_50 = (ulong *)0x0;
  *(ulong **)(in_x8 + 8) = puVar3;
  *(undefined8 *)in_x8 = uVar2;
  *(ulong **)(in_x8 + 0x10) = puVar4;
LAB_00105d74:
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)&local_60);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00105da0  vector  size=128

/* std::vector<std::string, std::allocator<std::string > >::vector(std::vector<std::string,
   std::allocator<std::string > > const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::vector
          (vector<std::string,std::allocator<std::string>> *this,vector *param_1)

{
  string *psVar1;
  string *this_00;
  string *psVar2;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)(param_1 + 8) - *(long *)param_1 != 0) {
    __vallocate(this,(*(long *)(param_1 + 8) - *(long *)param_1 >> 3) * -0x5555555555555555);
    psVar2 = *(string **)param_1;
    psVar1 = *(string **)(param_1 + 8);
    if (psVar2 != psVar1) {
      this_00 = *(string **)(this + 8);
      do {
        std::string::string(this_00,psVar2);
        psVar2 = psVar2 + 0x18;
        this_00 = (string *)(*(long *)(this + 8) + 0x18);
        *(string **)(this + 8) = this_00;
      } while (psVar1 != psVar2);
    }
  }
  return;
}


// ==== 00105e20  ~PackageInfoManager  size=52

/* OVR::OS::Telemetry::PackageInfoManager::~PackageInfoManager() */

void __thiscall
OVR::OS::Telemetry::PackageInfoManager::~PackageInfoManager(PackageInfoManager *this)

{
  *(undefined **)this = PTR_vtable_001082b0 + 0x10;
  std::
  __deque_base<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
  ::~__deque_base((__deque_base<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
                   *)(this + 0x40));
  std::mutex::~mutex((mutex *)(this + 0x10));
  return;
}


// ==== 00105e54  ~PackageInfoManager  size=64

/* OVR::OS::Telemetry::PackageInfoManager::~PackageInfoManager() */

void __thiscall
OVR::OS::Telemetry::PackageInfoManager::~PackageInfoManager(PackageInfoManager *this)

{
  *(undefined **)this = PTR_vtable_001082b0 + 0x10;
  std::
  __deque_base<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
  ::~__deque_base((__deque_base<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
                   *)(this + 0x40));
  std::mutex::~mutex((mutex *)(this + 0x10));
  operator_delete(this);
  return;
}


// ==== 00105e94  ~__deque_base  size=72

/* std::__deque_base<std::pair<int, OVR::OS::Telemetry::PackageInfo>, std::allocator<std::pair<int,
   OVR::OS::Telemetry::PackageInfo> > >::~__deque_base() */

void __thiscall
std::
__deque_base<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
::~__deque_base(__deque_base<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
                *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  clear(this);
  puVar1 = *(undefined8 **)(this + 0x10);
  for (puVar2 = *(undefined8 **)(this + 8); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    operator_delete((void *)*puVar2);
  }
  __split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
  ::~__split_buffer((__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
                     *)this);
  return;
}


// ==== 00105edc  clear  size=272

/* std::__deque_base<std::pair<int, OVR::OS::Telemetry::PackageInfo>, std::allocator<std::pair<int,
   OVR::OS::Telemetry::PackageInfo> > >::clear() */

void __thiscall
std::
__deque_base<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
::clear(__deque_base<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
        *this)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  
  puVar2 = *(undefined8 **)(this + 8);
  puVar4 = *(undefined8 **)(this + 0x10);
  if (puVar4 != puVar2) {
    uVar5 = *(ulong *)(this + 0x20);
    plVar7 = (long *)((long)puVar2 + (uVar5 >> 3 & 0x1ffffffffffffff8));
    lVar6 = *plVar7 + (uVar5 & 0x3f) * 0x40;
    lVar1 = *(long *)((long)puVar2 + (*(long *)(this + 0x28) + uVar5 >> 3 & 0x1ffffffffffffff8)) +
            (*(long *)(this + 0x28) + uVar5 & 0x3f) * 0x40;
    if (lVar1 != lVar6) {
      do {
        allocator_traits<std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>::
        __destroy<std::pair<int,OVR::OS::Telemetry::PackageInfo>>();
        lVar6 = lVar6 + 0x40;
        if (lVar6 - *plVar7 == 0x1000) {
          plVar7 = plVar7 + 1;
          lVar6 = *plVar7;
        }
      } while (lVar1 != lVar6);
      puVar2 = *(undefined8 **)(this + 8);
      puVar4 = *(undefined8 **)(this + 0x10);
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  lVar6 = (long)puVar4 - (long)puVar2;
  while (uVar5 = lVar6 >> 3, 2 < uVar5) {
    operator_delete((void *)*puVar2);
    puVar2 = (undefined8 *)(*(long *)(this + 8) + 8);
    *(undefined8 **)(this + 8) = puVar2;
    lVar6 = *(long *)(this + 0x10) - (long)puVar2;
  }
  if (uVar5 == 1) {
    uVar3 = 0x20;
  }
  else {
    if (uVar5 != 2) {
      return;
    }
    uVar3 = 0x40;
  }
  *(undefined8 *)(this + 0x20) = uVar3;
  return;
}


// ==== 00105fec  ~__split_buffer  size=48

/* std::__split_buffer<std::pair<int, OVR::OS::Telemetry::PackageInfo>*,
   std::allocator<std::pair<int, OVR::OS::Telemetry::PackageInfo>*> >::~__split_buffer() */

void __thiscall
std::
__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
::~__split_buffer(__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
                  *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x10) - *(long *)(this + 8);
  if (lVar1 != 0) {
    *(ulong *)(this + 0x10) = *(long *)(this + 0x10) + (lVar1 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0010601c  requireValue  size=64

/* OVR::OS::Expected<std::vector<std::string, std::allocator<std::string > >,
   std::error_code>::requireValue() const */

void __thiscall
OVR::OS::Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code>::
requireValue(Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code> *this)

{
  if (this[0x18] ==
      (Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code>)0x1) {
    return;
  }
  __android_log_assert(0,0,"%s:%u PANIC","requireValue",0x417);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010605c  requireValue  size=64

/* OVR::OS::Expected<long, std::error_code>::requireValue() const */

void __thiscall
OVR::OS::Expected<long,std::error_code>::requireValue(Expected<long,std::error_code> *this)

{
  if (this[0x10] == (Expected<long,std::error_code>)0x1) {
    return;
  }
  __android_log_assert(0,0,"%s:%u PANIC","requireValue",0x417);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010609c  ~__vector_base  size=56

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


// ==== 001060d4  clear  size=84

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


// ==== 00106128  __push_back_slow_path<std::string>  size=352

/* void std::vector<std::string, std::allocator<std::string > >::__push_back_slow_path<std::string
   >(std::string&&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
  uVar1 = uVar4 + 1;
  if (uVar1 < 0xaaaaaaaaaaaaaab) {
    lVar7 = *(long *)(this + 0x10) - *(long *)this >> 3;
    uVar6 = 0xaaaaaaaaaaaaaaa;
    if (((ulong)(lVar7 * -0x5555555555555555) < 0x555555555555555) &&
       (uVar5 = lVar7 * 0x5555555555555556, uVar6 = uVar1, uVar1 <= uVar5)) {
      uVar6 = uVar5;
    }
    __split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60,uVar6,uVar4,
               (allocator *)(this + 0x10));
    uVar9 = *(undefined8 *)(param_1 + 8);
    uVar8 = *(undefined8 *)param_1;
    local_50[2] = *(undefined8 *)(param_1 + 0x10);
    local_50[1] = uVar9;
    *local_50 = uVar8;
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    puVar2 = local_50 + 3;
    local_60 = *(undefined8 **)this;
    local_50 = *(undefined8 **)(this + 8);
    if (local_50 != local_60) {
      do {
        uVar9 = local_50[-2];
        uVar8 = local_50[-3];
        local_58[-1] = local_50[-1];
        local_58[-2] = uVar9;
        local_58[-3] = uVar8;
        local_50[-2] = 0;
        local_50[-1] = 0;
        local_50[-3] = 0;
        local_50 = local_50 + -3;
        local_58 = local_58 + -3;
      } while (local_60 != local_50);
      local_60 = *(undefined8 **)this;
      local_50 = *(undefined8 **)(this + 8);
    }
    *(undefined8 **)this = local_58;
    *(undefined8 **)(this + 8) = puVar2;
    uVar8 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = local_48;
    local_58 = local_60;
    local_48 = uVar8;
    __split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60);
    if (*(long *)(lVar3 + 0x28) == local_38) {
      return;
    }
  }
  else {
    std::__vector_base_common<true>::__throw_length_error();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00106288  __split_buffer  size=116

/* std::__split_buffer<std::string, std::allocator<std::string >&>::__split_buffer(unsigned long,
   unsigned long, std::allocator<std::string >&) */

void __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
          (__split_buffer<std::string,std::allocator<std::string>&> *this,ulong param_1,
          ulong param_2,allocator *param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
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


// ==== 001062fc  ~__split_buffer  size=56

/* std::__split_buffer<std::string, std::allocator<std::string >&>::~__split_buffer() */

void __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
          (__split_buffer<std::string,std::allocator<std::string>&> *this)

{
  __destruct_at_end(this,*(string **)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00106334  __destruct_at_end  size=84

/* std::__split_buffer<std::string, std::allocator<std::string >&>::__destruct_at_end(std::string*)
    */

void __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::__destruct_at_end
          (__split_buffer<std::string,std::allocator<std::string>&> *this,string *param_1)

{
  string *psVar1;
  string *psVar2;
  
  psVar2 = *(string **)(this + 0x10);
  while (psVar1 = psVar2, psVar1 != param_1) {
    *(string **)(this + 0x10) = psVar1 + -0x18;
    psVar2 = psVar1 + -0x18;
    if (((byte)psVar1[-0x18] & 1) != 0) {
      operator_delete(*(void **)(psVar1 + -8));
      psVar2 = *(string **)(this + 0x10);
    }
  }
  return;
}


// ==== 00106388  __vallocate  size=80

/* std::vector<std::string, std::allocator<std::string > >::__vallocate(unsigned long) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::__vallocate
          (vector<std::string,std::allocator<std::string>> *this,ulong param_1)

{
  long lVar1;
  long *plVar2;
  void *pvVar3;
  undefined8 *extraout_x8;
  String16 aSStack_70 [8];
  long *plStack_68;
  long *plStack_60;
  long lStack_58;
  undefined1 *puStack_50;
  code *pcStack_48;
  
  if (param_1 < 0xaaaaaaaaaaaaaab) {
    pvVar3 = operator_new(param_1 * 0x18);
    *(void **)this = pvVar3;
    *(void **)(this + 8) = pvVar3;
    *(void **)(this + 0x10) = (void *)((long)pvVar3 + param_1 * 0x18);
    return;
  }
  std::__vector_base_common<true>::__throw_length_error();
  pcStack_48 = OVR::OS::Telemetry::PackageInfoProvider::getPackageManagerService;
  lVar1 = tpidr_el0;
  lStack_58 = *(long *)(lVar1 + 0x28);
  puStack_50 = &stack0xffffffffffffffe0;
  android::defaultServiceManager();
  plVar2 = plStack_68;
  android::String16::String16(aSStack_70,"package_native");
  (**(code **)(*plVar2 + 0x20))(&plStack_60,plVar2,aSStack_70);
  android::String16::~String16(aSStack_70);
  if (plStack_68 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plStack_68 + *(long *)(*plStack_68 + -0x18)));
  }
  if (plStack_60 == (long *)0x0) {
    *extraout_x8 = 0;
  }
  else {
    android::content::pm::IPackageManagerNative::asInterface((sp *)&plStack_60);
    if (plStack_60 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plStack_60 + *(long *)(*plStack_60 + -0x18)));
    }
  }
  if (*(long *)(lVar1 + 0x28) == lStack_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001063d8  getPackageManagerService  size=220

/* OVR::OS::Telemetry::PackageInfoProvider::getPackageManagerService() const */

void __thiscall
OVR::OS::Telemetry::PackageInfoProvider::getPackageManagerService(PackageInfoProvider *this)

{
  long lVar1;
  long *plVar2;
  undefined8 *in_x8;
  String16 aSStack_50 [8];
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  android::defaultServiceManager();
  plVar2 = local_48;
  android::String16::String16(aSStack_50,"package_native");
  (**(code **)(*plVar2 + 0x20))(&local_40,plVar2,aSStack_50);
  android::String16::~String16(aSStack_50);
  if (local_48 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
  }
  if (local_40 == (long *)0x0) {
    *in_x8 = 0;
  }
  else {
    android::content::pm::IPackageManagerNative::asInterface((sp *)&local_40);
    if (local_40 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001064b4  getPermissionService  size=220

/* OVR::OS::Telemetry::PackageInfoProvider::getPermissionService() const */

void __thiscall
OVR::OS::Telemetry::PackageInfoProvider::getPermissionService(PackageInfoProvider *this)

{
  long lVar1;
  long *plVar2;
  undefined8 *in_x8;
  String16 aSStack_50 [8];
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  android::defaultServiceManager();
  plVar2 = local_48;
  android::String16::String16(aSStack_50,"permission");
  (**(code **)(*plVar2 + 0x20))(&local_40,plVar2,aSStack_50);
  android::String16::~String16(aSStack_50);
  if (local_48 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
  }
  if (local_40 == (long *)0x0) {
    *in_x8 = 0;
  }
  else {
    android::IPermissionController::asInterface((sp *)&local_40);
    if (local_40 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00106590  getPackageNames  size=588

/* OVR::OS::Telemetry::PackageInfoProvider::getPackageNames(int) const */

void OVR::OS::Telemetry::PackageInfoProvider::getPackageNames(int param_1)

{
  undefined *puVar1;
  String16 *pSVar2;
  long lVar3;
  char *__src;
  String16 *pSVar4;
  long lVar5;
  size_t __n;
  void *__dest;
  undefined8 uVar6;
  undefined4 in_w1;
  undefined8 *in_x8;
  ulong uVar7;
  undefined8 local_d0;
  ulong *puStack_c8;
  ulong *local_c0;
  undefined *local_b8 [2];
  long local_a8;
  long *local_90;
  ulong local_88;
  size_t sStack_80;
  void *local_78;
  char *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  getPermissionService((PackageInfoProvider *)(ulong)(uint)param_1);
  if (local_90 == (long *)0x0) {
    uVar6 = std::generic_category();
    *in_x8 = 0x6b;
    in_x8[1] = uVar6;
    *(undefined1 *)(in_x8 + 3) = 2;
  }
  else {
    android::VectorImpl::VectorImpl((VectorImpl *)local_b8,8,0);
    puVar1 = PTR_vtable_001082b8 + 0x10;
    local_b8[0] = puVar1;
    (**(code **)(*local_90 + 0x30))(local_90,in_w1,local_b8);
    local_c0 = (ulong *)0x0;
    puStack_c8 = (ulong *)0x0;
    local_d0 = 0;
    pSVar4 = (String16 *)android::VectorImpl::editArrayImpl();
    lVar5 = android::VectorImpl::editArrayImpl();
    pSVar2 = (String16 *)(lVar5 + local_a8 * 8);
    if (pSVar2 == pSVar4) {
      local_c0 = (ulong *)0x0;
      local_d0 = 0;
      puStack_c8 = (ulong *)0x0;
    }
    else {
      do {
        android::String8::String8((String8 *)&local_70,pSVar4);
        __src = local_70;
        local_88 = 0;
        sStack_80 = 0;
        local_78 = (void *)0x0;
        __n = strlen(local_70);
        if (0xffffffffffffffef < __n) {
          std::__basic_string_common<true>::__throw_length_error();
          goto LAB_001067d8;
        }
        if (__n < 0x17) {
          local_88 = CONCAT71(local_88._1_7_,(char)((int)__n << 1));
          __dest = (void *)((ulong)&local_88 | 1);
          if (__n != 0) goto LAB_001066ac;
        }
        else {
          uVar7 = __n + 0x10 & 0xfffffffffffffff0;
          __dest = operator_new(uVar7);
          local_88 = uVar7 | 1;
          sStack_80 = __n;
          local_78 = __dest;
LAB_001066ac:
          memcpy(__dest,__src,__n);
        }
        *(undefined1 *)((long)__dest + __n) = 0;
        android::String8::~String8((String8 *)&local_70);
        if (puStack_c8 < local_c0) {
          puStack_c8[2] = (ulong)local_78;
          puStack_c8[1] = sStack_80;
          *puStack_c8 = local_88;
          sStack_80 = 0;
          local_78 = (void *)0x0;
          local_88 = 0;
          puStack_c8 = puStack_c8 + 3;
        }
        else {
          std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
                    ((vector<std::string,std::allocator<std::string>> *)&local_d0,
                     (string *)&local_88);
          if ((local_88 & 1) != 0) {
            operator_delete(local_78);
          }
        }
        pSVar4 = pSVar4 + 8;
      } while (pSVar2 != pSVar4);
    }
    in_x8[2] = local_c0;
    in_x8[1] = puStack_c8;
    *in_x8 = local_d0;
    puStack_c8 = (ulong *)0x0;
    local_c0 = (ulong *)0x0;
    local_d0 = 0;
    *(undefined1 *)(in_x8 + 3) = 1;
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_d0);
    local_b8[0] = puVar1;
    android::VectorImpl::finish_vector();
    android::VectorImpl::~VectorImpl((VectorImpl *)local_b8);
  }
  if (local_90 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_90 + *(long *)(*local_90 + -0x18)));
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_001067d8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001067dc  ~Vector  size=52

/* android::Vector<android::String16>::~Vector() */

void __thiscall android::Vector<android::String16>::~Vector(Vector<android::String16> *this)

{
  *(undefined **)this = PTR_vtable_001082b8 + 0x10;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  return;
}


// ==== 00106810  getVersionCodeFromPackageName  size=292

/* OVR::OS::Telemetry::PackageInfoProvider::getVersionCodeFromPackageName(std::string const&) const
    */

void OVR::OS::Telemetry::PackageInfoProvider::getVersionCodeFromPackageName(string *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  byte *in_x1;
  undefined1 uVar4;
  undefined8 *in_x8;
  byte *pbVar5;
  String16 aSStack_60 [8];
  int local_58 [2];
  undefined8 local_50;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  getPackageManagerService((PackageInfoProvider *)param_1);
  plVar2 = local_40;
  if (local_40 == (long *)0x0) {
    uVar3 = std::generic_category();
    *in_x8 = 0x6b;
    in_x8[1] = uVar3;
    *(undefined1 *)(in_x8 + 2) = 2;
  }
  else {
    local_48 = 0;
    pbVar5 = *(byte **)(in_x1 + 0x10);
    if ((*in_x1 & 1) == 0) {
      pbVar5 = in_x1 + 1;
    }
    android::String16::String16(aSStack_60,(char *)pbVar5);
    (**(code **)(*plVar2 + 0x30))(local_58,plVar2,aSStack_60,&local_48);
    android::String16::~String16(aSStack_60);
    if (local_58[0] == 0) {
      *in_x8 = local_48;
      uVar4 = 1;
    }
    else {
      __android_log_print(5,0,"Failed to retrieve version code from package manager: %s",local_50);
      uVar3 = std::generic_category();
      *in_x8 = 0x4a;
      in_x8[1] = uVar3;
      uVar4 = 2;
    }
    *(undefined1 *)(in_x8 + 2) = uVar4;
    android::String8::~String8((String8 *)&local_50);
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


// ==== 00106934  getVersionNameFromPackageName  size=316

/* OVR::OS::Telemetry::PackageInfoProvider::getVersionNameFromPackageName(std::string const&) const
    */

void OVR::OS::Telemetry::PackageInfoProvider::getVersionNameFromPackageName(string *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  byte *in_x1;
  string sVar4;
  string *in_x8;
  byte *pbVar5;
  String16 aSStack_70 [8];
  int local_68 [2];
  undefined8 local_60;
  ulong local_58 [2];
  void *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  getPackageManagerService((PackageInfoProvider *)param_1);
  plVar2 = local_40;
  if (local_40 == (long *)0x0) {
    uVar3 = std::generic_category();
    *(undefined8 *)in_x8 = 0x6b;
    *(undefined8 *)(in_x8 + 8) = uVar3;
    in_x8[0x18] = (string)0x2;
  }
  else {
    local_58[1] = 0;
    local_48 = (void *)0x0;
    local_58[0] = 0;
    pbVar5 = *(byte **)(in_x1 + 0x10);
    if ((*in_x1 & 1) == 0) {
      pbVar5 = in_x1 + 1;
    }
    android::String16::String16(aSStack_70,(char *)pbVar5);
    (**(code **)(*plVar2 + 0x58))(local_68,plVar2,aSStack_70,local_58);
    android::String16::~String16(aSStack_70);
    if (local_68[0] == 0) {
      std::string::string(in_x8,(string *)local_58);
      sVar4 = (string)0x1;
    }
    else {
      __android_log_print(5,0,"Failed to retrieve version name from package manager: %s",local_60);
      uVar3 = std::generic_category();
      *(undefined8 *)in_x8 = 0x4a;
      *(undefined8 *)(in_x8 + 8) = uVar3;
      sVar4 = (string)0x2;
    }
    in_x8[0x18] = sVar4;
    android::String8::~String8((String8 *)&local_60);
    if ((local_58[0] & 1) != 0) {
      operator_delete(local_48);
    }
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


// ==== 00106a70  ~PackageInfoProvider  size=4

/* OVR::OS::Telemetry::PackageInfoProvider::~PackageInfoProvider() */

void __thiscall
OVR::OS::Telemetry::PackageInfoProvider::~PackageInfoProvider(PackageInfoProvider *this)

{
  return;
}


// ==== 00106a74  ~PackageInfoProvider  size=4

/* OVR::OS::Telemetry::PackageInfoProvider::~PackageInfoProvider() */

void __thiscall
OVR::OS::Telemetry::PackageInfoProvider::~PackageInfoProvider(PackageInfoProvider *this)

{
  (*(code *)PTR_operator_delete_001082f8)();
  return;
}


// ==== 00106a78  ~Vector  size=60

/* android::Vector<android::String16>::~Vector() */

void __thiscall android::Vector<android::String16>::~Vector(Vector<android::String16> *this)

{
  *(undefined **)this = PTR_vtable_001082b8 + 0x10;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  operator_delete(this);
  return;
}


// ==== 00106ab4  do_construct  size=56

/* android::Vector<android::String16>::do_construct(void*, unsigned long) const */

Vector<android::String16> * __thiscall
android::Vector<android::String16>::do_construct
          (Vector<android::String16> *this,void *param_1,ulong param_2)

{
  if (param_2 != 0) {
    do {
      param_2 = param_2 - 1;
      this = (Vector<android::String16> *)((long)param_1 + 8);
      android::String16::String16((String16 *)param_1);
      param_1 = this;
    } while (param_2 != 0);
  }
  return this;
}


// ==== 00106aec  do_destroy  size=56

/* android::Vector<android::String16>::do_destroy(void*, unsigned long) const */

Vector<android::String16> * __thiscall
android::Vector<android::String16>::do_destroy
          (Vector<android::String16> *this,void *param_1,ulong param_2)

{
  if (param_2 != 0) {
    do {
      param_2 = param_2 - 1;
      this = (Vector<android::String16> *)android::String16::~String16((String16 *)param_1);
      param_1 = (void *)((long)param_1 + 8);
    } while (param_2 != 0);
  }
  return this;
}


// ==== 00106b24  do_copy  size=76

/* android::Vector<android::String16>::do_copy(void*, void const*, unsigned long) const */

Vector<android::String16> * __thiscall
android::Vector<android::String16>::do_copy
          (Vector<android::String16> *this,void *param_1,void *param_2,ulong param_3)

{
  if (param_3 != 0) {
    do {
      param_3 = param_3 - 1;
      this = (Vector<android::String16> *)
             android::String16::String16((String16 *)param_1,(String16 *)param_2);
      param_1 = (void *)((long)param_1 + 8);
      param_2 = (void *)((long)param_2 + 8);
    } while (param_3 != 0);
  }
  return this;
}


// ==== 00106b70  do_splat  size=72

/* android::Vector<android::String16>::do_splat(void*, void const*, unsigned long) const */

Vector<android::String16> * __thiscall
android::Vector<android::String16>::do_splat
          (Vector<android::String16> *this,void *param_1,void *param_2,ulong param_3)

{
  if (param_3 != 0) {
    do {
      param_3 = param_3 - 1;
      this = (Vector<android::String16> *)
             android::String16::String16((String16 *)param_1,(String16 *)param_2);
      param_1 = (void *)((long)param_1 + 8);
    } while (param_3 != 0);
  }
  return this;
}


// ==== 00106bb8  do_move_forward  size=36

/* android::Vector<android::String16>::do_move_forward(void*, void const*, unsigned long) const */

void __thiscall
android::Vector<android::String16>::do_move_forward
          (Vector<android::String16> *this,void *param_1,void *param_2,ulong param_3)

{
  memmove(param_1,param_2,param_3 << 3);
  return;
}


// ==== 00106bdc  do_move_backward  size=36

/* android::Vector<android::String16>::do_move_backward(void*, void const*, unsigned long) const */

void __thiscall
android::Vector<android::String16>::do_move_backward
          (Vector<android::String16> *this,void *param_1,void *param_2,ulong param_3)

{
  memmove(param_1,param_2,param_3 << 3);
  return;
}


// ==== 00106c00  FUN_00106c00  size=20

void FUN_00106c00(void)

{
  (*(code *)PTR_001082d0)();
  return;
}

