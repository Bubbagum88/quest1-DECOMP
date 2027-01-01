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


// ==== 00104160  OVR::OS::Telemetry::PackageInfoLRU::PackageInfoLRU  size=24

/* OVR::OS::Telemetry::PackageInfoLRU::PackageInfoLRU(unsigned long) */

void __thiscall
OVR::OS::Telemetry::PackageInfoLRU::PackageInfoLRU(PackageInfoLRU *this,undefined8 param_1)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = param_1;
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


// ==== 00104178  OVR::OS::Telemetry::PackageInfoLRU::getAndMoveToFront  size=488

/* OVR::OS::Telemetry::PackageInfoLRU::getAndMoveToFront(int) */

void OVR::OS::Telemetry::PackageInfoLRU::getAndMoveToFront(string *param_1,long param_2,int param_3)

{
  long lVar1;
  int *piVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  int *piVar8;
  int local_98 [2];
  string local_90 [16];
  void *local_80;
  undefined8 local_78;
  string local_70 [16];
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar5 = *(ulong *)(param_2 + 0x50);
  lVar6 = *(long *)(param_2 + 0x38);
  plVar7 = (long *)(lVar6 + (uVar5 >> 3 & 0x1ffffffffffffff8));
  if (*(long *)(param_2 + 0x40) == lVar6) {
    piVar8 = (int *)0x0;
    piVar2 = (int *)0x0;
    uVar3 = *(long *)(param_2 + 0x58) + uVar5;
    plVar4 = (long *)(lVar6 + (uVar3 >> 3 & 0x1ffffffffffffff8));
  }
  else {
    uVar3 = *(long *)(param_2 + 0x58) + uVar5;
    plVar4 = (long *)(lVar6 + (uVar3 >> 3 & 0x1ffffffffffffff8));
    piVar8 = (int *)(*plVar7 + (uVar5 & 0x3f) * 0x40);
    piVar2 = (int *)(*plVar4 + (uVar3 & 0x3f) * 0x40);
  }
  while ((piVar2 != piVar8 && (*piVar8 != param_3))) {
    piVar8 = piVar8 + 0x10;
    if ((long)piVar8 - *plVar7 == 0x1000) {
      plVar7 = plVar7 + 1;
      piVar8 = (int *)*plVar7;
    }
  }
  if (*(long *)(param_2 + 0x40) == lVar6) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*plVar4 + (uVar3 & 0x3f) * 0x40);
  }
  if (piVar2 == piVar8) {
    *param_1 = (string)0x0;
    param_1[0x38] = (string)0x0;
  }
  else {
    local_98[0] = *piVar8;
    std::string::string(local_90,(string *)(piVar8 + 2));
    local_78 = *(undefined8 *)(piVar8 + 8);
    std::string::string(local_70,(string *)(piVar8 + 10));
    std::
    deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
    ::erase(param_2 + 0x30,plVar7,(long)piVar8);
    std::
    deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
    ::emplace_front<std::pair<int,OVR::OS::Telemetry::PackageInfo>>
              ((deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
                *)(param_2 + 0x30),local_98);
    if (*(long *)(param_2 + 0x40) == *(long *)(param_2 + 0x38)) {
      lVar6 = 0;
    }
    else {
      lVar6 = *(long *)(*(long *)(param_2 + 0x38) +
                       (*(ulong *)(param_2 + 0x50) >> 3 & 0x1ffffffffffffff8)) +
              (*(ulong *)(param_2 + 0x50) & 0x3f) * 0x40;
    }
    std::string::string(param_1,(string *)(lVar6 + 8));
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(lVar6 + 0x20);
    std::string::string(param_1 + 0x20,(string *)(lVar6 + 0x28));
    param_1[0x38] = (string)0x1;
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


// ==== 00104360  std::deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>::erase  size=732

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
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  undefined1 auVar15 [16];
  
  lVar1 = tpidr_el0;
  lVar8 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(*(long *)(param_1 + 8) + (*(ulong *)(param_1 + 0x20) >> 3 & 0x1ffffffffffffff8))
  ;
  if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
    lVar10 = 0;
  }
  else {
    lVar10 = *plVar3 + (*(ulong *)(param_1 + 0x20) & 0x3f) * 0x40;
  }
  if (param_3 == lVar10) {
    uVar13 = 0;
  }
  else {
    uVar13 = ((param_3 - *param_2 >> 6) + ((long)param_2 - (long)plVar3) * 8) -
             (lVar10 - *plVar3 >> 6);
  }
  auVar15 = __deque_iterator<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
            ::operator+();
  lVar4 = auVar15._8_8_;
  plVar2 = auVar15._0_8_;
  plVar14 = (long *)(param_1 + 0x28);
  if (*plVar14 - 1U >> 1 < uVar13) {
    lVar10 = lVar4 - *plVar2;
    lVar11 = lVar10 >> 6;
    if (lVar10 + 0x3f < 0 == SCARRY8(lVar10,0x3f)) {
      plVar3 = (long *)((long)plVar2 + (lVar11 + 1U >> 3 & 0x1ffffffffffffff8));
      puVar5 = (undefined4 *)(*plVar3 + (lVar11 + 1U & 0x3f) * 0x40);
    }
    else {
      uVar12 = 0x3e - lVar11;
      uVar13 = 0x7d - lVar11;
      if (-1 < (long)uVar12) {
        uVar13 = uVar12;
      }
      plVar3 = plVar2 + -((long)uVar13 >> 6);
      puVar5 = (undefined4 *)(*plVar3 + ((uVar13 & 0x3ffffffffffffc0) - uVar12) * 0x40 + 0xfc0);
    }
    uVar13 = *(long *)(param_1 + 0x20) + *plVar14;
    plVar7 = (long *)(*(long *)(param_1 + 8) + (uVar13 >> 3 & 0x1ffffffffffffff8));
    if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)(*plVar7 + (uVar13 & 0x3f) * 0x40);
    }
    auVar15 = move<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
                        (plVar3,puVar5,plVar7,puVar6,plVar2,lVar4);
    allocator_traits<std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>::
    __destroy<std::pair<int,OVR::OS::Telemetry::PackageInfo>>(auVar15._0_8_,plVar14,auVar15._8_8_);
    lVar4 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8);
    lVar11 = *(long *)(param_1 + 0x28) + -1;
    lVar10 = 0;
    if (lVar4 != 0) {
      lVar10 = lVar4 * 8 + -1;
    }
    *(long *)(param_1 + 0x28) = lVar11;
    if (0x7f < (ulong)(lVar10 - (lVar11 + *(long *)(param_1 + 0x20)))) {
      operator_delete(*(void **)(*(long *)(param_1 + 0x10) + -8));
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -8;
    }
  }
  else {
    lVar11 = lVar4 - *plVar2;
    lVar9 = lVar11 >> 6;
    if (lVar11 + 0x3f < 0 == SCARRY8(lVar11,0x3f)) {
      plVar7 = (long *)((long)plVar2 + (lVar9 + 1U >> 3 & 0x1ffffffffffffff8));
      lVar11 = *plVar7 + (lVar9 + 1U & 0x3f) * 0x40;
    }
    else {
      uVar12 = 0x3e - lVar9;
      uVar13 = 0x7d - lVar9;
      if (-1 < (long)uVar12) {
        uVar13 = uVar12;
      }
      plVar7 = plVar2 + -((long)uVar13 >> 6);
      lVar11 = *plVar7 + ((uVar13 & 0x3ffffffffffffc0) - uVar12) * 0x40 + 0xfc0;
    }
    auVar15 = move_backward<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
                        (plVar3,lVar10,plVar2,lVar4,plVar7,lVar11);
    allocator_traits<std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>::
    __destroy<std::pair<int,OVR::OS::Telemetry::PackageInfo>>(auVar15._0_8_,plVar14,lVar10);
    uVar13 = *(long *)(param_1 + 0x20) + _DAT_00102700;
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + _UNK_00102708;
    *(ulong *)(param_1 + 0x20) = uVar13;
    if (0x7f < uVar13) {
      operator_delete((void *)**(undefined8 **)(param_1 + 8));
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 8;
      *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + -0x40;
    }
  }
  __deque_iterator<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
  ::operator+();
  if (*(long *)(lVar1 + 0x28) == lVar8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010463c  std::deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>::emplace_front<std::pair<int,OVR::OS::Telemetry::PackageInfo>>  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::pair<int, OVR::OS::Telemetry::PackageInfo>& std::deque<std::pair<int,
   OVR::OS::Telemetry::PackageInfo>, std::allocator<std::pair<int, OVR::OS::Telemetry::PackageInfo>
   > >::emplace_front<std::pair<int, OVR::OS::Telemetry::PackageInfo> >(std::pair<int,
   OVR::OS::Telemetry::PackageInfo>&&) */

long __thiscall
std::
deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
::emplace_front<std::pair<int,OVR::OS::Telemetry::PackageInfo>>
          (deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
           *this,undefined4 *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar5 = *(ulong *)(this + 0x20);
  if (uVar5 == 0) {
    __add_front_capacity(this);
    uVar5 = *(ulong *)(this + 0x20);
  }
  lVar3 = _UNK_00102718;
  lVar2 = _DAT_00102710;
  plVar1 = (long *)(*(long *)(this + 8) + (uVar5 >> 3 & 0x1ffffffffffffff8));
  lVar6 = *plVar1;
  lVar4 = 0;
  if (*(long *)(this + 0x10) != *(long *)(this + 8)) {
    lVar4 = lVar6 + (uVar5 & 0x3f) * 0x40;
  }
  if (lVar4 == lVar6) {
    lVar4 = plVar1[-1] + 0x1000;
  }
  *(undefined4 *)(lVar4 + -0x40) = *param_1;
  uVar8 = *(undefined8 *)(param_1 + 4);
  uVar7 = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(lVar4 + -0x28) = *(undefined8 *)(param_1 + 6);
  *(undefined8 *)(lVar4 + -0x30) = uVar8;
  *(undefined8 *)(lVar4 + -0x38) = uVar7;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(lVar4 + -0x20) = *(undefined8 *)(param_1 + 8);
  uVar8 = *(undefined8 *)(param_1 + 0xc);
  uVar7 = *(undefined8 *)(param_1 + 10);
  *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(param_1 + 0xe);
  *(undefined8 *)(lVar4 + -0x10) = uVar8;
  *(undefined8 *)(lVar4 + -0x18) = uVar7;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  uVar5 = *(long *)(this + 0x20) + lVar2;
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + lVar3;
  *(ulong *)(this + 0x20) = uVar5;
  if (*(long *)(this + 0x10) == *(long *)(this + 8)) {
    lVar4 = 0;
  }
  else {
    lVar4 = *(long *)(*(long *)(this + 8) + (uVar5 >> 3 & 0x1ffffffffffffff8)) +
            (uVar5 & 0x3f) * 0x40;
  }
  return lVar4;
}


// ==== 00104724  OVR::OS::Telemetry::PackageInfoLRU::getCached  size=68

/* OVR::OS::Telemetry::PackageInfoLRU::getCached(int) */

void OVR::OS::Telemetry::PackageInfoLRU::getCached(string *param_1,long param_2,int param_3)

{
  std::mutex::lock();
  getAndMoveToFront(param_1,param_2,param_3);
  std::mutex::unlock();
  return;
}


// ==== 00104768  OVR::OS::Telemetry::PackageInfoLRU::setCache  size=280

/* OVR::OS::Telemetry::PackageInfoLRU::setCache(int, OVR::OS::Telemetry::PackageInfo const&) */

void __thiscall
OVR::OS::Telemetry::PackageInfoLRU::setCache(PackageInfoLRU *this,uint param_1,string *param_2)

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
  getAndMoveToFront((string *)local_88,(long)this,param_1);
  if (local_50 == '\0') {
    local_88[0] = param_1;
    std::string::string(local_80,param_2);
    local_68 = *(ulong *)(param_2 + 0x18);
    std::string::string(local_60,param_2 + 0x20);
    std::
    deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
    ::emplace_front<std::pair<int,OVR::OS::Telemetry::PackageInfo>>
              ((deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
                *)(this + 0x30),local_88);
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


// ==== 00104880  std::deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>::pop_back  size=148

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


// ==== 00104914  OVR::OS::Telemetry::PackageInfoLRU::size  size=48

/* OVR::OS::Telemetry::PackageInfoLRU::size() const */

undefined8 __thiscall OVR::OS::Telemetry::PackageInfoLRU::size(PackageInfoLRU *this)

{
  undefined8 uVar1;
  
  std::mutex::lock();
  uVar1 = *(undefined8 *)(this + 0x58);
  std::mutex::unlock();
  return uVar1;
}


// ==== 00104944  std::__deque_iterator<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>::operator+  size=124

/* std::__deque_iterator<std::pair<int, OVR::OS::Telemetry::PackageInfo>, std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*, std::pair<int, OVR::OS::Telemetry::PackageInfo>&,
   std::pair<int, OVR::OS::Telemetry::PackageInfo>**, long, 64l>::TEMPNAMEPLACEHOLDERVALUE(long)
   const */

void __thiscall
std::
__deque_iterator<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
::operator+(void)

{
  return;
}


// ==== 001049c0  std::move_backward<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>  size=316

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
                         (lVar3,param_4,auVar9._0_8_,auVar9._8_8_);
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


// ==== 00104afc  std::move<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>  size=280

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
          (long *param_1,undefined4 *param_2,long *param_3,undefined4 *param_4,undefined8 param_5,
          undefined8 param_6)

{
  ulong uVar1;
  long lVar2;
  undefined4 *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  auVar7._8_8_ = param_6;
  auVar7._0_8_ = param_5;
  if (param_4 != param_2) {
    lVar6 = (((long)param_4 - *param_3 >> 6) + ((long)param_3 - (long)param_1) * 8) -
            ((long)param_2 - *param_1 >> 6);
    while (0 < lVar6) {
      lVar5 = (*param_1 + 0x1000) - (long)param_2 >> 6;
      lVar2 = lVar6;
      puVar3 = param_2 + lVar6 * 0x10;
      if (lVar5 <= lVar6) {
        lVar2 = lVar5;
        puVar3 = (undefined4 *)(*param_1 + 0x1000);
      }
      auVar7 = move<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>
                         (param_2,puVar3,auVar7._0_8_,auVar7._8_8_);
      lVar6 = lVar6 - lVar2;
      if (lVar2 != 0) {
        uVar1 = lVar2 + ((long)param_2 - *param_1 >> 6);
        if ((long)uVar1 < 1) {
          uVar4 = 0x3f - uVar1;
          uVar1 = 0x7e - uVar1;
          if (-1 < (long)uVar4) {
            uVar1 = uVar4;
          }
          param_1 = param_1 + -((long)uVar1 >> 6);
          param_2 = (undefined4 *)(*param_1 + ((uVar1 & 0x3ffffffffffffc0) - uVar4) * 0x40 + 0xfc0);
        }
        else {
          param_1 = (long *)((long)param_1 + (uVar1 >> 3 & 0x1ffffffffffffff8));
          param_2 = (undefined4 *)(*param_1 + (uVar1 & 0x3f) * 0x40);
        }
      }
    }
  }
  return auVar7;
}


// ==== 00104c14  std::move_backward<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>  size=604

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


// ==== 00104e70  std::allocator_traits<std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>::__destroy<std::pair<int,OVR::OS::Telemetry::PackageInfo>>  size=68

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


// ==== 00104eb4  std::move<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::pair<int,OVR::OS::Telemetry::PackageInfo>&,std::pair<int,OVR::OS::Telemetry::PackageInfo>**,long,64l>  size=468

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


// ==== 00105088  std::deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>::__add_front_capacity  size=760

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
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  void *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  deque<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
  *pdStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar4 = *(long *)(this + 0x10) - *(long *)(this + 8);
  lVar6 = 0;
  if (uVar4 != 0) {
    lVar6 = uVar4 * 8 + -1;
  }
  if ((ulong)(lVar6 - (*(long *)(this + 0x28) + *(long *)(this + 0x20))) < 0x40) {
    uVar9 = *(long *)(this + 0x18) - *(long *)this;
    if (uVar4 < uVar9) {
      if (*(long *)(this + 8) == *(long *)this) {
        local_80 = (undefined8 *)operator_new(0x1000);
        __split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
        ::push_back((__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
                     *)this,&local_80);
        local_80 = *(undefined8 **)(*(long *)(this + 0x10) + -8);
        *(undefined8 **)(this + 0x10) = (undefined8 *)(*(long *)(this + 0x10) + -8);
        __split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
        ::push_front((__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
                      *)this,&local_80);
      }
      else {
        local_80 = (undefined8 *)operator_new(0x1000);
        __split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
        ::push_front((__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
                      *)this,&local_80);
      }
      if (*(long *)(this + 0x10) - *(long *)(this + 8) == 8) {
        lVar6 = 0x20;
      }
      else {
        lVar6 = *(long *)(this + 0x20) + 0x40;
      }
      *(long *)(this + 0x20) = lVar6;
    }
    else {
      uVar4 = (long)uVar9 >> 2;
      if (uVar9 == 0) {
        uVar4 = 1;
      }
      pdStack_60 = this + 0x18;
      local_68 = (undefined8 *)0x0;
      if (uVar4 >> 0x3d != 0) {
LAB_00105378:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_80 = (undefined8 *)operator_new(uVar4 << 3);
      local_68 = local_80 + uVar4;
      local_78 = local_80;
      local_70 = local_80;
      local_88 = operator_new(0x1000);
      __split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>&>
      ::push_back((__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>&>
                   *)&local_80,&local_88);
      puVar7 = *(undefined8 **)(this + 8);
      puVar5 = *(undefined8 **)(this + 0x10);
      if (puVar7 != puVar5) {
        do {
          puVar2 = local_70;
          puVar5 = local_78;
          puVar3 = local_80;
          if (local_70 == local_68) {
            if (local_78 < local_80 || (long)local_78 - (long)local_80 == 0) {
              uVar4 = (long)local_68 - (long)local_80 >> 2;
              if ((long)local_68 - (long)local_80 == 0) {
                uVar4 = 1;
              }
              if (uVar4 >> 0x3d != 0) goto LAB_00105378;
              local_80 = (undefined8 *)operator_new(uVar4 << 3);
              local_78 = (undefined8 *)((long)local_80 + (uVar4 & 0x7ffffffffffffffc) * 2);
              local_68 = local_80 + uVar4;
              local_70 = local_78;
              for (; puVar5 != puVar2; puVar5 = puVar5 + 1) {
                *local_70 = *puVar5;
                local_70 = local_70 + 1;
              }
              if (puVar3 != (undefined8 *)0x0) {
                operator_delete(puVar3);
              }
            }
            else {
              lVar8 = (long)local_78 - (long)local_80 >> 3;
              lVar6 = lVar8 + 2;
              if (-1 < lVar8 + 1) {
                lVar6 = lVar8 + 1;
              }
              __n = (long)local_68 - (long)local_78;
              puVar5 = local_78 + -(lVar6 >> 1);
              if (__n != 0) {
                memmove(puVar5,local_78,__n);
              }
              local_70 = puVar5 + ((long)__n >> 3);
              local_78 = local_78 + -(lVar6 >> 1);
            }
          }
          puVar3 = puVar7 + 1;
          *local_70 = *puVar7;
          local_70 = local_70 + 1;
          puVar5 = *(undefined8 **)(this + 0x10);
          puVar7 = puVar3;
        } while (puVar3 != puVar5);
        puVar7 = *(undefined8 **)(this + 8);
      }
      puVar3 = *(undefined8 **)this;
      *(undefined8 **)this = local_80;
      uVar10 = *(undefined8 *)(this + 0x18);
      *(undefined8 **)(this + 8) = local_78;
      *(undefined8 **)(this + 0x10) = local_70;
      *(undefined8 **)(this + 0x18) = local_68;
      if ((long)local_70 - (long)local_78 == 8) {
        lVar6 = 0x20;
      }
      else {
        lVar6 = *(long *)(this + 0x20) + 0x40;
      }
      *(long *)(this + 0x20) = lVar6;
      local_70 = puVar5;
      if ((long)puVar5 - (long)puVar7 != 0) {
        local_70 = puVar5 + (((long)puVar5 - (long)puVar7) - 8U >> 3 ^ 0xffffffffffffffff);
      }
      local_80 = puVar3;
      local_78 = puVar7;
      local_68 = (undefined8 *)uVar10;
      if (puVar3 != (undefined8 *)0x0) {
        operator_delete(puVar3);
      }
    }
  }
  else {
    *(long *)(this + 0x20) = *(long *)(this + 0x20) + 0x40;
    puVar7 = (undefined8 *)(*(long *)(this + 0x10) + -8);
    local_80 = (undefined8 *)*puVar7;
    *(undefined8 **)(this + 0x10) = puVar7;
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


// ==== 00105380  std::__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>::push_front  size=280

/* std::__split_buffer<std::pair<int, OVR::OS::Telemetry::PackageInfo>*,
   std::allocator<std::pair<int, OVR::OS::Telemetry::PackageInfo>*> >::push_front(std::pair<int,
   OVR::OS::Telemetry::PackageInfo>* const&) */

void __thiscall
std::
__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
::push_front(__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
             *this,undefined8 *param_1)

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


// ==== 00105498  std::__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>::push_front  size=280

/* std::__split_buffer<std::pair<int, OVR::OS::Telemetry::PackageInfo>*,
   std::allocator<std::pair<int, OVR::OS::Telemetry::PackageInfo>*> >::push_front(std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*&&) */

void __thiscall
std::
__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
::push_front(__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
             *this,undefined8 *param_1)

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


// ==== 001055b0  std::__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>::push_back  size=288

/* std::__split_buffer<std::pair<int, OVR::OS::Telemetry::PackageInfo>*,
   std::allocator<std::pair<int, OVR::OS::Telemetry::PackageInfo>*> >::push_back(std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*&&) */

void __thiscall
std::
__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
::push_back(__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>
            *this,undefined8 *param_1)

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


// ==== 001056d0  std::__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>&>::push_back  size=288

/* std::__split_buffer<std::pair<int, OVR::OS::Telemetry::PackageInfo>*,
   std::allocator<std::pair<int, OVR::OS::Telemetry::PackageInfo>*>&>::push_back(std::pair<int,
   OVR::OS::Telemetry::PackageInfo>*&&) */

void __thiscall
std::
__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>&>
::push_back(__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>&>
            *this,undefined8 *param_1)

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


// ==== 001057f0  OVR::OS::Telemetry::PackageInfoManager::PackageInfoManager  size=36

/* OVR::OS::Telemetry::PackageInfoManager::PackageInfoManager(OVR::OS::Telemetry::PackageInfoProvider
   const&) */

void __thiscall
OVR::OS::Telemetry::PackageInfoManager::PackageInfoManager
          (PackageInfoManager *this,undefined8 param_1)

{
  *(undefined **)this = PTR_vtable_001082b0 + 0x10;
  *(undefined8 *)(this + 8) = param_1;
  PackageInfoLRU::PackageInfoLRU((PackageInfoLRU *)(this + 0x10),0x14);
  return;
}


// ==== 00105814  OVR::OS::Telemetry::PackageInfoManager::getPackageInfo  size=980

/* OVR::OS::Telemetry::PackageInfoManager::getPackageInfo(std::string const&, int) */

void OVR::OS::Telemetry::PackageInfoManager::getPackageInfo
               (string *param_1_00,long param_2,byte *param_3,uint param_4)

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
  string *psVar9;
  size_t sVar10;
  string *__s1;
  string *psVar11;
  string *psVar12;
  undefined8 uVar13;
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
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  std::string::string<decltype(nullptr)>((string *)&local_118,"");
  std::string::string<decltype(nullptr)>((string *)&local_130,"");
  PackageInfoLRU::getCached(local_a8,param_2 + 0x10,param_4);
  if (local_70 == '\0') {
    if (param_4 != 1000) {
      (**(code **)(**(long **)(param_2 + 8) + 0x10))(&local_c8,*(long **)(param_2 + 8),param_4);
      if (local_b0 == '\x02') {
LAB_00105974:
        std::string::string(param_1_00,(string *)&local_118);
        *(undefined8 *)(param_1_00 + 0x18) = 0;
        std::string::string(param_1_00 + 0x20,(string *)&local_130);
      }
      else {
        Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code>::requireValue
                  ((Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code> *
                   )&local_c8);
        psVar9 = psStack_c0;
        psVar12 = local_c8;
        if (local_c8 != psStack_c0) {
          __n = *(size_t *)(param_3 + 8);
          __s2 = *(string **)(param_3 + 0x10);
          psVar11 = local_c8;
          if ((*param_3 & 1) == 0) {
            __s2 = (string *)(param_3 + 1);
            __n = (ulong)(*param_3 >> 1);
          }
          do {
            sVar3 = *psVar11;
            sVar10 = (size_t)((byte)sVar3 >> 1);
            sVar1 = sVar10;
            if (((byte)sVar3 & 1) != 0) {
              sVar1 = *(size_t *)(psVar11 + 8);
            }
            if (sVar1 == __n) {
              __s1 = *(string **)(psVar11 + 0x10);
              if (((byte)sVar3 & 1) == 0) {
                __s1 = psVar11 + 1;
              }
              psVar5 = psVar11;
              psVar6 = __s2;
              sVar1 = __n;
              psVar12 = psVar11;
              if (((byte)sVar3 & 1) == 0) {
                while( true ) {
                  if (sVar1 == 0) goto LAB_00105a40;
                  if (psVar5[1] != *psVar6) break;
                  sVar10 = sVar10 - 1;
                  psVar5 = psVar5 + 1;
                  psVar6 = psVar6 + 1;
                  sVar1 = sVar10;
                }
              }
              else if ((__n == 0) || (iVar8 = memcmp(__s1,__s2,__n), iVar8 == 0)) break;
            }
            psVar11 = psVar11 + 0x18;
            psVar12 = psVar9;
          } while (psVar11 != psVar9);
        }
LAB_00105a40:
        if (psVar12 != psVar9) {
          std::string::operator=((string *)&local_118,psVar12);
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
        (**(code **)(**(long **)(param_2 + 8) + 0x18))(local_e0,*(long **)(param_2 + 8),&local_118);
        if (local_d0 == '\x02') {
          uVar13 = 0;
        }
        else {
          Expected<long,std::error_code>::requireValue((Expected<long,std::error_code> *)local_e0);
          uVar13 = local_e0[0];
        }
        (**(code **)(**(long **)(param_2 + 8) + 0x20))(local_100,*(long **)(param_2 + 8),&local_118)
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
        local_158 = uVar13;
        if ((local_d0 != '\x02') && (!bVar7)) {
          PackageInfoLRU::setCache((PackageInfoLRU *)(param_2 + 0x10),param_4,(string *)&local_170);
        }
        std::string::string(param_1_00,(string *)&local_170);
        *(undefined8 *)(param_1_00 + 0x18) = local_158;
        std::string::string(param_1_00 + 0x20,(string *)&local_150);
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
    std::string::string<decltype(nullptr)>(param_1_00,"system");
    psVar9 = (string *)&local_130;
    *(undefined8 *)(param_1_00 + 0x18) = 0;
  }
  else {
    std::string::string(param_1_00,local_a8);
    psVar9 = local_88;
    *(undefined8 *)(param_1_00 + 0x18) = local_90;
  }
  std::string::string(param_1_00 + 0x20,psVar9);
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


// ==== 00105be8  std::string::string<decltype(nullptr)>  size=152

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
                  ((vector<std::string,std::allocator<std::string>> *)&uStack_90,&uStack_78);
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
        vector<std::string,std::allocator<std::string>>::vector(this_00,(long *)&uStack_78);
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


// ==== 00105c80  OVR::OS::Telemetry::PackageInfoManager::getPackageNames  size=288

/* OVR::OS::Telemetry::PackageInfoManager::getPackageNames(int) */

void OVR::OS::Telemetry::PackageInfoManager::getPackageNames
               (vector<std::string,std::allocator<std::string>> *param_1,long param_2,int param_3)

{
  long lVar1;
  undefined8 uVar2;
  ulong *puVar3;
  ulong *puVar4;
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
  if (param_3 == 1000) {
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
                ((vector<std::string,std::allocator<std::string>> *)&local_60,&local_48);
      if ((local_48 & 1) != 0) {
        operator_delete(local_38);
      }
    }
  }
  else {
    (**(code **)(**(long **)(param_2 + 8) + 0x10))(&local_48);
    if (local_30 != '\x02') {
      Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code>::requireValue
                ((Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code> *)
                 &local_48);
      std::vector<std::string,std::allocator<std::string>>::vector(param_1,(long *)&local_48);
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
  *(ulong **)(param_1 + 8) = puVar3;
  *(undefined8 *)param_1 = uVar2;
  *(ulong **)(param_1 + 0x10) = puVar4;
LAB_00105d74:
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)&local_60);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00105da0  std::vector<std::string,std::allocator<std::string>>::vector  size=128

/* std::vector<std::string, std::allocator<std::string > >::vector(std::vector<std::string,
   std::allocator<std::string > > const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::vector
          (vector<std::string,std::allocator<std::string>> *this,long *param_1)

{
  string *psVar1;
  string *this_00;
  string *psVar2;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1[1] - *param_1 != 0) {
    __vallocate(this,(param_1[1] - *param_1 >> 3) * -0x5555555555555555);
    psVar2 = (string *)*param_1;
    psVar1 = (string *)param_1[1];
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


// ==== 00105e20  OVR::OS::Telemetry::PackageInfoManager::~PackageInfoManager  size=52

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


// ==== 00105e54  OVR::OS::Telemetry::PackageInfoManager::~PackageInfoManager  size=64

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


// ==== 00105e94  std::__deque_base<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>::~__deque_base  size=72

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


// ==== 00105edc  std::__deque_base<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>::clear  size=272

/* std::__deque_base<std::pair<int, OVR::OS::Telemetry::PackageInfo>, std::allocator<std::pair<int,
   OVR::OS::Telemetry::PackageInfo> > >::clear() */

void __thiscall
std::
__deque_base<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
::clear(__deque_base<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
        *this)

{
  long lVar1;
  __deque_base<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
  *p_Var2;
  __deque_base<std::pair<int,OVR::OS::Telemetry::PackageInfo>,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>
  *extraout_x0;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  
  puVar3 = *(undefined8 **)(this + 8);
  puVar5 = *(undefined8 **)(this + 0x10);
  if (puVar5 != puVar3) {
    uVar6 = *(ulong *)(this + 0x20);
    plVar8 = (long *)((long)puVar3 + (uVar6 >> 3 & 0x1ffffffffffffff8));
    lVar7 = *plVar8 + (uVar6 & 0x3f) * 0x40;
    lVar1 = *(long *)((long)puVar3 + (*(long *)(this + 0x28) + uVar6 >> 3 & 0x1ffffffffffffff8)) +
            (*(long *)(this + 0x28) + uVar6 & 0x3f) * 0x40;
    p_Var2 = this;
    if (lVar1 != lVar7) {
      do {
        allocator_traits<std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>>>::
        __destroy<std::pair<int,OVR::OS::Telemetry::PackageInfo>>(p_Var2,this + 0x28,lVar7);
        lVar7 = lVar7 + 0x40;
        if (lVar7 - *plVar8 == 0x1000) {
          plVar8 = plVar8 + 1;
          lVar7 = *plVar8;
        }
        p_Var2 = extraout_x0;
      } while (lVar1 != lVar7);
      puVar3 = *(undefined8 **)(this + 8);
      puVar5 = *(undefined8 **)(this + 0x10);
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  lVar7 = (long)puVar5 - (long)puVar3;
  while (uVar6 = lVar7 >> 3, 2 < uVar6) {
    operator_delete((void *)*puVar3);
    puVar3 = (undefined8 *)(*(long *)(this + 8) + 8);
    *(undefined8 **)(this + 8) = puVar3;
    lVar7 = *(long *)(this + 0x10) - (long)puVar3;
  }
  if (uVar6 == 1) {
    uVar4 = 0x20;
  }
  else {
    if (uVar6 != 2) {
      return;
    }
    uVar4 = 0x40;
  }
  *(undefined8 *)(this + 0x20) = uVar4;
  return;
}


// ==== 00105fec  std::__split_buffer<std::pair<int,OVR::OS::Telemetry::PackageInfo>*,std::allocator<std::pair<int,OVR::OS::Telemetry::PackageInfo>*>>::~__split_buffer  size=48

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


// ==== 0010601c  OVR::OS::Expected<std::vector<std::string,std::allocator<std::string>>,std::error_code>::requireValue  size=64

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


// ==== 0010605c  OVR::OS::Expected<long,std::error_code>::requireValue  size=64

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


// ==== 0010609c  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base  size=56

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


// ==== 001060d4  std::__vector_base<std::string,std::allocator<std::string>>::clear  size=84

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


// ==== 00106128  std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>  size=352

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
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
  uVar1 = lVar4 + 1;
  if (uVar1 < 0xaaaaaaaaaaaaaab) {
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


// ==== 00106288  std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer  size=116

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


// ==== 001062fc  std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer  size=56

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


// ==== 00106334  std::__split_buffer<std::string,std::allocator<std::string>&>::__destruct_at_end  size=84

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


// ==== 00106388  std::vector<std::string,std::allocator<std::string>>::__vallocate  size=80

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


// ==== 001063d8  OVR::OS::Telemetry::PackageInfoProvider::getPackageManagerService  size=220

/* OVR::OS::Telemetry::PackageInfoProvider::getPackageManagerService() const */

void __thiscall
OVR::OS::Telemetry::PackageInfoProvider::getPackageManagerService(undefined8 *param_1)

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
  plVar2 = local_48;
  android::String16::String16(aSStack_50,"package_native");
  (**(code **)(*plVar2 + 0x20))(&local_40,plVar2,aSStack_50);
  android::String16::~String16(aSStack_50);
  if (local_48 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
  }
  if (local_40 == (long *)0x0) {
    *param_1 = 0;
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


// ==== 001064b4  OVR::OS::Telemetry::PackageInfoProvider::getPermissionService  size=220

/* OVR::OS::Telemetry::PackageInfoProvider::getPermissionService() const */

void __thiscall OVR::OS::Telemetry::PackageInfoProvider::getPermissionService(undefined8 *param_1)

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
  plVar2 = local_48;
  android::String16::String16(aSStack_50,"permission");
  (**(code **)(*plVar2 + 0x20))(&local_40,plVar2,aSStack_50);
  android::String16::~String16(aSStack_50);
  if (local_48 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
  }
  if (local_40 == (long *)0x0) {
    *param_1 = 0;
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


// ==== 00106590  OVR::OS::Telemetry::PackageInfoProvider::getPackageNames  size=588

/* OVR::OS::Telemetry::PackageInfoProvider::getPackageNames(int) const */

void OVR::OS::Telemetry::PackageInfoProvider::getPackageNames
               (undefined8 *param_1,undefined8 param_2,undefined4 param_3)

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
  getPermissionService(&local_90);
  if (local_90 == (long *)0x0) {
    uVar6 = std::generic_category();
    *param_1 = 0x6b;
    param_1[1] = uVar6;
    *(undefined1 *)(param_1 + 3) = 2;
  }
  else {
    android::VectorImpl::VectorImpl((VectorImpl *)local_b8,8,0);
    puVar1 = PTR_vtable_001082b8 + 0x10;
    local_b8[0] = puVar1;
    (**(code **)(*local_90 + 0x30))(local_90,param_3,local_b8);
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
                    ((vector<std::string,std::allocator<std::string>> *)&local_d0,&local_88);
          if ((local_88 & 1) != 0) {
            operator_delete(local_78);
          }
        }
        pSVar4 = pSVar4 + 8;
      } while (pSVar2 != pSVar4);
    }
    param_1[2] = local_c0;
    param_1[1] = puStack_c8;
    *param_1 = local_d0;
    puStack_c8 = (ulong *)0x0;
    local_c0 = (ulong *)0x0;
    local_d0 = 0;
    *(undefined1 *)(param_1 + 3) = 1;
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


// ==== 001067dc  android::Vector<android::String16>::~Vector  size=52

/* android::Vector<android::String16>::~Vector() */

void __thiscall android::Vector<android::String16>::~Vector(Vector<android::String16> *this)

{
  *(undefined **)this = PTR_vtable_001082b8 + 0x10;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  return;
}


// ==== 00106810  OVR::OS::Telemetry::PackageInfoProvider::getVersionCodeFromPackageName  size=292

/* OVR::OS::Telemetry::PackageInfoProvider::getVersionCodeFromPackageName(std::string const&) const
    */

void OVR::OS::Telemetry::PackageInfoProvider::getVersionCodeFromPackageName
               (undefined8 *param_1,undefined8 param_2,byte *param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  byte *pbVar5;
  String16 aSStack_60 [8];
  int local_58 [2];
  undefined8 local_50;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  getPackageManagerService(&local_40);
  plVar2 = local_40;
  if (local_40 == (long *)0x0) {
    uVar3 = std::generic_category();
    *param_1 = 0x6b;
    param_1[1] = uVar3;
    *(undefined1 *)(param_1 + 2) = 2;
  }
  else {
    local_48 = 0;
    pbVar5 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar5 = param_3 + 1;
    }
    android::String16::String16(aSStack_60,(char *)pbVar5);
    (**(code **)(*plVar2 + 0x30))(local_58,plVar2,aSStack_60,&local_48);
    android::String16::~String16(aSStack_60);
    if (local_58[0] == 0) {
      *param_1 = local_48;
      uVar4 = 1;
    }
    else {
      __android_log_print(5,0,"Failed to retrieve version code from package manager: %s",local_50);
      uVar3 = std::generic_category();
      *param_1 = 0x4a;
      param_1[1] = uVar3;
      uVar4 = 2;
    }
    *(undefined1 *)(param_1 + 2) = uVar4;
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


// ==== 00106934  OVR::OS::Telemetry::PackageInfoProvider::getVersionNameFromPackageName  size=316

/* OVR::OS::Telemetry::PackageInfoProvider::getVersionNameFromPackageName(std::string const&) const
    */

void OVR::OS::Telemetry::PackageInfoProvider::getVersionNameFromPackageName
               (string *param_1,undefined8 param_2,byte *param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  string sVar4;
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
  getPackageManagerService(&local_40);
  plVar2 = local_40;
  if (local_40 == (long *)0x0) {
    uVar3 = std::generic_category();
    *(undefined8 *)param_1 = 0x6b;
    *(undefined8 *)(param_1 + 8) = uVar3;
    param_1[0x18] = (string)0x2;
  }
  else {
    local_58[1] = 0;
    local_48 = (void *)0x0;
    local_58[0] = 0;
    pbVar5 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar5 = param_3 + 1;
    }
    android::String16::String16(aSStack_70,(char *)pbVar5);
    (**(code **)(*plVar2 + 0x58))(local_68,plVar2,aSStack_70,local_58);
    android::String16::~String16(aSStack_70);
    if (local_68[0] == 0) {
      std::string::string(param_1,(string *)local_58);
      sVar4 = (string)0x1;
    }
    else {
      __android_log_print(5,0,"Failed to retrieve version name from package manager: %s",local_60);
      uVar3 = std::generic_category();
      *(undefined8 *)param_1 = 0x4a;
      *(undefined8 *)(param_1 + 8) = uVar3;
      sVar4 = (string)0x2;
    }
    param_1[0x18] = sVar4;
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


// ==== 00106a70  OVR::OS::Telemetry::PackageInfoProvider::~PackageInfoProvider  size=4

/* OVR::OS::Telemetry::PackageInfoProvider::~PackageInfoProvider() */

void __thiscall OVR::OS::Telemetry::PackageInfoProvider::~PackageInfoProvider(void)

{
  return;
}


// ==== 00106a74  OVR::OS::Telemetry::PackageInfoProvider::~PackageInfoProvider  size=4

/* OVR::OS::Telemetry::PackageInfoProvider::~PackageInfoProvider() */

void __thiscall
OVR::OS::Telemetry::PackageInfoProvider::~PackageInfoProvider(PackageInfoProvider *this)

{
  (*(code *)PTR_operator_delete_001082f8)();
  return;
}


// ==== 00106a78  android::Vector<android::String16>::~Vector  size=60

/* android::Vector<android::String16>::~Vector() */

void __thiscall android::Vector<android::String16>::~Vector(Vector<android::String16> *this)

{
  *(undefined **)this = PTR_vtable_001082b8 + 0x10;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  operator_delete(this);
  return;
}


// ==== 00106ab4  android::Vector<android::String16>::do_construct  size=56

/* android::Vector<android::String16>::do_construct(void*, unsigned long) const */

void __thiscall
android::Vector<android::String16>::do_construct
          (undefined8 param_1_00,String16 *param_2,long param_3)

{
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      android::String16::String16(param_2);
      param_2 = param_2 + 8;
    } while (param_3 != 0);
  }
  return;
}


// ==== 00106aec  android::Vector<android::String16>::do_destroy  size=56

/* android::Vector<android::String16>::do_destroy(void*, unsigned long) const */

void __thiscall
android::Vector<android::String16>::do_destroy(undefined8 param_1_00,String16 *param_2,long param_3)

{
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      android::String16::~String16(param_2);
      param_2 = param_2 + 8;
    } while (param_3 != 0);
  }
  return;
}


// ==== 00106b24  android::Vector<android::String16>::do_copy  size=76

/* android::Vector<android::String16>::do_copy(void*, void const*, unsigned long) const */

void __thiscall
android::Vector<android::String16>::do_copy
          (undefined8 param_1_00,String16 *param_2,String16 *param_3,long param_4)

{
  if (param_4 != 0) {
    do {
      param_4 = param_4 + -1;
      android::String16::String16(param_2,param_3);
      param_2 = param_2 + 8;
      param_3 = param_3 + 8;
    } while (param_4 != 0);
  }
  return;
}


// ==== 00106b70  android::Vector<android::String16>::do_splat  size=72

/* android::Vector<android::String16>::do_splat(void*, void const*, unsigned long) const */

void __thiscall
android::Vector<android::String16>::do_splat
          (undefined8 param_1_00,String16 *param_2,String16 *param_3,long param_4)

{
  if (param_4 != 0) {
    do {
      param_4 = param_4 + -1;
      android::String16::String16(param_2,param_3);
      param_2 = param_2 + 8;
    } while (param_4 != 0);
  }
  return;
}


// ==== 00106bb8  android::Vector<android::String16>::do_move_forward  size=36

/* android::Vector<android::String16>::do_move_forward(void*, void const*, unsigned long) const */

void __thiscall
android::Vector<android::String16>::do_move_forward
          (undefined8 param_1_00,void *param_2,void *param_3,long param_4)

{
  memmove(param_2,param_3,param_4 << 3);
  return;
}


// ==== 00106bdc  android::Vector<android::String16>::do_move_backward  size=36

/* android::Vector<android::String16>::do_move_backward(void*, void const*, unsigned long) const */

void __thiscall
android::Vector<android::String16>::do_move_backward
          (undefined8 param_1_00,void *param_2,void *param_3,long param_4)

{
  memmove(param_2,param_3,param_4 << 3);
  return;
}


// ==== 00106c00  FUN_00106c00  size=20

void FUN_00106c00(void)

{
  (*(code *)PTR_001082d0)();
  return;
}


