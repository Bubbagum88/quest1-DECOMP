// lib64_libtelemetry_eventfiltering_performance.so decompiled by Ghidra; functions in address order

// ==== 0010381c  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_001067b0);
  return;
}


// ==== 00103828  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00103830  OVR::OS::Telemetry::EventFilteringPerformance::EventFilteringPerformance  size=44

/* OVR::OS::Telemetry::EventFilteringPerformance::EventFilteringPerformance(std::shared_ptr<OVR::OS::Telemetry::IStorageCache>)
    */

void __thiscall
OVR::OS::Telemetry::EventFilteringPerformance::EventFilteringPerformance
          (EventFilteringPerformance *this,undefined8 *param_1)

{
  *(undefined8 *)this = *param_1;
  *(undefined8 *)(this + 8) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  this[0x10] = (EventFilteringPerformance)0x0;
  this[0x18] = (EventFilteringPerformance)0x0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  return;
}


// ==== 0010385c  OVR::OS::Telemetry::EventFilteringPerformance::recordEventFiltered  size=412

/* OVR::OS::Telemetry::EventFilteringPerformance::recordEventFiltered(std::string const&,
   OVR::OS::Telemetry::EventFilteringPerformance::FilteredReason) */

void __thiscall
OVR::OS::Telemetry::EventFilteringPerformance::recordEventFiltered
          (EventFilteringPerformance *this,string *param_1,uint param_2)

