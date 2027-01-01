// vendor_bin_hw_android.hardware.thermal@2.0-service.monterey decompiled by Ghidra; functions in address order

// ==== 00108dac  _start  size=8

void _start(void)

{
  _start_main(&stack0x00000000);
  return;
}


// ==== 00108db4  _start_main  size=72

void _start_main(undefined8 param_1)

{
  ulong uVar1;
  string sVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  Thermal *this;
  undefined4 *puVar6;
  ostream *poVar7;
  char *pcVar8;
  ulong uVar9;
  undefined4 uVar10;
  uint *puVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint auStack_c8 [2];
  ulong uStack_c0;
  void *pvStack_b8;
  LogMessage aLStack_b0 [8];
  long lStack_a8;
  ulong uStack_a0;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  qword *local_30;
  qword *pqStack_28;
  qword *local_20;
  
  pqStack_28 = &__INIT_ARRAY__;
  local_30 = &__PREINIT_ARRAY__;
  local_20 = &__FINI_ARRAY__;
  this = (Thermal *)__libc_init(param_1,0,PTR_main_001165f8,&local_30);
  pcStack_88 = android::hardware::thermal::V2_0::implementation::Thermal::pollThrottlingStatus;
  lVar3 = tpidr_el0;
  lStack_98 = *(long *)(lVar3 + 0x28);
  lStack_a8 = 0;
  uStack_a0 = 0x100000000;
  puStack_90 = &stack0xfffffffffffffff0;
  if (this[0x60] == (Thermal)0x0) {
    iVar5 = android::base::GetMinimumLogSeverity();
    if (4 < iVar5) goto LAB_00109214;
    puVar6 = (undefined4 *)__errno();
    uVar10 = *puVar6;
    android::base::LogMessage::LogMessage
              ((LogMessage *)auStack_c8,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0x72,0,4
               ,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
    poVar7 = (ostream *)android::base::LogMessage::stream();
    pcVar8 = "ThermalHAL not initialized properly.";
    lVar12 = 0x24;
  }
  else {
    auStack_c8[0] = 0xffffffff;
    bVar4 = android::hardware::thermal::V2_0::implementation::ThermalHelper::fillCurrentTemperatures
                      ((ThermalHelper *)(this + 0x10),0,(int *)auStack_c8,
                       (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&lStack_a8);
    if (bVar4) {
      if ((int)uStack_a0 == 0) {
        uVar14 = 0;
      }
      else {
        lVar12 = (uStack_a0 & 0xffffffff) << 5;
        puVar11 = (uint *)(lStack_a8 + 0x1c);
        uVar13 = 0;
        do {
          android::hardware::thermal::V2_0::toString((string *)auStack_c8,*puVar11);
          uVar9 = (ulong)((byte)auStack_c8[0]._0_1_ >> 1);
          uVar1 = uVar9;
          if ((auStack_c8[0] & 1) != 0) {
            uVar1 = uStack_c0;
          }
          if (uVar1 == 4) {
            iVar5 = std::string::compare((ulong)auStack_c8,0,(char *)0xffffffffffffffff,0x105b1d);
            if (iVar5 != 0) {
              uVar9 = (ulong)((byte)auStack_c8[0]._0_1_ >> 1);
              goto LAB_00108ef0;
            }
            uVar14 = 0;
          }
          else {
LAB_00108ef0:
            uVar1 = uVar9;
            if (((byte)auStack_c8[0]._0_1_ & 1) != 0) {
              uVar1 = uStack_c0;
            }
            sVar2 = auStack_c8[0]._0_1_;
            if (uVar1 == 5) {
              iVar5 = std::string::compare((ulong)auStack_c8,0,(char *)0xffffffffffffffff,0x105c1d);
              if (iVar5 == 0) {
                uVar14 = 1;
                goto LAB_00109094;
              }
              uVar9 = (ulong)((byte)auStack_c8[0]._0_1_ >> 1);
              sVar2 = auStack_c8[0]._0_1_;
            }
            uVar1 = uVar9;
            if (((byte)sVar2 & 1) != 0) {
              uVar1 = uStack_c0;
            }
            if (uVar1 == 8) {
              iVar5 = std::string::compare((ulong)auStack_c8,0,(char *)0xffffffffffffffff,0x1056a8);
              if (iVar5 == 0) {
                uVar14 = 2;
                goto LAB_00109094;
              }
              uVar9 = (ulong)((byte)auStack_c8[0]._0_1_ >> 1);
              sVar2 = auStack_c8[0]._0_1_;
            }
            uVar1 = uVar9;
            if (((byte)sVar2 & 1) != 0) {
              uVar1 = uStack_c0;
            }
            if (uVar1 == 6) {
              iVar5 = std::string::compare((ulong)auStack_c8,0,(char *)0xffffffffffffffff,0x105f44);
              if (iVar5 == 0) {
                uVar14 = 3;
                goto LAB_00109094;
              }
              uVar9 = (ulong)((byte)auStack_c8[0]._0_1_ >> 1);
              sVar2 = auStack_c8[0]._0_1_;
            }
            uVar1 = uVar9;
            if (((byte)sVar2 & 1) != 0) {
              uVar1 = uStack_c0;
            }
            if (uVar1 == 8) {
              iVar5 = std::string::compare((ulong)auStack_c8,0,(char *)0xffffffffffffffff,0x105b22);
              if (iVar5 == 0) {
                uVar14 = 4;
                goto LAB_00109094;
              }
              uVar9 = (ulong)((byte)auStack_c8[0]._0_1_ >> 1);
              sVar2 = auStack_c8[0]._0_1_;
            }
            uVar1 = uVar9;
            if (((byte)sVar2 & 1) != 0) {
              uVar1 = uStack_c0;
            }
            if (uVar1 == 9) {
              iVar5 = std::string::compare((ulong)auStack_c8,0,(char *)0xffffffffffffffff,0x105e5d);
              if (iVar5 == 0) {
                uVar14 = 5;
                goto LAB_00109094;
              }
              uVar9 = (ulong)((byte)auStack_c8[0]._0_1_ >> 1);
              sVar2 = auStack_c8[0]._0_1_;
            }
            if (((byte)sVar2 & 1) != 0) {
              uVar9 = uStack_c0;
            }
            if (((uVar9 != 8) ||
                (iVar5 = std::string::compare
                                   ((ulong)auStack_c8,0,(char *)0xffffffffffffffff,0x1058dc),
                iVar5 != 0)) && (iVar5 = android::base::GetMinimumLogSeverity(), iVar5 < 5)) {
              puVar6 = (undefined4 *)__errno();
              uVar10 = *puVar6;
              android::base::LogMessage::LogMessage
                        (aLStack_b0,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0x4a,0,4,
                         "android.hardware.thermal@2.0-service.monterey",0xffffffff);
              poVar7 = (ostream *)android::base::LogMessage::stream();
              std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x105972,0x22);
              android::base::LogMessage::~LogMessage(aLStack_b0);
              *puVar6 = uVar10;
            }
            uVar14 = 6;
          }
LAB_00109094:
          if ((auStack_c8[0] & 1) != 0) {
            operator_delete(pvStack_b8);
          }
          if (uVar14 <= uVar13) {
            uVar14 = uVar13;
          }
          lVar12 = lVar12 + -0x20;
          puVar11 = puVar11 + 8;
          uVar13 = uVar14;
        } while (lVar12 != 0);
      }
      if (uVar14 != *(uint *)(this + 0x1c0)) {
        *(uint *)(this + 0x1c0) = uVar14;
        android::hardware::hidl_vec::operator_cast_to_vector
                  ((long *)auStack_c8,(hidl_vec *)&lStack_a8);
        android::hardware::thermal::V2_0::implementation::Thermal::sendThermalChangedCallback
                  (this,(long *)auStack_c8);
        FUN_0010e00c((undefined8 *)auStack_c8);
      }
      goto LAB_00109214;
    }
    iVar5 = android::base::GetMinimumLogSeverity();
    if (4 < iVar5) goto LAB_00109214;
    puVar6 = (undefined4 *)__errno();
    uVar10 = *puVar6;
    android::base::LogMessage::LogMessage
              ((LogMessage *)auStack_c8,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0x79,0,4
               ,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
    poVar7 = (ostream *)android::base::LogMessage::stream();
    pcVar8 = "Failed to poll throttling status: Unable to get current temperatures";
    lVar12 = 0x44;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pcVar8,lVar12);
  android::base::LogMessage::~LogMessage((LogMessage *)auStack_c8);
  *puVar6 = uVar10;
LAB_00109214:
  android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
            ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&lStack_a8);
  if (*(long *)(lVar3 + 0x28) != lStack_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00108dfc  android::hardware::thermal::V2_0::implementation::Thermal::pollThrottlingStatus  size=1108

/* android::hardware::thermal::V2_0::implementation::Thermal::pollThrottlingStatus() */

void __thiscall
android::hardware::thermal::V2_0::implementation::Thermal::pollThrottlingStatus(Thermal *this)

{
  ulong uVar1;
  string sVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  ostream *poVar7;
  char *pcVar8;
  ulong uVar9;
  undefined4 uVar10;
  uint *puVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint local_98 [2];
  ulong local_90;
  void *local_88;
  LogMessage aLStack_80 [8];
  long local_78;
  ulong local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_78 = 0;
  local_70 = 0x100000000;
  if (this[0x60] == (Thermal)0x0) {
    iVar5 = android::base::GetMinimumLogSeverity();
    if (4 < iVar5) goto LAB_00109214;
    puVar6 = (undefined4 *)__errno();
    uVar10 = *puVar6;
    android::base::LogMessage::LogMessage
              ((LogMessage *)local_98,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0x72,0,4,
               "android.hardware.thermal@2.0-service.monterey",0xffffffff);
    poVar7 = (ostream *)android::base::LogMessage::stream();
    pcVar8 = "ThermalHAL not initialized properly.";
    lVar12 = 0x24;
  }
  else {
    local_98[0] = 0xffffffff;
    bVar4 = ThermalHelper::fillCurrentTemperatures
                      ((ThermalHelper *)(this + 0x10),0,(int *)local_98,
                       (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_78);
    if (bVar4) {
      if ((int)local_70 == 0) {
        uVar14 = 0;
      }
      else {
        lVar12 = (local_70 & 0xffffffff) << 5;
        puVar11 = (uint *)(local_78 + 0x1c);
        uVar13 = 0;
        do {
          toString((string *)local_98,*puVar11);
          uVar9 = (ulong)((byte)local_98[0]._0_1_ >> 1);
          uVar1 = uVar9;
          if ((local_98[0] & 1) != 0) {
            uVar1 = local_90;
          }
          if (uVar1 == 4) {
            iVar5 = std::string::compare((ulong)local_98,0,(char *)0xffffffffffffffff,0x105b1d);
            if (iVar5 != 0) {
              uVar9 = (ulong)((byte)local_98[0]._0_1_ >> 1);
              goto LAB_00108ef0;
            }
            uVar14 = 0;
          }
          else {
LAB_00108ef0:
            uVar1 = uVar9;
            if (((byte)local_98[0]._0_1_ & 1) != 0) {
              uVar1 = local_90;
            }
            sVar2 = local_98[0]._0_1_;
            if (uVar1 == 5) {
              iVar5 = std::string::compare((ulong)local_98,0,(char *)0xffffffffffffffff,0x105c1d);
              if (iVar5 == 0) {
                uVar14 = 1;
                goto LAB_00109094;
              }
              uVar9 = (ulong)((byte)local_98[0]._0_1_ >> 1);
              sVar2 = local_98[0]._0_1_;
            }
            uVar1 = uVar9;
            if (((byte)sVar2 & 1) != 0) {
              uVar1 = local_90;
            }
            if (uVar1 == 8) {
              iVar5 = std::string::compare((ulong)local_98,0,(char *)0xffffffffffffffff,0x1056a8);
              if (iVar5 == 0) {
                uVar14 = 2;
                goto LAB_00109094;
              }
              uVar9 = (ulong)((byte)local_98[0]._0_1_ >> 1);
              sVar2 = local_98[0]._0_1_;
            }
            uVar1 = uVar9;
            if (((byte)sVar2 & 1) != 0) {
              uVar1 = local_90;
            }
            if (uVar1 == 6) {
              iVar5 = std::string::compare((ulong)local_98,0,(char *)0xffffffffffffffff,0x105f44);
              if (iVar5 == 0) {
                uVar14 = 3;
                goto LAB_00109094;
              }
              uVar9 = (ulong)((byte)local_98[0]._0_1_ >> 1);
              sVar2 = local_98[0]._0_1_;
            }
            uVar1 = uVar9;
            if (((byte)sVar2 & 1) != 0) {
              uVar1 = local_90;
            }
            if (uVar1 == 8) {
              iVar5 = std::string::compare((ulong)local_98,0,(char *)0xffffffffffffffff,0x105b22);
              if (iVar5 == 0) {
                uVar14 = 4;
                goto LAB_00109094;
              }
              uVar9 = (ulong)((byte)local_98[0]._0_1_ >> 1);
              sVar2 = local_98[0]._0_1_;
            }
            uVar1 = uVar9;
            if (((byte)sVar2 & 1) != 0) {
              uVar1 = local_90;
            }
            if (uVar1 == 9) {
              iVar5 = std::string::compare((ulong)local_98,0,(char *)0xffffffffffffffff,0x105e5d);
              if (iVar5 == 0) {
                uVar14 = 5;
                goto LAB_00109094;
              }
              uVar9 = (ulong)((byte)local_98[0]._0_1_ >> 1);
              sVar2 = local_98[0]._0_1_;
            }
            if (((byte)sVar2 & 1) != 0) {
              uVar9 = local_90;
            }
            if (((uVar9 != 8) ||
                (iVar5 = std::string::compare((ulong)local_98,0,(char *)0xffffffffffffffff,0x1058dc)
                , iVar5 != 0)) && (iVar5 = android::base::GetMinimumLogSeverity(), iVar5 < 5)) {
              puVar6 = (undefined4 *)__errno();
              uVar10 = *puVar6;
              android::base::LogMessage::LogMessage
                        (aLStack_80,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0x4a,0,4,
                         "android.hardware.thermal@2.0-service.monterey",0xffffffff);
              poVar7 = (ostream *)android::base::LogMessage::stream();
              std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x105972,0x22);
              android::base::LogMessage::~LogMessage(aLStack_80);
              *puVar6 = uVar10;
            }
            uVar14 = 6;
          }
LAB_00109094:
          if ((local_98[0] & 1) != 0) {
            operator_delete(local_88);
          }
          if (uVar14 <= uVar13) {
            uVar14 = uVar13;
          }
          lVar12 = lVar12 + -0x20;
          puVar11 = puVar11 + 8;
          uVar13 = uVar14;
        } while (lVar12 != 0);
      }
      if (uVar14 != *(uint *)(this + 0x1c0)) {
        *(uint *)(this + 0x1c0) = uVar14;
        hidl_vec::operator_cast_to_vector((long *)local_98,(hidl_vec *)&local_78);
        sendThermalChangedCallback(this,(long *)local_98);
        FUN_0010e00c((undefined8 *)local_98);
      }
      goto LAB_00109214;
    }
    iVar5 = android::base::GetMinimumLogSeverity();
    if (4 < iVar5) goto LAB_00109214;
    puVar6 = (undefined4 *)__errno();
    uVar10 = *puVar6;
    android::base::LogMessage::LogMessage
              ((LogMessage *)local_98,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0x79,0,4,
               "android.hardware.thermal@2.0-service.monterey",0xffffffff);
    poVar7 = (ostream *)android::base::LogMessage::stream();
    pcVar8 = "Failed to poll throttling status: Unable to get current temperatures";
    lVar12 = 0x44;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pcVar8,lVar12);
  android::base::LogMessage::~LogMessage((LogMessage *)local_98);
  *puVar6 = uVar10;
LAB_00109214:
  hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
            ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_78);
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00109250  OVR::OS::PeriodicTask::start  size=248

/* OVR::OS::PeriodicTask::start(bool) */

void __thiscall OVR::OS::PeriodicTask::start(PeriodicTask *this,byte param_1)

{
  long lVar1;
  int iVar2;
  __thread_struct *this_00;
  undefined8 *__arg;
  pthread_t local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  if (this[0x58] != (PeriodicTask)0x0) {
LAB_00109308:
    std::mutex::unlock();
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  this[0x58] = (PeriodicTask)0x1;
  this[0x59] = (PeriodicTask)(param_1 & 1);
  this_00 = (__thread_struct *)operator_new(8);
  std::__thread_struct::__thread_struct(this_00);
  __arg = (undefined8 *)operator_new(0x20);
  *__arg = this_00;
  __arg[2] = 0;
  __arg[1] = threadLoop;
  __arg[3] = this;
  iVar2 = pthread_create(&local_40,(pthread_attr_t *)0x0,FUN_0010cba8,__arg);
  if (iVar2 == 0) {
    if (*(long *)(this + 0x50) == 0) {
      *(pthread_t *)(this + 0x50) = local_40;
      local_40 = 0;
      std::thread::~thread((thread *)&local_40);
      goto LAB_00109308;
    }
  }
  else {
    std::__throw_system_error(iVar2,"thread constructor failed");
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 00109348  android::hardware::thermal::V2_0::implementation::Thermal::Thermal  size=288

/* android::hardware::thermal::V2_0::implementation::Thermal::Thermal() */

void __thiscall android::hardware::thermal::V2_0::implementation::Thermal::Thermal(Thermal *this)

{
  long lVar1;
  PeriodicTask *this_00;
  code *pcVar2;
  string local_88 [16];
  void *local_78;
  undefined **local_70;
  code *local_68;
  undefined8 uStack_60;
  Thermal *local_58;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  android::RefBase::RefBase((RefBase *)(this + 0x1d0));
  *(undefined8 *)this = 0x115ce0;
  *(undefined8 *)(this + 0x1d0) = 0x115dc0;
  ThermalHelper::ThermalHelper((ThermalHelper *)(this + 0x10));
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 400) = 0;
  this_00 = (PeriodicTask *)operator_new(0xc0);
  std::string::string<decltype(nullptr)>(local_88,"Thermal");
  local_70 = &PTR____base_00116290;
  uStack_60 = 0;
  local_68 = pollThrottlingStatus;
  local_58 = this;
  local_50 = &local_70;
  OVR::OS::PeriodicTask::PeriodicTask<long_long,std::ratio<1l,1l>>
            (this_00,2,(undefined8 *)local_88,(long)&local_70);
  *(PeriodicTask **)(this + 0x1c8) = this_00;
  if (&local_70 == local_50) {
    pcVar2 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_00109424;
    pcVar2 = (code *)(*local_50)[5];
  }
  (*pcVar2)();
LAB_00109424:
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  OVR::OS::PeriodicTask::start(*(PeriodicTask **)(this + 0x1c8),1);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00109468  android::hardware::thermal::V2_0::implementation::Thermal::getTemperatures  size=596

/* android::hardware::thermal::V2_0::implementation::Thermal::getTemperatures(std::function<void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature> const&)>) */

void android::hardware::thermal::V2_0::implementation::Thermal::getTemperatures
               (undefined8 *param_1,long param_2,long *param_3)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  undefined4 *puVar6;
  ostream *poVar7;
  code *pcVar8;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118 [2];
  hidl_string ahStack_110 [16];
  undefined8 local_100;
  undefined8 uStack_f8;
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  a_Stack_f0 [32];
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  *local_d0;
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  a_Stack_c0 [32];
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  *local_a0;
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  a_Stack_90 [32];
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  *local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  android::hardware::hidl_string::hidl_string(ahStack_110);
  local_118[0] = 0;
  local_128 = 0;
  uStack_120 = 0x100000000;
  if (*(char *)(param_2 + 0x60) == '\0') {
    iVar3 = android::base::GetMinimumLogSeverity();
    if (iVar3 < 5) {
      puVar6 = (undefined4 *)__errno();
      uVar1 = *puVar6;
      android::base::LogMessage::LogMessage
                ((LogMessage *)a_Stack_90,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0x61,0
                 ,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar7 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x105ffb,0x24);
      android::base::LogMessage::~LogMessage((LogMessage *)a_Stack_90);
      *puVar6 = uVar1;
    }
    std::__function::
    __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
    ::__value_func(a_Stack_c0,param_3);
    local_138 = 0;
    uStack_130 = 0x100000000;
    hidl_vec<android::hardware::thermal::V1_0::Temperature>::operator=
              ((hidl_vec<android::hardware::thermal::V1_0::Temperature> *)&local_138,
               (hidl_vec<android::hardware::thermal::V1_0::Temperature> *)&local_128);
    std::__function::
    __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
    ::__value_func(a_Stack_90,(long *)a_Stack_c0);
    local_100 = 0;
    uStack_f8 = 0x100000000;
    hidl_vec<android::hardware::thermal::V1_0::Temperature>::operator=
              ((hidl_vec<android::hardware::thermal::V1_0::Temperature> *)&local_100,
               (hidl_vec<android::hardware::thermal::V1_0::Temperature> *)&local_138);
    (anonymous_namespace)::
    setFailureAndCallback<std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>,android::hardware::thermal::V1_0::CpuUsage>
              (param_1,(_anonymous_namespace_ *)a_Stack_90,&local_100,
               "Failure initializing thermal HAL");
    hidl_vec<android::hardware::thermal::V1_0::Temperature>::~hidl_vec
              ((hidl_vec<android::hardware::thermal::V1_0::Temperature> *)&local_100);
    if (a_Stack_90 == local_70) {
      pcVar8 = *(code **)(*(long *)local_70 + 0x20);
LAB_001095f0:
      (*pcVar8)();
    }
    else if (local_70 !=
             (__value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
              *)0x0) {
      pcVar8 = *(code **)(*(long *)local_70 + 0x28);
      goto LAB_001095f0;
    }
    hidl_vec<android::hardware::thermal::V1_0::Temperature>::~hidl_vec
              ((hidl_vec<android::hardware::thermal::V1_0::Temperature> *)&local_138);
    local_d0 = local_a0;
    if (a_Stack_c0 == local_a0) goto LAB_001095dc;
LAB_0010960c:
    if (local_d0 ==
        (__value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
         *)0x0) goto LAB_0010961c;
    pcVar8 = *(code **)(*(long *)local_d0 + 0x28);
  }
  else {
    uVar4 = ThermalHelper::fillTemperatures
                      ((ThermalHelper *)(param_2 + 0x10),
                       (hidl_vec<android::hardware::thermal::V1_0::Temperature> *)&local_128);
    if ((uVar4 & 1) != 0) {
      plVar5 = (long *)param_3[4];
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (**(code **)(*plVar5 + 0x30))(plVar5,local_118,&local_128);
      *(undefined1 *)(param_1 + 4) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      goto LAB_0010961c;
    }
    std::__function::
    __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
    ::__value_func(a_Stack_f0,param_3);
    local_148 = 0;
    uStack_140 = 0x100000000;
    hidl_vec<android::hardware::thermal::V1_0::Temperature>::operator=
              ((hidl_vec<android::hardware::thermal::V1_0::Temperature> *)&local_148,
               (hidl_vec<android::hardware::thermal::V1_0::Temperature> *)&local_128);
    (anonymous_namespace)::
    setFailureAndCallback<std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>,android::hardware::thermal::V1_0::CpuUsage>
              (param_1,(_anonymous_namespace_ *)a_Stack_f0,&local_148,
               "Failed to read thermal sensors.");
    hidl_vec<android::hardware::thermal::V1_0::Temperature>::~hidl_vec
              ((hidl_vec<android::hardware::thermal::V1_0::Temperature> *)&local_148);
    if (a_Stack_f0 != local_d0) goto LAB_0010960c;
LAB_001095dc:
    pcVar8 = *(code **)(*(long *)local_d0 + 0x20);
  }
  (*pcVar8)();
LAB_0010961c:
  hidl_vec<android::hardware::thermal::V1_0::Temperature>::~hidl_vec
            ((hidl_vec<android::hardware::thermal::V1_0::Temperature> *)&local_128);
  android::hardware::hidl_string::~hidl_string(ahStack_110);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001096bc  android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature>::~hidl_vec  size=104

/* android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature>::~hidl_vec() */

void __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature>::~hidl_vec
          (hidl_vec<android::hardware::thermal::V1_0::Temperature> *this)

{
  long lVar1;
  long lVar2;
  
  if ((this[0xc] != (hidl_vec<android::hardware::thermal::V1_0::Temperature>)0x0) &&
     (lVar1 = *(long *)this, lVar1 != 0)) {
    lVar2 = *(long *)(lVar1 + -8);
    if (lVar2 != 0) {
      lVar2 = lVar2 * 0x28;
      do {
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar1 + -0x20 + lVar2));
        lVar2 = lVar2 + -0x28;
      } while (lVar2 != 0);
    }
    operator_delete__((long *)(lVar1 + -8));
  }
  *(undefined8 *)this = 0;
  return;
}


// ==== 00109724  android::hardware::thermal::V2_0::implementation::(anonymous_namespace)::setFailureAndCallback<std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>,android::hardware::thermal::V1_0::CpuUsage>  size=184

/* android::hardware::Return<void> android::hardware::thermal::V2_0::implementation::(anonymous
   namespace)::setFailureAndCallback<std::function<void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage> const&)>,
   android::hardware::thermal::V1_0::CpuUsage>(std::function<void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage> const&)>,
   android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>,
   std::basic_string_view<char, std::char_traits<char> >) */

void __thiscall
android::hardware::thermal::V2_0::implementation::(anonymous_namespace)::
setFailureAndCallback<std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>,android::hardware::thermal::V1_0::CpuUsage>
          (undefined8 *param_1,_anonymous_namespace_ *this,undefined8 param_3,char *param_4)

{
  long lVar1;
  long *plVar2;
  undefined4 local_60 [2];
  hidl_string ahStack_58 [16];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::hardware::hidl_string::hidl_string(ahStack_58);
  local_60[0] = 1;
  android::hardware::hidl_string::operator=(ahStack_58,param_4);
  plVar2 = *(long **)(this + 0x20);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (**(code **)(*plVar2 + 0x30))(plVar2,local_60,param_3);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  android::hardware::hidl_string::~hidl_string(ahStack_58);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001097dc  android::hardware::thermal::V2_0::toString  size=296

/* android::hardware::thermal::V2_0::toString(android::hardware::thermal::V2_0::ThrottlingSeverity)
    */

void __thiscall android::hardware::thermal::V2_0::toString(string *param_1,uint param_2)

{
  long lVar1;
  void *pvVar2;
  char *pcVar3;
  ulong local_68 [2];
  void *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  switch(param_2) {
  case 0:
    pcVar3 = "NONE";
    break;
  case 1:
    pcVar3 = "LIGHT";
    break;
  case 2:
    pcVar3 = "MODERATE";
    break;
  case 3:
    pcVar3 = "SEVERE";
    break;
  case 4:
    pcVar3 = "CRITICAL";
    break;
  case 5:
    pcVar3 = "EMERGENCY";
    break;
  case 6:
    pcVar3 = "SHUTDOWN";
    break;
  default:
    uStack_48 = 0;
    local_40 = 0;
    local_50 = 0;
    details::toHexString<unsigned_int,unsigned_int>(local_68,param_2,1);
    pvVar2 = (void *)((ulong)local_68 | 1);
    if (((byte)local_68[0] & 1) != 0) {
      pvVar2 = local_58;
    }
    std::string::append((char *)&local_50,(ulong)pvVar2);
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    *(undefined8 *)(param_1 + 0x10) = local_40;
    *(undefined8 *)(param_1 + 8) = uStack_48;
    *(undefined8 *)param_1 = local_50;
    goto LAB_001098dc;
  }
  std::string::string<decltype(nullptr)>(param_1,pcVar3);
LAB_001098dc:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00109904  android::hardware::thermal::V2_0::implementation::Thermal::sendThermalChangedCallback  size=660

/* android::hardware::thermal::V2_0::implementation::Thermal::sendThermalChangedCallback(std::vector<android::hardware::thermal::V2_0::Temperature,
   std::allocator<android::hardware::thermal::V2_0::Temperature> > const&) */

void __thiscall
android::hardware::thermal::V2_0::implementation::Thermal::sendThermalChangedCallback
          (Thermal *this,long *param_1)

{
  void *pvVar1;
  ulong uVar2;
  int *piVar3;
  sp<android::hardware::thermal::V2_0::IThermalChangedCallback> *psVar4;
  undefined4 uVar5;
  long lVar6;
  sp<android::hardware::thermal::V2_0::IThermalChangedCallback> *psVar7;
  bool bVar8;
  int iVar9;
  undefined4 *puVar10;
  ostream *poVar11;
  sp<android::hardware::thermal::V2_0::IThermalChangedCallback> *this_00;
  sp<android::hardware::thermal::V2_0::IThermalChangedCallback> *psVar12;
  int *piVar13;
  string local_a0 [8];
  ulong local_98;
  void *local_90;
  int *local_88;
  ulong local_80;
  void *local_78;
  LogMessage aLStack_70 [8];
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  std::mutex::lock();
  piVar13 = (int *)*param_1;
  piVar3 = (int *)param_1[1];
  if (piVar13 != piVar3) {
    do {
      iVar9 = android::base::GetMinimumLogSeverity();
      if (iVar9 < 3) {
        puVar10 = (undefined4 *)__errno();
        uVar5 = *puVar10;
        android::base::LogMessage::LogMessage
                  (aLStack_70,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0x143,0,2,
                   "android.hardware.thermal@2.0-service.monterey",0xffffffff);
        poVar11 = (ostream *)android::base::LogMessage::stream();
        poVar11 = std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x1058a1,0x16);
        poVar11 = std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x105b15,7);
        toString((string *)&local_88,*piVar13);
        pvVar1 = (void *)((ulong)&local_88 | 1);
        uVar2 = (ulong)local_88 >> 1 & 0x7f;
        if (((ulong)local_88 & 1) != 0) {
          pvVar1 = local_78;
          uVar2 = local_80;
        }
        poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar11,(long)pvVar1,uVar2);
        poVar11 = std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x105af2,7);
        poVar11 = (ostream *)android::hardware::operator<<(poVar11,(hidl_string *)(piVar13 + 2));
        poVar11 = std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x105abb,0xf);
        poVar11 = (ostream *)std::ostream::operator<<(poVar11,(float)piVar13[6]);
        poVar11 = std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x105938,0x13);
        toString(local_a0,piVar13[7]);
        uVar2 = (ulong)((byte)local_a0[0] >> 1);
        pvVar1 = (void *)((ulong)local_a0 | 1);
        if (((byte)local_a0[0] & 1) != 0) {
          uVar2 = local_98;
          pvVar1 = local_90;
        }
        std::__put_character_sequence<char,std::char_traits<char>>(poVar11,(long)pvVar1,uVar2);
        if (((byte)local_a0[0] & 1) != 0) {
          operator_delete(local_90);
        }
        if (((ulong)local_88 & 1) != 0) {
          operator_delete(local_78);
        }
        android::base::LogMessage::~LogMessage(aLStack_70);
        *puVar10 = uVar5;
      }
      this_00 = *(sp<android::hardware::thermal::V2_0::IThermalChangedCallback> **)(this + 0x1a8);
      psVar4 = *(sp<android::hardware::thermal::V2_0::IThermalChangedCallback> **)(this + 0x1b0);
      local_88 = piVar13;
      if ((this_00 != psVar4) &&
         (bVar8 = sendThermalChangedCallback(std::vector<android::hardware::thermal::V2_0::Temperature,std::allocator<android::hardware::thermal::V2_0::Temperature>>const&)
                  ::$_28::operator()((__28 *)&local_88,(undefined8 *)this_00), !bVar8)) {
        do {
          psVar12 = psVar4;
          if (psVar4 + -0x10 == this_00) goto LAB_00109a04;
          this_00 = this_00 + 0x10;
          bVar8 = sendThermalChangedCallback(std::vector<android::hardware::thermal::V2_0::Temperature,std::allocator<android::hardware::thermal::V2_0::Temperature>>const&)
                  ::$_28::operator()((__28 *)&local_88,(undefined8 *)this_00);
        } while (!bVar8);
      }
      psVar12 = this_00;
      psVar7 = this_00;
      if (this_00 != psVar4) {
        while (psVar7 = psVar7 + 0x10, psVar12 = this_00, psVar7 != psVar4) {
          bVar8 = sendThermalChangedCallback(std::vector<android::hardware::thermal::V2_0::Temperature,std::allocator<android::hardware::thermal::V2_0::Temperature>>const&)
                  ::$_28::operator()((__28 *)&local_88,(undefined8 *)psVar7);
          if (!bVar8) {
            sp<android::hardware::thermal::V2_0::IThermalChangedCallback>::operator=
                      (this_00,(undefined8 *)psVar7);
            *(undefined8 *)(this_00 + 8) = *(undefined8 *)(psVar7 + 8);
            this_00 = this_00 + 0x10;
          }
        }
      }
LAB_00109a04:
      FUN_0010b224((vector<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>>
                    *)(this + 0x1a8),psVar12,
                   *(sp<android::hardware::thermal::V2_0::IThermalChangedCallback> **)(this + 0x1b0)
                  );
      piVar13 = piVar13 + 8;
    } while (piVar13 != piVar3);
  }
  std::mutex::unlock();
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00109b98  android::hardware::hidl_vec::operator.cast.to.vector  size=140

/* android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>::operator
   std::vector<android::hardware::thermal::V2_0::Temperature,
   std::allocator<android::hardware::thermal::V2_0::Temperature> >() const */

void __thiscall android::hardware::hidl_vec::operator_cast_to_vector(long *param_1,hidl_vec *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong uVar4;
  
  FUN_0010df70(param_1,(ulong)*(uint *)(this + 8));
  if (*(int *)(this + 8) != 0) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      puVar1 = (undefined4 *)(*(long *)this + lVar3);
      puVar2 = (undefined4 *)(*param_1 + lVar3);
      *puVar2 = *puVar1;
      android::hardware::hidl_string::operator=
                ((hidl_string *)(puVar2 + 2),(hidl_string *)(puVar1 + 2));
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x20;
      *(undefined8 *)(puVar2 + 6) = *(undefined8 *)(puVar1 + 6);
    } while (uVar4 < *(uint *)(this + 8));
  }
  return;
}


// ==== 00109c24  android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec  size=100

/* android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec() */

void __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
          (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *this)

{
  long lVar1;
  long lVar2;
  
  if ((this[0xc] != (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>)0x0) &&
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


// ==== 00109c88  android::hardware::thermal::V2_0::implementation::Thermal::getCpuUsages  size=488

/* android::hardware::thermal::V2_0::implementation::Thermal::getCpuUsages(std::function<void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage> const&)>) */

void android::hardware::thermal::V2_0::implementation::Thermal::getCpuUsages
               (undefined8 *param_1,long param_2,long *param_3)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  code *pcVar4;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118 [2];
  hidl_string ahStack_110 [16];
  undefined8 local_100;
  undefined8 uStack_f8;
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  a_Stack_f0 [32];
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  *local_d0;
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  a_Stack_c0 [32];
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  *local_a0;
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  a_Stack_90 [32];
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  *local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  android::hardware::hidl_string::hidl_string(ahStack_110);
  local_118[0] = 0;
  local_128 = 0;
  uStack_120 = 0x100000000;
  if (*(char *)(param_2 + 0x60) == '\0') {
    std::__function::
    __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
    ::__value_func(a_Stack_c0,param_3);
    local_138 = 0;
    uStack_130 = 0x100000000;
    hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::operator=
              ((hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *)&local_138,
               (hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *)&local_128);
    std::__function::
    __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
    ::__value_func(a_Stack_90,(long *)a_Stack_c0);
    local_100 = 0;
    uStack_f8 = 0x100000000;
    hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::operator=
              ((hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *)&local_100,
               (hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *)&local_138);
    (anonymous_namespace)::
    setFailureAndCallback<std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>,android::hardware::thermal::V1_0::CpuUsage>
              (param_1,(_anonymous_namespace_ *)a_Stack_90,&local_100,
               "Failure initializing thermal HAL");
    hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::~hidl_vec
              ((hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *)&local_100);
    if (a_Stack_90 == local_70) {
      pcVar4 = *(code **)(*(long *)local_70 + 0x20);
LAB_00109e00:
      (*pcVar4)();
    }
    else if (local_70 !=
             (__value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
              *)0x0) {
      pcVar4 = *(code **)(*(long *)local_70 + 0x28);
      goto LAB_00109e00;
    }
    hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::~hidl_vec
              ((hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *)&local_138);
    local_d0 = local_a0;
    if (a_Stack_c0 == local_a0) goto LAB_00109dec;
LAB_00109e1c:
    if (local_d0 ==
        (__value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
         *)0x0) goto LAB_00109e2c;
    pcVar4 = *(code **)(*(long *)local_d0 + 0x28);
  }
  else {
    uVar2 = ThermalHelper::fillCpuUsages
                      (param_2 + 0x10,
                       (hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *)&local_128);
    if ((uVar2 & 1) != 0) {
      plVar3 = (long *)param_3[4];
      if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (**(code **)(*plVar3 + 0x30))(plVar3,local_118,&local_128);
      *(undefined1 *)(param_1 + 4) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      goto LAB_00109e2c;
    }
    std::__function::
    __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
    ::__value_func(a_Stack_f0,param_3);
    local_148 = 0;
    uStack_140 = 0x100000000;
    hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::operator=
              ((hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *)&local_148,
               (hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *)&local_128);
    (anonymous_namespace)::
    setFailureAndCallback<std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>,android::hardware::thermal::V1_0::CpuUsage>
              (param_1,(_anonymous_namespace_ *)a_Stack_f0,&local_148,"Failed to get CPU usages.");
    hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::~hidl_vec
              ((hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *)&local_148);
    if (a_Stack_f0 != local_d0) goto LAB_00109e1c;
LAB_00109dec:
    pcVar4 = *(code **)(*(long *)local_d0 + 0x20);
  }
  (*pcVar4)();
LAB_00109e2c:
  hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::~hidl_vec
            ((hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *)&local_128);
  android::hardware::hidl_string::~hidl_string(ahStack_110);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00109e70  android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::~hidl_vec  size=104

/* android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::~hidl_vec() */

void __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::~hidl_vec
          (hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *this)

{
  long lVar1;
  long lVar2;
  
  if ((this[0xc] != (hidl_vec<android::hardware::thermal::V1_0::CpuUsage>)0x0) &&
     (lVar1 = *(long *)this, lVar1 != 0)) {
    lVar2 = *(long *)(lVar1 + -8);
    if (lVar2 != 0) {
      lVar2 = lVar2 * 0x28;
      do {
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar1 + -0x28 + lVar2));
        lVar2 = lVar2 + -0x28;
      } while (lVar2 != 0);
    }
    operator_delete__((long *)(lVar1 + -8));
  }
  *(undefined8 *)this = 0;
  return;
}


// ==== 00109ed8  android::hardware::thermal::V2_0::implementation::Thermal::getCoolingDevices  size=720

/* android::hardware::thermal::V2_0::implementation::Thermal::getCoolingDevices(std::function<void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V1_0::CoolingDevice> const&)>) */

void android::hardware::thermal::V2_0::implementation::Thermal::getCoolingDevices
               (undefined8 *param_1,long param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  undefined4 *puVar9;
  ostream *poVar10;
  ulong uVar11;
  code *pcVar12;
  long lVar13;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  long local_148;
  ulong local_140;
  long local_138 [2];
  undefined4 local_128 [2];
  hidl_string ahStack_120 [16];
  undefined8 local_110;
  undefined8 uStack_108;
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  a_Stack_100 [32];
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  *local_e0;
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  a_Stack_d0 [32];
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  *local_b0;
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  a_Stack_a0 [32];
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  *local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  android::hardware::hidl_string::hidl_string(ahStack_120);
  local_128[0] = 0;
  local_138[0] = 0;
  local_138[1] = 0x100000000;
  local_148 = 0;
  local_140 = 0x100000000;
  if (*(char *)(param_2 + 0x60) == '\0') {
    iVar7 = android::base::GetMinimumLogSeverity();
    if (iVar7 < 5) {
      puVar9 = (undefined4 *)__errno();
      uVar3 = *puVar9;
      android::base::LogMessage::LogMessage
                ((LogMessage *)a_Stack_a0,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0xa5,0
                 ,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar10 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>(poVar10,0x105ffb,0x24);
      android::base::LogMessage::~LogMessage((LogMessage *)a_Stack_a0);
      *puVar9 = uVar3;
    }
    std::__function::
    __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
    ::__value_func(a_Stack_d0,param_3);
    local_158 = 0;
    uStack_150 = 0x100000000;
    hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>::operator=
              ((hidl_vec<android::hardware::thermal::V1_0::CoolingDevice> *)&local_158,
               (hidl_vec<android::hardware::thermal::V1_0::CoolingDevice> *)local_138);
    std::__function::
    __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
    ::__value_func(a_Stack_a0,(long *)a_Stack_d0);
    local_110 = 0;
    uStack_108 = 0x100000000;
    hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>::operator=
              ((hidl_vec<android::hardware::thermal::V1_0::CoolingDevice> *)&local_110,
               (hidl_vec<android::hardware::thermal::V1_0::CoolingDevice> *)&local_158);
    (anonymous_namespace)::
    setFailureAndCallback<std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>,android::hardware::thermal::V1_0::CpuUsage>
              (param_1,(_anonymous_namespace_ *)a_Stack_a0,&local_110,
               "Failure initializing thermal HAL");
    hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
              ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_110);
    if (a_Stack_a0 == local_80) {
      pcVar12 = *(code **)(*(long *)local_80 + 0x20);
LAB_0010a0d0:
      (*pcVar12)();
    }
    else if (local_80 !=
             (__value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
              *)0x0) {
      pcVar12 = *(code **)(*(long *)local_80 + 0x28);
      goto LAB_0010a0d0;
    }
    hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
              ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_158);
    local_e0 = local_b0;
    if (a_Stack_d0 == local_b0) goto LAB_0010a0bc;
LAB_0010a0ec:
    if (local_e0 ==
        (__value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
         *)0x0) goto LAB_0010a0fc;
    pcVar12 = *(code **)(*(long *)local_e0 + 0x28);
  }
  else {
    bVar6 = ThermalHelper::fillCurrentCoolingDevices
                      ((ThermalHelper *)(param_2 + 0x10),1,0,
                       (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_148);
    if (bVar6) {
      hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>::resize
                ((hidl_vec<android::hardware::thermal::V1_0::CoolingDevice> *)local_138,
                 local_140 & 0xffffffff);
      lVar5 = local_148;
      uVar11 = local_140 & 0xffffffff;
      if ((int)local_140 != 0) {
        lVar13 = 0;
        do {
          lVar1 = lVar5 + lVar13;
          *(undefined4 *)(local_138[0] + lVar13) = 0;
          android::hardware::hidl_string::operator=
                    ((hidl_string *)(local_138[0] + lVar13 + 8),(hidl_string *)(lVar1 + 8));
          lVar2 = local_138[0] + lVar13;
          lVar13 = lVar13 + 0x20;
          *(float *)(lVar2 + 0x18) = (float)*(ulong *)(lVar1 + 0x18);
        } while (uVar11 * 0x20 - lVar13 != 0);
      }
      plVar8 = (long *)param_3[4];
      if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (**(code **)(*plVar8 + 0x30))(plVar8,local_128,local_138);
      *(undefined1 *)(param_1 + 4) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      goto LAB_0010a0fc;
    }
    std::__function::
    __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
    ::__value_func(a_Stack_100,param_3);
    local_168 = 0;
    uStack_160 = 0x100000000;
    hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>::operator=
              ((hidl_vec<android::hardware::thermal::V1_0::CoolingDevice> *)&local_168,
               (hidl_vec<android::hardware::thermal::V1_0::CoolingDevice> *)local_138);
    (anonymous_namespace)::
    setFailureAndCallback<std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>,android::hardware::thermal::V1_0::CpuUsage>
              (param_1,(_anonymous_namespace_ *)a_Stack_100,&local_168,
               "Failed to read thermal sensors.");
    hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
              ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_168);
    if (a_Stack_100 != local_e0) goto LAB_0010a0ec;
LAB_0010a0bc:
    pcVar12 = *(code **)(*(long *)local_e0 + 0x20);
  }
  (*pcVar12)();
LAB_0010a0fc:
  hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
            ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_148);
  hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
            ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)local_138);
  android::hardware::hidl_string::~hidl_string(ahStack_120);
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010a1a8  android::hardware::hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>::resize  size=316

/* android::hardware::hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>::resize(unsigned
   long) */

void __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>::resize
          (hidl_vec<android::hardware::thermal::V1_0::CoolingDevice> *this,ulong param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  ulong *puVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  
  if (param_1 >> 0x20 != 0) {
    android::hardware::details::logAlwaysFatal("hidl_vec can\'t hold more than 2^32 elements.");
  }
  uVar9 = param_1 << 5 | 8;
  if (param_1 >> 0x3b != 0) {
    uVar9 = 0xffffffffffffffff;
  }
  puVar3 = (ulong *)operator_new__(uVar9);
  puVar7 = puVar3 + 1;
  *puVar3 = param_1;
  if (param_1 != 0) {
    puVar8 = puVar7;
    do {
      puVar8[1] = 0;
      *puVar8 = 0;
      puVar8[3] = 0;
      puVar8[2] = 0;
      android::hardware::hidl_string::hidl_string((hidl_string *)(puVar8 + 1));
      puVar8 = puVar8 + 4;
    } while (puVar8 != puVar7 + param_1 * 4);
  }
  uVar6 = (uint)param_1;
  uVar2 = *(uint *)(this + 8);
  if (uVar6 <= *(uint *)(this + 8)) {
    uVar2 = uVar6;
  }
  if (uVar2 != 0) {
    uVar9 = 0;
    lVar4 = 0;
    do {
      puVar1 = (undefined4 *)(*(long *)this + lVar4);
      *(undefined4 *)((long)puVar3 + lVar4 + 8) = *puVar1;
      android::hardware::hidl_string::operator=
                ((hidl_string *)((long)puVar3 + lVar4 + 0x10),(hidl_string *)(puVar1 + 2));
      uVar9 = uVar9 + 1;
      *(undefined4 *)((long)puVar3 + lVar4 + 0x20) = puVar1[6];
      uVar2 = *(uint *)(this + 8);
      if (uVar6 <= *(uint *)(this + 8)) {
        uVar2 = uVar6;
      }
      lVar4 = lVar4 + 0x20;
    } while (uVar9 < uVar2);
  }
  if ((this[0xc] != (hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>)0x0) &&
     (lVar4 = *(long *)this, lVar4 != 0)) {
    lVar5 = *(long *)(lVar4 + -8);
    if (lVar5 != 0) {
      lVar5 = lVar5 << 5;
      do {
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar4 + -0x18 + lVar5));
        lVar5 = lVar5 + -0x20;
      } while (lVar5 != 0);
    }
    operator_delete__((long *)(lVar4 + -8));
  }
  *(ulong **)this = puVar7;
  *(uint *)(this + 8) = uVar6;
  this[0xc] = (hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>)0x1;
  return;
}


// ==== 0010a2e4  android::hardware::thermal::V2_0::implementation::Thermal::getCurrentTemperatures  size=616

/* android::hardware::thermal::V2_0::implementation::Thermal::getCurrentTemperatures(bool,
   android::hardware::thermal::V2_0::TemperatureType, std::function<void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature> const&)>) */

void android::hardware::thermal::V2_0::implementation::Thermal::getCurrentTemperatures
               (undefined8 *param_1,long param_2,uint param_3,int param_4,long *param_5)

{
  undefined4 uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  undefined4 *puVar6;
  ostream *poVar7;
  code *pcVar8;
  int local_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118 [2];
  hidl_string ahStack_110 [16];
  undefined8 local_100;
  undefined8 uStack_f8;
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  a_Stack_f0 [32];
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  *local_d0;
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  a_Stack_c0 [32];
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  *local_a0;
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  a_Stack_90 [32];
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  *local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_14c = param_4;
  android::hardware::hidl_string::hidl_string(ahStack_110);
  local_118[0] = 0;
  local_128 = 0;
  uStack_120 = 0x100000000;
  if (*(char *)(param_2 + 0x60) == '\0') {
    iVar4 = android::base::GetMinimumLogSeverity();
    if (iVar4 < 5) {
      puVar6 = (undefined4 *)__errno();
      uVar1 = *puVar6;
      android::base::LogMessage::LogMessage
                ((LogMessage *)a_Stack_90,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0xc3,0
                 ,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar7 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x105ffb,0x24);
      android::base::LogMessage::~LogMessage((LogMessage *)a_Stack_90);
      *puVar6 = uVar1;
    }
    std::__function::
    __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
    ::__value_func(a_Stack_c0,param_5);
    local_138 = 0;
    uStack_130 = 0x100000000;
    hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::operator=
              ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_138,
               (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_128);
    std::__function::
    __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
    ::__value_func(a_Stack_90,(long *)a_Stack_c0);
    local_100 = 0;
    uStack_f8 = 0x100000000;
    hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::operator=
              ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_100,
               (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_138);
    (anonymous_namespace)::
    setFailureAndCallback<std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>,android::hardware::thermal::V1_0::CpuUsage>
              (param_1,(_anonymous_namespace_ *)a_Stack_90,&local_100,
               "Failure initializing thermal HAL");
    hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
              ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_100);
    if (a_Stack_90 == local_70) {
      pcVar8 = *(code **)(*(long *)local_70 + 0x20);
LAB_0010a480:
      (*pcVar8)();
    }
    else if (local_70 !=
             (__value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
              *)0x0) {
      pcVar8 = *(code **)(*(long *)local_70 + 0x28);
      goto LAB_0010a480;
    }
    hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
              ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_138);
    local_d0 = local_a0;
    if (a_Stack_c0 == local_a0) goto LAB_0010a46c;
LAB_0010a49c:
    if (local_d0 ==
        (__value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
         *)0x0) goto LAB_0010a4ac;
    pcVar8 = *(code **)(*(long *)local_d0 + 0x28);
  }
  else {
    bVar3 = ThermalHelper::fillCurrentTemperatures
                      ((ThermalHelper *)(param_2 + 0x10),(ulong)(param_3 & 1),&local_14c,
                       (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_128);
    if (bVar3) {
      plVar5 = (long *)param_5[4];
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (**(code **)(*plVar5 + 0x30))(plVar5,local_118,&local_128);
      *(undefined1 *)(param_1 + 4) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      goto LAB_0010a4ac;
    }
    std::__function::
    __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
    ::__value_func(a_Stack_f0,param_5);
    local_148 = 0;
    uStack_140 = 0x100000000;
    hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::operator=
              ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_148,
               (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_128);
    (anonymous_namespace)::
    setFailureAndCallback<std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>,android::hardware::thermal::V1_0::CpuUsage>
              (param_1,(_anonymous_namespace_ *)a_Stack_f0,&local_148,
               "Failed to read thermal sensors.");
    hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
              ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_148);
    if (a_Stack_f0 != local_d0) goto LAB_0010a49c;
LAB_0010a46c:
    pcVar8 = *(code **)(*(long *)local_d0 + 0x20);
  }
  (*pcVar8)();
LAB_0010a4ac:
  hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
            ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_128);
  android::hardware::hidl_string::~hidl_string(ahStack_110);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010a54c  android::hardware::thermal::V2_0::implementation::Thermal::getTemperatureThresholds  size=616

/* android::hardware::thermal::V2_0::implementation::Thermal::getTemperatureThresholds(bool,
   android::hardware::thermal::V2_0::TemperatureType, std::function<void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> const&)>) */

void android::hardware::thermal::V2_0::implementation::Thermal::getTemperatureThresholds
               (undefined8 *param_1,long param_2,uint param_3,int param_4,long *param_5)

{
  undefined4 uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  undefined4 *puVar6;
  ostream *poVar7;
  code *pcVar8;
  int local_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118 [2];
  hidl_string ahStack_110 [16];
  undefined8 local_100;
  undefined8 uStack_f8;
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  a_Stack_f0 [32];
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  *local_d0;
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  a_Stack_c0 [32];
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  *local_a0;
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  a_Stack_90 [32];
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  *local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_14c = param_4;
  android::hardware::hidl_string::hidl_string(ahStack_110);
  local_118[0] = 0;
  local_128 = 0;
  uStack_120 = 0x100000000;
  if (*(char *)(param_2 + 0x60) == '\0') {
    iVar4 = android::base::GetMinimumLogSeverity();
    if (iVar4 < 5) {
      puVar6 = (undefined4 *)__errno();
      uVar1 = *puVar6;
      android::base::LogMessage::LogMessage
                ((LogMessage *)a_Stack_90,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0xd9,0
                 ,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar7 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x105ffb,0x24);
      android::base::LogMessage::~LogMessage((LogMessage *)a_Stack_90);
      *puVar6 = uVar1;
    }
    std::__function::
    __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
    ::__value_func(a_Stack_c0,param_5);
    local_138 = 0;
    uStack_130 = 0x100000000;
    hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::operator=
              ((hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *)&local_138,
               (hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *)&local_128);
    std::__function::
    __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
    ::__value_func(a_Stack_90,(long *)a_Stack_c0);
    local_100 = 0;
    uStack_f8 = 0x100000000;
    hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::operator=
              ((hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *)&local_100,
               (hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *)&local_138);
    (anonymous_namespace)::
    setFailureAndCallback<std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>,android::hardware::thermal::V1_0::CpuUsage>
              (param_1,(_anonymous_namespace_ *)a_Stack_90,&local_100,
               "Failure initializing thermal HAL");
    hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::~hidl_vec
              ((hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *)&local_100);
    if (a_Stack_90 == local_70) {
      pcVar8 = *(code **)(*(long *)local_70 + 0x20);
LAB_0010a6e8:
      (*pcVar8)();
    }
    else if (local_70 !=
             (__value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
              *)0x0) {
      pcVar8 = *(code **)(*(long *)local_70 + 0x28);
      goto LAB_0010a6e8;
    }
    hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::~hidl_vec
              ((hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *)&local_138);
    local_d0 = local_a0;
    if (a_Stack_c0 == local_a0) goto LAB_0010a6d4;
LAB_0010a704:
    if (local_d0 ==
        (__value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
         *)0x0) goto LAB_0010a714;
    pcVar8 = *(code **)(*(long *)local_d0 + 0x28);
  }
  else {
    bVar3 = ThermalHelper::fillTemperatureThresholds
                      ((ThermalHelper *)(param_2 + 0x10),(ulong)(param_3 & 1),&local_14c,
                       (hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *)
                       &local_128);
    if (bVar3) {
      plVar5 = (long *)param_5[4];
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (**(code **)(*plVar5 + 0x30))(plVar5,local_118,&local_128);
      *(undefined1 *)(param_1 + 4) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      goto LAB_0010a714;
    }
    std::__function::
    __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
    ::__value_func(a_Stack_f0,param_5);
    local_148 = 0;
    uStack_140 = 0x100000000;
    hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::operator=
              ((hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *)&local_148,
               (hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *)&local_128);
    (anonymous_namespace)::
    setFailureAndCallback<std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>,android::hardware::thermal::V1_0::CpuUsage>
              (param_1,(_anonymous_namespace_ *)a_Stack_f0,&local_148,
               "Failed to read thermal sensors.");
    hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::~hidl_vec
              ((hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *)&local_148);
    if (a_Stack_f0 != local_d0) goto LAB_0010a704;
LAB_0010a6d4:
    pcVar8 = *(code **)(*(long *)local_d0 + 0x20);
  }
  (*pcVar8)();
LAB_0010a714:
  hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::~hidl_vec
            ((hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *)&local_128);
  android::hardware::hidl_string::~hidl_string(ahStack_110);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010a7b4  android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::~hidl_vec  size=104

/* android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::~hidl_vec()
    */

void __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::~hidl_vec
          (hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *this)

{
  long lVar1;
  long lVar2;
  
  if ((this[0xc] != (hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>)0x0) &&
     (lVar1 = *(long *)this, lVar1 != 0)) {
    lVar2 = *(long *)(lVar1 + -8);
    if (lVar2 != 0) {
      lVar2 = lVar2 * 0x58;
      do {
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar1 + -0x50 + lVar2));
        lVar2 = lVar2 + -0x58;
      } while (lVar2 != 0);
    }
    operator_delete__((long *)(lVar1 + -8));
  }
  *(undefined8 *)this = 0;
  return;
}


// ==== 0010a81c  android::hardware::thermal::V2_0::implementation::Thermal::getCurrentCoolingDevices  size=612

/* android::hardware::thermal::V2_0::implementation::Thermal::getCurrentCoolingDevices(bool,
   android::hardware::thermal::V2_0::CoolingType, std::function<void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> const&)>) */

void android::hardware::thermal::V2_0::implementation::Thermal::getCurrentCoolingDevices
               (undefined8 *param_1,long param_2,uint param_3,int param_4,long *param_5)

{
  undefined4 uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  undefined4 *puVar6;
  ostream *poVar7;
  code *pcVar8;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118 [2];
  hidl_string ahStack_110 [16];
  undefined8 local_100;
  undefined8 uStack_f8;
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  a_Stack_f0 [32];
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  *local_d0;
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  a_Stack_c0 [32];
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  *local_a0;
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  a_Stack_90 [32];
  __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
  *local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  android::hardware::hidl_string::hidl_string(ahStack_110);
  local_118[0] = 0;
  local_128 = 0;
  uStack_120 = 0x100000000;
  if (*(char *)(param_2 + 0x60) == '\0') {
    iVar4 = android::base::GetMinimumLogSeverity();
    if (iVar4 < 5) {
      puVar6 = (undefined4 *)__errno();
      uVar1 = *puVar6;
      android::base::LogMessage::LogMessage
                ((LogMessage *)a_Stack_90,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0xee,0
                 ,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar7 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x105ffb,0x24);
      android::base::LogMessage::~LogMessage((LogMessage *)a_Stack_90);
      *puVar6 = uVar1;
    }
    std::__function::
    __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
    ::__value_func(a_Stack_c0,param_5);
    local_138 = 0;
    uStack_130 = 0x100000000;
    hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::operator=
              ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_138,
               (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_128);
    std::__function::
    __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
    ::__value_func(a_Stack_90,(long *)a_Stack_c0);
    local_100 = 0;
    uStack_f8 = 0x100000000;
    hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::operator=
              ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_100,
               (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_138);
    (anonymous_namespace)::
    setFailureAndCallback<std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>,android::hardware::thermal::V1_0::CpuUsage>
              (param_1,(_anonymous_namespace_ *)a_Stack_90,&local_100,
               "Failure initializing thermal HAL");
    hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
              ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_100);
    if (a_Stack_90 == local_70) {
      pcVar8 = *(code **)(*(long *)local_70 + 0x20);
LAB_0010a9b4:
      (*pcVar8)();
    }
    else if (local_70 !=
             (__value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
              *)0x0) {
      pcVar8 = *(code **)(*(long *)local_70 + 0x28);
      goto LAB_0010a9b4;
    }
    hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
              ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_138);
    local_d0 = local_a0;
    if (a_Stack_c0 == local_a0) goto LAB_0010a9a0;
LAB_0010a9d0:
    if (local_d0 ==
        (__value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
         *)0x0) goto LAB_0010a9e0;
    pcVar8 = *(code **)(*(long *)local_d0 + 0x28);
  }
  else {
    bVar3 = ThermalHelper::fillCurrentCoolingDevices
                      ((ThermalHelper *)(param_2 + 0x10),(ulong)(param_3 & 1),param_4,
                       (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_128);
    if (bVar3) {
      plVar5 = (long *)param_5[4];
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (**(code **)(*plVar5 + 0x30))(plVar5,local_118,&local_128);
      *(undefined1 *)(param_1 + 4) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      goto LAB_0010a9e0;
    }
    std::__function::
    __value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
    ::__value_func(a_Stack_f0,param_5);
    local_148 = 0;
    uStack_140 = 0x100000000;
    hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::operator=
              ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_148,
               (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_128);
    (anonymous_namespace)::
    setFailureAndCallback<std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>,android::hardware::thermal::V1_0::CpuUsage>
              (param_1,(_anonymous_namespace_ *)a_Stack_f0,&local_148,
               "Failed to read thermal sensors.");
    hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
              ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_148);
    if (a_Stack_f0 != local_d0) goto LAB_0010a9d0;
LAB_0010a9a0:
    pcVar8 = *(code **)(*(long *)local_d0 + 0x20);
  }
  (*pcVar8)();
LAB_0010a9e0:
  hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
            ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_128);
  android::hardware::hidl_string::~hidl_string(ahStack_110);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010aa80  android::hardware::thermal::V2_0::implementation::Thermal::registerThermalChangedCallback  size=944

/* android::hardware::thermal::V2_0::implementation::Thermal::registerThermalChangedCallback(android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback>
   const&, bool, android::hardware::thermal::V2_0::TemperatureType, std::function<void
   (android::hardware::thermal::V1_0::ThermalStatus const&)>) */

void android::hardware::thermal::V2_0::implementation::Thermal::registerThermalChangedCallback
               (undefined8 *param_1_00,long param_2,long *param_3,byte param_4,int param_5,
               long param_6)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  void *pvVar4;
  int iVar5;
  ulong uVar6;
  undefined4 *puVar7;
  ostream *poVar8;
  long *plVar9;
  long *local_a8;
  ulong local_a0;
  void *local_98;
  int local_90;
  bool local_8c [4];
  long *local_88;
  undefined4 local_80 [2];
  hidl_string ahStack_78 [16];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_8c[0] = (bool)(param_4 & 1);
  local_90 = param_5;
  android::hardware::hidl_string::hidl_string(ahStack_78);
  if (*param_3 == 0) {
    local_80[0] = 1;
    android::hardware::hidl_string::operator=(ahStack_78,"Invalid nullptr callback");
    iVar5 = android::base::GetMinimumLogSeverity();
    if (iVar5 < 5) {
      puVar7 = (undefined4 *)__errno();
      uVar2 = *puVar7;
      android::base::LogMessage::LogMessage
                ((LogMessage *)&local_a8,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0x103,0
                 ,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar8 = (ostream *)android::base::LogMessage::stream();
      android::hardware::operator<<(poVar8,ahStack_78);
      android::base::LogMessage::~LogMessage((LogMessage *)&local_a8);
      *puVar7 = uVar2;
    }
    plVar9 = *(long **)(param_6 + 0x20);
    if (plVar9 == (long *)0x0) goto LAB_0010ae28;
    (**(code **)(*plVar9 + 0x30))(plVar9,local_80);
    *(undefined1 *)(param_1_00 + 4) = 0;
    param_1_00[1] = 0;
    *param_1_00 = 0;
    param_1_00[3] = 0;
    param_1_00[2] = 0;
  }
  else {
    local_80[0] = 0;
    std::mutex::lock();
    plVar9 = *(long **)(param_2 + 0x1a8);
    plVar1 = *(long **)(param_2 + 0x1b0);
    if (plVar9 != plVar1) {
      do {
        local_a8 = (long *)*plVar9;
        if (local_a8 != (long *)0x0) {
          android::RefBase::incStrong((void *)((long)local_a8 + *(long *)(*local_a8 + -0x18)));
        }
        local_88 = (long *)*param_3;
        if (local_88 != (long *)0x0) {
          android::RefBase::incStrong((void *)((long)local_88 + *(long *)(*local_88 + -0x18)));
        }
        uVar6 = android::hardware::interfacesEqual((sp *)&local_a8,(sp *)&local_88);
        if (local_88 != (long *)0x0) {
          android::RefBase::decStrong((void *)((long)local_88 + *(long *)(*local_88 + -0x18)));
        }
        if (local_a8 != (long *)0x0) {
          android::RefBase::decStrong((void *)((long)local_a8 + *(long *)(*local_a8 + -0x18)));
        }
        if ((uVar6 & 1) != 0) {
          local_80[0] = 1;
          android::hardware::hidl_string::operator=(ahStack_78,"Same callback registered already");
          iVar5 = android::base::GetMinimumLogSeverity();
          if (iVar5 < 5) {
            puVar7 = (undefined4 *)__errno();
            uVar2 = *puVar7;
            android::base::LogMessage::LogMessage
                      ((LogMessage *)&local_a8,"vendor/oculus/device/monterey/thermal/Thermal.cpp",
                       0x10f,0,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
            poVar8 = (ostream *)android::base::LogMessage::stream();
            android::hardware::operator<<(poVar8,ahStack_78);
            android::base::LogMessage::~LogMessage((LogMessage *)&local_a8);
            *puVar7 = uVar2;
          }
          goto LAB_0010ad1c;
        }
        plVar9 = plVar9 + 2;
      } while (plVar1 != plVar9);
      plVar9 = *(long **)(param_2 + 0x1b0);
    }
    if (plVar9 < *(long **)(param_2 + 0x1b8)) {
      std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>::
      construct<android::hardware::thermal::V2_0::implementation::CallbackSetting,android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback>const&,bool&,android::hardware::thermal::V2_0::TemperatureType&>
                (param_2 + 0x1b8,plVar9,param_3,local_8c,&local_90);
      *(long *)(param_2 + 0x1b0) = *(long *)(param_2 + 0x1b0) + 0x10;
    }
    else {
      FUN_0010e6b0((long *)(param_2 + 0x1a8),param_3,local_8c,&local_90);
    }
    iVar5 = android::base::GetMinimumLogSeverity();
    if (iVar5 < 3) {
      puVar7 = (undefined4 *)__errno();
      uVar2 = *puVar7;
      android::base::LogMessage::LogMessage
                ((LogMessage *)&local_88,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0x112,0
                 ,2,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar8 = (ostream *)android::base::LogMessage::stream();
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,0x105d55,0x38);
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,local_8c[0]);
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,0x105b15,7);
      toString((string *)&local_a8,local_90);
      uVar6 = (ulong)local_a8 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_a8 | 1);
      if (((ulong)local_a8 & 1) != 0) {
        uVar6 = local_a0;
        pvVar4 = local_98;
      }
      std::__put_character_sequence<char,std::char_traits<char>>(poVar8,(long)pvVar4,uVar6);
      if (((ulong)local_a8 & 1) != 0) {
        operator_delete(local_98);
      }
      android::base::LogMessage::~LogMessage((LogMessage *)&local_88);
      *puVar7 = uVar2;
    }
LAB_0010ad1c:
    plVar9 = *(long **)(param_6 + 0x20);
    if (plVar9 == (long *)0x0) {
LAB_0010ae28:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (**(code **)(*plVar9 + 0x30))(plVar9,local_80);
    *(undefined1 *)(param_1_00 + 4) = 0;
    param_1_00[1] = 0;
    *param_1_00 = 0;
    param_1_00[3] = 0;
    param_1_00[2] = 0;
    std::mutex::unlock();
  }
  android::hardware::hidl_string::~hidl_string(ahStack_78);
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010ae30  android::hardware::thermal::V2_0::toString  size=344

/* android::hardware::thermal::V2_0::toString(android::hardware::thermal::V2_0::TemperatureType) */

void __thiscall android::hardware::thermal::V2_0::toString(string *param_1,int param_2)

{
  long lVar1;
  void *pvVar2;
  char *pcVar3;
  ulong local_68 [2];
  void *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  switch(param_2) {
  case 0:
    pcVar3 = "CPU";
    break;
  case 1:
    pcVar3 = "GPU";
    break;
  case 2:
    pcVar3 = "BATTERY";
    break;
  case 3:
    pcVar3 = "SKIN";
    break;
  case 4:
    pcVar3 = "USB_PORT";
    break;
  case 5:
    pcVar3 = "POWER_AMPLIFIER";
    break;
  case 6:
    pcVar3 = "BCL_VOLTAGE";
    break;
  case 7:
    pcVar3 = "BCL_CURRENT";
    break;
  case 8:
    pcVar3 = "BCL_PERCENTAGE";
    break;
  case 9:
    pcVar3 = "NPU";
    break;
  case -1:
    pcVar3 = "UNKNOWN";
    break;
  default:
    uStack_48 = 0;
    local_40 = 0;
    local_50 = 0;
    details::toHexString<int,int>(local_68,param_2,1);
    pvVar2 = (void *)((ulong)local_68 | 1);
    if (((byte)local_68[0] & 1) != 0) {
      pvVar2 = local_58;
    }
    std::string::append((char *)&local_50,(ulong)pvVar2);
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    *(undefined8 *)(param_1 + 0x10) = local_40;
    *(undefined8 *)(param_1 + 8) = uStack_48;
    *(undefined8 *)param_1 = local_50;
    goto LAB_0010af00;
  }
  std::string::string<decltype(nullptr)>(param_1,pcVar3);
LAB_0010af00:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010af88  android::hardware::thermal::V2_0::implementation::Thermal::unregisterThermalChangedCallback  size=668

/* android::hardware::thermal::V2_0::implementation::Thermal::unregisterThermalChangedCallback(android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback>
   const&, std::function<void (android::hardware::thermal::V1_0::ThermalStatus const&)>) */

void android::hardware::thermal::V2_0::implementation::Thermal::unregisterThermalChangedCallback
               (undefined8 *param_1_00,long param_2,long *param_3,long param_4)

{
  sp<android::hardware::thermal::V2_0::IThermalChangedCallback> *psVar1;
  undefined4 uVar2;
  long lVar3;
  sp<android::hardware::thermal::V2_0::IThermalChangedCallback> *psVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  undefined4 *puVar8;
  ostream *poVar9;
  sp<android::hardware::thermal::V2_0::IThermalChangedCallback> *this;
  sp<android::hardware::thermal::V2_0::IThermalChangedCallback> *psVar10;
  char local_94 [4];
  long *local_90;
  char *pcStack_88;
  undefined4 local_80 [2];
  hidl_string ahStack_78 [16];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  android::hardware::hidl_string::hidl_string(ahStack_78);
  if (*param_3 == 0) {
    local_80[0] = 1;
    android::hardware::hidl_string::operator=(ahStack_78,"Invalid nullptr callback");
    iVar5 = android::base::GetMinimumLogSeverity();
    if (iVar5 < 5) {
      puVar8 = (undefined4 *)__errno();
      uVar2 = *puVar8;
      android::base::LogMessage::LogMessage
                ((LogMessage *)&local_90,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0x120,0
                 ,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar9 = (ostream *)android::base::LogMessage::stream();
      android::hardware::operator<<(poVar9,ahStack_78);
      android::base::LogMessage::~LogMessage((LogMessage *)&local_90);
      *puVar8 = uVar2;
    }
    plVar7 = *(long **)(param_4 + 0x20);
    if (plVar7 == (long *)0x0) goto LAB_0010b21c;
    (**(code **)(*plVar7 + 0x30))(plVar7,local_80);
    *(undefined1 *)(param_1_00 + 4) = 0;
    param_1_00[1] = 0;
    *param_1_00 = 0;
    param_1_00[3] = 0;
    param_1_00[2] = 0;
  }
  else {
    local_80[0] = 0;
    local_94[0] = '\0';
    std::mutex::lock();
    this = *(sp<android::hardware::thermal::V2_0::IThermalChangedCallback> **)(param_2 + 0x1a8);
    psVar1 = *(sp<android::hardware::thermal::V2_0::IThermalChangedCallback> **)(param_2 + 0x1b0);
    pcStack_88 = local_94;
    local_90 = param_3;
    if ((this != psVar1) &&
       (uVar6 = unregisterThermalChangedCallback(android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback>const&,std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&)>)
                ::$_23::operator()((__23 *)&local_90,(long *)this), (uVar6 & 1) == 0)) {
      do {
        psVar10 = psVar1;
        if (psVar1 + -0x10 == this) goto LAB_0010b0d4;
        this = this + 0x10;
        uVar6 = unregisterThermalChangedCallback(android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback>const&,std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&)>)
                ::$_23::operator()((__23 *)&local_90,(long *)this);
      } while ((uVar6 & 1) == 0);
    }
    psVar10 = this;
    psVar4 = this;
    if (this != psVar1) {
      while (psVar4 = psVar4 + 0x10, psVar10 = this, psVar4 != psVar1) {
        uVar6 = unregisterThermalChangedCallback(android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback>const&,std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&)>)
                ::$_23::operator()((__23 *)&local_90,(long *)psVar4);
        if ((uVar6 & 1) == 0) {
          sp<android::hardware::thermal::V2_0::IThermalChangedCallback>::operator=
                    (this,(undefined8 *)psVar4);
          *(long *)(this + 8) = *(long *)(psVar4 + 8);
          this = this + 0x10;
        }
      }
    }
LAB_0010b0d4:
    FUN_0010b224((vector<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>>
                  *)(param_2 + 0x1a8),psVar10,
                 *(sp<android::hardware::thermal::V2_0::IThermalChangedCallback> **)
                  (param_2 + 0x1b0));
    if (local_94[0] == '\0') {
      local_80[0] = 1;
      android::hardware::hidl_string::operator=(ahStack_78,"The callback was not registered before")
      ;
      iVar5 = android::base::GetMinimumLogSeverity();
      if (iVar5 < 5) {
        puVar8 = (undefined4 *)__errno();
        uVar2 = *puVar8;
        android::base::LogMessage::LogMessage
                  ((LogMessage *)&local_90,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0x13a
                   ,0,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
        poVar9 = (ostream *)android::base::LogMessage::stream();
        android::hardware::operator<<(poVar9,ahStack_78);
        android::base::LogMessage::~LogMessage((LogMessage *)&local_90);
        *puVar8 = uVar2;
      }
    }
    plVar7 = *(long **)(param_4 + 0x20);
    if (plVar7 == (long *)0x0) {
LAB_0010b21c:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (**(code **)(*plVar7 + 0x30))(plVar7,local_80);
    *(undefined1 *)(param_1_00 + 4) = 0;
    param_1_00[1] = 0;
    *param_1_00 = 0;
    param_1_00[3] = 0;
    param_1_00[2] = 0;
    std::mutex::unlock();
  }
  android::hardware::hidl_string::~hidl_string(ahStack_78);
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010b224  FUN_0010b224  size=148

sp<android::hardware::thermal::V2_0::IThermalChangedCallback> *
FUN_0010b224(vector<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>>
             *param_1,sp<android::hardware::thermal::V2_0::IThermalChangedCallback> *param_2,
            sp<android::hardware::thermal::V2_0::IThermalChangedCallback> *param_3)

{
  sp<android::hardware::thermal::V2_0::IThermalChangedCallback> *psVar1;
  long lVar2;
  sp<android::hardware::thermal::V2_0::IThermalChangedCallback> *this;
  
  if (param_2 != param_3) {
    psVar1 = *(sp<android::hardware::thermal::V2_0::IThermalChangedCallback> **)(param_1 + 8);
    this = param_2;
    if (param_2 + ((long)param_3 - (long)param_2) != psVar1) {
      lVar2 = (long)param_3 - (long)param_2 >> 4;
      do {
        android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback>::operator=
                  (this,(undefined8 *)(this + lVar2 * 0x10));
        *(undefined8 *)(this + 8) = *(undefined8 *)(this + lVar2 * 0x10 + 8);
        this = this + 0x10;
      } while (psVar1 + lVar2 * -0x10 != this);
    }
    std::
    vector<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>>
    ::__destruct_at_end(param_1,(long *)this);
  }
  return param_2;
}


// ==== 0010b2b8  android::hardware::thermal::V2_0::implementation::Thermal::debug  size=5400

/* android::hardware::thermal::V2_0::implementation::Thermal::debug(android::hardware::hidl_handle
   const&, android::hardware::hidl_vec<android::hardware::hidl_string> const&) */

void __thiscall
android::hardware::thermal::V2_0::implementation::Thermal::debug
          (undefined8 *param_1_00,Thermal *this,hidl_handle *param_3)

{
  ThermalHelper *this_00;
  uint *puVar1;
  void *pvVar2;
  long lVar3;
  int __fd;
  undefined4 uVar4;
  long lVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  native_handle *pnVar9;
  long lVar10;
  ostream *poVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  undefined4 *puVar15;
  char *pcVar16;
  Thermal *pTVar17;
  hidl_string *phVar18;
  int *piVar19;
  uint *puVar20;
  Thermal *pTVar21;
  hidl_string *phVar22;
  int *piVar23;
  hidl_string *local_1d0;
  ulong uStack_1c8;
  void *local_1c0;
  uint *local_1b8;
  ulong local_1b0;
  undefined **local_1a8;
  undefined **local_1a0 [8];
  ulong local_160;
  undefined8 uStack_158;
  void *local_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined **local_138 [17];
  undefined8 local_b0;
  undefined4 local_a8;
  int *local_a0;
  ulong local_98;
  void *local_90;
  hidl_string *local_88;
  ulong uStack_80;
  void *local_78;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  pnVar9 = android::hardware::hidl_handle::operator_cast_to_native_handle_(param_3);
  if ((pnVar9 != (native_handle *)0x0) &&
     (lVar10 = android::hardware::hidl_handle::operator->(param_3), 0 < *(int *)(lVar10 + 4))) {
    lVar10 = android::hardware::hidl_handle::operator->(param_3);
    __fd = *(int *)(lVar10 + 0xc);
    local_138[0] = (undefined **)0x1161f0;
    local_1a8 = (undefined **)0x1161c8;
    std::ios_base::init((ios *)local_138);
    local_a8 = 0xffffffff;
    local_1a8 = &PTR__ostringstream_00116158;
    local_b0 = 0;
    local_138[0] = &PTR__ostringstream_00116180;
    std::streambuf::streambuf((streambuf *)local_1a0);
    local_1a0[0] = &PTR__stringbuf_00116210;
    uStack_158 = 0;
    local_160 = 0;
    uStack_148 = 0;
    local_150 = (void *)0x0;
    local_140 = 0x10;
    if (this[0x60] == (Thermal)0x0) {
      poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                          ((ostream *)&local_1a8,0x105ffb,0x24);
      std::ios_base::getloc();
      plVar12 = (long *)std::locale::use_facet((id *)&local_88);
      (**(code **)(*plVar12 + 0x38))(plVar12,10);
      std::locale::~locale((locale *)&local_88);
      std::ostream::put((char)poVar11);
      std::ostream::flush();
    }
    else {
      this_00 = (ThermalHelper *)(this + 0x10);
      local_1b8 = (uint *)0x0;
      local_1b0 = 0x100000000;
      poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                          ((ostream *)&local_1a8,0x10594c,0x10);
      std::ios_base::getloc();
      plVar12 = (long *)std::locale::use_facet((id *)&local_88);
      (**(code **)(*plVar12 + 0x38))(plVar12,10);
      std::locale::~locale((locale *)&local_88);
      std::ostream::put((char)poVar11);
      std::ostream::flush();
      uVar13 = ThermalHelper::fillTemperatures
                         (this_00,(hidl_vec<android::hardware::thermal::V1_0::Temperature> *)
                                  &local_1b8);
      if ((uVar13 & 1) == 0) {
        poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                            ((ostream *)&local_1a8,0x105e81,0x1f);
        std::ios_base::getloc();
        plVar12 = (long *)std::locale::use_facet((id *)&local_88);
        (**(code **)(*plVar12 + 0x38))(plVar12,10);
        std::locale::~locale((locale *)&local_88);
        std::ostream::put((char)poVar11);
        std::ostream::flush();
      }
      if ((int)local_1b0 != 0) {
        piVar23 = (int *)(local_1b8 + (local_1b0 & 0xffffffff) * 10);
        puVar20 = local_1b8;
        do {
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              ((ostream *)&local_1a8,0x105b15,7);
          switch(*puVar20) {
          case 0:
            pcVar16 = "CPU";
            break;
          case 1:
            pcVar16 = "GPU";
            break;
          case 2:
            pcVar16 = "BATTERY";
            break;
          case 3:
            pcVar16 = "SKIN";
            break;
          case 0xffffffff:
            pcVar16 = "UNKNOWN";
            break;
          default:
            uStack_80 = 0;
            local_78 = (void *)0x0;
            local_88 = (hidl_string *)0x0;
            details::toHexString<int,int>((ulong *)&local_a0,*puVar20,1);
            pvVar2 = (void *)((ulong)&local_a0 | 1);
            if (((ulong)local_a0 & 1) != 0) {
              pvVar2 = local_90;
            }
            std::string::append((char *)&local_88,(ulong)pvVar2);
            if (((ulong)local_a0 & 1) != 0) {
              operator_delete(local_90);
            }
            uStack_1c8 = uStack_80;
            local_1d0 = local_88;
            local_1c0 = local_78;
            goto LAB_0010b57c;
          }
          std::string::string<decltype(nullptr)>((string *)&local_1d0,pcVar16);
LAB_0010b57c:
          uVar13 = (ulong)local_1d0 >> 1 & 0x7f;
          pvVar2 = (void *)((ulong)&local_1d0 | 1);
          if (((ulong)local_1d0 & 1) != 0) {
            uVar13 = uStack_1c8;
            pvVar2 = local_1c0;
          }
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar11,(long)pvVar2,uVar13);
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x105af2,7);
          poVar11 = (ostream *)
                    android::hardware::operator<<(poVar11,(hidl_string *)((int *)puVar20 + 2));
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x105abb,0xf)
          ;
          poVar11 = (ostream *)std::ostream::operator<<(poVar11,(float)((int *)puVar20)[6]);
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar11,0x10571e,0x16);
          poVar11 = (ostream *)std::ostream::operator<<(poVar11,(float)((int *)puVar20)[7]);
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar11,0x1060fe,0x14);
          poVar11 = (ostream *)std::ostream::operator<<(poVar11,(float)((int *)puVar20)[8]);
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar11,0x105e29,0x18);
          cVar6 = std::ostream::operator<<(poVar11,(float)((int *)puVar20)[9]);
          std::ios_base::getloc();
          plVar12 = (long *)std::locale::use_facet((id *)&local_88);
          (**(code **)(*plVar12 + 0x38))(plVar12,10);
          std::locale::~locale((locale *)&local_88);
          std::ostream::put(cVar6);
          std::ostream::flush();
          if (((ulong)local_1d0 & 1) != 0) {
            operator_delete(local_1c0);
          }
          puVar20 = (uint *)((int *)puVar20 + 10);
        } while (puVar20 != (uint *)piVar23);
      }
      hidl_vec<android::hardware::thermal::V1_0::Temperature>::~hidl_vec
                ((hidl_vec<android::hardware::thermal::V1_0::Temperature> *)&local_1b8);
      local_88 = (hidl_string *)0x0;
      uStack_80 = 0x100000000;
      poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                          ((ostream *)&local_1a8,0x105bd2,0xd);
      std::ios_base::getloc();
      plVar12 = (long *)std::locale::use_facet((id *)&local_a0);
      (**(code **)(*plVar12 + 0x38))(plVar12,10);
      std::locale::~locale((locale *)&local_a0);
      std::ostream::put((char)poVar11);
      std::ostream::flush();
      uVar13 = ThermalHelper::fillCpuUsages
                         (this_00,(hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *)&local_88)
      ;
      if ((uVar13 & 1) == 0) {
        poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                            ((ostream *)&local_1a8,0x105d3b,0x19);
        std::ios_base::getloc();
        plVar12 = (long *)std::locale::use_facet((id *)&local_a0);
        (**(code **)(*plVar12 + 0x38))(plVar12,10);
        std::locale::~locale((locale *)&local_a0);
        std::ostream::put((char)poVar11);
        std::ostream::flush();
      }
      if ((int)uStack_80 != 0) {
        phVar22 = local_88 + (uStack_80 & 0xffffffff) * 0x28;
        phVar18 = local_88;
        do {
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              ((ostream *)&local_1a8,0x105af2,7);
          poVar11 = (ostream *)android::hardware::operator<<(poVar11,phVar18);
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x105c82,9);
          poVar11 = (ostream *)std::ostream::operator<<(poVar11,*(ulong *)(phVar18 + 0x10));
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x105749,8);
          poVar11 = (ostream *)std::ostream::operator<<(poVar11,*(ulong *)(phVar18 + 0x18));
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x10569c,0xb)
          ;
          cVar6 = std::ostream::operator<<(poVar11,(bool)phVar18[0x20]);
          std::ios_base::getloc();
          plVar12 = (long *)std::locale::use_facet((id *)&local_a0);
          (**(code **)(*plVar12 + 0x38))(plVar12,10);
          std::locale::~locale((locale *)&local_a0);
          std::ostream::put(cVar6);
          std::ostream::flush();
          phVar18 = phVar18 + 0x28;
        } while (phVar18 != phVar22);
      }
      hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::~hidl_vec
                ((hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *)&local_88);
      poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                          ((ostream *)&local_1a8,0x106020,0x17);
      std::ios_base::getloc();
      plVar12 = (long *)std::locale::use_facet((id *)&local_88);
      (**(code **)(*plVar12 + 0x38))(plVar12,10);
      std::locale::~locale((locale *)&local_88);
      std::ostream::put((char)poVar11);
      std::ostream::flush();
      local_1d0 = (hidl_string *)0x0;
      uStack_1c8 = 0x100000000;
      local_88 = (hidl_string *)CONCAT44(local_88._4_4_,3);
      bVar7 = ThermalHelper::fillCurrentTemperatures
                        (this_00,0,(int *)&local_88,
                         (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_1d0);
      if (!bVar7) {
        poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                            ((ostream *)&local_1a8,0x105be0,0x21);
        std::ios_base::getloc();
        plVar12 = (long *)std::locale::use_facet((id *)&local_88);
        (**(code **)(*plVar12 + 0x38))(plVar12,10);
        std::locale::~locale((locale *)&local_88);
        std::ostream::put((char)poVar11);
        std::ostream::flush();
      }
      if ((int)uStack_1c8 != 0) {
        phVar22 = local_1d0 + (uStack_1c8 & 0xffffffff) * 0x20;
        phVar18 = local_1d0;
        do {
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              ((ostream *)&local_1a8,0x105b15,7);
          toString((string *)&local_88,*(int *)phVar18);
          uVar13 = (ulong)local_88 >> 1 & 0x7f;
          pvVar2 = (void *)((ulong)&local_88 | 1);
          if (((ulong)local_88 & 1) != 0) {
            uVar13 = uStack_80;
            pvVar2 = local_78;
          }
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar11,(long)pvVar2,uVar13);
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x105af2,7);
          poVar11 = (ostream *)android::hardware::operator<<(poVar11,phVar18 + 8);
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x105abb,0xf)
          ;
          poVar11 = (ostream *)std::ostream::operator<<(poVar11,*(float *)(phVar18 + 0x18));
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar11,0x105938,0x13);
          toString((string *)&local_a0,*(uint *)(phVar18 + 0x1c));
          uVar13 = (ulong)local_a0 >> 1 & 0x7f;
          pvVar2 = (void *)((ulong)&local_a0 | 1);
          if (((ulong)local_a0 & 1) != 0) {
            uVar13 = local_98;
            pvVar2 = local_90;
          }
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar11,(long)pvVar2,uVar13);
          std::ios_base::getloc();
          plVar12 = (long *)std::locale::use_facet((id *)&local_1b8);
          (**(code **)(*plVar12 + 0x38))(plVar12,10);
          std::locale::~locale((locale *)&local_1b8);
          std::ostream::put((char)poVar11);
          std::ostream::flush();
          if (((ulong)local_a0 & 1) != 0) {
            operator_delete(local_90);
          }
          if (((ulong)local_88 & 1) != 0) {
            operator_delete(local_78);
          }
          phVar18 = phVar18 + 0x20;
        } while (phVar18 != phVar22);
      }
      hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
                ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_1d0);
      poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                          ((ostream *)&local_1a8,0x105c8c,0x19);
      std::ios_base::getloc();
      plVar12 = (long *)std::locale::use_facet((id *)&local_88);
      (**(code **)(*plVar12 + 0x38))(plVar12,10);
      std::locale::~locale((locale *)&local_88);
      std::ostream::put((char)poVar11);
      std::ostream::flush();
      local_a0 = (int *)0x0;
      local_98 = 0x100000000;
      local_88 = (hidl_string *)CONCAT44(local_88._4_4_,3);
      bVar7 = ThermalHelper::fillTemperatureThresholds
                        (this_00,0,(int *)&local_88,
                         (hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *)
                         &local_a0);
      if (!bVar7) {
        poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                            ((ostream *)&local_1a8,0x105752,0x23);
        std::ios_base::getloc();
        plVar12 = (long *)std::locale::use_facet((id *)&local_88);
        (**(code **)(*plVar12 + 0x38))(plVar12,10);
        std::locale::~locale((locale *)&local_88);
        std::ostream::put((char)poVar11);
        std::ostream::flush();
      }
      if ((int)local_98 != 0) {
        piVar19 = local_a0 + (local_98 & 0xffffffff) * 0x16;
        piVar23 = local_a0;
        do {
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              ((ostream *)&local_1a8,0x105b15,7);
          toString((string *)&local_88,*piVar23);
          uVar13 = (ulong)local_88 >> 1 & 0x7f;
          pvVar2 = (void *)((ulong)&local_88 | 1);
          if (((ulong)local_88 & 1) != 0) {
            uVar13 = uStack_80;
            pvVar2 = local_78;
          }
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar11,(long)pvVar2,uVar13);
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x105af2,7);
          android::hardware::operator<<(poVar11,(hidl_string *)(piVar23 + 2));
          if (((ulong)local_88 & 1) != 0) {
            operator_delete(local_78);
          }
          std::__put_character_sequence<char,std::char_traits<char>>
                    ((ostream *)&local_1a8,0x105c02,0x1a);
          lVar10 = 0x18;
          do {
            poVar11 = (ostream *)
                      std::ostream::operator<<
                                ((ostream *)&local_1a8,*(float *)((long)piVar23 + lVar10));
            std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x1057cb,1);
            lVar10 = lVar10 + 4;
          } while (lVar10 != 0x34);
          std::__put_character_sequence<char,std::char_traits<char>>
                    ((ostream *)&local_1a8,0x1055f0,0x1c);
          lVar10 = 0x34;
          do {
            poVar11 = (ostream *)
                      std::ostream::operator<<
                                ((ostream *)&local_1a8,*(float *)((long)piVar23 + lVar10));
            std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x1057cb,1);
            lVar10 = lVar10 + 4;
          } while (lVar10 != 0x50);
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              ((ostream *)&local_1a8,0x10560d,0x19);
          std::ostream::operator<<(poVar11,(float)piVar23[0x14]);
          std::ios_base::getloc();
          plVar12 = (long *)std::locale::use_facet((id *)&local_88);
          (**(code **)(*plVar12 + 0x38))(plVar12,10);
          std::locale::~locale((locale *)&local_88);
          std::ostream::put((char)&local_1a8);
          std::ostream::flush();
          piVar23 = piVar23 + 0x16;
        } while (piVar23 != piVar19);
      }
      hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::~hidl_vec
                ((hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *)&local_a0);
      poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                          ((ostream *)&local_1a8,0x105e67,0x19);
      std::ios_base::getloc();
      plVar12 = (long *)std::locale::use_facet((id *)&local_88);
      (**(code **)(*plVar12 + 0x38))(plVar12,10);
      std::locale::~locale((locale *)&local_88);
      std::ostream::put((char)poVar11);
      std::ostream::flush();
      local_1b8 = (uint *)0x0;
      local_1b0 = 0x100000000;
      bVar7 = ThermalHelper::fillCurrentCoolingDevices
                        (this_00,0,2,
                         (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_1b8);
      if (!bVar7) {
        poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                            ((ostream *)&local_1a8,0x1058b8,0x23);
        std::ios_base::getloc();
        plVar12 = (long *)std::locale::use_facet((id *)&local_88);
        (**(code **)(*plVar12 + 0x38))(plVar12,10);
        std::locale::~locale((locale *)&local_88);
        std::ostream::put((char)poVar11);
        std::ostream::flush();
      }
      if ((int)local_1b0 != 0) {
        puVar1 = local_1b8 + (local_1b0 & 0xffffffff) * 8;
        puVar20 = local_1b8;
        do {
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              ((ostream *)&local_1a8,0x105b15,7);
          switch(*puVar20) {
          case 0:
            pcVar16 = "FAN";
            break;
          case 1:
            pcVar16 = "BATTERY";
            break;
          case 2:
            pcVar16 = "CPU";
            break;
          case 3:
            pcVar16 = "GPU";
            break;
          case 4:
            pcVar16 = "MODEM";
            break;
          case 5:
            pcVar16 = "NPU";
            break;
          case 6:
            pcVar16 = "COMPONENT";
            break;
          default:
            uStack_80 = 0;
            local_78 = (void *)0x0;
            local_88 = (hidl_string *)0x0;
            details::toHexString<unsigned_int,unsigned_int>((ulong *)&local_a0,*puVar20,1);
            pvVar2 = (void *)((ulong)&local_a0 | 1);
            if (((ulong)local_a0 & 1) != 0) {
              pvVar2 = local_90;
            }
            std::string::append((char *)&local_88,(ulong)pvVar2);
            if (((ulong)local_a0 & 1) != 0) {
              operator_delete(local_90);
            }
            uStack_1c8 = uStack_80;
            local_1d0 = local_88;
            local_1c0 = local_78;
            goto LAB_0010c030;
          }
          std::string::string<decltype(nullptr)>((string *)&local_1d0,pcVar16);
LAB_0010c030:
          uVar13 = (ulong)local_1d0 >> 1 & 0x7f;
          pvVar2 = (void *)((ulong)&local_1d0 | 1);
          if (((ulong)local_1d0 & 1) != 0) {
            uVar13 = uStack_1c8;
            pvVar2 = local_1c0;
          }
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar11,(long)pvVar2,uVar13);
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x105af2,7);
          poVar11 = (ostream *)android::hardware::operator<<(poVar11,(hidl_string *)(puVar20 + 2));
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x105abb,0xf)
          ;
          cVar6 = std::ostream::operator<<(poVar11,*(ulong *)(puVar20 + 6));
          std::ios_base::getloc();
          plVar12 = (long *)std::locale::use_facet((id *)&local_88);
          (**(code **)(*plVar12 + 0x38))(plVar12,10);
          std::locale::~locale((locale *)&local_88);
          std::ostream::put(cVar6);
          std::ostream::flush();
          if (((ulong)local_1d0 & 1) != 0) {
            operator_delete(local_1c0);
          }
          puVar20 = puVar20 + 8;
        } while (puVar20 != puVar1);
      }
      hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
                ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_1b8);
      poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                          ((ostream *)&local_1a8,0x106113,0x11);
      cVar6 = std::ostream::operator<<
                        (poVar11,*(long *)(this + 0x1b0) - *(long *)(this + 0x1a8) >> 4);
      std::ios_base::getloc();
      plVar12 = (long *)std::locale::use_facet((id *)&local_88);
      (**(code **)(*plVar12 + 0x38))(plVar12,10);
      std::locale::~locale((locale *)&local_88);
      std::ostream::put(cVar6);
      std::ostream::flush();
      lVar10 = *(long *)(this + 0x1a8);
      lVar3 = *(long *)(this + 0x1b0);
      if (lVar10 != lVar3) {
        do {
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              ((ostream *)&local_1a8,0x106060,0xb);
          poVar11 = (ostream *)std::ostream::operator<<(poVar11,*(bool *)(lVar10 + 8));
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x105b15,7);
          toString((string *)&local_88,*(int *)(lVar10 + 0xc));
          uVar13 = (ulong)local_88 >> 1 & 0x7f;
          pvVar2 = (void *)((ulong)&local_88 | 1);
          if (((ulong)local_88 & 1) != 0) {
            uVar13 = uStack_80;
            pvVar2 = local_78;
          }
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar11,(long)pvVar2,uVar13);
          std::ios_base::getloc();
          plVar12 = (long *)std::locale::use_facet((id *)&local_a0);
          (**(code **)(*plVar12 + 0x38))(plVar12,10);
          std::locale::~locale((locale *)&local_a0);
          std::ostream::put((char)poVar11);
          std::ostream::flush();
          if (((ulong)local_88 & 1) != 0) {
            operator_delete(local_78);
          }
          lVar10 = lVar10 + 0x10;
        } while (lVar3 != lVar10);
      }
      poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                          ((ostream *)&local_1a8,0x105c58,0xe);
      std::ios_base::getloc();
      plVar12 = (long *)std::locale::use_facet((id *)&local_88);
      (**(code **)(*plVar12 + 0x38))(plVar12,10);
      std::locale::~locale((locale *)&local_88);
      std::ostream::put((char)poVar11);
      std::ostream::flush();
      pTVar21 = *(Thermal **)(this + 0xb8);
      while (pTVar21 != this + 0xc0) {
        poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                            ((ostream *)&local_1a8,0x105af2,7);
        uVar13 = (ulong)((byte)pTVar21[0x20] >> 1);
        pTVar17 = pTVar21 + 0x21;
        if (((byte)pTVar21[0x20] & 1) != 0) {
          uVar13 = *(ulong *)(pTVar21 + 0x28);
          pTVar17 = *(Thermal **)(pTVar21 + 0x30);
        }
        std::__put_character_sequence<char,std::char_traits<char>>(poVar11,(long)pTVar17,uVar13);
        std::__put_character_sequence<char,std::char_traits<char>>
                  ((ostream *)&local_1a8,0x105e42,0x11);
        lVar10 = 0;
        do {
          poVar11 = (ostream *)
                    std::ostream::operator<<
                              ((ostream *)&local_1a8,*(float *)(pTVar21 + lVar10 + 0x74));
          std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x1057cb,1);
          lVar10 = lVar10 + 4;
        } while (lVar10 != 0x1c);
        std::__put_character_sequence<char,std::char_traits<char>>
                  ((ostream *)&local_1a8,0x105735,0x13);
        lVar10 = 0;
        do {
          poVar11 = (ostream *)
                    std::ostream::operator<<
                              ((ostream *)&local_1a8,*(float *)(pTVar21 + lVar10 + 0x90));
          std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x1057cb,1);
          lVar10 = lVar10 + 4;
        } while (lVar10 != 0x1c);
        poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                            ((ostream *)&local_1a8,0x105afa,1);
        std::ios_base::getloc();
        plVar12 = (long *)std::locale::use_facet((id *)&local_88);
        (**(code **)(*plVar12 + 0x38))(plVar12,10);
        std::locale::~locale((locale *)&local_88);
        std::ostream::put((char)poVar11);
        std::ostream::flush();
        pTVar17 = *(Thermal **)(pTVar21 + 8);
        if (*(Thermal **)(pTVar21 + 8) == (Thermal *)0x0) {
          pTVar17 = pTVar21 + 0x10;
          bVar7 = *(Thermal **)*(Thermal **)pTVar17 != pTVar21;
          pTVar21 = *(Thermal **)pTVar17;
          if (bVar7) {
            do {
              lVar10 = *(long *)pTVar17;
              pTVar17 = (Thermal *)(lVar10 + 0x10);
              pTVar21 = *(Thermal **)pTVar17;
            } while (*(long *)pTVar21 != lVar10);
          }
        }
        else {
          do {
            pTVar21 = pTVar17;
            pTVar17 = *(Thermal **)pTVar21;
          } while (*(Thermal **)pTVar21 != (Thermal *)0x0);
        }
      }
      poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                          ((ostream *)&local_1a8,0x1060e6,8);
      std::ios_base::getloc();
      plVar12 = (long *)std::locale::use_facet((id *)&local_88);
      (**(code **)(*plVar12 + 0x38))(plVar12,10);
      std::locale::~locale((locale *)&local_88);
      std::ostream::put((char)poVar11);
      std::ostream::flush();
      pTVar21 = *(Thermal **)(this + 0xb8);
      while (pTVar21 != this + 0xc0) {
        poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                            ((ostream *)&local_1a8,0x105af2,7);
        uVar13 = (ulong)((byte)pTVar21[0x20] >> 1);
        pTVar17 = pTVar21 + 0x21;
        if (((byte)pTVar21[0x20] & 1) != 0) {
          uVar13 = *(ulong *)(pTVar21 + 0x28);
          pTVar17 = *(Thermal **)(pTVar21 + 0x30);
        }
        std::__put_character_sequence<char,std::char_traits<char>>(poVar11,(long)pTVar17,uVar13);
        poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                            ((ostream *)&local_1a8,0x106038,10);
        *(uint *)(poVar11 + *(long *)(*(long *)poVar11 + -0x18) + 8) =
             *(uint *)(poVar11 + *(long *)(*(long *)poVar11 + -0x18) + 8) | 1;
        plVar12 = (long *)std::ostream::operator<<(poVar11,(bool)pTVar21[0xb4]);
        *(uint *)((long)plVar12 + *(long *)(*plVar12 + -0x18) + 8) =
             *(uint *)((long)plVar12 + *(long *)(*plVar12 + -0x18) + 8) & 0xfffffffe;
        std::ios_base::getloc();
        plVar14 = (long *)std::locale::use_facet((id *)&local_88);
        (**(code **)(*plVar14 + 0x38))(plVar14,10);
        std::locale::~locale((locale *)&local_88);
        std::ostream::put((char)plVar12);
        std::ostream::flush();
        pTVar17 = *(Thermal **)(pTVar21 + 8);
        if (*(Thermal **)(pTVar21 + 8) == (Thermal *)0x0) {
          pTVar17 = pTVar21 + 0x10;
          bVar7 = *(Thermal **)*(Thermal **)pTVar17 != pTVar21;
          pTVar21 = *(Thermal **)pTVar17;
          if (bVar7) {
            do {
              lVar10 = *(long *)pTVar17;
              pTVar17 = (Thermal *)(lVar10 + 0x10);
              pTVar21 = *(Thermal **)pTVar17;
            } while (*(long *)pTVar21 != lVar10);
          }
        }
        else {
          do {
            pTVar21 = pTVar17;
            pTVar17 = *(Thermal **)pTVar21;
          } while (*(Thermal **)pTVar21 != (Thermal *)0x0);
        }
      }
    }
    std::stringbuf::str((ulong *)&local_88,(streambuf *)local_1a0);
    uVar13 = android::base::WriteStringToFd((string *)&local_88,__fd);
    if (((uVar13 & 1) == 0) && (iVar8 = android::base::GetMinimumLogSeverity(), iVar8 < 5)) {
      puVar15 = (undefined4 *)__errno();
      uVar4 = *puVar15;
      android::base::LogMessage::LogMessage
                ((LogMessage *)&local_a0,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0x1ce,0
                 ,4,"android.hardware.thermal@2.0-service.monterey",uVar4);
      poVar11 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x105c67,0x1a);
      android::base::LogMessage::~LogMessage((LogMessage *)&local_a0);
      *puVar15 = uVar4;
    }
    fsync(__fd);
    if (((ulong)local_88 & 1) != 0) {
      operator_delete(local_78);
    }
    local_1a8 = &PTR__ostringstream_00116158;
    local_138[0] = &PTR__ostringstream_00116180;
    local_1a0[0] = &PTR__stringbuf_00116210;
    if ((local_160 & 1) != 0) {
      operator_delete(local_150);
    }
    std::streambuf::~streambuf((streambuf *)local_1a0);
    std::ostream::~ostream((ostream *)&local_1a8);
    std::ios::~ios((ios *)local_138);
  }
  *(undefined1 *)(param_1_00 + 4) = 0;
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c7d0  std::ostringstream::~ostringstream  size=120

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  *(undefined ***)this = &PTR__ostringstream_00116158;
  *(undefined ***)(this + 0x70) = &PTR__ostringstream_00116180;
  *(undefined ***)(this + 8) = &PTR__stringbuf_00116210;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::ostream::~ostream((ostream *)this);
  std::ios::~ios((ios *)(this + 0x70));
  return;
}


// ==== 0010c848  android::hardware::thermal::V2_0::IThermal::isRemote  size=8

/* android::hardware::thermal::V2_0::IThermal::isRemote() const */

undefined8 android::hardware::thermal::V2_0::IThermal::isRemote(void)

{
  return 0;
}


// ==== 0010c850  android::hardware::thermal::V2_0::IThermal::~IThermal  size=4

/* virtual thunk to android::hardware::thermal::V2_0::IThermal::~IThermal() */

void __thiscall android::hardware::thermal::V2_0::IThermal::~IThermal(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10c854);
  (*pcVar1)();
}


// ==== 0010c854  android::hidl::base::V1_0::IBase::~IBase  size=8

/* android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 0010c85c  android::hidl::base::V1_0::IBase::~IBase  size=40

/* android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 0010c884  android::hidl::base::V1_0::IBase::~IBase  size=20

/* virtual thunk to android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + *(long *)(*(long *)this + -0x18) + 8));
  return;
}


// ==== 0010c898  android::hidl::base::V1_0::IBase::~IBase  size=48

/* virtual thunk to android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 8));
  operator_delete(this + lVar1);
  return;
}


// ==== 0010c8c8  android::hardware::thermal::V2_0::implementation::Thermal::~Thermal  size=44

/* android::hardware::thermal::V2_0::implementation::Thermal::~Thermal() */

void __thiscall android::hardware::thermal::V2_0::implementation::Thermal::~Thermal(Thermal *this)

{
  ~Thermal(this,(long *)&VTT);
  android::RefBase::~RefBase((RefBase *)(this + 0x1d0));
  return;
}


// ==== 0010c8f4  android::hardware::thermal::V2_0::implementation::Thermal::~Thermal  size=52

/* android::hardware::thermal::V2_0::implementation::Thermal::~Thermal() */

void __thiscall android::hardware::thermal::V2_0::implementation::Thermal::~Thermal(Thermal *this)

{
  ~Thermal(this,(long *)&VTT);
  android::RefBase::~RefBase((RefBase *)(this + 0x1d0));
  operator_delete(this);
  return;
}


// ==== 0010c928  android::hardware::thermal::V2_0::implementation::Thermal::~Thermal  size=56

/* virtual thunk to android::hardware::thermal::V2_0::implementation::Thermal::~Thermal() */

void __thiscall android::hardware::thermal::V2_0::implementation::Thermal::~Thermal(Thermal *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~Thermal(this + lVar1,(long *)&VTT);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0x1d0));
  return;
}


// ==== 0010c960  android::hardware::thermal::V2_0::implementation::Thermal::~Thermal  size=16

/* virtual thunk to android::hardware::thermal::V2_0::implementation::Thermal::~Thermal() */

void __thiscall android::hardware::thermal::V2_0::implementation::Thermal::~Thermal(Thermal *this)

{
  ~Thermal(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0010c970  OVR::OS::PeriodicTask::threadLoop  size=404

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::OS::PeriodicTask::threadLoop() */

void __thiscall OVR::OS::PeriodicTask::threadLoop(PeriodicTask *this)

{
  PeriodicTask PVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  PeriodicTask *pPVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 extraout_d0;
  undefined1 auVar11 [16];
  undefined8 extraout_var;
  undefined1 auVar12 [16];
  PeriodicTask *local_68;
  char local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (((byte)this[8] & 1) == 0) {
    pPVar7 = this + 9;
    uVar8 = (ulong)((byte)this[8] >> 1);
  }
  else {
    uVar8 = *(ulong *)(this + 0x10);
    pPVar7 = *(PeriodicTask **)(this + 0x18);
  }
  OVR::OS::Thread::setName(this + 0x50,pPVar7,uVar8);
  local_68 = this + 0x8c;
  local_60 = '\x01';
  std::mutex::lock();
  auVar6 = _DAT_001055d0;
  uVar5 = _UNK_001055c8;
  uVar4 = _DAT_001055c0;
LAB_0010c9f8:
  do {
    PVar1 = this[0x59];
    this[0x59] = (PeriodicTask)0x1;
    if (PVar1 == (PeriodicTask)0x0) {
      if (this[0x58] == (PeriodicTask)0x0) {
        this[0x59] = (PeriodicTask)0x0;
        goto LAB_0010cac0;
      }
      if (0 < *(long *)this) {
        std::chrono::steady_clock::now();
        uVar8 = std::chrono::system_clock::now();
        uVar9 = *(ulong *)this;
        auVar11 = __floatditf(uVar9);
        auVar12._8_8_ = uVar5;
        auVar12._0_8_ = uVar4;
        auVar11 = __multf3(auVar11,auVar12);
        __subtf3(auVar6,auVar11);
        auVar11 = __floatditf(uVar8);
        auVar3._8_8_ = uVar5;
        auVar3._0_8_ = uVar4;
        auVar12 = __multf3(auVar11,auVar3);
        auVar11._8_8_ = extraout_var;
        auVar11._0_8_ = extraout_d0;
        lVar10 = (uVar9 + uVar8) * 1000;
        uVar8 = __cmptf2(auVar12,auVar11);
        if (-1 < (int)uVar8) {
          lVar10 = 0x7fffffffffffffff;
        }
        std::condition_variable::__do_timed_wait(this + 0x5c,&local_68,lVar10);
        std::chrono::steady_clock::now();
        goto LAB_0010c9f8;
      }
      this[0x59] = (PeriodicTask)0x1;
    }
    this[0x59] = (PeriodicTask)0x0;
    if (this[0x58] == (PeriodicTask)0x0) {
LAB_0010cac0:
      if (local_60 != '\0') {
        std::mutex::unlock();
      }
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_68);
    if (*(long **)(this + 0x40) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (**(code **)(**(long **)(this + 0x40) + 0x30))();
    FUN_0010cb44((long *)&local_68);
  } while( true );
}


// ==== 0010cb04  std::unique_lock<std::mutex>::unlock  size=64

/* std::unique_lock<std::mutex>::unlock() */

void __thiscall std::unique_lock<std::mutex>::unlock(unique_lock<std::mutex> *this)

{
  long *plVar1;
  
  if (this[8] != (unique_lock<std::mutex>)0x0) {
    std::mutex::unlock();
    this[8] = (unique_lock<std::mutex>)0x0;
    return;
  }
  plVar1 = (long *)std::__throw_system_error(1,"unique_lock::unlock: not locked");
  if (*plVar1 == 0) {
    std::__throw_system_error(1,"unique_lock::lock: references null mutex");
  }
  else if ((char)plVar1[1] == '\0') {
    std::mutex::lock();
    *(undefined1 *)(plVar1 + 1) = 1;
    return;
  }
  std::__throw_system_error(0x23,"unique_lock::lock: already locked");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cb44  FUN_0010cb44  size=88

void FUN_0010cb44(long *param_1)

{
  if (*param_1 == 0) {
    std::__throw_system_error(1,"unique_lock::lock: references null mutex");
  }
  else if ((char)param_1[1] == '\0') {
    std::mutex::lock();
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  std::__throw_system_error(0x23,"unique_lock::lock: already locked");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cb9c  std::__throw_bad_function_call  size=12

/* std::__throw_bad_function_call() */

void std::__throw_bad_function_call(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cba8  FUN_0010cba8  size=100

undefined8
FUN_0010cba8(unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *param_1)

{
  pthread_key_t *ppVar1;
  void *__pointer;
  code *pcVar2;
  
  ppVar1 = (pthread_key_t *)std::__thread_local_data();
  __pointer = *(void **)param_1;
  *(undefined8 *)param_1 = 0;
  pthread_setspecific(*ppVar1,__pointer);
  pcVar2 = *(code **)(param_1 + 8);
  if ((*(ulong *)(param_1 + 0x10) & 1) != 0) {
    pcVar2 = *(code **)(pcVar2 + *(long *)(*(long *)(param_1 + 0x18) +
                                          ((long)*(ulong *)(param_1 + 0x10) >> 1)));
  }
  (*pcVar2)();
  std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset(param_1,0);
  operator_delete(param_1);
  return 0;
}


// ==== 0010cc0c  std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset  size=60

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


// ==== 0010cc48  std::string::string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  long lVar1;
  uint uVar2;
  size_t __n;
  ulong extraout_x1;
  ulong *extraout_x8;
  string *__dest;
  ulong uVar3;
  undefined **ppuStack_1a8;
  undefined **appuStack_1a0 [8];
  ulong uStack_160;
  undefined8 uStack_158;
  void *pvStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined **appuStack_138 [17];
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  long lStack_a0;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
    uVar2 = std::__basic_string_common<true>::__throw_length_error();
    pcStack_88 = android::hardware::details::toHexString<unsigned_int,unsigned_int>;
    lVar1 = tpidr_el0;
    lStack_a0 = *(long *)(lVar1 + 0x28);
    appuStack_138[0] = (undefined **)0x1161f0;
    ppuStack_1a8 = (undefined **)0x1161c8;
    puStack_90 = &stack0xffffffffffffffd0;
    std::ios_base::init((ios *)appuStack_138);
    uStack_a8 = 0xffffffff;
    ppuStack_1a8 = &PTR__ostringstream_00116158;
    uStack_b0 = 0;
    appuStack_138[0] = &PTR__ostringstream_00116180;
    std::streambuf::streambuf((streambuf *)appuStack_1a0);
    appuStack_1a0[0] = &PTR__stringbuf_00116210;
    uStack_158 = 0;
    uStack_160 = 0;
    uStack_148 = 0;
    pvStack_150 = (void *)0x0;
    uStack_140 = 0x10;
    if ((extraout_x1 & 1) != 0) {
      *(uint *)((long)appuStack_1a0 + (long)ppuStack_1a8[-3]) =
           *(uint *)((long)appuStack_1a0 + (long)ppuStack_1a8[-3]) | 0x200;
    }
    *(uint *)((long)appuStack_1a0 + (long)ppuStack_1a8[-3]) =
         *(uint *)((long)appuStack_1a0 + (long)ppuStack_1a8[-3]) & 0xffffffb5 | 8;
    std::ostream::operator<<((ostream *)&ppuStack_1a8,uVar2);
    stringbuf::str(extraout_x8,(streambuf *)appuStack_1a0);
    ppuStack_1a8 = &PTR__ostringstream_00116158;
    appuStack_1a0[0] = &PTR__stringbuf_00116210;
    appuStack_138[0] = &PTR__ostringstream_00116180;
    if ((uStack_160 & 1) != 0) {
      operator_delete(pvStack_150);
    }
    std::streambuf::~streambuf((streambuf *)appuStack_1a0);
    std::ostream::~ostream((ostream *)&ppuStack_1a8);
    std::ios::~ios((ios *)appuStack_138);
    if (*(long *)(lVar1 + 0x28) != lStack_a0) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if (__n < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)__n << 1,0);
    if (__n == 0) goto LAB_0010ccc4;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar3);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar3 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_0010ccc4:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 0010cce0  android::hardware::details::toHexString<unsigned_int,unsigned_int>  size=360

/* std::string android::hardware::details::toHexString<unsigned int, unsigned int>(unsigned int,
   bool) */

void android::hardware::details::toHexString<unsigned_int,unsigned_int>
               (ulong *param_1_00,uint param_2,ulong param_3)

{
  long lVar1;
  undefined **local_178;
  undefined **local_170 [8];
  ulong local_130;
  undefined8 uStack_128;
  void *local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined **local_108 [17];
  undefined8 local_80;
  undefined4 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  local_108[0] = (undefined **)0x1161f0;
  local_178 = (undefined **)0x1161c8;
  std::ios_base::init((ios *)local_108);
  local_78 = 0xffffffff;
  local_178 = &PTR__ostringstream_00116158;
  local_80 = 0;
  local_108[0] = &PTR__ostringstream_00116180;
  std::streambuf::streambuf((streambuf *)local_170);
  local_170[0] = &PTR__stringbuf_00116210;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (void *)0x0;
  local_110 = 0x10;
  if ((param_3 & 1) != 0) {
    *(uint *)((long)local_170 + (long)local_178[-3]) =
         *(uint *)((long)local_170 + (long)local_178[-3]) | 0x200;
  }
  *(uint *)((long)local_170 + (long)local_178[-3]) =
       *(uint *)((long)local_170 + (long)local_178[-3]) & 0xffffffb5 | 8;
  std::ostream::operator<<((ostream *)&local_178,param_2);
  std::stringbuf::str(param_1_00,(streambuf *)local_170);
  local_178 = &PTR__ostringstream_00116158;
  local_170[0] = &PTR__stringbuf_00116210;
  local_108[0] = &PTR__ostringstream_00116180;
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
  std::streambuf::~streambuf((streambuf *)local_170);
  std::ostream::~ostream((ostream *)&local_178);
  std::ios::~ios((ios *)local_108);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ce48  android::hardware::details::toHexString<int,int>  size=360

/* std::string android::hardware::details::toHexString<int, int>(int, bool) */

void android::hardware::details::toHexString<int,int>(ulong *param_1_00,int param_2,ulong param_3)

{
  long lVar1;
  undefined **local_178;
  undefined **local_170 [8];
  ulong local_130;
  undefined8 uStack_128;
  void *local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined **local_108 [17];
  undefined8 local_80;
  undefined4 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  local_108[0] = (undefined **)0x1161f0;
  local_178 = (undefined **)0x1161c8;
  std::ios_base::init((ios *)local_108);
  local_78 = 0xffffffff;
  local_178 = &PTR__ostringstream_00116158;
  local_80 = 0;
  local_108[0] = &PTR__ostringstream_00116180;
  std::streambuf::streambuf((streambuf *)local_170);
  local_170[0] = &PTR__stringbuf_00116210;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (void *)0x0;
  local_110 = 0x10;
  if ((param_3 & 1) != 0) {
    *(uint *)((long)local_170 + (long)local_178[-3]) =
         *(uint *)((long)local_170 + (long)local_178[-3]) | 0x200;
  }
  *(uint *)((long)local_170 + (long)local_178[-3]) =
       *(uint *)((long)local_170 + (long)local_178[-3]) & 0xffffffb5 | 8;
  std::ostream::operator<<((ostream *)&local_178,param_2);
  std::stringbuf::str(param_1_00,(streambuf *)local_170);
  local_178 = &PTR__ostringstream_00116158;
  local_170[0] = &PTR__stringbuf_00116210;
  local_108[0] = &PTR__ostringstream_00116180;
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
  std::streambuf::~streambuf((streambuf *)local_170);
  std::ostream::~ostream((ostream *)&local_178);
  std::ios::~ios((ios *)local_108);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010cfb0  std::ostringstream::~ostringstream  size=128

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined ***)this_00 = &PTR__ostringstream_00116158;
  *(undefined ***)(this_00 + 0x70) = &PTR__ostringstream_00116180;
  *(undefined ***)(this_00 + 8) = &PTR__stringbuf_00116210;
  if (((byte)this_00[0x48] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 8));
  std::ostream::~ostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x70));
  return;
}


// ==== 0010d030  std::ostringstream::~ostringstream  size=128

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  *(undefined ***)this = &PTR__ostringstream_00116158;
  *(undefined ***)(this + 0x70) = &PTR__ostringstream_00116180;
  *(undefined ***)(this + 8) = &PTR__stringbuf_00116210;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::ostream::~ostream((ostream *)this);
  std::ios::~ios((ios *)(this + 0x70));
  operator_delete(this);
  return;
}


// ==== 0010d0b0  std::ostringstream::~ostringstream  size=136

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined ***)this_00 = &PTR__ostringstream_00116158;
  *(undefined ***)(this_00 + 0x70) = &PTR__ostringstream_00116180;
  *(undefined ***)(this_00 + 8) = &PTR__stringbuf_00116210;
  if (((byte)this_00[0x48] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 8));
  std::ostream::~ostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x70));
  operator_delete(this_00);
  return;
}


// ==== 0010d138  std::stringbuf::~stringbuf  size=60

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined ***)this = &PTR__stringbuf_00116210;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 0010d174  std::stringbuf::~stringbuf  size=68

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined ***)this = &PTR__stringbuf_00116210;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 0010d1b8  std::stringbuf::seekoff  size=244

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
      if (param_2 != 0) goto LAB_0010d21c;
LAB_0010d208:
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
      if (param_2 == 0) goto LAB_0010d208;
LAB_0010d21c:
      lVar8 = lVar7;
      if (param_2 != 2) {
        if (param_2 != 1) goto LAB_0010d278;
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
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_0010d27c;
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
      goto LAB_0010d27c;
    }
  }
LAB_0010d278:
  uVar3 = 0xffffffffffffffff;
LAB_0010d27c:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 0010d2ac  std::stringbuf::seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0010d2bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_2,0);
  return;
}


// ==== 0010d2c0  std::stringbuf::underflow  size=80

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


// ==== 0010d310  std::stringbuf::pbackfail  size=112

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


// ==== 0010d380  std::stringbuf::overflow  size=384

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
                    /* WARNING: Could not recover jumptable at 0x0010d4fc. Too many branches */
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


// ==== 0010d500  android::hardware::thermal::V2_0::implementation::Thermal::~Thermal  size=80

/* android::hardware::thermal::V2_0::implementation::Thermal::~Thermal() */

void __thiscall
android::hardware::thermal::V2_0::implementation::Thermal::~Thermal(Thermal *this,long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[7];
  std::unique_ptr<OVR::OS::PeriodicTask,std::default_delete<OVR::OS::PeriodicTask>>::reset
            ((unique_ptr<OVR::OS::PeriodicTask,std::default_delete<OVR::OS::PeriodicTask>> *)
             (this + 0x1c8),0);
  FUN_0010d73c((__vector_base<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>>
                *)(this + 0x1a8));
  std::mutex::~mutex((mutex *)(this + 0x180));
  ThermalHelper::~ThermalHelper((ThermalHelper *)(this + 0x10));
  return;
}


// ==== 0010d550  android::hardware::thermal::V2_0::implementation::ThermalHelper::~ThermalHelper  size=148

/* android::hardware::thermal::V2_0::implementation::ThermalHelper::~ThermalHelper() */

void __thiscall
android::hardware::thermal::V2_0::implementation::ThermalHelper::~ThermalHelper(ThermalHelper *this)

{
  ThermalHelper *pTVar1;
  code *pcVar2;
  
  FUN_0010d7d4(this + 0x150,*(undefined8 **)(this + 0x158));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x118));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0xe8));
  std::mutex::~mutex((mutex *)(this + 0xc0));
  std::
  __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
  ::destroy((__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
             *)(this + 0xa8),*(undefined8 **)(this + 0xb0));
  std::
  __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
  ::destroy((__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
             *)(this + 0x90),*(undefined8 **)(this + 0x98));
  pTVar1 = *(ThermalHelper **)(this + 0x80);
  if (this + 0x60 == pTVar1) {
    pcVar2 = *(code **)(*(long *)pTVar1 + 0x20);
  }
  else {
    if (pTVar1 == (ThermalHelper *)0x0) goto LAB_0010d5cc;
    pcVar2 = *(code **)(*(long *)pTVar1 + 0x28);
  }
  (*pcVar2)();
LAB_0010d5cc:
  FUN_0010d8c4((undefined8 *)(this + 0x28));
  FUN_0010d8c4((undefined8 *)this);
  return;
}


// ==== 0010d5e4  std::unique_ptr<OVR::OS::PeriodicTask,std::default_delete<OVR::OS::PeriodicTask>>::reset  size=60

/* std::unique_ptr<OVR::OS::PeriodicTask, std::default_delete<OVR::OS::PeriodicTask>
   >::reset(OVR::OS::PeriodicTask*) */

void __thiscall
std::unique_ptr<OVR::OS::PeriodicTask,std::default_delete<OVR::OS::PeriodicTask>>::reset
          (unique_ptr<OVR::OS::PeriodicTask,std::default_delete<OVR::OS::PeriodicTask>> *this,
          undefined8 param_1)

{
  PeriodicTask *this_00;
  
  this_00 = *(PeriodicTask **)this;
  *(undefined8 *)this = param_1;
  if (this_00 != (PeriodicTask *)0x0) {
    OVR::OS::PeriodicTask::~PeriodicTask(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 0010d620  OVR::OS::PeriodicTask::~PeriodicTask  size=124

/* OVR::OS::PeriodicTask::~PeriodicTask() */

void __thiscall OVR::OS::PeriodicTask::~PeriodicTask(PeriodicTask *this)

{
  PeriodicTask *pPVar1;
  code *pcVar2;
  
  stop(this);
  std::mutex::~mutex((mutex *)(this + 0x8c));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x5c));
  std::thread::~thread((thread *)(this + 0x50));
  pPVar1 = *(PeriodicTask **)(this + 0x40);
  if (this + 0x20 == pPVar1) {
    pcVar2 = *(code **)(*(long *)pPVar1 + 0x20);
  }
  else {
    if (pPVar1 == (PeriodicTask *)0x0) goto LAB_0010d678;
    pcVar2 = *(code **)(*(long *)pPVar1 + 0x28);
  }
  (*pcVar2)();
LAB_0010d678:
  if (((byte)this[8] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x18));
  return;
}


// ==== 0010d69c  OVR::OS::PeriodicTask::stop  size=160

/* OVR::OS::PeriodicTask::stop() */

void __thiscall OVR::OS::PeriodicTask::stop(PeriodicTask *this)

{
  long lVar1;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = 0;
  std::mutex::lock();
  if (this[0x58] == (PeriodicTask)0x0) {
    std::mutex::unlock();
  }
  else {
    local_40 = *(undefined8 *)(this + 0x50);
    this[0x58] = (PeriodicTask)0x0;
    *(undefined8 *)(this + 0x50) = 0;
    std::condition_variable::notify_one();
    std::mutex::unlock();
    std::thread::join();
  }
  std::thread::~thread((thread *)&local_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d73c  FUN_0010d73c  size=56

void FUN_0010d73c(__vector_base<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>>
                  *param_1)

{
  if (*(long *)param_1 != 0) {
    std::
    __vector_base<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>>
    ::clear(param_1);
    operator_delete(*(void **)param_1);
    return;
  }
  return;
}


// ==== 0010d774  std::__vector_base<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>>::clear  size=96

/* std::__vector_base<android::hardware::thermal::V2_0::implementation::CallbackSetting,
   std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting> >::clear() */

void __thiscall
std::
__vector_base<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>>
::clear(__vector_base<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>>
        *this)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  plVar1 = *(long **)this;
  plVar3 = *(long **)(this + 8);
  while (plVar3 != plVar1) {
    plVar3 = plVar3 + -2;
    plVar2 = (long *)*plVar3;
    if (plVar2 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
    }
  }
  *(long **)(this + 8) = plVar1;
  return;
}


// ==== 0010d7d4  FUN_0010d7d4  size=80

void FUN_0010d7d4(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0010d7d4(param_1,(undefined8 *)*param_2);
    FUN_0010d7d4(param_1,(undefined8 *)param_2[1]);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      operator_delete((void *)param_2[6]);
    }
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 0010d824  std::__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>::destroy  size=80

/* std::__tree<std::__value_type<std::string,
   android::hardware::thermal::V2_0::implementation::SensorInfo>,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   android::hardware::thermal::V2_0::implementation::SensorInfo>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   android::hardware::thermal::V2_0::implementation::SensorInfo> >
   >::destroy(std::__tree_node<std::__value_type<std::string,
   android::hardware::thermal::V2_0::implementation::SensorInfo>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
::destroy(__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    if ((*(byte *)(param_1 + 4) & 1) != 0) {
      operator_delete((void *)param_1[6]);
    }
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0010d874  std::__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>::destroy  size=80

/* std::__tree<std::__value_type<std::string, android::hardware::thermal::V2_0::CoolingType>,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   android::hardware::thermal::V2_0::CoolingType>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, android::hardware::thermal::V2_0::CoolingType> >
   >::destroy(std::__tree_node<std::__value_type<std::string,
   android::hardware::thermal::V2_0::CoolingType>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
::destroy(__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    if ((*(byte *)(param_1 + 4) & 1) != 0) {
      operator_delete((void *)param_1[6]);
    }
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0010d8c4  FUN_0010d8c4  size=60

void FUN_0010d8c4(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_0010d900((long)param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0010d900  FUN_0010d900  size=76

void FUN_0010d900(long param_1,undefined8 *param_2)

{
  long lVar1;
  long extraout_x0;
  undefined8 *puVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    lVar1 = param_1 + 0x10;
    do {
      puVar2 = (undefined8 *)*param_2;
      std::
      allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::string>,void*>>>
      ::__destroy<std::pair<std::string_const,std::string>>(param_1,lVar1,(byte *)(param_2 + 2));
      operator_delete(param_2);
      param_1 = extraout_x0;
      param_2 = puVar2;
    } while (puVar2 != (undefined8 *)0x0);
  }
  return;
}


// ==== 0010d94c  std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::string>,void*>>>::__destroy<std::pair<std::string_const,std::string>>  size=68

/* void std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,
   std::string >, void*> > >::__destroy<std::pair<std::string const, std::string >
   >(std::integral_constant<bool, false>,
   std::allocator<std::__tree_node<std::__value_type<std::string, std::string >, void*> >&,
   std::pair<std::string const, std::string >*) */

void std::
     allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::string>,void*>>>
     ::__destroy<std::pair<std::string_const,std::string>>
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


// ==== 0010d990  std::__put_character_sequence<char,std::char_traits<char>>  size=304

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


// ==== 0010dac0  std::__pad_and_output<char,std::char_traits<char>>  size=400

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
  if (param_1 == (long *)0x0) goto LAB_0010dc18;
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
      if (uVar3 != __n) goto LAB_0010dc14;
    }
    lVar4 = param_4 - param_3;
    if ((lVar4 < 1) ||
       (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_3,lVar4), lVar2 == lVar4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_0010dc18;
    }
  }
LAB_0010dc14:
  param_1 = (long *)0x0;
LAB_0010dc18:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010dc50  OVR::OS::PeriodicTask::PeriodicTask<long_long,std::ratio<1l,1l>>  size=164

/* OVR::OS::PeriodicTask::PeriodicTask<long long, std::ratio<1l, 1l> >(std::chrono::duration<long
   long, std::ratio<1l, 1l> >, std::string, std::function<void ()>) */

void __thiscall
OVR::OS::PeriodicTask::PeriodicTask<long_long,std::ratio<1l,1l>>
          (PeriodicTask *this,long param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *(long *)this = param_1 * 1000000;
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *(undefined8 *)(this + 0x18) = param_2[2];
  *(undefined8 *)(this + 0x10) = uVar3;
  *(undefined8 *)(this + 8) = uVar2;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  lVar1 = *(long *)(param_3 + 0x20);
  if (lVar1 == 0) {
    *(undefined8 *)(this + 0x40) = 0;
  }
  else if (param_3 == lVar1) {
    *(PeriodicTask **)(this + 0x40) = this + 0x20;
    (**(code **)(**(long **)(param_3 + 0x20) + 0x18))();
  }
  else {
    *(long *)(this + 0x40) = lVar1;
    *(undefined8 *)(param_3 + 0x20) = 0;
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined2 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 100) = 0;
  *(undefined8 *)(this + 0x5c) = 0;
  *(undefined8 *)(this + 0x74) = 0;
  *(undefined8 *)(this + 0x6c) = 0;
  *(undefined8 *)(this + 0x84) = 0;
  *(undefined8 *)(this + 0x7c) = 0;
  *(undefined8 *)(this + 0x94) = 0;
  *(undefined8 *)(this + 0x8c) = 0;
  *(undefined8 *)(this + 0xa4) = 0;
  *(undefined8 *)(this + 0x9c) = 0;
  *(undefined8 *)(this + 0xac) = 0;
  return;
}


// ==== 0010dcf4  std::__function::__base<void()>::~__base  size=4

/* std::__function::__base<void ()>::~__base() */

void __thiscall std::__function::__base<void()>::~__base(void)

{
  return;
}


// ==== 0010dcf8  std::__function::__func<std::__bind<void(android::hardware::thermal::V2_0::implementation::Thermal::*)(),android::hardware::thermal::V2_0::implementation::Thermal*>,std::allocator<std::__bind<void(android::hardware::thermal::V2_0::implementation::Thermal::*)(),android::hardware::thermal::V2_0::implementation::Thermal*>>,void()>::~__func  size=4

/* std::__function::__func<std::__bind<void
   (android::hardware::thermal::V2_0::implementation::Thermal::*)(),
   android::hardware::thermal::V2_0::implementation::Thermal*>, std::allocator<std::__bind<void
   (android::hardware::thermal::V2_0::implementation::Thermal::*)(),
   android::hardware::thermal::V2_0::implementation::Thermal*> >, void ()>::~__func() */

void __thiscall
std::__function::
__func<std::__bind<void(android::hardware::thermal::V2_0::implementation::Thermal::*)(),android::hardware::thermal::V2_0::implementation::Thermal*>,std::allocator<std::__bind<void(android::hardware::thermal::V2_0::implementation::Thermal::*)(),android::hardware::thermal::V2_0::implementation::Thermal*>>,void()>
::~__func(__func<std::__bind<void(android::hardware::thermal::V2_0::implementation::Thermal::*)(),android::hardware::thermal::V2_0::implementation::Thermal*>,std::allocator<std::__bind<void(android::hardware::thermal::V2_0::implementation::Thermal::*)(),android::hardware::thermal::V2_0::implementation::Thermal*>>,void()>
          *this)

{
  (*(code *)PTR_operator_delete_00116638)();
  return;
}


// ==== 0010dcfc  FUN_0010dcfc  size=64

void FUN_0010dcfc(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)operator_new(0x20);
  *puVar1 = &PTR____base_00116290;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 0010dd3c  FUN_0010dd3c  size=32

void FUN_0010dd3c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = &PTR____base_00116290;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[3] = *(undefined8 *)(param_1 + 0x18);
  param_2[2] = uVar2;
  param_2[1] = uVar1;
  return;
}


// ==== 0010dd5c  FUN_0010dd5c  size=28

void FUN_0010dd5c(long param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 8);
  if ((*(ulong *)(param_1 + 0x10) & 1) != 0) {
    UNRECOVERED_JUMPTABLE =
         *(code **)(UNRECOVERED_JUMPTABLE +
                   *(long *)(*(long *)(param_1 + 0x18) + ((long)*(ulong *)(param_1 + 0x10) >> 1)));
  }
                    /* WARNING: Could not recover jumptable at 0x0010dd74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 0010dd78  std::__function::__value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>::__value_func  size=104

/* std::__function::__value_func<void (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>
   const&)>::__value_func(std::__function::__value_func<void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage> const&)> const&) */

void __thiscall
std::__function::
__value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
::__value_func(__value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
               *this,long *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[4];
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(this + 0x20) = 0;
  }
  else {
    if (param_1 == plVar2) {
      *(__value_func<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>const&)>
        **)(this + 0x20) = this;
                    /* WARNING: Could not recover jumptable at 0x0010dddc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)param_1[4] + 0x18))((long *)param_1[4],this);
      return;
    }
    uVar1 = (**(code **)(*plVar2 + 0x10))(plVar2);
    *(undefined8 *)(this + 0x20) = uVar1;
  }
  return;
}


// ==== 0010dde0  android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature>::operator=  size=140

/* android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature>
   const&) */

hidl_vec<android::hardware::thermal::V1_0::Temperature> * __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature>::operator=
          (hidl_vec<android::hardware::thermal::V1_0::Temperature> *this,
          hidl_vec<android::hardware::thermal::V1_0::Temperature> *param_1)

{
  long lVar1;
  long lVar2;
  
  if (this != param_1) {
    if ((this[0xc] != (hidl_vec<android::hardware::thermal::V1_0::Temperature>)0x0) &&
       (lVar1 = *(long *)this, lVar1 != 0)) {
      lVar2 = *(long *)(lVar1 + -8);
      if (lVar2 != 0) {
        lVar2 = lVar2 * 0x28;
        do {
          android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar1 + -0x20 + lVar2));
          lVar2 = lVar2 + -0x28;
        } while (lVar2 != 0);
      }
      operator_delete__((long *)(lVar1 + -8));
    }
    copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature>>
              (this,(long *)param_1,(ulong)*(uint *)(param_1 + 8));
  }
  return this;
}


// ==== 0010de6c  android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature>::copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature>>  size=260

/* void 
   android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature>::copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature>
   >(android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature> const&, unsigned
   long) */

void __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature>::
copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature>>
          (hidl_vec<android::hardware::thermal::V1_0::Temperature> *this,long *param_1,ulong param_2
          )

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 auVar4 [16];
  ulong *puVar5;
  long lVar6;
  ulong *puVar7;
  long lVar8;
  undefined8 uVar9;
  
  *(int *)(this + 8) = (int)param_2;
  this[0xc] = (hidl_vec<android::hardware::thermal::V1_0::Temperature>)0x1;
  if ((int)param_2 == 0) {
    *(undefined8 *)this = 0;
  }
  else {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = param_2;
    uVar1 = param_2 * 0x28 + 8;
    if (SUB168(auVar4 * ZEXT816(0x28),8) != 0 || 0xfffffffffffffff7 < param_2 * 0x28) {
      uVar1 = 0xffffffffffffffff;
    }
    puVar5 = (ulong *)operator_new__(uVar1);
    puVar7 = puVar5 + 1;
    *puVar5 = param_2;
    if (param_2 == 0) {
      *(ulong **)this = puVar7;
    }
    else {
      puVar5 = puVar7;
      do {
        puVar5[4] = 0;
        puVar5[1] = 0;
        *puVar5 = 0;
        puVar5[3] = 0;
        puVar5[2] = 0;
        android::hardware::hidl_string::hidl_string((hidl_string *)(puVar5 + 1));
        puVar5 = puVar5 + 5;
      } while (puVar5 != puVar7 + param_2 * 5);
      *(ulong **)this = puVar7;
      if (param_2 != 0) {
        lVar8 = 0;
        lVar6 = param_2 - 1;
        while( true ) {
          puVar2 = (undefined4 *)((long)puVar7 + lVar8);
          puVar3 = (undefined4 *)(*param_1 + lVar8);
          *puVar2 = *puVar3;
          android::hardware::hidl_string::operator=
                    ((hidl_string *)(puVar2 + 2),(hidl_string *)(puVar3 + 2));
          uVar9 = *(undefined8 *)(puVar3 + 6);
          *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(puVar3 + 8);
          *(undefined8 *)(puVar2 + 6) = uVar9;
          if (lVar6 == 0) break;
          puVar7 = *(ulong **)this;
          lVar6 = lVar6 + -1;
          lVar8 = lVar8 + 0x28;
        }
      }
    }
  }
  return;
}


// ==== 0010df70  FUN_0010df70  size=88

void FUN_0010df70(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    FUN_0010dfc8(param_1,param_2);
    puVar1 = (undefined8 *)param_1[1];
    do {
      puVar1[1] = 0;
      *puVar1 = 0;
      puVar1[3] = 0;
      puVar1[2] = 0;
      android::hardware::hidl_string::hidl_string((hidl_string *)(puVar1 + 1));
      param_2 = param_2 - 1;
      puVar1 = (undefined8 *)(param_1[1] + 0x20);
      param_1[1] = puVar1;
    } while (param_2 != 0);
  }
  return;
}


// ==== 0010dfc8  FUN_0010dfc8  size=68

void FUN_0010dfc8(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  hidl_string *this;
  void *pvVar3;
  void *pvVar4;
  
  if (param_2 >> 0x3b == 0) {
    pvVar1 = operator_new(param_2 << 5);
    *param_1 = pvVar1;
    param_1[1] = pvVar1;
    param_1[2] = (void *)((long)pvVar1 + param_2 * 0x20);
    return;
  }
  puVar2 = (undefined8 *)std::__vector_base_common<true>::__throw_length_error();
  pvVar1 = (void *)*puVar2;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  pvVar4 = (void *)puVar2[1];
  pvVar3 = pvVar1;
  if (pvVar4 != pvVar1) {
    do {
      this = (hidl_string *)((long)pvVar4 + -0x18);
      pvVar4 = (void *)((long)pvVar4 + -0x20);
      android::hardware::hidl_string::~hidl_string(this);
    } while (pvVar1 != pvVar4);
    pvVar3 = (void *)*puVar2;
  }
  puVar2[1] = pvVar1;
  operator_delete(pvVar3);
  return;
}


// ==== 0010e00c  FUN_0010e00c  size=112

void FUN_0010e00c(undefined8 *param_1)

{
  hidl_string *this;
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  pvVar2 = (void *)param_1[1];
  pvVar1 = pvVar3;
  if (pvVar2 != pvVar3) {
    do {
      this = (hidl_string *)((long)pvVar2 + -0x18);
      pvVar2 = (void *)((long)pvVar2 + -0x20);
      android::hardware::hidl_string::~hidl_string(this);
    } while (pvVar3 != pvVar2);
    pvVar1 = (void *)*param_1;
  }
  param_1[1] = pvVar3;
  operator_delete(pvVar1);
  return;
}


// ==== 0010e07c  android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::operator=  size=140

/* android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>
   const&) */

hidl_vec<android::hardware::thermal::V1_0::CpuUsage> * __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::operator=
          (hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *this,
          hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *param_1)

{
  long lVar1;
  long lVar2;
  
  if (this != param_1) {
    if ((this[0xc] != (hidl_vec<android::hardware::thermal::V1_0::CpuUsage>)0x0) &&
       (lVar1 = *(long *)this, lVar1 != 0)) {
      lVar2 = *(long *)(lVar1 + -8);
      if (lVar2 != 0) {
        lVar2 = lVar2 * 0x28;
        do {
          android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar1 + -0x28 + lVar2));
          lVar2 = lVar2 + -0x28;
        } while (lVar2 != 0);
      }
      operator_delete__((long *)(lVar1 + -8));
    }
    copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>>
              (this,(long *)param_1,(ulong)*(uint *)(param_1 + 8));
  }
  return this;
}


// ==== 0010e108  android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>>  size=300

/* void 
   android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>
   >(android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage> const&, unsigned long)
    */

void __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::
copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>>
          (hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *this,long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  hidl_string hVar3;
  undefined1 uVar4;
  undefined1 auVar5 [16];
  ulong *puVar6;
  long lVar7;
  long lVar8;
  hidl_string *this_00;
  hidl_string *phVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  
  *(int *)(this + 8) = (int)param_2;
  this[0xc] = (hidl_vec<android::hardware::thermal::V1_0::CpuUsage>)0x1;
  if ((int)param_2 == 0) {
    *(undefined8 *)this = 0;
  }
  else {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = param_2;
    uVar10 = param_2 * 0x28;
    uVar11 = uVar10 + 8;
    if (SUB168(auVar5 * ZEXT816(0x28),8) != 0 || 0xfffffffffffffff7 < uVar10) {
      uVar11 = 0xffffffffffffffff;
    }
    puVar6 = (ulong *)operator_new__(uVar11);
    this_00 = (hidl_string *)(puVar6 + 1);
    *puVar6 = param_2;
    phVar9 = this_00;
    if (param_2 == 0) {
      *(hidl_string **)this = this_00;
    }
    else {
      do {
        *(undefined8 *)(phVar9 + 0x20) = 0;
        *(undefined8 *)(phVar9 + 8) = 0;
        *(undefined8 *)phVar9 = 0;
        *(undefined8 *)(phVar9 + 0x18) = 0;
        *(undefined8 *)(phVar9 + 0x10) = 0;
        android::hardware::hidl_string::hidl_string(phVar9);
        uVar10 = uVar10 - 0x28;
        phVar9 = phVar9 + 0x28;
      } while (uVar10 != 0);
      *(hidl_string **)this = this_00;
      if (param_2 != 0) {
        phVar9 = (hidl_string *)*param_1;
        android::hardware::hidl_string::operator=(this_00,phVar9);
        uVar11 = *(ulong *)(phVar9 + 0x10);
        hVar3 = phVar9[0x20];
        lVar7 = param_2 - 1;
        puVar6[4] = *(ulong *)(phVar9 + 0x18);
        puVar6[3] = uVar11;
        *(hidl_string *)(puVar6 + 5) = hVar3;
        if (lVar7 != 0) {
          lVar8 = 0x38;
          do {
            puVar1 = (undefined8 *)(*(long *)this + lVar8);
            puVar2 = (undefined8 *)(*param_1 + lVar8);
            android::hardware::hidl_string::operator=
                      ((hidl_string *)(puVar1 + -2),(hidl_string *)(puVar2 + -2));
            uVar12 = *puVar2;
            uVar4 = *(undefined1 *)(puVar2 + 2);
            lVar7 = lVar7 + -1;
            lVar8 = lVar8 + 0x28;
            puVar1[1] = puVar2[1];
            *puVar1 = uVar12;
            *(undefined1 *)(puVar1 + 2) = uVar4;
          } while (lVar7 != 0);
        }
      }
    }
  }
  return;
}


// ==== 0010e234  android::hardware::hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>::operator=  size=136

/* android::hardware::hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>
   const&) */

hidl_vec<android::hardware::thermal::V1_0::CoolingDevice> * __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>::operator=
          (hidl_vec<android::hardware::thermal::V1_0::CoolingDevice> *this,
          hidl_vec<android::hardware::thermal::V1_0::CoolingDevice> *param_1)

{
  long lVar1;
  long lVar2;
  
  if (this != param_1) {
    if ((this[0xc] != (hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>)0x0) &&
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
    copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>>
              (this,(long *)param_1,(ulong)*(uint *)(param_1 + 8));
  }
  return this;
}


// ==== 0010e2bc  android::hardware::hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>::copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>>  size=224

/* void 
   android::hardware::hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>::copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>
   >(android::hardware::hidl_vec<android::hardware::thermal::V1_0::CoolingDevice> const&, unsigned
   long) */

void __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>::
copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>>
          (hidl_vec<android::hardware::thermal::V1_0::CoolingDevice> *this,long *param_1,
          ulong param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong *puVar5;
  long lVar6;
  long lVar7;
  
  *(int *)(this + 8) = (int)param_2;
  this[0xc] = (hidl_vec<android::hardware::thermal::V1_0::CoolingDevice>)0x1;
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
          puVar1[6] = puVar2[6];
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


// ==== 0010e39c  android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::operator=  size=136

/* android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>
   const&) */

hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> * __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::operator=
          (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *this,
          hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *param_1)

{
  long lVar1;
  long lVar2;
  
  if (this != param_1) {
    if ((this[0xc] != (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>)0x0) &&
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
    copyFrom<std::vector<android::hardware::thermal::V2_0::CoolingDevice,std::allocator<android::hardware::thermal::V2_0::CoolingDevice>>>
              (this,(long *)param_1,(ulong)*(uint *)(param_1 + 8));
  }
  return this;
}


// ==== 0010e424  android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::copyFrom<std::vector<android::hardware::thermal::V2_0::CoolingDevice,std::allocator<android::hardware::thermal::V2_0::CoolingDevice>>>  size=224

/* void 
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::copyFrom<std::vector<android::hardware::thermal::V2_0::CoolingDevice,
   std::allocator<android::hardware::thermal::V2_0::CoolingDevice> >
   >(std::vector<android::hardware::thermal::V2_0::CoolingDevice,
   std::allocator<android::hardware::thermal::V2_0::CoolingDevice> > const&, unsigned long) */

void __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::
copyFrom<std::vector<android::hardware::thermal::V2_0::CoolingDevice,std::allocator<android::hardware::thermal::V2_0::CoolingDevice>>>
          (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *this,long *param_1,
          ulong param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong *puVar5;
  long lVar6;
  long lVar7;
  
  *(int *)(this + 8) = (int)param_2;
  this[0xc] = (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>)0x1;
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


// ==== 0010e504  android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::operator=  size=140

/* android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>
   const&) */

hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> * __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::operator=
          (hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *this,
          hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *param_1)

{
  long lVar1;
  long lVar2;
  
  if (this != param_1) {
    if ((this[0xc] != (hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>)0x0) &&
       (lVar1 = *(long *)this, lVar1 != 0)) {
      lVar2 = *(long *)(lVar1 + -8);
      if (lVar2 != 0) {
        lVar2 = lVar2 * 0x58;
        do {
          android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar1 + -0x50 + lVar2));
          lVar2 = lVar2 + -0x58;
        } while (lVar2 != 0);
      }
      operator_delete__((long *)(lVar1 + -8));
    }
    copyFrom<std::vector<android::hardware::thermal::V2_0::TemperatureThreshold,std::allocator<android::hardware::thermal::V2_0::TemperatureThreshold>>>
              (this,(long *)param_1,(ulong)*(uint *)(param_1 + 8));
  }
  return this;
}


// ==== 0010e590  android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::copyFrom<std::vector<android::hardware::thermal::V2_0::TemperatureThreshold,std::allocator<android::hardware::thermal::V2_0::TemperatureThreshold>>>  size=288

/* void 
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::copyFrom<std::vector<android::hardware::thermal::V2_0::TemperatureThreshold,
   std::allocator<android::hardware::thermal::V2_0::TemperatureThreshold> >
   >(std::vector<android::hardware::thermal::V2_0::TemperatureThreshold,
   std::allocator<android::hardware::thermal::V2_0::TemperatureThreshold> > const&, unsigned long)
    */

void __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::
copyFrom<std::vector<android::hardware::thermal::V2_0::TemperatureThreshold,std::allocator<android::hardware::thermal::V2_0::TemperatureThreshold>>>
          (hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *this,long *param_1,
          ulong param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 auVar4 [16];
  ulong *puVar5;
  long lVar6;
  ulong *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  *(int *)(this + 8) = (int)param_2;
  this[0xc] = (hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>)0x1;
  if ((int)param_2 == 0) {
    *(undefined8 *)this = 0;
  }
  else {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = param_2;
    uVar1 = param_2 * 0x58 + 8;
    if (SUB168(auVar4 * ZEXT816(0x58),8) != 0 || 0xfffffffffffffff7 < param_2 * 0x58) {
      uVar1 = 0xffffffffffffffff;
    }
    puVar5 = (ulong *)operator_new__(uVar1);
    puVar7 = puVar5 + 1;
    *puVar5 = param_2;
    if (param_2 == 0) {
      *(ulong **)this = puVar7;
    }
    else {
      puVar5 = puVar7;
      do {
        puVar5[10] = 0;
        puVar5[7] = 0;
        puVar5[6] = 0;
        puVar5[9] = 0;
        puVar5[8] = 0;
        puVar5[3] = 0;
        puVar5[2] = 0;
        puVar5[5] = 0;
        puVar5[4] = 0;
        puVar5[1] = 0;
        *puVar5 = 0;
        android::hardware::hidl_string::hidl_string((hidl_string *)(puVar5 + 1));
        puVar5 = puVar5 + 0xb;
      } while (puVar5 != puVar7 + param_2 * 0xb);
      *(ulong **)this = puVar7;
      if (param_2 != 0) {
        lVar8 = 0;
        lVar6 = param_2 - 1;
        while( true ) {
          puVar2 = (undefined4 *)((long)puVar7 + lVar8);
          puVar3 = (undefined4 *)(*param_1 + lVar8);
          *puVar2 = *puVar3;
          android::hardware::hidl_string::operator=
                    ((hidl_string *)(puVar2 + 2),(hidl_string *)(puVar3 + 2));
          uVar9 = *(undefined8 *)(puVar3 + 6);
          uVar11 = *(undefined8 *)(puVar3 + 0x13);
          uVar10 = *(undefined8 *)(puVar3 + 0x11);
          uVar13 = *(undefined8 *)(puVar3 + 0x10);
          uVar12 = *(undefined8 *)(puVar3 + 0xe);
          uVar15 = *(undefined8 *)(puVar3 + 0xc);
          uVar14 = *(undefined8 *)(puVar3 + 10);
          *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(puVar3 + 8);
          *(undefined8 *)(puVar2 + 6) = uVar9;
          *(undefined8 *)(puVar2 + 0x13) = uVar11;
          *(undefined8 *)(puVar2 + 0x11) = uVar10;
          *(undefined8 *)(puVar2 + 0x10) = uVar13;
          *(undefined8 *)(puVar2 + 0xe) = uVar12;
          *(undefined8 *)(puVar2 + 0xc) = uVar15;
          *(undefined8 *)(puVar2 + 10) = uVar14;
          if (lVar6 == 0) break;
          puVar7 = *(ulong **)this;
          lVar6 = lVar6 + -1;
          lVar8 = lVar8 + 0x58;
        }
      }
    }
  }
  return;
}


// ==== 0010e6b0  FUN_0010e6b0  size=284

void FUN_0010e6b0(long *param_1,long *param_2,undefined1 *param_3,undefined4 *param_4)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  void *local_80;
  long *plStack_78;
  long *local_70;
  void *local_68;
  long *plStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar6 = param_1[1] - *param_1 >> 4;
  uVar7 = lVar6 + 1;
  if (uVar7 >> 0x3c != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_0010e7c8;
  }
  lVar4 = param_1[2] - *param_1;
  plVar1 = param_1 + 2;
  plStack_60 = plVar1;
  if ((ulong)(lVar4 >> 4) < 0x7ffffffffffffff) {
    uVar5 = lVar4 >> 3;
    if (uVar7 <= uVar5) {
      uVar7 = uVar5;
    }
    local_68 = (void *)0x0;
    if (uVar7 != 0) {
      if (uVar7 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_0010e740;
    }
    local_80 = (void *)0x0;
  }
  else {
    uVar7 = 0xfffffffffffffff;
LAB_0010e740:
    local_68 = (void *)0x0;
    local_80 = operator_new(uVar7 << 4);
  }
  plVar2 = (long *)((long)local_80 + lVar6 * 0x10);
  local_68 = (void *)((long)local_80 + uVar7 * 0x10);
  plStack_78 = plVar2;
  std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>::
  construct<android::hardware::thermal::V2_0::implementation::CallbackSetting,android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback>const&,bool&,android::hardware::thermal::V2_0::TemperatureType&>
            (plVar1,plVar2,param_2,param_3,param_4);
  local_70 = plVar2 + 2;
  FUN_0010e8a4(param_1,&local_80);
  FUN_0010e91c((__split_buffer<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>&>
                *)&local_80);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_0010e7c8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e7cc  std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>::construct<android::hardware::thermal::V2_0::implementation::CallbackSetting,android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback>const&,bool&,android::hardware::thermal::V2_0::TemperatureType&>  size=216

/* void 
   std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>::construct<android::hardware::thermal::V2_0::implementation::CallbackSetting,
   android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback> const&, bool&,
   android::hardware::thermal::V2_0::TemperatureType&>(android::hardware::thermal::V2_0::implementation::CallbackSetting*,
   android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback> const&, bool&,
   android::hardware::thermal::V2_0::TemperatureType&) */

void __thiscall
std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>::
construct<android::hardware::thermal::V2_0::implementation::CallbackSetting,android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback>const&,bool&,android::hardware::thermal::V2_0::TemperatureType&>
          (undefined8 param_1_00,long *param_2,long *param_3,undefined1 *param_4,undefined4 *param_5
          )

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined1 uVar4;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)*param_3;
  if (plVar3 == (long *)0x0) {
    uVar4 = *param_4;
    *param_2 = 0;
  }
  else {
    android::RefBase::incStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
    uVar4 = *param_4;
    *param_2 = (long)plVar3;
    if (plVar3 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
      *(undefined1 *)(param_2 + 1) = uVar4;
      *(undefined4 *)((long)param_2 + 0xc) = *param_5;
      if (plVar3 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
      }
      goto LAB_0010e87c;
    }
  }
  *(undefined1 *)(param_2 + 1) = uVar4;
  *(undefined4 *)((long)param_2 + 0xc) = *param_5;
LAB_0010e87c:
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e8a4  FUN_0010e8a4  size=120

void FUN_0010e8a4(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar1 = (undefined8 *)*param_1;
  if ((undefined8 *)param_1[1] == puVar1) {
    lVar2 = param_2[1];
  }
  else {
    lVar2 = param_2[1];
    puVar3 = (undefined8 *)param_1[1];
    do {
      puVar4 = puVar3 + -2;
      *(undefined8 *)(lVar2 + -0x10) = *puVar4;
      *puVar4 = 0;
      *(undefined8 *)(lVar2 + -8) = puVar3[-1];
      lVar2 = param_2[1] + -0x10;
      param_2[1] = lVar2;
      puVar3 = puVar4;
    } while (puVar1 != puVar4);
    puVar1 = (undefined8 *)*param_1;
  }
  *param_1 = lVar2;
  param_2[1] = puVar1;
  lVar2 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar2;
  lVar2 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar2;
  *param_2 = param_2[1];
  return;
}


// ==== 0010e91c  FUN_0010e91c  size=56

void FUN_0010e91c(__split_buffer<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>&>
                  *param_1)

{
  std::
  __split_buffer<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>&>
  ::__destruct_at_end(param_1,*(long *)(param_1 + 8));
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
    return;
  }
  return;
}


// ==== 0010e954  std::__split_buffer<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>&>::__destruct_at_end  size=92

/* std::__split_buffer<android::hardware::thermal::V2_0::implementation::CallbackSetting,
   std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>&>::__destruct_at_end(android::hardware::thermal::V2_0::implementation::CallbackSetting*)
    */

void __thiscall
std::
__split_buffer<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>&>
::__destruct_at_end(__split_buffer<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>&>
                    *this,long param_1)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = *(long *)(this + 0x10);
  while (lVar1 != param_1) {
    *(long *)(this + 0x10) = lVar1 + -0x10;
    plVar2 = *(long **)(lVar1 + -0x10);
    lVar1 = lVar1 + -0x10;
    if (plVar2 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
      lVar1 = *(long *)(this + 0x10);
    }
  }
  return;
}


// ==== 0010e9b0  android::hardware::thermal::V2_0::implementation::Thermal::unregisterThermalChangedCallback(android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback>const&,std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&)>)::$_23::operator()  size=456

/* android::hardware::thermal::V2_0::implementation::Thermal::unregisterThermalChangedCallback(android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback>
   const&, std::function<void (android::hardware::thermal::V1_0::ThermalStatus
   const&)>)::$_23::TEMPNAMEPLACEHOLDERVALUE(android::hardware::thermal::V2_0::implementation::CallbackSetting
   const&) const */

void __thiscall
android::hardware::thermal::V2_0::implementation::Thermal::
unregisterThermalChangedCallback(android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback>const&,std::function<void(android::hardware::thermal::V1_0::ThermalStatus_const&)>)
::$_23::operator()(__23 *this,long *param_1)

{
  undefined4 uVar1;
  long lVar2;
  void *pvVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  ostream *poVar8;
  long *local_68;
  ulong local_60;
  void *local_58;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_68 = (long *)*param_1;
  if (local_68 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_68 + *(long *)(*local_68 + -0x18)));
  }
  local_50 = (long *)**(long **)this;
  if (local_50 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
  }
  uVar5 = android::hardware::interfacesEqual((sp *)&local_68,(sp *)&local_50);
  if (local_50 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
  }
  if (local_68 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_68 + *(long *)(*local_68 + -0x18)));
  }
  if ((uVar5 & 1) == 0) {
    uVar6 = 0;
  }
  else {
    iVar4 = android::base::GetMinimumLogSeverity();
    if (iVar4 < 3) {
      puVar7 = (undefined4 *)__errno();
      uVar1 = *puVar7;
      android::base::LogMessage::LogMessage
                ((LogMessage *)&local_50,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0x12e,0
                 ,2,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar8 = (ostream *)android::base::LogMessage::stream();
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,0x105776,0x3a);
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,SUB81(param_1[1],0));
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,0x105b15,7);
      toString((string *)&local_68,*(int *)((long)param_1 + 0xc));
      uVar5 = (ulong)local_68 >> 1 & 0x7f;
      pvVar3 = (void *)((ulong)&local_68 | 1);
      if (((ulong)local_68 & 1) != 0) {
        uVar5 = local_60;
        pvVar3 = local_58;
      }
      std::__put_character_sequence<char,std::char_traits<char>>(poVar8,(long)pvVar3,uVar5);
      if (((ulong)local_68 & 1) != 0) {
        operator_delete(local_58);
      }
      android::base::LogMessage::~LogMessage((LogMessage *)&local_50);
      *puVar7 = uVar1;
    }
    uVar6 = 1;
    **(undefined1 **)(this + 8) = 1;
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 0010eb78  android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback>::operator=  size=100

/* android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback>::TEMPNAMEPLACEHOLDERVALUE(android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback>&&)
    */

sp<android::hardware::thermal::V2_0::IThermalChangedCallback> * __thiscall
android::sp<android::hardware::thermal::V2_0::IThermalChangedCallback>::operator=
          (sp<android::hardware::thermal::V2_0::IThermalChangedCallback> *this,undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(undefined8 *)this = *param_1;
  *param_1 = 0;
  return this;
}


// ==== 0010ebdc  std::vector<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>>::__destruct_at_end  size=100

/* std::vector<android::hardware::thermal::V2_0::implementation::CallbackSetting,
   std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>
   >::__destruct_at_end(android::hardware::thermal::V2_0::implementation::CallbackSetting*) */

void __thiscall
std::
vector<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>>
::__destruct_at_end(vector<android::hardware::thermal::V2_0::implementation::CallbackSetting,std::allocator<android::hardware::thermal::V2_0::implementation::CallbackSetting>>
                    *this,long *param_1)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = *(long **)(this + 8);
  while (plVar1 != param_1) {
    plVar1 = plVar1 + -2;
    plVar2 = (long *)*plVar1;
    if (plVar2 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
    }
  }
  *(long **)(this + 8) = param_1;
  return;
}


// ==== 0010ec40  android::hardware::thermal::V2_0::implementation::Thermal::sendThermalChangedCallback(std::vector<android::hardware::thermal::V2_0::Temperature,std::allocator<android::hardware::thermal::V2_0::Temperature>>const&)::$_28::operator()  size=272

/* android::hardware::thermal::V2_0::implementation::Thermal::sendThermalChangedCallback(std::vector<android::hardware::thermal::V2_0::Temperature,
   std::allocator<android::hardware::thermal::V2_0::Temperature> >
   const&)::$_28::TEMPNAMEPLACEHOLDERVALUE(android::hardware::thermal::V2_0::implementation::CallbackSetting
   const&) const */

bool __thiscall
android::hardware::thermal::V2_0::implementation::Thermal::
sendThermalChangedCallback(std::vector<android::hardware::thermal::V2_0::Temperature,std::allocator<android::hardware::thermal::V2_0::Temperature>>const&)
::$_28::operator()(__28 *this,undefined8 *param_1)

{
  undefined4 uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  ostream *poVar6;
  int local_60 [8];
  undefined1 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((*(char *)(param_1 + 1) == '\0') || (**(int **)this == *(int *)((long)param_1 + 0xc))) {
    (**(code **)(*(long *)*param_1 + 0x68))(local_60);
    local_40 = 1;
    bVar3 = local_60[0] != 0;
    android::hardware::details::return_status::~return_status((return_status *)local_60);
  }
  else {
    iVar4 = android::base::GetMinimumLogSeverity();
    if (iVar4 < 5) {
      puVar5 = (undefined4 *)__errno();
      uVar1 = *puVar5;
      android::base::LogMessage::LogMessage
                ((LogMessage *)local_60,"vendor/oculus/device/monterey/thermal/Thermal.cpp",0x150,0,
                 4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar6 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>(poVar6,0x105f51,0x37);
      android::base::LogMessage::~LogMessage((LogMessage *)local_60);
      bVar3 = false;
      *puVar5 = uVar1;
    }
    else {
      bVar3 = false;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ed50  std::stringbuf::str  size=312

/* std::stringbuf::str() const */

undefined1 * std::stringbuf::str(ulong *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  Thermal *this;
  undefined4 *puVar5;
  ostream *poVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  ulong uVar11;
  ulong auStack_98 [2];
  void *pvStack_88;
  string *psStack_80;
  long lStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  undefined1 *puStack_60;
  undefined1 *puStack_58;
  
  if ((*(uint *)(param_2 + 0x60) >> 4 & 1) == 0) {
    if ((*(uint *)(param_2 + 0x60) >> 3 & 1) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return param_2;
    }
    puVar9 = *(undefined1 **)(param_2 + 0x10);
    puVar10 = *(undefined1 **)(param_2 + 0x20);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar11 = (long)puVar10 - (long)puVar9;
    if (0xffffffffffffffef < uVar11) {
LAB_0010ee80:
      std::__basic_string_common<true>::__throw_length_error();
      pcStack_68 = main;
      lVar2 = tpidr_el0;
      lStack_78 = *(long *)(lVar2 + 0x28);
      psStack_80 = (string *)0x0;
      puStack_70 = &stack0xffffffffffffffc0;
      puStack_60 = puVar10;
      puStack_58 = puVar9;
      iVar3 = android::base::GetMinimumLogSeverity();
      if (iVar3 < 3) {
        puVar5 = (undefined4 *)__errno();
        uVar1 = *puVar5;
        android::base::LogMessage::LogMessage
                  ((LogMessage *)auStack_98,"vendor/oculus/device/monterey/thermal/service.cpp",0x28
                   ,0,2,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
        poVar6 = (ostream *)android::base::LogMessage::stream();
        __put_character_sequence<char,std::char_traits<char>>(poVar6,0x105b2b,0x23);
        android::base::LogMessage::~LogMessage((LogMessage *)auStack_98);
        *puVar5 = uVar1;
      }
      this = (Thermal *)operator_new(0x1e0);
      android::hardware::thermal::V2_0::implementation::Thermal::Thermal(this);
      FUN_0010f12c((long *)&psStack_80,(long *)this);
      if (psStack_80 == (string *)0x0) {
        iVar3 = android::base::GetMinimumLogSeverity();
        if (iVar3 < 5) {
          puVar5 = (undefined4 *)__errno();
          uVar1 = *puVar5;
          android::base::LogMessage::LogMessage
                    ((LogMessage *)auStack_98,"vendor/oculus/device/monterey/thermal/service.cpp",
                     0x2c,0,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
          poVar6 = (ostream *)android::base::LogMessage::stream();
          __put_character_sequence<char,std::char_traits<char>>(poVar6,0x105f89,0x35);
          android::base::LogMessage::~LogMessage((LogMessage *)auStack_98);
          *puVar5 = uVar1;
        }
      }
      else {
        android::hardware::configureRpcThreadpool(1,true);
        auStack_98[1] = 0;
        pvStack_88 = (void *)0x0;
        auStack_98[0] = 0x746c75616665640e;
        iVar3 = android::hardware::thermal::V2_0::IThermal::registerAsService(psStack_80);
        if ((auStack_98[0] & 1) != 0) {
          operator_delete(pvStack_88);
        }
        iVar4 = android::base::GetMinimumLogSeverity();
        if (iVar3 == 0) {
          if (iVar4 < 3) {
            puVar5 = (undefined4 *)__errno();
            uVar1 = *puVar5;
            android::base::LogMessage::LogMessage
                      ((LogMessage *)auStack_98,"vendor/oculus/device/monterey/thermal/service.cpp",
                       0x38,0,2,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
            poVar6 = (ostream *)android::base::LogMessage::stream();
            __put_character_sequence<char,std::char_traits<char>>(poVar6,0x105df5,0x2d);
            android::base::LogMessage::~LogMessage((LogMessage *)auStack_98);
            *puVar5 = uVar1;
          }
          android::hardware::joinRpcThreadpool();
        }
        else if (iVar4 < 5) {
          puVar5 = (undefined4 *)__errno();
          uVar1 = *puVar5;
          android::base::LogMessage::LogMessage
                    ((LogMessage *)auStack_98,"vendor/oculus/device/monterey/thermal/service.cpp",
                     0x34,0,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
          poVar6 = (ostream *)android::base::LogMessage::stream();
          poVar6 = __put_character_sequence<char,std::char_traits<char>>(poVar6,0x1056b1,0x2b);
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar3);
          __put_character_sequence<char,std::char_traits<char>>(poVar6,0x106059,1);
          android::base::LogMessage::~LogMessage((LogMessage *)auStack_98);
          *puVar5 = uVar1;
        }
      }
      shutdown();
      if (psStack_80 != (string *)0x0) {
        android::RefBase::decStrong(psStack_80 + *(long *)(*(long *)psStack_80 + -0x18));
      }
      if (*(long *)(lVar2 + 0x28) != lStack_78) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return (undefined1 *)0x1;
    }
    if (uVar11 < 0x17) {
      puVar7 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar11 << 1);
    }
    else {
      uVar8 = uVar11 + 0x10 & 0xfffffffffffffff0;
      puVar7 = (undefined1 *)operator_new(uVar8);
      param_1[1] = uVar11;
      param_1[2] = (ulong)puVar7;
      *param_1 = uVar8 | 1;
      param_2 = puVar7;
    }
    for (; puVar9 != puVar10; puVar9 = puVar9 + 1) {
      *puVar7 = *puVar9;
      puVar7 = puVar7 + 1;
    }
  }
  else {
    puVar10 = *(undefined1 **)(param_2 + 0x30);
    puVar9 = *(undefined1 **)(param_2 + 0x58);
    if (*(undefined1 **)(param_2 + 0x58) < puVar10) {
      *(undefined1 **)(param_2 + 0x58) = puVar10;
      puVar9 = puVar10;
    }
    puVar10 = *(undefined1 **)(param_2 + 0x28);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar11 = (long)puVar9 - (long)puVar10;
    if (0xffffffffffffffef < uVar11) goto LAB_0010ee80;
    if (uVar11 < 0x17) {
      puVar7 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar11 << 1);
    }
    else {
      uVar8 = uVar11 + 0x10 & 0xfffffffffffffff0;
      puVar7 = (undefined1 *)operator_new(uVar8);
      param_1[1] = uVar11;
      param_1[2] = (ulong)puVar7;
      *param_1 = uVar8 | 1;
      param_2 = puVar7;
    }
    for (; puVar10 != puVar9; puVar10 = puVar10 + 1) {
      *puVar7 = *puVar10;
      puVar7 = puVar7 + 1;
    }
  }
  *puVar7 = 0;
  return param_2;
}


// ==== 0010ee88  main  size=676

undefined8 main(void)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  Thermal *this;
  undefined4 *puVar5;
  ostream *poVar6;
  ulong local_58 [2];
  void *local_48;
  string *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_40 = (string *)0x0;
  iVar3 = android::base::GetMinimumLogSeverity();
  if (iVar3 < 3) {
    puVar5 = (undefined4 *)__errno();
    uVar1 = *puVar5;
    android::base::LogMessage::LogMessage
              ((LogMessage *)local_58,"vendor/oculus/device/monterey/thermal/service.cpp",0x28,0,2,
               "android.hardware.thermal@2.0-service.monterey",0xffffffff);
    poVar6 = (ostream *)android::base::LogMessage::stream();
    std::__put_character_sequence<char,std::char_traits<char>>(poVar6,0x105b2b,0x23);
    android::base::LogMessage::~LogMessage((LogMessage *)local_58);
    *puVar5 = uVar1;
  }
  this = (Thermal *)operator_new(0x1e0);
  android::hardware::thermal::V2_0::implementation::Thermal::Thermal(this);
  FUN_0010f12c((long *)&local_40,(long *)this);
  if (local_40 == (string *)0x0) {
    iVar3 = android::base::GetMinimumLogSeverity();
    if (iVar3 < 5) {
      puVar5 = (undefined4 *)__errno();
      uVar1 = *puVar5;
      android::base::LogMessage::LogMessage
                ((LogMessage *)local_58,"vendor/oculus/device/monterey/thermal/service.cpp",0x2c,0,4
                 ,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar6 = (ostream *)android::base::LogMessage::stream();
      std::__put_character_sequence<char,std::char_traits<char>>(poVar6,0x105f89,0x35);
      android::base::LogMessage::~LogMessage((LogMessage *)local_58);
      *puVar5 = uVar1;
    }
  }
  else {
    android::hardware::configureRpcThreadpool(1,true);
    local_58[1] = 0;
    local_48 = (void *)0x0;
    local_58[0] = 0x746c75616665640e;
    iVar3 = android::hardware::thermal::V2_0::IThermal::registerAsService(local_40);
    if ((local_58[0] & 1) != 0) {
      operator_delete(local_48);
    }
    iVar4 = android::base::GetMinimumLogSeverity();
    if (iVar3 == 0) {
      if (iVar4 < 3) {
        puVar5 = (undefined4 *)__errno();
        uVar1 = *puVar5;
        android::base::LogMessage::LogMessage
                  ((LogMessage *)local_58,"vendor/oculus/device/monterey/thermal/service.cpp",0x38,0
                   ,2,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
        poVar6 = (ostream *)android::base::LogMessage::stream();
        std::__put_character_sequence<char,std::char_traits<char>>(poVar6,0x105df5,0x2d);
        android::base::LogMessage::~LogMessage((LogMessage *)local_58);
        *puVar5 = uVar1;
      }
      android::hardware::joinRpcThreadpool();
    }
    else if (iVar4 < 5) {
      puVar5 = (undefined4 *)__errno();
      uVar1 = *puVar5;
      android::base::LogMessage::LogMessage
                ((LogMessage *)local_58,"vendor/oculus/device/monterey/thermal/service.cpp",0x34,0,4
                 ,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar6 = (ostream *)android::base::LogMessage::stream();
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>(poVar6,0x1056b1,0x2b);
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar3);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar6,0x106059,1);
      android::base::LogMessage::~LogMessage((LogMessage *)local_58);
      *puVar5 = uVar1;
    }
  }
  shutdown();
  if (local_40 != (string *)0x0) {
    android::RefBase::decStrong(local_40 + *(long *)(*(long *)local_40 + -0x18));
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f12c  FUN_0010f12c  size=116

long * FUN_0010f12c(long *param_1,long *param_2)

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


// ==== 0010f1a0  shutdown  size=176

/* shutdown() */

void shutdown(void)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  undefined4 *puVar4;
  ostream *poVar5;
  LogMessage aLStack_40 [8];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  iVar3 = android::base::GetMinimumLogSeverity();
  if (iVar3 < 5) {
    puVar4 = (undefined4 *)__errno();
    uVar1 = *puVar4;
    android::base::LogMessage::LogMessage
              (aLStack_40,"vendor/oculus/device/monterey/thermal/service.cpp",0x20,0,4,
               "android.hardware.thermal@2.0-service.monterey",0xffffffff);
    poVar5 = (ostream *)android::base::LogMessage::stream();
    std::__put_character_sequence<char,std::char_traits<char>>(poVar5,0x105fbf,0x25);
    android::base::LogMessage::~LogMessage(aLStack_40);
    *puVar4 = uVar1;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f250  android::hardware::thermal::V2_0::implementation::ThermalHelper::ThermalHelper  size=1228

/* android::hardware::thermal::V2_0::implementation::ThermalHelper::ThermalHelper() */

void __thiscall
android::hardware::thermal::V2_0::implementation::ThermalHelper::ThermalHelper(ThermalHelper *this)

{
  ThermalHelper *pTVar1;
  undefined4 uVar2;
  long lVar3;
  void *pvVar4;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var5;
  ThermalHelper TVar6;
  int iVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  ulong uVar11;
  undefined4 *puVar12;
  ostream *poVar13;
  long *plVar14;
  ThermalHelper *pTVar15;
  ThermalHelper *pTVar16;
  long lVar17;
  ThermalHelper *pTVar18;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var19;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *local_150;
  undefined8 *local_148;
  undefined8 uStack_140;
  string local_138 [8];
  undefined8 *local_130;
  void *local_128;
  string local_120 [8];
  undefined8 *local_118;
  void *local_110;
  ulong local_108 [2];
  void *local_f8;
  ThermalHelper *local_f0;
  ulong uStack_e8;
  void *local_e0;
  undefined1 auStack_d8 [124];
  char local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x48) = 0x3f800000;
  *(undefined8 *)(this + 0x80) = 0;
  std::string::string<decltype(nullptr)>(local_120,"vendor.thermal.config");
  std::string::string<decltype(nullptr)>(local_138,"thermal_info_config.json");
  android::base::GetProperty(local_120,local_138);
  puVar8 = (ulong *)std::string::insert((ulong)local_108,(char *)0x0);
  uStack_e8 = puVar8[1];
  local_f0 = (ThermalHelper *)*puVar8;
  local_e0 = (void *)puVar8[2];
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = 0;
  uVar11 = (ulong)local_f0 >> 1 & 0x7f;
  pvVar4 = (void *)((ulong)&local_f0 | 1);
  if (((ulong)local_f0 & 1) != 0) {
    uVar11 = uStack_e8;
    pvVar4 = local_e0;
  }
  android::hardware::thermal::V2_0::implementation::ParseCoolingDevice(this + 0x90,pvVar4,uVar11);
  if (((ulong)local_f0 & 1) != 0) {
    operator_delete(local_e0);
  }
  if ((local_108[0] & 1) != 0) {
    operator_delete(local_f8);
  }
  if (((byte)local_138[0] & 1) != 0) {
    operator_delete(local_128);
  }
  if (((byte)local_120[0] & 1) != 0) {
    operator_delete(local_110);
  }
  std::string::string<decltype(nullptr)>(local_120,"vendor.thermal.config");
  std::string::string<decltype(nullptr)>(local_138,"thermal_info_config.json");
  android::base::GetProperty(local_120,local_138);
  puVar9 = (undefined8 *)std::string::insert((ulong)local_108,(char *)0x0);
  uStack_e8 = puVar9[1];
  local_f0 = (ThermalHelper *)*puVar9;
  local_e0 = (void *)puVar9[2];
  puVar9[1] = 0;
  puVar9[2] = 0;
  *puVar9 = 0;
  uVar11 = (ulong)local_f0 >> 1 & 0x7f;
  pvVar4 = (void *)((ulong)&local_f0 | 1);
  if (((ulong)local_f0 & 1) != 0) {
    uVar11 = uStack_e8;
    pvVar4 = local_e0;
  }
  android::hardware::thermal::V2_0::implementation::ParseSensorInfo(this + 0xa8,pvVar4,uVar11);
  if (((ulong)local_f0 & 1) != 0) {
    operator_delete(local_e0);
  }
  if ((local_108[0] & 1) != 0) {
    operator_delete(local_f8);
  }
  if (((byte)local_138[0] & 1) != 0) {
    operator_delete(local_128);
  }
  if (((byte)local_120[0] & 1) != 0) {
    operator_delete(local_110);
  }
  std::__shared_mutex_base::__shared_mutex_base((__shared_mutex_base *)(this + 0xc0));
  pTVar1 = this + 0xb0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(ThermalHelper **)(this + 0x150) = this + 0x158;
  if (*(ThermalHelper **)(this + 0xa8) != pTVar1) {
    pTVar18 = *(ThermalHelper **)(this + 0xa8);
    do {
      local_f0 = pTVar18 + 0x20;
      plVar10 = FUN_00112868((long *)(this + 0x150),(byte *)local_f0,&DAT_0010618f,&local_f0);
      plVar10[7] = 0;
      *(undefined4 *)(plVar10 + 8) = 0;
      pTVar15 = *(ThermalHelper **)(pTVar18 + 8);
      if (*(ThermalHelper **)(pTVar18 + 8) == (ThermalHelper *)0x0) {
        pTVar15 = pTVar18 + 0x10;
        pTVar16 = *(ThermalHelper **)pTVar15;
        if (*(ThermalHelper **)pTVar16 != pTVar18) {
          do {
            lVar17 = *(long *)pTVar15;
            pTVar15 = (ThermalHelper *)(lVar17 + 0x10);
            pTVar16 = *(ThermalHelper **)pTVar15;
          } while (*(long *)pTVar16 != lVar17);
        }
      }
      else {
        do {
          pTVar16 = pTVar15;
          pTVar15 = *(ThermalHelper **)pTVar16;
        } while (*(ThermalHelper **)pTVar16 != (ThermalHelper *)0x0);
      }
      pTVar18 = pTVar16;
    } while (pTVar16 != pTVar1);
  }
  (anonymous_namespace)::parseThermalPathMap
            ((long *)local_120,(_anonymous_namespace_ *)"thermal_zone");
  (anonymous_namespace)::parseThermalPathMap
            ((long *)local_138,(_anonymous_namespace_ *)"cooling_device");
  uVar11 = initializeSensorMap(this,(long)local_120);
  if ((uVar11 & 1) == 0) {
    this[0x50] = (ThermalHelper)0x0;
  }
  else {
    TVar6 = (ThermalHelper)initializeCoolingDevices(this,(long)local_138);
    this[0x50] = TVar6;
    if ((bool)TVar6) goto LAB_0010f538;
  }
  iVar7 = android::base::GetMinimumLogSeverity();
  if (iVar7 < 7) {
    puVar12 = (undefined4 *)__errno();
    uVar2 = *puVar12;
    android::base::LogMessage::LogMessage
              ((LogMessage *)&local_f0,"vendor/oculus/device/monterey/thermal/thermal-helper.cpp",
               0xbf,0,6,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
    poVar13 = (ostream *)android::base::LogMessage::stream();
    std::__put_character_sequence<char,std::char_traits<char>>(poVar13,0x105a1b,0x2d);
    android::base::LogMessage::~LogMessage((LogMessage *)&local_f0);
    *puVar12 = uVar2;
  }
LAB_0010f538:
  p_Var19 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)&local_148;
  local_148 = (undefined8 *)0x0;
  uStack_140 = 0;
  pTVar18 = *(ThermalHelper **)(this + 0xa8);
  local_150 = p_Var19;
  if (pTVar18 != pTVar1) {
    do {
      std::string::string((string *)&local_f0,(string *)(pTVar18 + 0x20));
      memcpy(auStack_d8,pTVar18 + 0x38,0x80);
      if (local_5c == '\0') {
        local_108[1] = 0;
        local_f8 = (void *)0x0;
        local_108[0] = 0;
      }
      else {
        std::string::string((string *)local_108,(string *)&local_f0);
      }
      plVar10 = FUN_0011291c((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                              *)&local_150,p_Var19,(byte *)local_108,(long *)local_108);
      p_Var5 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)plVar10[1];
      if ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)plVar10[1] ==
          (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)0x0) {
        plVar14 = plVar10 + 2;
        p_Var19 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)*plVar14
        ;
        if (*(long **)p_Var19 != plVar10) {
          do {
            lVar17 = *plVar14;
            plVar14 = (long *)(lVar17 + 0x10);
            p_Var19 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                      *plVar14;
          } while (*(long *)p_Var19 != lVar17);
        }
      }
      else {
        do {
          p_Var19 = p_Var5;
          p_Var5 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                    p_Var19;
        } while (*(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)p_Var19
                 != (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)0x0);
      }
      if ((local_108[0] & 1) != 0) {
        operator_delete(local_f8);
      }
      if (((ulong)local_f0 & 1) != 0) {
        operator_delete(local_e0);
      }
      pTVar15 = *(ThermalHelper **)(pTVar18 + 8);
      if (*(ThermalHelper **)(pTVar18 + 8) == (ThermalHelper *)0x0) {
        pTVar15 = pTVar18 + 0x10;
        pTVar16 = *(ThermalHelper **)pTVar15;
        if (*(ThermalHelper **)pTVar16 != pTVar18) {
          do {
            lVar17 = *(long *)pTVar15;
            pTVar15 = (ThermalHelper *)(lVar17 + 0x10);
            pTVar16 = *(ThermalHelper **)pTVar15;
          } while (*(long *)pTVar16 != lVar17);
        }
      }
      else {
        do {
          pTVar16 = pTVar15;
          pTVar15 = *(ThermalHelper **)pTVar16;
        } while (*(ThermalHelper **)pTVar16 != (ThermalHelper *)0x0);
      }
      pTVar18 = pTVar16;
    } while (pTVar16 != pTVar1);
  }
  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
            ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)&local_150,
             local_148);
  FUN_001123a8((long)local_138,local_130);
  FUN_001123a8((long)local_120,local_118);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f71c  android::hardware::thermal::V2_0::implementation::(anonymous_namespace)::parseThermalPathMap  size=584

/* android::hardware::thermal::V2_0::implementation::(anonymous
   namespace)::parseThermalPathMap(std::basic_string_view<char, std::char_traits<char> >) */

void __thiscall
android::hardware::thermal::V2_0::implementation::(anonymous_namespace)::parseThermalPathMap
          (long *param_1,_anonymous_namespace_ *this)

{
  char *__s;
  void *pvVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  DIR *__dirp;
  dirent *pdVar6;
  size_t sVar7;
  size_t sVar8;
  ulong uVar9;
  undefined4 *puVar10;
  ostream *poVar11;
  byte local_c8 [16];
  void *local_b8;
  LogMessage local_b0 [16];
  void *local_a0;
  ulong local_98 [2];
  void *local_88;
  string local_80 [8];
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = (long)(param_1 + 1);
  __dirp = opendir("/sys/devices/virtual/thermal");
  if (__dirp != (DIR *)0x0) {
    pdVar6 = readdir(__dirp);
    if (pdVar6 != (dirent *)0x0) {
      do {
        if (pdVar6->d_type == '\x04') {
          __s = pdVar6->d_name;
          sVar7 = strlen(__s);
          sVar8 = strlen((char *)this);
          uVar9 = android::base::StartsWith(__s,sVar7,this,sVar8);
          if ((uVar9 & 1) != 0) {
            android::base::StringPrintf
                      ("%s/%s/%s",local_80,"/sys/devices/virtual/thermal",__s,&DAT_0010605b);
            local_98[1] = 0;
            local_88 = (void *)0x0;
            local_98[0] = 0;
            uVar9 = android::base::ReadFileToString(local_80,(string *)local_98,false);
            if ((uVar9 & 1) == 0) {
              iVar4 = android::base::GetMinimumLogSeverity();
              if (iVar4 < 5) {
                puVar10 = (undefined4 *)__errno();
                uVar2 = *puVar10;
                android::base::LogMessage::LogMessage
                          (local_b0,"vendor/oculus/device/monterey/thermal/thermal-helper.cpp",0x98,
                           0,4,"android.hardware.thermal@2.0-service.monterey",uVar2);
                poVar11 = (ostream *)android::base::LogMessage::stream();
                poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar11,0x10595d,0x14);
                pvVar1 = (void *)((ulong)local_80 | 1);
                uVar9 = (ulong)((byte)local_80[0] >> 1);
                if (((byte)local_80[0] & 1) != 0) {
                  pvVar1 = local_70;
                  uVar9 = local_78;
                }
                std::__put_character_sequence<char,std::char_traits<char>>
                          (poVar11,(long)pvVar1,uVar9);
                android::base::LogMessage::~LogMessage(local_b0);
                *puVar10 = uVar2;
              }
            }
            else {
              android::base::Trim((string *)local_98);
              android::base::StringPrintf("%s/%s",local_c8,"/sys/devices/virtual/thermal",__s);
              FUN_00111f74(param_1,(byte *)local_b0,(long *)local_b0,(long *)local_c8);
              if ((local_c8[0] & 1) != 0) {
                operator_delete(local_b8);
              }
              if (((byte)local_b0[0] & 1) != 0) {
                operator_delete(local_a0);
              }
            }
            if ((local_98[0] & 1) != 0) {
              operator_delete(local_88);
            }
            if (((byte)local_80[0] & 1) != 0) {
              operator_delete(local_70);
            }
          }
        }
        pdVar6 = readdir(__dirp);
      } while (pdVar6 != (dirent *)0x0);
    }
    uVar5 = closedir(__dirp);
    __dirp = (DIR *)(ulong)uVar5;
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__dirp);
}


// ==== 0010f964  android::hardware::thermal::V2_0::implementation::ThermalHelper::initializeSensorMap  size=760

/* android::hardware::thermal::V2_0::implementation::ThermalHelper::initializeSensorMap(std::map<std::string,
   std::string, std::less<std::string >, std::allocator<std::pair<std::string const, std::string > >
   > const&) */

void __thiscall
android::hardware::thermal::V2_0::implementation::ThermalHelper::initializeSensorMap
          (ThermalHelper *this,long param_1)

{
  undefined4 uVar1;
  long lVar2;
  void *pvVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  undefined4 *puVar8;
  ostream *poVar9;
  ThermalHelper *pTVar10;
  ThermalHelper *pTVar11;
  ulong uVar12;
  ThermalHelper *pTVar13;
  string local_a0 [16];
  void *local_90;
  string local_88 [8];
  ulong local_80;
  void *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(ThermalHelper **)(this + 0xa8) != this + 0xb0) {
    pTVar13 = *(ThermalHelper **)(this + 0xa8);
    do {
      if (((byte)pTVar13[0x20] & 1) == 0) {
        pTVar10 = pTVar13 + 0x21;
        uVar12 = (ulong)((byte)pTVar13[0x20] >> 1);
      }
      else {
        uVar12 = *(ulong *)(pTVar13 + 0x28);
        pTVar10 = *(ThermalHelper **)(pTVar13 + 0x30);
      }
      std::string::string<decltype(nullptr)>(local_88,(char *)pTVar10);
      lVar5 = FUN_00113064(param_1,(byte *)local_88);
      if (((byte)local_88[0] & 1) != 0) {
        operator_delete(local_78);
      }
      if (lVar5 == 0) {
        iVar4 = android::base::GetMinimumLogSeverity();
        if (iVar4 < 5) {
          puVar8 = (undefined4 *)__errno();
          uVar1 = *puVar8;
          android::base::LogMessage::LogMessage
                    ((LogMessage *)local_88,
                     "vendor/oculus/device/monterey/thermal/thermal-helper.cpp",0x18c,0,4,
                     "android.hardware.thermal@2.0-service.monterey",0xffffffff);
          poVar9 = (ostream *)android::base::LogMessage::stream();
          poVar9 = std::__put_character_sequence<char,std::char_traits<char>>(poVar9,0x105cbf,0xf);
          poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                             (poVar9,(long)pTVar10,uVar12);
          std::__put_character_sequence<char,std::char_traits<char>>(poVar9,0x10586c,9);
          android::base::LogMessage::~LogMessage((LogMessage *)local_88);
          *puVar8 = uVar1;
        }
      }
      else {
        std::string::string<decltype(nullptr)>(local_a0,(char *)pTVar10);
        plVar6 = FUN_00112048(param_1,&uStack_70,(byte *)local_a0);
        lVar5 = *plVar6;
        if ((*(byte *)(lVar5 + 0x38) & 1) == 0) {
          lVar5 = lVar5 + 0x39;
        }
        else {
          lVar5 = *(long *)(lVar5 + 0x48);
        }
        android::base::StringPrintf("%s/%s",local_88,lVar5,&DAT_0010618a);
        if (((byte)local_a0[0] & 1) != 0) {
          operator_delete(local_90);
        }
        uVar7 = (ulong)((byte)local_88[0] >> 1);
        pvVar3 = (void *)((ulong)local_88 | 1);
        if (((byte)local_88[0] & 1) != 0) {
          uVar7 = local_80;
          pvVar3 = local_78;
        }
        uVar7 = android::hardware::thermal::V2_0::implementation::ThermalFiles::addThermalFile
                          (this,pTVar10,uVar12,pvVar3,uVar7);
        if (((uVar7 & 1) == 0) && (iVar4 = android::base::GetMinimumLogSeverity(), iVar4 < 5)) {
          puVar8 = (undefined4 *)__errno();
          uVar1 = *puVar8;
          android::base::LogMessage::LogMessage
                    ((LogMessage *)local_a0,
                     "vendor/oculus/device/monterey/thermal/thermal-helper.cpp",0x192,0,4,
                     "android.hardware.thermal@2.0-service.monterey",0xffffffff);
          poVar9 = (ostream *)android::base::LogMessage::stream();
          poVar9 = std::__put_character_sequence<char,std::char_traits<char>>(poVar9,0x105ccf,0xe);
          poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                             (poVar9,(long)pTVar10,uVar12);
          std::__put_character_sequence<char,std::char_traits<char>>(poVar9,0x10613a,0xe);
          android::base::LogMessage::~LogMessage((LogMessage *)local_a0);
          *puVar8 = uVar1;
        }
        if (((byte)local_88[0] & 1) != 0) {
          operator_delete(local_78);
        }
      }
      pTVar10 = *(ThermalHelper **)(pTVar13 + 8);
      if (*(ThermalHelper **)(pTVar13 + 8) == (ThermalHelper *)0x0) {
        pTVar10 = pTVar13 + 0x10;
        pTVar11 = *(ThermalHelper **)pTVar10;
        if (*(ThermalHelper **)pTVar11 != pTVar13) {
          do {
            lVar5 = *(long *)pTVar10;
            pTVar10 = (ThermalHelper *)(lVar5 + 0x10);
            pTVar11 = *(ThermalHelper **)pTVar10;
          } while (*(long *)pTVar11 != lVar5);
        }
      }
      else {
        do {
          pTVar11 = pTVar10;
          pTVar10 = *(ThermalHelper **)pTVar11;
        } while (*(ThermalHelper **)pTVar11 != (ThermalHelper *)0x0);
      }
      pTVar13 = pTVar11;
    } while (pTVar11 != this + 0xb0);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(long *)(this + 0xb8) == *(long *)(this + 0x18));
}


// ==== 0010fc5c  android::hardware::thermal::V2_0::implementation::ThermalHelper::initializeCoolingDevices  size=1336

/* android::hardware::thermal::V2_0::implementation::ThermalHelper::initializeCoolingDevices(std::map<std::string,
   std::string, std::less<std::string >, std::allocator<std::pair<std::string const, std::string > >
   > const&) */

bool __thiscall
android::hardware::thermal::V2_0::implementation::ThermalHelper::initializeCoolingDevices
          (ThermalHelper *this,long param_1)

{
  undefined4 uVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  undefined4 *puVar10;
  ostream *poVar11;
  char *pcVar12;
  ThermalHelper *pTVar13;
  ThermalHelper *pTVar14;
  ThermalHelper *pTVar15;
  ulong uVar16;
  undefined4 local_e4;
  string local_d0 [16];
  void *local_c0;
  ulong local_b8;
  ulong uStack_b0;
  undefined1 *local_a8;
  ulong local_a0;
  ulong uStack_98;
  undefined1 *local_90;
  ulong local_80;
  ulong uStack_78;
  undefined1 *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uStack_78 = 0;
  local_70 = (undefined1 *)0x0;
  local_80 = 0;
  uStack_98 = 0;
  local_90 = (undefined1 *)0x0;
  local_a0 = 0;
  if (*(ThermalHelper **)(this + 0x90) == this + 0x98) {
    bVar5 = *(long *)(this + 0x40) == *(long *)(this + 0xa0) * 2;
  }
  else {
    pTVar15 = *(ThermalHelper **)(this + 0x90);
    do {
      if (((byte)pTVar15[0x20] & 1) == 0) {
        pTVar13 = pTVar15 + 0x21;
        uVar16 = (ulong)((byte)pTVar15[0x20] >> 1);
      }
      else {
        uVar16 = *(ulong *)(pTVar15 + 0x28);
        pTVar13 = *(ThermalHelper **)(pTVar15 + 0x30);
      }
      std::string::string<decltype(nullptr)>((string *)&local_b8,(char *)pTVar13);
      lVar7 = FUN_00113064(param_1,(byte *)&local_b8);
      if ((local_b8 & 1) != 0) {
        operator_delete(local_a8);
      }
      if (lVar7 == 0) {
        iVar6 = android::base::GetMinimumLogSeverity();
        if (iVar6 < 5) {
          puVar10 = (undefined4 *)__errno();
          local_e4 = *puVar10;
          android::base::LogMessage::LogMessage
                    ((LogMessage *)&local_b8,
                     "vendor/oculus/device/monterey/thermal/thermal-helper.cpp",0x1a2,0,4,
                     "android.hardware.thermal@2.0-service.monterey",0xffffffff);
          poVar11 = (ostream *)android::base::LogMessage::stream();
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x105cbf,0xf)
          ;
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar11,(long)pTVar13,uVar16);
          lVar7 = 9;
          pcVar12 = " in sysfs";
LAB_0010ff08:
          std::__put_character_sequence<char,std::char_traits<char>>(poVar11,(long)pcVar12,lVar7);
          android::base::LogMessage::~LogMessage((LogMessage *)&local_b8);
          *puVar10 = local_e4;
        }
      }
      else {
        std::string::string<decltype(nullptr)>(local_d0,(char *)pTVar13);
        plVar8 = FUN_00112048(param_1,&local_b8,(byte *)local_d0);
        lVar7 = *plVar8;
        if ((*(byte *)(lVar7 + 0x38) & 1) == 0) {
          lVar7 = lVar7 + 0x39;
        }
        else {
          lVar7 = *(long *)(lVar7 + 0x48);
        }
        android::base::StringPrintf("%s/%s",&local_b8,lVar7,"cur_state");
        if ((local_80 & 1) != 0) {
          *local_70 = 0;
          uStack_78 = 0;
          if ((local_80 & 1) != 0) {
            operator_delete(local_70);
          }
        }
        uStack_78 = uStack_b0;
        local_80 = local_b8;
        local_b8 = 0;
        uStack_b0 = 0;
        local_70 = local_a8;
        local_a8 = (undefined1 *)0x0;
        if (((byte)local_d0[0] & 1) != 0) {
          operator_delete(local_c0);
        }
        uVar9 = local_80 >> 1 & 0x7f;
        puVar3 = (undefined1 *)((ulong)&local_80 | 1);
        if ((local_80 & 1) != 0) {
          uVar9 = uStack_78;
          puVar3 = local_70;
        }
        uVar9 = android::hardware::thermal::V2_0::implementation::ThermalFiles::addThermalFile
                          (this + 0x28,pTVar13,uVar16,puVar3,uVar9);
        if ((uVar9 & 1) == 0) {
          iVar6 = android::base::GetMinimumLogSeverity();
          if (iVar6 < 5) {
            puVar10 = (undefined4 *)__errno();
            local_e4 = *puVar10;
            android::base::LogMessage::LogMessage
                      ((LogMessage *)&local_b8,
                       "vendor/oculus/device/monterey/thermal/thermal-helper.cpp",0x1ac,0,4,
                       "android.hardware.thermal@2.0-service.monterey",0xffffffff);
            poVar11 = (ostream *)android::base::LogMessage::stream();
            poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar11,0x105ccf,0xe);
            poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar11,(long)pTVar13,uVar16);
            lVar7 = 0x15;
            pcVar12 = "to cooling device map";
            goto LAB_0010ff08;
          }
        }
        else {
          std::string::string<decltype(nullptr)>(local_d0,(char *)pTVar13);
          plVar8 = FUN_00112048(param_1,&local_b8,(byte *)local_d0);
          lVar7 = *plVar8;
          if ((*(byte *)(lVar7 + 0x38) & 1) == 0) {
            lVar7 = lVar7 + 0x39;
          }
          else {
            lVar7 = *(long *)(lVar7 + 0x48);
          }
          android::base::StringPrintf("%s/%s",&local_b8,lVar7,"max_state");
          if ((local_80 & 1) != 0) {
            *local_70 = 0;
            uStack_78 = 0;
            if ((local_80 & 1) != 0) {
              operator_delete(local_70);
            }
          }
          uStack_78 = uStack_b0;
          local_80 = local_b8;
          local_b8 = 0;
          uStack_b0 = 0;
          local_70 = local_a8;
          local_a8 = (undefined1 *)0x0;
          if (((byte)local_d0[0] & 1) != 0) {
            operator_delete(local_c0);
          }
          android::base::StringPrintf("%s/%s",&local_b8,pTVar13,"max_state");
          if ((local_a0 & 1) != 0) {
            *local_90 = 0;
            uStack_98 = 0;
            if ((local_a0 & 1) != 0) {
              operator_delete(local_90);
            }
          }
          uStack_98 = uStack_b0;
          local_a0 = local_b8;
          uVar16 = local_b8 >> 1 & 0x7f;
          puVar3 = (undefined1 *)((ulong)&local_a0 | 1);
          if ((local_b8 & 1) != 0) {
            uVar16 = uStack_b0;
            puVar3 = local_a8;
          }
          uVar9 = local_80 >> 1 & 0x7f;
          puVar4 = (undefined1 *)((ulong)&local_80 | 1);
          if ((local_80 & 1) != 0) {
            uVar9 = uStack_78;
            puVar4 = local_70;
          }
          local_90 = local_a8;
          uVar16 = android::hardware::thermal::V2_0::implementation::ThermalFiles::addThermalFile
                             (this + 0x28,puVar3,uVar16,puVar4,uVar9);
          if (((uVar16 & 1) == 0) && (iVar6 = android::base::GetMinimumLogSeverity(), iVar6 < 5)) {
            puVar10 = (undefined4 *)__errno();
            uVar1 = *puVar10;
            android::base::LogMessage::LogMessage
                      ((LogMessage *)&local_b8,
                       "vendor/oculus/device/monterey/thermal/thermal-helper.cpp",0x1b8,0,4,
                       "android.hardware.thermal@2.0-service.monterey",0xffffffff);
            poVar11 = (ostream *)android::base::LogMessage::stream();
            poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar11,0x105ccf,0xe);
            uVar16 = local_a0 >> 1 & 0x7f;
            puVar3 = (undefined1 *)((ulong)&local_a0 | 1);
            if ((local_a0 & 1) != 0) {
              uVar16 = uStack_98;
              puVar3 = local_90;
            }
            poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar11,(long)puVar3,uVar16);
            std::__put_character_sequence<char,std::char_traits<char>>(poVar11,0x10608c,0x15);
            android::base::LogMessage::~LogMessage((LogMessage *)&local_b8);
            *puVar10 = uVar1;
          }
        }
      }
      pTVar13 = *(ThermalHelper **)(pTVar15 + 8);
      if (*(ThermalHelper **)(pTVar15 + 8) == (ThermalHelper *)0x0) {
        pTVar13 = pTVar15 + 0x10;
        pTVar14 = *(ThermalHelper **)pTVar13;
        if (*(ThermalHelper **)pTVar14 != pTVar15) {
          do {
            lVar7 = *(long *)pTVar13;
            pTVar13 = (ThermalHelper *)(lVar7 + 0x10);
            pTVar14 = *(ThermalHelper **)pTVar13;
          } while (*(long *)pTVar14 != lVar7);
        }
      }
      else {
        do {
          pTVar14 = pTVar13;
          pTVar13 = *(ThermalHelper **)pTVar14;
        } while (*(ThermalHelper **)pTVar14 != (ThermalHelper *)0x0);
      }
      pTVar15 = pTVar14;
    } while (pTVar14 != this + 0x98);
    bVar5 = *(long *)(this + 0x40) == *(long *)(this + 0xa0) * 2;
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return bVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110194  android::hardware::thermal::V2_0::implementation::ThermalHelper::readCoolingDevice  size=716

/* android::hardware::thermal::V2_0::implementation::ThermalHelper::readCoolingDevice(std::basic_string_view<char,
   std::char_traits<char> >, android::hardware::thermal::V2_0::CoolingDevice*) const */

undefined4
android::hardware::thermal::V2_0::implementation::ThermalHelper::readCoolingDevice
          (long param_1,char *param_2,long param_3,undefined4 *param_4)

{
  long lVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
  *p_Var6;
  undefined4 *puVar7;
  ostream *poVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  long lVar12;
  string local_a8 [16];
  void *local_98;
  ulong local_90 [2];
  void *local_80;
  byte local_78 [8];
  ulong local_70;
  void *local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  android::base::StringPrintf("%s/%s",local_78,param_2,"max_state");
  local_90[1] = 0;
  local_80 = (void *)0x0;
  local_90[0] = 0;
  uVar5 = android::hardware::thermal::V2_0::implementation::ThermalFiles::readThermalFile
                    (param_1 + 0x28,param_2,param_3,local_90);
  if ((uVar5 & 1) == 0) {
    iVar3 = android::base::GetMinimumLogSeverity();
    if (iVar3 < 5) {
      puVar7 = (undefined4 *)__errno();
      uVar11 = *puVar7;
      android::base::LogMessage::LogMessage
                ((LogMessage *)local_a8,"vendor/oculus/device/monterey/thermal/thermal-helper.cpp",
                 0xd7,0,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar8 = (ostream *)android::base::LogMessage::stream();
      pcVar9 = "readCoolingDevice: failed to read cooling_device: ";
      lVar12 = 0x32;
LAB_001103d0:
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar8,(long)pcVar9,lVar12);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar8,(long)param_2,param_3);
      android::base::LogMessage::~LogMessage((LogMessage *)local_a8);
      uVar10 = 0;
      *puVar7 = uVar11;
      goto LAB_00110338;
    }
  }
  else {
    iVar3 = std::stoi((string *)local_90,(ulong *)0x0,10);
    uVar5 = (ulong)(local_78[0] >> 1);
    pvVar2 = (void *)((ulong)local_78 | 1);
    if ((local_78[0] & 1) != 0) {
      uVar5 = local_70;
      pvVar2 = local_68;
    }
    uVar5 = android::hardware::thermal::V2_0::implementation::ThermalFiles::readThermalFile
                      (param_1 + 0x28,pvVar2,uVar5,local_90);
    if ((uVar5 & 1) != 0) {
      iVar4 = std::stoi((string *)local_90,(ulong *)0x0,10);
      std::string::string<decltype(nullptr)>(local_a8,param_2);
      p_Var6 = std::
               __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
               ::__find_equal<std::string>
                         ((__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
                           *)(param_1 + 0x90),&uStack_60,(byte *)local_a8);
      lVar12 = *(long *)p_Var6;
      if (((byte)local_a8[0] & 1) != 0) {
        operator_delete(local_98);
      }
      *param_4 = *(undefined4 *)(lVar12 + 0x38);
      android::hardware::hidl_string::operator=((hidl_string *)(param_4 + 2),param_2);
      if (iVar4 < iVar3) {
        iVar3 = android::base::GetMinimumLogSeverity();
        if (iVar3 < 4) {
          puVar7 = (undefined4 *)__errno();
          uVar11 = *puVar7;
          android::base::LogMessage::LogMessage
                    ((LogMessage *)local_a8,
                     "vendor/oculus/device/monterey/thermal/thermal-helper.cpp",0xee,0,3,
                     "android.hardware.thermal@2.0-service.monterey",0xffffffff);
          poVar8 = (ostream *)android::base::LogMessage::stream();
          poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,0x1059a2,0x25);
          std::__put_character_sequence<char,std::char_traits<char>>(poVar8,(long)param_2,param_3);
          android::base::LogMessage::~LogMessage((LogMessage *)local_a8);
          *puVar7 = uVar11;
        }
        lVar12 = -1;
      }
      else {
        lVar12 = (long)iVar3;
      }
      uVar10 = 1;
      *(long *)(param_4 + 6) = lVar12;
      goto LAB_00110338;
    }
    iVar3 = android::base::GetMinimumLogSeverity();
    if (iVar3 < 5) {
      puVar7 = (undefined4 *)__errno();
      uVar11 = *puVar7;
      android::base::LogMessage::LogMessage
                ((LogMessage *)local_a8,"vendor/oculus/device/monterey/thermal/thermal-helper.cpp",
                 0xdd,0,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar8 = (ostream *)android::base::LogMessage::stream();
      pcVar9 = "readCoolingDevice: failed to read max_state for cooling_device:";
      lVar12 = 0x3f;
      goto LAB_001103d0;
    }
  }
  uVar10 = 0;
LAB_00110338:
  if ((local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10;
}


// ==== 00110460  android::hardware::thermal::V2_0::implementation::ThermalHelper::readTemperature  size=504

/* android::hardware::thermal::V2_0::implementation::ThermalHelper::readTemperature(std::basic_string_view<char,
   std::char_traits<char> >, android::hardware::thermal::V1_0::Temperature*) const */

undefined4
android::hardware::thermal::V2_0::implementation::ThermalHelper::readTemperature
          (long param_1,char *param_2,long param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
  *p_Var4;
  undefined4 *puVar5;
  ostream *poVar6;
  char *pcVar7;
  undefined4 uVar8;
  long lVar9;
  undefined4 uVar10;
  float fVar11;
  string local_80 [16];
  void *local_70;
  ulong local_68;
  ulong local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_60 = 0;
  local_58 = (void *)0x0;
  local_68 = 0;
  uVar3 = android::hardware::thermal::V2_0::implementation::ThermalFiles::readThermalFile();
  if ((uVar3 & 1) == 0) {
    iVar2 = android::base::GetMinimumLogSeverity();
    if (iVar2 < 5) {
      puVar5 = (undefined4 *)__errno();
      uVar10 = *puVar5;
      android::base::LogMessage::LogMessage
                ((LogMessage *)local_80,"vendor/oculus/device/monterey/thermal/thermal-helper.cpp",
                 0xfa,0,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar6 = (ostream *)android::base::LogMessage::stream();
      pcVar7 = "readTemperature: sensor not found: ";
      lVar9 = 0x23;
LAB_00110630:
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>(poVar6,(long)pcVar7,lVar9)
      ;
      std::__put_character_sequence<char,std::char_traits<char>>(poVar6,(long)param_2,param_3);
      android::base::LogMessage::~LogMessage((LogMessage *)local_80);
      uVar8 = 0;
      *puVar5 = uVar10;
      goto LAB_001105ac;
    }
  }
  else {
    uVar3 = local_68 >> 1 & 0x7f;
    if ((local_68 & 1) != 0) {
      uVar3 = local_60;
    }
    if (uVar3 != 0) {
      std::string::string<decltype(nullptr)>(local_80,param_2);
      p_Var4 = std::
               __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
               ::__find_equal<std::string>
                         ((__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
                           *)(param_1 + 0xa8),&uStack_50,(byte *)local_80);
      lVar9 = *(long *)p_Var4;
      if (((byte)local_80[0] & 1) != 0) {
        operator_delete(local_70);
      }
      iVar2 = *(int *)(lVar9 + 0x38);
      if (3 < iVar2) {
        iVar2 = -1;
      }
      *param_4 = iVar2;
      android::hardware::hidl_string::operator=((hidl_string *)(param_4 + 2),param_2);
      fVar11 = (float)std::stof((string *)&local_68,(ulong *)0x0);
      uVar8 = 1;
      param_4[6] = (int)(fVar11 * *(float *)(lVar9 + 0xb0));
      param_4[7] = *(int *)(lVar9 + 0x48);
      param_4[8] = *(int *)(lVar9 + 0x54);
      param_4[9] = *(int *)(lVar9 + 0xac);
      goto LAB_001105ac;
    }
    iVar2 = android::base::GetMinimumLogSeverity();
    if (iVar2 < 5) {
      puVar5 = (undefined4 *)__errno();
      uVar10 = *puVar5;
      android::base::LogMessage::LogMessage
                ((LogMessage *)local_80,"vendor/oculus/device/monterey/thermal/thermal-helper.cpp",
                 0xff,0,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar6 = (ostream *)android::base::LogMessage::stream();
      pcVar7 = "readTemperature: failed to read sensor: ";
      lVar9 = 0x28;
      goto LAB_00110630;
    }
  }
  uVar8 = 0;
LAB_001105ac:
  if ((local_68 & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110658  android::hardware::thermal::V2_0::implementation::ThermalHelper::readTemperature  size=688

/* android::hardware::thermal::V2_0::implementation::ThermalHelper::readTemperature(std::basic_string_view<char,
   std::char_traits<char> >, android::hardware::thermal::V2_0::Temperature*,
   std::pair<android::hardware::thermal::V2_0::ThrottlingSeverity,
   android::hardware::thermal::V2_0::ThrottlingSeverity>*) const */

undefined4
android::hardware::thermal::V2_0::implementation::ThermalHelper::readTemperature
          (long param_1,char *param_2,long param_3,undefined4 *param_4,uint *param_5)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
  *p_Var5;
  long *plVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  ostream *poVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  long lVar14;
  float fVar15;
  string local_90 [16];
  void *local_80;
  ulong local_78;
  ulong local_70;
  void *local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_70 = 0;
  local_68 = (void *)0x0;
  local_78 = 0;
  uVar4 = android::hardware::thermal::V2_0::implementation::ThermalFiles::readThermalFile();
  if ((uVar4 & 1) == 0) {
    iVar3 = android::base::GetMinimumLogSeverity();
    if (iVar3 < 5) {
      puVar8 = (undefined4 *)__errno();
      uVar13 = *puVar8;
      android::base::LogMessage::LogMessage
                ((LogMessage *)local_90,"vendor/oculus/device/monterey/thermal/thermal-helper.cpp",
                 0x11c,0,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar9 = (ostream *)android::base::LogMessage::stream();
      pcVar10 = "readTemperature: sensor not found: ";
      lVar14 = 0x23;
LAB_001108e0:
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar9,(long)pcVar10,lVar14);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar9,(long)param_2,param_3);
      android::base::LogMessage::~LogMessage((LogMessage *)local_90);
      uVar12 = 0;
      *puVar8 = uVar13;
      goto LAB_0011084c;
    }
  }
  else {
    uVar4 = local_78 >> 1 & 0x7f;
    if ((local_78 & 1) != 0) {
      uVar4 = local_70;
    }
    if (uVar4 != 0) {
      std::string::string<decltype(nullptr)>(local_90,param_2);
      p_Var5 = std::
               __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
               ::__find_equal<std::string>
                         ((__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
                           *)(param_1 + 0xa8),&uStack_60,(byte *)local_90);
      lVar14 = *(long *)p_Var5;
      if (((byte)local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
      *param_4 = *(undefined4 *)(lVar14 + 0x38);
      android::hardware::hidl_string::operator=((hidl_string *)(param_4 + 2),param_2);
      fVar15 = (float)std::stof((string *)&local_78,(ulong *)0x0);
      param_4[6] = fVar15 * *(float *)(lVar14 + 0xb0);
      uVar11 = (uint)*(byte *)(lVar14 + 0xb4);
      if (*(byte *)(lVar14 + 0xb4) == 0) {
        uVar7 = 0;
      }
      else {
        std::__shared_mutex_base::lock_shared();
        std::string::string<decltype(nullptr)>(local_90,param_2);
        plVar6 = FUN_00112048(param_1 + 0x150,&uStack_60,(byte *)local_90);
        uVar11 = *(uint *)(*plVar6 + 0x3c);
        if (((byte)local_90[0] & 1) != 0) {
          operator_delete(local_80);
        }
        std::string::string<decltype(nullptr)>(local_90,param_2);
        plVar6 = FUN_00112048(param_1 + 0x150,&uStack_60,(byte *)local_90);
        uVar1 = *(uint *)(*plVar6 + 0x40);
        if (((byte)local_90[0] & 1) != 0) {
          operator_delete(local_80);
        }
        uVar7 = std::__shared_mutex_base::unlock_shared();
        uVar7 = getSeverityFromThresholds
                          ((float)param_4[6],uVar7,lVar14 + 0x3c,lVar14 + 0x58,lVar14 + 0x74,
                           lVar14 + 0x90,uVar11,uVar1);
        uVar11 = (uint)((ulong)uVar7 >> 0x20);
      }
      uVar1 = (uint)uVar7;
      if (param_5 != (uint *)0x0) {
        *param_5 = uVar1;
        param_5[1] = uVar11;
      }
      if (uVar1 <= uVar11) {
        uVar1 = uVar11;
      }
      uVar12 = 1;
      param_4[7] = uVar1;
      goto LAB_0011084c;
    }
    iVar3 = android::base::GetMinimumLogSeverity();
    if (iVar3 < 5) {
      puVar8 = (undefined4 *)__errno();
      uVar13 = *puVar8;
      android::base::LogMessage::LogMessage
                ((LogMessage *)local_90,"vendor/oculus/device/monterey/thermal/thermal-helper.cpp",
                 0x121,0,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar9 = (ostream *)android::base::LogMessage::stream();
      pcVar10 = "readTemperature: failed to read sensor: ";
      lVar14 = 0x28;
      goto LAB_001108e0;
    }
  }
  uVar12 = 0;
LAB_0011084c:
  if ((local_78 & 1) != 0) {
    operator_delete(local_68);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar12;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110908  android::hardware::thermal::V2_0::implementation::ThermalHelper::getSeverityFromThresholds  size=140

/* android::hardware::thermal::V2_0::implementation::ThermalHelper::getSeverityFromThresholds(std::array<float,
   7ul> const&, std::array<float, 7ul> const&, std::array<float, 7ul> const&, std::array<float, 7ul>
   const&, android::hardware::thermal::V2_0::ThrottlingSeverity,
   android::hardware::thermal::V2_0::ThrottlingSeverity, float) const */

undefined8 __thiscall
android::hardware::thermal::V2_0::implementation::ThermalHelper::getSeverityFromThresholds
          (float param_1_00,undefined8 param_2_00,long param_3,long param_4,long param_5,
          long param_6,uint param_7,uint param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  float fVar9;
  
  uVar3 = 0;
  uVar5 = 0;
  uVar4 = 0;
  uVar6 = 0;
  lVar8 = 6;
  do {
    fVar9 = *(float *)(param_3 + lVar8 * 4);
    uVar7 = (uint)lVar8;
    uVar2 = uVar5;
    if (!NAN(fVar9)) {
      uVar1 = uVar7;
      if (param_1_00 < fVar9 || uVar6 != 0) {
        uVar1 = uVar6;
      }
      uVar2 = uVar7;
      uVar6 = uVar1;
      if (param_1_00 <= fVar9 - *(float *)(param_5 + lVar8 * 4) || uVar5 != 0) {
        uVar2 = uVar5;
      }
    }
    uVar5 = uVar2;
    fVar9 = *(float *)(param_4 + lVar8 * 4);
    uVar2 = uVar3;
    if (!NAN(fVar9)) {
      uVar1 = uVar7;
      if (fVar9 < param_1_00 || uVar4 != 0) {
        uVar1 = uVar4;
      }
      uVar2 = uVar7;
      uVar4 = uVar1;
      if (fVar9 + *(float *)(param_6 + lVar8 * 4) <= param_1_00 || uVar3 != 0) {
        uVar2 = uVar3;
      }
    }
    uVar3 = uVar2;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  if (param_7 <= uVar6) {
    uVar5 = uVar6;
  }
  if (param_8 <= uVar4) {
    uVar3 = uVar4;
  }
  return CONCAT44(uVar3,uVar5);
}


// ==== 00110994  android::hardware::thermal::V2_0::implementation::ThermalHelper::readTemperatureThreshold  size=416

/* android::hardware::thermal::V2_0::implementation::ThermalHelper::readTemperatureThreshold(std::basic_string_view<char,
   std::char_traits<char> >, android::hardware::thermal::V2_0::TemperatureThreshold*) const */

void android::hardware::thermal::V2_0::implementation::ThermalHelper::readTemperatureThreshold
               (long param_1,char *param_2,long param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
  *p_Var5;
  undefined8 uVar6;
  undefined4 *puVar7;
  ostream *poVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  string local_68 [16];
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  std::string::string<decltype(nullptr)>(local_68,param_2);
  lVar4 = FUN_00113064(param_1 + 0xa8,(byte *)local_68);
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (lVar4 == 0) {
    iVar3 = android::base::GetMinimumLogSeverity();
    if (iVar3 < 5) {
      puVar7 = (undefined4 *)__errno();
      uVar1 = *puVar7;
      android::base::LogMessage::LogMessage
                ((LogMessage *)local_68,"vendor/oculus/device/monterey/thermal/thermal-helper.cpp",
                 0x14d,0,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar8 = (ostream *)android::base::LogMessage::stream();
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,0x105ca6,0x18);
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,0x106125,0x14);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar8,(long)param_2,param_3);
      android::base::LogMessage::~LogMessage((LogMessage *)local_68);
      uVar6 = 0;
      *puVar7 = uVar1;
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    std::string::string<decltype(nullptr)>(local_68,param_2);
    p_Var5 = std::
             __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
             ::__find_equal<std::string>
                       ((__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
                         *)(param_1 + 0xa8),&uStack_50,(byte *)local_68);
    lVar4 = *(long *)p_Var5;
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    *param_4 = *(undefined4 *)(lVar4 + 0x38);
    android::hardware::hidl_string::operator=((hidl_string *)(param_4 + 2),param_2);
    uVar10 = *(undefined8 *)(lVar4 + 0x3c);
    uVar9 = *(undefined8 *)(lVar4 + 0x4c);
    uVar1 = *(undefined4 *)(lVar4 + 0x54);
    uVar6 = 1;
    *(undefined8 *)(param_4 + 8) = *(undefined8 *)(lVar4 + 0x44);
    *(undefined8 *)(param_4 + 6) = uVar10;
    *(undefined8 *)(param_4 + 10) = uVar9;
    param_4[0xc] = uVar1;
    uVar10 = *(undefined8 *)(lVar4 + 0x58);
    uVar9 = *(undefined8 *)(lVar4 + 0x68);
    uVar1 = *(undefined4 *)(lVar4 + 0x70);
    *(undefined8 *)(param_4 + 0xf) = *(undefined8 *)(lVar4 + 0x60);
    *(undefined8 *)(param_4 + 0xd) = uVar10;
    *(undefined8 *)(param_4 + 0x11) = uVar9;
    param_4[0x13] = uVar1;
    param_4[0x14] = *(undefined4 *)(lVar4 + 0xac);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 00110b34  android::hardware::thermal::V2_0::implementation::ThermalHelper::fillTemperatures  size=508

/* android::hardware::thermal::V2_0::implementation::ThermalHelper::fillTemperatures(android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature>*)
   const */

void __thiscall
android::hardware::thermal::V2_0::implementation::ThermalHelper::fillTemperatures
          (ThermalHelper *this,hidl_vec<android::hardware::thermal::V1_0::Temperature> *param_1)

{
  undefined4 uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  ostream *poVar7;
  ulong uVar8;
  ThermalHelper *pTVar9;
  ThermalHelper *pTVar10;
  long lVar11;
  ThermalHelper *pTVar12;
  uint uVar13;
  int *piVar14;
  LogMessage aLStack_98 [8];
  int local_90 [2];
  hidl_string ahStack_88 [16];
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  hidl_vec<android::hardware::thermal::V1_0::Temperature>::resize(param_1,*(ulong *)(this + 0xb8));
  if (*(ThermalHelper **)(this + 0xa8) == this + 0xb0) {
LAB_00110c70:
    uVar5 = 0;
  }
  else {
    uVar13 = 0;
    pTVar12 = *(ThermalHelper **)(this + 0xa8);
    do {
      android::hardware::hidl_string::hidl_string(ahStack_88);
      if (((byte)pTVar12[0x20] & 1) == 0) {
        pTVar9 = pTVar12 + 0x21;
        uVar8 = (ulong)((byte)pTVar12[0x20] >> 1);
      }
      else {
        uVar8 = *(ulong *)(pTVar12 + 0x28);
        pTVar9 = *(ThermalHelper **)(pTVar12 + 0x30);
      }
      uVar3 = readTemperature((long)this,(char *)pTVar9,uVar8,local_90);
      if ((uVar3 & 1) == 0) {
        iVar4 = android::base::GetMinimumLogSeverity();
        if (iVar4 < 5) {
          puVar6 = (undefined4 *)__errno();
          uVar1 = *puVar6;
          android::base::LogMessage::LogMessage
                    (aLStack_98,"vendor/oculus/device/monterey/thermal/thermal-helper.cpp",0x1cf,0,4
                     ,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
          poVar7 = (ostream *)android::base::LogMessage::stream();
          poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x105b77,0x10);
          poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x1056dd,0x28);
          uVar8 = *(ulong *)(pTVar12 + 0x28);
          pTVar9 = *(ThermalHelper **)(pTVar12 + 0x30);
          if (((byte)pTVar12[0x20] & 1) == 0) {
            pTVar9 = pTVar12 + 0x21;
            uVar8 = (ulong)((byte)pTVar12[0x20] >> 1);
          }
          std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pTVar9,uVar8);
          android::base::LogMessage::~LogMessage(aLStack_98);
          *puVar6 = uVar1;
        }
        android::hardware::hidl_string::~hidl_string(ahStack_88);
        goto LAB_00110c70;
      }
      piVar14 = (int *)(*(long *)param_1 + (ulong)uVar13 * 0x28);
      *piVar14 = local_90[0];
      android::hardware::hidl_string::operator=((hidl_string *)(piVar14 + 2),ahStack_88);
      uVar13 = uVar13 + 1;
      *(undefined8 *)(piVar14 + 8) = uStack_70;
      *(undefined8 *)(piVar14 + 6) = local_78;
      android::hardware::hidl_string::~hidl_string(ahStack_88);
      pTVar9 = *(ThermalHelper **)(pTVar12 + 8);
      if (*(ThermalHelper **)(pTVar12 + 8) == (ThermalHelper *)0x0) {
        pTVar9 = pTVar12 + 0x10;
        pTVar10 = *(ThermalHelper **)pTVar9;
        if (*(ThermalHelper **)pTVar10 != pTVar12) {
          do {
            lVar11 = *(long *)pTVar9;
            pTVar9 = (ThermalHelper *)(lVar11 + 0x10);
            pTVar10 = *(ThermalHelper **)pTVar9;
          } while (*(long *)pTVar10 != lVar11);
        }
      }
      else {
        do {
          pTVar10 = pTVar9;
          pTVar9 = *(ThermalHelper **)pTVar10;
        } while (*(ThermalHelper **)pTVar10 != (ThermalHelper *)0x0);
      }
      pTVar12 = pTVar10;
    } while (pTVar10 != this + 0xb0);
    uVar5 = 1;
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 00110d30  android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature>::resize  size=356

/* android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature>::resize(unsigned long)
    */

void __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V1_0::Temperature>::resize
          (hidl_vec<android::hardware::thermal::V1_0::Temperature> *this,ulong param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  ulong *puVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  
  if (param_1 >> 0x20 != 0) {
    android::hardware::details::logAlwaysFatal("hidl_vec can\'t hold more than 2^32 elements.");
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_1;
  uVar10 = param_1 * 0x28 + 8;
  if (SUB168(auVar3 * ZEXT816(0x28),8) != 0 || 0xfffffffffffffff7 < param_1 * 0x28) {
    uVar10 = 0xffffffffffffffff;
  }
  puVar4 = (ulong *)operator_new__(uVar10);
  puVar8 = puVar4 + 1;
  *puVar4 = param_1;
  if (param_1 != 0) {
    puVar9 = puVar8;
    do {
      puVar9[4] = 0;
      puVar9[1] = 0;
      *puVar9 = 0;
      puVar9[3] = 0;
      puVar9[2] = 0;
      android::hardware::hidl_string::hidl_string((hidl_string *)(puVar9 + 1));
      puVar9 = puVar9 + 5;
    } while (puVar9 != puVar8 + param_1 * 5);
  }
  uVar7 = (uint)param_1;
  uVar2 = *(uint *)(this + 8);
  if (uVar7 <= *(uint *)(this + 8)) {
    uVar2 = uVar7;
  }
  if (uVar2 != 0) {
    uVar10 = 0;
    lVar5 = 0;
    do {
      puVar1 = (undefined4 *)(*(long *)this + lVar5);
      *(undefined4 *)((long)puVar4 + lVar5 + 8) = *puVar1;
      android::hardware::hidl_string::operator=
                ((hidl_string *)((long)puVar4 + lVar5 + 0x10),(hidl_string *)(puVar1 + 2));
      uVar11 = *(undefined8 *)(puVar1 + 6);
      uVar10 = uVar10 + 1;
      *(undefined8 *)((long)puVar4 + lVar5 + 0x28) = *(undefined8 *)(puVar1 + 8);
      *(undefined8 *)((long)puVar4 + lVar5 + 0x20) = uVar11;
      uVar2 = *(uint *)(this + 8);
      if (uVar7 <= *(uint *)(this + 8)) {
        uVar2 = uVar7;
      }
      lVar5 = lVar5 + 0x28;
    } while (uVar10 < uVar2);
  }
  if ((this[0xc] != (hidl_vec<android::hardware::thermal::V1_0::Temperature>)0x0) &&
     (lVar5 = *(long *)this, lVar5 != 0)) {
    lVar6 = *(long *)(lVar5 + -8);
    if (lVar6 != 0) {
      lVar6 = lVar6 * 0x28;
      do {
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar5 + -0x20 + lVar6));
        lVar6 = lVar6 + -0x28;
      } while (lVar6 != 0);
    }
    operator_delete__((long *)(lVar5 + -8));
  }
  *(ulong **)this = puVar8;
  *(uint *)(this + 8) = uVar7;
  this[0xc] = (hidl_vec<android::hardware::thermal::V1_0::Temperature>)0x1;
  return;
}


// ==== 00110e94  android::hardware::thermal::V2_0::implementation::ThermalHelper::fillCurrentTemperatures  size=580

/* android::hardware::thermal::V2_0::implementation::ThermalHelper::fillCurrentTemperatures(bool,
   android::hardware::thermal::V2_0::TemperatureType const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>*) const */

bool __thiscall
android::hardware::thermal::V2_0::implementation::ThermalHelper::fillCurrentTemperatures
          (ThermalHelper *this,ulong param_2_00,int *param_2,
          hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *param_3)

{
  undefined4 uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  ostream *poVar7;
  ulong uVar8;
  ThermalHelper *pTVar9;
  ThermalHelper *pTVar10;
  long lVar11;
  ThermalHelper *pTVar12;
  LogMessage aLStack_a8 [8];
  undefined4 *local_a0;
  undefined4 *local_98;
  undefined4 *puStack_90;
  undefined4 local_88 [2];
  hidl_string ahStack_80 [16];
  undefined8 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_98 = (undefined4 *)0x0;
  puStack_90 = (undefined4 *)0x0;
  local_a0 = (undefined4 *)0x0;
  if (*(ThermalHelper **)(this + 0xa8) != this + 0xb0) {
    pTVar12 = *(ThermalHelper **)(this + 0xa8);
    do {
      android::hardware::hidl_string::hidl_string(ahStack_80);
      if (((param_2_00 & 1) == 0) || (*(int *)(pTVar12 + 0x38) == *param_2)) {
        if (((byte)pTVar12[0x20] & 1) == 0) {
          pTVar9 = pTVar12 + 0x21;
          uVar8 = (ulong)((byte)pTVar12[0x20] >> 1);
        }
        else {
          uVar8 = *(ulong *)(pTVar12 + 0x28);
          pTVar9 = *(ThermalHelper **)(pTVar12 + 0x30);
        }
        uVar4 = readTemperature((long)this,(char *)pTVar9,uVar8,local_88,(uint *)0x0);
        puVar6 = local_98;
        if ((uVar4 & 1) == 0) {
          iVar5 = android::base::GetMinimumLogSeverity();
          if (iVar5 < 5) {
            puVar6 = (undefined4 *)__errno();
            uVar1 = *puVar6;
            android::base::LogMessage::LogMessage
                      (aLStack_a8,"vendor/oculus/device/monterey/thermal/thermal-helper.cpp",0x1e4,0
                       ,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
            poVar7 = (ostream *)android::base::LogMessage::stream();
            poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                               (poVar7,0x105677,0x17);
            poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                               (poVar7,0x1056dd,0x28);
            uVar8 = *(ulong *)(pTVar12 + 0x28);
            pTVar9 = *(ThermalHelper **)(pTVar12 + 0x30);
            if (((byte)pTVar12[0x20] & 1) == 0) {
              pTVar9 = pTVar12 + 0x21;
              uVar8 = (ulong)((byte)pTVar12[0x20] >> 1);
            }
            std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pTVar9,uVar8);
            android::base::LogMessage::~LogMessage(aLStack_a8);
            *puVar6 = uVar1;
          }
          android::hardware::hidl_string::~hidl_string(ahStack_80);
          bVar3 = false;
          goto LAB_00111010;
        }
        if (local_98 < puStack_90) {
          *local_98 = local_88[0];
          android::hardware::hidl_string::hidl_string((hidl_string *)(local_98 + 2),ahStack_80);
          *(undefined8 *)(puVar6 + 6) = local_70;
          local_98 = local_98 + 8;
        }
        else {
          FUN_00113154((long *)&local_a0,local_88);
        }
      }
      android::hardware::hidl_string::~hidl_string(ahStack_80);
      pTVar9 = *(ThermalHelper **)(pTVar12 + 8);
      if (*(ThermalHelper **)(pTVar12 + 8) == (ThermalHelper *)0x0) {
        pTVar9 = pTVar12 + 0x10;
        pTVar10 = *(ThermalHelper **)pTVar9;
        if (*(ThermalHelper **)pTVar10 != pTVar12) {
          do {
            lVar11 = *(long *)pTVar9;
            pTVar9 = (ThermalHelper *)(lVar11 + 0x10);
            pTVar10 = *(ThermalHelper **)pTVar9;
          } while (*(long *)pTVar10 != lVar11);
        }
      }
      else {
        do {
          pTVar10 = pTVar9;
          pTVar9 = *(ThermalHelper **)pTVar10;
        } while (*(ThermalHelper **)pTVar10 != (ThermalHelper *)0x0);
      }
      pTVar12 = pTVar10;
    } while (pTVar10 != this + 0xb0);
  }
  hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::operator=(param_3,(long *)&local_a0);
  bVar3 = local_98 != local_a0;
LAB_00111010:
  FUN_0010e00c(&local_a0);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001110d8  android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::operator=  size=136

/* android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::TEMPNAMEPLACEHOLDERVALUE(std::vector<android::hardware::thermal::V2_0::CoolingDevice,
   std::allocator<android::hardware::thermal::V2_0::CoolingDevice> > const&) */

hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> * __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::operator=
          (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *this,long *param_1)

{
  long lVar1;
  long lVar2;
  
  if ((this[0xc] != (hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>)0x0) &&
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
  copyFrom<std::vector<android::hardware::thermal::V2_0::CoolingDevice,std::allocator<android::hardware::thermal::V2_0::CoolingDevice>>>
            (this,param_1,param_1[1] - *param_1 >> 5);
  return this;
}


// ==== 00111160  android::hardware::thermal::V2_0::implementation::ThermalHelper::fillTemperatureThresholds  size=600

/* android::hardware::thermal::V2_0::implementation::ThermalHelper::fillTemperatureThresholds(bool,
   android::hardware::thermal::V2_0::TemperatureType const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>*) const */

bool __thiscall
android::hardware::thermal::V2_0::implementation::ThermalHelper::fillTemperatureThresholds
          (ThermalHelper *this,ulong param_2_00,int *param_2,
          hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *param_3)

{
  undefined4 uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  ostream *poVar6;
  ulong uVar7;
  ThermalHelper *pTVar8;
  ThermalHelper *pTVar9;
  long lVar10;
  ThermalHelper *pTVar11;
  LogMessage aLStack_e0 [8];
  undefined4 *local_d8;
  undefined4 *local_d0;
  undefined4 *puStack_c8;
  undefined4 local_c0 [2];
  hidl_string ahStack_b8 [16];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined8 uStack_74;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_d0 = (undefined4 *)0x0;
  puStack_c8 = (undefined4 *)0x0;
  local_d8 = (undefined4 *)0x0;
  if (*(ThermalHelper **)(this + 0xa8) != this + 0xb0) {
    pTVar11 = *(ThermalHelper **)(this + 0xa8);
    do {
      android::hardware::hidl_string::hidl_string(ahStack_b8);
      if (((param_2_00 & 1) == 0) || (*(int *)(pTVar11 + 0x38) == *param_2)) {
        if (((byte)pTVar11[0x20] & 1) == 0) {
          pTVar8 = pTVar11 + 0x21;
          uVar7 = (ulong)((byte)pTVar11[0x20] >> 1);
        }
        else {
          uVar7 = *(ulong *)(pTVar11 + 0x28);
          pTVar8 = *(ThermalHelper **)(pTVar11 + 0x30);
        }
        uVar7 = readTemperatureThreshold((long)this,(char *)pTVar8,uVar7,local_c0);
        puVar5 = local_d0;
        if ((uVar7 & 1) == 0) {
          iVar4 = android::base::GetMinimumLogSeverity();
          if (iVar4 < 5) {
            puVar5 = (undefined4 *)__errno();
            uVar1 = *puVar5;
            android::base::LogMessage::LogMessage
                      (aLStack_e0,"vendor/oculus/device/monterey/thermal/thermal-helper.cpp",0x1f9,0
                       ,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
            poVar6 = (ostream *)android::base::LogMessage::stream();
            poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                               (poVar6,0x105f2a,0x19);
            poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                               (poVar6,0x1060a2,0x32);
            uVar7 = *(ulong *)(pTVar11 + 0x28);
            pTVar8 = *(ThermalHelper **)(pTVar11 + 0x30);
            if (((byte)pTVar11[0x20] & 1) == 0) {
              pTVar8 = pTVar11 + 0x21;
              uVar7 = (ulong)((byte)pTVar11[0x20] >> 1);
            }
            std::__put_character_sequence<char,std::char_traits<char>>(poVar6,(long)pTVar8,uVar7);
            android::base::LogMessage::~LogMessage(aLStack_e0);
            *puVar5 = uVar1;
          }
          android::hardware::hidl_string::~hidl_string(ahStack_b8);
          bVar3 = false;
          goto LAB_001112f0;
        }
        if (local_d0 < puStack_c8) {
          *local_d0 = local_c0[0];
          android::hardware::hidl_string::hidl_string((hidl_string *)(local_d0 + 2),ahStack_b8);
          *(undefined8 *)(puVar5 + 0x13) = uStack_74;
          *(ulong *)(puVar5 + 0x11) = CONCAT44(uStack_78,local_7c);
          *(ulong *)(puVar5 + 0x10) = CONCAT44(local_7c,uStack_80);
          *(undefined8 *)(puVar5 + 0xe) = uStack_88;
          *(undefined8 *)(puVar5 + 0xc) = uStack_90;
          *(undefined8 *)(puVar5 + 10) = local_98;
          *(undefined8 *)(puVar5 + 8) = uStack_a0;
          *(undefined8 *)(puVar5 + 6) = local_a8;
          local_d0 = local_d0 + 0x16;
        }
        else {
          FUN_001133d4((long *)&local_d8,local_c0);
        }
      }
      android::hardware::hidl_string::~hidl_string(ahStack_b8);
      pTVar8 = *(ThermalHelper **)(pTVar11 + 8);
      if (*(ThermalHelper **)(pTVar11 + 8) == (ThermalHelper *)0x0) {
        pTVar8 = pTVar11 + 0x10;
        pTVar9 = *(ThermalHelper **)pTVar8;
        if (*(ThermalHelper **)pTVar9 != pTVar11) {
          do {
            lVar10 = *(long *)pTVar8;
            pTVar8 = (ThermalHelper *)(lVar10 + 0x10);
            pTVar9 = *(ThermalHelper **)pTVar8;
          } while (*(long *)pTVar9 != lVar10);
        }
      }
      else {
        do {
          pTVar9 = pTVar8;
          pTVar8 = *(ThermalHelper **)pTVar9;
        } while (*(ThermalHelper **)pTVar9 != (ThermalHelper *)0x0);
      }
      pTVar11 = pTVar9;
    } while (pTVar9 != this + 0xb0);
  }
  hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::operator=
            (param_3,(long *)&local_d8);
  bVar3 = local_d0 != local_d8;
LAB_001112f0:
  FUN_00113364(&local_d8);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001113b8  android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::operator=  size=160

/* android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::TEMPNAMEPLACEHOLDERVALUE(std::vector<android::hardware::thermal::V2_0::TemperatureThreshold,
   std::allocator<android::hardware::thermal::V2_0::TemperatureThreshold> > const&) */

hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> * __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>::operator=
          (hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold> *this,long *param_1)

{
  long lVar1;
  long lVar2;
  
  if ((this[0xc] != (hidl_vec<android::hardware::thermal::V2_0::TemperatureThreshold>)0x0) &&
     (lVar1 = *(long *)this, lVar1 != 0)) {
    lVar2 = *(long *)(lVar1 + -8);
    if (lVar2 != 0) {
      lVar2 = lVar2 * 0x58;
      do {
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar1 + -0x50 + lVar2));
        lVar2 = lVar2 + -0x58;
      } while (lVar2 != 0);
    }
    operator_delete__((long *)(lVar1 + -8));
  }
  copyFrom<std::vector<android::hardware::thermal::V2_0::TemperatureThreshold,std::allocator<android::hardware::thermal::V2_0::TemperatureThreshold>>>
            (this,param_1,(param_1[1] - *param_1 >> 3) * 0x2e8ba2e8ba2e8ba3);
  return this;
}


// ==== 00111458  android::hardware::thermal::V2_0::implementation::ThermalHelper::fillCurrentCoolingDevices  size=572

/* android::hardware::thermal::V2_0::implementation::ThermalHelper::fillCurrentCoolingDevices(bool,
   android::hardware::thermal::V2_0::CoolingType,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>*) const */

bool __thiscall
android::hardware::thermal::V2_0::implementation::ThermalHelper::fillCurrentCoolingDevices
          (ThermalHelper *this,ulong param_1,int param_2,
          hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *param_3)

{
  undefined4 uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  ostream *poVar7;
  ulong uVar8;
  ThermalHelper *pTVar9;
  ThermalHelper *pTVar10;
  long lVar11;
  ThermalHelper *pTVar12;
  LogMessage aLStack_a8 [8];
  undefined4 *local_a0;
  undefined4 *local_98;
  undefined4 *puStack_90;
  undefined4 local_88 [2];
  hidl_string ahStack_80 [16];
  undefined8 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_98 = (undefined4 *)0x0;
  puStack_90 = (undefined4 *)0x0;
  local_a0 = (undefined4 *)0x0;
  if (*(ThermalHelper **)(this + 0x90) != this + 0x98) {
    pTVar12 = *(ThermalHelper **)(this + 0x90);
    do {
      android::hardware::hidl_string::hidl_string(ahStack_80);
      if (((param_1 & 1) == 0) || (*(int *)(pTVar12 + 0x38) == param_2)) {
        if (((byte)pTVar12[0x20] & 1) == 0) {
          pTVar9 = pTVar12 + 0x21;
          uVar8 = (ulong)((byte)pTVar12[0x20] >> 1);
        }
        else {
          uVar8 = *(ulong *)(pTVar12 + 0x28);
          pTVar9 = *(ThermalHelper **)(pTVar12 + 0x30);
        }
        uVar4 = readCoolingDevice((long)this,(char *)pTVar9,uVar8,local_88);
        puVar6 = local_98;
        if ((uVar4 & 1) == 0) {
          iVar5 = android::base::GetMinimumLogSeverity();
          if (iVar5 < 5) {
            puVar6 = (undefined4 *)__errno();
            uVar1 = *puVar6;
            android::base::LogMessage::LogMessage
                      (aLStack_a8,"vendor/oculus/device/monterey/thermal/thermal-helper.cpp",0x20f,0
                       ,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
            poVar7 = (ostream *)android::base::LogMessage::stream();
            poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                               (poVar7,0x1057b1,0x19);
            poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                               (poVar7,0x106149,0x20);
            uVar8 = *(ulong *)(pTVar12 + 0x28);
            pTVar9 = *(ThermalHelper **)(pTVar12 + 0x30);
            if (((byte)pTVar12[0x20] & 1) == 0) {
              pTVar9 = pTVar12 + 0x21;
              uVar8 = (ulong)((byte)pTVar12[0x20] >> 1);
            }
            std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pTVar9,uVar8);
            android::base::LogMessage::~LogMessage(aLStack_a8);
            *puVar6 = uVar1;
          }
          android::hardware::hidl_string::~hidl_string(ahStack_80);
          bVar3 = false;
          goto LAB_001115cc;
        }
        if (local_98 < puStack_90) {
          *local_98 = local_88[0];
          android::hardware::hidl_string::hidl_string((hidl_string *)(local_98 + 2),ahStack_80);
          *(undefined8 *)(puVar6 + 6) = local_70;
          local_98 = local_98 + 8;
        }
        else {
          FUN_00113154((long *)&local_a0,local_88);
        }
      }
      android::hardware::hidl_string::~hidl_string(ahStack_80);
      pTVar9 = *(ThermalHelper **)(pTVar12 + 8);
      if (*(ThermalHelper **)(pTVar12 + 8) == (ThermalHelper *)0x0) {
        pTVar9 = pTVar12 + 0x10;
        pTVar10 = *(ThermalHelper **)pTVar9;
        if (*(ThermalHelper **)pTVar10 != pTVar12) {
          do {
            lVar11 = *(long *)pTVar9;
            pTVar9 = (ThermalHelper *)(lVar11 + 0x10);
            pTVar10 = *(ThermalHelper **)pTVar9;
          } while (*(long *)pTVar10 != lVar11);
        }
      }
      else {
        do {
          pTVar10 = pTVar9;
          pTVar9 = *(ThermalHelper **)pTVar10;
        } while (*(ThermalHelper **)pTVar10 != (ThermalHelper *)0x0);
      }
      pTVar12 = pTVar10;
    } while (pTVar10 != this + 0x98);
  }
  hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::operator=(param_3,(long *)&local_a0);
  bVar3 = local_98 != local_a0;
LAB_001115cc:
  FUN_0010e00c(&local_a0);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00111694  android::hardware::thermal::V2_0::implementation::ThermalHelper::fillCpuUsages  size=1784

/* android::hardware::thermal::V2_0::implementation::ThermalHelper::fillCpuUsages(android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>*)
   const */

undefined8 __thiscall
android::hardware::thermal::V2_0::implementation::ThermalHelper::fillCpuUsages
          (undefined8 param_1_00,hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *param_2)

{
  long lVar1;
  void *pvVar2;
  string *psVar3;
  undefined4 uVar4;
  long lVar5;
  char *pcVar6;
  bool bVar7;
  bool bVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  long *plVar15;
  istream *piVar16;
  ulong uVar17;
  undefined4 *puVar18;
  ostream *poVar19;
  ulong local_258;
  ulong uStack_250;
  undefined1 *local_248;
  ulong local_240;
  ulong uStack_238;
  undefined1 *local_230;
  string local_220 [8];
  ulong local_218;
  void *local_210;
  string *local_208 [3];
  string local_1f0 [8];
  char *local_1e8;
  void *local_1e0;
  ulong local_1d8 [2];
  void *local_1c8;
  ulong local_1c0 [2];
  void *local_1b0;
  ulong local_1a8 [2];
  void *local_198;
  undefined **local_190;
  undefined8 uStack_188;
  undefined **local_180 [8];
  ulong local_140;
  undefined8 uStack_138;
  void *local_130;
  undefined8 uStack_128;
  undefined4 local_120;
  undefined **local_118 [17];
  undefined8 local_90;
  undefined4 local_88;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::resize(param_2,DAT_00117968);
  local_1a8[1] = 0;
  local_198 = (void *)0x0;
  local_1b0 = (void *)0x0;
  local_1a8[0] = 0;
  local_1c0[0] = 0;
  local_1c0[1] = 0;
  std::string::string<decltype(nullptr)>((string *)&local_190,"/proc/stat");
  uVar14 = android::base::ReadFileToString((string *)&local_190,(string *)local_1c0,false);
  if (((ulong)local_190 & 1) != 0) {
    operator_delete(local_180[0]);
  }
  if ((uVar14 & 1) == 0) {
    iVar10 = android::base::GetMinimumLogSeverity();
    if (iVar10 < 5) {
      puVar18 = (undefined4 *)__errno();
      uVar4 = *puVar18;
      android::base::LogMessage::LogMessage
                ((LogMessage *)&local_190,"vendor/oculus/device/monterey/thermal/thermal-helper.cpp"
                 ,0x58,0,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar19 = (ostream *)android::base::LogMessage::stream();
      poVar19 = std::__put_character_sequence<char,std::char_traits<char>>(poVar19,0x105a49,0x1e);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar19,0x105d30,10);
      android::base::LogMessage::~LogMessage((LogMessage *)&local_190);
      *puVar18 = uVar4;
    }
  }
  else {
    local_118[0] = (undefined **)0x116378;
    uStack_188 = 0;
    local_190 = (undefined **)0x116350;
    std::ios_base::init((ios *)local_118);
    local_88 = 0xffffffff;
    local_190 = &PTR__istringstream_001162e0;
    local_90 = 0;
    local_118[0] = &PTR__istringstream_00116308;
    std::streambuf::streambuf((streambuf *)local_180);
    local_180[0] = &PTR__stringbuf_00116210;
    uStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    local_130 = (void *)0x0;
    local_120 = 8;
    std::stringbuf::str((stringbuf *)local_180,(string *)local_1c0);
    local_1d8[1] = 0;
    local_1c8 = (void *)0x0;
    local_1d8[0] = 0;
    std::string::string<decltype(nullptr)>(local_1f0,"cpu");
    do {
      do {
        do {
          std::ios_base::getloc();
          plVar15 = (long *)std::locale::use_facet((id *)local_208);
          bVar9 = (**(code **)(*plVar15 + 0x38))(plVar15,10);
          std::locale::~locale((locale *)local_208);
          piVar16 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                              ((istream *)&local_190,(byte *)local_1d8,bVar9);
          if (((byte)piVar16[*(long *)(*(long *)piVar16 + -0x18) + 0x20] & 5) != 0)
          goto LAB_00111cc0;
          pvVar2 = (void *)((ulong)local_1f0 | 1);
          pcVar6 = (char *)(ulong)((byte)local_1f0[0] >> 1);
          if (((byte)local_1f0[0] & 1) != 0) {
            pvVar2 = local_1e0;
            pcVar6 = local_1e8;
          }
          iVar10 = std::string::compare((ulong)local_1d8,0,pcVar6,(ulong)pvVar2);
        } while (iVar10 != 0);
        pvVar2 = (void *)((ulong)local_1d8 | 1);
        if ((local_1d8[0] & 1) != 0) {
          pvVar2 = local_1c8;
        }
      } while (9 < *(byte *)((long)pvVar2 + 3) - 0x30);
      std::string::string<decltype(nullptr)>(local_220," ");
      android::base::Split((string *)local_1d8,local_220);
      if (((byte)local_220[0] & 1) != 0) {
        operator_delete(local_210);
      }
      std::string::operator=((string *)local_1a8,local_208[0]);
      std::string::string(local_220,(string *)local_1a8,3,0xffffffffffffffff,(allocator *)local_1a8)
      ;
      iVar10 = std::stoi(local_220,(ulong *)0x0,10);
      uVar14 = (ulong)iVar10;
      if (((byte)local_220[0] & 1) != 0) {
        operator_delete(local_210);
      }
      if (uVar14 < DAT_00117968) {
        iVar10 = std::stoi(local_208[0] + 0x18,(ulong *)0x0,10);
        iVar11 = std::stoi(local_208[0] + 0x30,(ulong *)0x0,10);
        iVar12 = std::stoi(local_208[0] + 0x48,(ulong *)0x0,10);
        iVar13 = std::stoi(local_208[0] + 0x60,(ulong *)0x0,10);
        pvVar2 = (void *)((ulong)local_1a8 | 1);
        if ((local_1a8[0] & 1) != 0) {
          pvVar2 = local_198;
        }
        android::base::StringPrintf("%s/%s/%s",local_220,"/sys/devices/system/cpu",pvVar2,"online");
        uStack_238 = 0;
        local_230 = (undefined1 *)0x0;
        local_240 = 0;
        uVar17 = android::base::ReadFileToString(local_220,(string *)&local_240,false);
        if ((uVar17 & 1) == 0) {
          iVar10 = android::base::GetMinimumLogSeverity();
          if (iVar10 < 5) {
            puVar18 = (undefined4 *)__errno();
            uVar4 = *puVar18;
            android::base::LogMessage::LogMessage
                      ((LogMessage *)&local_258,
                       "vendor/oculus/device/monterey/thermal/thermal-helper.cpp",0x71,0,4,
                       "android.hardware.thermal@2.0-service.monterey",0xffffffff);
            poVar19 = (ostream *)android::base::LogMessage::stream();
            poVar19 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar19,0x105a68,0x20);
            pvVar2 = (void *)((ulong)local_220 | 1);
            uVar14 = (ulong)((byte)local_220[0] >> 1);
            if (((byte)local_220[0] & 1) != 0) {
              pvVar2 = local_210;
              uVar14 = local_218;
            }
            std::__put_character_sequence<char,std::char_traits<char>>(poVar19,(long)pvVar2,uVar14);
            android::base::LogMessage::~LogMessage((LogMessage *)&local_258);
            *puVar18 = uVar4;
          }
          bVar7 = true;
        }
        else {
          android::base::Trim((string *)&local_240);
          if ((local_240 & 1) != 0) {
            *local_230 = 0;
            uStack_238 = 0;
            if ((local_240 & 1) != 0) {
              operator_delete(local_230);
            }
          }
          uStack_238 = uStack_250;
          local_240 = local_258;
          local_230 = local_248;
          android::hardware::hidl_string::operator=
                    ((hidl_string *)(*(long *)param_2 + uVar14 * 0x28),(string *)local_1a8);
          lVar1 = (long)iVar11 + (long)iVar10 + (long)iVar12;
          *(long *)(*(long *)param_2 + uVar14 * 0x28 + 0x10) = lVar1;
          *(long *)(*(long *)param_2 + uVar14 * 0x28 + 0x18) = lVar1 + iVar13;
          uVar17 = local_240 >> 1 & 0x7f;
          if ((local_240 & 1) != 0) {
            uVar17 = uStack_238;
          }
          if (uVar17 == 1) {
            iVar10 = std::string::compare((ulong)&local_240,0,(char *)0xffffffffffffffff,0x105e27);
            bVar8 = iVar10 == 0;
          }
          else {
            bVar8 = false;
          }
          bVar7 = false;
          *(bool *)(*(long *)param_2 + uVar14 * 0x28 + 0x20) = bVar8;
        }
        if ((local_240 & 1) != 0) {
          operator_delete(local_230);
        }
        if (((byte)local_220[0] & 1) != 0) {
          operator_delete(local_210);
        }
      }
      else {
        iVar10 = android::base::GetMinimumLogSeverity();
        if (iVar10 < 5) {
          puVar18 = (undefined4 *)__errno();
          uVar4 = *puVar18;
          android::base::LogMessage::LogMessage
                    ((LogMessage *)local_220,
                     "vendor/oculus/device/monterey/thermal/thermal-helper.cpp",0x7b,0,4,
                     "android.hardware.thermal@2.0-service.monterey",0xffffffff);
          poVar19 = (ostream *)android::base::LogMessage::stream();
          poVar19 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar19,0x105706,0x17);
          uVar14 = *(ulong *)(local_208[0] + 8);
          psVar3 = *(string **)(local_208[0] + 0x10);
          if (((byte)*local_208[0] & 1) == 0) {
            psVar3 = local_208[0] + 1;
            uVar14 = (ulong)((byte)*local_208[0] >> 1);
          }
          std::__put_character_sequence<char,std::char_traits<char>>(poVar19,(long)psVar3,uVar14);
          android::base::LogMessage::~LogMessage((LogMessage *)local_220);
          *puVar18 = uVar4;
        }
        bVar7 = true;
      }
      std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
                ((__vector_base<std::string,std::allocator<std::string>> *)local_208);
    } while (!bVar7);
LAB_00111cc0:
    if (((byte)local_1f0[0] & 1) != 0) {
      operator_delete(local_1e0);
    }
    if ((local_1d8[0] & 1) != 0) {
      operator_delete(local_1c8);
    }
    local_190 = &PTR__istringstream_001162e0;
    local_118[0] = &PTR__istringstream_00116308;
    local_180[0] = &PTR__stringbuf_00116210;
    if ((local_140 & 1) != 0) {
      operator_delete(local_130);
    }
    std::streambuf::~streambuf((streambuf *)local_180);
    std::istream::~istream((istream *)&local_190);
    std::ios::~ios((ios *)local_118);
  }
  if ((local_1c0[0] & 1) != 0) {
    operator_delete(local_1b0);
  }
  if ((local_1a8[0] & 1) != 0) {
    operator_delete(local_198);
  }
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00111d8c  android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::resize  size=348

/* android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::resize(unsigned long) */

void __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V1_0::CpuUsage>::resize
          (hidl_vec<android::hardware::thermal::V1_0::CpuUsage> *this,ulong param_1)

{
  uint uVar1;
  undefined1 auVar2 [16];
  ulong *puVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  hidl_string *phVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (param_1 >> 0x20 != 0) {
    android::hardware::details::logAlwaysFatal("hidl_vec can\'t hold more than 2^32 elements.");
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  uVar8 = param_1 * 0x28;
  uVar9 = uVar8 + 8;
  if (SUB168(auVar2 * ZEXT816(0x28),8) != 0 || 0xfffffffffffffff7 < uVar8) {
    uVar9 = 0xffffffffffffffff;
  }
  puVar3 = (ulong *)operator_new__(uVar9);
  *puVar3 = param_1;
  phVar7 = (hidl_string *)(puVar3 + 1);
  if (param_1 != 0) {
    do {
      *(undefined8 *)(phVar7 + 0x20) = 0;
      *(undefined8 *)(phVar7 + 8) = 0;
      *(undefined8 *)phVar7 = 0;
      *(undefined8 *)(phVar7 + 0x18) = 0;
      *(undefined8 *)(phVar7 + 0x10) = 0;
      android::hardware::hidl_string::hidl_string(phVar7);
      uVar8 = uVar8 - 0x28;
      phVar7 = phVar7 + 0x28;
    } while (uVar8 != 0);
  }
  uVar6 = (uint)param_1;
  uVar1 = *(uint *)(this + 8);
  if (uVar6 <= *(uint *)(this + 8)) {
    uVar1 = uVar6;
  }
  if (uVar1 != 0) {
    uVar9 = 0;
    lVar4 = 0;
    do {
      phVar7 = (hidl_string *)(*(long *)this + lVar4);
      android::hardware::hidl_string::operator=((hidl_string *)((long)puVar3 + lVar4 + 8),phVar7);
      uVar11 = *(undefined8 *)(phVar7 + 0x18);
      uVar10 = *(undefined8 *)(phVar7 + 0x10);
      uVar9 = uVar9 + 1;
      *(hidl_string *)((long)puVar3 + lVar4 + 0x28) = phVar7[0x20];
      *(undefined8 *)((long)puVar3 + lVar4 + 0x20) = uVar11;
      *(undefined8 *)((long)puVar3 + lVar4 + 0x18) = uVar10;
      uVar1 = *(uint *)(this + 8);
      if (uVar6 <= *(uint *)(this + 8)) {
        uVar1 = uVar6;
      }
      lVar4 = lVar4 + 0x28;
    } while (uVar9 < uVar1);
  }
  if ((this[0xc] != (hidl_vec<android::hardware::thermal::V1_0::CpuUsage>)0x0) &&
     (lVar4 = *(long *)this, lVar4 != 0)) {
    lVar5 = *(long *)(lVar4 + -8);
    if (lVar5 != 0) {
      lVar5 = lVar5 * 0x28;
      do {
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar4 + -0x28 + lVar5));
        lVar5 = lVar5 + -0x28;
      } while (lVar5 != 0);
    }
    operator_delete__((long *)(lVar4 + -8));
  }
  *(hidl_string **)this = (hidl_string *)(puVar3 + 1);
  *(uint *)(this + 8) = uVar6;
  this[0xc] = (hidl_vec<android::hardware::thermal::V1_0::CpuUsage>)0x1;
  return;
}


// ==== 00111ee8  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base  size=56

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


// ==== 00111f20  std::__vector_base<std::string,std::allocator<std::string>>::clear  size=84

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


// ==== 00111f74  FUN_00111f74  size=212

long * FUN_00111f74(long *param_1,byte *param_2,long *param_3,long *param_4)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar3 = FUN_00112048((long)param_1,&local_50,param_2);
  plVar5 = (long *)*plVar3;
  bVar1 = plVar5 == (long *)0x0;
  if (bVar1) {
    plVar5 = (long *)operator_new(0x50);
    lVar6 = *param_3;
    lVar4 = param_3[2];
    plVar5[5] = param_3[1];
    plVar5[4] = lVar6;
    plVar5[6] = lVar4;
    param_3[1] = 0;
    param_3[2] = 0;
    *param_3 = 0;
    lVar6 = param_4[1];
    lVar4 = *param_4;
    plVar5[9] = param_4[2];
    plVar5[8] = lVar6;
    plVar5[7] = lVar4;
    param_4[1] = 0;
    param_4[2] = 0;
    *param_4 = 0;
    plVar3 = (long *)FUN_0011216c(param_1,local_50,plVar3,plVar5);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar3,bVar1);
  }
  return plVar5;
}


// ==== 00112048  FUN_00112048  size=292

long * FUN_00112048(long param_1,undefined8 *param_2,byte *param_3)

{
  ulong uVar1;
  size_t __n;
  void *__s2;
  ulong uVar2;
  byte *__s1;
  byte bVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  void *__s1_00;
  
  plVar5 = (long *)(param_1 + 8);
  plVar6 = (long *)*plVar5;
  if (plVar6 == (long *)0x0) {
    *param_2 = plVar5;
    return plVar5;
  }
  uVar2 = *(ulong *)(param_3 + 8);
  __s1 = *(byte **)(param_3 + 0x10);
  plVar5 = (long *)(param_1 + 8);
  if ((*param_3 & 1) == 0) {
    __s1 = param_3 + 1;
    uVar2 = (ulong)(*param_3 >> 1);
  }
  do {
    while( true ) {
      plVar7 = plVar6;
      bVar3 = *(byte *)(plVar7 + 4);
      uVar1 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar1 = plVar7[5];
      }
      __n = uVar1;
      if (uVar2 <= uVar1) {
        __n = uVar2;
      }
      if (__n == 0) break;
      __s1_00 = (void *)plVar7[6];
      __s2 = __s1_00;
      if ((bVar3 & 1) == 0) {
        __s2 = (void *)((long)plVar7 + 0x21);
      }
      iVar4 = memcmp(__s1,__s2,__n);
      if (iVar4 == 0) break;
      if (iVar4 < 0) goto LAB_001120e0;
LAB_001120f8:
      if ((bVar3 & 1) == 0) {
        __s1_00 = (void *)((long)plVar7 + 0x21);
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_00112118;
      if (-1 < iVar4) goto LAB_00112134;
LAB_00112120:
      plVar5 = plVar7 + 1;
      plVar6 = (long *)*plVar5;
      if ((long *)*plVar5 == (long *)0x0) {
LAB_00112134:
        *param_2 = plVar7;
        return plVar5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = (void *)plVar7[6];
        goto LAB_001120f8;
      }
LAB_00112118:
      if (uVar2 <= uVar1) goto LAB_00112134;
      goto LAB_00112120;
    }
LAB_001120e0:
    plVar5 = plVar7;
    plVar6 = (long *)*plVar7;
    if ((long *)*plVar7 == (long *)0x0) {
      *param_2 = plVar7;
      return plVar7;
    }
  } while( true );
}


// ==== 0011216c  FUN_0011216c  size=84

void FUN_0011216c(long *param_1,long param_2,undefined8 *param_3,long *param_4)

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


// ==== 001121c0  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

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
LAB_00112350:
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
      goto LAB_00112350;
    }
    bVar1 = plVar2 == param_1;
    *(undefined1 *)(plVar3 + 3) = 1;
    *(bool *)(plVar2 + 3) = bVar1;
    *(char *)plVar5 = '\x01';
    param_2 = plVar2;
  } while( true );
}


// ==== 00112358  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy  size=80

/* std::__tree<std::string, std::less<std::string >, std::allocator<std::string >
   >::destroy(std::__tree_node<std::string, void*>*) */

void __thiscall
std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
          (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *this,
          undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    if ((*(byte *)(param_1 + 4) & 1) != 0) {
      operator_delete((void *)param_1[6]);
    }
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 001123a8  FUN_001123a8  size=76

void FUN_001123a8(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_001123a8(param_1,(undefined8 *)*param_2);
    uVar1 = FUN_001123a8(param_1,(undefined8 *)param_2[1]);
    std::
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::string>,void*>>>
    ::__destroy<std::pair<std::string_const,std::string>>(uVar1,param_1 + 8,(byte *)(param_2 + 4));
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 001123f4  std::istringstream::~istringstream  size=120

/* std::istringstream::~istringstream() */

void __thiscall std::istringstream::~istringstream(istringstream *this)

{
  *(undefined ***)this = &PTR__istringstream_001162e0;
  *(undefined ***)(this + 0x78) = &PTR__istringstream_00116308;
  *(undefined ***)(this + 0x10) = &PTR__stringbuf_00116210;
  if (((byte)this[0x50] & 1) != 0) {
    operator_delete(*(void **)(this + 0x60));
  }
  std::streambuf::~streambuf((streambuf *)(this + 0x10));
  std::istream::~istream((istream *)this);
  std::ios::~ios((ios *)(this + 0x78));
  return;
}


// ==== 0011246c  std::istringstream::~istringstream  size=128

/* std::istringstream::~istringstream() */

void __thiscall std::istringstream::~istringstream(istringstream *this)

{
  *(undefined ***)this = &PTR__istringstream_001162e0;
  *(undefined ***)(this + 0x78) = &PTR__istringstream_00116308;
  *(undefined ***)(this + 0x10) = &PTR__stringbuf_00116210;
  if (((byte)this[0x50] & 1) != 0) {
    operator_delete(*(void **)(this + 0x60));
  }
  std::streambuf::~streambuf((streambuf *)(this + 0x10));
  std::istream::~istream((istream *)this);
  std::ios::~ios((ios *)(this + 0x78));
  operator_delete(this);
  return;
}


// ==== 001124ec  std::istringstream::~istringstream  size=128

/* virtual thunk to std::istringstream::~istringstream() */

void __thiscall std::istringstream::~istringstream(istringstream *this)

{
  istream *this_00;
  
  this_00 = (istream *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined ***)this_00 = &PTR__istringstream_001162e0;
  *(undefined ***)(this_00 + 0x78) = &PTR__istringstream_00116308;
  *(undefined ***)(this_00 + 0x10) = &PTR__stringbuf_00116210;
  if (((byte)this_00[0x50] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x60));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 0x10));
  std::istream::~istream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x78));
  return;
}


// ==== 0011256c  std::istringstream::~istringstream  size=136

/* virtual thunk to std::istringstream::~istringstream() */

void __thiscall std::istringstream::~istringstream(istringstream *this)

{
  istream *this_00;
  
  this_00 = (istream *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined ***)this_00 = &PTR__istringstream_001162e0;
  *(undefined ***)(this_00 + 0x78) = &PTR__istringstream_00116308;
  *(undefined ***)(this_00 + 0x10) = &PTR__stringbuf_00116210;
  if (((byte)this_00[0x50] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x60));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 0x10));
  std::istream::~istream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x78));
  operator_delete(this_00);
  return;
}


// ==== 001125f4  std::stringbuf::str  size=308

/* std::stringbuf::str(std::string const&) */

void __thiscall std::stringbuf::str(stringbuf *this,string *param_1)

{
  string *this_00;
  string sVar1;
  char cVar2;
  stringbuf *psVar3;
  ulong uVar4;
  long lVar5;
  stringbuf *psVar6;
  ulong uVar7;
  
  this_00 = (string *)(this + 0x40);
  std::string::operator=(this_00,param_1);
  *(undefined8 *)(this + 0x58) = 0;
  if ((*(uint *)(this + 0x60) >> 3 & 1) != 0) {
    if (((byte)*this_00 & 1) == 0) {
      psVar3 = this + 0x41;
      psVar6 = psVar3 + ((byte)*this_00 >> 1);
    }
    else {
      psVar3 = *(stringbuf **)(this + 0x50);
      psVar6 = psVar3 + *(long *)(this + 0x48);
    }
    *(stringbuf **)(this + 0x58) = psVar6;
    *(stringbuf **)(this + 0x10) = psVar3;
    *(stringbuf **)(this + 0x18) = psVar3;
    *(stringbuf **)(this + 0x20) = psVar6;
  }
  if ((*(uint *)(this + 0x60) >> 4 & 1) != 0) {
    sVar1 = *this_00;
    if (((byte)sVar1 & 1) == 0) {
      uVar7 = (ulong)((byte)sVar1 >> 1);
      *(string **)(this + 0x58) = this_00 + (ulong)((byte)sVar1 >> 1) + 1;
      cVar2 = '\x16';
    }
    else {
      uVar7 = *(ulong *)(this + 0x48);
      cVar2 = ((byte)*(undefined8 *)(this + 0x40) & 0xfe) - 1;
      *(ulong *)(this + 0x58) = *(long *)(this + 0x50) + uVar7;
    }
    std::string::resize((ulong)this_00,cVar2);
    if (((byte)*this_00 & 1) == 0) {
      psVar3 = this + 0x41;
      uVar4 = (ulong)((byte)*this_00 >> 1);
    }
    else {
      uVar4 = *(ulong *)(this + 0x48);
      psVar3 = *(stringbuf **)(this + 0x50);
    }
    *(stringbuf **)(this + 0x28) = psVar3;
    *(stringbuf **)(this + 0x30) = psVar3;
    *(stringbuf **)(this + 0x38) = psVar3 + uVar4;
    if (((byte)this[0x60] & 3) != 0) {
      if (uVar7 >> 0x1f != 0) {
        lVar5 = ((uVar7 - 0x80000000) / 0x7fffffff) * 0x80000000 - (uVar7 - 0x80000000) / 0x7fffffff
        ;
        psVar3 = psVar3 + lVar5 + 0x7fffffff;
        uVar7 = (uVar7 - lVar5) - 0x7fffffff;
        *(stringbuf **)(this + 0x30) = psVar3;
      }
      if (uVar7 != 0) {
        *(stringbuf **)(this + 0x30) = psVar3 + (int)uVar7;
      }
    }
  }
  return;
}


// ==== 00112728  std::getline<char,std::char_traits<char>,std::allocator<char>>  size=320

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
        if (uVar3 == 0xffffffff) goto LAB_00112820;
      }
      else {
        plVar4[3] = (long)(pbVar1 + 1);
        uVar3 = (uint)*pbVar1;
      }
      if (((uVar3 & 0xff) == (uint)param_3) ||
         ((std::string::push_back((char)param_2), (*param_2 & 1) != 0 &&
          (*(long *)(param_2 + 8) == -0x11)))) goto LAB_00112820;
    } while( true );
  }
LAB_00112838:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00112820:
  std::ios_base::clear((int)param_1 + (int)*(undefined8 *)(*(long *)param_1 + -0x18));
  goto LAB_00112838;
}


// ==== 00112868  FUN_00112868  size=180

long * FUN_00112868(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar3 = FUN_00112048((long)param_1,&local_50,param_2);
  plVar4 = (long *)*plVar3;
  bVar1 = plVar4 == (long *)0x0;
  if (bVar1) {
    plVar4 = (long *)operator_new(0x48);
    std::string::string((string *)(plVar4 + 4),(string *)*param_4);
    *(undefined4 *)(plVar4 + 8) = 0;
    plVar4[7] = 0;
    plVar3 = (long *)FUN_0011216c(param_1,local_50,plVar3,plVar4);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar3,bVar1);
  }
  return plVar4;
}


// ==== 0011291c  FUN_0011291c  size=176

long * FUN_0011291c(__tree<std::string,std::less<std::string>,std::allocator<std::string>> *param_1,
                   __tree<std::string,std::less<std::string>,std::allocator<std::string>> *param_2,
                   byte *param_3,long *param_4)

{
  long lVar1;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var2;
  long *plVar3;
  long lVar4;
  long lVar5;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> a_Stack_58 [8];
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  p_Var2 = FUN_001129cc(param_1,param_2,&local_50,a_Stack_58,param_3);
  plVar3 = *(long **)p_Var2;
  if (plVar3 == (long *)0x0) {
    plVar3 = (long *)operator_new(0x38);
    lVar5 = param_4[1];
    lVar4 = *param_4;
    plVar3[6] = param_4[2];
    plVar3[5] = lVar5;
    plVar3[4] = lVar4;
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::__insert_node_at
              (param_1,local_50,(undefined8 *)p_Var2,plVar3);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001129cc  FUN_001129cc  size=728

__tree<std::string,std::less<std::string>,std::allocator<std::string>> *
FUN_001129cc(__tree<std::string,std::less<std::string>,std::allocator<std::string>> *param_1,
            __tree<std::string,std::less<std::string>,std::allocator<std::string>> *param_2,
            undefined8 *param_3,
            __tree<std::string,std::less<std::string>,std::allocator<std::string>> *param_4,
            byte *param_5)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> _Var4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  byte *pbVar9;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var10;
  byte *__s2;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var11;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var12;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var13;
  
  if (param_1 + 8 == param_2) {
LAB_00112a78:
    p_Var11 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)param_2;
    p_Var13 = param_2;
    if (*(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)param_1 !=
        param_2) {
      p_Var10 = p_Var11;
      p_Var12 = param_2;
      if (p_Var11 == (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)0x0)
      {
        do {
          p_Var13 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                     (p_Var12 + 0x10);
          bVar6 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                   p_Var13 == p_Var12;
          p_Var12 = p_Var13;
        } while (bVar6);
      }
      else {
        do {
          p_Var13 = p_Var10;
          p_Var10 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                     (p_Var13 + 8);
        } while (*(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                  (p_Var13 + 8) !=
                 (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)0x0);
      }
      _Var4 = p_Var13[0x20];
      bVar5 = *param_5;
      uVar2 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        uVar2 = *(ulong *)(param_5 + 8);
      }
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var13 + 0x28);
      }
      sVar3 = uVar2;
      if (uVar1 <= uVar2) {
        sVar3 = uVar1;
      }
      if (sVar3 != 0) {
        p_Var10 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                   (p_Var13 + 0x30);
        pbVar9 = *(byte **)(param_5 + 0x10);
        if (((byte)_Var4 & 1) == 0) {
          p_Var10 = p_Var13 + 0x21;
        }
        if ((bVar5 & 1) == 0) {
          pbVar9 = param_5 + 1;
        }
        iVar7 = memcmp(p_Var10,pbVar9,sVar3);
        if (iVar7 != 0) {
          if (-1 < iVar7) goto LAB_00112b60;
          goto LAB_00112b90;
        }
      }
      if (uVar2 <= uVar1) goto LAB_00112b60;
    }
LAB_00112b90:
    p_Var10 = param_2;
    if (p_Var11 == (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)0x0)
    goto LAB_00112bac;
    param_4 = p_Var13 + 8;
LAB_00112b9c:
    *param_3 = p_Var13;
  }
  else {
    _Var4 = param_2[0x20];
    bVar5 = *param_5;
    uVar2 = (ulong)((byte)_Var4 >> 1);
    if (((byte)_Var4 & 1) != 0) {
      uVar2 = *(ulong *)(param_2 + 0x28);
    }
    uVar1 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar1 = *(ulong *)(param_5 + 8);
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    if (sVar3 == 0) {
LAB_00112a70:
      if (uVar1 < uVar2) goto LAB_00112a78;
      if (sVar3 != 0) {
        p_Var13 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                   (param_2 + 0x30);
        __s2 = *(byte **)(param_5 + 0x10);
        goto LAB_00112ab4;
      }
LAB_00112bd4:
      if (uVar2 < uVar1) {
LAB_00112bdc:
        p_Var10 = param_2 + 8;
        p_Var13 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                   p_Var10;
        if (*(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)p_Var10 ==
            (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)0x0) {
          p_Var13 = param_2 + 0x10;
          param_4 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                     p_Var13;
          if (*(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)param_4 !=
              param_2) {
            do {
              lVar8 = *(long *)p_Var13;
              p_Var13 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                        (lVar8 + 0x10);
              param_4 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                         p_Var13;
            } while (*(long *)param_4 != lVar8);
          }
        }
        else {
          do {
            param_4 = p_Var13;
            p_Var13 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                       param_4;
          } while (*(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                    param_4 !=
                   (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)0x0);
        }
        if (param_4 != param_1 + 8) {
          _Var4 = param_4[0x20];
          uVar2 = (ulong)((byte)_Var4 >> 1);
          if (((byte)_Var4 & 1) != 0) {
            uVar2 = *(ulong *)(param_4 + 0x28);
          }
          sVar3 = uVar2;
          if (uVar1 <= uVar2) {
            sVar3 = uVar1;
          }
          if (sVar3 != 0) {
            pbVar9 = *(byte **)(param_5 + 0x10);
            p_Var13 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                       (param_4 + 0x30);
            if ((bVar5 & 1) == 0) {
              pbVar9 = param_5 + 1;
            }
            if (((byte)_Var4 & 1) == 0) {
              p_Var13 = param_4 + 0x21;
            }
            iVar7 = memcmp(pbVar9,p_Var13,sVar3);
            if (iVar7 != 0) {
              if (-1 < iVar7) goto LAB_00112b60;
              goto LAB_00112c88;
            }
          }
          if (uVar2 <= uVar1) {
LAB_00112b60:
            p_Var13 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                      __find_equal<std::string>(param_1,param_3,param_5);
            return p_Var13;
          }
        }
LAB_00112c88:
        p_Var13 = param_4;
        if (*(long *)(param_2 + 8) == 0) {
LAB_00112bac:
          *param_3 = param_2;
          return p_Var10;
        }
        goto LAB_00112b9c;
      }
    }
    else {
      __s2 = *(byte **)(param_5 + 0x10);
      p_Var13 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                 (param_2 + 0x30);
      pbVar9 = __s2;
      if ((bVar5 & 1) == 0) {
        pbVar9 = param_5 + 1;
      }
      p_Var11 = p_Var13;
      if (((byte)_Var4 & 1) == 0) {
        p_Var11 = param_2 + 0x21;
      }
      iVar7 = memcmp(pbVar9,p_Var11,sVar3);
      if (iVar7 == 0) goto LAB_00112a70;
      if (iVar7 < 0) goto LAB_00112a78;
LAB_00112ab4:
      if (((byte)_Var4 & 1) == 0) {
        p_Var13 = param_2 + 0x21;
      }
      if ((bVar5 & 1) == 0) {
        __s2 = param_5 + 1;
      }
      iVar7 = memcmp(p_Var13,__s2,sVar3);
      if (iVar7 == 0) goto LAB_00112bd4;
      if (iVar7 < 0) goto LAB_00112bdc;
    }
    *param_3 = param_2;
    *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)param_4 = param_2;
  }
  return param_4;
}


// ==== 00112ca4  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::__insert_node_at  size=84

/* std::__tree<std::string, std::less<std::string >, std::allocator<std::string >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::__insert_node_at
          (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *this,long param_1
          ,undefined8 *param_2,long *param_3)

{
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = param_1;
  *param_2 = param_3;
  if (**(long **)this != 0) {
    *(long *)this = **(long **)this;
    param_3 = (long *)*param_2;
  }
  __tree_balance_after_insert<std::__tree_node_base<void*>*>(*(long **)(this + 8),param_3);
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return;
}


// ==== 00112cf8  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::__find_equal<std::string>  size=292

/* std::__tree_node_base<void*>*& std::__tree<std::string, std::less<std::string >,
   std::allocator<std::string > >::__find_equal<std::string
   >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string const&) */

__tree<std::string,std::less<std::string>,std::allocator<std::string>> * __thiscall
std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
__find_equal<std::string>
          (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *this,
          undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte *__s1;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> _Var3;
  int iVar4;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var5;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var6;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var7;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *__s1_00;
  
  p_Var5 = this + 8;
  p_Var6 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)p_Var5;
  if (p_Var6 == (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)0x0) {
    *param_1 = p_Var5;
    return p_Var5;
  }
  uVar2 = *(ulong *)(param_2 + 8);
  __s1 = *(byte **)(param_2 + 0x10);
  p_Var5 = this + 8;
  if ((*param_2 & 1) == 0) {
    __s1 = param_2 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
  }
  do {
    while( true ) {
      p_Var7 = p_Var6;
      _Var3 = p_Var7[0x20];
      uVar1 = (ulong)((byte)_Var3 >> 1);
      if (((byte)_Var3 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var7 + 0x28);
      }
      __n = uVar1;
      if (uVar2 <= uVar1) {
        __n = uVar2;
      }
      if (__n == 0) break;
      __s1_00 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                 (p_Var7 + 0x30);
      p_Var6 = __s1_00;
      if (((byte)_Var3 & 1) == 0) {
        p_Var6 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1,p_Var6,__n);
      if (iVar4 == 0) break;
      if (iVar4 < 0) goto LAB_00112d90;
LAB_00112da8:
      if (((byte)_Var3 & 1) == 0) {
        __s1_00 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_00112dc8;
      if (-1 < iVar4) goto LAB_00112de4;
LAB_00112dd0:
      p_Var5 = p_Var7 + 8;
      p_Var6 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)p_Var5;
      if (*(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)p_Var5 ==
          (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)0x0) {
LAB_00112de4:
        *param_1 = p_Var7;
        return p_Var5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                   (p_Var7 + 0x30);
        goto LAB_00112da8;
      }
LAB_00112dc8:
      if (uVar2 <= uVar1) goto LAB_00112de4;
      goto LAB_00112dd0;
    }
LAB_00112d90:
    p_Var5 = p_Var7;
    p_Var6 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)p_Var7;
    if (*(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)p_Var7 ==
        (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)0x0) {
      *param_1 = p_Var7;
      return p_Var7;
    }
  } while( true );
}


// ==== 00112e1c  std::__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>::__find_equal<std::string>  size=292

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string,
   android::hardware::thermal::V2_0::CoolingType>, std::__map_value_compare<std::string,
   std::__value_type<std::string, android::hardware::thermal::V2_0::CoolingType>,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string,
   android::hardware::thermal::V2_0::CoolingType> > >::__find_equal<std::string
   >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string const&) */

__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
* __thiscall
std::
__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
           *this,undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte *__s1;
  __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
  _Var3;
  int iVar4;
  __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
  *p_Var5;
  __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
  *p_Var6;
  __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
  *p_Var7;
  __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
  *__s1_00;
  
  p_Var5 = this + 8;
  p_Var6 = *(__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
             **)p_Var5;
  if (p_Var6 == (__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
                 *)0x0) {
    *param_1 = p_Var5;
    return p_Var5;
  }
  uVar2 = *(ulong *)(param_2 + 8);
  __s1 = *(byte **)(param_2 + 0x10);
  p_Var5 = this + 8;
  if ((*param_2 & 1) == 0) {
    __s1 = param_2 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
  }
  do {
    while( true ) {
      p_Var7 = p_Var6;
      _Var3 = p_Var7[0x20];
      uVar1 = (ulong)((byte)_Var3 >> 1);
      if (((byte)_Var3 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var7 + 0x28);
      }
      __n = uVar1;
      if (uVar2 <= uVar1) {
        __n = uVar2;
      }
      if (__n == 0) break;
      __s1_00 = *(__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
                  **)(p_Var7 + 0x30);
      p_Var6 = __s1_00;
      if (((byte)_Var3 & 1) == 0) {
        p_Var6 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1,p_Var6,__n);
      if (iVar4 == 0) break;
      if (iVar4 < 0) goto LAB_00112eb4;
LAB_00112ecc:
      if (((byte)_Var3 & 1) == 0) {
        __s1_00 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_00112eec;
      if (-1 < iVar4) goto LAB_00112f08;
LAB_00112ef4:
      p_Var5 = p_Var7 + 8;
      p_Var6 = *(__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
                 **)p_Var5;
      if (*(__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
            **)p_Var5 ==
          (__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
           *)0x0) {
LAB_00112f08:
        *param_1 = p_Var7;
        return p_Var5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = *(__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
                    **)(p_Var7 + 0x30);
        goto LAB_00112ecc;
      }
LAB_00112eec:
      if (uVar2 <= uVar1) goto LAB_00112f08;
      goto LAB_00112ef4;
    }
LAB_00112eb4:
    p_Var5 = p_Var7;
    p_Var6 = *(__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
               **)p_Var7;
    if (*(__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
          **)p_Var7 ==
        (__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::CoolingType>>>
         *)0x0) {
      *param_1 = p_Var7;
      return p_Var7;
    }
  } while( true );
}


// ==== 00112f40  std::__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>::__find_equal<std::string>  size=292

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string,
   android::hardware::thermal::V2_0::implementation::SensorInfo>,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   android::hardware::thermal::V2_0::implementation::SensorInfo>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   android::hardware::thermal::V2_0::implementation::SensorInfo> > >::__find_equal<std::string
   >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string const&) */

__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
* __thiscall
std::
__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
           *this,undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte *__s1;
  __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
  _Var3;
  int iVar4;
  __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
  *p_Var5;
  __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
  *p_Var6;
  __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
  *p_Var7;
  __tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
  *__s1_00;
  
  p_Var5 = this + 8;
  p_Var6 = *(__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
             **)p_Var5;
  if (p_Var6 == (__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
                 *)0x0) {
    *param_1 = p_Var5;
    return p_Var5;
  }
  uVar2 = *(ulong *)(param_2 + 8);
  __s1 = *(byte **)(param_2 + 0x10);
  p_Var5 = this + 8;
  if ((*param_2 & 1) == 0) {
    __s1 = param_2 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
  }
  do {
    while( true ) {
      p_Var7 = p_Var6;
      _Var3 = p_Var7[0x20];
      uVar1 = (ulong)((byte)_Var3 >> 1);
      if (((byte)_Var3 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var7 + 0x28);
      }
      __n = uVar1;
      if (uVar2 <= uVar1) {
        __n = uVar2;
      }
      if (__n == 0) break;
      __s1_00 = *(__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
                  **)(p_Var7 + 0x30);
      p_Var6 = __s1_00;
      if (((byte)_Var3 & 1) == 0) {
        p_Var6 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1,p_Var6,__n);
      if (iVar4 == 0) break;
      if (iVar4 < 0) goto LAB_00112fd8;
LAB_00112ff0:
      if (((byte)_Var3 & 1) == 0) {
        __s1_00 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_00113010;
      if (-1 < iVar4) goto LAB_0011302c;
LAB_00113018:
      p_Var5 = p_Var7 + 8;
      p_Var6 = *(__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
                 **)p_Var5;
      if (*(__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
            **)p_Var5 ==
          (__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
           *)0x0) {
LAB_0011302c:
        *param_1 = p_Var7;
        return p_Var5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = *(__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
                    **)(p_Var7 + 0x30);
        goto LAB_00112ff0;
      }
LAB_00113010:
      if (uVar2 <= uVar1) goto LAB_0011302c;
      goto LAB_00113018;
    }
LAB_00112fd8:
    p_Var5 = p_Var7;
    p_Var6 = *(__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
               **)p_Var7;
    if (*(__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
          **)p_Var7 ==
        (__tree<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,android::hardware::thermal::V2_0::implementation::SensorInfo>>>
         *)0x0) {
      *param_1 = p_Var7;
      return p_Var7;
    }
  } while( true );
}


// ==== 00113064  FUN_00113064  size=240

undefined8 FUN_00113064(long param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  void *__s2;
  ulong uVar2;
  byte *__s1;
  byte bVar3;
  int iVar4;
  long *plVar5;
  void *__s1_00;
  
  plVar5 = *(long **)(param_1 + 8);
  if (plVar5 != (long *)0x0) {
    uVar2 = *(ulong *)(param_2 + 8);
    __s1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    do {
      bVar3 = *(byte *)(plVar5 + 4);
      uVar1 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar1 = plVar5[5];
      }
      __n = uVar1;
      if (uVar2 <= uVar1) {
        __n = uVar2;
      }
      if (__n == 0) {
LAB_001130ec:
        if (uVar1 <= uVar2) {
          if (__n != 0) {
            __s1_00 = (void *)plVar5[6];
            goto LAB_001130fc;
          }
LAB_0011311c:
          if (uVar2 <= uVar1) {
            return 1;
          }
LAB_00113124:
          plVar5 = plVar5 + 1;
        }
      }
      else {
        __s1_00 = (void *)plVar5[6];
        __s2 = __s1_00;
        if ((bVar3 & 1) == 0) {
          __s2 = (void *)((long)plVar5 + 0x21);
        }
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) goto LAB_001130ec;
        if (-1 < iVar4) {
LAB_001130fc:
          if ((bVar3 & 1) == 0) {
            __s1_00 = (void *)((long)plVar5 + 0x21);
          }
          iVar4 = memcmp(__s1_00,__s1,__n);
          if (iVar4 == 0) goto LAB_0011311c;
          if (-1 < iVar4) {
            return 1;
          }
          goto LAB_00113124;
        }
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
  return 0;
}


// ==== 00113154  FUN_00113154  size=272

void FUN_00113154(long *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  void *local_70;
  undefined4 *puStack_68;
  undefined4 *local_60;
  void *local_58;
  long *plStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = param_1[1] - *param_1 >> 5;
  uVar6 = lVar5 + 1;
  if (uVar6 >> 0x3b != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_00113260;
  }
  lVar3 = param_1[2] - *param_1;
  plStack_50 = param_1 + 2;
  if ((ulong)(lVar3 >> 5) < 0x3ffffffffffffff) {
    uVar4 = lVar3 >> 4;
    if (uVar6 <= uVar4) {
      uVar6 = uVar4;
    }
    local_58 = (void *)0x0;
    if (uVar6 != 0) {
      if (uVar6 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_001131d8;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar6 = 0x7ffffffffffffff;
LAB_001131d8:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar6 << 5);
  }
  puVar1 = (undefined4 *)((long)local_70 + lVar5 * 0x20);
  local_58 = (void *)((long)local_70 + uVar6 * 0x20);
  *puVar1 = *param_2;
  puStack_68 = puVar1;
  android::hardware::hidl_string::hidl_string
            ((hidl_string *)(puVar1 + 2),(hidl_string *)(param_2 + 2));
  local_60 = puVar1 + 8;
  *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(param_2 + 6);
  FUN_00113264(param_1,&local_70);
  FUN_00113310(&local_70);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_00113260:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00113264  FUN_00113264  size=172

void FUN_00113264(long *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)*param_1;
  if ((undefined4 *)param_1[1] == puVar1) {
    lVar2 = param_2[1];
  }
  else {
    lVar2 = param_2[1];
    puVar3 = (undefined4 *)param_1[1];
    do {
      puVar4 = puVar3 + -8;
      *(undefined4 *)(lVar2 + -0x20) = *puVar4;
      android::hardware::hidl_string::hidl_string
                ((hidl_string *)(lVar2 + -0x18),(hidl_string *)(puVar3 + -6));
      *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(puVar3 + -2);
      lVar2 = param_2[1] + -0x20;
      param_2[1] = lVar2;
      puVar3 = puVar4;
    } while (puVar1 != puVar4);
    puVar1 = (undefined4 *)*param_1;
  }
  *param_1 = lVar2;
  param_2[1] = puVar1;
  lVar2 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar2;
  lVar2 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar2;
  *param_2 = param_2[1];
  return;
}


// ==== 00113310  FUN_00113310  size=84

void FUN_00113310(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
    param_1[2] = lVar2 + -0x20;
    android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar2 + -0x18));
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 00113364  FUN_00113364  size=112

void FUN_00113364(undefined8 *param_1)

{
  hidl_string *this;
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  pvVar2 = (void *)param_1[1];
  pvVar1 = pvVar3;
  if (pvVar2 != pvVar3) {
    do {
      this = (hidl_string *)((long)pvVar2 + -0x50);
      pvVar2 = (void *)((long)pvVar2 + -0x58);
      android::hardware::hidl_string::~hidl_string(this);
    } while (pvVar3 != pvVar2);
    pvVar1 = (void *)*param_1;
  }
  param_1[1] = pvVar3;
  operator_delete(pvVar1);
  return;
}


// ==== 001133d4  FUN_001133d4  size=304

void FUN_001133d4(long *param_1,undefined4 *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 auStack_60 [2];
  undefined4 *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar4 = (param_1[1] - *param_1 >> 3) * 0x2e8ba2e8ba2e8ba3;
  uVar1 = lVar4 + 1;
  if (uVar1 < 0x2e8ba2e8ba2e8bb) {
    lVar7 = param_1[2] - *param_1 >> 3;
    uVar6 = 0x2e8ba2e8ba2e8ba;
    if (((ulong)(lVar7 * 0x2e8ba2e8ba2e8ba3) < 0x1745d1745d1745d) &&
       (uVar5 = lVar7 * 0x5d1745d1745d1746, uVar6 = uVar1, uVar1 <= uVar5)) {
      uVar6 = uVar5;
    }
    FUN_00113504(auStack_60,uVar6,lVar4,param_1 + 2);
    puVar3 = local_50;
    *local_50 = *param_2;
    android::hardware::hidl_string::hidl_string
              ((hidl_string *)(local_50 + 2),(hidl_string *)(param_2 + 2));
    uVar8 = *(undefined8 *)(param_2 + 0x11);
    uVar10 = *(undefined8 *)(param_2 + 0x10);
    uVar9 = *(undefined8 *)(param_2 + 0xe);
    uVar12 = *(undefined8 *)(param_2 + 0xc);
    uVar11 = *(undefined8 *)(param_2 + 10);
    uVar14 = *(undefined8 *)(param_2 + 8);
    uVar13 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(puVar3 + 0x13) = *(undefined8 *)(param_2 + 0x13);
    *(undefined8 *)(puVar3 + 0x11) = uVar8;
    *(undefined8 *)(puVar3 + 0x10) = uVar10;
    *(undefined8 *)(puVar3 + 0xe) = uVar9;
    *(undefined8 *)(puVar3 + 0xc) = uVar12;
    *(undefined8 *)(puVar3 + 10) = uVar11;
    *(undefined8 *)(puVar3 + 8) = uVar14;
    *(undefined8 *)(puVar3 + 6) = uVar13;
    local_50 = local_50 + 0x16;
    FUN_0011357c(param_1,auStack_60);
    FUN_0011363c(auStack_60);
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


// ==== 00113504  FUN_00113504  size=120

void FUN_00113504(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x2e8ba2e8ba2e8ba < param_2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_2 * 0x58);
  }
  pvVar2 = (void *)((long)pvVar1 + param_3 * 0x58);
  *param_1 = pvVar1;
  param_1[1] = pvVar2;
  param_1[2] = pvVar2;
  param_1[3] = (void *)((long)pvVar1 + param_2 * 0x58);
  return;
}


// ==== 0011357c  FUN_0011357c  size=192

void FUN_0011357c(long *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)*param_1;
  if ((undefined4 *)param_1[1] == puVar1) {
    lVar2 = param_2[1];
  }
  else {
    lVar2 = param_2[1];
    puVar3 = (undefined4 *)param_1[1];
    do {
      puVar4 = puVar3 + -0x16;
      *(undefined4 *)(lVar2 + -0x58) = *puVar4;
      android::hardware::hidl_string::hidl_string
                ((hidl_string *)(lVar2 + -0x50),(hidl_string *)(puVar3 + -0x14));
      uVar5 = *(undefined8 *)(puVar3 + -5);
      uVar7 = *(undefined8 *)(puVar3 + -6);
      uVar6 = *(undefined8 *)(puVar3 + -8);
      uVar9 = *(undefined8 *)(puVar3 + -0xe);
      uVar8 = *(undefined8 *)(puVar3 + -0x10);
      uVar11 = *(undefined8 *)(puVar3 + -10);
      uVar10 = *(undefined8 *)(puVar3 + -0xc);
      *(undefined8 *)(lVar2 + -0xc) = *(undefined8 *)(puVar3 + -3);
      *(undefined8 *)(lVar2 + -0x14) = uVar5;
      *(undefined8 *)(lVar2 + -0x38) = uVar9;
      *(undefined8 *)(lVar2 + -0x40) = uVar8;
      *(undefined8 *)(lVar2 + -0x28) = uVar11;
      *(undefined8 *)(lVar2 + -0x30) = uVar10;
      *(undefined8 *)(lVar2 + -0x18) = uVar7;
      *(undefined8 *)(lVar2 + -0x20) = uVar6;
      lVar2 = param_2[1] + -0x58;
      param_2[1] = lVar2;
      puVar3 = puVar4;
    } while (puVar1 != puVar4);
    puVar1 = (undefined4 *)*param_1;
  }
  *param_1 = lVar2;
  param_2[1] = puVar1;
  lVar2 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar2;
  lVar2 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar2;
  *param_2 = param_2[1];
  return;
}


// ==== 0011363c  FUN_0011363c  size=84

void FUN_0011363c(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
    param_1[2] = lVar2 + -0x58;
    android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar2 + -0x50));
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 00113690  _GLOBAL__sub_I_thermal_helper.cpp  size=712

void _GLOBAL__sub_I_thermal_helper_cpp(void)

{
  undefined4 uVar1;
  long lVar2;
  void *pvVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  ostream *poVar8;
  long lVar9;
  string local_80 [16];
  void *local_70;
  string local_68;
  undefined7 uStack_67;
  long lStack_60;
  void *local_58;
  ulong local_50;
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_48 = 0;
  local_40 = (void *)0x0;
  local_50 = 0;
  std::string::string<decltype(nullptr)>(&local_68,"/sys/devices/system/cpu/present");
  uVar5 = android::base::ReadFileToString(&local_68,(string *)&local_50,false);
  if (((byte)local_68 & 1) != 0) {
    operator_delete(local_58);
  }
  if ((uVar5 & 1) == 0) {
    iVar4 = android::base::GetMinimumLogSeverity();
    if (iVar4 < 5) {
      puVar7 = (undefined4 *)__errno();
      uVar1 = *puVar7;
      android::base::LogMessage::LogMessage
                ((LogMessage *)&local_68,"vendor/oculus/device/monterey/thermal/thermal-helper.cpp",
                 0x41,0,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
      poVar8 = (ostream *)android::base::LogMessage::stream();
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,0x105876,0x20);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar8,0x10616a,0x1f);
      android::base::LogMessage::~LogMessage((LogMessage *)&local_68);
      lVar9 = 0;
      *puVar7 = uVar1;
    }
    else {
      lVar9 = 0;
    }
    goto LAB_00113824;
  }
  std::string::string<decltype(nullptr)>(local_80,"-");
  android::base::Split((string *)&local_50,local_80);
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (lStack_60 - (long)CONCAT71(uStack_67,local_68) == 0x30) {
    uVar5 = std::stoul((string *)CONCAT71(uStack_67,local_68),(ulong *)0x0,10);
    uVar6 = std::stoul((string *)(CONCAT71(uStack_67,local_68) + 0x18),(ulong *)0x0,10);
    if (uVar6 < uVar5) {
      iVar4 = android::base::GetMinimumLogSeverity();
      if (iVar4 < 5) {
        puVar7 = (undefined4 *)__errno();
        uVar1 = *puVar7;
        android::base::LogMessage::LogMessage
                  ((LogMessage *)local_80,"vendor/oculus/device/monterey/thermal/thermal-helper.cpp"
                   ,0x4c,0,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
        poVar8 = (ostream *)android::base::LogMessage::stream();
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,0x105cde,0x27);
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,uVar5);
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,0x105e59,3);
        std::ostream::operator<<(poVar8,uVar6);
        android::base::LogMessage::~LogMessage((LogMessage *)local_80);
        *puVar7 = uVar1;
      }
LAB_00113810:
      lVar9 = 0;
    }
    else {
      lVar9 = (uVar6 - uVar5) + 1;
    }
  }
  else {
    iVar4 = android::base::GetMinimumLogSeverity();
    if (4 < iVar4) goto LAB_00113810;
    puVar7 = (undefined4 *)__errno();
    uVar1 = *puVar7;
    android::base::LogMessage::LogMessage
              ((LogMessage *)local_80,"vendor/oculus/device/monterey/thermal/thermal-helper.cpp",
               0x46,0,4,"android.hardware.thermal@2.0-service.monterey",0xffffffff);
    poVar8 = (ostream *)android::base::LogMessage::stream();
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,0x1059c8,0x28);
    uVar5 = local_50 >> 1 & 0x7f;
    pvVar3 = (void *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      uVar5 = local_48;
      pvVar3 = local_40;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar8,(long)pvVar3,uVar5);
    android::base::LogMessage::~LogMessage((LogMessage *)local_80);
    lVar9 = 0;
    *puVar7 = uVar1;
  }
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)&local_68);
LAB_00113824:
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  DAT_00117968 = lVar9;
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00113958  __cmptf2  size=212

ulong __cmptf2(undefined1 param_1 [16],undefined1 param_2 [16])

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar6 = param_2._8_8_;
  uVar5 = param_2._0_8_;
  uVar4 = param_1._8_8_;
  uVar3 = param_1._0_8_;
  uVar2 = 1;
  bVar1 = uVar3 != 0;
  if ((uVar4 & 0x7fffffffffffffff) != 0x7fff000000000000) {
    bVar1 = 0x7fff000000000000 < (uVar4 & 0x7fffffffffffffff);
  }
  if (!bVar1) {
    bVar1 = uVar5 != 0;
    if ((uVar6 & 0x7fffffffffffffff) != 0x7fff000000000000) {
      bVar1 = 0x7fff000000000000 < (uVar6 & 0x7fffffffffffffff);
    }
    if (!bVar1) {
      if ((uVar5 == 0 && uVar3 == 0) &&
          ((param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0 &&
          (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)) {
        return 0;
      }
      if ((long)(uVar6 & uVar4) < 0) {
        bVar1 = uVar5 < uVar3;
        if (uVar4 != uVar6) {
          bVar1 = (long)uVar6 < (long)uVar4;
        }
        if (bVar1) {
          return 0xffffffff;
        }
      }
      else {
        bVar1 = uVar3 < uVar5;
        if (uVar4 != uVar6) {
          bVar1 = (long)uVar4 < (long)uVar6;
        }
        if (bVar1) {
          return 0xffffffff;
        }
      }
      uVar2 = (ulong)(uVar3 != uVar5 || uVar4 != uVar6);
    }
  }
  return uVar2;
}


// ==== 00113a2c  __gttf2  size=212

ulong __gttf2(undefined1 param_1 [16],undefined1 param_2 [16])

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar6 = param_2._8_8_;
  uVar5 = param_2._0_8_;
  uVar4 = param_1._8_8_;
  uVar3 = param_1._0_8_;
  uVar2 = 0xffffffff;
  bVar1 = uVar3 != 0;
  if ((uVar4 & 0x7fffffffffffffff) != 0x7fff000000000000) {
    bVar1 = 0x7fff000000000000 < (uVar4 & 0x7fffffffffffffff);
  }
  if (!bVar1) {
    bVar1 = uVar5 != 0;
    if ((uVar6 & 0x7fffffffffffffff) != 0x7fff000000000000) {
      bVar1 = 0x7fff000000000000 < (uVar6 & 0x7fffffffffffffff);
    }
    if (!bVar1) {
      if ((uVar5 == 0 && uVar3 == 0) &&
          ((param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0 &&
          (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)) {
        return 0;
      }
      if ((long)(uVar6 & uVar4) < 0) {
        bVar1 = uVar5 < uVar3;
        if (uVar4 != uVar6) {
          bVar1 = (long)uVar6 < (long)uVar4;
        }
        if (bVar1) {
          return 0xffffffff;
        }
      }
      else {
        bVar1 = uVar3 < uVar5;
        if (uVar4 != uVar6) {
          bVar1 = (long)uVar4 < (long)uVar6;
        }
        if (bVar1) {
          return 0xffffffff;
        }
      }
      uVar2 = (ulong)(uVar3 != uVar5 || uVar4 != uVar6);
    }
  }
  return uVar2;
}


// ==== 00113b00  __unordtf2  size=72

byte __unordtf2(undefined1 param_1 [16],undefined1 param_2 [16])

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = param_1._8_8_ & 0x7fffffffffffffff;
  uVar4 = param_2._8_8_ & 0x7fffffffffffffff;
  bVar1 = param_1._0_8_ != 0;
  if (uVar3 != 0x7fff000000000000) {
    bVar1 = 0x7fff000000000000 < uVar3;
  }
  bVar2 = param_2._0_8_ != 0;
  if (uVar4 != 0x7fff000000000000) {
    bVar2 = 0x7fff000000000000 < uVar4;
  }
  return bVar1 | bVar2;
}


// ==== 00113b48  __floatditf  size=116

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] __floatditf(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  ulong uVar7;
  
  if (param_1 != 0) {
    uVar1 = -param_1;
    if (-1 < (long)param_1) {
      uVar1 = param_1;
    }
    uVar7 = (ulong)((int)LZCOUNT(uVar1) + 0x31);
    uVar2 = 0;
    if (uVar7 != 0) {
      uVar2 = uVar1 >> (-uVar7 & 0x3f);
    }
    bVar6 = (long)(uVar7 - 0x40) < 0;
    uVar3 = uVar1 << (uVar7 & 0x3f);
    if (bVar6) {
      uVar3 = uVar2;
    }
    lVar4 = 0;
    if (bVar6) {
      lVar4 = uVar1 << (uVar7 & 0x3f);
    }
    auVar5._8_8_ = (uVar3 ^ 0x1000000000000) + ((ulong)(0x403e - (int)LZCOUNT(uVar1)) << 0x30) |
                   param_1 & 0x8000000000000000;
    auVar5._0_8_ = lVar4;
    return auVar5;
  }
  return _DAT_001055b0;
}


// ==== 00113bbc  __multf3  size=1248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] __multf3(undefined1 param_1 [16],undefined1 param_2 [16])

{
  int iVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  bool bVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  int iVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  
  uVar31 = param_2._8_8_;
  uVar20 = param_2._0_8_;
  uVar23 = param_1._8_8_;
  uVar25 = param_1._0_8_;
  uVar19 = param_1._14_2_ & 0x7fff;
  uVar15 = uVar31 & 0xffffffffffff;
  uVar27 = uVar23 & 0xffffffffffff;
  uVar28 = uVar25 >> 0x20;
  uVar14 = uVar23 >> 0x20 & 0xffff;
  uVar21 = param_2._14_2_ & 0x7fff;
  uVar34 = uVar20 >> 0x11;
  uVar18 = (uVar31 ^ uVar23) & 0x8000000000000000;
  uVar13 = uVar20 >> 0x31 | uVar15 << 0xf;
  uVar24 = uVar31 >> 0x11 & 0x7fffffff;
  if ((uVar19 - 1 < 0x7ffe) && (uVar21 - 1 < 0x7ffe)) {
    iVar32 = 0;
  }
  else {
    uVar33 = uVar23 & 0x7fffffffffffffff;
    bVar12 = uVar25 == 0;
    if (uVar33 != 0x7fff000000000000) {
      bVar12 = uVar33 < 0x7fff000000000000;
    }
    if (!bVar12) {
      auVar3._8_8_ = uVar23 | 0x800000000000;
      auVar3._0_8_ = uVar25;
      return auVar3;
    }
    uVar23 = uVar31 & 0x7fffffffffffffff;
    bVar12 = uVar20 == 0;
    if (uVar23 != 0x7fff000000000000) {
      bVar12 = uVar23 < 0x7fff000000000000;
    }
    if (!bVar12) {
      auVar4._8_8_ = uVar31 | 0x800000000000;
      auVar4._0_8_ = uVar20;
      return auVar4;
    }
    if (uVar25 == 0 && uVar33 == 0x7fff000000000000) {
      if (uVar20 == 0 && (param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)
      {
        return _DAT_001055e0;
      }
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar18 | 0x7fff000000000000;
      return auVar7 << 0x40;
    }
    if (uVar20 == 0 && uVar23 == 0x7fff000000000000) {
      if (uVar25 == 0 && (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)
      {
        return _DAT_001055e0;
      }
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar18 | 0x7fff000000000000;
      return auVar9 << 0x40;
    }
    if (uVar25 == 0 && (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0) {
      auVar10._8_8_ = 0;
      auVar10._0_8_ = uVar18;
      return auVar10 << 0x40;
    }
    if (uVar20 == 0 && (param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0) {
      auVar11._8_8_ = 0;
      auVar11._0_8_ = uVar18;
      return auVar11 << 0x40;
    }
    if (uVar33 >> 0x30 == 0) {
      bVar12 = (param_1 & (undefined1  [16])0xffffffffffff) == (undefined1  [16])0x0;
      uVar28 = uVar25;
      if (!bVar12) {
        uVar28 = uVar27;
      }
      iVar32 = (int)LZCOUNT(uVar28) + (uint)bVar12 * 0x40;
      uVar14 = (ulong)(iVar32 - 0xf);
      iVar32 = 0x10 - iVar32;
      uVar31 = uVar25 << (uVar14 & 0x3f);
      uVar33 = uVar27 << (uVar14 & 0x3f);
      uVar28 = 0;
      if (uVar14 != 0) {
        uVar28 = uVar25 >> (-uVar14 & 0x3f);
      }
      uVar27 = uVar25 << (uVar14 & 0x3f);
      uVar25 = 0;
      if ((long)(uVar14 - 0x40) < 0) {
        uVar27 = uVar28 | uVar33;
        uVar25 = uVar31;
      }
      uVar28 = uVar25 >> 0x20;
      uVar14 = uVar27 >> 0x20;
    }
    else {
      iVar32 = 0;
    }
    if (uVar23 >> 0x30 == 0) {
      bVar12 = (param_2 & (undefined1  [16])0xffffffffffff) == (undefined1  [16])0x0;
      uVar34 = uVar20;
      if (!bVar12) {
        uVar34 = uVar15;
      }
      iVar1 = (int)LZCOUNT(uVar34) + (uint)bVar12 * 0x40;
      uVar13 = (ulong)(iVar1 - 0xf);
      iVar32 = (iVar32 - iVar1) + 0x10;
      uVar34 = 0;
      if (uVar13 != 0) {
        uVar34 = uVar20 >> (-uVar13 & 0x3f);
      }
      uVar24 = uVar20 << (uVar13 & 0x3f);
      uVar23 = uVar20 << (uVar13 & 0x3f);
      uVar20 = 0;
      if ((long)(uVar13 - 0x40) < 0) {
        uVar23 = uVar34 | uVar15 << (uVar13 & 0x3f);
        uVar20 = uVar24;
      }
      uVar34 = uVar20 >> 0x11;
      uVar24 = uVar23 >> 0x11;
      uVar13 = uVar20 >> 0x31 | uVar23 << 0xf;
    }
  }
  uVar14 = uVar14 | 0x10000;
  uVar34 = uVar34 & 0xffffffff;
  uVar29 = (ulong)(uint)((int)uVar20 << 0xf);
  uVar27 = uVar27 & 0xffffffff;
  uVar25 = uVar25 & 0xffffffff;
  uVar13 = uVar13 & 0xffffffff;
  uVar16 = uVar24 & 0x7fffffff | 0x80000000;
  iVar32 = uVar19 + uVar21 + iVar32;
  uVar24 = uVar34 * uVar25 + uVar29 * uVar28;
  uVar20 = uVar34 * uVar28 + uVar29 * uVar27;
  uVar23 = uVar20 + uVar13 * uVar25;
  uVar17 = (ulong)CARRY8(uVar34 * uVar28,uVar29 * uVar27) + (ulong)CARRY8(uVar20,uVar13 * uVar25);
  uVar31 = uVar34 * uVar27 + uVar29 * uVar14;
  uVar33 = uVar31 + uVar13 * uVar28;
  uVar15 = uVar33 + uVar16 * uVar25;
  uVar2 = uVar16 * uVar27 + uVar13 * uVar14;
  uVar20 = uVar24 << 0x20;
  uVar22 = uVar29 * uVar25 + uVar20;
  uVar35 = uVar24 >> 0x20 | (ulong)CARRY8(uVar34 * uVar25,uVar29 * uVar28) << 0x20;
  uVar24 = uVar23 + uVar35;
  uVar26 = uVar15 >> 0x20 |
           (ulong)CARRY8(uVar34 * uVar27,uVar29 * uVar14) + (ulong)CARRY8(uVar31,uVar13 * uVar28) +
           (ulong)CARRY8(uVar33,uVar16 * uVar25) << 0x20;
  uVar15 = uVar15 << 0x20;
  uVar35 = (ulong)CARRY8(uVar23,uVar35) + (ulong)CARRY8(uVar24,uVar15);
  uVar15 = (ulong)CARRY8(uVar29 * uVar25,uVar20) + uVar24 + uVar15;
  uVar24 = uVar13 * uVar27 + uVar34 * uVar14;
  uVar23 = uVar24 + uVar16 * uVar28;
  uVar31 = uVar23 + uVar17;
  uVar25 = uVar2 << 0x20;
  uVar33 = uVar31 + uVar25;
  uVar29 = uVar33 + uVar26;
  uVar20 = uVar29 + uVar35;
  uVar27 = (ulong)CARRY8(uVar13 * uVar27,uVar34 * uVar14) + (ulong)CARRY8(uVar24,uVar16 * uVar28) +
           (ulong)CARRY8(uVar23,uVar17) + uVar16 * uVar14 +
           (uVar2 >> 0x20 | (ulong)CARRY8(uVar16 * uVar27,uVar13 * uVar14) << 0x20) +
           (ulong)CARRY8(uVar31,uVar25) + (ulong)CARRY8(uVar33,uVar26) +
           (ulong)CARRY8(uVar29,uVar35);
  uVar19 = iVar32 - 0x3fff;
  if ((uVar27 >> 0x30 & 1) == 0) {
    uVar27 = uVar20 >> 0x3f | uVar27 * 2;
    uVar20 = uVar15 >> 0x3f | uVar20 * 2;
    uVar15 = uVar22 >> 0x3f | uVar15 * 2;
    uVar22 = uVar22 * 2;
  }
  else {
    uVar19 = iVar32 - 0x3ffe;
  }
  if (0x7ffe < (int)uVar19) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar18 | 0x7fff000000000000;
    return auVar6 << 0x40;
  }
  if ((int)uVar19 < 1) {
    uVar28 = (ulong)(1 - uVar19);
    if (0x7f < 1 - uVar19) {
      auVar8._8_8_ = 0;
      auVar8._0_8_ = uVar18;
      return auVar8 << 0x40;
    }
    uVar14 = -uVar28;
    lVar30 = 0x80 - uVar28;
    uVar25 = uVar20 << (uVar14 & 0x3f);
    uVar34 = 0;
    if ((long)(0x40 - uVar28) < 0) {
      uVar34 = uVar25;
    }
    uVar13 = 0;
    if (lVar30 != 0) {
      uVar13 = uVar22 >> (-lVar30 & 0x3fU);
    }
    uVar24 = 0;
    if (lVar30 != 0) {
      uVar24 = uVar20 >> (-lVar30 & 0x3fU);
    }
    bVar12 = (long)(0x40 - uVar28) < 0;
    uVar33 = uVar27 << (uVar14 & 0x3f);
    uVar23 = uVar22 << (uVar14 & 0x3f);
    uVar31 = uVar15 << (uVar14 & 0x3f);
    uVar14 = uVar23;
    if (bVar12) {
      uVar14 = uVar13 | uVar31;
    }
    uVar13 = 0;
    if (bVar12) {
      uVar13 = uVar23;
    }
    if (bVar12) {
      uVar25 = uVar24 | uVar33;
    }
    uVar24 = uVar20 >> (uVar28 & 0x3f);
    uVar20 = 0;
    if (uVar28 != 0) {
      uVar20 = uVar31;
    }
    uVar23 = 0;
    if (uVar28 != 0) {
      uVar23 = uVar33;
    }
    bVar12 = (long)(uVar28 - 0x40) < 0;
    uVar31 = uVar15 >> (uVar28 & 0x3f);
    if (bVar12) {
      uVar31 = uVar22 >> (uVar28 & 0x3f) | uVar20;
    }
    uVar20 = 0;
    if (bVar12) {
      uVar20 = uVar15 >> (uVar28 & 0x3f);
    }
    uVar15 = uVar25 | uVar20;
    uVar20 = uVar27 >> (uVar28 & 0x3f);
    if (bVar12) {
      uVar20 = uVar24 | uVar23;
    }
    uVar22 = uVar34 | uVar31 | (ulong)(uVar13 != 0 || uVar14 != 0);
    uVar34 = 0;
    if (bVar12) {
      uVar34 = uVar27 >> (uVar28 & 0x3f);
    }
  }
  else {
    uVar34 = uVar27 & 0xffffffffffff | (ulong)uVar19 << 0x30;
  }
  bVar12 = uVar22 == 0;
  if (uVar15 != 0x8000000000000000) {
    bVar12 = -1 < (long)uVar15;
  }
  uVar34 = uVar34 | uVar18;
  if (bVar12) {
    if (uVar22 != 0 || uVar15 != 0x8000000000000000) goto LAB_00113f60;
    bVar12 = CARRY8(uVar20,uVar20 & 1);
    uVar20 = uVar20 + (uVar20 & 1);
  }
  else {
    bVar12 = 0xfffffffffffffffe < uVar20;
    uVar20 = uVar20 + 1;
  }
  uVar34 = uVar34 + bVar12;
LAB_00113f60:
  auVar5._8_8_ = uVar34;
  auVar5._0_8_ = uVar20;
  return auVar5;
}


// ==== 0011409c  __subtf3  size=28

void __subtf3(undefined1 param_1 [16],undefined1 param_2 [16])

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = param_2._8_8_ ^ 0x8000000000000000;
  auVar1._0_8_ = param_2._0_8_;
  __addtf3(param_1,auVar1);
  return;
}


// ==== 001140b8  __addtf3  size=1244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] __addtf3(undefined1 param_1 [16],undefined1 param_2 [16])

{
  undefined1 auVar1 [16];
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  
  uVar7 = param_2._8_8_;
  uVar5 = param_2._0_8_;
  uVar9 = param_1._8_8_;
  uVar11 = param_1._0_8_;
  uVar10 = uVar9 & 0x7fffffffffffffff;
  uVar17 = (uVar10 - 1) + (ulong)(uVar11 != 0);
  uVar8 = uVar7 & 0x7fffffffffffffff;
  bVar2 = uVar11 == 0;
  if (uVar17 != 0x7ffeffffffffffff) {
    bVar2 = 0x7ffeffffffffffff < uVar17;
  }
  uVar17 = (uVar8 - 1) + (ulong)(uVar5 != 0);
  if (bVar2) {
LAB_00114238:
    bVar2 = uVar11 == 0;
    if (uVar10 != 0x7fff000000000000) {
      bVar2 = uVar10 < 0x7fff000000000000;
    }
    uVar17 = uVar11;
    if (!bVar2) {
      uVar14 = uVar9 | 0x800000000000;
      goto LAB_00114560;
    }
    bVar2 = uVar5 == 0;
    if (uVar8 != 0x7fff000000000000) {
      bVar2 = uVar8 < 0x7fff000000000000;
    }
    if (!bVar2) {
      uVar17 = uVar5;
      uVar14 = uVar7 | 0x800000000000;
      goto LAB_00114560;
    }
    if (uVar11 == 0 && uVar10 == 0x7fff000000000000) {
      uVar14 = uVar9;
      if (uVar5 == uVar11 && (uVar7 ^ uVar9) == 0x8000000000000000) {
        uVar17 = _DAT_001055e0;
        uVar14 = _UNK_001055e8;
      }
      goto LAB_00114560;
    }
    uVar17 = uVar5;
    uVar14 = uVar7;
    if (uVar5 == 0 && uVar8 == 0x7fff000000000000) goto LAB_00114560;
    if (uVar11 == 0 && (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0) {
      if (uVar5 == 0 && (param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0) {
        uVar17 = uVar5 & uVar11;
        uVar14 = uVar7 & uVar9;
      }
      goto LAB_00114560;
    }
    uVar17 = uVar11;
    uVar14 = uVar9;
    if (uVar5 == 0 && (param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)
    goto LAB_00114560;
  }
  else {
    bVar2 = uVar5 != 0;
    if (uVar17 != 0x7ffeffffffffffff) {
      bVar2 = uVar17 < 0x7ffeffffffffffff;
    }
    if (!bVar2) goto LAB_00114238;
  }
  bVar2 = uVar11 < uVar5;
  if (uVar8 != uVar10) {
    bVar2 = uVar10 < uVar8;
  }
  uVar8 = uVar5;
  uVar10 = uVar7;
  if (!bVar2) {
    uVar8 = uVar11;
    uVar10 = uVar9;
    uVar9 = uVar7;
    uVar11 = uVar5;
  }
  uVar5 = uVar10 >> 0x30 & 0x7fff;
  uVar13 = (ushort)(uVar9 >> 0x30) & 0x7fff;
  uVar17 = uVar10 & 0xffffffffffff;
  if ((int)uVar5 == 0) {
    uVar5 = uVar8;
    if (uVar17 != 0) {
      uVar5 = uVar17;
    }
    iVar3 = (int)LZCOUNT(uVar5) + (uint)(uVar17 == 0) * 0x40;
    uVar15 = (ulong)(iVar3 - 0xf);
    uVar7 = uVar8 << (uVar15 & 0x3f);
    uVar14 = uVar17 << (uVar15 & 0x3f);
    uVar17 = uVar8 << (uVar15 & 0x3f);
    uVar5 = 0;
    if (uVar15 != 0) {
      uVar5 = uVar8 >> (-uVar15 & 0x3f);
    }
    bVar2 = (long)(uVar15 - 0x40) < 0;
    uVar8 = 0;
    if (bVar2) {
      uVar8 = uVar7;
    }
    if (bVar2) {
      uVar17 = uVar5 | uVar14;
    }
    uVar5 = (ulong)(0x10 - iVar3);
  }
  uVar7 = uVar9 & 0xffffffffffff;
  if ((uVar9 & 0x7fff000000000000) == 0) {
    uVar14 = uVar9 & 0xffffffffffff;
    uVar7 = uVar11;
    if (uVar14 != 0) {
      uVar7 = uVar14;
    }
    iVar3 = (int)LZCOUNT(uVar7) + (uint)(uVar14 == 0) * 0x40;
    uVar16 = (ulong)(iVar3 - 0xf);
    uVar4 = uVar11 << (uVar16 & 0x3f);
    uVar7 = uVar11 << (uVar16 & 0x3f);
    uVar15 = 0;
    if (uVar16 != 0) {
      uVar15 = uVar11 >> (-uVar16 & 0x3f);
    }
    bVar2 = (long)(uVar16 - 0x40) < 0;
    uVar11 = 0;
    if (bVar2) {
      uVar11 = uVar4;
    }
    if (bVar2) {
      uVar7 = uVar15 | uVar14 << (uVar16 & 0x3f);
    }
    uVar13 = 0x10 - iVar3;
  }
  uVar17 = uVar8 >> 0x3d | uVar17 << 3;
  uVar15 = uVar11 << 3;
  iVar3 = (int)uVar5;
  uVar13 = iVar3 - uVar13;
  uVar14 = (ulong)uVar13;
  uVar11 = uVar11 >> 0x3d | uVar7 << 3 | 0x8000000000000;
  if (uVar13 == 0) {
LAB_001141f8:
    if (-1 < (long)(uVar10 ^ uVar9)) goto LAB_00114204;
LAB_00114354:
    uVar9 = uVar8 * 8 - uVar15;
    uVar11 = (uVar17 | 0x8000000000000) - (uVar11 + (uVar8 * 8 < uVar15));
    uVar17 = _DAT_001055b0;
    uVar14 = _UNK_001055b8;
    if (uVar9 == 0 && uVar11 == 0) goto LAB_00114560;
    if (uVar11 >> 0x33 == 0) {
      uVar8 = uVar9;
      if (uVar11 != 0) {
        uVar8 = uVar11;
      }
      uVar13 = ((int)LZCOUNT(uVar8) + (uint)(uVar11 == 0) * 0x40) - 0xc;
      uVar5 = (ulong)uVar13;
      uVar7 = uVar9 << (uVar5 & 0x3f);
      uVar17 = uVar11 << (uVar5 & 0x3f);
      uVar8 = 0;
      if (uVar5 != 0) {
        uVar8 = uVar9 >> (-uVar5 & 0x3f);
      }
      bVar2 = (long)(uVar5 - 0x40) < 0;
      uVar11 = uVar9 << (uVar5 & 0x3f);
      uVar9 = 0;
      if (bVar2) {
        uVar9 = uVar7;
      }
      if (bVar2) {
        uVar11 = uVar8 | uVar17;
      }
      uVar5 = (ulong)(iVar3 - uVar13);
    }
LAB_001143bc:
    uVar13 = (uint)uVar5;
  }
  else {
    if (uVar13 < 0x80) {
      uVar7 = 0;
      if (0x80 - uVar14 != 0) {
        uVar7 = uVar15 >> (-(0x80 - uVar14) & 0x3f);
      }
      uVar16 = uVar15 << (-uVar14 & 0x3f);
      uVar18 = uVar11 << (-uVar14 & 0x3f);
      bVar2 = (long)(0x40 - uVar14) < 0;
      uVar4 = uVar16;
      if (bVar2) {
        uVar4 = uVar7 | uVar18;
      }
      uVar7 = 0;
      if (bVar2) {
        uVar7 = uVar16;
      }
      uVar12 = uVar11 >> (uVar14 & 0x3f);
      uVar16 = 0;
      if (uVar14 != 0) {
        uVar16 = uVar18;
      }
      bVar2 = (long)(uVar14 - 0x40) < 0;
      uVar18 = uVar11 >> (uVar14 & 0x3f);
      if (bVar2) {
        uVar18 = uVar15 >> (uVar14 & 0x3f) | uVar16;
      }
      uVar11 = 0;
      if (bVar2) {
        uVar11 = uVar12;
      }
      uVar15 = uVar18 | (uVar7 != 0 || uVar4 != 0);
      goto LAB_001141f8;
    }
    uVar11 = 0;
    uVar15 = 1;
    if ((long)(uVar10 ^ uVar9) < 0) goto LAB_00114354;
LAB_00114204:
    uVar9 = uVar15 + uVar8 * 8;
    uVar11 = uVar11 + (uVar17 | 0x8000000000000) + (ulong)CARRY8(uVar15,uVar8 * 8);
    if ((uVar11 >> 0x34 & 1) == 0) goto LAB_001143bc;
    uVar8 = uVar11 << 0x3f;
    uVar11 = uVar11 >> 1;
    uVar9 = uVar9 >> 1 | uVar8 | uVar9 & 1;
    uVar13 = iVar3 + 1;
    uVar5 = (ulong)uVar13;
  }
  if (0x7ffe < (int)uVar13) {
    uVar17 = 0;
    uVar14 = uVar10 & 0x8000000000000000 | 0x7fff000000000000;
    goto LAB_00114560;
  }
  uVar10 = uVar10 & 0x8000000000000000;
  if ((int)uVar5 < 1) {
    uVar13 = 1 - (int)uVar5;
    uVar17 = (ulong)uVar13;
    lVar6 = (long)(int)uVar13;
    uVar8 = 0;
    if (0x80 - lVar6 != 0) {
      uVar8 = uVar9 >> (-(0x80 - lVar6) & 0x3fU);
    }
    bVar2 = 0x40 - lVar6 < 0;
    uVar7 = uVar9 << (-lVar6 & 0x3fU);
    uVar5 = uVar7;
    if (bVar2) {
      uVar5 = uVar8 | uVar11 << (-lVar6 & 0x3fU);
    }
    uVar8 = 0;
    if (bVar2) {
      uVar8 = uVar7;
    }
    uVar14 = uVar11 >> (uVar17 & 0x3f);
    uVar7 = 0;
    if (uVar17 != 0) {
      uVar7 = uVar11 << (-uVar17 & 0x3f);
    }
    uVar15 = uVar11 >> (uVar17 & 0x3f);
    uVar11 = 0;
    if ((long)(uVar17 - 0x40) < 0) {
      uVar15 = uVar9 >> (uVar17 & 0x3f) | uVar7;
      uVar11 = uVar14;
    }
    uVar9 = uVar15 | (uVar8 != 0 || uVar5 != 0);
    uVar5 = 0;
  }
  uVar13 = (uint)uVar9 & 7;
  uVar17 = uVar9 >> 3 | uVar11 << 0x3d;
  uVar14 = uVar11 >> 3 & 0xffffffffffff | uVar10 | uVar5 << 0x30;
  iVar3 = __fe_getround();
  if (iVar3 == 2) {
    bVar2 = uVar10 == 0;
LAB_0011453c:
    uVar11 = (ulong)(byte)(bVar2 & (uVar9 & 7) != 0);
    bVar2 = CARRY8(uVar17,uVar11);
    uVar17 = uVar17 + uVar11;
    uVar14 = uVar14 + bVar2;
LAB_00114550:
    if ((uVar9 & 7) == 0) goto LAB_00114560;
  }
  else {
    if (iVar3 == 1) {
      bVar2 = uVar10 != 0;
      goto LAB_0011453c;
    }
    if (iVar3 != 0) goto LAB_00114550;
    uVar11 = (ulong)(4 < uVar13);
    bVar2 = CARRY8(uVar17,uVar11);
    uVar17 = uVar17 + uVar11;
    uVar14 = uVar14 + bVar2;
    if (uVar13 != 4) goto LAB_00114550;
    bVar2 = CARRY8(uVar17 & 1,uVar17);
    uVar17 = (uVar17 & 1) + uVar17;
    uVar14 = uVar14 + bVar2;
  }
  __fe_raise_inexact();
LAB_00114560:
  auVar1._8_8_ = uVar14;
  auVar1._0_8_ = uVar17;
  return auVar1;
}


// ==== 00114594  __fe_getround  size=44

undefined4 __fe_getround(void)

{
  ulong uVar1;
  
  uVar1 = fpcr;
  uVar1 = (uVar1 >> 0x16 & 3) - 1;
  if (uVar1 < 3) {
    return *(undefined4 *)(&DAT_00106190 + uVar1 * 4);
  }
  return 0;
}


// ==== 001145c0  __fe_raise_inexact  size=20

undefined8 __fe_raise_inexact(void)

{
  ulong uVar1;
  
  uVar1 = fpsr;
  fpsr = uVar1 | 0x10;
  return 0;
}


// ==== 001145e0  FUN_001145e0  size=20

void FUN_001145e0(void)

{
  (*(code *)PTR_00116618)();
  return;
}


