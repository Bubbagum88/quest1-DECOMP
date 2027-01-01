// lib64_libtelemetry_performance.so decompiled by Ghidra; functions in address order

// ==== 00102f0c  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00104f60);
  return;
}


// ==== 00102f18  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00102f20  OVR::OS::Telemetry::ProcessingTimeMeasurer::ProcessingTimeMeasurer  size=28

/* OVR::OS::Telemetry::ProcessingTimeMeasurer::ProcessingTimeMeasurer() */

void __thiscall
OVR::OS::Telemetry::ProcessingTimeMeasurer::ProcessingTimeMeasurer(ProcessingTimeMeasurer *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 100;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  return;
}


// ==== 00102f3c  OVR::OS::Telemetry::ProcessingTimeMeasurer::ProcessingTimeMeasurer  size=24

/* OVR::OS::Telemetry::ProcessingTimeMeasurer::ProcessingTimeMeasurer(unsigned long) */

void __thiscall
OVR::OS::Telemetry::ProcessingTimeMeasurer::ProcessingTimeMeasurer
          (ProcessingTimeMeasurer *this,undefined8 param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = param_1;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  return;
}


// ==== 00102f54  OVR::OS::Telemetry::ProcessingTimeMeasurer::getCurrentTime  size=140

/* OVR::OS::Telemetry::ProcessingTimeMeasurer::getCurrentTime() */

void OVR::OS::Telemetry::ProcessingTimeMeasurer::getCurrentTime(void)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  timespec local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  iVar2 = clock_gettime(7,&local_38);
  if (iVar2 == 0) {
    local_38.tv_nsec = local_38.tv_nsec + local_38.tv_sec * 1000000000;
  }
  else {
    piVar3 = (int *)__errno();
    pcVar4 = strerror(*piVar3);
    __android_log_print(6,0,"error getting time: %s",pcVar4);
    local_38.tv_nsec = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_38.tv_nsec);
}


// ==== 00102fe0  OVR::OS::Telemetry::ProcessingTimeMeasurer::getTimeDelta  size=180

/* OVR::OS::Telemetry::ProcessingTimeMeasurer::getTimeDelta(unsigned long) */