{
  long *plVar1;
  char *__nptr;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  string local_b8 [16];
  void *local_a8;
  undefined8 local_a0;
  long *local_98;
  string local_90 [16];
  char *local_80;
  KeyValueDispatch aKStack_78 [48];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  uVar5 = std::mutex::lock();
  getFilteredReasonStr(local_90,uVar5,param_2);
  local_a0 = *(undefined8 *)this;
  local_98 = *(long **)(this + 8);
  if (local_98 != (long *)0x0) {
    plVar1 = local_98 + 1;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  OVR::OS::Telemetry::KeyValueDispatch::KeyValueDispatch(aKStack_78,4,local_90,&local_a0);
  if (local_98 != (long *)0x0) {
    plVar1 = local_98 + 1;
    do {
      lVar7 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar7 == 0) {
      (**(code **)(*local_98 + 0x10))(local_98);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  std::string::string<decltype(nullptr)>(local_b8,PTR_kLastPersistedEventNumDefault_001069d0);
  OVR::OS::Telemetry::KeyValueDispatch::getValue((string *)aKStack_78,param_1);
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  __nptr = (char *)((ulong)local_90 | 1);
  if (((byte)local_90[0] & 1) != 0) {
    __nptr = local_80;
  }
  uVar6 = strtoul(__nptr,(char **)0x0,10);
  std::to_string(uVar6 + 1);
  OVR::OS::Telemetry::KeyValueDispatch::setValue((string *)aKStack_78,param_1);
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  KeyValueDispatch::~KeyValueDispatch(aKStack_78);
  std::mutex::unlock();
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001039f8  OVR::OS::Telemetry::EventFilteringPerformance::getFilteredReasonStr  size=40

/* OVR::OS::Telemetry::EventFilteringPerformance::getFilteredReasonStr(OVR::OS::Telemetry::EventFilteringPerformance::FilteredReason)
   const */

void OVR::OS::Telemetry::EventFilteringPerformance::getFilteredReasonStr
               (string *param_1,undefined8 param_2,uint param_3)

{
  if (param_3 < 3) {
    std::string::string<decltype(nullptr)>
              (param_1,(&PTR_s_needs_review_non_dev_001067b8)[(int)param_3]);
    return;
  }
  std::string::string<decltype(nullptr)>(param_1,"invalid");
  return;
}


// ==== 00103a20  std::shared_ptr<OVR::OS::Telemetry::IStorageCache>::~shared_ptr  size=88

/* std::shared_ptr<OVR::OS::Telemetry::IStorageCache>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::OS::Telemetry::IStorageCache>::~shared_ptr
          (shared_ptr<OVR::OS::Telemetry::IStorageCache> *this)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = *(long **)(this + 8);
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


// ==== 00103a78  std::string::string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  size_t __n;
  shared_ptr<OVR::OS::Telemetry::IStorageCache> *this_00;
  string *__dest;
  ulong uVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
    this_00 = (shared_ptr<OVR::OS::Telemetry::IStorageCache> *)
              std::__basic_string_common<true>::__throw_length_error();
    if (((byte)this_00[0x10] & 1) != 0) {
      operator_delete(*(void **)(this_00 + 0x20));
    }
    shared_ptr<OVR::OS::Telemetry::IStorageCache>::~shared_ptr(this_00);
    return;
  }
  if (__n < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)__n << 1,0);
    if (__n == 0) goto LAB_00103af4;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar1);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_00103af4:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 00103b10  OVR::OS::Telemetry::KeyValueDispatch::~KeyValueDispatch  size=48

/* OVR::OS::Telemetry::KeyValueDispatch::~KeyValueDispatch() */

void __thiscall OVR::OS::Telemetry::KeyValueDispatch::~KeyValueDispatch(KeyValueDispatch *this)

{
  if (((byte)this[0x10] & 1) != 0) {
    operator_delete(*(void **)(this + 0x20));
  }
  std::shared_ptr<OVR::OS::Telemetry::IStorageCache>::~shared_ptr
            ((shared_ptr<OVR::OS::Telemetry::IStorageCache> *)this);
  return;
}


// ==== 00103b40  OVR::OS::Telemetry::EventFilteringPerformance::isTimeToLog  size=112

/* OVR::OS::Telemetry::EventFilteringPerformance::isTimeToLog() */

bool __thiscall
OVR::OS::Telemetry::EventFilteringPerformance::isTimeToLog(EventFilteringPerformance *this)

{
  long lVar1;
  bool bVar2;
  
  std::mutex::lock();
  if (this[0x18] == (EventFilteringPerformance)0x0) {
    bVar2 = true;
  }
  else {
    lVar1 = std::chrono::system_clock::now();
    if (this[0x18] == (EventFilteringPerformance)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_optional_access();
    }
    bVar2 = 14399999999 < lVar1 - *(long *)(this + 0x10);
  }
  std::mutex::unlock();
  return bVar2;
}


// ==== 00103bb0  OVR::OS::Telemetry::EventFilteringPerformance::getFilteredEventCounter  size=832

/* OVR::OS::Telemetry::EventFilteringPerformance::getFilteredEventCounter() */

void OVR::OS::Telemetry::EventFilteringPerformance::getFilteredEventCounter
               (__hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
                *param_1,undefined8 *param_2)

{
  char *__nptr;
  char cVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 extraout_x0;
  long lVar10;
  uint uVar11;
  byte local_198 [16];
  char *local_188;
  string local_180 [16];
  void *local_170;
  undefined8 local_168;
  long *local_160;
  string local_158 [16];
  void *local_148;
  string local_140 [16];
  void *local_130;
  ulong local_128;
  ulong local_120;
  long lStack_118;
  long local_110;
  undefined4 local_108;
  ulong local_100;
  ulong uStack_f8;
  long local_f0;
  long lStack_e8;
  undefined4 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  long *local_c0;
  long local_b8;
  undefined4 local_b0;
  KeyValueDispatch aKStack_a8 [48];
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  uVar7 = std::mutex::lock();
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  puVar6 = PTR_kLastPersistedEventNumDefault_001069d0;
  uVar11 = 0;
  do {
    getFilteredReasonStr(local_158,uVar7,uVar11);
    local_168 = *param_2;
    local_160 = (long *)param_2[1];
    if (local_160 != (long *)0x0) {
      plVar5 = local_160 + 1;
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar5,0x10);
        if (bVar2) {
          *plVar5 = *plVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    OVR::OS::Telemetry::KeyValueDispatch::KeyValueDispatch(aKStack_a8,4,local_158,&local_168);
    if (local_160 != (long *)0x0) {
      plVar5 = local_160 + 1;
      do {
        lVar10 = *plVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar5,0x10);
        if (bVar2) {
          *plVar5 = lVar10 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (lVar10 == 0) {
        (**(code **)(*local_160 + 0x10))(local_160);
        std::__shared_weak_count::__release_weak();
      }
    }
    uStack_c8 = 0;
    local_d0 = 0;
    local_b8 = 0;
    local_c0 = (long *)0x0;
    local_b0 = 0x3f800000;
    uVar8 = OVR::OS::Telemetry::KeyValueDispatch::listKeys((unordered_set *)aKStack_a8);
    if ((local_b8 != 0) && (plVar5 = local_c0, (uVar8 & 1) != 0)) {
      for (; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
        std::string::string(local_180,(string *)(plVar5 + 2));
        std::string::string<decltype(nullptr)>(local_140,puVar6);
        OVR::OS::Telemetry::KeyValueDispatch::getValue((string *)aKStack_a8,local_180);
        if (((byte)local_140[0] & 1) != 0) {
          operator_delete(local_130);
        }
        __nptr = (char *)((ulong)local_198 | 1);
        if ((local_198[0] & 1) != 0) {
          __nptr = local_188;
        }
        uVar8 = strtoul(__nptr,(char **)0x0,10);
        plVar9 = std::
                 __hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
                 ::find<std::string>(param_1,(byte *)local_180);
        if (plVar9 == (long *)0x0) {
          uStack_f8 = 0;
          local_100 = 0;
          lStack_e8 = 0;
          local_f0 = 0;
          local_e0 = 0x3f800000;
          std::string::string(local_140,local_158);
          local_128 = uVar8;
          std::
          __hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
          ::__emplace_unique_key_args<std::string,std::pair<std::string_const,unsigned_long>>
                    ((__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
                      *)&local_100,(byte *)local_140,local_140);
          if (((byte)local_140[0] & 1) != 0) {
            operator_delete(local_130);
          }
          std::string::string(local_140,local_180);
          local_120 = uStack_f8;
          local_128 = local_100;
          local_100 = 0;
          uStack_f8 = 0;
          lStack_118 = local_f0;
          local_110 = lStack_e8;
          local_108 = local_e0;
          if (lStack_e8 != 0) {
            uVar8 = *(ulong *)(local_f0 + 8);
            if ((local_120 & local_120 - 1) == 0) {
              uVar8 = uVar8 & local_120 - 1;
            }
            else if (local_120 <= uVar8) {
              uVar3 = 0;
              if (local_120 != 0) {
                uVar3 = uVar8 / local_120;
              }
              uVar8 = uVar8 - uVar3 * local_120;
            }
            *(long **)(local_128 + uVar8 * 8) = &lStack_118;
            local_f0 = 0;
            lStack_e8 = 0;
          }
          std::
          __hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
          ::
          __emplace_unique_key_args<std::string,std::pair<std::string_const,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>
                    (param_1,(byte *)local_140,local_140);
          std::
          __hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
          ::~__hash_table((__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
                           *)&local_128);
          if (((byte)local_140[0] & 1) != 0) {
            operator_delete(local_130);
          }
          std::
          __hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
          ::~__hash_table((__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
                           *)&local_100);
        }
        else {
          std::string::string(local_140,local_158);
          local_128 = uVar8;
          std::
          __hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
          ::__emplace_unique_key_args<std::string,std::pair<std::string_const,unsigned_long>>
                    ((__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
                      *)(plVar9 + 5),(byte *)local_140,local_140);
          if (((byte)local_140[0] & 1) != 0) {
            operator_delete(local_130);
          }
        }
        if ((local_198[0] & 1) != 0) {
          operator_delete(local_188);
        }
        if (((byte)local_180[0] & 1) != 0) {
          operator_delete(local_170);
        }
      }
    }
    std::
    __hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
    ::~__hash_table((__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
                     *)&local_d0);
    uVar7 = KeyValueDispatch::~KeyValueDispatch(aKStack_a8);
    if (((byte)local_158[0] & 1) != 0) {
      operator_delete(local_148);
      uVar7 = extraout_x0;
    }
    uVar11 = uVar11 + 1;
  } while (uVar11 != 4);
  std::mutex::unlock();
  if (*(long *)(lVar4 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00103ef0  OVR::OS::Telemetry::EventFilteringPerformance::resetCounter  size=400

/* OVR::OS::Telemetry::EventFilteringPerformance::resetCounter() */

void __thiscall
OVR::OS::Telemetry::EventFilteringPerformance::resetCounter(EventFilteringPerformance *this)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  string local_c8 [16];
  void *local_b8;
  undefined8 local_b0;
  long *local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  long *local_90;
  long local_88;
  undefined4 local_80;
  KeyValueDispatch aKStack_78 [48];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar5 = std::mutex::lock();
  uVar8 = 0;
  do {
    getFilteredReasonStr((string *)&local_a0,uVar5,uVar8);
    local_b0 = *(undefined8 *)this;
    local_a8 = *(long **)(this + 8);
    if (local_a8 != (long *)0x0) {
      plVar4 = local_a8 + 1;
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar4,0x10);
        if (bVar2) {
          *plVar4 = *plVar4 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    OVR::OS::Telemetry::KeyValueDispatch::KeyValueDispatch(aKStack_78,4,&local_a0,&local_b0);
    if (local_a8 != (long *)0x0) {
      plVar4 = local_a8 + 1;
      do {
        lVar7 = *plVar4;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar4,0x10);
        if (bVar2) {
          *plVar4 = lVar7 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (lVar7 == 0) {
        (**(code **)(*local_a8 + 0x10))(local_a8);
        std::__shared_weak_count::__release_weak();
      }
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    uStack_98 = 0;
    local_a0 = 0;
    local_88 = 0;
    local_90 = (long *)0x0;
    local_80 = 0x3f800000;
    uVar6 = OVR::OS::Telemetry::KeyValueDispatch::listKeys((unordered_set *)aKStack_78);
    if ((local_88 != 0) && (plVar4 = local_90, (uVar6 & 1) != 0)) {
      for (; plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
        std::string::string(local_c8,(string *)(plVar4 + 2));
        OVR::OS::Telemetry::KeyValueDispatch::removeValue((string *)aKStack_78);
        if (((byte)local_c8[0] & 1) != 0) {
          operator_delete(local_b8);
        }
      }
    }
    std::
    __hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
    ::~__hash_table((__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
                     *)&local_a0);
    uVar5 = KeyValueDispatch::~KeyValueDispatch(aKStack_78);
    uVar8 = uVar8 + 1;
  } while (uVar8 != 4);
  uVar5 = std::chrono::system_clock::now();
  *(undefined8 *)(this + 0x10) = uVar5;
  if (this[0x18] == (EventFilteringPerformance)0x0) {
    this[0x18] = (EventFilteringPerformance)0x1;
  }
  std::mutex::unlock();
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104080  OVR::OS::Telemetry::EventFilteringPerformance::overrideStartTs  size=12

/* OVR::OS::Telemetry::EventFilteringPerformance::overrideStartTs(std::optional<std::chrono::time_point<std::chrono::system_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000l> > > >) */

void OVR::OS::Telemetry::EventFilteringPerformance::overrideStartTs
               (long param_1,undefined8 param_2,undefined1 param_3)

{
  *(undefined8 *)(param_1 + 0x10) = param_2;
  *(undefined1 *)(param_1 + 0x18) = param_3;
  return;
}


// ==== 0010408c  std::__throw_bad_optional_access  size=12

/* std::__throw_bad_optional_access() */

void std::__throw_bad_optional_access(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00104098  std::__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>::__hash_table  size=116

/* std::__hash_table<std::__hash_value_type<std::string, unsigned long>,
   std::__unordered_map_hasher<std::string, std::__hash_value_type<std::string, unsigned long>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, unsigned long>, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, unsigned long> >
   >::__hash_table(std::__hash_table<std::__hash_value_type<std::string, unsigned long>,
   std::__unordered_map_hasher<std::string, std::__hash_value_type<std::string, unsigned long>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, unsigned long>, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, unsigned long> > >&&) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
::__hash_table(__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
               *this,undefined8 *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  uVar2 = *param_1;
  *param_1 = 0;
  *(undefined8 *)this = uVar2;
  *(undefined8 *)(this + 8) = param_1[1];
  param_1[1] = 0;
  lVar3 = param_1[2];
  *(long *)(this + 0x10) = lVar3;
  lVar5 = param_1[3];
  *(long *)(this + 0x18) = lVar5;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 4);
  if (lVar5 != 0) {
    uVar6 = *(ulong *)(this + 8);
    uVar4 = *(ulong *)(lVar3 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar4 = uVar6 - 1 & uVar4;
    }
    else if (uVar6 <= uVar4) {
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar4 / uVar6;
      }
      uVar4 = uVar4 - uVar1 * uVar6;
    }
    *(__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
      **)(*(long *)this + uVar4 * 8) = this + 0x10;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}


// ==== 0010410c  std::__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>::~__hash_table  size=60

/* std::__hash_table<std::__hash_value_type<std::string, unsigned long>,
   std::__unordered_map_hasher<std::string, std::__hash_value_type<std::string, unsigned long>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, unsigned long>, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, unsigned long> > >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
::~__hash_table(__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
                *this)

{
  void *pvVar1;
  
  __deallocate_node(this,*(undefined8 **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00104148  std::__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>::__deallocate_node  size=68

/* std::__hash_table<std::__hash_value_type<std::string, unsigned long>,
   std::__unordered_map_hasher<std::string, std::__hash_value_type<std::string, unsigned long>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, unsigned long>, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, unsigned long> >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,
   unsigned long>, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
::__deallocate_node(undefined8 param_1_00,undefined8 *param_2)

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


// ==== 0010418c  std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::~__hash_table  size=60

/* std::__hash_table<std::string, std::hash<std::string >, std::equal_to<std::string >,
   std::allocator<std::string > >::~__hash_table() */

void __thiscall
std::
__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
::~__hash_table(__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
                *this)

{
  void *pvVar1;
  
  __deallocate_node(this,*(undefined8 **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 001041c8  std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::__deallocate_node  size=68

/* std::__hash_table<std::string, std::hash<std::string >, std::equal_to<std::string >,
   std::allocator<std::string >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::string, void*>*>*) */

void __thiscall
std::
__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
::__deallocate_node(undefined8 param_1_00,undefined8 *param_2)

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


// ==== 0010420c  std::__hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>::find<std::string>  size=448

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,
   std::unordered_map<std::string, unsigned long, std::hash<std::string >, std::equal_to<std::string
   >, std::allocator<std::pair<std::string const, unsigned long> > > >, void*>*>
   std::__hash_table<std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned
   long, std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string
   const, unsigned long> > > >, std::__unordered_map_hasher<std::string,
   std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned long,
   std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string const,
   unsigned long> > > >, std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned long,
   std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string const,
   unsigned long> > > >, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned long,
   std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string const,
   unsigned long> > > > > >::find<std::string >(std::string const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
::find<std::string>(__hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
                    *this,byte *param_1)

{
  byte *__s2;
  size_t sVar1;
  ulong *puVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  size_t __n;
  int iVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  void *__s1;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined2 uVar16;
  undefined8 uVar17;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = *(ulong *)(param_1 + 8);
  puVar2 = *(ulong **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    puVar2 = (ulong *)(param_1 + 1);
    uVar7 = (ulong)(*param_1 >> 1);
  }
  uVar7 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()(auStack_70,puVar2,uVar7);
  uVar13 = *(ulong *)(this + 8);
  if (uVar13 != 0) {
    uVar17 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar13 
                                                  >> 8)),POPCOUNT((char)uVar13))))))));
    uVar16 = NEON_uaddlv(uVar17,1);
    uVar14 = CONCAT62((int6)((ulong)uVar17 >> 0x10),uVar16) & 0xffffffff;
    if (uVar14 < 2) {
      uVar15 = uVar13 - 1 & uVar7;
    }
    else {
      uVar15 = uVar7;
      if (uVar13 <= uVar7) {
        uVar15 = 0;
        if (uVar13 != 0) {
          uVar15 = uVar7 / uVar13;
        }
        uVar15 = uVar7 - uVar15 * uVar13;
      }
    }
    puVar8 = *(undefined8 **)(*(long *)this + uVar15 * 8);
    if (puVar8 != (undefined8 *)0x0) {
      plVar12 = (long *)*puVar8;
      if (plVar12 != (long *)0x0) {
        __n = (ulong)(*param_1 >> 1);
        __s2 = param_1 + 1;
        if ((*param_1 & 1) != 0) {
          __n = *(size_t *)(param_1 + 8);
          __s2 = *(byte **)(param_1 + 0x10);
        }
        do {
          uVar9 = plVar12[1];
          if (uVar9 == uVar7) {
            bVar3 = *(byte *)(plVar12 + 2);
            uVar9 = (ulong)(bVar3 >> 1);
            sVar1 = uVar9;
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar12[3];
            }
            if (sVar1 == __n) {
              __s1 = (void *)plVar12[4];
              if ((bVar3 & 1) == 0) {
                __s1 = (void *)((long)plVar12 + 0x11);
              }
              if ((bVar3 & 1) == 0) {
                if (__n == 0) break;
                pbVar10 = (byte *)((long)plVar12 + 0x11);
                pbVar11 = __s2;
                while (*pbVar10 == *pbVar11) {
                  uVar9 = uVar9 - 1;
                  pbVar10 = pbVar10 + 1;
                  pbVar11 = pbVar11 + 1;
                  if (uVar9 == 0) goto LAB_00104394;
                }
              }
              else if ((__n == 0) || (iVar6 = memcmp(__s1,__s2,__n), iVar6 == 0)) break;
            }
          }
          else {
            if (uVar14 < 2) {
              uVar9 = uVar9 & uVar13 - 1;
            }
            else if (uVar13 <= uVar9) {
              uVar4 = 0;
              if (uVar13 != 0) {
                uVar4 = uVar9 / uVar13;
              }
              uVar9 = uVar9 - uVar4 * uVar13;
            }
            if (uVar9 != uVar15) goto LAB_00104390;
          }
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
      goto LAB_00104394;
    }
  }
LAB_00104390:
  plVar12 = (long *)0x0;
LAB_00104394:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return plVar12;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001043cc  std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()  size=536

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


// ==== 001045e4  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16  size=260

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


// ==== 001046e8  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32  size=184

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


// ==== 001047a0  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64  size=192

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


// ==== 00104860  std::__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>::__emplace_unique_key_args<std::string,std::pair<std::string_const,unsigned_long>>  size=772

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string, unsigned
   long>, void*>*>, bool> std::__hash_table<std::__hash_value_type<std::string, unsigned long>,
   std::__unordered_map_hasher<std::string, std::__hash_value_type<std::string, unsigned long>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, unsigned long>, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, unsigned long> >
   >::__emplace_unique_key_args<std::string, std::pair<std::string const, unsigned long>
   >(std::string const&, std::pair<std::string const, unsigned long>&&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
::__emplace_unique_key_args<std::string,std::pair<std::string_const,unsigned_long>>
          (__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
           *this,byte *param_1,string *param_2)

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
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  void *__s1;
  long *plVar14;
  ulong uVar15;
  ulong unaff_x27;
  undefined2 uVar16;
  long *local_80;
  __hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
  *p_Stack_78;
  undefined1 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = *(ulong *)(param_1 + 8);
  puVar2 = *(ulong **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    puVar2 = (ulong *)(param_1 + 1);
    uVar7 = (ulong)(*param_1 >> 1);
  }
  uVar7 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()(&local_80,puVar2,uVar7);
  uVar15 = *(ulong *)(this + 8);
  if (uVar15 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar15 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar15))))
                                               ))));
    uVar16 = NEON_uaddlv(uVar8,1);
    uVar13 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar16) & 0xffffffff;
    if (uVar13 < 2) {
      unaff_x27 = uVar15 - 1 & uVar7;
    }
    else {
      unaff_x27 = uVar7;
      if (uVar15 <= uVar7) {
        uVar10 = 0;
        if (uVar15 != 0) {
          uVar10 = uVar7 / uVar15;
        }
        unaff_x27 = uVar7 - uVar10 * uVar15;
      }
    }
    puVar9 = *(undefined8 **)(*(long *)this + unaff_x27 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar14 = (long *)*puVar9, plVar14 != (long *)0x0)) {
      __n = (ulong)(*param_1 >> 1);
      __s2 = param_1 + 1;
      if ((*param_1 & 1) != 0) {
        __n = *(size_t *)(param_1 + 8);
        __s2 = *(byte **)(param_1 + 0x10);
      }
      do {
        uVar10 = plVar14[1];
        if (uVar10 != uVar7) {
          if (uVar13 < 2) {
            uVar10 = uVar10 & uVar15 - 1;
          }
          else if (uVar15 <= uVar10) {
            uVar4 = 0;
            if (uVar15 != 0) {
              uVar4 = uVar10 / uVar15;
            }
            uVar10 = uVar10 - uVar4 * uVar15;
          }
          if (uVar10 != unaff_x27) break;
        }
        bVar3 = *(byte *)(plVar14 + 2);
        sVar1 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          sVar1 = plVar14[3];
        }
        if (sVar1 == __n) {
          __s1 = (void *)plVar14[4];
          if ((bVar3 & 1) == 0) {
            __s1 = (void *)((long)plVar14 + 0x11);
          }
          if ((bVar3 & 1) == 0) {
            if (__n != 0) {
              uVar10 = 0;
              while (*(byte *)((long)plVar14 + uVar10 + 0x11) == __s2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_00104a9c;
              }
              goto LAB_001049e0;
            }
          }
          else if (__n != 0) {
            uVar6 = memcmp(__s1,__s2,__n);
            __s1 = (void *)(ulong)uVar6;
            if (uVar6 != 0) goto LAB_001049e0;
          }
LAB_00104a9c:
          uVar8 = 0;
          goto LAB_00104b2c;
        }
LAB_001049e0:
        plVar14 = (long *)*plVar14;
      } while (plVar14 != (long *)0x0);
    }
  }
  plVar14 = (long *)operator_new(0x30);
  local_80 = plVar14;
  p_Stack_78 = this + 0x10;
  __s1 = (void *)std::string::string((string *)(plVar14 + 2),param_2);
  lVar11 = *(long *)(param_2 + 0x18);
  local_70 = 1;
  *plVar14 = 0;
  plVar14[1] = uVar7;
  plVar14[5] = lVar11;
  if ((uVar15 == 0) ||
     (*(float *)(this + 0x20) * (float)uVar15 < (float)(*(long *)(this + 0x18) + 1))) {
    uVar15 = (ulong)(uVar15 < 3 || (uVar15 & uVar15 - 1) != 0) | uVar15 << 1;
    uVar13 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar13 <= uVar15) {
      uVar13 = uVar15;
    }
    __s1 = (void *)rehash(this,uVar13);
    uVar15 = *(ulong *)(this + 8);
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x27 = uVar15 - 1 & uVar7;
    }
    else {
      unaff_x27 = uVar7;
      if (uVar15 <= uVar7) {
        uVar13 = 0;
        if (uVar15 != 0) {
          uVar13 = uVar7 / uVar15;
        }
        unaff_x27 = uVar7 - uVar13 * uVar15;
      }
    }
  }
  plVar12 = *(long **)(*(long *)this + unaff_x27 * 8);
  if (plVar12 == (long *)0x0) {
    *plVar14 = *(long *)(this + 0x10);
    *(long **)(this + 0x10) = plVar14;
    *(__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
      **)(*(long *)this + unaff_x27 * 8) = this + 0x10;
    if (*local_80 != 0) {
      uVar7 = *(ulong *)(*local_80 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar7 = uVar7 & uVar15 - 1;
      }
      else if (uVar15 <= uVar7) {
        uVar13 = 0;
        if (uVar15 != 0) {
          uVar13 = uVar7 / uVar15;
        }
        uVar7 = uVar7 - uVar13 * uVar15;
      }
      *(long **)(*(long *)this + uVar7 * 8) = local_80;
    }
  }
  else {
    *plVar14 = *plVar12;
    *plVar12 = (long)plVar14;
  }
  uVar8 = 1;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  plVar14 = local_80;
LAB_00104b2c:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s1,uVar8);
  }
  return plVar14;
}


// ==== 00104b64  std::__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>::rehash  size=228

/* std::__hash_table<std::__hash_value_type<std::string, unsigned long>,
   std::__unordered_map_hasher<std::string, std::__hash_value_type<std::string, unsigned long>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, unsigned long>, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, unsigned long> > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
::rehash(__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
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
      if (uVar1 < uVar2) goto LAB_00104c28;
    }
    return;
  }
LAB_00104c28:
  __rehash(this,param_1);
  return;
}


// ==== 00104c48  std::__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>::__rehash  size=600

/* std::__hash_table<std::__hash_value_type<std::string, unsigned long>,
   std::__unordered_map_hasher<std::string, std::__hash_value_type<std::string, unsigned long>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, unsigned long>, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, unsigned long> > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
::__rehash(__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
           *this,ulong param_1)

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
  
  if (param_1 == 0) {
    pvVar8 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar8 != (void *)0x0) {
      operator_delete(pvVar8);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar8 = operator_new(param_1 << 3);
    pvVar9 = *(void **)this;
    *(void **)this = pvVar8;
    if (pvVar9 != (void *)0x0) {
      operator_delete(pvVar9);
    }
    uVar10 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar10 * 8) = 0;
      uVar10 = uVar10 + 1;
    } while (param_1 != uVar10);
    plVar14 = *(long **)(this + 0x10);
    if (plVar14 != (long *)0x0) {
      uVar10 = plVar14[1];
      uVar19 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar18 = NEON_uaddlv(uVar19,1);
      uVar12 = CONCAT62((int6)((ulong)uVar19 >> 0x10),uVar18) & 0xffffffff;
      if (uVar12 < 2) {
        uVar10 = uVar10 & param_1 - 1;
      }
      else if (param_1 <= uVar10) {
        uVar17 = 0;
        if (param_1 != 0) {
          uVar17 = uVar10 / param_1;
        }
        uVar10 = uVar10 - uVar17 * param_1;
      }
      *(__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
        **)(*(long *)this + uVar10 * 8) = this + 0x10;
      if ((long *)*plVar14 != (long *)0x0) {
        plVar15 = (long *)*plVar14;
        do {
          uVar17 = plVar15[1];
          if (uVar12 < 2) {
            uVar17 = uVar17 & param_1 - 1;
          }
          else if (param_1 <= uVar17) {
            uVar4 = 0;
            if (param_1 != 0) {
              uVar4 = uVar17 / param_1;
            }
            uVar17 = uVar17 - uVar4 * param_1;
          }
          if (uVar17 != uVar10) {
            if (*(long *)(*(long *)this + uVar17 * 8) == 0) {
              *(long **)(*(long *)this + uVar17 * 8) = plVar14;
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
                      if (*pcVar5 != *__s2) goto LAB_00104e40;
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
LAB_00104e40:
              *plVar14 = *plVar13;
              *plVar13 = **(long **)(*(long *)this + uVar17 * 8);
              **(undefined8 **)(*(long *)this + uVar17 * 8) = plVar15;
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


// ==== 00104ea0  std::__hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>::__emplace_unique_key_args<std::string,std::pair<std::string_const,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>  size=760

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,
   std::unordered_map<std::string, unsigned long, std::hash<std::string >, std::equal_to<std::string
   >, std::allocator<std::pair<std::string const, unsigned long> > > >, void*>*>, bool>
   std::__hash_table<std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned
   long, std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string
   const, unsigned long> > > >, std::__unordered_map_hasher<std::string,
   std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned long,
   std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string const,
   unsigned long> > > >, std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned long,
   std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string const,
   unsigned long> > > >, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned long,
   std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string const,
   unsigned long> > > > > >::__emplace_unique_key_args<std::string, std::pair<std::string const,
   std::unordered_map<std::string, unsigned long, std::hash<std::string >, std::equal_to<std::string
   >, std::allocator<std::pair<std::string const, unsigned long> > > > >(std::string const&,
   std::pair<std::string const, std::unordered_map<std::string, unsigned long, std::hash<std::string
   >, std::equal_to<std::string >, std::allocator<std::pair<std::string const, unsigned long> > >
   >&&) */