long __thiscall
OVR::OS::Telemetry::ProcessingTimeMeasurer::getTimeDelta(undefined8 param_1_00,ulong param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  char *pcVar5;
  timespec local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = getCurrentTime();
  if (uVar3 < param_2) {
    __android_log_print(6,0,"Cannot get time difference because endTime is before startTime");
  }
  iVar2 = clock_gettime(7,&local_38);
  if (iVar2 == 0) {
    local_38.tv_nsec = local_38.tv_nsec + local_38.tv_sec * 1000000000;
  }
  else {
    piVar4 = (int *)__errno();
    pcVar5 = strerror(*piVar4);
    __android_log_print(6,0,"error getting time: %s",pcVar5);
    local_38.tv_nsec = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_38.tv_nsec - param_2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00103094  OVR::OS::Telemetry::ProcessingTimeMeasurer::maxEventsRecorded  size=88

/* OVR::OS::Telemetry::ProcessingTimeMeasurer::maxEventsRecorded() */

bool __thiscall
OVR::OS::Telemetry::ProcessingTimeMeasurer::maxEventsRecorded(ProcessingTimeMeasurer *this)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  std::mutex::lock();
  lVar1 = *(long *)this;
  lVar2 = *(long *)(this + 8);
  uVar3 = *(ulong *)(this + 0x18);
  std::mutex::unlock();
  return uVar3 <= (ulong)((lVar2 - lVar1 >> 3) * -0x5555555555555555);
}


// ==== 001030ec  OVR::OS::Telemetry::ProcessingTimeMeasurer::recordTimeMeasure  size=184

/* OVR::OS::Telemetry::ProcessingTimeMeasurer::recordTimeMeasure(unsigned long, unsigned long, bool)
    */

void __thiscall
OVR::OS::Telemetry::ProcessingTimeMeasurer::recordTimeMeasure
          (ProcessingTimeMeasurer *this,undefined8 param_1,undefined8 param_2,byte param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  byte local_50;
  undefined7 uStack_4f;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  std::mutex::lock();
  local_50 = param_3 & 1;
  puVar1 = *(undefined8 **)(this + 8);
  local_60 = param_1;
  uStack_58 = param_2;
  if (puVar1 == *(undefined8 **)(this + 0x10)) {
    std::
    vector<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry,std::allocator<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry>>
    ::__push_back_slow_path<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry_const&>
              ((vector<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry,std::allocator<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry>>
                *)this,&local_60);
  }
  else {
    puVar1[2] = CONCAT71(uStack_4f,param_3) & 0xffffffffffffff01;
    puVar1[1] = param_2;
    *puVar1 = param_1;
    *(long *)(this + 8) = *(long *)(this + 8) + 0x18;
  }
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001031a4  OVR::OS::Telemetry::ProcessingTimeMeasurer::createProcessingTimeEvent  size=1072

/* OVR::OS::Telemetry::ProcessingTimeMeasurer::createProcessingTimeEvent() */

void OVR::OS::Telemetry::ProcessingTimeMeasurer::createProcessingTimeEvent
               (PersistableBundle *param_1,long *param_2)

{
  ulong *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong local_1a0;
  ulong local_198;
  ulong local_190;
  String16 aSStack_188 [8];
  undefined *local_180;
  undefined8 *puStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 *puStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 *local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 *puStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 *puStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 *puStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  android::os::PersistableBundle::PersistableBundle(param_1);
  puStack_178 = &local_170;
  local_160 = &local_158;
  local_180 = PTR_vtable_00105188 + 0x10;
  local_100 = &local_f8;
  local_158 = 0;
  local_d0 = &local_c8;
  puStack_148 = &local_140;
  local_130 = &local_128;
  puStack_118 = &local_110;
  puStack_e8 = &local_e0;
  local_f8 = 0;
  puStack_b8 = &local_b0;
  local_c8 = 0;
  local_a0 = &local_98;
  puStack_88 = &local_80;
  local_170 = 0;
  uStack_168 = 0;
  local_140 = 0;
  uStack_138 = 0;
  local_110 = 0;
  uStack_108 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_128 = 0;
  local_150 = 0;
  local_120 = 0;
  local_f0 = 0;
  local_c0 = 0;
  local_90 = 0;
  local_98 = 0;
  std::mutex::lock();
  local_198 = 0;
  local_190 = 0;
  local_1a0 = 0;
  lVar2 = param_2[1] - *param_2;
  if (lVar2 != 0) {
    uVar12 = 0;
    local_1a0 = 0;
    uVar13 = 0;
    uVar6 = 0;
    uVar4 = 0;
    lVar7 = 0;
    lVar15 = 0;
    puVar5 = (ulong *)(*param_2 + 8);
    uVar9 = 0;
    uVar10 = 0;
    do {
      uVar8 = puVar5[-1];
      uVar11 = uVar8;
      if (lVar15 + lVar7 != 0) {
        if (uVar8 <= uVar6) {
          uVar6 = uVar8;
        }
        puVar1 = &local_1a0;
        if (local_1a0 <= uVar8) {
          puVar1 = puVar5 + -1;
        }
        uVar8 = *puVar1;
        uVar11 = uVar6;
      }
      uVar6 = uVar11;
      local_1a0 = uVar8;
      if ((char)puVar5[1] == '\0') {
        uVar8 = *puVar5;
        uVar11 = uVar8;
        if (lVar7 != 0) {
          if (uVar8 <= uVar10) {
            uVar10 = uVar8;
          }
          puVar1 = &local_198;
          if (uVar9 <= uVar8) {
            puVar1 = puVar5;
          }
          uVar8 = *puVar1;
          uVar11 = uVar10;
        }
        local_198 = uVar8;
        lVar7 = lVar7 + 1;
      }
      else {
        local_190 = *puVar5;
        uVar14 = local_190;
        if (lVar15 != 0) {
          if (local_190 <= uVar13) {
            uVar13 = local_190;
          }
          puVar1 = &local_190;
          if (uVar12 <= local_190) {
            puVar1 = puVar5;
          }
          local_190 = *puVar1;
          uVar14 = uVar13;
        }
        lVar15 = lVar15 + 1;
        uVar8 = uVar9;
        uVar11 = uVar10;
        uVar12 = local_190;
        uVar13 = uVar14;
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 3;
      uVar9 = uVar8;
      uVar10 = uVar11;
    } while (uVar4 < (ulong)((lVar2 >> 3) * -0x5555555555555555));
  }
  android::String16::String16(aSStack_188,"high_priority_event_throttle_min");
  android::os::PersistableBundle::putLong((String16 *)&local_180,(long)aSStack_188);
  android::String16::~String16(aSStack_188);
  android::String16::String16(aSStack_188,"high_priority_event_throttle_max");
  android::os::PersistableBundle::putLong((String16 *)&local_180,(long)aSStack_188);
  android::String16::~String16(aSStack_188);
  android::String16::String16(aSStack_188,"high_priority_event_throttle_avg");
  android::os::PersistableBundle::putLong((String16 *)&local_180,(long)aSStack_188);
  android::String16::~String16(aSStack_188);
  android::String16::String16(aSStack_188,"low_priority_event_throttle_min");
  android::os::PersistableBundle::putLong((String16 *)&local_180,(long)aSStack_188);
  android::String16::~String16(aSStack_188);
  android::String16::String16(aSStack_188,"low_priority_event_throttle_max");
  android::os::PersistableBundle::putLong((String16 *)&local_180,(long)aSStack_188);
  android::String16::~String16(aSStack_188);
  android::String16::String16(aSStack_188,"low_priority_event_throttle_avg");
  android::os::PersistableBundle::putLong((String16 *)&local_180,(long)aSStack_188);
  android::String16::~String16(aSStack_188);
  android::String16::String16(aSStack_188,"event_processing_time_min");
  android::os::PersistableBundle::putLong((String16 *)&local_180,(long)aSStack_188);
  android::String16::~String16(aSStack_188);
  android::String16::String16(aSStack_188,"event_processing_time_max");
  android::os::PersistableBundle::putLong((String16 *)&local_180,(long)aSStack_188);
  android::String16::~String16(aSStack_188);
  android::String16::String16(aSStack_188,"event_processing_time_avg");
  android::os::PersistableBundle::putLong((String16 *)&local_180,(long)aSStack_188);
  android::String16::~String16(aSStack_188);
  android::String16::String16(aSStack_188,"arvr_native_telemetry_service_performance");
  android::os::PersistableBundle::putPersistableBundle
            ((String16 *)param_1,(PersistableBundle *)aSStack_188);
  android::String16::~String16(aSStack_188);
  param_2[1] = *param_2;
  std::mutex::unlock();
  android::os::PersistableBundle::~PersistableBundle((PersistableBundle *)&local_180);
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001035d4  android::os::PersistableBundle::PersistableBundle  size=160

/* android::os::PersistableBundle::PersistableBundle() */

void __thiscall android::os::PersistableBundle::PersistableBundle(PersistableBundle *this)

{
  *(undefined **)this = PTR_vtable_00105188 + 0x10;
  *(undefined8 *)(this + 0x10) = 0;
  *(PersistableBundle **)(this + 8) = this + 0x10;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(PersistableBundle **)(this + 0x20) = this + 0x28;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(PersistableBundle **)(this + 0x38) = this + 0x40;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(PersistableBundle **)(this + 0x50) = this + 0x58;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(PersistableBundle **)(this + 0x68) = this + 0x70;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(PersistableBundle **)(this + 0x80) = this + 0x88;
  *(undefined8 *)(this + 0xa0) = 0;
  *(PersistableBundle **)(this + 0x98) = this + 0xa0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(PersistableBundle **)(this + 0xb0) = this + 0xb8;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(PersistableBundle **)(this + 200) = this + 0xd0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(PersistableBundle **)(this + 0xe0) = this + 0xe8;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(PersistableBundle **)(this + 0xf8) = this + 0x100;
  return;
}


// ==== 00103674  android::os::PersistableBundle::~PersistableBundle  size=168

/* android::os::PersistableBundle::~PersistableBundle() */

void __thiscall android::os::PersistableBundle::~PersistableBundle(PersistableBundle *this)

{
  *(undefined **)this = PTR_vtable_00105188 + 0x10;
  std::
  __tree<std::__value_type<android::String16,android::os::PersistableBundle>,std::__map_value_compare<android::String16,std::__value_type<android::String16,android::os::PersistableBundle>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,android::os::PersistableBundle>>>
  ::destroy((__tree<std::__value_type<android::String16,android::os::PersistableBundle>,std::__map_value_compare<android::String16,std::__value_type<android::String16,android::os::PersistableBundle>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,android::os::PersistableBundle>>>
             *)(this + 0xf8),*(undefined8 **)(this + 0x100));
  std::
  __tree<std::__value_type<android::String16,std::vector<android::String16,std::allocator<android::String16>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<android::String16,std::allocator<android::String16>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<android::String16,std::allocator<android::String16>>>>>
  ::destroy((__tree<std::__value_type<android::String16,std::vector<android::String16,std::allocator<android::String16>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<android::String16,std::allocator<android::String16>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<android::String16,std::allocator<android::String16>>>>>
             *)(this + 0xe0),*(undefined8 **)(this + 0xe8));
  std::
  __tree<std::__value_type<android::String16,std::vector<double,std::allocator<double>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<double,std::allocator<double>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<double,std::allocator<double>>>>>
  ::destroy((__tree<std::__value_type<android::String16,std::vector<double,std::allocator<double>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<double,std::allocator<double>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<double,std::allocator<double>>>>>
             *)(this + 200),*(undefined8 **)(this + 0xd0));
  std::
  __tree<std::__value_type<android::String16,std::vector<long,std::allocator<long>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<long,std::allocator<long>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<long,std::allocator<long>>>>>
  ::destroy((__tree<std::__value_type<android::String16,std::vector<long,std::allocator<long>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<long,std::allocator<long>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<long,std::allocator<long>>>>>
             *)(this + 0xb0),*(undefined8 **)(this + 0xb8));
  std::
  __tree<std::__value_type<android::String16,std::vector<int,std::allocator<int>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<int,std::allocator<int>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<int,std::allocator<int>>>>>
  ::destroy((__tree<std::__value_type<android::String16,std::vector<int,std::allocator<int>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<int,std::allocator<int>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<int,std::allocator<int>>>>>
             *)(this + 0x98),*(undefined8 **)(this + 0xa0));
  std::
  __tree<std::__value_type<android::String16,std::vector<bool,std::allocator<bool>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<bool,std::allocator<bool>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<bool,std::allocator<bool>>>>>
  ::destroy((__tree<std::__value_type<android::String16,std::vector<bool,std::allocator<bool>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<bool,std::allocator<bool>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<bool,std::allocator<bool>>>>>
             *)(this + 0x80),*(undefined8 **)(this + 0x88));
  std::
  __tree<std::__value_type<android::String16,android::String16>,std::__map_value_compare<android::String16,std::__value_type<android::String16,android::String16>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,android::String16>>>
  ::destroy((__tree<std::__value_type<android::String16,android::String16>,std::__map_value_compare<android::String16,std::__value_type<android::String16,android::String16>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,android::String16>>>
             *)(this + 0x68),*(undefined8 **)(this + 0x70));
  std::
  __tree<std::__value_type<android::String16,double>,std::__map_value_compare<android::String16,std::__value_type<android::String16,double>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,double>>>
  ::destroy((__tree<std::__value_type<android::String16,double>,std::__map_value_compare<android::String16,std::__value_type<android::String16,double>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,double>>>
             *)(this + 0x50),*(undefined8 **)(this + 0x58));
  std::
  __tree<std::__value_type<android::String16,long>,std::__map_value_compare<android::String16,std::__value_type<android::String16,long>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,long>>>
  ::destroy((__tree<std::__value_type<android::String16,long>,std::__map_value_compare<android::String16,std::__value_type<android::String16,long>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,long>>>
             *)(this + 0x38),*(undefined8 **)(this + 0x40));
  std::
  __tree<std::__value_type<android::String16,int>,std::__map_value_compare<android::String16,std::__value_type<android::String16,int>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,int>>>
  ::destroy((__tree<std::__value_type<android::String16,int>,std::__map_value_compare<android::String16,std::__value_type<android::String16,int>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,int>>>
             *)(this + 0x20),*(undefined8 **)(this + 0x28));
  std::
  __tree<std::__value_type<android::String16,bool>,std::__map_value_compare<android::String16,std::__value_type<android::String16,bool>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,bool>>>
  ::destroy((__tree<std::__value_type<android::String16,bool>,std::__map_value_compare<android::String16,std::__value_type<android::String16,bool>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,bool>>>
             *)(this + 8),*(undefined8 **)(this + 0x10));
  return;
}


// ==== 0010371c  std::__tree<std::__value_type<android::String16,android::os::PersistableBundle>,std::__map_value_compare<android::String16,std::__value_type<android::String16,android::os::PersistableBundle>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,android::os::PersistableBundle>>>::destroy  size=84

/* std::__tree<std::__value_type<android::String16, android::os::PersistableBundle>,
   std::__map_value_compare<android::String16, std::__value_type<android::String16,
   android::os::PersistableBundle>, std::less<android::String16>, true>,
   std::allocator<std::__value_type<android::String16, android::os::PersistableBundle> >
   >::destroy(std::__tree_node<std::__value_type<android::String16, android::os::PersistableBundle>,
   void*>*) */

void __thiscall
std::
__tree<std::__value_type<android::String16,android::os::PersistableBundle>,std::__map_value_compare<android::String16,std::__value_type<android::String16,android::os::PersistableBundle>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,android::os::PersistableBundle>>>
::destroy(__tree<std::__value_type<android::String16,android::os::PersistableBundle>,std::__map_value_compare<android::String16,std::__value_type<android::String16,android::os::PersistableBundle>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,android::os::PersistableBundle>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    android::os::PersistableBundle::~PersistableBundle((PersistableBundle *)(param_1 + 5));
    android::String16::~String16((String16 *)(param_1 + 4));
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00103770  std::__tree<std::__value_type<android::String16,std::vector<android::String16,std::allocator<android::String16>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<android::String16,std::allocator<android::String16>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<android::String16,std::allocator<android::String16>>>>>::destroy  size=84

/* std::__tree<std::__value_type<android::String16, std::vector<android::String16,
   std::allocator<android::String16> > >, std::__map_value_compare<android::String16,
   std::__value_type<android::String16, std::vector<android::String16,
   std::allocator<android::String16> > >, std::less<android::String16>, true>,
   std::allocator<std::__value_type<android::String16, std::vector<android::String16,
   std::allocator<android::String16> > > >
   >::destroy(std::__tree_node<std::__value_type<android::String16, std::vector<android::String16,
   std::allocator<android::String16> > >, void*>*) */

void __thiscall
std::
__tree<std::__value_type<android::String16,std::vector<android::String16,std::allocator<android::String16>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<android::String16,std::allocator<android::String16>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<android::String16,std::allocator<android::String16>>>>>
::destroy(__tree<std::__value_type<android::String16,std::vector<android::String16,std::allocator<android::String16>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<android::String16,std::allocator<android::String16>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<android::String16,std::allocator<android::String16>>>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    __vector_base<android::String16,std::allocator<android::String16>>::~__vector_base
              ((__vector_base<android::String16,std::allocator<android::String16>> *)(param_1 + 5));
    android::String16::~String16((String16 *)(param_1 + 4));
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 001037c4  std::__vector_base<android::String16,std::allocator<android::String16>>::~__vector_base  size=108

/* std::__vector_base<android::String16, std::allocator<android::String16> >::~__vector_base() */

void __thiscall
std::__vector_base<android::String16,std::allocator<android::String16>>::~__vector_base
          (__vector_base<android::String16,std::allocator<android::String16>> *this)

{
  String16 *pSVar1;
  String16 *this_00;
  String16 *pSVar2;
  
  pSVar2 = *(String16 **)this;
  if (pSVar2 == (String16 *)0x0) {
    return;
  }
  this_00 = *(String16 **)(this + 8);
  pSVar1 = pSVar2;
  if (this_00 != pSVar2) {
    do {
      this_00 = this_00 + -8;
      android::String16::~String16(this_00);
    } while (pSVar2 != this_00);
    pSVar1 = *(String16 **)this;
  }
  *(String16 **)(this + 8) = pSVar2;
  operator_delete(pSVar1);
  return;
}


// ==== 00103830  std::__tree<std::__value_type<android::String16,std::vector<double,std::allocator<double>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<double,std::allocator<double>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<double,std::allocator<double>>>>>::destroy  size=76

/* std::__tree<std::__value_type<android::String16, std::vector<double, std::allocator<double> > >,
   std::__map_value_compare<android::String16, std::__value_type<android::String16,
   std::vector<double, std::allocator<double> > >, std::less<android::String16>, true>,
   std::allocator<std::__value_type<android::String16, std::vector<double, std::allocator<double> >
   > > >::destroy(std::__tree_node<std::__value_type<android::String16, std::vector<double,
   std::allocator<double> > >, void*>*) */

void __thiscall
std::
__tree<std::__value_type<android::String16,std::vector<double,std::allocator<double>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<double,std::allocator<double>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<double,std::allocator<double>>>>>
::destroy(__tree<std::__value_type<android::String16,std::vector<double,std::allocator<double>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<double,std::allocator<double>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<double,std::allocator<double>>>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<android::String16,std::vector<long,std::allocator<long>>>,void*>>>
    ::destroy<std::pair<android::String16_const,std::vector<long,std::allocator<long>>>>
              (this + 8,(String16 *)(param_1 + 4));
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0010387c  std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<android::String16,std::vector<long,std::allocator<long>>>,void*>>>::destroy<std::pair<android::String16_const,std::vector<long,std::allocator<long>>>>  size=48

/* void std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<android::String16,
   std::vector<long, std::allocator<long> > >, void*> > >::destroy<std::pair<android::String16
   const, std::vector<long, std::allocator<long> > >
   >(std::allocator<std::__tree_node<std::__value_type<android::String16, std::vector<long,
   std::allocator<long> > >, void*> >&, std::pair<android::String16 const, std::vector<long,
   std::allocator<long> > >*) */

void std::
     allocator_traits<std::allocator<std::__tree_node<std::__value_type<android::String16,std::vector<long,std::allocator<long>>>,void*>>>
     ::destroy<std::pair<android::String16_const,std::vector<long,std::allocator<long>>>>
               (undefined8 param_1,String16 *param_2)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_2 + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_2 + 0x10) = pvVar1;
    operator_delete(pvVar1);
  }
  android::String16::~String16(param_2);
  return;
}


// ==== 001038ac  std::__tree<std::__value_type<android::String16,std::vector<long,std::allocator<long>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<long,std::allocator<long>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<long,std::allocator<long>>>>>::destroy  size=76

/* std::__tree<std::__value_type<android::String16, std::vector<long, std::allocator<long> > >,
   std::__map_value_compare<android::String16, std::__value_type<android::String16,
   std::vector<long, std::allocator<long> > >, std::less<android::String16>, true>,
   std::allocator<std::__value_type<android::String16, std::vector<long, std::allocator<long> > > >
   >::destroy(std::__tree_node<std::__value_type<android::String16, std::vector<long,
   std::allocator<long> > >, void*>*) */

void __thiscall
std::
__tree<std::__value_type<android::String16,std::vector<long,std::allocator<long>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<long,std::allocator<long>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<long,std::allocator<long>>>>>
::destroy(__tree<std::__value_type<android::String16,std::vector<long,std::allocator<long>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<long,std::allocator<long>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<long,std::allocator<long>>>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<android::String16,std::vector<long,std::allocator<long>>>,void*>>>
    ::destroy<std::pair<android::String16_const,std::vector<long,std::allocator<long>>>>
              (this + 8,(String16 *)(param_1 + 4));
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 001038f8  std::__tree<std::__value_type<android::String16,std::vector<int,std::allocator<int>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<int,std::allocator<int>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<int,std::allocator<int>>>>>::destroy  size=76

/* std::__tree<std::__value_type<android::String16, std::vector<int, std::allocator<int> > >,
   std::__map_value_compare<android::String16, std::__value_type<android::String16, std::vector<int,
   std::allocator<int> > >, std::less<android::String16>, true>,
   std::allocator<std::__value_type<android::String16, std::vector<int, std::allocator<int> > > >
   >::destroy(std::__tree_node<std::__value_type<android::String16, std::vector<int,
   std::allocator<int> > >, void*>*) */

void __thiscall
std::
__tree<std::__value_type<android::String16,std::vector<int,std::allocator<int>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<int,std::allocator<int>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<int,std::allocator<int>>>>>
::destroy(__tree<std::__value_type<android::String16,std::vector<int,std::allocator<int>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<int,std::allocator<int>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<int,std::allocator<int>>>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<android::String16,std::vector<long,std::allocator<long>>>,void*>>>
    ::destroy<std::pair<android::String16_const,std::vector<long,std::allocator<long>>>>
              (this + 8,(String16 *)(param_1 + 4));
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00103944  std::__tree<std::__value_type<android::String16,std::vector<bool,std::allocator<bool>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<bool,std::allocator<bool>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<bool,std::allocator<bool>>>>>::destroy  size=84

/* std::__tree<std::__value_type<android::String16, std::vector<bool, std::allocator<bool> > >,
   std::__map_value_compare<android::String16, std::__value_type<android::String16,
   std::vector<bool, std::allocator<bool> > >, std::less<android::String16>, true>,
   std::allocator<std::__value_type<android::String16, std::vector<bool, std::allocator<bool> > > >
   >::destroy(std::__tree_node<std::__value_type<android::String16, std::vector<bool,
   std::allocator<bool> > >, void*>*) */

void __thiscall
std::
__tree<std::__value_type<android::String16,std::vector<bool,std::allocator<bool>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<bool,std::allocator<bool>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<bool,std::allocator<bool>>>>>
::destroy(__tree<std::__value_type<android::String16,std::vector<bool,std::allocator<bool>>>,std::__map_value_compare<android::String16,std::__value_type<android::String16,std::vector<bool,std::allocator<bool>>>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,std::vector<bool,std::allocator<bool>>>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    if ((void *)param_1[5] != (void *)0x0) {
      operator_delete((void *)param_1[5]);
    }
    android::String16::~String16((String16 *)(param_1 + 4));
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00103998  std::__tree<std::__value_type<android::String16,android::String16>,std::__map_value_compare<android::String16,std::__value_type<android::String16,android::String16>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,android::String16>>>::destroy  size=84

/* std::__tree<std::__value_type<android::String16, android::String16>,
   std::__map_value_compare<android::String16, std::__value_type<android::String16,
   android::String16>, std::less<android::String16>, true>,
   std::allocator<std::__value_type<android::String16, android::String16> >
   >::destroy(std::__tree_node<std::__value_type<android::String16, android::String16>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<android::String16,android::String16>,std::__map_value_compare<android::String16,std::__value_type<android::String16,android::String16>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,android::String16>>>
::destroy(__tree<std::__value_type<android::String16,android::String16>,std::__map_value_compare<android::String16,std::__value_type<android::String16,android::String16>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,android::String16>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    android::String16::~String16((String16 *)(param_1 + 5));
    android::String16::~String16((String16 *)(param_1 + 4));
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 001039ec  std::__tree<std::__value_type<android::String16,double>,std::__map_value_compare<android::String16,std::__value_type<android::String16,double>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,double>>>::destroy  size=72

/* std::__tree<std::__value_type<android::String16, double>,
   std::__map_value_compare<android::String16, std::__value_type<android::String16, double>,
   std::less<android::String16>, true>, std::allocator<std::__value_type<android::String16, double>
   > >::destroy(std::__tree_node<std::__value_type<android::String16, double>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<android::String16,double>,std::__map_value_compare<android::String16,std::__value_type<android::String16,double>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,double>>>
::destroy(__tree<std::__value_type<android::String16,double>,std::__map_value_compare<android::String16,std::__value_type<android::String16,double>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,double>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    android::String16::~String16((String16 *)(param_1 + 4));
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00103a34  std::__tree<std::__value_type<android::String16,long>,std::__map_value_compare<android::String16,std::__value_type<android::String16,long>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,long>>>::destroy  size=72

/* std::__tree<std::__value_type<android::String16, long>,
   std::__map_value_compare<android::String16, std::__value_type<android::String16, long>,
   std::less<android::String16>, true>, std::allocator<std::__value_type<android::String16, long> >
   >::destroy(std::__tree_node<std::__value_type<android::String16, long>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<android::String16,long>,std::__map_value_compare<android::String16,std::__value_type<android::String16,long>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,long>>>
::destroy(__tree<std::__value_type<android::String16,long>,std::__map_value_compare<android::String16,std::__value_type<android::String16,long>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,long>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    android::String16::~String16((String16 *)(param_1 + 4));
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00103a7c  std::__tree<std::__value_type<android::String16,int>,std::__map_value_compare<android::String16,std::__value_type<android::String16,int>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,int>>>::destroy  size=72

/* std::__tree<std::__value_type<android::String16, int>,
   std::__map_value_compare<android::String16, std::__value_type<android::String16, int>,
   std::less<android::String16>, true>, std::allocator<std::__value_type<android::String16, int> >
   >::destroy(std::__tree_node<std::__value_type<android::String16, int>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<android::String16,int>,std::__map_value_compare<android::String16,std::__value_type<android::String16,int>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,int>>>
::destroy(__tree<std::__value_type<android::String16,int>,std::__map_value_compare<android::String16,std::__value_type<android::String16,int>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,int>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    android::String16::~String16((String16 *)(param_1 + 4));
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00103ac4  std::__tree<std::__value_type<android::String16,bool>,std::__map_value_compare<android::String16,std::__value_type<android::String16,bool>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,bool>>>::destroy  size=72

/* std::__tree<std::__value_type<android::String16, bool>,
   std::__map_value_compare<android::String16, std::__value_type<android::String16, bool>,
   std::less<android::String16>, true>, std::allocator<std::__value_type<android::String16, bool> >
   >::destroy(std::__tree_node<std::__value_type<android::String16, bool>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<android::String16,bool>,std::__map_value_compare<android::String16,std::__value_type<android::String16,bool>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,bool>>>
::destroy(__tree<std::__value_type<android::String16,bool>,std::__map_value_compare<android::String16,std::__value_type<android::String16,bool>,std::less<android::String16>,true>,std::allocator<std::__value_type<android::String16,bool>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    android::String16::~String16((String16 *)(param_1 + 4));
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00103b0c  std::vector<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry,std::allocator<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry>>::__push_back_slow_path<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry_const&>  size=300

/* void std::vector<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry,
   std::allocator<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry>
   >::__push_back_slow_path<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry
   const&>(OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry const&) */

void __thiscall
std::
vector<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry,std::allocator<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry>>
::__push_back_slow_path<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry_const&>
          (vector<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry,std::allocator<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry>>
           *this,undefined8 *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *local_60;
  long local_58;
  undefined8 *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar3 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
  uVar1 = lVar3 + 1;
  if (uVar1 < 0xaaaaaaaaaaaaaab) {
    lVar6 = *(long *)(this + 0x10) - *(long *)this >> 3;
    uVar5 = 0xaaaaaaaaaaaaaaa;
    if (((ulong)(lVar6 * -0x5555555555555555) < 0x555555555555555) &&
       (uVar4 = lVar6 * 0x5555555555555556, uVar5 = uVar1, uVar1 <= uVar4)) {
      uVar5 = uVar4;
    }
    __split_buffer<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry,std::allocator<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry>&>
    ::__split_buffer((__split_buffer<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry,std::allocator<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry>&>
                      *)&local_60,uVar5,lVar3,this + 0x10);
    uVar8 = param_1[1];
    uVar7 = *param_1;
    local_50[2] = param_1[2];
    local_50[1] = uVar8;
    *local_50 = uVar7;
    local_50 = local_50 + 3;
    __swap_out_circular_buffer(this,&local_60);
    if ((long)local_50 - local_58 != 0) {
      local_50 = local_50 + ((((long)local_50 - local_58) - 0x18U) / 0x18 ^ 0xffffffffffffffff) * 3;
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


// ==== 00103c38  std::__split_buffer<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry,std::allocator<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry>&>::__split_buffer  size=116

/* std::__split_buffer<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry,
   std::allocator<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry>&>::__split_buffer(unsigned
   long, unsigned long,
   std::allocator<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry>&) */

void __thiscall
std::
__split_buffer<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry,std::allocator<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry>&>
::__split_buffer(__split_buffer<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry,std::allocator<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry>&>
                 *this,ulong param_1,long param_2,undefined8 param_3)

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


// ==== 00103cac  std::vector<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry,std::allocator<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry>>::__swap_out_circular_buffer  size=120

/* std::vector<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry,
   std::allocator<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry>
   >::__swap_out_circular_buffer(std::__split_buffer<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry,
   std::allocator<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry>&>&) */

void __thiscall
std::
vector<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry,std::allocator<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry>>
::__swap_out_circular_buffer
          (vector<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry,std::allocator<OVR::OS::Telemetry::ProcessingTimeMeasurer::EventMeasureEntry>>
           *this,undefined8 *param_1)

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


// ==== 00103d30  FUN_00103d30  size=20

void FUN_00103d30(void)

{
  (*(code *)PTR_001051a0)();
  return;
}