long * std::
       __hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
       ::
       __emplace_unique_key_args<std::string,std::pair<std::string_const,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>
                 (__hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
                  *param_1,byte *param_2,string *param_3)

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
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  __hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
  *p_Var11;
  ulong uVar12;
  void *__s1;
  long *plVar13;
  ulong uVar14;
  ulong unaff_x27;
  undefined2 uVar15;
  long *local_80 [3];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = *(ulong *)(param_2 + 8);
  puVar2 = *(ulong **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    puVar2 = (ulong *)(param_2 + 1);
    uVar7 = (ulong)(*param_2 >> 1);
  }
  uVar7 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()(local_80,puVar2,uVar7);
  uVar14 = *(ulong *)(param_1 + 8);
  if (uVar14 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar14 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar14))))
                                               ))));
    uVar15 = NEON_uaddlv(uVar8,1);
    uVar12 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar15) & 0xffffffff;
    if (uVar12 < 2) {
      unaff_x27 = uVar14 - 1 & uVar7;
    }
    else {
      unaff_x27 = uVar7;
      if (uVar14 <= uVar7) {
        uVar10 = 0;
        if (uVar14 != 0) {
          uVar10 = uVar7 / uVar14;
        }
        unaff_x27 = uVar7 - uVar10 * uVar14;
      }
    }
    puVar9 = *(undefined8 **)(*(long *)param_1 + unaff_x27 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar13 = (long *)*puVar9, plVar13 != (long *)0x0)) {
      __n = (ulong)(*param_2 >> 1);
      __s2 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        __n = *(size_t *)(param_2 + 8);
        __s2 = *(byte **)(param_2 + 0x10);
      }
      do {
        uVar10 = plVar13[1];
        if (uVar10 != uVar7) {
          if (uVar12 < 2) {
            uVar10 = uVar10 & uVar14 - 1;
          }
          else if (uVar14 <= uVar10) {
            uVar4 = 0;
            if (uVar14 != 0) {
              uVar4 = uVar10 / uVar14;
            }
            uVar10 = uVar10 - uVar4 * uVar14;
          }
          if (uVar10 != unaff_x27) break;
        }
        bVar3 = *(byte *)(plVar13 + 2);
        sVar1 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          sVar1 = plVar13[3];
        }
        if (sVar1 == __n) {
          __s1 = (void *)plVar13[4];
          if ((bVar3 & 1) == 0) {
            __s1 = (void *)((long)plVar13 + 0x11);
          }
          if ((bVar3 & 1) == 0) {
            if (__n != 0) {
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == __s2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_001050bc;
              }
              goto LAB_00105020;
            }
          }
          else if (__n != 0) {
            uVar6 = memcmp(__s1,__s2,__n);
            __s1 = (void *)(ulong)uVar6;
            if (uVar6 != 0) goto LAB_00105020;
          }
LAB_001050bc:
          uVar8 = 0;
          local_80[0] = plVar13;
          goto LAB_00105160;
        }
LAB_00105020:
        plVar13 = (long *)*plVar13;
      } while (plVar13 != (long *)0x0);
    }
  }
  __s1 = (void *)__construct_node_hash<std::pair<std::string_const,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>
                           (local_80,(long)param_1,uVar7,param_3);
  if ((uVar14 == 0) ||
     (*(float *)(param_1 + 0x20) * (float)uVar14 < (float)(*(long *)(param_1 + 0x18) + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar12 = (ulong)((float)(*(long *)(param_1 + 0x18) + 1) / *(float *)(param_1 + 0x20));
    if (uVar12 <= uVar14) {
      uVar12 = uVar14;
    }
    __s1 = (void *)rehash(param_1,uVar12);
    uVar14 = *(ulong *)(param_1 + 8);
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x27 = uVar14 - 1 & uVar7;
    }
    else {
      unaff_x27 = uVar7;
      if (uVar14 <= uVar7) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar7 / uVar14;
        }
        unaff_x27 = uVar7 - uVar12 * uVar14;
      }
    }
  }
  plVar13 = *(long **)(*(long *)param_1 + unaff_x27 * 8);
  if (plVar13 == (long *)0x0) {
    p_Var11 = param_1 + 0x10;
    *local_80[0] = *(long *)p_Var11;
    *(long **)p_Var11 = local_80[0];
    *(__hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
      **)(*(long *)param_1 + unaff_x27 * 8) = p_Var11;
    if (*local_80[0] != 0) {
      uVar7 = *(ulong *)(*local_80[0] + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar7 = uVar7 & uVar14 - 1;
      }
      else if (uVar14 <= uVar7) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar7 / uVar14;
        }
        uVar7 = uVar7 - uVar12 * uVar14;
      }
      *(long **)(*(long *)param_1 + uVar7 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar13;
    *plVar13 = (long)local_80[0];
  }
  uVar8 = 1;
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
LAB_00105160:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s1,uVar8);
  }
  return local_80[0];
}


// ==== 00105198  std::__hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>::__construct_node_hash<std::pair<std::string_const,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>  size=108

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<std::string,
   std::unordered_map<std::string, unsigned long, std::hash<std::string >, std::equal_to<std::string
   >, std::allocator<std::pair<std::string const, unsigned long> > > >, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::string,
   std::unordered_map<std::string, unsigned long, std::hash<std::string >, std::equal_to<std::string
   >, std::allocator<std::pair<std::string const, unsigned long> > > >, void*> > > >
   std::__hash_table<std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned
   long, std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string
   const, unsigned long> > > >, std::__unordered_map_hasher<std::string,
   std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned long,
   std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string const,
   unsigned long> > > >, std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned long,
   std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string const,
   unsigned long> > > >, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned long,
   std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string const,
   unsigned long> > > > > >::__construct_node_hash<std::pair<std::string const,
   std::unordered_map<std::string, unsigned long, std::hash<std::string >, std::equal_to<std::string
   >, std::allocator<std::pair<std::string const, unsigned long> > > >>(unsigned long,
   std::pair<std::string const, std::unordered_map<std::string, unsigned long, std::hash<std::string
   >, std::equal_to<std::string >, std::allocator<std::pair<std::string const, unsigned long> > >
   >&&) */

void std::
     __hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
     ::
     __construct_node_hash<std::pair<std::string_const,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>
               (undefined8 *param_1_00,long param_2,undefined8 param_3,string *param_4)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x50);
  *param_1_00 = puVar1;
  param_1_00[1] = param_2 + 0x10;
  std::string::string((string *)(puVar1 + 2),param_4);
  __hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
  ::__hash_table((__hash_table<std::__hash_value_type<std::string,unsigned_long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned_long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned_long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned_long>>>
                  *)(puVar1 + 5),(undefined8 *)(param_4 + 0x18));
  *(undefined1 *)(param_1_00 + 2) = 1;
  *puVar1 = 0;
  puVar1[1] = param_3;
  return;
}


// ==== 00105204  std::__hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>::rehash  size=228

/* std::__hash_table<std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned
   long, std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string
   const, unsigned long> > > >, std::__unordered_map_hasher<std::string,
   std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned long,
   std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string const,
   unsigned long> > > >, std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned long,
   std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string const,
   unsigned long> > > >, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned long,
   std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string const,
   unsigned long> > > > > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
::rehash(__hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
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
      if (uVar1 < uVar2) goto LAB_001052c8;
    }
    return;
  }
LAB_001052c8:
  __rehash(this,param_1);
  return;
}


// ==== 001052e8  std::__hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>::__rehash  size=600

/* std::__hash_table<std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned
   long, std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string
   const, unsigned long> > > >, std::__unordered_map_hasher<std::string,
   std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned long,
   std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string const,
   unsigned long> > > >, std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned long,
   std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string const,
   unsigned long> > > >, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, std::unordered_map<std::string, unsigned long,
   std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string const,
   unsigned long> > > > > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
::__rehash(__hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
           *this,ulong param_1)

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
  
  if (param_1 == 0) {
    pvVar8 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar8 != (void *)0x0) {
      operator_delete(pvVar8);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar8 = operator_new(param_1 << 3);
    pvVar9 = *(void **)this;
    *(void **)this = pvVar8;
    if (pvVar9 != (void *)0x0) {
      operator_delete(pvVar9);
    }
    uVar10 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar10 * 8) = 0;
      uVar10 = uVar10 + 1;
    } while (param_1 != uVar10);
    plVar14 = *(long **)(this + 0x10);
    if (plVar14 != (long *)0x0) {
      uVar10 = plVar14[1];
      uVar19 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar18 = NEON_uaddlv(uVar19,1);
      uVar12 = CONCAT62((int6)((ulong)uVar19 >> 0x10),uVar18) & 0xffffffff;
      if (uVar12 < 2) {
        uVar10 = uVar10 & param_1 - 1;
      }
      else if (param_1 <= uVar10) {
        uVar17 = 0;
        if (param_1 != 0) {
          uVar17 = uVar10 / param_1;
        }
        uVar10 = uVar10 - uVar17 * param_1;
      }
      *(__hash_table<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::unordered_map<std::string,unsigned_long,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
        **)(*(long *)this + uVar10 * 8) = this + 0x10;
      if ((long *)*plVar14 != (long *)0x0) {
        plVar15 = (long *)*plVar14;
        do {
          uVar17 = plVar15[1];
          if (uVar12 < 2) {
            uVar17 = uVar17 & param_1 - 1;
          }
          else if (param_1 <= uVar17) {
            uVar4 = 0;
            if (param_1 != 0) {
              uVar4 = uVar17 / param_1;
            }
            uVar17 = uVar17 - uVar4 * param_1;
          }
          if (uVar17 != uVar10) {
            if (*(long *)(*(long *)this + uVar17 * 8) == 0) {
              *(long **)(*(long *)this + uVar17 * 8) = plVar14;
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
                      if (*pcVar5 != *__s2) goto LAB_001054e0;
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
LAB_001054e0:
              *plVar14 = *plVar13;
              *plVar13 = **(long **)(*(long *)this + uVar17 * 8);
              **(undefined8 **)(*(long *)this + uVar17 * 8) = plVar15;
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


// ==== 00105540  FUN_00105540  size=20

void FUN_00105540(void)

{
  (*(code *)PTR_001069e8)();
  return;
}


