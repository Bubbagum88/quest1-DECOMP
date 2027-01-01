// lib64_libperfstreamprovider.so decompiled by Ghidra; functions in address order

// ==== 0010fbc4  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_0011e450);
  return;
}


// ==== 0010fbd0  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 0010fbd8  android::sp<HealthInfoCallback>::~sp  size=32

/* android::sp<HealthInfoCallback>::~sp() */

void __thiscall android::sp<HealthInfoCallback>::~sp(sp<HealthInfoCallback> *this)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 0010fbf8  android::sp<android::hardware::health::V2_0::IHealth>::~sp  size=32

/* android::sp<android::hardware::health::V2_0::IHealth>::~sp() */

void __thiscall
android::sp<android::hardware::health::V2_0::IHealth>::~sp
          (sp<android::hardware::health::V2_0::IHealth> *this)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 0010fc18  PerfStream::BatteryStats::name  size=12

/* PerfStream::BatteryStats::name() */

char * PerfStream::BatteryStats::name(void)

{
  return "BatteryStats";
}


// ==== 0010fc24  PerfStream::BatteryStats::sampleRate  size=12

/* PerfStream::BatteryStats::sampleRate() */

undefined1  [16] PerfStream::BatteryStats::sampleRate(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 1;
  auVar1._0_8_ = 10000;
  return auVar1;
}


// ==== 0010fc30  PerfStream::BatteryStats::acquireResources  size=564

/* PerfStream::BatteryStats::acquireResources(PerfStream::NotificationRouter,
   PerfStream::ClockReader&) */

undefined4
PerfStream::BatteryStats::acquireResources
          (long param_1,long *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  void *pvVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  code *pcVar6;
  undefined4 uVar7;
  long *local_c0 [2];
  void *local_b0;
  undefined8 local_a8;
  undefined1 local_88;
  __value_func<void()> a_Stack_80 [32];
  __value_func<void()> *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar4 = PerfStream::ClockReader::getSteadyTime();
  *(undefined8 *)(param_1 + 0x728) = uVar4;
  if (DAT_00120f40 == (long *)0x0) {
    android::hardware::health::V2_0::get_health_service(&local_a8);
    android::sp<android::hardware::health::V2_0::IHealth>::operator=
              ((sp<android::hardware::health::V2_0::IHealth> *)&DAT_00120f40,&local_a8);
    plVar5 = (long *)CONCAT44(local_a8._4_4_,(int)local_a8);
    if (plVar5 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar5 + *(long *)(*plVar5 + -0x18)));
    }
    if (DAT_00120f40 == (long *)0x0) {
      xrlogger::Log(3,"PerfStream","BatteryStats: health not initialized or service died",param_4,
                    param_5,param_6,param_7,param_8);
      uVar7 = 0;
      goto LAB_0010fe14;
    }
  }
  plVar5 = (long *)operator_new(0x50);
  std::__function::__value_func<void()>::__value_func(a_Stack_80,param_2);
  android::RefBase::RefBase((RefBase *)(plVar5 + 8));
  puVar1 = PTR_vtable_0011f7b8 + 0xc0;
  *plVar5 = (long)(PTR_vtable_0011f7b8 + 0x18);
  plVar5[8] = (long)puVar1;
  std::__function::__value_func<void()>::__value_func
            ((__value_func<void()> *)(plVar5 + 2),(long *)a_Stack_80);
  android::sp<HealthInfoCallback>::operator=((sp<HealthInfoCallback> *)&DAT_00120f38,plVar5);
  if (a_Stack_80 == local_60) {
    pcVar6 = *(code **)(*(long *)local_60 + 0x20);
LAB_0010fd2c:
    (*pcVar6)();
  }
  else if (local_60 != (__value_func<void()> *)0x0) {
    pcVar6 = *(code **)(*(long *)local_60 + 0x28);
    goto LAB_0010fd2c;
  }
  plVar5 = DAT_00120f40;
  local_c0[0] = DAT_00120f38;
  if (DAT_00120f38 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)DAT_00120f38 + *(long *)(*DAT_00120f38 + -0x18)));
  }
  (**(code **)(*plVar5 + 0x68))(&local_a8,plVar5,local_c0);
  if (local_c0[0] != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_c0[0] + *(long *)(*local_c0[0] + -0x18)));
  }
  local_88 = 1;
  if ((int)local_a8 == 0) {
    uVar7 = 1;
    xrlogger::Log(1,"PerfStream","PerfStream successfully registered for health info notifications",
                  param_4,param_5,param_6,param_7,param_8);
  }
  else {
    android::hardware::Status::description();
    pvVar2 = (void *)((ulong)local_c0 | 1);
    if (((ulong)local_c0[0] & 1) != 0) {
      pvVar2 = local_b0;
    }
    xrlogger::Log(3,"PerfStream",
                  "registerThermalCallback failed unable to registerCallback on healthInfo, status: %s"
                  ,pvVar2,param_5,param_6,param_7,param_8);
    if (((ulong)local_c0[0] & 1) != 0) {
      operator_delete(local_b0);
    }
    uVar7 = 0;
  }
  android::hardware::details::return_status::~return_status((return_status *)&local_a8);
LAB_0010fe14:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar7;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010fe64  android::sp<android::hardware::health::V2_0::IHealth>::operator=  size=100

/* android::sp<android::hardware::health::V2_0::IHealth>::TEMPNAMEPLACEHOLDERVALUE(android::sp<android::hardware::health::V2_0::IHealth>&&)
    */

sp<android::hardware::health::V2_0::IHealth> * __thiscall
android::sp<android::hardware::health::V2_0::IHealth>::operator=
          (sp<android::hardware::health::V2_0::IHealth> *this,undefined8 *param_1)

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


// ==== 0010fec8  android::sp<HealthInfoCallback>::operator=  size=116

/* android::sp<HealthInfoCallback>::TEMPNAMEPLACEHOLDERVALUE(HealthInfoCallback*) */

sp<HealthInfoCallback> * __thiscall
android::sp<HealthInfoCallback>::operator=(sp<HealthInfoCallback> *this,long *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)param_1 + *(long *)(*param_1 + -0x18)));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(long **)this = param_1;
  return this;
}


// ==== 0010ff3c  PerfStream::BatteryStats::sample  size=1076

/* PerfStream::BatteryStats::sample(PerfStream::ClockReader&) */

void __thiscall
PerfStream::BatteryStats::sample
          (undefined8 *param_1,BatteryStats *this,undefined8 param_3,ulong param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9)

{
  int iVar1;
  int iVar2;
  long lVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  char *pcVar9;
  code *pcVar10;
  long lVar11;
  float fVar12;
  long local_1b8;
  int local_1ac;
  int local_1a8 [8];
  undefined1 local_188;
  int local_184;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined1 uStack_160;
  undefined7 uStack_15f;
  undefined8 local_158;
  int local_150 [8];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined **local_e0;
  int *piStack_d8;
  int *local_d0;
  undefined ***local_c0;
  undefined **local_b0;
  int *piStack_a8;
  long *local_a0;
  undefined ***local_90;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  if (DAT_00120f40 == (long *)0x0) {
    xrlogger::Log(3,"PerfStream","BatteryStats: health not initialized",param_5,param_6,param_7,
                  param_8,param_9);
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    goto LAB_0010fffc;
  }
  (**(code **)(*DAT_00120f40 + 0x78))(local_1a8);
  local_188 = 1;
  if ((local_1a8[0] == 0) && (android::hardware::details::return_status::assertOk(), local_184 == 0)
     ) {
    lVar8 = PerfStream::ClockReader::getSteadyTime();
    lVar11 = *(long *)(this + 0x728);
    local_1ac = 0;
    local_1b8 = -1;
    if (DAT_00120f40 == (long *)0x0) {
      pcVar9 = "BatteryStats: health not initialized";
      goto LAB_0010ffc0;
    }
    piStack_a8 = &local_1ac;
    local_a0 = &local_1b8;
    local_b0 = &PTR____base_0011e630;
    local_90 = &local_b0;
    (**(code **)(*DAT_00120f40 + 0x88))(local_150,DAT_00120f40,&local_b0);
    if (&local_b0 == local_90) {
      pcVar10 = (code *)(*local_90)[4];
LAB_001100bc:
      (*pcVar10)();
    }
    else if (local_90 != (undefined ***)0x0) {
      pcVar10 = (code *)(*local_90)[5];
      goto LAB_001100bc;
    }
    local_130 = CONCAT71(local_130._1_7_,1);
    if (local_1ac == 0 && local_150[0] == 0) {
      android::hardware::details::return_status::~return_status((return_status *)local_150);
      local_110 = 0;
      uStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      uStack_120 = 0;
      local_150[2] = 0;
      local_150[3] = 0;
      local_150[0] = 0;
      local_150[1] = 0;
      local_150[6] = 0;
      local_150[7] = 0;
      local_150[4] = 0;
      local_150[5] = 0;
      android::hardware::hidl_string::hidl_string((hidl_string *)&uStack_118);
      local_108 = 0;
      local_100 = 0;
      local_f0 = 0;
      uStack_e8 = 0x100000000;
      uStack_f8 = 0x100000000;
      if (DAT_00120f40 == (long *)0x0) {
        xrlogger::Log(3,"PerfStream","BatteryStats: health not initialized",param_5,param_6,param_7,
                      param_8,param_9);
LAB_00110348:
        *(undefined1 *)param_1 = 0;
        *(undefined1 *)(param_1 + 6) = 0;
      }
      else {
        piStack_d8 = &local_1ac;
        local_e0 = &PTR____base_0011e678;
        local_d0 = local_150;
        local_c0 = &local_e0;
        (**(code **)(*DAT_00120f40 + 0xc0))(&local_180,DAT_00120f40,&local_e0);
        if (&local_e0 == local_c0) {
          pcVar10 = (code *)(*local_c0)[4];
LAB_001101c4:
          (*pcVar10)();
        }
        else if (local_c0 != (undefined ***)0x0) {
          pcVar10 = (code *)(*local_c0)[5];
          goto LAB_001101c4;
        }
        uStack_160 = 1;
        if (local_1ac == 0 && (int)local_180 == 0) {
          android::hardware::details::return_status::~return_status((return_status *)&local_180);
          dVar4 = DAT_0010afc0;
          iVar1 = *(int *)(this + 0x78);
          iVar2 = *(int *)(this + 0x7c);
          fVar12 = *(float *)(this + 0x80);
          *(float *)(this + (long)*(int *)(this + 0xdc) * 4 + 0x404) = (float)local_150[7];
          *(float *)(this + (long)*(int *)(this + 0xdc) * 4 + 0xe4) =
               (float)((double)local_1b8 / dVar4);
          if (*(int *)(this + 0xe0) < 200) {
            *(int *)(this + 0xe0) = *(int *)(this + 0xe0) + 1;
          }
          *(int *)(this + 0xdc) = (*(int *)(this + 0xdc) + 0xc9) % 200;
          if ((lVar8 - lVar11 < 601000000000 &&
              ((local_150[3] == iVar2 && local_150[4] == iVar1) && fVar12 == (float)local_150[6]))
              && ((DAT_00120f48 ^ 0xff) & 1) == 0) goto LAB_00110348;
          DAT_00120f48 = 1;
          std::string::string<decltype(nullptr)>((string *)&local_180,"HealthInfo",param_4);
          std::string::string<decltype(nullptr)>((string *)&local_168,"BatteryCollector",param_4);
          uVar7 = local_170;
          uVar6 = uStack_178;
          uVar5 = local_180;
          local_180 = 0;
          uStack_178 = 0;
          local_170 = 0;
          param_1[2] = uVar7;
          param_1[1] = uVar6;
          *param_1 = uVar5;
          param_1[5] = local_158;
          param_1[4] = CONCAT71(uStack_15f,uStack_160);
          param_1[3] = local_168;
          *(undefined1 *)(param_1 + 6) = 1;
        }
        else {
          xrlogger::Log(1,"PerfStream","getHealthInfo() failed",param_5,param_6,param_7,param_8,
                        param_9);
          *(undefined1 *)param_1 = 0;
          *(undefined1 *)(param_1 + 6) = 0;
          android::hardware::details::return_status::~return_status((return_status *)&local_180);
        }
      }
      android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::~hidl_vec
                ((hidl_vec<android::hardware::health::V2_0::StorageInfo> *)&local_f0);
      android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::~hidl_vec
                ((hidl_vec<android::hardware::health::V2_0::DiskStats> *)&local_100);
      android::hardware::hidl_string::~hidl_string((hidl_string *)&uStack_118);
    }
    else {
      xrlogger::Log(1,"PerfStream","getCurrentNow() failed",param_5,param_6,param_7,param_8,param_9)
      ;
      *(undefined1 *)param_1 = 0;
      *(undefined1 *)(param_1 + 6) = 0;
      android::hardware::details::return_status::~return_status((return_status *)local_150);
    }
  }
  else {
    pcVar9 = "BatteryStats: health->update() failed";
LAB_0010ffc0:
    xrlogger::Log(3,"PerfStream",pcVar9,param_5,param_6,param_7,param_8,param_9);
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 6) = 0;
  }
  android::hardware::details::return_status::~return_status((return_status *)local_1a8);
LAB_0010fffc:
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110370  std::string::string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void * __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  size_t __n;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  char *pcVar7;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  string *psVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  int iStack_1ac;
  int aiStack_1a8 [8];
  undefined1 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  byte abStack_108 [16];
  void *pvStack_f8;
  byte bStack_f0;
  void *pvStack_e0;
  char cStack_d8;
  undefined **ppuStack_d0;
  int *piStack_c8;
  undefined8 *puStack_c0;
  undefined ***pppuStack_b0;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  __n = strlen(param_1);
  if (__n < 0xfffffffffffffff0) {
    if (__n < 0x17) {
      psVar12 = this + 1;
      *this = SUB41((int)__n << 1,0);
      if (__n == 0) {
        pvVar4 = (void *)0x0;
        goto LAB_001103ec;
      }
    }
    else {
      uVar13 = __n + 0x10 & 0xfffffffffffffff0;
      psVar12 = (string *)operator_new(uVar13);
      *(size_t *)(this + 8) = __n;
      *(string **)(this + 0x10) = psVar12;
      *(ulong *)this = uVar13 | 1;
    }
    pvVar4 = memcpy(psVar12,param_1,__n);
LAB_001103ec:
    psVar12[__n] = (string)0x0;
    return pvVar4;
  }
  auVar21 = std::__basic_string_common<true>::__throw_length_error();
  plVar5 = auVar21._0_8_;
  pcStack_88 = PerfStream::BatteryStats::snapshot;
  lVar3 = tpidr_el0;
  lStack_98 = *(long *)(lVar3 + 0x28);
  puStack_90 = &stack0xffffffffffffffd0;
  if ((param_2 & 1) != 0) {
    pcVar7 = "BatteryStats: force sampled in snapshot";
    puStack_90 = &stack0xffffffffffffffd0;
    xrlogger::Log(1,"PerfStream","BatteryStats: force sampled in snapshot",in_x3,in_x4,in_x5,in_x6,
                  in_x7);
    (**(code **)(*plVar5 + 0x30))(abStack_108,plVar5,auVar21._8_8_);
    param_2 = (ulong)pcVar7;
    if (cStack_d8 != '\0') {
      if ((bStack_f0 & 1) != 0) {
        operator_delete(pvStack_e0);
        param_2 = (ulong)pcVar7;
      }
      if ((abStack_108[0] & 1) != 0) {
        operator_delete(pvStack_f8);
      }
    }
  }
  if ((int)plVar5[0x1c] == 0) {
    uVar11 = 0;
    goto LAB_0011088c;
  }
  iStack_1ac = 0;
  uStack_140 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  android::hardware::hidl_string::hidl_string((hidl_string *)&uStack_148);
  uStack_138 = 0;
  uStack_130 = 0;
  uStack_120 = 0;
  uStack_128 = 0x100000000;
  uStack_118 = 0x100000000;
  if (DAT_00120f40 == (long *)0x0) {
    xrlogger::Log(3,"PerfStream","BatteryStats: health not initialized",in_x3,in_x4,in_x5,in_x6,
                  in_x7);
LAB_001105a8:
    uVar11 = 0;
  }
  else {
    piStack_c8 = &iStack_1ac;
    ppuStack_d0 = &PTR____base_0011e678;
    puStack_c0 = &uStack_180;
    pppuStack_b0 = &ppuStack_d0;
    (**(code **)(*DAT_00120f40 + 0xc0))(aiStack_1a8,DAT_00120f40,&ppuStack_d0);
    if (&ppuStack_d0 == pppuStack_b0) {
      pcVar8 = (code *)(*pppuStack_b0)[4];
LAB_00110570:
      (*pcVar8)();
    }
    else if (pppuStack_b0 != (undefined ***)0x0) {
      pcVar8 = (code *)(*pppuStack_b0)[5];
      goto LAB_00110570;
    }
    uStack_188 = 1;
    if (iStack_1ac != 0 || aiStack_1a8[0] != 0) {
      xrlogger::Log(1,"PerfStream","getHealthInfo() failed",in_x3,in_x4,in_x5,in_x6,in_x7);
      android::hardware::details::return_status::~return_status((return_status *)aiStack_1a8);
      goto LAB_001105a8;
    }
    android::hardware::details::return_status::~return_status((return_status *)aiStack_1a8);
    *(bool *)(plVar5 + 2) = uStack_178._4_4_ == 2 || uStack_178._4_4_ == 5;
    *(int *)((long)plVar5 + 0x7c) = uStack_178._4_4_;
    *(undefined4 *)(plVar5 + 0xf) = (undefined4)uStack_170;
    std::string::assign((char *)(plVar5 + 0xc));
    std::string::assign((char *)(plVar5 + 9));
    if ((char)uStack_180 != '\0') {
      PerfStream::append((byte *)(plVar5 + 3),"AC",param_2);
    }
    if (uStack_180._1_1_ != '\0') {
      PerfStream::append((byte *)(plVar5 + 3),"USB",param_2);
    }
    if (uStack_180._2_1_ != '\0') {
      PerfStream::append((byte *)(plVar5 + 3),"WIRELESS",param_2);
    }
    psVar12 = (string *)(plVar5 + 3);
    if (((byte)*psVar12 & 1) == 0) {
      if ((byte)*psVar12 >> 1 == 0) {
LAB_0011069c:
        std::string::assign((char *)psVar12);
      }
    }
    else if (plVar5[4] == 0) goto LAB_0011069c;
    std::string::operator=((string *)(plVar5 + 6),psVar12);
    fVar15 = *(float *)(plVar5 + 0x11);
    *(int *)((long)plVar5 + 0x84) = (int)plVar5[0x10];
    *(float *)(plVar5 + 0x10) = (float)(int)uStack_168;
    fVar14 = (float)uStack_158._4_4_ / 1000.0;
    if (fVar15 != fVar14) {
      *(float *)(plVar5 + 0x11) = fVar14;
      *(float *)((long)plVar5 + 0x8c) = fVar15;
      fVar15 = fVar14;
    }
    fVar14 = *(float *)(plVar5 + 0x12);
    fVar16 = (float)(int)uStack_150 / 1000.0;
    if (fVar14 != fVar16) {
      *(float *)(plVar5 + 0x12) = fVar16;
      *(float *)((long)plVar5 + 0x94) = fVar14;
      fVar14 = fVar16;
    }
    if ((DAT_00120f49 & 1) == 0) {
      DAT_00120f49 = 1;
      *(float *)((long)plVar5 + 0x84) = (float)(int)uStack_168;
      *(float *)((long)plVar5 + 0x8c) = fVar15;
      *(float *)((long)plVar5 + 0x94) = fVar14;
    }
    *(undefined8 *)((long)plVar5 + 0xc4) = 0;
    *(undefined8 *)((long)plVar5 + 0xbc) = 0;
    *(undefined8 *)((long)plVar5 + 0xd4) = 0;
    *(undefined8 *)((long)plVar5 + 0xcc) = 0;
    *(undefined4 *)(plVar5 + 0x13) = (undefined4)uStack_158;
    iVar9 = (*(int *)((long)plVar5 + 0xdc) + 199) % 200;
    iVar1 = (int)plVar5[0x1c];
    fVar15 = *(float *)((long)plVar5 + (long)iVar9 * 4 + 0xe4);
    *(ulong *)((long)plVar5 + 0xa4) = CONCAT44(fVar15,fVar15);
    *(ulong *)((long)plVar5 + 0x9c) = CONCAT44(fVar15,fVar15);
    fVar14 = *(float *)((long)plVar5 + (long)iVar9 * 4 + 0x404);
    *(ulong *)((long)plVar5 + 0xb4) = CONCAT44(fVar14,fVar14);
    *(ulong *)((long)plVar5 + 0xac) = CONCAT44(fVar14,fVar14);
    fVar16 = fVar15;
    fVar17 = fVar14;
    if (1 < iVar1) {
      iVar9 = iVar9 + 199;
      iVar10 = iVar1 + -1;
      fVar19 = fVar15;
      fVar18 = fVar14;
      do {
        iVar2 = iVar9 % 200;
        iVar9 = iVar9 + -1;
        fVar16 = *(float *)((long)plVar5 + (long)iVar2 * 4 + 0xe4) + fVar16;
        *(float *)(plVar5 + 0x15) = fVar16;
        fVar20 = *(float *)((long)plVar5 + (long)iVar2 * 4 + 0xe4);
        if (fVar19 <= fVar20) {
          fVar20 = fVar19;
        }
        fVar19 = fVar20;
        *(float *)((long)plVar5 + 0xa4) = fVar19;
        fVar20 = *(float *)((long)plVar5 + (long)iVar2 * 4 + 0xe4);
        if (fVar20 <= fVar15) {
          fVar20 = fVar15;
        }
        fVar15 = fVar20;
        *(float *)(plVar5 + 0x14) = fVar15;
        fVar17 = *(float *)((long)plVar5 + (long)iVar2 * 4 + 0x404) + fVar17;
        *(float *)(plVar5 + 0x17) = fVar17;
        fVar20 = *(float *)((long)plVar5 + (long)iVar2 * 4 + 0x404);
        if (fVar18 <= fVar20) {
          fVar20 = fVar18;
        }
        fVar18 = fVar20;
        *(float *)((long)plVar5 + 0xb4) = fVar18;
        fVar20 = *(float *)((long)plVar5 + (long)iVar2 * 4 + 0x404);
        if (fVar20 <= fVar14) {
          fVar20 = fVar14;
        }
        fVar14 = fVar20;
        iVar10 = iVar10 + -1;
        *(float *)(plVar5 + 0x16) = fVar14;
      } while (iVar10 != 0);
    }
    *(float *)(plVar5 + 0x15) = fVar16 / (float)iVar1;
    *(float *)(plVar5 + 0x17) = fVar17 / (float)iVar1;
    lVar6 = PerfStream::ClockReader::getSteadyTime();
    plVar5[0xe5] = lVar6;
    uVar11 = 1;
  }
  android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::~hidl_vec
            ((hidl_vec<android::hardware::health::V2_0::StorageInfo> *)&uStack_120);
  android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::~hidl_vec
            ((hidl_vec<android::hardware::health::V2_0::DiskStats> *)&uStack_130);
  android::hardware::hidl_string::~hidl_string((hidl_string *)&uStack_148);
LAB_0011088c:
  if (*(long *)(lVar3 + 0x28) == lStack_98) {
    return (void *)(ulong)uVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110408  PerfStream::BatteryStats::snapshot  size=1212

/* PerfStream::BatteryStats::snapshot(PerfStream::ClockReader&, bool) */

undefined4 __thiscall
PerfStream::BatteryStats::snapshot
          (BatteryStats *this,undefined8 param_1,char *param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  int iVar2;
  long lVar3;
  float fVar4;
  undefined8 uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  string *psVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int local_17c;
  int aiStack_178 [8];
  undefined1 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0;
  void *local_b0;
  char local_a8;
  undefined **local_a0;
  int *local_98;
  undefined8 *puStack_90;
  undefined ***local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (((ulong)param_2 & 1) != 0) {
    param_2 = "BatteryStats: force sampled in snapshot";
    xrlogger::Log(1,"PerfStream","BatteryStats: force sampled in snapshot",param_3,param_4,param_5,
                  param_6,param_7);
    (**(code **)(*(long *)this + 0x30))(local_d8,this,param_1);
    if (local_a8 != '\0') {
      if ((local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
      if ((local_d8[0] & 1) != 0) {
        operator_delete(local_c8);
      }
    }
  }
  if (*(int *)(this + 0xe0) == 0) {
    uVar9 = 0;
    goto LAB_0011088c;
  }
  local_17c = 0;
  local_110 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_148 = 0;
  local_150 = 0;
  local_138 = 0;
  local_140 = 0;
  android::hardware::hidl_string::hidl_string((hidl_string *)&uStack_118);
  local_108 = 0;
  local_100 = 0;
  uStack_f0 = 0;
  local_f8 = 0x100000000;
  local_e8 = 0x100000000;
  if (DAT_00120f40 == (long *)0x0) {
    xrlogger::Log(3,"PerfStream","BatteryStats: health not initialized",param_3,param_4,param_5,
                  param_6,param_7);
LAB_001105a8:
    uVar9 = 0;
  }
  else {
    local_98 = &local_17c;
    local_a0 = &PTR____base_0011e678;
    puStack_90 = &local_150;
    local_80 = &local_a0;
    (**(code **)(*DAT_00120f40 + 0xc0))(aiStack_178,DAT_00120f40,&local_a0);
    if (&local_a0 == local_80) {
      pcVar6 = (code *)(*local_80)[4];
LAB_00110570:
      (*pcVar6)();
    }
    else if (local_80 != (undefined ***)0x0) {
      pcVar6 = (code *)(*local_80)[5];
      goto LAB_00110570;
    }
    local_158 = 1;
    if (local_17c != 0 || aiStack_178[0] != 0) {
      xrlogger::Log(1,"PerfStream","getHealthInfo() failed",param_3,param_4,param_5,param_6,param_7)
      ;
      android::hardware::details::return_status::~return_status((return_status *)aiStack_178);
      goto LAB_001105a8;
    }
    android::hardware::details::return_status::~return_status((return_status *)aiStack_178);
    this[0x10] = (BatteryStats)(uStack_148._4_4_ == 2 || uStack_148._4_4_ == 5);
    *(int *)(this + 0x7c) = uStack_148._4_4_;
    *(undefined4 *)(this + 0x78) = (undefined4)local_140;
    std::string::assign((char *)(this + 0x60));
    std::string::assign((char *)(this + 0x48));
    if ((char)local_150 != '\0') {
      append((byte *)(this + 0x18),"AC",(ulong)param_2);
    }
    if (local_150._1_1_ != '\0') {
      append((byte *)(this + 0x18),"USB",(ulong)param_2);
    }
    if (local_150._2_1_ != '\0') {
      append((byte *)(this + 0x18),"WIRELESS",(ulong)param_2);
    }
    psVar10 = (string *)(this + 0x18);
    if (((byte)*psVar10 & 1) == 0) {
      if ((byte)*psVar10 >> 1 == 0) {
LAB_0011069c:
        std::string::assign((char *)psVar10);
      }
    }
    else if (*(long *)(this + 0x20) == 0) goto LAB_0011069c;
    std::string::operator=((string *)(this + 0x30),psVar10);
    fVar12 = *(float *)(this + 0x88);
    *(undefined4 *)(this + 0x84) = *(undefined4 *)(this + 0x80);
    *(float *)(this + 0x80) = (float)(int)local_138;
    fVar11 = (float)uStack_128._4_4_ / 1000.0;
    if (fVar12 != fVar11) {
      *(float *)(this + 0x88) = fVar11;
      *(float *)(this + 0x8c) = fVar12;
      fVar12 = fVar11;
    }
    fVar11 = *(float *)(this + 0x90);
    fVar13 = (float)(int)local_120 / 1000.0;
    if (fVar11 != fVar13) {
      *(float *)(this + 0x90) = fVar13;
      *(float *)(this + 0x94) = fVar11;
      fVar11 = fVar13;
    }
    if ((DAT_00120f49 & 1) == 0) {
      DAT_00120f49 = 1;
      *(float *)(this + 0x84) = (float)(int)local_138;
      *(float *)(this + 0x8c) = fVar12;
      *(float *)(this + 0x94) = fVar11;
    }
    *(undefined8 *)(this + 0xc4) = 0;
    *(undefined8 *)(this + 0xbc) = 0;
    *(undefined8 *)(this + 0xd4) = 0;
    *(undefined8 *)(this + 0xcc) = 0;
    *(undefined4 *)(this + 0x98) = (undefined4)uStack_128;
    iVar7 = (*(int *)(this + 0xdc) + 199) % 200;
    iVar1 = *(int *)(this + 0xe0);
    fVar12 = *(float *)(this + (long)iVar7 * 4 + 0xe4);
    *(ulong *)(this + 0xa4) = CONCAT44(fVar12,fVar12);
    *(ulong *)(this + 0x9c) = CONCAT44(fVar12,fVar12);
    fVar11 = *(float *)(this + (long)iVar7 * 4 + 0x404);
    *(ulong *)(this + 0xb4) = CONCAT44(fVar11,fVar11);
    *(ulong *)(this + 0xac) = CONCAT44(fVar11,fVar11);
    fVar13 = fVar12;
    fVar14 = fVar11;
    if (1 < iVar1) {
      iVar7 = iVar7 + 199;
      iVar8 = iVar1 + -1;
      fVar16 = fVar12;
      fVar15 = fVar11;
      do {
        iVar2 = iVar7 % 200;
        iVar7 = iVar7 + -1;
        fVar13 = *(float *)(this + (long)iVar2 * 4 + 0xe4) + fVar13;
        *(float *)(this + 0xa8) = fVar13;
        fVar4 = *(float *)(this + (long)iVar2 * 4 + 0xe4);
        if (fVar16 <= *(float *)(this + (long)iVar2 * 4 + 0xe4)) {
          fVar4 = fVar16;
        }
        fVar16 = fVar4;
        *(float *)(this + 0xa4) = fVar16;
        fVar4 = *(float *)(this + (long)iVar2 * 4 + 0xe4);
        if (*(float *)(this + (long)iVar2 * 4 + 0xe4) <= fVar12) {
          fVar4 = fVar12;
        }
        fVar12 = fVar4;
        *(float *)(this + 0xa0) = fVar12;
        fVar14 = *(float *)(this + (long)iVar2 * 4 + 0x404) + fVar14;
        *(float *)(this + 0xb8) = fVar14;
        fVar4 = *(float *)(this + (long)iVar2 * 4 + 0x404);
        if (fVar15 <= *(float *)(this + (long)iVar2 * 4 + 0x404)) {
          fVar4 = fVar15;
        }
        fVar15 = fVar4;
        *(float *)(this + 0xb4) = fVar15;
        fVar4 = *(float *)(this + (long)iVar2 * 4 + 0x404);
        if (*(float *)(this + (long)iVar2 * 4 + 0x404) <= fVar11) {
          fVar4 = fVar11;
        }
        fVar11 = fVar4;
        iVar8 = iVar8 + -1;
        *(float *)(this + 0xb0) = fVar11;
      } while (iVar8 != 0);
    }
    *(float *)(this + 0xa8) = fVar13 / (float)iVar1;
    *(float *)(this + 0xb8) = fVar14 / (float)iVar1;
    uVar5 = PerfStream::ClockReader::getSteadyTime();
    *(undefined8 *)(this + 0x728) = uVar5;
    uVar9 = 1;
  }
  android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::~hidl_vec
            ((hidl_vec<android::hardware::health::V2_0::StorageInfo> *)&uStack_f0);
  android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::~hidl_vec
            ((hidl_vec<android::hardware::health::V2_0::DiskStats> *)&local_100);
  android::hardware::hidl_string::~hidl_string((hidl_string *)&uStack_118);
LAB_0011088c:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001108c4  PerfStream::append  size=320

/* PerfStream::append(std::string&, char const*) */

void PerfStream::append(byte *param_1,char *param_2,ulong param_3)

{
  ulong uVar1;
  char *pcVar2;
  undefined8 uVar3;
  byte bVar4;
  long lVar5;
  void *pvVar6;
  byte *pbVar7;
  string local_78 [16];
  void *local_68;
  string local_60 [16];
  void *local_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  uVar1 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  pcVar2 = &DAT_00120ec8;
  if (uVar1 != 0) {
    pcVar2 = "";
  }
  std::string::string<decltype(nullptr)>(local_60,pcVar2,param_3);
  std::string::string<decltype(nullptr)>(local_78,param_2,param_3);
  pvVar6 = (void *)((ulong)local_78 | 1);
  if (((byte)local_78[0] & 1) != 0) {
    pvVar6 = local_68;
  }
  pbVar7 = (byte *)std::string::append((char *)local_60,(ulong)pvVar6);
  uVar3 = *(undefined8 *)(pbVar7 + 0x10);
  bVar4 = *pbVar7;
  uStack_40 = (undefined7)((ulong)*(undefined8 *)(pbVar7 + 8) >> 8);
  uStack_48 = (undefined7)*(undefined8 *)(pbVar7 + 1);
  local_41 = (undefined1)((ulong)*(undefined8 *)(pbVar7 + 1) >> 0x38);
  pbVar7[0] = 0;
  pbVar7[1] = 0;
  pbVar7[2] = 0;
  pbVar7[3] = 0;
  pbVar7[4] = 0;
  pbVar7[5] = 0;
  pbVar7[6] = 0;
  pbVar7[7] = 0;
  pbVar7[8] = 0;
  pbVar7[9] = 0;
  pbVar7[10] = 0;
  pbVar7[0xb] = 0;
  pbVar7[0xc] = 0;
  pbVar7[0xd] = 0;
  pbVar7[0xe] = 0;
  pbVar7[0xf] = 0;
  pbVar7[0x10] = 0;
  pbVar7[0x11] = 0;
  pbVar7[0x12] = 0;
  pbVar7[0x13] = 0;
  pbVar7[0x14] = 0;
  pbVar7[0x15] = 0;
  pbVar7[0x16] = 0;
  pbVar7[0x17] = 0;
  if ((*param_1 & 1) == 0) {
    param_1[0] = 0;
    param_1[1] = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x10) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    if ((*param_1 & 1) != 0) {
      operator_delete(*(void **)(param_1 + 0x10));
      param_1[0] = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
    }
  }
  *param_1 = bVar4;
  *(ulong *)(param_1 + 8) = CONCAT71(uStack_40,local_41);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  *(ulong *)(param_1 + 1) = CONCAT17(local_41,uStack_48);
  uStack_40 = 0;
  uStack_48 = 0;
  local_41 = 0;
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00110a04  PerfStream::BatteryStats::~BatteryStats  size=116

/* PerfStream::BatteryStats::~BatteryStats() */

void __thiscall PerfStream::BatteryStats::~BatteryStats(BatteryStats *this)

{
  *(undefined **)this = PTR_vtable_0011f7c0 + 0x10;
  if (((byte)this[0x60] & 1) != 0) {
    operator_delete(*(void **)(this + 0x70));
  }
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  if (((byte)this[0x30] & 1) != 0) {
    operator_delete(*(void **)(this + 0x40));
  }
  if (((byte)this[0x18] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x28));
  return;
}


// ==== 00110a78  PerfStream::BatteryStats::~BatteryStats  size=112

/* PerfStream::BatteryStats::~BatteryStats() */

void __thiscall PerfStream::BatteryStats::~BatteryStats(BatteryStats *this)

{
  *(undefined **)this = PTR_vtable_0011f7c0 + 0x10;
  if (((byte)this[0x60] & 1) != 0) {
    operator_delete(*(void **)(this + 0x70));
  }
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  if (((byte)this[0x30] & 1) != 0) {
    operator_delete(*(void **)(this + 0x40));
  }
  if (((byte)this[0x18] & 1) != 0) {
    operator_delete(*(void **)(this + 0x28));
  }
  operator_delete(this);
  return;
}


// ==== 00110ae8  PerfStream::Provider::acquireResources  size=8

/* PerfStream::Provider::acquireResources(PerfStream::NotificationRouter, PerfStream::ClockReader&)
    */

undefined8 PerfStream::Provider::acquireResources(void)

{
  return 1;
}


// ==== 00110af0  std::__function::__base<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>const&)>::~__base  size=4

/* std::__function::__base<void (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> const&)>::~__base()
    */

void __thiscall
std::__function::
__base<void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>const&)>
::~__base(void)

{
  return;
}


// ==== 00110af4  std::__function::__value_func<void()>::__value_func  size=104

/* std::__function::__value_func<void ()>::__value_func(std::__function::__value_func<void ()>
   const&) */

void __thiscall
std::__function::__value_func<void()>::__value_func(__value_func<void()> *this,long *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[4];
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(this + 0x20) = 0;
  }
  else {
    if (param_1 == plVar2) {
      *(__value_func<void()> **)(this + 0x20) = this;
                    /* WARNING: Could not recover jumptable at 0x00110b58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)param_1[4] + 0x18))((long *)param_1[4],this);
      return;
    }
    uVar1 = (**(code **)(*plVar2 + 0x10))(plVar2);
    *(undefined8 *)(this + 0x20) = uVar1;
  }
  return;
}


// ==== 00110b5c  android::hardware::thermal::V2_0::IThermalChangedCallback::isRemote  size=8

/* android::hardware::thermal::V2_0::IThermalChangedCallback::isRemote() const */

undefined8 android::hardware::thermal::V2_0::IThermalChangedCallback::isRemote(void)

{
  return 0;
}


// ==== 00110b64  HealthInfoCallback::~HealthInfoCallback  size=104

/* HealthInfoCallback::~HealthInfoCallback() */

void __thiscall HealthInfoCallback::~HealthInfoCallback(HealthInfoCallback *this)

{
  undefined *puVar1;
  HealthInfoCallback *pHVar2;
  code *pcVar3;
  
  puVar1 = PTR_vtable_0011f7b8 + 0xc0;
  *(undefined **)this = PTR_vtable_0011f7b8 + 0x18;
  *(undefined **)(this + 0x40) = puVar1;
  pHVar2 = *(HealthInfoCallback **)(this + 0x30);
  if (this + 0x10 == pHVar2) {
    pcVar3 = *(code **)(*(long *)pHVar2 + 0x20);
  }
  else {
    if (pHVar2 == (HealthInfoCallback *)0x0) goto LAB_00110bbc;
    pcVar3 = *(code **)(*(long *)pHVar2 + 0x28);
  }
  (*pcVar3)();
LAB_00110bbc:
  android::RefBase::~RefBase((RefBase *)(this + 0x40));
  return;
}


// ==== 00110bcc  HealthInfoCallback::~HealthInfoCallback  size=112

/* HealthInfoCallback::~HealthInfoCallback() */

void __thiscall HealthInfoCallback::~HealthInfoCallback(HealthInfoCallback *this)

{
  undefined *puVar1;
  HealthInfoCallback *pHVar2;
  code *pcVar3;
  
  puVar1 = PTR_vtable_0011f7b8 + 0xc0;
  *(undefined **)this = PTR_vtable_0011f7b8 + 0x18;
  *(undefined **)(this + 0x40) = puVar1;
  pHVar2 = *(HealthInfoCallback **)(this + 0x30);
  if (this + 0x10 == pHVar2) {
    pcVar3 = *(code **)(*(long *)pHVar2 + 0x20);
  }
  else {
    if (pHVar2 == (HealthInfoCallback *)0x0) goto LAB_00110c24;
    pcVar3 = *(code **)(*(long *)pHVar2 + 0x28);
  }
  (*pcVar3)();
LAB_00110c24:
  android::RefBase::~RefBase((RefBase *)(this + 0x40));
  operator_delete(this);
  return;
}


// ==== 00110c3c  HealthInfoCallback::healthInfoChanged  size=16

/* HealthInfoCallback::healthInfoChanged(android::hardware::health::V2_0::HealthInfo const&) */

void HealthInfoCallback::healthInfoChanged(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 00110c4c  HealthInfoCallback::~HealthInfoCallback  size=112

/* virtual thunk to HealthInfoCallback::~HealthInfoCallback() */

void __thiscall HealthInfoCallback::~HealthInfoCallback(HealthInfoCallback *this)

{
  undefined *puVar1;
  HealthInfoCallback *pHVar2;
  HealthInfoCallback *pHVar3;
  code *pcVar4;
  
  pHVar2 = this + *(long *)(*(long *)this + -0x18);
  puVar1 = PTR_vtable_0011f7b8 + 0xc0;
  *(undefined **)pHVar2 = PTR_vtable_0011f7b8 + 0x18;
  *(undefined **)(pHVar2 + 0x40) = puVar1;
  pHVar3 = *(HealthInfoCallback **)(pHVar2 + 0x30);
  if (pHVar2 + 0x10 == pHVar3) {
    pcVar4 = *(code **)(*(long *)pHVar3 + 0x20);
  }
  else {
    if (pHVar3 == (HealthInfoCallback *)0x0) goto LAB_00110cac;
    pcVar4 = *(code **)(*(long *)pHVar3 + 0x28);
  }
  (*pcVar4)();
LAB_00110cac:
  android::RefBase::~RefBase((RefBase *)(pHVar2 + 0x40));
  return;
}


// ==== 00110cbc  HealthInfoCallback::~HealthInfoCallback  size=120

/* virtual thunk to HealthInfoCallback::~HealthInfoCallback() */

void __thiscall HealthInfoCallback::~HealthInfoCallback(HealthInfoCallback *this)

{
  undefined *puVar1;
  HealthInfoCallback *pHVar2;
  HealthInfoCallback *pHVar3;
  code *pcVar4;
  
  pHVar2 = this + *(long *)(*(long *)this + -0x18);
  puVar1 = PTR_vtable_0011f7b8 + 0xc0;
  *(undefined **)pHVar2 = PTR_vtable_0011f7b8 + 0x18;
  *(undefined **)(pHVar2 + 0x40) = puVar1;
  pHVar3 = *(HealthInfoCallback **)(pHVar2 + 0x30);
  if (pHVar2 + 0x10 == pHVar3) {
    pcVar4 = *(code **)(*(long *)pHVar3 + 0x20);
  }
  else {
    if (pHVar3 == (HealthInfoCallback *)0x0) goto LAB_00110d1c;
    pcVar4 = *(code **)(*(long *)pHVar3 + 0x28);
  }
  (*pcVar4)();
LAB_00110d1c:
  android::RefBase::~RefBase((RefBase *)(pHVar2 + 0x40));
  operator_delete(pHVar2);
  return;
}


// ==== 00110d34  android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::~hidl_vec  size=120

/* android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::~hidl_vec() */

void __thiscall
android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::~hidl_vec
          (hidl_vec<android::hardware::health::V2_0::StorageInfo> *this)

{
  long lVar1;
  long lVar2;
  
  if ((this[0xc] != (hidl_vec<android::hardware::health::V2_0::StorageInfo>)0x0) &&
     (lVar2 = *(long *)this, lVar2 != 0)) {
    lVar1 = *(long *)(lVar2 + -8);
    if (lVar1 != 0) {
      lVar1 = lVar1 * 0x30;
      do {
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar2 + lVar1 + -0x10));
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar2 + lVar1 + -0x28));
        lVar1 = lVar1 + -0x30;
      } while (lVar1 != 0);
    }
    operator_delete__((long *)(lVar2 + -8));
  }
  *(undefined8 *)this = 0;
  return;
}


// ==== 00110dac  android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::~hidl_vec  size=104

/* android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::~hidl_vec() */

void __thiscall
android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::~hidl_vec
          (hidl_vec<android::hardware::health::V2_0::DiskStats> *this)

{
  long lVar1;
  long lVar2;
  
  if ((this[0xc] != (hidl_vec<android::hardware::health::V2_0::DiskStats>)0x0) &&
     (lVar1 = *(long *)this, lVar1 != 0)) {
    lVar2 = *(long *)(lVar1 + -8);
    if (lVar2 != 0) {
      lVar2 = lVar2 * 0x70;
      do {
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar1 + -0x10 + lVar2));
        lVar2 = lVar2 + -0x70;
      } while (lVar2 != 0);
    }
    operator_delete__((long *)(lVar1 + -8));
  }
  *(undefined8 *)this = 0;
  return;
}


// ==== 00110e14  std::__function::__func<PerfStream::ThermalStats::sampleHAL()::$_2,std::allocator<PerfStream::ThermalStats::sampleHAL()::$_2>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>const&)>::~__func  size=4

/* std::__function::__func<PerfStream::ThermalStats::sampleHAL()::$_2,
   std::allocator<PerfStream::ThermalStats::sampleHAL()::$_2>, void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> const&)>::~__func()
    */

void __thiscall
std::__function::
__func<PerfStream::ThermalStats::sampleHAL()::$_2,std::allocator<PerfStream::ThermalStats::sampleHAL()::$_2>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>const&)>
::~__func(__func<PerfStream::ThermalStats::sampleHAL()::__2,std::allocator<PerfStream::ThermalStats::sampleHAL()::__2>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>const&)>
          *this)

{
  (*(code *)PTR_operator_delete_0011f950)();
  return;
}


// ==== 00110e18  std::__function::__func<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::$_0,std::allocator<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::$_0>,void(android::hardware::health::V2_0::Result,int)>::__clone  size=56

/* std::__function::__func<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::$_0,
   std::allocator<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::$_0>, void
   (android::hardware::health::V2_0::Result, int)>::__clone() const */

void __thiscall
std::__function::
__func<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::$_0,std::allocator<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::$_0>,void(android::hardware::health::V2_0::Result,int)>
::__clone(__func<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::__0,std::allocator<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::__0>,void(android::hardware::health::V2_0::Result,int)>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x18);
  *puVar1 = &PTR____base_0011e630;
  uVar2 = *(undefined8 *)(this + 8);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 00110e50  std::__function::__func<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::$_0,std::allocator<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::$_0>,void(android::hardware::health::V2_0::Result,int)>::__clone  size=24

/* std::__function::__func<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::$_0,
   std::allocator<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::$_0>, void
   (android::hardware::health::V2_0::Result, int)>::__clone(std::__function::__base<void
   (android::hardware::health::V2_0::Result, int)>*) const */

void __thiscall
std::__function::
__func<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::$_0,std::allocator<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::$_0>,void(android::hardware::health::V2_0::Result,int)>
::__clone(__func<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::__0,std::allocator<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::__0>,void(android::hardware::health::V2_0::Result,int)>
          *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = &PTR____base_0011e630;
  uVar1 = *(undefined8 *)(this + 8);
  param_1[2] = *(undefined8 *)(this + 0x10);
  param_1[1] = uVar1;
  return;
}


// ==== 00110e68  std::__function::__func<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::$_0,std::allocator<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::$_0>,void(android::hardware::health::V2_0::Result,int)>::operator()  size=28

/* std::__function::__func<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::$_0,
   std::allocator<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::$_0>, void
   (android::hardware::health::V2_0::Result,
   int)>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::health::V2_0::Result&&, int&&) */

void __thiscall
std::__function::
__func<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::$_0,std::allocator<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::$_0>,void(android::hardware::health::V2_0::Result,int)>
::operator()(__func<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::__0,std::allocator<PerfStream::BatteryStats::sample(PerfStream::ClockReader&)::__0>,void(android::hardware::health::V2_0::Result,int)>
             *this,undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  **(undefined4 **)(this + 8) = *param_1;
  **(long **)(this + 0x10) = (long)iVar1;
  return;
}


// ==== 00110e84  std::__function::__func<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,bool)::$_24,std::allocator<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,bool)::$_24>,void(android::hardware::health::V2_0::Result,android::hardware::health::V2_0::HealthInfo_const&)>::__clone  size=56

/* std::__function::__func<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,
   bool)::$_24, std::allocator<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,
   bool)::$_24>, void (android::hardware::health::V2_0::Result,
   android::hardware::health::V2_0::HealthInfo const&)>::__clone() const */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,bool)::$_24,std::allocator<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,bool)::$_24>,void(android::hardware::health::V2_0::Result,android::hardware::health::V2_0::HealthInfo_const&)>
::__clone(__func<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,bool)::__24,std::allocator<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,bool)::__24>,void(android::hardware::health::V2_0::Result,android::hardware::health::V2_0::HealthInfo_const&)>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x18);
  *puVar1 = &PTR____base_0011e678;
  uVar2 = *(undefined8 *)(this + 8);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 00110ebc  std::__function::__func<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,bool)::$_24,std::allocator<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,bool)::$_24>,void(android::hardware::health::V2_0::Result,android::hardware::health::V2_0::HealthInfo_const&)>::__clone  size=24

/* std::__function::__func<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,
   bool)::$_24, std::allocator<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,
   bool)::$_24>, void (android::hardware::health::V2_0::Result,
   android::hardware::health::V2_0::HealthInfo const&)>::__clone(std::__function::__base<void
   (android::hardware::health::V2_0::Result, android::hardware::health::V2_0::HealthInfo const&)>*)
   const */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,bool)::$_24,std::allocator<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,bool)::$_24>,void(android::hardware::health::V2_0::Result,android::hardware::health::V2_0::HealthInfo_const&)>
::__clone(__func<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,bool)::__24,std::allocator<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,bool)::__24>,void(android::hardware::health::V2_0::Result,android::hardware::health::V2_0::HealthInfo_const&)>
          *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = &PTR____base_0011e678;
  uVar1 = *(undefined8 *)(this + 8);
  param_1[2] = *(undefined8 *)(this + 0x10);
  param_1[1] = uVar1;
  return;
}


// ==== 00110ed4  std::__function::__func<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,bool)::$_24,std::allocator<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,bool)::$_24>,void(android::hardware::health::V2_0::Result,android::hardware::health::V2_0::HealthInfo_const&)>::operator()  size=300

/* std::__function::__func<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,
   bool)::$_24, std::allocator<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,
   bool)::$_24>, void (android::hardware::health::V2_0::Result,
   android::hardware::health::V2_0::HealthInfo
   const&)>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::health::V2_0::Result&&,
   android::hardware::health::V2_0::HealthInfo const&) */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,bool)::$_24,std::allocator<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,bool)::$_24>,void(android::hardware::health::V2_0::Result,android::hardware::health::V2_0::HealthInfo_const&)>
::operator()(__func<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,bool)::__24,std::allocator<PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&,bool)::__24>,void(android::hardware::health::V2_0::Result,android::hardware::health::V2_0::HealthInfo_const&)>
             *this,undefined4 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  hidl_string ahStack_98 [16];
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar10 = param_2[3];
  uVar9 = param_2[2];
  uVar6 = param_2[5];
  uVar5 = param_2[4];
  uVar1 = *(undefined4 *)(param_2 + 6);
  uVar8 = param_2[1];
  uVar7 = *param_2;
  uVar2 = *param_1;
  android::hardware::hidl_string::hidl_string(ahStack_98,(hidl_string *)(param_2 + 7));
  local_88 = *(undefined4 *)(param_2 + 9);
  local_80 = 0;
  uStack_78 = 0x100000000;
  android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::operator=
            ((hidl_vec<android::hardware::health::V2_0::DiskStats> *)&local_80,
             (hidl_vec<android::hardware::health::V2_0::DiskStats> *)(param_2 + 10));
  local_70 = 0;
  uStack_68 = 0x100000000;
  android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::operator=
            ((hidl_vec<android::hardware::health::V2_0::StorageInfo> *)&local_70,
             (hidl_vec<android::hardware::health::V2_0::StorageInfo> *)(param_2 + 0xc));
  **(undefined4 **)(this + 8) = uVar2;
  puVar4 = *(undefined8 **)(this + 0x10);
  puVar4[1] = uVar8;
  *puVar4 = uVar7;
  puVar4[3] = uVar10;
  puVar4[2] = uVar9;
  puVar4[5] = uVar6;
  puVar4[4] = uVar5;
  *(undefined4 *)(puVar4 + 6) = uVar1;
  android::hardware::hidl_string::operator=((hidl_string *)(puVar4 + 7),ahStack_98);
  *(undefined4 *)(puVar4 + 9) = local_88;
  android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::operator=
            ((hidl_vec<android::hardware::health::V2_0::DiskStats> *)(puVar4 + 10),
             (hidl_vec<android::hardware::health::V2_0::DiskStats> *)&local_80);
  android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::operator=
            ((hidl_vec<android::hardware::health::V2_0::StorageInfo> *)(puVar4 + 0xc),
             (hidl_vec<android::hardware::health::V2_0::StorageInfo> *)&local_70);
  android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::~hidl_vec
            ((hidl_vec<android::hardware::health::V2_0::StorageInfo> *)&local_70);
  android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::~hidl_vec
            ((hidl_vec<android::hardware::health::V2_0::DiskStats> *)&local_80);
  android::hardware::hidl_string::~hidl_string(ahStack_98);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00111000  android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::operator=  size=140

/* android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>
   const&) */

hidl_vec<android::hardware::health::V2_0::DiskStats> * __thiscall
android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::operator=
          (hidl_vec<android::hardware::health::V2_0::DiskStats> *this,
          hidl_vec<android::hardware::health::V2_0::DiskStats> *param_1)

{
  long lVar1;
  long lVar2;
  
  if (this != param_1) {
    if ((this[0xc] != (hidl_vec<android::hardware::health::V2_0::DiskStats>)0x0) &&
       (lVar1 = *(long *)this, lVar1 != 0)) {
      lVar2 = *(long *)(lVar1 + -8);
      if (lVar2 != 0) {
        lVar2 = lVar2 * 0x70;
        do {
          android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar1 + -0x10 + lVar2));
          lVar2 = lVar2 + -0x70;
        } while (lVar2 != 0);
      }
      operator_delete__((long *)(lVar1 + -8));
    }
    copyFrom<android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>>
              (this,(long *)param_1,(ulong)*(uint *)(param_1 + 8));
  }
  return this;
}


// ==== 0011108c  android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::operator=  size=148

/* android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>
   const&) */

hidl_vec<android::hardware::health::V2_0::StorageInfo> * __thiscall
android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::operator=
          (hidl_vec<android::hardware::health::V2_0::StorageInfo> *this,
          hidl_vec<android::hardware::health::V2_0::StorageInfo> *param_1)

{
  long lVar1;
  long lVar2;
  
  if (this != param_1) {
    if ((this[0xc] != (hidl_vec<android::hardware::health::V2_0::StorageInfo>)0x0) &&
       (lVar2 = *(long *)this, lVar2 != 0)) {
      lVar1 = *(long *)(lVar2 + -8);
      if (lVar1 != 0) {
        lVar1 = lVar1 * 0x30;
        do {
          android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar2 + lVar1 + -0x10));
          android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar2 + lVar1 + -0x28));
          lVar1 = lVar1 + -0x30;
        } while (lVar1 != 0);
      }
      operator_delete__((long *)(lVar2 + -8));
    }
    copyFrom<android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>>
              (this,(long *)param_1,(ulong)*(uint *)(param_1 + 8));
  }
  return this;
}


// ==== 00111120  android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::copyFrom<android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>>  size=256

/* void 
   android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::copyFrom<android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>
   >(android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats> const&, unsigned long)
    */

void __thiscall
android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::
copyFrom<android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>>
          (hidl_vec<android::hardware::health::V2_0::DiskStats> *this,long *param_1,ulong param_2)

{
  void *__dest;
  void *__src;
  undefined1 auVar1 [16];
  ulong *puVar2;
  ulong uVar3;
  ulong *puVar4;
  long lVar5;
  long lVar6;
  
  *(int *)(this + 8) = (int)param_2;
  this[0xc] = (hidl_vec<android::hardware::health::V2_0::DiskStats>)0x1;
  if ((int)param_2 == 0) {
    *(undefined8 *)this = 0;
  }
  else {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_2;
    uVar3 = param_2 * 0x70 | 8;
    if (SUB168(auVar1 * ZEXT816(0x70),8) != 0) {
      uVar3 = 0xffffffffffffffff;
    }
    puVar2 = (ulong *)operator_new__(uVar3);
    puVar4 = puVar2 + 1;
    *puVar2 = param_2;
    if (param_2 == 0) {
      *(ulong **)this = puVar4;
    }
    else {
      puVar2 = puVar4;
      do {
        puVar2[9] = 0;
        puVar2[8] = 0;
        puVar2[0xb] = 0;
        puVar2[10] = 0;
        puVar2[5] = 0;
        puVar2[4] = 0;
        puVar2[7] = 0;
        puVar2[6] = 0;
        puVar2[1] = 0;
        *puVar2 = 0;
        puVar2[3] = 0;
        puVar2[2] = 0;
        puVar2[0xd] = 0;
        *(undefined8 *)(puVar2 + 0xc) = 0;
        android::hardware::hidl_string::hidl_string((hidl_string *)(puVar2 + 0xc));
        puVar2 = puVar2 + 0xe;
      } while (puVar2 != puVar4 + param_2 * 0xe);
      *(ulong **)this = puVar4;
      if (param_2 != 0) {
        lVar5 = 0;
        lVar6 = param_2 - 1;
        while( true ) {
          __dest = (void *)((long)puVar4 + lVar5);
          __src = (void *)(*param_1 + lVar5);
          memcpy(__dest,__src,0x58);
          *(undefined2 *)((long)__dest + 0x58) = *(undefined2 *)((long)__src + 0x58);
          android::hardware::hidl_string::operator=
                    ((hidl_string *)((long)__dest + 0x60),(hidl_string *)((long)__src + 0x60));
          if (lVar6 == 0) break;
          puVar4 = *(ulong **)this;
          lVar6 = lVar6 + -1;
          lVar5 = lVar5 + 0x70;
        }
      }
    }
  }
  return;
}


// ==== 00111220  android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::copyFrom<android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>>  size=284

/* void 
   android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::copyFrom<android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>
   >(android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo> const&, unsigned
   long) */

void __thiscall
android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::
copyFrom<android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>>
          (hidl_vec<android::hardware::health::V2_0::StorageInfo> *this,long *param_1,ulong param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  ulong uVar3;
  undefined2 uVar4;
  undefined1 auVar5 [16];
  ulong *puVar6;
  ulong *puVar7;
  long lVar8;
  long lVar9;
  
  *(int *)(this + 8) = (int)param_2;
  this[0xc] = (hidl_vec<android::hardware::health::V2_0::StorageInfo>)0x1;
  if ((int)param_2 == 0) {
    *(undefined8 *)this = 0;
  }
  else {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = param_2;
    uVar3 = param_2 * 0x30 | 8;
    if (SUB168(auVar5 * ZEXT816(0x30),8) != 0) {
      uVar3 = 0xffffffffffffffff;
    }
    puVar6 = (ulong *)operator_new__(uVar3);
    puVar7 = puVar6 + 1;
    *puVar6 = param_2;
    if (param_2 == 0) {
      *(ulong **)this = puVar7;
    }
    else {
      puVar6 = puVar7;
      do {
        puVar6[1] = 0;
        *puVar6 = 0;
        puVar6[3] = 0;
        puVar6[2] = 0;
        puVar6[5] = 0;
        *(undefined8 *)(puVar6 + 4) = 0;
        android::hardware::hidl_string::hidl_string((hidl_string *)(puVar6 + 1));
        android::hardware::hidl_string::hidl_string((hidl_string *)(puVar6 + 4));
        puVar6 = puVar6 + 6;
      } while (puVar6 != puVar7 + param_2 * 6);
      *(ulong **)this = puVar7;
      if (param_2 != 0) {
        lVar9 = 0;
        lVar8 = param_2 - 1;
        while( true ) {
          puVar1 = (undefined2 *)((long)puVar7 + lVar9);
          puVar2 = (undefined2 *)(*param_1 + lVar9);
          *puVar1 = *puVar2;
          android::hardware::hidl_string::operator=
                    ((hidl_string *)(puVar1 + 4),(hidl_string *)(puVar2 + 4));
          uVar4 = puVar2[0xe];
          *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(puVar2 + 0xc);
          puVar1[0xe] = uVar4;
          android::hardware::hidl_string::operator=
                    ((hidl_string *)(puVar1 + 0x10),(hidl_string *)(puVar2 + 0x10));
          if (lVar8 == 0) break;
          puVar7 = *(ulong **)this;
          lVar8 = lVar8 + -1;
          lVar9 = lVar9 + 0x30;
        }
      }
    }
  }
  return;
}


// ==== 0011133c  _GLOBAL__sub_I_BatteryStats.cpp  size=84

void _GLOBAL__sub_I_BatteryStats_cpp(void)

{
  DAT_00120f38 = 0;
  __cxa_atexit(PTR__sp_0011f7c8,&DAT_00120f38,&PTR_LOOP_0011e450);
  DAT_00120f40 = 0;
  __cxa_atexit(PTR__sp_0011f7d0,&DAT_00120f40,&PTR_LOOP_0011e450);
  return;
}


// ==== 00111390  PerfStream::BatteryStatsStates::name  size=12

/* PerfStream::BatteryStatsStates::name() */

char * PerfStream::BatteryStatsStates::name(void)

{
  return "BatteryStatsStates";
}


// ==== 0011139c  PerfStream::BatteryStatsStates::sampleRate  size=12

/* PerfStream::BatteryStatsStates::sampleRate() */

undefined1  [16] PerfStream::BatteryStatsStates::sampleRate(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 1;
  auVar1._0_8_ = 60000;
  return auVar1;
}


// ==== 001113a8  PerfStream::BatteryStatsStates::isCharging  size=16

/* PerfStream::BatteryStatsStates::isCharging(PerfStream::BatteryState) */

bool __thiscall PerfStream::BatteryStatsStates::isCharging(BatteryStatsStates *this,uint param_1)

{
  return (param_1 | 2) == 3;
}


// ==== 001113b8  PerfStream::BatteryStatsStates::isActive  size=12

/* PerfStream::BatteryStatsStates::isActive(PerfStream::BatteryState) */

bool __thiscall PerfStream::BatteryStatsStates::isActive(BatteryStatsStates *this,uint param_1)

{
  return param_1 < 2;
}


// ==== 001113c4  PerfStream::BatteryStatsStates::shutdownEvent  size=24

/* PerfStream::BatteryStatsStates::shutdownEvent() */

void PerfStream::BatteryStatsStates::shutdownEvent(void)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  xrlogger::Log(1,"PerfStream","BatteryStatsStates::shutdownEvent()",in_x3,in_x4,in_x5,in_x6,in_x7);
  return;
}


// ==== 001113dc  PerfStream::BatteryStatsStates::chargeStartEvent  size=24

/* PerfStream::BatteryStatsStates::chargeStartEvent() */

void PerfStream::BatteryStatsStates::chargeStartEvent(void)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  xrlogger::Log(1,"PerfStream","BatteryStatsStates::chargeStartEvent()",in_x3,in_x4,in_x5,in_x6,
                in_x7);
  return;
}


// ==== 001113f4  PerfStream::BatteryStatsStates::chargeEndEvent  size=24

/* PerfStream::BatteryStatsStates::chargeEndEvent() */

void PerfStream::BatteryStatsStates::chargeEndEvent(void)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  xrlogger::Log(1,"PerfStream","BatteryStatsStates::chargeEndEvent()",in_x3,in_x4,in_x5,in_x6,in_x7)
  ;
  return;
}


// ==== 0011140c  PerfStream::BatteryStatsStates::activeStartEvent  size=24

/* PerfStream::BatteryStatsStates::activeStartEvent() */

void PerfStream::BatteryStatsStates::activeStartEvent(void)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  xrlogger::Log(1,"PerfStream","BatteryStatsStates::activeStartEvent()",in_x3,in_x4,in_x5,in_x6,
                in_x7);
  return;
}


// ==== 00111424  PerfStream::BatteryStatsStates::activeEndEvent  size=24

/* PerfStream::BatteryStatsStates::activeEndEvent() */

void PerfStream::BatteryStatsStates::activeEndEvent(void)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  xrlogger::Log(1,"PerfStream","BatteryStatsStates::activeEndEvent()",in_x3,in_x4,in_x5,in_x6,in_x7)
  ;
  return;
}


// ==== 0011143c  PerfStream::BatteryStatsStates::nullEvent  size=24

/* PerfStream::BatteryStatsStates::nullEvent() */

void PerfStream::BatteryStatsStates::nullEvent(void)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  xrlogger::Log(1,"PerfStream","BatteryStatsStates::nullEvent()",in_x3,in_x4,in_x5,in_x6,in_x7);
  return;
}


// ==== 00111454  PerfStream::BatteryStatsStates::batteryFullEvent  size=24

/* PerfStream::BatteryStatsStates::batteryFullEvent() */

void PerfStream::BatteryStatsStates::batteryFullEvent(void)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  xrlogger::Log(1,"PerfStream","BatteryStatsStates::batteryFullEvent()",in_x3,in_x4,in_x5,in_x6,
                in_x7);
  return;
}


// ==== 0011146c  PerfStream::BatteryStatsStates::createFSM  size=3780

/* PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&) */

void PerfStream::BatteryStatsStates::createFSM(long param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  code *pcVar4;
  long lVar5;
  string local_1180 [16];
  void *local_1170;
  string local_1168 [16];
  void *local_1158;
  string local_1150 [16];
  void *local_1140;
  string local_1138 [16];
  void *local_1128;
  string local_1120 [16];
  void *local_1110;
  string local_1108 [16];
  void *local_10f8;
  string local_10f0 [16];
  void *local_10e0;
  undefined4 local_10d8;
  string local_10d0 [16];
  void *local_10c0;
  undefined4 local_10b8;
  string local_10b0 [16];
  void *local_10a0;
  undefined4 local_1098;
  string local_1090 [16];
  void *local_1080;
  undefined4 local_1078;
  string local_1070 [16];
  void *local_1060;
  undefined4 local_1058;
  string local_1050 [16];
  void *local_1040;
  undefined4 local_1038;
  string local_1030 [16];
  void *local_1020;
  undefined4 local_1018;
  string local_1010 [16];
  void *local_1000;
  undefined4 local_ff8;
  string local_ff0 [16];
  void *local_fe0;
  undefined4 local_fd8;
  string local_fd0 [16];
  void *local_fc0;
  undefined4 local_fb8;
  string local_fb0 [16];
  void *local_fa0;
  undefined4 local_f98;
  string local_f90 [16];
  void *local_f80;
  undefined4 local_f78;
  string local_f70 [16];
  void *local_f60;
  undefined4 local_f58;
  string local_f50 [16];
  void *local_f40;
  undefined4 local_f38;
  string local_f30 [16];
  void *local_f20;
  undefined4 local_f18;
  string local_f10 [16];
  void *local_f00;
  undefined4 local_ef8;
  string local_ef0 [16];
  void *local_ee0;
  undefined4 local_ed8;
  string local_ed0 [16];
  void *local_ec0;
  undefined4 local_eb8;
  string local_eb0 [16];
  void *local_ea0;
  undefined4 local_e98;
  string local_e90 [16];
  void *local_e80;
  undefined4 local_e78;
  string local_e70 [16];
  void *local_e60;
  undefined4 local_e58;
  string local_e50 [16];
  void *local_e40;
  undefined4 local_e38;
  undefined4 local_e30;
  undefined **local_e20;
  long local_e18;
  undefined ***local_e00;
  undefined4 local_df0;
  undefined **local_de0;
  long local_dd8;
  undefined ***local_dc0;
  undefined4 local_db0;
  undefined **local_da0;
  long local_d98;
  undefined ***local_d80;
  undefined4 local_d70;
  undefined **local_d60;
  long local_d58;
  undefined ***local_d40;
  undefined4 local_d30;
  undefined **local_d20;
  long local_d18;
  undefined ***local_d00;
  undefined4 local_cf0;
  undefined **local_ce0;
  long local_cd8;
  undefined ***local_cc0;
  undefined4 local_cb0;
  undefined **local_ca0;
  long local_c98;
  undefined ***local_c80;
  undefined4 local_c70;
  undefined **local_c60;
  long local_c58;
  undefined ***local_c40;
  undefined4 local_c30;
  undefined **local_c20;
  long local_c18;
  undefined ***local_c00;
  undefined4 local_bf0;
  undefined **local_be0;
  long local_bd8;
  undefined ***local_bc0;
  undefined4 local_bb0;
  undefined **local_ba0;
  long local_b98;
  undefined ***local_b80;
  undefined4 local_b70;
  undefined **local_b60;
  long local_b58;
  undefined ***local_b40;
  undefined4 local_b30;
  undefined **local_b20;
  long local_b18;
  undefined ***local_b00;
  undefined4 local_af0;
  undefined **local_ae0;
  long local_ad8;
  undefined ***local_ac0;
  undefined4 local_ab0;
  undefined **local_aa0;
  long local_a98;
  undefined ***local_a80;
  undefined4 local_a70;
  undefined **local_a60;
  long local_a58;
  undefined ***local_a40;
  undefined4 local_a30;
  undefined **local_a20;
  long local_a18;
  undefined ***local_a00;
  undefined4 local_9f0;
  undefined **local_9e0;
  long local_9d8;
  undefined ***local_9c0;
  undefined4 local_9b0;
  undefined **local_9a0;
  long local_998;
  undefined ***local_980;
  undefined4 local_970;
  undefined **local_960;
  long local_958;
  undefined ***local_940;
  undefined4 local_930;
  undefined **local_920;
  long local_918;
  byte abStack_910 [16];
  undefined ***local_900 [2];
  undefined4 local_8f0;
  undefined **local_8e0;
  long local_8d8;
  undefined ***local_8c0 [2];
  string asStack_8b0 [24];
  undefined4 local_898;
  undefined4 local_890;
  __value_func<void()> a_Stack_880 [48];
  string asStack_850 [24];
  undefined4 local_838;
  undefined4 local_830;
  __value_func<void()> a_Stack_820 [48];
  string asStack_7f0 [24];
  undefined4 local_7d8;
  undefined4 local_7d0;
  __value_func<void()> a_Stack_7c0 [48];
  string asStack_790 [24];
  undefined4 local_778;
  undefined4 local_770;
  __value_func<void()> a_Stack_760 [48];
  string asStack_730 [24];
  undefined4 local_718;
  undefined4 local_710;
  __value_func<void()> a_Stack_700 [48];
  string asStack_6d0 [24];
  undefined4 local_6b8;
  undefined4 local_6b0;
  __value_func<void()> a_Stack_6a0 [48];
  string asStack_670 [24];
  undefined4 local_658;
  undefined4 local_650;
  __value_func<void()> a_Stack_640 [48];
  string asStack_610 [24];
  undefined4 local_5f8;
  undefined4 local_5f0;
  __value_func<void()> a_Stack_5e0 [48];
  string asStack_5b0 [24];
  undefined4 local_598;
  undefined4 local_590;
  __value_func<void()> a_Stack_580 [48];
  string asStack_550 [24];
  undefined4 local_538;
  undefined4 local_530;
  __value_func<void()> a_Stack_520 [48];
  string asStack_4f0 [24];
  undefined4 local_4d8;
  undefined4 local_4d0;
  __value_func<void()> a_Stack_4c0 [48];
  string asStack_490 [24];
  undefined4 local_478;
  undefined4 local_470;
  __value_func<void()> a_Stack_460 [48];
  string asStack_430 [24];
  undefined4 local_418;
  undefined4 local_410;
  __value_func<void()> a_Stack_400 [48];
  string asStack_3d0 [24];
  undefined4 local_3b8;
  undefined4 local_3b0;
  __value_func<void()> a_Stack_3a0 [48];
  string asStack_370 [24];
  undefined4 local_358;
  undefined4 local_350;
  __value_func<void()> a_Stack_340 [48];
  string asStack_310 [24];
  undefined4 local_2f8;
  undefined4 local_2f0;
  __value_func<void()> a_Stack_2e0 [48];
  string asStack_2b0 [24];
  undefined4 local_298;
  undefined4 local_290;
  __value_func<void()> a_Stack_280 [48];
  string asStack_250 [24];
  undefined4 local_238;
  undefined4 local_230;
  __value_func<void()> a_Stack_220 [48];
  string asStack_1f0 [24];
  undefined4 local_1d8;
  undefined4 local_1d0;
  __value_func<void()> a_Stack_1c0 [48];
  string asStack_190 [24];
  undefined4 local_178;
  undefined4 local_170;
  __value_func<void()> a_Stack_160 [48];
  string asStack_130 [24];
  undefined4 local_118;
  undefined4 local_110;
  __value_func<void()> a_Stack_100 [48];
  string local_d0 [24];
  undefined4 local_b8;
  undefined4 local_b0;
  __value_func<void()> a_Stack_a0 [48];
  string asStack_70 [8];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  std::string::string<decltype(nullptr)>(local_1108,"PowerConnected",param_3);
  std::string::string<decltype(nullptr)>(local_1120,"PowerDisconnected",param_3);
  std::string::string<decltype(nullptr)>(local_1138,"ScreenOff",param_3);
  std::string::string<decltype(nullptr)>(local_1150,"ScreenOn",param_3);
  std::string::string<decltype(nullptr)>(local_1168,"BatteryLow",param_3);
  std::string::string<decltype(nullptr)>(local_1180,"BatteryFull",param_3);
  std::string::string(local_e50,local_1108);
  local_e38 = 0;
  local_8f0 = 1;
  local_8e0 = &PTR____base_0011e718;
  local_8d8 = param_1;
  local_8c0[0] = &local_8e0;
  std::string::string(asStack_8b0,local_e50);
  local_890 = local_8f0;
  local_898 = local_e38;
  std::__function::__value_func<void()>::__value_func(a_Stack_880,(long *)&local_8e0);
  std::string::string(local_e70,local_1120);
  local_e58 = 0;
  local_930 = 0;
  local_920 = &PTR____base_0011e760;
  local_918 = param_1;
  local_900[0] = &local_920;
  std::string::string(asStack_850,local_e70);
  local_830 = local_930;
  local_838 = local_e58;
  std::__function::__value_func<void()>::__value_func(a_Stack_820,(long *)&local_920);
  std::string::string(local_e90,local_1138);
  local_e78 = 0;
  local_970 = 2;
  local_960 = &PTR____base_0011e7a8;
  local_958 = param_1;
  local_940 = &local_960;
  std::string::string(asStack_7f0,local_e90);
  local_7d0 = local_970;
  local_7d8 = local_e78;
  std::__function::__value_func<void()>::__value_func(a_Stack_7c0,(long *)&local_960);
  std::string::string(local_eb0,local_1150);
  local_e98 = 0;
  local_9b0 = 0;
  local_9a0 = &PTR____base_0011e760;
  local_998 = param_1;
  local_980 = &local_9a0;
  std::string::string(asStack_790,local_eb0);
  local_778 = local_e98;
  local_770 = local_9b0;
  std::__function::__value_func<void()>::__value_func(a_Stack_760,(long *)&local_9a0);
  std::string::string(local_ed0,local_1168);
  local_eb8 = 0;
  local_9f0 = 3;
  local_9e0 = &PTR____base_0011e7f0;
  local_9d8 = param_1;
  local_9c0 = &local_9e0;
  std::string::string(asStack_730,local_ed0);
  local_718 = local_eb8;
  local_710 = local_9f0;
  std::__function::__value_func<void()>::__value_func(a_Stack_700,(long *)&local_9e0);
  std::string::string(local_ef0,local_1108);
  local_ed8 = 2;
  local_a30 = 3;
  local_a20 = &PTR____base_0011e718;
  local_a18 = param_1;
  local_a00 = &local_a20;
  std::string::string(asStack_6d0,local_ef0);
  local_6b8 = local_ed8;
  local_6b0 = local_a30;
  std::__function::__value_func<void()>::__value_func(a_Stack_6a0,(long *)&local_a20);
  std::string::string(local_f10,local_1120);
  local_ef8 = 2;
  local_a70 = 2;
  local_a60 = &PTR____base_0011e760;
  local_a58 = param_1;
  local_a40 = &local_a60;
  std::string::string(asStack_670,local_f10);
  local_658 = local_ef8;
  local_650 = local_a70;
  std::__function::__value_func<void()>::__value_func(a_Stack_640,(long *)&local_a60);
  std::string::string(local_f30,local_1138);
  local_f18 = 2;
  local_ab0 = 2;
  local_aa0 = &PTR____base_0011e760;
  local_a98 = param_1;
  local_a80 = &local_aa0;
  std::string::string(asStack_610,local_f30);
  local_5f8 = local_f18;
  local_5f0 = local_ab0;
  std::__function::__value_func<void()>::__value_func(a_Stack_5e0,(long *)&local_aa0);
  std::string::string(local_f50,local_1150);
  local_f38 = 2;
  local_af0 = 0;
  local_ae0 = &PTR____base_0011e838;
  local_ad8 = param_1;
  local_ac0 = &local_ae0;
  std::string::string(asStack_5b0,local_f50);
  local_598 = local_f38;
  local_590 = local_af0;
  std::__function::__value_func<void()>::__value_func(a_Stack_580,(long *)&local_ae0);
  std::string::string(local_f70,local_1168);
  local_f58 = 2;
  local_b30 = 3;
  local_b20 = &PTR____base_0011e7f0;
  local_b18 = param_1;
  local_b00 = &local_b20;
  std::string::string(asStack_550,local_f70);
  local_538 = local_f58;
  local_530 = local_b30;
  std::__function::__value_func<void()>::__value_func(a_Stack_520,(long *)&local_b20);
  std::string::string(local_f90,local_1108);
  local_f78 = 1;
  local_b70 = 1;
  local_b60 = &PTR____base_0011e718;
  local_b58 = param_1;
  local_b40 = &local_b60;
  std::string::string(asStack_4f0,local_f90);
  local_4d8 = local_f78;
  local_4d0 = local_b70;
  std::__function::__value_func<void()>::__value_func(a_Stack_4c0,(long *)&local_b60);
  std::string::string(local_fb0,local_1120);
  local_f98 = 1;
  local_bb0 = 0;
  local_ba0 = &PTR____base_0011e880;
  local_b98 = param_1;
  local_b80 = &local_ba0;
  std::string::string(asStack_490,local_fb0);
  local_478 = local_f98;
  local_470 = local_bb0;
  std::__function::__value_func<void()>::__value_func(a_Stack_460,(long *)&local_ba0);
  std::string::string(local_fd0,local_1138);
  local_fb8 = 1;
  local_bf0 = 3;
  local_be0 = &PTR____base_0011e7a8;
  local_bd8 = param_1;
  local_bc0 = &local_be0;
  std::string::string(asStack_430,local_fd0);
  local_418 = local_fb8;
  local_410 = local_bf0;
  std::__function::__value_func<void()>::__value_func(a_Stack_400,(long *)&local_be0);
  std::string::string(local_ff0,local_1150);
  local_fd8 = 1;
  local_c30 = 1;
  local_c20 = &PTR____base_0011e760;
  local_c18 = param_1;
  local_c00 = &local_c20;
  std::string::string(asStack_3d0,local_ff0);
  local_3b8 = local_fd8;
  local_3b0 = local_c30;
  std::__function::__value_func<void()>::__value_func(a_Stack_3a0,(long *)&local_c20);
  std::string::string(local_1010,local_1168);
  local_ff8 = 1;
  local_c70 = 3;
  local_c60 = &PTR____base_0011e7f0;
  local_c58 = param_1;
  local_c40 = &local_c60;
  std::string::string(asStack_370,local_1010);
  local_358 = local_ff8;
  local_350 = local_c70;
  std::__function::__value_func<void()>::__value_func(a_Stack_340,(long *)&local_c60);
  std::string::string(local_1030,local_1180);
  local_1018 = 1;
  local_cb0 = 1;
  local_ca0 = &PTR____base_0011e8c8;
  local_c98 = param_1;
  local_c80 = &local_ca0;
  std::string::string(asStack_310,local_1030);
  local_2f8 = local_1018;
  local_2f0 = local_cb0;
  std::__function::__value_func<void()>::__value_func(a_Stack_2e0,(long *)&local_ca0);
  std::string::string(local_1050,local_1108);
  local_1038 = 3;
  local_cf0 = 3;
  local_ce0 = &PTR____base_0011e718;
  local_cd8 = param_1;
  local_cc0 = &local_ce0;
  std::string::string(asStack_2b0,local_1050);
  local_298 = local_1038;
  local_290 = local_cf0;
  std::__function::__value_func<void()>::__value_func(a_Stack_280,(long *)&local_ce0);
  std::string::string(local_1070,local_1120);
  local_1058 = 3;
  local_d30 = 2;
  local_d20 = &PTR____base_0011e880;
  local_d18 = param_1;
  local_d00 = &local_d20;
  std::string::string(asStack_250,local_1070);
  local_238 = local_1058;
  local_230 = local_d30;
  std::__function::__value_func<void()>::__value_func(a_Stack_220,(long *)&local_d20);
  std::string::string(local_1090,local_1138);
  local_1078 = 3;
  local_d70 = 3;
  local_d60 = &PTR____base_0011e760;
  local_d58 = param_1;
  local_d40 = &local_d60;
  std::string::string(asStack_1f0,local_1090);
  local_1d8 = local_1078;
  local_1d0 = local_d70;
  std::__function::__value_func<void()>::__value_func(a_Stack_1c0,(long *)&local_d60);
  std::string::string(local_10b0,local_1150);
  local_1098 = 3;
  local_db0 = 1;
  local_da0 = &PTR____base_0011e838;
  local_d98 = param_1;
  local_d80 = &local_da0;
  std::string::string(asStack_190,local_10b0);
  local_178 = local_1098;
  local_170 = local_db0;
  std::__function::__value_func<void()>::__value_func(a_Stack_160,(long *)&local_da0);
  std::string::string(local_10d0,local_1168);
  local_10b8 = 3;
  local_df0 = 3;
  local_de0 = &PTR____base_0011e7f0;
  local_dd8 = param_1;
  local_dc0 = &local_de0;
  std::string::string(asStack_130,local_10d0);
  local_118 = local_10b8;
  local_110 = local_df0;
  std::__function::__value_func<void()>::__value_func(a_Stack_100,(long *)&local_de0);
  std::string::string(local_10f0,local_1180);
  local_10d8 = 3;
  local_e30 = 3;
  local_e20 = &PTR____base_0011e8c8;
  local_e18 = param_1;
  local_e00 = &local_e20;
  std::string::string(local_d0,local_10f0);
  local_b8 = local_10d8;
  local_b0 = local_e30;
  std::__function::__value_func<void()>::__value_func(a_Stack_a0,(long *)&local_e20);
  std::
  __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
  ::
  __assign_unique<std::pair<std::pair<std::string,PerfStream::BatteryState>const,PerfStream::BatteryStateTransition>const*>
            ((__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
              *)(param_1 + 0x18),asStack_8b0,asStack_70);
  lVar5 = 0x840;
  do {
    plVar2 = *(long **)((long)local_8c0 + lVar5);
    if ((long *)((long)&local_8e0 + lVar5) == plVar2) {
      pcVar4 = *(code **)(*plVar2 + 0x20);
LAB_00111ce4:
      (*pcVar4)();
    }
    else if (plVar2 != (long *)0x0) {
      pcVar4 = *(code **)(*plVar2 + 0x28);
      goto LAB_00111ce4;
    }
    if ((abStack_910[lVar5] & 1) != 0) {
      operator_delete(*(void **)((long)local_900 + lVar5));
    }
    lVar5 = lVar5 + -0x60;
  } while (lVar5 != 0);
  if (&local_e20 == local_e00) {
    pcVar4 = (code *)(*local_e00)[4];
LAB_00111d30:
    (*pcVar4)();
  }
  else if (local_e00 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_e00)[5];
    goto LAB_00111d30;
  }
  if (((byte)local_10f0[0] & 1) != 0) {
    operator_delete(local_10e0);
  }
  if (&local_de0 == local_dc0) {
    pcVar4 = (code *)(*local_dc0)[4];
LAB_00111d70:
    (*pcVar4)();
  }
  else if (local_dc0 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_dc0)[5];
    goto LAB_00111d70;
  }
  if (((byte)local_10d0[0] & 1) != 0) {
    operator_delete(local_10c0);
  }
  if (&local_da0 == local_d80) {
    pcVar4 = (code *)(*local_d80)[4];
LAB_00111db0:
    (*pcVar4)();
  }
  else if (local_d80 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_d80)[5];
    goto LAB_00111db0;
  }
  if (((byte)local_10b0[0] & 1) != 0) {
    operator_delete(local_10a0);
  }
  if (&local_d60 == local_d40) {
    pcVar4 = (code *)(*local_d40)[4];
LAB_00111df0:
    (*pcVar4)();
  }
  else if (local_d40 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_d40)[5];
    goto LAB_00111df0;
  }
  if (((byte)local_1090[0] & 1) != 0) {
    operator_delete(local_1080);
  }
  if (&local_d20 == local_d00) {
    pcVar4 = (code *)(*local_d00)[4];
LAB_00111e30:
    (*pcVar4)();
  }
  else if (local_d00 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_d00)[5];
    goto LAB_00111e30;
  }
  if (((byte)local_1070[0] & 1) != 0) {
    operator_delete(local_1060);
  }
  if (&local_ce0 == local_cc0) {
    pcVar4 = (code *)(*local_cc0)[4];
LAB_00111e70:
    (*pcVar4)();
  }
  else if (local_cc0 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_cc0)[5];
    goto LAB_00111e70;
  }
  if (((byte)local_1050[0] & 1) != 0) {
    operator_delete(local_1040);
  }
  if (&local_ca0 == local_c80) {
    pcVar4 = (code *)(*local_c80)[4];
LAB_00111eb0:
    (*pcVar4)();
  }
  else if (local_c80 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_c80)[5];
    goto LAB_00111eb0;
  }
  if (((byte)local_1030[0] & 1) != 0) {
    operator_delete(local_1020);
  }
  if (&local_c60 == local_c40) {
    pcVar4 = (code *)(*local_c40)[4];
LAB_00111ef0:
    (*pcVar4)();
  }
  else if (local_c40 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_c40)[5];
    goto LAB_00111ef0;
  }
  if (((byte)local_1010[0] & 1) != 0) {
    operator_delete(local_1000);
  }
  if (&local_c20 == local_c00) {
    pcVar4 = (code *)(*local_c00)[4];
LAB_00111f30:
    (*pcVar4)();
  }
  else if (local_c00 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_c00)[5];
    goto LAB_00111f30;
  }
  if (((byte)local_ff0[0] & 1) != 0) {
    operator_delete(local_fe0);
  }
  if (&local_be0 == local_bc0) {
    pcVar4 = (code *)(*local_bc0)[4];
LAB_00111f70:
    (*pcVar4)();
  }
  else if (local_bc0 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_bc0)[5];
    goto LAB_00111f70;
  }
  if (((byte)local_fd0[0] & 1) != 0) {
    operator_delete(local_fc0);
  }
  if (&local_ba0 == local_b80) {
    pcVar4 = (code *)(*local_b80)[4];
LAB_00111fb0:
    (*pcVar4)();
  }
  else if (local_b80 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_b80)[5];
    goto LAB_00111fb0;
  }
  if (((byte)local_fb0[0] & 1) != 0) {
    operator_delete(local_fa0);
  }
  if (&local_b60 == local_b40) {
    pcVar4 = (code *)(*local_b40)[4];
LAB_00111ff0:
    (*pcVar4)();
  }
  else if (local_b40 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_b40)[5];
    goto LAB_00111ff0;
  }
  if (((byte)local_f90[0] & 1) != 0) {
    operator_delete(local_f80);
  }
  if (&local_b20 == local_b00) {
    pcVar4 = (code *)(*local_b00)[4];
LAB_00112030:
    (*pcVar4)();
  }
  else if (local_b00 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_b00)[5];
    goto LAB_00112030;
  }
  if (((byte)local_f70[0] & 1) != 0) {
    operator_delete(local_f60);
  }
  if (&local_ae0 == local_ac0) {
    pcVar4 = (code *)(*local_ac0)[4];
LAB_00112070:
    (*pcVar4)();
  }
  else if (local_ac0 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_ac0)[5];
    goto LAB_00112070;
  }
  if (((byte)local_f50[0] & 1) != 0) {
    operator_delete(local_f40);
  }
  if (&local_aa0 == local_a80) {
    pcVar4 = (code *)(*local_a80)[4];
LAB_001120b0:
    (*pcVar4)();
  }
  else if (local_a80 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_a80)[5];
    goto LAB_001120b0;
  }
  if (((byte)local_f30[0] & 1) != 0) {
    operator_delete(local_f20);
  }
  if (&local_a60 == local_a40) {
    pcVar4 = (code *)(*local_a40)[4];
LAB_001120f0:
    (*pcVar4)();
  }
  else if (local_a40 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_a40)[5];
    goto LAB_001120f0;
  }
  if (((byte)local_f10[0] & 1) != 0) {
    operator_delete(local_f00);
  }
  if (&local_a20 == local_a00) {
    pcVar4 = (code *)(*local_a00)[4];
LAB_00112130:
    (*pcVar4)();
  }
  else if (local_a00 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_a00)[5];
    goto LAB_00112130;
  }
  if (((byte)local_ef0[0] & 1) != 0) {
    operator_delete(local_ee0);
  }
  if (&local_9e0 == local_9c0) {
    pcVar4 = (code *)(*local_9c0)[4];
LAB_00112170:
    (*pcVar4)();
  }
  else if (local_9c0 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_9c0)[5];
    goto LAB_00112170;
  }
  if (((byte)local_ed0[0] & 1) != 0) {
    operator_delete(local_ec0);
  }
  if (&local_9a0 == local_980) {
    pcVar4 = (code *)(*local_980)[4];
LAB_001121b0:
    (*pcVar4)();
  }
  else if (local_980 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_980)[5];
    goto LAB_001121b0;
  }
  if (((byte)local_eb0[0] & 1) != 0) {
    operator_delete(local_ea0);
  }
  if (&local_960 == local_940) {
    pcVar4 = (code *)(*local_940)[4];
LAB_001121f0:
    (*pcVar4)();
  }
  else if (local_940 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_940)[5];
    goto LAB_001121f0;
  }
  if (((byte)local_e90[0] & 1) != 0) {
    operator_delete(local_e80);
  }
  if (&local_920 == local_900[0]) {
    pcVar4 = (code *)(*local_900[0])[4];
LAB_00112230:
    (*pcVar4)();
  }
  else if (local_900[0] != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_900[0])[5];
    goto LAB_00112230;
  }
  if (((byte)local_e70[0] & 1) != 0) {
    operator_delete(local_e60);
  }
  if (&local_8e0 == local_8c0[0]) {
    pcVar4 = (code *)(*local_8c0[0])[4];
  }
  else {
    if (local_8c0[0] == (undefined ***)0x0) goto LAB_00112274;
    pcVar4 = (code *)(*local_8c0[0])[5];
  }
  (*pcVar4)();
LAB_00112274:
  if (((byte)local_e50[0] & 1) != 0) {
    operator_delete(local_e40);
  }
  *(undefined4 *)(param_1 + 0x10) = 3;
  uVar3 = PerfStream::ClockReader::getBootTime();
  *(undefined8 *)(param_1 + 0x90) = uVar3;
  if (((byte)local_1180[0] & 1) != 0) {
    operator_delete(local_1170);
  }
  if (((byte)local_1168[0] & 1) != 0) {
    operator_delete(local_1158);
  }
  if (((byte)local_1150[0] & 1) != 0) {
    operator_delete(local_1140);
  }
  if (((byte)local_1138[0] & 1) != 0) {
    operator_delete(local_1128);
  }
  if (((byte)local_1120[0] & 1) != 0) {
    operator_delete(local_1110);
  }
  if (((byte)local_1108[0] & 1) != 0) {
    operator_delete(local_10f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112330  PerfStream::BatteryStatsStates::notify  size=668

/* PerfStream::BatteryStatsStates::notify(std::string const&, std::string const&,
   PerfStream::ClockReader&) */

void PerfStream::BatteryStatsStates::notify(long param_1,string *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  string **ppsVar5;
  undefined4 *puVar6;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  code *pcVar7;
  float fVar8;
  int local_18c;
  int aiStack_188 [8];
  undefined1 local_168;
  string *local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  string local_f0 [16];
  void *local_e0;
  undefined4 local_d8;
  undefined **local_d0;
  int *local_c8;
  string **ppsStack_c0;
  undefined ***local_b0;
  undefined4 local_a0 [4];
  __value_func<void()> a_Stack_90 [32];
  __value_func<void()> *local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  std::string::string(local_f0,param_2);
  local_d8 = *(undefined4 *)(param_1 + 0x10);
  lVar2 = std::
          __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
          ::__count_unique<std::pair<std::string,PerfStream::BatteryState>>
                    ((__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                      *)(param_1 + 0x18),(byte *)local_f0);
  if (lVar2 == 0) goto LAB_00112588;
  ppsVar5 = &local_160;
  puVar6 = local_a0;
  local_160 = local_f0;
  plVar3 = std::
           __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
           ::
           __emplace_unique_key_args<std::pair<std::string,PerfStream::BatteryState>,std::piecewise_construct_t_const&,std::tuple<std::pair<std::string,PerfStream::BatteryState>const&>,std::tuple<>>
                     ((__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                       *)(param_1 + 0x18),(byte *)local_f0,&DAT_0010bd5a,ppsVar5);
  local_a0[0] = (undefined4)plVar3[8];
  std::__function::__value_func<void()>::__value_func(a_Stack_90,plVar3 + 10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x90);
  uVar4 = PerfStream::ClockReader::getBootTime();
  *(undefined8 *)(param_1 + 0x90) = uVar4;
  *(undefined4 *)(param_1 + 0x10) = local_a0[0];
  std::string::operator=((string *)(param_1 + 0x78),(string *)(param_1 + 0x60));
  std::string::assign((char *)(param_1 + 0x60));
  local_18c = 0;
  local_120 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_158 = 0;
  local_160 = (string *)0x0;
  local_148 = 0;
  uStack_150 = 0;
  android::hardware::hidl_string::hidl_string((hidl_string *)&uStack_128);
  local_118 = 0;
  local_110 = 0;
  uStack_100 = 0;
  local_108 = 0x100000000;
  local_f8 = 0x100000000;
  if (DAT_00120f58 == (long *)0x0) {
    xrlogger::Log(3,"PerfStream","BatteryStats: health not initialized",ppsVar5,puVar6,in_x5,in_x6,
                  in_x7);
  }
  else {
    local_c8 = &local_18c;
    local_d0 = &PTR____base_0011e678;
    ppsStack_c0 = &local_160;
    local_b0 = &local_d0;
    (**(code **)(*DAT_00120f58 + 0xc0))(aiStack_188,DAT_00120f58,&local_d0);
    if (&local_d0 == local_b0) {
      pcVar7 = (code *)(*local_b0)[4];
LAB_001124c8:
      (*pcVar7)();
    }
    else if (local_b0 != (undefined ***)0x0) {
      pcVar7 = (code *)(*local_b0)[5];
      goto LAB_001124c8;
    }
    local_168 = 1;
    if (local_18c == 0 && aiStack_188[0] == 0) {
      android::hardware::details::return_status::~return_status((return_status *)aiStack_188);
      fVar8 = (float)(int)local_148;
      if (*(float *)(param_1 + 0xa0) != -1.0) {
        fVar8 = *(float *)(param_1 + 0xa0);
      }
      *(float *)(param_1 + 0xa0) = (float)(int)local_148;
      *(float *)(param_1 + 0xa4) = fVar8;
      if (local_70 == (__value_func<void()> *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_cast();
      }
      (**(code **)(*(long *)local_70 + 0x30))();
    }
    else {
      xrlogger::Log(1,"PerfStream","getHealthInfo() failed",ppsVar5,puVar6,in_x5,in_x6,in_x7);
      android::hardware::details::return_status::~return_status((return_status *)aiStack_188);
    }
  }
  android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::~hidl_vec
            ((hidl_vec<android::hardware::health::V2_0::StorageInfo> *)&uStack_100);
  android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::~hidl_vec
            ((hidl_vec<android::hardware::health::V2_0::DiskStats> *)&local_110);
  android::hardware::hidl_string::~hidl_string((hidl_string *)&uStack_128);
  if (a_Stack_90 == local_70) {
    pcVar7 = *(code **)(*(long *)local_70 + 0x20);
  }
  else {
    if (local_70 == (__value_func<void()> *)0x0) goto LAB_00112588;
    pcVar7 = *(code **)(*(long *)local_70 + 0x28);
  }
  (*pcVar7)();
LAB_00112588:
  if (((byte)local_f0[0] & 1) != 0) {
    operator_delete(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001125cc  PerfStream::BatteryStatsStates::acquireResources  size=584

/* PerfStream::BatteryStatsStates::acquireResources(PerfStream::NotificationRouter,
   PerfStream::ClockReader&) */

undefined4
PerfStream::BatteryStatsStates::acquireResources
          (BatteryStatsStates *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  void *pvVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 extraout_x1;
  char *pcVar6;
  code *pcVar7;
  undefined4 uVar8;
  long *local_c0 [2];
  void *local_b0;
  undefined8 local_a8;
  undefined1 local_88;
  __value_func<void()> a_Stack_80 [32];
  __value_func<void()> *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  createFSM((long)param_1,param_3,param_3);
  uVar4 = PerfStream::ClockReader::getSteadyTime();
  *(undefined8 *)(param_1 + 200) = uVar4;
  if (DAT_00120f58 == (long *)0x0) {
    android::hardware::health::V2_0::get_health_service(&local_a8);
    android::sp<android::hardware::health::V2_0::IHealth>::operator=
              ((sp<android::hardware::health::V2_0::IHealth> *)&DAT_00120f58,&local_a8);
    plVar5 = (long *)CONCAT44(local_a8._4_4_,(int)local_a8);
    if (plVar5 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar5 + *(long *)(*plVar5 + -0x18)));
    }
    if (DAT_00120f58 == (long *)0x0) {
      xrlogger::Log(3,"PerfStream","BatteryStatsStates: health not initialized or service died",
                    param_4,param_5,param_6,param_7,param_8);
      uVar8 = 0;
      goto LAB_001127c4;
    }
  }
  plVar5 = (long *)operator_new(0x50);
  std::__function::__value_func<void()>::__value_func(a_Stack_80,param_2);
  android::RefBase::RefBase((RefBase *)(plVar5 + 8));
  puVar1 = PTR_vtable_0011f7b8 + 0xc0;
  *plVar5 = (long)(PTR_vtable_0011f7b8 + 0x18);
  plVar5[8] = (long)puVar1;
  std::__function::__value_func<void()>::__value_func
            ((__value_func<void()> *)(plVar5 + 2),(long *)a_Stack_80);
  android::sp<HealthInfoCallback>::operator=((sp<HealthInfoCallback> *)&DAT_00120f50,plVar5);
  if (a_Stack_80 == local_60) {
    pcVar7 = *(code **)(*(long *)local_60 + 0x20);
LAB_001126d4:
    (*pcVar7)();
  }
  else if (local_60 != (__value_func<void()> *)0x0) {
    pcVar7 = *(code **)(*(long *)local_60 + 0x28);
    goto LAB_001126d4;
  }
  plVar5 = DAT_00120f58;
  local_c0[0] = DAT_00120f50;
  if (DAT_00120f50 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)DAT_00120f50 + *(long *)(*DAT_00120f50 + -0x18)));
  }
  (**(code **)(*plVar5 + 0x68))(&local_a8,plVar5,local_c0);
  if (local_c0[0] != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_c0[0] + *(long *)(*local_c0[0] + -0x18)));
  }
  local_88 = 1;
  if ((int)local_a8 == 0) {
    pcVar6 = "PerfStream successfully registered for health info notifications";
    uVar8 = 1;
    xrlogger::Log(1,"PerfStream","PerfStream successfully registered for health info notifications",
                  param_4,param_5,param_6,param_7,param_8);
    setInitialBatteryState(param_1,extraout_x1,pcVar6,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    android::hardware::Status::description();
    pvVar2 = (void *)((ulong)local_c0 | 1);
    if (((ulong)local_c0[0] & 1) != 0) {
      pvVar2 = local_b0;
    }
    xrlogger::Log(3,"PerfStream",
                  "registerThermalCallback failed unable to registerCallback on healthInfo, status: %s"
                  ,pvVar2,param_5,param_6,param_7,param_8);
    if (((ulong)local_c0[0] & 1) != 0) {
      operator_delete(local_b0);
    }
    uVar8 = 0;
  }
  android::hardware::details::return_status::~return_status((return_status *)&local_a8);
LAB_001127c4:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112814  PerfStream::BatteryStatsStates::setInitialBatteryState  size=532

/* WARNING: Removing unreachable block (ram,0x0011299c) */
/* WARNING: Removing unreachable block (ram,0x00112a10) */
/* WARNING: Removing unreachable block (ram,0x001129a0) */
/* PerfStream::BatteryStatsStates::setInitialBatteryState() */

void __thiscall
PerfStream::BatteryStatsStates::setInitialBatteryState
          (BatteryStatsStates *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  ulong uVar2;
  char *pcVar3;
  undefined4 uVar4;
  code *pcVar5;
  int local_12c;
  int aiStack_128 [8];
  undefined1 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined **local_90;
  int *piStack_88;
  undefined8 *local_80;
  undefined ***local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (DAT_00120f58 == (long *)0x0) {
    xrlogger::Log(3,"PerfStream","BatteryStatsStates: health not initialized",param_3,param_4,
                  param_5,param_6,param_7);
    goto LAB_001129d8;
  }
  local_12c = 0;
  local_c0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  android::hardware::hidl_string::hidl_string((hidl_string *)&uStack_c8);
  local_a0 = 0;
  uStack_98 = 0x100000000;
  local_b8 = 0;
  local_b0 = 0;
  uStack_a8 = 0x100000000;
  if (DAT_00120f58 == (long *)0x0) {
    pcVar3 = "BatteryStats: health not initialized";
LAB_001129b8:
    xrlogger::Log(3,"PerfStream",pcVar3,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    piStack_88 = &local_12c;
    local_90 = &PTR____base_0011e678;
    local_80 = &local_100;
    local_70 = &local_90;
    (**(code **)(*DAT_00120f58 + 0xc0))(aiStack_128,DAT_00120f58,&local_90);
    if (&local_90 == local_70) {
      pcVar5 = (code *)(*local_70)[4];
LAB_0011291c:
      (*pcVar5)();
    }
    else if (local_70 != (undefined ***)0x0) {
      pcVar5 = (code *)(*local_70)[5];
      goto LAB_0011291c;
    }
    local_108 = 1;
    if (local_12c == 0 && aiStack_128[0] == 0) {
      android::hardware::details::return_status::~return_status((return_status *)aiStack_128);
      this[0xb0] = (BatteryStatsStates)(uStack_f8._4_4_ == 2 || uStack_f8._4_4_ == 5);
      uVar2 = PerfStream::PowerManager::getIsInteractive((bool *)aiStack_128);
      if ((uVar2 & 1) == 0) {
        pcVar3 = "Unable to get isInteractive status";
        goto LAB_001129b8;
      }
      if (this[0xb0] == (BatteryStatsStates)0x0) {
        uVar4 = 2;
      }
      else {
        uVar4 = 3;
      }
      *(undefined4 *)(this + 0x10) = uVar4;
    }
    else {
      xrlogger::Log(1,"PerfStream","getHealthInfo() failed",param_3,param_4,param_5,param_6,param_7)
      ;
      android::hardware::details::return_status::~return_status((return_status *)aiStack_128);
    }
  }
  android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::~hidl_vec
            ((hidl_vec<android::hardware::health::V2_0::StorageInfo> *)&local_a0);
  android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::~hidl_vec
            ((hidl_vec<android::hardware::health::V2_0::DiskStats> *)&local_b0);
  android::hardware::hidl_string::~hidl_string((hidl_string *)&uStack_c8);
LAB_001129d8:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00112a28  PerfStream::BatteryStatsStates::sample  size=660

/* PerfStream::BatteryStatsStates::sample(PerfStream::ClockReader&) */

void __thiscall
PerfStream::BatteryStatsStates::sample
          (ulong *param_1,BatteryStatsStates *this,undefined8 param_3,ulong param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  void *pvVar7;
  code *pcVar8;
  int local_184;
  int local_180 [4];
  void *local_170;
  string local_168 [8];
  undefined1 local_160;
  void *local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  ulong local_d8;
  ulong uStack_d0;
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  char local_a8;
  undefined **local_a0;
  int *local_98;
  undefined8 *puStack_90;
  undefined ***local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_d8 = local_d8 & 0xffffffffffffff00;
  local_a8 = '\0';
  local_184 = 0;
  local_110 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  uStack_148 = 0;
  local_150 = 0;
  local_138 = 0;
  uStack_140 = 0;
  android::hardware::hidl_string::hidl_string((hidl_string *)&uStack_118);
  local_108 = 0;
  local_100 = 0;
  local_f0 = 0;
  uStack_f8 = 0x100000000;
  local_e8 = 0x100000000;
  if (DAT_00120f58 == (long *)0x0) {
    xrlogger::Log(3,"PerfStream","BatteryStats: health not initialized",param_5,param_6,param_7,
                  param_8,param_9);
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    goto LAB_00112c48;
  }
  local_98 = &local_184;
  local_a0 = &PTR____base_0011e678;
  puStack_90 = &local_150;
  local_80 = &local_a0;
  (**(code **)(*DAT_00120f58 + 0xc0))(local_180,DAT_00120f58,&local_a0);
  if (&local_a0 == local_80) {
    pcVar8 = (code *)(*local_80)[4];
LAB_00112b30:
    (*pcVar8)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_80)[5];
    goto LAB_00112b30;
  }
  local_160 = 1;
  if (local_184 == 0 && local_180[0] == 0) {
    android::hardware::details::return_status::~return_status((return_status *)local_180);
    if (((*(int *)(this + 0xac) != -1) && (this[0xa8] == (BatteryStatsStates)0x0)) &&
       (0x59 < (int)local_138)) {
      std::string::string<decltype(nullptr)>((string *)local_180,"BatteryFull",param_4);
      std::string::string<decltype(nullptr)>(local_168,"BatteryStateCollector",param_4);
      std::optional<PerfStream::Notification>::operator=
                ((optional<PerfStream::Notification> *)&local_d8,(undefined8 *)local_180);
      if (((byte)local_168[0] & 1) != 0) {
        operator_delete(local_158);
      }
      if (((byte)local_180[0]._0_1_ & 1) != 0) {
        operator_delete(local_170);
      }
    }
    pvVar7 = local_b0;
    uVar6 = uStack_b8;
    uVar5 = local_c0;
    pvVar4 = local_c8;
    uVar3 = uStack_d0;
    uVar2 = local_d8;
    *(int *)(this + 0xac) = (int)local_138;
    this[0xa8] = (BatteryStatsStates)(0x59 < (int)local_138);
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    if (local_a8 != '\0') {
      uStack_d0 = 0;
      local_c8 = (void *)0x0;
      local_d8 = 0;
      param_1[2] = (ulong)pvVar4;
      param_1[1] = uVar3;
      *param_1 = uVar2;
      uStack_b8 = 0;
      local_b0 = (void *)0x0;
      param_1[5] = (ulong)pvVar7;
      local_c0 = 0;
      param_1[4] = uVar6;
      param_1[3] = uVar5;
      *(undefined1 *)(param_1 + 6) = 1;
    }
  }
  else {
    xrlogger::Log(1,"PerfStream","getHealthInfo() failed",param_5,param_6,param_7,param_8,param_9);
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    android::hardware::details::return_status::~return_status((return_status *)local_180);
  }
LAB_00112c48:
  android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::~hidl_vec
            ((hidl_vec<android::hardware::health::V2_0::StorageInfo> *)&local_f0);
  android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::~hidl_vec
            ((hidl_vec<android::hardware::health::V2_0::DiskStats> *)&local_100);
  android::hardware::hidl_string::~hidl_string((hidl_string *)&uStack_118);
  if (local_a8 != '\0') {
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
    if ((local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112cbc  std::optional<PerfStream::Notification>::operator=  size=260

/* std::optional<PerfStream::Notification>&
   std::optional<PerfStream::Notification>::TEMPNAMEPLACEHOLDERVALUE(PerfStream::Notification&&) */

optional<PerfStream::Notification> * __thiscall
std::optional<PerfStream::Notification>::operator=
          (optional<PerfStream::Notification> *this,undefined8 *param_1)

{
  optional<PerfStream::Notification> *poVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (this[0x30] == (optional<PerfStream::Notification>)0x0) {
    uVar3 = param_1[1];
    uVar2 = *param_1;
    *(undefined8 *)(this + 0x10) = param_1[2];
    *(undefined8 *)(this + 8) = uVar3;
    *(undefined8 *)this = uVar2;
    uVar3 = param_1[4];
    uVar2 = param_1[3];
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    *(undefined8 *)(this + 0x28) = param_1[5];
    *(undefined8 *)(this + 0x20) = uVar3;
    *(undefined8 *)(this + 0x18) = uVar2;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[3] = 0;
    this[0x30] = (optional<PerfStream::Notification>)0x1;
  }
  else {
    if (((byte)*this & 1) == 0) {
      *(undefined2 *)this = 0;
    }
    else {
      **(undefined1 **)(this + 0x10) = 0;
      *(undefined8 *)(this + 8) = 0;
      if (((byte)*this & 1) != 0) {
        operator_delete(*(void **)(this + 0x10));
        *(undefined8 *)this = 0;
      }
    }
    uVar3 = param_1[1];
    uVar2 = *param_1;
    *(undefined8 *)(this + 0x10) = param_1[2];
    *(undefined8 *)(this + 8) = uVar3;
    *(undefined8 *)this = uVar2;
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    poVar1 = this + 0x18;
    if (((byte)*poVar1 & 1) == 0) {
      *(undefined2 *)poVar1 = 0;
    }
    else {
      **(undefined1 **)(this + 0x28) = 0;
      *(undefined8 *)(this + 0x20) = 0;
      if (((byte)this[0x18] & 1) != 0) {
        operator_delete(*(void **)(this + 0x28));
        *(undefined8 *)(this + 0x18) = 0;
      }
    }
    uVar3 = param_1[4];
    uVar2 = param_1[3];
    *(undefined8 *)(this + 0x28) = param_1[5];
    *(undefined8 *)(this + 0x20) = uVar3;
    *(undefined8 *)poVar1 = uVar2;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[3] = 0;
  }
  return this;
}


// ==== 00112dc0  PerfStream::BatteryStatsStates::snapshot  size=828

/* PerfStream::BatteryStatsStates::snapshot(PerfStream::ClockReader&, bool) */

undefined4 __thiscall
PerfStream::BatteryStatsStates::snapshot
          (BatteryStatsStates *this,undefined8 param_1,char *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  string *psVar6;
  undefined8 uVar7;
  int local_17c;
  int aiStack_178 [8];
  undefined1 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0;
  void *local_b0;
  char local_a8;
  undefined **local_a0;
  int *local_98;
  undefined8 *puStack_90;
  undefined ***local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (((ulong)param_2 & 1) != 0) {
    param_2 = "BatteryStatsStates: force sampled in snapshot";
    xrlogger::Log(1,"PerfStream","BatteryStatsStates: force sampled in snapshot",param_3,param_4,
                  param_5,param_6,param_7);
    (**(code **)(*(long *)this + 0x30))(local_d8,this,param_1);
    if (local_a8 != '\0') {
      if ((local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
      if ((local_d8[0] & 1) != 0) {
        operator_delete(local_c8);
      }
    }
  }
  local_17c = 0;
  local_110 = 0;
  uStack_128 = 0;
  uStack_124 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  uStack_11c = 0;
  uStack_148 = 0;
  local_150 = 0;
  local_138 = 0;
  uStack_140 = 0;
  android::hardware::hidl_string::hidl_string((hidl_string *)&uStack_118);
  local_108 = 0;
  local_100 = 0;
  uStack_f0 = 0;
  local_f8 = 0x100000000;
  local_e8 = 0x100000000;
  if (DAT_00120f58 == (long *)0x0) {
    xrlogger::Log(3,"PerfStream","BatteryStats: health not initialized",param_3,param_4,param_5,
                  param_6,param_7);
  }
  else {
    local_98 = &local_17c;
    local_a0 = &PTR____base_0011e678;
    puStack_90 = &local_150;
    local_80 = &local_a0;
    (**(code **)(*DAT_00120f58 + 0xc0))(aiStack_178,DAT_00120f58,&local_a0);
    if (&local_a0 == local_80) {
      pcVar4 = (code *)(*local_80)[4];
LAB_00112f14:
      (*pcVar4)();
    }
    else if (local_80 != (undefined ***)0x0) {
      pcVar4 = (code *)(*local_80)[5];
      goto LAB_00112f14;
    }
    local_158 = 1;
    if (local_17c == 0 && aiStack_178[0] == 0) {
      android::hardware::details::return_status::~return_status((return_status *)aiStack_178);
      this[0xb0] = (BatteryStatsStates)(uStack_148._4_4_ == 2 || uStack_148._4_4_ == 5);
      if ((char)local_150 != '\0') {
        append((byte *)(this + 0x30),"AC",(ulong)param_2);
      }
      if (local_150._1_1_ != '\0') {
        append((byte *)(this + 0x30),"USB",(ulong)param_2);
      }
      if (local_150._2_1_ != '\0') {
        append((byte *)(this + 0x30),"WIRELESS",(ulong)param_2);
      }
      psVar6 = (string *)(this + 0x30);
      if (((byte)*psVar6 & 1) == 0) {
        if ((byte)*psVar6 >> 1 == 0) {
LAB_00112fe0:
          std::string::assign((char *)psVar6);
        }
      }
      else if (*(long *)(this + 0x38) == 0) goto LAB_00112fe0;
      std::string::operator=((string *)(this + 0x48),psVar6);
      psVar6 = (string *)(this + 0x60);
      uVar1 = (ulong)((byte)*psVar6 >> 1);
      if (((byte)*psVar6 & 1) != 0) {
        uVar1 = *(ulong *)(this + 0x68);
      }
      if ((uVar1 == 0) &&
         (iVar3 = std::string::compare((ulong)psVar6,0,(char *)0xffffffffffffffff,0x10bb04),
         iVar3 == 0)) {
        std::string::operator=(psVar6,(string *)(this + 0x48));
      }
      if (*(float *)(this + 0xa0) == -1.0) {
        *(float *)(this + 0xa0) = (float)(int)local_138;
      }
      if (*(float *)(this + 0xa4) == -1.0) {
        *(float *)(this + 0xa4) = (float)(int)local_138;
      }
      *(undefined8 *)(this + 0xbc) = *(undefined8 *)(this + 0xb4);
      uVar7 = NEON_scvtf(CONCAT44(uStack_120,uStack_124),4);
      *(ulong *)(this + 0xb4) =
           CONCAT44((float)((ulong)uVar7 >> 0x20) / 1000.0,(float)uVar7 / 1000.0);
      uVar7 = PerfStream::ClockReader::getSteadyTime();
      *(undefined8 *)(this + 200) = uVar7;
      uVar5 = 1;
      goto LAB_001130ac;
    }
    xrlogger::Log(1,"PerfStream","getHealthInfo() failed",param_3,param_4,param_5,param_6,param_7);
    android::hardware::details::return_status::~return_status((return_status *)aiStack_178);
  }
  uVar5 = 0;
LAB_001130ac:
  android::hardware::hidl_vec<android::hardware::health::V2_0::StorageInfo>::~hidl_vec
            ((hidl_vec<android::hardware::health::V2_0::StorageInfo> *)&uStack_f0);
  android::hardware::hidl_vec<android::hardware::health::V2_0::DiskStats>::~hidl_vec
            ((hidl_vec<android::hardware::health::V2_0::DiskStats> *)&local_100);
  android::hardware::hidl_string::~hidl_string((hidl_string *)&uStack_118);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001130fc  PerfStream::append  size=320

/* PerfStream::append(std::string&, char const*) */

void PerfStream::append(byte *param_1,char *param_2,ulong param_3)

{
  ulong uVar1;
  char *pcVar2;
  undefined8 uVar3;
  byte bVar4;
  long lVar5;
  void *pvVar6;
  byte *pbVar7;
  string local_78 [16];
  void *local_68;
  string local_60 [16];
  void *local_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  uVar1 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  pcVar2 = (char *)0x120eca;
  if (uVar1 != 0) {
    pcVar2 = "";
  }
  std::string::string<decltype(nullptr)>(local_60,pcVar2,param_3);
  std::string::string<decltype(nullptr)>(local_78,param_2,param_3);
  pvVar6 = (void *)((ulong)local_78 | 1);
  if (((byte)local_78[0] & 1) != 0) {
    pvVar6 = local_68;
  }
  pbVar7 = (byte *)std::string::append((char *)local_60,(ulong)pvVar6);
  uVar3 = *(undefined8 *)(pbVar7 + 0x10);
  bVar4 = *pbVar7;
  uStack_40 = (undefined7)((ulong)*(undefined8 *)(pbVar7 + 8) >> 8);
  uStack_48 = (undefined7)*(undefined8 *)(pbVar7 + 1);
  local_41 = (undefined1)((ulong)*(undefined8 *)(pbVar7 + 1) >> 0x38);
  pbVar7[0] = 0;
  pbVar7[1] = 0;
  pbVar7[2] = 0;
  pbVar7[3] = 0;
  pbVar7[4] = 0;
  pbVar7[5] = 0;
  pbVar7[6] = 0;
  pbVar7[7] = 0;
  pbVar7[8] = 0;
  pbVar7[9] = 0;
  pbVar7[10] = 0;
  pbVar7[0xb] = 0;
  pbVar7[0xc] = 0;
  pbVar7[0xd] = 0;
  pbVar7[0xe] = 0;
  pbVar7[0xf] = 0;
  pbVar7[0x10] = 0;
  pbVar7[0x11] = 0;
  pbVar7[0x12] = 0;
  pbVar7[0x13] = 0;
  pbVar7[0x14] = 0;
  pbVar7[0x15] = 0;
  pbVar7[0x16] = 0;
  pbVar7[0x17] = 0;
  if ((*param_1 & 1) == 0) {
    param_1[0] = 0;
    param_1[1] = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x10) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    if ((*param_1 & 1) != 0) {
      operator_delete(*(void **)(param_1 + 0x10));
      param_1[0] = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
    }
  }
  *param_1 = bVar4;
  *(ulong *)(param_1 + 8) = CONCAT71(uStack_40,local_41);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  *(ulong *)(param_1 + 1) = CONCAT17(local_41,uStack_48);
  uStack_40 = 0;
  uStack_48 = 0;
  local_41 = 0;
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011323c  PerfStream::BatteryStatsStates::~BatteryStatsStates  size=116

/* PerfStream::BatteryStatsStates::~BatteryStatsStates() */

void __thiscall PerfStream::BatteryStatsStates::~BatteryStatsStates(BatteryStatsStates *this)

{
  *(undefined **)this = PTR_vtable_0011f7d8 + 0x10;
  if (((byte)this[0x78] & 1) != 0) {
    operator_delete(*(void **)(this + 0x88));
  }
  if (((byte)this[0x60] & 1) != 0) {
    operator_delete(*(void **)(this + 0x70));
  }
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  if (((byte)this[0x30] & 1) != 0) {
    operator_delete(*(void **)(this + 0x40));
  }
  std::
  __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
  ::destroy((__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
             *)(this + 0x18),*(undefined8 **)(this + 0x20));
  return;
}


// ==== 001132b0  PerfStream::BatteryStatsStates::~BatteryStatsStates  size=124

/* PerfStream::BatteryStatsStates::~BatteryStatsStates() */

void __thiscall PerfStream::BatteryStatsStates::~BatteryStatsStates(BatteryStatsStates *this)

{
  *(undefined **)this = PTR_vtable_0011f7d8 + 0x10;
  if (((byte)this[0x78] & 1) != 0) {
    operator_delete(*(void **)(this + 0x88));
  }
  if (((byte)this[0x60] & 1) != 0) {
    operator_delete(*(void **)(this + 0x70));
  }
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  if (((byte)this[0x30] & 1) != 0) {
    operator_delete(*(void **)(this + 0x40));
  }
  std::
  __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
  ::destroy((__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
             *)(this + 0x18),*(undefined8 **)(this + 0x20));
  operator_delete(this);
  return;
}


// ==== 0011332c  std::__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>::destroy  size=124

/* std::__tree<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::__map_value_compare<std::pair<std::string,
   PerfStream::BatteryState>, std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::less<std::pair<std::string, PerfStream::BatteryState>
   >, true>, std::allocator<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition> >
   >::destroy(std::__tree_node<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
::destroy(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
          *this,undefined8 *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  destroy(this,(undefined8 *)*param_1);
  destroy(this,(undefined8 *)param_1[1]);
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00113388;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00113388:
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    operator_delete((void *)param_1[6]);
  }
  operator_delete(param_1);
  return;
}


// ==== 001133a8  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_16,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_16>,void()>::__clone  size=56

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_16,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_16>, void
   ()>::__clone() const */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_16,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_16>,void()>
::__clone(__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__16,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__16>,void()>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011e718;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 001133e0  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_16,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_16>,void()>::__clone  size=24

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_16,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_16>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_16,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_16>,void()>
::__clone(__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__16,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__16>,void()>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR____base_0011e718;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 001133f8  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_16,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_16>,void()>::operator()  size=24

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_16,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_16>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_16,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_16>,void()>
::operator()(void)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  xrlogger::Log(1,"PerfStream","BatteryStatsStates::chargeStartEvent()",in_x3,in_x4,in_x5,in_x6,
                in_x7);
  return;
}


// ==== 00113410  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_18,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_18>,void()>::__clone  size=56

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_18,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_18>, void
   ()>::__clone() const */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_18,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_18>,void()>
::__clone(__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__18,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__18>,void()>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011e760;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00113448  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_18,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_18>,void()>::__clone  size=24

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_18,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_18>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_18,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_18>,void()>
::__clone(__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__18,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__18>,void()>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR____base_0011e760;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00113460  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_18,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_18>,void()>::operator()  size=24

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_18,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_18>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_18,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_18>,void()>
::operator()(void)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  xrlogger::Log(1,"PerfStream","BatteryStatsStates::nullEvent()",in_x3,in_x4,in_x5,in_x6,in_x7);
  return;
}


// ==== 00113478  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_12,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_12>,void()>::__clone  size=56

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_12,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_12>, void
   ()>::__clone() const */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_12,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_12>,void()>
::__clone(__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__12,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__12>,void()>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011e7a8;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 001134b0  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_12,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_12>,void()>::__clone  size=24

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_12,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_12>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_12,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_12>,void()>
::__clone(__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__12,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__12>,void()>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR____base_0011e7a8;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 001134c8  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_12,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_12>,void()>::operator()  size=24

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_12,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_12>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_12,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_12>,void()>
::operator()(void)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  xrlogger::Log(1,"PerfStream","BatteryStatsStates::activeEndEvent()",in_x3,in_x4,in_x5,in_x6,in_x7)
  ;
  return;
}


// ==== 001134e0  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_20,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_20>,void()>::__clone  size=56

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_20,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_20>, void
   ()>::__clone() const */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_20,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_20>,void()>
::__clone(__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__20,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__20>,void()>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011e7f0;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00113518  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_20,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_20>,void()>::__clone  size=24

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_20,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_20>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_20,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_20>,void()>
::__clone(__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__20,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__20>,void()>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR____base_0011e7f0;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00113530  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_20,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_20>,void()>::operator()  size=24

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_20,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_20>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_20,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_20>,void()>
::operator()(void)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  xrlogger::Log(1,"PerfStream","BatteryStatsStates::shutdownEvent()",in_x3,in_x4,in_x5,in_x6,in_x7);
  return;
}


// ==== 00113548  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_19,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_19>,void()>::__clone  size=56

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_19,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_19>, void
   ()>::__clone() const */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_19,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_19>,void()>
::__clone(__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__19,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__19>,void()>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011e838;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00113580  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_19,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_19>,void()>::__clone  size=24

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_19,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_19>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_19,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_19>,void()>
::__clone(__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__19,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__19>,void()>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR____base_0011e838;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00113598  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_19,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_19>,void()>::operator()  size=24

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_19,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_19>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_19,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_19>,void()>
::operator()(void)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  xrlogger::Log(1,"PerfStream","BatteryStatsStates::activeStartEvent()",in_x3,in_x4,in_x5,in_x6,
                in_x7);
  return;
}


// ==== 001135b0  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_17,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_17>,void()>::__clone  size=56

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_17,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_17>, void
   ()>::__clone() const */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_17,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_17>,void()>
::__clone(__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__17,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__17>,void()>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011e880;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 001135e8  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_17,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_17>,void()>::__clone  size=24

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_17,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_17>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_17,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_17>,void()>
::__clone(__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__17,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__17>,void()>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR____base_0011e880;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00113600  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_17,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_17>,void()>::operator()  size=24

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_17,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_17>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_17,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_17>,void()>
::operator()(void)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  xrlogger::Log(1,"PerfStream","BatteryStatsStates::chargeEndEvent()",in_x3,in_x4,in_x5,in_x6,in_x7)
  ;
  return;
}


// ==== 00113618  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_21,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_21>,void()>::__clone  size=56

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_21,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_21>, void
   ()>::__clone() const */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_21,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_21>,void()>
::__clone(__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__21,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__21>,void()>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011e8c8;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00113650  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_21,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_21>,void()>::__clone  size=24

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_21,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_21>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_21,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_21>,void()>
::__clone(__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__21,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::__21>,void()>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR____base_0011e8c8;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00113668  std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_21,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_21>,void()>::operator()  size=24

/* std::__function::__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_21,
   std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_21>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_21,std::allocator<PerfStream::BatteryStatsStates::createFSM(PerfStream::ClockReader&)::$_21>,void()>
::operator()(void)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  xrlogger::Log(1,"PerfStream","BatteryStatsStates::batteryFullEvent()",in_x3,in_x4,in_x5,in_x6,
                in_x7);
  return;
}


// ==== 00113680  std::__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>::__assign_unique<std::pair<std::pair<std::string,PerfStream::BatteryState>const,PerfStream::BatteryStateTransition>const*>  size=284

/* void std::__tree<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::__map_value_compare<std::pair<std::string,
   PerfStream::BatteryState>, std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::less<std::pair<std::string, PerfStream::BatteryState>
   >, true>, std::allocator<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition> > >::__assign_unique<std::pair<std::pair<std::string,
   PerfStream::BatteryState> const, PerfStream::BatteryStateTransition>
   const*>(std::pair<std::pair<std::string, PerfStream::BatteryState> const,
   PerfStream::BatteryStateTransition> const*, std::pair<std::pair<std::string,
   PerfStream::BatteryState> const, PerfStream::BatteryStateTransition> const*) */

void __thiscall
std::
__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
::
__assign_unique<std::pair<std::pair<std::string,PerfStream::BatteryState>const,PerfStream::BatteryStateTransition>const*>
          (__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
           *this,string *param_1,string *param_2)

{
  long *plVar1;
  bool bVar2;
  long *plVar3;
  __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
  *p_Var4;
  long *plVar5;
  
  if (*(long *)(this + 0x10) != 0) {
    plVar3 = *(long **)this;
    p_Var4 = this + 8;
    *(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
      **)this = p_Var4;
    *(undefined8 *)(*(long *)p_Var4 + 0x10) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)p_Var4 = 0;
    plVar5 = (long *)plVar3[1];
    if (plVar5 != (long *)0x0) {
      plVar3 = plVar5;
    }
    bVar2 = plVar3 != (long *)0x0;
    plVar5 = plVar3;
    if (param_1 != param_2) {
      do {
        plVar3 = plVar5;
        if (plVar5 == (long *)0x0) break;
        std::string::operator=((string *)(plVar5 + 4),param_1);
        *(undefined4 *)(plVar5 + 7) = *(undefined4 *)(param_1 + 0x18);
        *(undefined4 *)(plVar5 + 8) = *(undefined4 *)(param_1 + 0x20);
        function<void()>::operator=((function<void()> *)(plVar5 + 10),(long *)(param_1 + 0x30));
        plVar3 = __detach((long)plVar5);
        __node_insert_unique(this,plVar5);
        param_1 = param_1 + 0x60;
        bVar2 = plVar3 != (long *)0x0;
        plVar5 = plVar3;
      } while (param_1 != param_2);
    }
    if (bVar2) {
      plVar5 = (long *)plVar3[2];
      while (plVar1 = plVar5, plVar1 != (long *)0x0) {
        plVar3 = plVar1;
        plVar5 = (long *)plVar1[2];
      }
      destroy(this,plVar3);
    }
  }
  for (; param_1 != param_2; param_1 = param_1 + 0x60) {
    __emplace_unique_key_args<std::pair<std::string,PerfStream::BatteryState>,std::pair<std::pair<std::string,PerfStream::BatteryState>const,PerfStream::BatteryStateTransition>const&>
              (this,(byte *)param_1,param_1);
  }
  return;
}


// ==== 0011379c  std::__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>::__detach  size=104

/* std::__tree<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::__map_value_compare<std::pair<std::string,
   PerfStream::BatteryState>, std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::less<std::pair<std::string, PerfStream::BatteryState>
   >, true>, std::allocator<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition> >
   >::__detach(std::__tree_node<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, void*>*) */

long * std::
       __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
       ::__detach(long param_1)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = *(long **)(param_1 + 0x10);
  if (plVar1 != (long *)0x0) {
    if (*plVar1 == param_1) {
      *plVar1 = 0;
      plVar1 = *(long **)(param_1 + 0x10);
      while (plVar2 = (long *)plVar1[1], (long *)plVar1[1] != (long *)0x0) {
        do {
          plVar1 = plVar2;
          plVar2 = (long *)*plVar1;
        } while ((long *)*plVar1 != (long *)0x0);
      }
    }
    else {
      plVar1[1] = 0;
      plVar1 = *(long **)(param_1 + 0x10);
      plVar2 = (long *)*plVar1;
      while (plVar2 != (long *)0x0) {
        do {
          plVar1 = plVar2;
          plVar2 = (long *)*plVar1;
        } while ((long *)*plVar1 != (long *)0x0);
        plVar2 = (long *)plVar1[1];
      }
    }
    return plVar1;
  }
  return (long *)0x0;
}


// ==== 00113804  std::__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>::__node_insert_unique  size=140

/* std::__tree<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::__map_value_compare<std::pair<std::string,
   PerfStream::BatteryState>, std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::less<std::pair<std::string, PerfStream::BatteryState>
   >, true>, std::allocator<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition> >
   >::__node_insert_unique(std::__tree_node<std::__value_type<std::pair<std::string,
   PerfStream::BatteryState>, PerfStream::BatteryStateTransition>, void*>*) */

long * __thiscall
std::
__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
::__node_insert_unique
          (__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
           *this,long *param_1)

{
  bool bVar1;
  long lVar2;
  __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
  *p_Var3;
  long *plVar4;
  long local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  p_Var3 = __find_equal<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>
                     (this,&local_40,(byte *)(param_1 + 4));
  plVar4 = *(long **)p_Var3;
  bVar1 = plVar4 == (long *)0x0;
  if (bVar1) {
    p_Var3 = (__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
              *)__insert_node_at(this,local_40,(undefined8 *)p_Var3,param_1);
    plVar4 = param_1;
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(p_Var3,bVar1);
  }
  return plVar4;
}


// ==== 00113890  std::function<void()>::operator=  size=144

/* std::function<void ()>::TEMPNAMEPLACEHOLDERVALUE(std::function<void ()> const&) */

function<void()> * __thiscall std::function<void()>::operator=(function<void()> *this,long *param_1)

{
  long lVar1;
  code *pcVar2;
  __value_func<void()> a_Stack_70 [32];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __function::__value_func<void()>::__value_func(a_Stack_70,param_1);
  __function::__value_func<void()>::swap(a_Stack_70,(__value_func<void()> *)this);
  if (a_Stack_70 == (__value_func<void()> *)local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_001138f4;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_001138f4:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00113920  std::__function::__value_func<void()>::swap  size=352

/* std::__function::__value_func<void ()>::swap(std::__function::__value_func<void ()>&) */

void __thiscall
std::__function::__value_func<void()>::swap
          (__value_func<void()> *this,__value_func<void()> *param_1)

{
  long lVar1;
  __value_func<void()> *p_Var2;
  __value_func<void()> *p_Var3;
  long local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 != this) {
    p_Var2 = *(__value_func<void()> **)(this + 0x20);
    if (p_Var2 == this) {
      if (*(__value_func<void()> **)(param_1 + 0x20) == param_1) {
        (**(code **)(*(long *)p_Var2 + 0x18))(p_Var2,local_60);
        (**(code **)(**(long **)(this + 0x20) + 0x20))();
        *(undefined8 *)(this + 0x20) = 0;
        (**(code **)(**(long **)(param_1 + 0x20) + 0x18))(*(long **)(param_1 + 0x20),this);
        (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(__value_func<void()> **)(this + 0x20) = this;
        (**(code **)(local_60[0] + 0x18))(local_60,param_1);
        (**(code **)(local_60[0] + 0x20))(local_60);
      }
      else {
        (**(code **)(*(long *)p_Var2 + 0x18))(p_Var2,param_1);
        (**(code **)(**(long **)(this + 0x20) + 0x20))();
        *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
      }
      *(__value_func<void()> **)(param_1 + 0x20) = param_1;
    }
    else {
      p_Var3 = *(__value_func<void()> **)(param_1 + 0x20);
      if (param_1 == p_Var3) {
        (**(code **)(*(long *)p_Var3 + 0x18))(p_Var3,this);
        (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
        *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(this + 0x20);
        *(__value_func<void()> **)(this + 0x20) = this;
      }
      else {
        *(__value_func<void()> **)(this + 0x20) = p_Var3;
        *(__value_func<void()> **)(param_1 + 0x20) = p_Var2;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00113a80  std::__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>::__find_equal<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>  size=452

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::pair<std::string,
   PerfStream::BatteryState>, PerfStream::BatteryStateTransition>,
   std::__map_value_compare<std::pair<std::string, PerfStream::BatteryState>,
   std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::less<std::pair<std::string, PerfStream::BatteryState>
   >, true>, std::allocator<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition> > >::__find_equal<std::__value_type<std::pair<std::string,
   PerfStream::BatteryState>, PerfStream::BatteryStateTransition>
   >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::__value_type<std::pair<std::string,
   PerfStream::BatteryState>, PerfStream::BatteryStateTransition> const&) */

__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
* __thiscall
std::
__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
::
__find_equal<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>
          (__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
           *this,undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte *__s1;
  int iVar3;
  __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
  _Var4;
  int iVar5;
  __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
  *p_Var6;
  __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
  *__s2;
  __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
  *p_Var7;
  __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
  *p_Var8;
  
  p_Var6 = this + 8;
  p_Var7 = *(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
             **)p_Var6;
  if (p_Var7 == (__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                 *)0x0) {
    *param_1 = p_Var6;
  }
  else {
    iVar3 = *(int *)(param_2 + 0x18);
    uVar2 = *(ulong *)(param_2 + 8);
    __s1 = *(byte **)(param_2 + 0x10);
    p_Var6 = this + 8;
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        p_Var8 = p_Var7;
        _Var4 = p_Var8[0x20];
        uVar1 = (ulong)((byte)_Var4 >> 1);
        if (((byte)_Var4 & 1) != 0) {
          uVar1 = *(ulong *)(p_Var8 + 0x28);
        }
        __n = uVar1;
        if (uVar2 <= uVar1) {
          __n = uVar2;
        }
        if (__n == 0) break;
        __s2 = *(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                 **)(p_Var8 + 0x30);
        p_Var7 = __s2;
        if (((byte)_Var4 & 1) == 0) {
          p_Var7 = p_Var8 + 0x21;
        }
        iVar5 = memcmp(__s1,p_Var7,__n);
        if (iVar5 == 0) break;
        if (iVar5 < 0) goto LAB_00113b6c;
LAB_00113b2c:
        p_Var7 = __s2;
        if (((byte)_Var4 & 1) == 0) {
          p_Var7 = p_Var8 + 0x21;
        }
        iVar5 = memcmp(p_Var7,__s1,__n);
        if (iVar5 == 0) goto LAB_00113b54;
        if (-1 < iVar5) goto LAB_00113b5c;
LAB_00113b8c:
        p_Var7 = __s2;
        if (((byte)_Var4 & 1) == 0) {
          p_Var7 = p_Var8 + 0x21;
        }
        iVar5 = memcmp(p_Var7,__s1,__n);
        if (iVar5 == 0) {
LAB_00113bac:
          if (uVar2 <= uVar1) {
            if (__n != 0) {
              __s2 = *(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                       **)(p_Var8 + 0x30);
              goto LAB_00113bbc;
            }
LAB_00113bdc:
            if (uVar1 <= uVar2) goto LAB_00113be0;
            goto LAB_00113c1c;
          }
        }
        else if (-1 < iVar5) {
LAB_00113bbc:
          if (((byte)_Var4 & 1) == 0) {
            __s2 = p_Var8 + 0x21;
          }
          iVar5 = memcmp(__s1,__s2,__n);
          if (iVar5 == 0) goto LAB_00113bdc;
          if (iVar5 < 0) goto LAB_00113c1c;
LAB_00113be0:
          if (iVar3 <= *(int *)(p_Var8 + 0x38)) goto LAB_00113c1c;
        }
        p_Var6 = p_Var8 + 8;
        p_Var7 = *(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                   **)p_Var6;
        if (*(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
              **)p_Var6 ==
            (__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
             *)0x0) goto LAB_00113c1c;
      }
      if (uVar1 <= uVar2) {
        if (__n != 0) {
          __s2 = *(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                   **)(p_Var8 + 0x30);
          goto LAB_00113b2c;
        }
LAB_00113b54:
        if (uVar2 <= uVar1) {
LAB_00113b5c:
          if (iVar3 < *(int *)(p_Var8 + 0x38)) goto LAB_00113b6c;
        }
        if (__n != 0) {
          __s2 = *(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                   **)(p_Var8 + 0x30);
          goto LAB_00113b8c;
        }
        goto LAB_00113bac;
      }
LAB_00113b6c:
      p_Var6 = p_Var8;
      p_Var7 = *(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                 **)p_Var8;
    } while (*(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
               **)p_Var8 !=
             (__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
              *)0x0);
LAB_00113c1c:
    *param_1 = p_Var8;
  }
  return p_Var6;
}


// ==== 00113c44  std::__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>::__insert_node_at  size=84

/* std::__tree<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::__map_value_compare<std::pair<std::string,
   PerfStream::BatteryState>, std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::less<std::pair<std::string, PerfStream::BatteryState>
   >, true>, std::allocator<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition> >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
::__insert_node_at(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                   *this,long param_1,undefined8 *param_2,long *param_3)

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


// ==== 00113c98  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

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
LAB_00113e28:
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
      goto LAB_00113e28;
    }
    bVar1 = plVar2 == param_1;
    *(undefined1 *)(plVar3 + 3) = 1;
    *(bool *)(plVar2 + 3) = bVar1;
    *(char *)plVar5 = '\x01';
    param_2 = plVar2;
  } while( true );
}


// ==== 00113e30  std::__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>::__emplace_unique_key_args<std::pair<std::string,PerfStream::BatteryState>,std::pair<std::pair<std::string,PerfStream::BatteryState>const,PerfStream::BatteryStateTransition>const&>  size=152

/* std::pair<std::__tree_iterator<std::__value_type<std::pair<std::string,
   PerfStream::BatteryState>, PerfStream::BatteryStateTransition>,
   std::__tree_node<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, void*>*, long>, bool>
   std::__tree<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::__map_value_compare<std::pair<std::string,
   PerfStream::BatteryState>, std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::less<std::pair<std::string, PerfStream::BatteryState>
   >, true>, std::allocator<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition> > >::__emplace_unique_key_args<std::pair<std::string,
   PerfStream::BatteryState>, std::pair<std::pair<std::string, PerfStream::BatteryState> const,
   PerfStream::BatteryStateTransition> const&>(std::pair<std::string, PerfStream::BatteryState>
   const&, std::pair<std::pair<std::string, PerfStream::BatteryState> const,
   PerfStream::BatteryStateTransition> const&) */

void std::
     __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
     ::
     __emplace_unique_key_args<std::pair<std::string,PerfStream::BatteryState>,std::pair<std::pair<std::string,PerfStream::BatteryState>const,PerfStream::BatteryStateTransition>const&>
               (__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                *param_1,byte *param_2,string *param_3)

{
  bool bVar1;
  long lVar2;
  __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
  *p_Var3;
  long *plVar4;
  long local_58;
  long *local_50 [3];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  p_Var3 = __find_equal<std::pair<std::string,PerfStream::BatteryState>>(param_1,&local_58,param_2);
  plVar4 = *(long **)p_Var3;
  bVar1 = plVar4 == (long *)0x0;
  if (bVar1) {
    __construct_node<std::pair<std::pair<std::string,PerfStream::BatteryState>const,PerfStream::BatteryStateTransition>const&>
              (local_50,(long)param_1,param_3);
    __insert_node_at(param_1,local_58,(undefined8 *)p_Var3,local_50[0]);
    plVar4 = local_50[0];
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar4,bVar1);
  }
  return;
}


// ==== 00113ec8  std::__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>::__find_equal<std::pair<std::string,PerfStream::BatteryState>>  size=548

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::pair<std::string,
   PerfStream::BatteryState>, PerfStream::BatteryStateTransition>,
   std::__map_value_compare<std::pair<std::string, PerfStream::BatteryState>,
   std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::less<std::pair<std::string, PerfStream::BatteryState>
   >, true>, std::allocator<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition> > >::__find_equal<std::pair<std::string,
   PerfStream::BatteryState> >(std::__tree_end_node<std::__tree_node_base<void*>*>*&,
   std::pair<std::string, PerfStream::BatteryState> const&) */

__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
* __thiscall
std::
__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
::__find_equal<std::pair<std::string,PerfStream::BatteryState>>
          (__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
           *this,undefined8 *param_1,byte *param_2)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  size_t __n;
  __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
  *p_Var4;
  __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
  _Var5;
  byte bVar6;
  int iVar7;
  __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
  *p_Var8;
  byte *__s1;
  __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
  *p_Var9;
  __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
  *p_Var10;
  
  p_Var8 = this + 8;
  p_Var9 = *(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
             **)p_Var8;
  if (p_Var9 == (__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                 *)0x0) {
    *param_1 = p_Var8;
  }
  else {
    bVar6 = *param_2;
    uVar2 = (ulong)(bVar6 >> 1);
    if ((bVar6 & 1) != 0) {
      uVar2 = *(ulong *)(param_2 + 8);
    }
    pbVar1 = param_2 + 1;
    p_Var8 = this + 8;
    do {
      while( true ) {
        p_Var10 = p_Var9;
        _Var5 = p_Var10[0x20];
        uVar3 = (ulong)((byte)_Var5 >> 1);
        if (((byte)_Var5 & 1) != 0) {
          uVar3 = *(ulong *)(p_Var10 + 0x28);
        }
        __n = uVar3;
        if (uVar2 <= uVar3) {
          __n = uVar2;
        }
        if (__n == 0) break;
        p_Var9 = *(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                   **)(p_Var10 + 0x30);
        __s1 = pbVar1;
        if ((bVar6 & 1) != 0) {
          __s1 = *(byte **)(param_2 + 0x10);
        }
        p_Var4 = p_Var9;
        if (((byte)_Var5 & 1) == 0) {
          p_Var4 = p_Var10 + 0x21;
        }
        iVar7 = memcmp(__s1,p_Var4,__n);
        if (iVar7 == 0) break;
        if (iVar7 < 0) goto LAB_00113fe4;
LAB_00113fa0:
        p_Var4 = p_Var9;
        if (((byte)_Var5 & 1) == 0) {
          p_Var4 = p_Var10 + 0x21;
        }
        iVar7 = memcmp(p_Var4,__s1,__n);
        if (iVar7 == 0) goto LAB_00113fcc;
        if (-1 < iVar7) goto LAB_00113fd4;
LAB_0011401c:
        p_Var4 = p_Var9;
        if (((byte)_Var5 & 1) == 0) {
          p_Var4 = p_Var10 + 0x21;
        }
        iVar7 = memcmp(p_Var4,__s1,__n);
        if (iVar7 == 0) {
LAB_0011403c:
          if (uVar2 <= uVar3) {
            if (__n != 0) {
              p_Var9 = *(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                         **)(p_Var10 + 0x30);
              __s1 = pbVar1;
              if ((bVar6 & 1) != 0) {
                __s1 = *(byte **)(param_2 + 0x10);
              }
              goto LAB_00114060;
            }
LAB_00114080:
            if (uVar3 <= uVar2) goto LAB_00114088;
            goto LAB_001140c4;
          }
        }
        else if (-1 < iVar7) {
LAB_00114060:
          if (((byte)_Var5 & 1) == 0) {
            p_Var9 = p_Var10 + 0x21;
          }
          iVar7 = memcmp(__s1,p_Var9,__n);
          if (iVar7 == 0) goto LAB_00114080;
          if (iVar7 < 0) goto LAB_001140c4;
LAB_00114088:
          if (*(int *)(param_2 + 0x18) <= *(int *)(p_Var10 + 0x38)) goto LAB_001140c4;
        }
        p_Var8 = p_Var10 + 8;
        p_Var9 = *(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                   **)p_Var8;
        if (*(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
              **)p_Var8 ==
            (__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
             *)0x0) goto LAB_001140c4;
      }
      if (uVar3 <= uVar2) {
        if (__n != 0) {
          p_Var9 = *(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                     **)(p_Var10 + 0x30);
          __s1 = pbVar1;
          if ((bVar6 & 1) != 0) {
            __s1 = *(byte **)(param_2 + 0x10);
          }
          goto LAB_00113fa0;
        }
LAB_00113fcc:
        if (uVar2 <= uVar3) {
LAB_00113fd4:
          if (*(int *)(param_2 + 0x18) < *(int *)(p_Var10 + 0x38)) goto LAB_00113fe4;
        }
        if (__n != 0) {
          p_Var9 = *(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                     **)(p_Var10 + 0x30);
          __s1 = pbVar1;
          if ((bVar6 & 1) != 0) {
            __s1 = *(byte **)(param_2 + 0x10);
          }
          goto LAB_0011401c;
        }
        goto LAB_0011403c;
      }
LAB_00113fe4:
      p_Var8 = p_Var10;
      p_Var9 = *(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                 **)p_Var10;
    } while (*(__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
               **)p_Var10 !=
             (__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
              *)0x0);
LAB_001140c4:
    *param_1 = p_Var10;
  }
  return p_Var8;
}


// ==== 001140ec  std::__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>::__construct_node<std::pair<std::pair<std::string,PerfStream::BatteryState>const,PerfStream::BatteryStateTransition>const&>  size=108

/* std::unique_ptr<std::__tree_node<std::__value_type<std::pair<std::string,
   PerfStream::BatteryState>, PerfStream::BatteryStateTransition>, void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<std::pair<std::string,
   PerfStream::BatteryState>, PerfStream::BatteryStateTransition>, void*> > > >
   std::__tree<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::__map_value_compare<std::pair<std::string,
   PerfStream::BatteryState>, std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::less<std::pair<std::string, PerfStream::BatteryState>
   >, true>, std::allocator<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition> > >::__construct_node<std::pair<std::pair<std::string,
   PerfStream::BatteryState> const, PerfStream::BatteryStateTransition>
   const&>(std::pair<std::pair<std::string, PerfStream::BatteryState> const,
   PerfStream::BatteryStateTransition> const&) */

void std::
     __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
     ::
     __construct_node<std::pair<std::pair<std::string,PerfStream::BatteryState>const,PerfStream::BatteryStateTransition>const&>
               (undefined8 *param_1_00,long param_2,string *param_3)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x80);
  *param_1_00 = pvVar1;
  param_1_00[1] = param_2 + 8;
  std::string::string((string *)((long)pvVar1 + 0x20),param_3);
  *(undefined4 *)((long)pvVar1 + 0x38) = *(undefined4 *)(param_3 + 0x18);
  *(undefined4 *)((long)pvVar1 + 0x40) = *(undefined4 *)(param_3 + 0x20);
  __function::__value_func<void()>::__value_func
            ((__value_func<void()> *)((long)pvVar1 + 0x50),(long *)(param_3 + 0x30));
  *(undefined1 *)(param_1_00 + 2) = 1;
  return;
}


// ==== 00114158  std::__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>::__count_unique<std::pair<std::string,PerfStream::BatteryState>>  size=472

/* unsigned long std::__tree<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::__map_value_compare<std::pair<std::string,
   PerfStream::BatteryState>, std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::less<std::pair<std::string, PerfStream::BatteryState>
   >, true>, std::allocator<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition> > >::__count_unique<std::pair<std::string,
   PerfStream::BatteryState> >(std::pair<std::string, PerfStream::BatteryState> const&) const */

undefined8 __thiscall
std::
__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
::__count_unique<std::pair<std::string,PerfStream::BatteryState>>
          (__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
           *this,byte *param_1)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  size_t __n;
  void *pvVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  byte *__s1;
  long *plVar8;
  void *__s2;
  
  plVar8 = *(long **)(this + 8);
  if (plVar8 != (long *)0x0) {
    bVar6 = *param_1;
    pbVar1 = param_1 + 1;
    uVar2 = (ulong)(bVar6 >> 1);
    if ((bVar6 & 1) != 0) {
      uVar2 = *(ulong *)(param_1 + 8);
    }
    do {
      bVar5 = *(byte *)(plVar8 + 4);
      uVar3 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        uVar3 = plVar8[5];
      }
      __n = uVar3;
      if (uVar2 <= uVar3) {
        __n = uVar2;
      }
      if (__n == 0) {
LAB_001141f8:
        if (uVar3 <= uVar2) {
          if (__n != 0) {
            __s2 = (void *)plVar8[6];
            __s1 = pbVar1;
            if ((bVar6 & 1) != 0) {
              __s1 = *(byte **)(param_1 + 0x10);
            }
            goto LAB_00114218;
          }
LAB_00114244:
          if (uVar2 <= uVar3) {
LAB_0011424c:
            if (*(int *)(param_1 + 0x18) < (int)plVar8[7]) goto LAB_001142fc;
          }
          if (__n != 0) {
            __s2 = (void *)plVar8[6];
            __s1 = pbVar1;
            if ((bVar6 & 1) != 0) {
              __s1 = *(byte **)(param_1 + 0x10);
            }
            goto LAB_00114280;
          }
          goto LAB_001142a0;
        }
      }
      else {
        __s2 = (void *)plVar8[6];
        __s1 = pbVar1;
        if ((bVar6 & 1) != 0) {
          __s1 = *(byte **)(param_1 + 0x10);
        }
        pvVar4 = __s2;
        if ((bVar5 & 1) == 0) {
          pvVar4 = (void *)((long)plVar8 + 0x21);
        }
        iVar7 = memcmp(__s1,pvVar4,__n);
        if (iVar7 == 0) goto LAB_001141f8;
        if (iVar7 < 0) goto LAB_001142fc;
LAB_00114218:
        pvVar4 = __s2;
        if ((bVar5 & 1) == 0) {
          pvVar4 = (void *)((long)plVar8 + 0x21);
        }
        iVar7 = memcmp(pvVar4,__s1,__n);
        if (iVar7 == 0) goto LAB_00114244;
        if (-1 < iVar7) goto LAB_0011424c;
LAB_00114280:
        pvVar4 = __s2;
        if ((bVar5 & 1) == 0) {
          pvVar4 = (void *)((long)plVar8 + 0x21);
        }
        iVar7 = memcmp(pvVar4,__s1,__n);
        if (iVar7 == 0) {
LAB_001142a0:
          if (uVar2 <= uVar3) {
            if (__n != 0) {
              __s2 = (void *)plVar8[6];
              __s1 = pbVar1;
              if ((bVar6 & 1) != 0) {
                __s1 = *(byte **)(param_1 + 0x10);
              }
              goto LAB_001142c0;
            }
LAB_001142e0:
            if (uVar2 < uVar3) {
              return 1;
            }
            goto LAB_001142e8;
          }
        }
        else if (-1 < iVar7) {
LAB_001142c0:
          if ((bVar5 & 1) == 0) {
            __s2 = (void *)((long)plVar8 + 0x21);
          }
          iVar7 = memcmp(__s1,__s2,__n);
          if (iVar7 == 0) goto LAB_001142e0;
          if (iVar7 < 0) {
            return 1;
          }
LAB_001142e8:
          if (*(int *)(param_1 + 0x18) <= (int)plVar8[7]) {
            return 1;
          }
        }
        plVar8 = plVar8 + 1;
      }
LAB_001142fc:
      plVar8 = (long *)*plVar8;
    } while (plVar8 != (long *)0x0);
  }
  return 0;
}


// ==== 00114330  std::__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>::__emplace_unique_key_args<std::pair<std::string,PerfStream::BatteryState>,std::piecewise_construct_t_const&,std::tuple<std::pair<std::string,PerfStream::BatteryState>const&>,std::tuple<>>  size=196

/* std::pair<std::__tree_iterator<std::__value_type<std::pair<std::string,
   PerfStream::BatteryState>, PerfStream::BatteryStateTransition>,
   std::__tree_node<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, void*>*, long>, bool>
   std::__tree<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::__map_value_compare<std::pair<std::string,
   PerfStream::BatteryState>, std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition>, std::less<std::pair<std::string, PerfStream::BatteryState>
   >, true>, std::allocator<std::__value_type<std::pair<std::string, PerfStream::BatteryState>,
   PerfStream::BatteryStateTransition> > >::__emplace_unique_key_args<std::pair<std::string,
   PerfStream::BatteryState>, std::piecewise_construct_t const&, std::tuple<std::pair<std::string,
   PerfStream::BatteryState> const&>, std::tuple<> >(std::pair<std::string,
   PerfStream::BatteryState> const&, std::piecewise_construct_t const&,
   std::tuple<std::pair<std::string, PerfStream::BatteryState> const&>&&, std::tuple<>&&) */

long * std::
       __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
       ::
       __emplace_unique_key_args<std::pair<std::string,PerfStream::BatteryState>,std::piecewise_construct_t_const&,std::tuple<std::pair<std::string,PerfStream::BatteryState>const&>,std::tuple<>>
                 (__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
                  *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  long lVar3;
  __tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
  *p_Var4;
  long *plVar5;
  string *psVar6;
  long local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  p_Var4 = __find_equal<std::pair<std::string,PerfStream::BatteryState>>(param_1,&local_50,param_2);
  plVar5 = *(long **)p_Var4;
  bVar1 = plVar5 == (long *)0x0;
  if (bVar1) {
    plVar5 = (long *)operator_new(0x80);
    psVar6 = (string *)*param_4;
    std::string::string((string *)(plVar5 + 4),psVar6);
    uVar2 = *(undefined4 *)(psVar6 + 0x18);
    plVar5[9] = 0;
    plVar5[8] = 0;
    plVar5[0xb] = 0;
    plVar5[10] = 0;
    *(undefined4 *)(plVar5 + 7) = uVar2;
    plVar5[0xd] = 0;
    plVar5[0xc] = 0;
    plVar5[0xf] = 0;
    plVar5[0xe] = 0;
    p_Var4 = (__tree<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::__map_value_compare<std::pair<std::string,PerfStream::BatteryState>,std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>,std::less<std::pair<std::string,PerfStream::BatteryState>>,true>,std::allocator<std::__value_type<std::pair<std::string,PerfStream::BatteryState>,PerfStream::BatteryStateTransition>>>
              *)__insert_node_at(param_1,local_50,(undefined8 *)p_Var4,plVar5);
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(p_Var4,bVar1);
  }
  return plVar5;
}


// ==== 001143f4  std::__throw_bad_cast  size=12

/* std::__throw_bad_cast() */

void std::__throw_bad_cast(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00114400  _GLOBAL__sub_I_BatteryStatsStates.cpp  size=84

void _GLOBAL__sub_I_BatteryStatsStates_cpp(void)

{
  DAT_00120f50 = 0;
  __cxa_atexit(PTR__sp_0011f7c8,&DAT_00120f50,&PTR_LOOP_0011e450);
  DAT_00120f58 = 0;
  __cxa_atexit(PTR__sp_0011f7d0,&DAT_00120f58,&PTR_LOOP_0011e450);
  return;
}


// ==== 00114454  PerfStream::BootInfo::BootInfo  size=84

/* PerfStream::BootInfo::BootInfo() */

void __thiscall PerfStream::BootInfo::BootInfo(BootInfo *this)

{
  undefined *puVar1;
  long *plVar2;
  
  puVar1 = PTR_vtable_0011f7e0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined **)this = puVar1 + 0x10;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  plVar2 = (long *)operator_new(8);
  *plVar2 = (long)(PTR_vtable_0011f7e8 + 0x10);
  *(long **)(this + 0x40) = plVar2;
  return;
}


// ==== 001144a8  PerfStream::BootInfo::BootInfo  size=156

/* PerfStream::BootInfo::BootInfo(std::unique_ptr<PerfStream::IBootInfoSource,
   std::default_delete<PerfStream::IBootInfoSource> >) */

void __thiscall
PerfStream::BootInfo::BootInfo
          (BootInfo *this,long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  
  puVar1 = PTR_vtable_0011f7e0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined **)this = puVar1 + 0x10;
  lVar4 = *param_1;
  *param_1 = 0;
  *(long *)(this + 0x40) = lVar4;
  if (lVar4 == 0) {
    xrlogger::Log(3,"PerfStream","Invalid boot info source passed. Using Android default.",param_3,
                  param_4,param_5,param_6,param_7);
    plVar2 = (long *)operator_new(8);
    *plVar2 = (long)(PTR_vtable_0011f7e8 + 0x10);
    plVar3 = *(long **)(this + 0x40);
    *(long **)(this + 0x40) = plVar2;
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00114540. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))();
      return;
    }
  }
  return;
}


// ==== 00114544  PerfStream::BootInfo::snapshot  size=408

/* PerfStream::BootInfo::snapshot(PerfStream::ClockReader&, bool) */

undefined8 PerfStream::BootInfo::snapshot(long param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  byte *pbVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  string local_50;
  undefined7 uStack_4f;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x40) + 0x10))(&local_50);
  pbVar6 = (byte *)(param_1 + 0x10);
  if ((*pbVar6 & 1) == 0) {
    pbVar6[0] = 0;
    pbVar6[1] = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
      operator_delete(*(void **)(param_1 + 0x20));
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
  }
  *(void **)(param_1 + 0x20) = local_40;
  *(ulong *)(param_1 + 0x18) = uStack_48;
  *(ulong *)pbVar6 = CONCAT71(uStack_4f,local_50);
  (**(code **)(**(long **)(param_1 + 0x40) + 0x18))(&local_50);
  uVar1 = (ulong)((byte)local_50 >> 1);
  if (((byte)local_50 & 1) != 0) {
    uVar1 = uStack_48;
  }
  if ((uVar1 != 0) ||
     (iVar3 = std::string::compare((ulong)&local_50,0,(char *)0xffffffffffffffff,0x10bb04),
     iVar3 != 0)) {
    parseHistory((vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
                  *)&local_70,param_1,&local_50);
    std::
    vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>::
    __vdeallocate((vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
                   *)(param_1 + 0x28));
    *(undefined8 *)(param_1 + 0x30) = uStack_68;
    *(undefined8 *)(param_1 + 0x28) = local_70;
    *(undefined8 *)(param_1 + 0x38) = local_60;
    uStack_68 = 0;
    local_60 = 0;
    local_70 = 0;
    std::
    __vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
    ::~__vector_base((__vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
                      *)&local_70);
  }
  uVar1 = (ulong)(*(byte *)(param_1 + 0x10) >> 1);
  if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 0x18);
  }
  if (uVar1 == 0) {
    puVar4 = &DAT_0010bb04;
    uVar5 = 0;
    iVar3 = std::string::compare((ulong)pbVar6,0,(char *)0xffffffffffffffff,0x10bb04);
    if (iVar3 == 0) {
      xrlogger::Log(3,"PerfStream",
                    "BootReason could not read reason from system property (sys.boot.reason)\n",
                    puVar4,uVar5,in_x5,in_x6,in_x7);
      uVar5 = 0;
      goto LAB_00114680;
    }
  }
  uVar5 = 1;
LAB_00114680:
  if (((byte)local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001146dc  PerfStream::BootInfo::parseHistory  size=620

/* PerfStream::BootInfo::parseHistory(std::string&) */

void PerfStream::BootInfo::parseHistory
               (vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
                *param_1,undefined8 param_2,string *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  string *this;
  long lVar5;
  byte bVar6;
  long *plVar7;
  istream *piVar8;
  ulong local_1e0 [2];
  void *local_1d0;
  id local_1c8 [16];
  void *local_1b8;
  string local_1b0 [16];
  void *local_1a0;
  char local_198;
  undefined *local_190;
  undefined8 uStack_188;
  undefined *local_180;
  undefined *local_178;
  byte abStack_170 [56];
  ulong local_138;
  undefined8 uStack_130;
  void *local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined *local_110 [17];
  undefined8 local_88;
  undefined4 local_80;
  long local_78;
  
  puVar3 = PTR_vtable_0011f7f0;
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  local_190 = PTR_construction_vtable_0011f7f8 + 0x18;
  puVar1 = PTR_vtable_0011f7f0 + 0x40;
  local_110[0] = PTR_construction_vtable_0011f7f8 + 0x40;
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  uStack_188 = 0;
  local_180 = puVar1;
  std::ios_base::init((ios *)local_110);
  puVar2 = puVar3 + 0x18;
  puVar3 = puVar3 + 0x68;
  local_80 = 0xffffffff;
  local_88 = 0;
  local_190 = puVar2;
  local_180 = puVar1;
  local_110[0] = puVar3;
  std::streambuf::streambuf((streambuf *)&local_178);
  puVar4 = PTR_vtable_0011f800 + 0x10;
  uStack_130 = 0;
  local_138 = 0;
  uStack_120 = 0;
  local_128 = (void *)0x0;
  local_118 = 0x18;
  local_178 = puVar4;
  std::stringbuf::str((stringbuf *)&local_178,param_3);
  if ((abStack_170[*(long *)(local_190 + -0x18)] >> 1 & 1) == 0) {
    do {
      local_1e0[1] = 0;
      local_1d0 = (void *)0x0;
      local_1e0[0] = 0;
      std::ios_base::getloc();
      plVar7 = (long *)std::locale::use_facet(local_1c8);
      bVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,10);
      std::locale::~locale((locale *)local_1c8);
      piVar8 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                         ((istream *)&local_190,(byte *)local_1e0,bVar6);
      pairReasonEntry((ulong *)local_1c8,piVar8,(string *)local_1e0);
      if (local_198 != '\0') {
        this = *(string **)(param_1 + 8);
        if (this == *(string **)(param_1 + 0x10)) {
          std::
          vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
          ::__push_back_slow_path<std::pair<std::string,std::string>const&>
                    (param_1,(string *)local_1c8);
        }
        else {
          std::string::string(this,(string *)local_1c8);
          std::string::string(this + 0x18,local_1b0);
          *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x30;
        }
        if (local_198 != '\0') {
          if (((byte)local_1b0[0] & 1) != 0) {
            operator_delete(local_1a0);
          }
          if (((byte)local_1c8[0] & 1) != 0) {
            operator_delete(local_1b8);
          }
        }
      }
      if ((local_1e0[0] & 1) != 0) {
        operator_delete(local_1d0);
      }
    } while ((abStack_170[*(long *)(local_190 + -0x18)] >> 1 & 1) == 0);
  }
  local_190 = puVar2;
  local_180 = puVar1;
  local_178 = puVar4;
  local_110[0] = puVar3;
  if ((local_138 & 1) != 0) {
    operator_delete(local_128);
  }
  std::streambuf::~streambuf((streambuf *)&local_178);
  std::iostream::~iostream((iostream *)&local_190);
  std::ios::~ios((ios *)local_110);
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114948  PerfStream::BootInfo::name  size=12

/* PerfStream::BootInfo::name() */

char * PerfStream::BootInfo::name(void)

{
  return "BootInfo";
}


// ==== 00114954  PerfStream::BootInfo::pairReasonEntry  size=484

/* PerfStream::BootInfo::pairReasonEntry(std::string&) */

void PerfStream::BootInfo::pairReasonEntry(ulong *param_1,undefined8 param_2,string *param_3)

{
  string *psVar1;
  long lVar2;
  char *pcVar3;
  undefined1 *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong local_b0;
  ulong uStack_a8;
  undefined1 *local_a0;
  ulong local_98;
  ulong uStack_90;
  ulong local_88;
  ulong local_80;
  ulong uStack_78;
  undefined1 *local_70;
  string local_60 [8];
  ulong local_58;
  char *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  psVar1 = *(string **)(param_3 + 0x10);
  uVar6 = *(ulong *)(param_3 + 8);
  if (((byte)*param_3 & 1) == 0) {
    psVar1 = param_3 + 1;
    uVar6 = (ulong)((byte)*param_3 >> 1);
  }
  do {
    uVar5 = uVar6;
    if (uVar5 == 0) goto LAB_00114a24;
    uVar6 = uVar5 - 1;
  } while (psVar1[uVar5 - 1] != (string)0x2c);
  if (uVar6 == 0xffffffffffffffff) {
LAB_00114a24:
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 6) = 0;
  }
  else {
    std::string::string(local_60,param_3,0,uVar6,(allocator *)param_3);
    std::string::string((string *)&local_80,param_3,uVar5,0xffffffffffffffff,(allocator *)param_3);
    uVar6 = local_80 >> 1 & 0x7f;
    if ((local_80 & 1) != 0) {
      uVar6 = uStack_78;
    }
    if (uVar6 == 0) {
      std::string::string<decltype(nullptr)>((string *)&local_b0,"-1",uVar5);
      if ((local_80 & 1) != 0) {
        *local_70 = 0;
        uStack_78 = 0;
        if ((local_80 & 1) != 0) {
          operator_delete(local_70);
        }
      }
      uStack_78 = uStack_a8;
      local_80 = local_b0;
      local_70 = local_a0;
    }
    pcVar3 = (char *)((ulong)local_60 | 1);
    uVar6 = (ulong)((byte)local_60[0] >> 1);
    if (((byte)local_60[0] & 1) != 0) {
      pcVar3 = local_50;
      uVar6 = local_58;
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      if (*pcVar3 == ',') {
        *pcVar3 = '_';
      }
      pcVar3 = pcVar3 + 1;
    }
    std::string::string((string *)&local_b0,local_60);
    std::string::string((string *)&local_98,(string *)&local_80);
    puVar4 = local_a0;
    uVar5 = uStack_a8;
    uVar6 = local_b0;
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = (undefined1 *)0x0;
    param_1[2] = (ulong)puVar4;
    param_1[1] = uVar5;
    *param_1 = uVar6;
    param_1[5] = local_88;
    param_1[4] = uStack_90;
    param_1[3] = local_98;
    *(undefined1 *)(param_1 + 6) = 1;
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114b38  std::stringstream::~stringstream  size=140

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_vtable_0011f7f0 + 0x68;
  puVar2 = PTR_vtable_0011f7f0 + 0x40;
  puVar3 = PTR_vtable_0011f800 + 0x10;
  *(undefined **)this = PTR_vtable_0011f7f0 + 0x18;
  *(undefined **)(this + 0x80) = puVar1;
  *(undefined **)(this + 0x10) = puVar2;
  *(undefined **)(this + 0x18) = puVar3;
  if (((byte)this[0x58] & 1) != 0) {
    operator_delete(*(void **)(this + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)(this + 0x18));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0x80));
  return;
}


// ==== 00114bc4  PerfStream::BootInfo::~BootInfo  size=100

/* PerfStream::BootInfo::~BootInfo() */

void __thiscall PerfStream::BootInfo::~BootInfo(BootInfo *this)

{
  undefined *puVar1;
  long *plVar2;
  
  puVar1 = PTR_vtable_0011f7e0;
  plVar2 = *(long **)(this + 0x40);
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined **)this = puVar1 + 0x10;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  std::
  __vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
  ::~__vector_base((__vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
                    *)(this + 0x28));
  if (((byte)this[0x10] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x20));
  return;
}


// ==== 00114c28  PerfStream::BootInfo::~BootInfo  size=96

/* PerfStream::BootInfo::~BootInfo() */

void __thiscall PerfStream::BootInfo::~BootInfo(BootInfo *this)

{
  undefined *puVar1;
  long *plVar2;
  
  puVar1 = PTR_vtable_0011f7e0;
  plVar2 = *(long **)(this + 0x40);
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined **)this = puVar1 + 0x10;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  std::
  __vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
  ::~__vector_base((__vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
                    *)(this + 0x28));
  if (((byte)this[0x10] & 1) != 0) {
    operator_delete(*(void **)(this + 0x20));
  }
  operator_delete(this);
  return;
}


// ==== 00114c88  PerfStream::Provider::sample  size=12

/* PerfStream::Provider::sample(PerfStream::ClockReader&) */

void PerfStream::Provider::sample(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[0x30] = 0;
  return;
}


// ==== 00114c94  PerfStream::Provider::sampleRate  size=12

/* PerfStream::Provider::sampleRate() */

undefined1  [16] PerfStream::Provider::sampleRate(void)

{
  return ZEXT816(0);
}


// ==== 00114ca0  std::stringstream::~stringstream  size=140

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_0011f7f0;
  *(undefined **)(this + -0x10) = PTR_vtable_0011f7f0 + 0x18;
  *(undefined **)(this + 0x70) = puVar1 + 0x68;
  puVar2 = PTR_vtable_0011f800;
  *(undefined **)this = puVar1 + 0x40;
  *(undefined **)(this + 8) = puVar2 + 0x10;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::iostream::~iostream((iostream *)(this + -0x10));
  std::ios::~ios((ios *)(this + 0x70));
  return;
}


// ==== 00114d2c  std::stringstream::~stringstream  size=148

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  iostream *this_00;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_0011f7f0;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_0011f7f0 + 0x68;
  *(undefined **)this_00 = PTR_vtable_0011f7f0 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar1;
  puVar1 = PTR_vtable_0011f800;
  *(undefined **)(this_00 + 0x10) = puVar2 + 0x40;
  *(undefined **)(this_00 + 0x18) = puVar1 + 0x10;
  if (((byte)this_00[0x58] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 0x18));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x80));
  return;
}


// ==== 00114dc0  std::stringstream::~stringstream  size=148

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_vtable_0011f7f0 + 0x68;
  puVar2 = PTR_vtable_0011f7f0 + 0x40;
  puVar3 = PTR_vtable_0011f800 + 0x10;
  *(undefined **)this = PTR_vtable_0011f7f0 + 0x18;
  *(undefined **)(this + 0x80) = puVar1;
  *(undefined **)(this + 0x10) = puVar2;
  *(undefined **)(this + 0x18) = puVar3;
  if (((byte)this[0x58] & 1) != 0) {
    operator_delete(*(void **)(this + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)(this + 0x18));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0x80));
  operator_delete(this);
  return;
}


// ==== 00114e54  std::stringstream::~stringstream  size=148

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  iostream *this_00;
  
  puVar1 = PTR_vtable_0011f7f0;
  this_00 = (iostream *)(this + -0x10);
  *(undefined **)this_00 = PTR_vtable_0011f7f0 + 0x18;
  *(undefined **)(this + 0x70) = puVar1 + 0x68;
  puVar2 = PTR_vtable_0011f800;
  *(undefined **)this = puVar1 + 0x40;
  *(undefined **)(this + 8) = puVar2 + 0x10;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this + 0x70));
  operator_delete(this_00);
  return;
}


// ==== 00114ee8  std::stringstream::~stringstream  size=156

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  iostream *this_00;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_0011f7f0;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_0011f7f0 + 0x68;
  *(undefined **)this_00 = PTR_vtable_0011f7f0 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar1;
  puVar1 = PTR_vtable_0011f800;
  *(undefined **)(this_00 + 0x10) = puVar2 + 0x40;
  *(undefined **)(this_00 + 0x18) = puVar1 + 0x10;
  if (((byte)this_00[0x58] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 0x18));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x80));
  operator_delete(this_00);
  return;
}


// ==== 00114f84  std::stringbuf::~stringbuf  size=64

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_0011f800 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 00114fc4  std::stringbuf::~stringbuf  size=72

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_0011f800 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 0011500c  std::stringbuf::seekoff  size=244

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
      if (param_2 != 0) goto LAB_00115070;
LAB_0011505c:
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
      if (param_2 == 0) goto LAB_0011505c;
LAB_00115070:
      lVar8 = lVar7;
      if (param_2 != 2) {
        if (param_2 != 1) goto LAB_001150cc;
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
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_001150d0;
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
      goto LAB_001150d0;
    }
  }
LAB_001150cc:
  uVar3 = 0xffffffffffffffff;
LAB_001150d0:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 00115100  std::stringbuf::seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00115110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_2,0);
  return;
}


// ==== 00115114  std::stringbuf::underflow  size=80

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


// ==== 00115164  std::stringbuf::pbackfail  size=112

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


// ==== 001151d4  std::stringbuf::overflow  size=384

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
                    /* WARNING: Could not recover jumptable at 0x00115350. Too many branches */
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


// ==== 00115354  PerfStream::AndroidBootInfoSource::getBootReason  size=148

/* PerfStream::AndroidBootInfoSource::getBootReason() */

void PerfStream::AndroidBootInfoSource::getBootReason
               (undefined8 param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  string local_58 [16];
  void *local_48;
  string local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  std::string::string<decltype(nullptr)>(local_40,"sys.boot.reason",param_3);
  std::string::string<decltype(nullptr)>(local_58,"",param_3);
  android::base::GetProperty(local_40,local_58);
  if (((byte)local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001153e8  PerfStream::AndroidBootInfoSource::getBootHistory  size=148

/* PerfStream::AndroidBootInfoSource::getBootHistory() */

void PerfStream::AndroidBootInfoSource::getBootHistory
               (undefined8 param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  string local_58 [16];
  void *local_48;
  string local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  std::string::string<decltype(nullptr)>(local_40,"persist.sys.boot.reason.history",param_3);
  std::string::string<decltype(nullptr)>(local_58,"",param_3);
  android::base::GetProperty(local_40,local_58);
  if (((byte)local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011547c  std::__vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>::~__vector_base  size=116

/* std::__vector_base<std::pair<std::string, std::string >, std::allocator<std::pair<std::string,
   std::string > > >::~__vector_base() */

void __thiscall
std::
__vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
::~__vector_base(__vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
                 *this)

{
  __vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
  *p_Var1;
  __vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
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
      allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::string>,void*>>>
      ::__destroy<std::pair<std::string_const,std::string>>(p_Var1,this + 0x10,pbVar3);
      p_Var1 = extraout_x0;
    } while (pbVar4 != pbVar3);
    pbVar2 = *(byte **)this;
  }
  *(byte **)(this + 8) = pbVar4;
  operator_delete(pbVar2);
  return;
}


// ==== 001154f0  std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::string>,void*>>>::__destroy<std::pair<std::string_const,std::string>>  size=68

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


// ==== 00115534  std::vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>::__vdeallocate  size=112

/* std::vector<std::pair<std::string, std::string >, std::allocator<std::pair<std::string,
   std::string > > >::__vdeallocate() */

void __thiscall
std::vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>::
__vdeallocate(vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
              *this)

{
  vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
  *pvVar1;
  vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
  *extraout_x0;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)this;
  if (pbVar4 != (byte *)0x0) {
    pbVar3 = *(byte **)(this + 8);
    pbVar2 = pbVar4;
    if (pbVar3 != pbVar4) {
      pvVar1 = this;
      do {
        pbVar3 = pbVar3 + -0x30;
        allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::string>,void*>>>
        ::__destroy<std::pair<std::string_const,std::string>>(pvVar1,this + 0x10,pbVar3);
        pvVar1 = extraout_x0;
      } while (pbVar4 != pbVar3);
      pbVar2 = *(byte **)this;
    }
    *(byte **)(this + 8) = pbVar4;
    operator_delete(pbVar2);
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  return;
}


// ==== 001155a4  std::stringbuf::str  size=308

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


// ==== 001156d8  std::getline<char,std::char_traits<char>,std::allocator<char>>  size=320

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
        if (uVar3 == 0xffffffff) goto LAB_001157d0;
      }
      else {
        plVar4[3] = (long)(pbVar1 + 1);
        uVar3 = (uint)*pbVar1;
      }
      if (((uVar3 & 0xff) == (uint)param_3) ||
         ((std::string::push_back((char)param_2), (*param_2 & 1) != 0 &&
          (*(long *)(param_2 + 8) == -0x11)))) goto LAB_001157d0;
    } while( true );
  }
LAB_001157e8:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_001157d0:
  std::ios_base::clear((int)param_1 + (int)*(undefined8 *)(*(long *)param_1 + -0x18));
  goto LAB_001157e8;
}


// ==== 00115818  std::vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>::__push_back_slow_path<std::pair<std::string,std::string>const&>  size=256

/* void std::vector<std::pair<std::string, std::string >, std::allocator<std::pair<std::string,
   std::string > > >::__push_back_slow_path<std::pair<std::string, std::string >
   const&>(std::pair<std::string, std::string > const&) */

void __thiscall
std::vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>::
__push_back_slow_path<std::pair<std::string,std::string>const&>
          (vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
           *this,string *param_1)

{
  ulong uVar1;
  long lVar2;
  string *psVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  __split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>
  a_Stack_60 [16];
  string *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar4 = (*(long *)(this + 8) - *(long *)this >> 4) * -0x5555555555555555;
  uVar1 = lVar4 + 1;
  if (uVar1 < 0x555555555555556) {
    lVar7 = *(long *)(this + 0x10) - *(long *)this >> 4;
    uVar6 = 0x555555555555555;
    if (((ulong)(lVar7 * -0x5555555555555555) < 0x2aaaaaaaaaaaaaa) &&
       (uVar5 = lVar7 * 0x5555555555555556, uVar6 = uVar1, uVar1 <= uVar5)) {
      uVar6 = uVar5;
    }
    __split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>
    ::__split_buffer(a_Stack_60,uVar6,lVar4,this + 0x10);
    psVar3 = local_50;
    std::string::string(local_50,param_1);
    std::string::string(psVar3 + 0x18,param_1 + 0x18);
    local_50 = local_50 + 0x30;
    __swap_out_circular_buffer(this,(undefined8 *)a_Stack_60);
    __split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>
    ::~__split_buffer(a_Stack_60);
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


// ==== 00115918  std::__split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>::__split_buffer  size=116

/* std::__split_buffer<std::pair<std::string, std::string >, std::allocator<std::pair<std::string,
   std::string > >&>::__split_buffer(unsigned long, unsigned long,
   std::allocator<std::pair<std::string, std::string > >&) */

void __thiscall
std::
__split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>
::__split_buffer(__split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>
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
    if (0x555555555555555 < param_1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 * 0x30);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x30);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x30);
  return;
}


// ==== 0011598c  std::vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>::__swap_out_circular_buffer  size=152

/* std::vector<std::pair<std::string, std::string >, std::allocator<std::pair<std::string,
   std::string > > >::__swap_out_circular_buffer(std::__split_buffer<std::pair<std::string,
   std::string >, std::allocator<std::pair<std::string, std::string > >&>&) */

void __thiscall
std::vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>::
__swap_out_circular_buffer
          (vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
           *this,undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  lVar1 = *(long *)this;
  lVar4 = *(long *)(this + 8);
  if (lVar4 == lVar1) {
    lVar3 = param_1[1];
  }
  else {
    lVar3 = param_1[1];
    do {
      uVar5 = *(undefined8 *)(lVar4 + -0x28);
      uVar2 = *(undefined8 *)(lVar4 + -0x30);
      *(undefined8 *)(lVar3 + -0x20) = *(undefined8 *)(lVar4 + -0x20);
      *(undefined8 *)(lVar3 + -0x28) = uVar5;
      *(undefined8 *)(lVar3 + -0x30) = uVar2;
      uVar5 = *(undefined8 *)(lVar4 + -0x10);
      uVar2 = *(undefined8 *)(lVar4 + -0x18);
      *(undefined8 *)(lVar4 + -0x28) = 0;
      *(undefined8 *)(lVar4 + -0x20) = 0;
      *(undefined8 *)(lVar4 + -0x30) = 0;
      *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar4 + -8);
      *(undefined8 *)(lVar3 + -0x10) = uVar5;
      *(undefined8 *)(lVar3 + -0x18) = uVar2;
      *(undefined8 *)(lVar4 + -0x10) = 0;
      *(undefined8 *)(lVar4 + -8) = 0;
      *(undefined8 *)(lVar4 + -0x18) = 0;
      lVar4 = lVar4 + -0x30;
      lVar3 = param_1[1] + -0x30;
      param_1[1] = lVar3;
    } while (lVar1 != lVar4);
    lVar1 = *(long *)this;
  }
  *(long *)this = lVar3;
  param_1[1] = lVar1;
  uVar2 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar2;
  uVar2 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar2;
  *param_1 = param_1[1];
  return;
}


// ==== 00115a24  std::__split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>::~__split_buffer  size=52

/* std::__split_buffer<std::pair<std::string, std::string >, std::allocator<std::pair<std::string,
   std::string > >&>::~__split_buffer() */

void __thiscall
std::
__split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>
::~__split_buffer(__split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>
                  *this)

{
  clear(this);
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00115a58  std::__split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>::clear  size=68

/* std::__split_buffer<std::pair<std::string, std::string >, std::allocator<std::pair<std::string,
   std::string > >&>::clear() */

void __thiscall
std::
__split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>
::clear(__split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>
        *this)

{
  long lVar1;
  __split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>
  *p_Var2;
  __split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>
  *extraout_x0;
  long lVar3;
  
  lVar1 = *(long *)(this + 8);
  lVar3 = *(long *)(this + 0x10);
  p_Var2 = this;
  while (lVar3 != lVar1) {
    *(byte **)(this + 0x10) = (byte *)(lVar3 + -0x30);
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::string>,void*>>>
    ::__destroy<std::pair<std::string_const,std::string>>
              (p_Var2,*(undefined8 *)(this + 0x20),(byte *)(lVar3 + -0x30));
    p_Var2 = extraout_x0;
    lVar3 = *(long *)(this + 0x10);
  }
  return;
}


// ==== 00115a9c  std::shared_ptr<OSSDK::InstructionSampler::v1::IInstructionSampler>::~shared_ptr  size=88

/* std::shared_ptr<OSSDK::InstructionSampler::v1::IInstructionSampler>::~shared_ptr() */

void __thiscall
std::shared_ptr<OSSDK::InstructionSampler::v1::IInstructionSampler>::~shared_ptr
          (shared_ptr<OSSDK::InstructionSampler::v1::IInstructionSampler> *this)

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


// ==== 00115af4  OSSDK::InstructionSampler::v1::SampleConfiguration::~SampleConfiguration  size=100

/* OSSDK::InstructionSampler::v1::SampleConfiguration::~SampleConfiguration() */

void __thiscall
OSSDK::InstructionSampler::v1::SampleConfiguration::~SampleConfiguration(SampleConfiguration *this)

{
  if (*(code **)(this + 100) != (code *)0x0) {
    (**(code **)(this + 100))
              (*(undefined8 *)(this + 0x4c),*(undefined8 *)(this + 0x54),
               *(undefined8 *)(this + 0x5c));
  }
  if (*(code **)(this + 0x38) != (code *)0x0) {
    (**(code **)(this + 0x38))
              (*(undefined8 *)(this + 0x20),*(undefined8 *)(this + 0x28),
               *(undefined8 *)(this + 0x30));
  }
  if (*(code **)(this + 0x18) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00115b48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(this + 0x18))
              (*(undefined8 *)this,*(undefined8 *)(this + 8),*(undefined8 *)(this + 0x10));
    return;
  }
  return;
}


// ==== 00115b58  std::unique_ptr<std::byte[],std::default_delete<std::byte[]>>::~unique_ptr  size=24

/* std::unique_ptr<std::byte [], std::default_delete<std::byte []> >::~unique_ptr() */

void __thiscall
std::unique_ptr<std::byte[],std::default_delete<std::byte[]>>::~unique_ptr
          (unique_ptr<std::byte[],std::default_delete<std::byte[]>> *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
    return;
  }
  return;
}


// ==== 00115b70  PerfStream::CpuStats::name  size=12

/* PerfStream::CpuStats::name() */

char * PerfStream::CpuStats::name(void)

{
  return "CpuStats";
}


// ==== 00115b7c  PerfStream::CpuStats::sampleRate  size=12

/* PerfStream::CpuStats::sampleRate() */

undefined1  [16] PerfStream::CpuStats::sampleRate(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 1;
  auVar1._0_8_ = 200;
  return auVar1;
}


// ==== 00115b88  PerfStream::CpuStats::acquireResources  size=852

/* PerfStream::CpuStats::acquireResources(PerfStream::NotificationRouter, PerfStream::ClockReader&)
    */

undefined4 PerfStream::CpuStats::acquireResources(void)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  code *pcVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  ulong uVar11;
  void *pvVar12;
  void *pvVar13;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar14;
  long *plVar15;
  undefined4 uVar16;
  ulong uVar17;
  long local_78;
  long *local_70;
  long local_68;
  code *pcStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  OSSDK::internal::
  Factory<OSSDK::InstructionSampler::v1::IInstructionSampler,OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__cName,OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName,1l>
  ::create(&local_68);
  OSSDK::Ptr<OSSDK::InstructionSampler::v1::IInstructionSampler>::
  toShared<OSSDK::InstructionSampler::v1::IInstructionSampler>(&local_78,&local_68);
  pcVar7 = pcStack_60;
  lVar14 = local_68;
  local_68 = 0;
  pcStack_60 = (code *)0x0;
  if (pcVar7 != (code *)0x0) {
    (*pcVar7)(lVar14);
  }
  plVar10 = local_70;
  lVar14 = local_78;
  puVar5 = PTR_instructionSampler__0011f818;
  local_78 = 0;
  local_70 = (long *)0x0;
  plVar15 = *(long **)(PTR_instructionSampler__0011f818 + 8);
  *(long *)PTR_instructionSampler__0011f818 = lVar14;
  *(long **)(puVar5 + 8) = plVar10;
  if (plVar15 != (long *)0x0) {
    plVar10 = plVar15 + 1;
    do {
      lVar14 = *plVar10;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar2) {
        *plVar10 = lVar14 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar14 == 0) {
      (**(code **)(*plVar15 + 0x10))(plVar15);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (local_70 != (long *)0x0) {
    plVar10 = local_70 + 1;
    do {
      lVar14 = *plVar10;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar2) {
        *plVar10 = lVar14 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar14 == 0) {
      (**(code **)(*local_70 + 0x10))(local_70);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)puVar5 == 0) {
    xrlogger::Log(2,"PerfStream","Failed to Create Instruction Sampler",in_x3,in_x4,in_x5,in_x6,
                  in_x7);
  }
  else {
    puVar8 = (undefined4 *)operator_new(4);
    *puVar8 = 1;
    puVar9 = (undefined8 *)operator_new(0x18);
    puVar6 = PTR_sampleConfiguration__0011f820;
    *puVar9 = puVar8;
    puVar9[1] = puVar8 + 1;
    puVar9[2] = puVar8 + 1;
    if (*(code **)(puVar6 + 0x18) != (code *)0x0) {
      (**(code **)(puVar6 + 0x18))
                (*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),*(undefined8 *)(puVar6 + 0x10));
    }
    *(undefined4 **)puVar6 = puVar8;
    *(undefined8 *)(puVar6 + 8) = 1;
    *(undefined8 **)(puVar6 + 0x10) = puVar9;
    *(code **)(puVar6 + 0x18) =
         OSSDK::Array<OSSDK::InstructionSampler::v1::SampleConfiguration::SampleInfo>::
         deleteExtra<std::vector<OSSDK::InstructionSampler::v1::SampleConfiguration::SampleInfo,std::allocator<OSSDK::InstructionSampler::v1::SampleConfiguration::SampleInfo>>>
    ;
    if (*(code **)(puVar6 + 0x38) != (code *)0x0) {
      (**(code **)(puVar6 + 0x38))
                (*(undefined8 *)(puVar6 + 0x20),*(undefined8 *)(puVar6 + 0x28),
                 *(undefined8 *)(puVar6 + 0x30));
    }
    uVar4 = DAT_0010afb8;
    *(undefined8 *)(puVar6 + 0x28) = 0;
    *(undefined8 *)(puVar6 + 0x20) = 0;
    *(undefined8 *)(puVar6 + 0x38) = 0;
    *(undefined8 *)(puVar6 + 0x30) = 0;
    *(undefined8 *)(puVar6 + 0x40) = uVar4;
    *(undefined4 *)(puVar6 + 0x48) = 1000;
    if (*(code **)(puVar6 + 100) != (code *)0x0) {
      (**(code **)(puVar6 + 100))
                (*(undefined8 *)(puVar6 + 0x4c),*(undefined8 *)(puVar6 + 0x54),
                 *(undefined8 *)(puVar6 + 0x5c));
    }
    plVar10 = *(long **)puVar5;
    *(undefined8 *)(puVar6 + 100) = 0;
    *(undefined8 *)(puVar6 + 0x5c) = 0;
    *(undefined8 *)(puVar6 + 0x54) = 0;
    *(undefined8 *)(puVar6 + 0x4c) = 0;
    uVar11 = (**(code **)(*plVar10 + 0x10))(plVar10,puVar6);
    if ((uVar11 & 1) == 0) {
      xrlogger::Log(2,"PerfStream","Failed to begin instruction sampling session.",in_x3,in_x4,in_x5
                    ,in_x6,in_x7);
      plVar10 = *(long **)(puVar5 + 8);
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 8) = 0;
      if (plVar10 != (long *)0x0) {
        plVar15 = plVar10 + 1;
        do {
          lVar14 = *plVar15;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(plVar15,0x10);
          if (bVar2) {
            *plVar15 = lVar14 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (lVar14 == 0) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          std::__shared_weak_count::__release_weak();
        }
      }
    }
    else {
      plVar10 = (long *)(**(code **)(**(long **)puVar5 + 0x18))();
      *(long **)PTR_profileBuffer__0011f828 = plVar10;
      if (plVar10 != (long *)0x0) {
        lVar14 = plVar10[1];
        *(long *)PTR_profileBufferSize__0011f830 = lVar14;
        puVar5 = PTR_cpuExecutionTimesSize__0011f840;
        uVar11 = (ulong)*(uint *)((long)plVar10 + 0x34);
        if (*(uint *)((long)plVar10 + 0x34) == 0xffffffff) {
          uVar11 = (ulong)*(byte *)(*plVar10 + 4);
        }
        uVar17 = -(uVar11 >> 0x1f) & 0xfffffff000000000 | uVar11 << 4;
        *(int *)PTR_numCpus__0011f838 = (int)uVar11;
        *(ulong *)puVar5 = uVar17;
        pvVar12 = operator_new__(lVar14 * 10);
        memset(pvVar12,0,lVar14 * 10);
        pvVar13 = *(void **)PTR_circularPBBuffer__0011f848;
        *(void **)PTR_circularPBBuffer__0011f848 = pvVar12;
        if (pvVar13 != (void *)0x0) {
          operator_delete__(pvVar13);
          uVar17 = *(ulong *)puVar5;
        }
        pvVar12 = operator_new__(uVar17 * 0xf0);
        memset(pvVar12,0,uVar17 * 0xf0);
        pvVar13 = *(void **)PTR_circularCpuBuffer__0011f850;
        *(void **)PTR_circularCpuBuffer__0011f850 = pvVar12;
        if (pvVar13 != (void *)0x0) {
          operator_delete__(pvVar13);
        }
        uVar16 = 1;
        xrlogger::Log(1,"PerfStream","CpuStats buffer created of size %d, %d",
                      (ulong)(uint)((int)lVar14 * 10),(ulong)(uint)((int)(uVar11 << 4) * 0xf0),in_x5
                      ,in_x6,in_x7);
        goto LAB_00115ea8;
      }
    }
  }
  uVar16 = 0;
LAB_00115ea8:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return uVar16;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115edc  PerfStream::CpuStats::releaseResources  size=148

/* PerfStream::CpuStats::releaseResources() */

undefined8 PerfStream::CpuStats::releaseResources(void)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar6;
  long *plVar7;
  
  puVar4 = PTR_instructionSampler__0011f818;
  if (*(long **)PTR_instructionSampler__0011f818 == (long *)0x0) {
    xrlogger::Log(2,"PerfStream","No instruction sampler available",in_x3,in_x4,in_x5,in_x6,in_x7);
    uVar5 = 0;
  }
  else {
    (**(code **)(**(long **)PTR_instructionSampler__0011f818 + 0x28))();
    plVar7 = *(long **)(puVar4 + 8);
    *(undefined8 *)puVar4 = 0;
    *(undefined8 *)(puVar4 + 8) = 0;
    if (plVar7 != (long *)0x0) {
      plVar1 = plVar7 + 1;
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
        (**(code **)(*plVar7 + 0x10))(plVar7);
        std::__shared_weak_count::__release_weak();
      }
    }
    uVar5 = 1;
  }
  return uVar5;
}


// ==== 00115f70  PerfStream::CpuStats::getProfileBuffer  size=16

/* PerfStream::CpuStats::getProfileBuffer() const */

undefined8 PerfStream::CpuStats::getProfileBuffer(void)

{
  return *(undefined8 *)PTR_profileBuffer__0011f828;
}


// ==== 00115f80  PerfStream::CpuStats::getIInstructionSampler  size=44

/* PerfStream::CpuStats::getIInstructionSampler() const */

void __thiscall PerfStream::CpuStats::getIInstructionSampler(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  
  lVar2 = *(long *)(PTR_instructionSampler__0011f818 + 8);
  *param_1 = *(undefined8 *)PTR_instructionSampler__0011f818;
  param_1[1] = lVar2;
  if (lVar2 != 0) {
    plVar1 = (long *)(lVar2 + 8);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *plVar1 = *plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  return;
}


// ==== 00115fac  PerfStream::CpuStats::getPBBufferCurrentDuration  size=48

/* PerfStream::CpuStats::getPBBufferCurrentDuration() */

long PerfStream::CpuStats::getPBBufferCurrentDuration(void)

{
  long lVar1;
  
  lVar1 = (long)*(int *)PTR_circularPBBufferIndex__0011f860 * 200;
  if (*PTR_circularPBBufferFilled__0011f858 != '\0') {
    lVar1 = 2000;
  }
  return lVar1;
}


// ==== 00115fdc  PerfStream::CpuStats::getCpuBufferCurrentDuration  size=64

/* PerfStream::CpuStats::getCpuBufferCurrentDuration() */

long PerfStream::CpuStats::getCpuBufferCurrentDuration(void)

{
  if (*PTR_circularCpuBufferFilled__0011f868 != '\0') {
    return 0x1c20;
  }
  return (long)*(int *)PTR_circularCpuBufferIndex__0011f870 * 0x1e +
         (long)*(int *)PTR_circularCpuBufferTicks__0011f878 * 2;
}


// ==== 0011601c  PerfStream::CpuStats::circularPBBufferSize  size=8

/* PerfStream::CpuStats::circularPBBufferSize() */

undefined8 PerfStream::CpuStats::circularPBBufferSize(void)

{
  return 10;
}


// ==== 00116024  PerfStream::CpuStats::circularCpuBufferSize  size=8

/* PerfStream::CpuStats::circularCpuBufferSize() */

undefined8 PerfStream::CpuStats::circularCpuBufferSize(void)

{
  return 0xf0;
}


// ==== 0011602c  PerfStream::CpuStats::circularPBBufferFilled  size=16

/* PerfStream::CpuStats::circularPBBufferFilled() const */

undefined1 PerfStream::CpuStats::circularPBBufferFilled(void)

{
  return *PTR_circularPBBufferFilled__0011f858;
}


// ==== 0011603c  PerfStream::CpuStats::circularCpuBufferFilled  size=16

/* PerfStream::CpuStats::circularCpuBufferFilled() const */

undefined1 PerfStream::CpuStats::circularCpuBufferFilled(void)

{
  return *PTR_circularCpuBufferFilled__0011f868;
}


// ==== 0011604c  PerfStream::CpuStats::readCircularPBBuffer  size=96

/* PerfStream::CpuStats::readCircularPBBuffer(unsigned long) */

long __thiscall PerfStream::CpuStats::readCircularPBBuffer(undefined8 param_1_00,long param_2)

{
  if (*PTR_circularPBBufferFilled__0011f858 != '\0') {
    return *(long *)PTR_circularPBBuffer__0011f848 +
           ((ulong)(*(int *)PTR_circularPBBufferIndex__0011f860 + param_2) % 10) *
           *(long *)PTR_profileBufferSize__0011f830;
  }
  return 0;
}


// ==== 001160ac  PerfStream::CpuStats::readCircularCpuBuffer  size=96

/* PerfStream::CpuStats::readCircularCpuBuffer(unsigned long) */

long __thiscall PerfStream::CpuStats::readCircularCpuBuffer(undefined8 param_1_00,long param_2)

{
  if (*PTR_circularCpuBufferFilled__0011f868 != '\0') {
    return *(long *)PTR_circularCpuBuffer__0011f850 +
           ((ulong)(*(int *)PTR_circularCpuBufferIndex__0011f870 + param_2) % 0xf0) *
           *(long *)PTR_cpuExecutionTimesSize__0011f840;
  }
  return 0;
}


// ==== 0011610c  PerfStream::CpuStats::accessCircularPBBuffer  size=72

/* PerfStream::CpuStats::accessCircularPBBuffer(unsigned long) */

long __thiscall PerfStream::CpuStats::accessCircularPBBuffer(undefined8 param_1_00,long param_2)

{
  return *(long *)PTR_circularPBBuffer__0011f848 +
         ((ulong)(*(int *)PTR_circularPBBufferIndex__0011f860 + param_2) % 10) *
         *(long *)PTR_profileBufferSize__0011f830;
}


// ==== 00116154  PerfStream::CpuStats::accessCircularCpuBuffer  size=72

/* PerfStream::CpuStats::accessCircularCpuBuffer(unsigned long) */

long __thiscall PerfStream::CpuStats::accessCircularCpuBuffer(undefined8 param_1_00,long param_2)

{
  return *(long *)PTR_circularCpuBuffer__0011f850 +
         ((ulong)(*(int *)PTR_circularCpuBufferIndex__0011f870 + param_2) % 0xf0) *
         *(long *)PTR_cpuExecutionTimesSize__0011f840;
}


// ==== 0011619c  PerfStream::CpuStats::sample  size=452

/* PerfStream::CpuStats::sample(PerfStream::ClockReader&) */

void PerfStream::CpuStats::sample(undefined1 *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  int iVar8;
  long *plVar9;
  uint uVar10;
  
  if (*(long **)PTR_instructionSampler__0011f818 != (long *)0x0) {
    puVar6 = (undefined8 *)(**(code **)(**(long **)PTR_instructionSampler__0011f818 + 0x18))();
    puVar2 = PTR_profileBuffer__0011f828;
    *(undefined8 **)PTR_profileBuffer__0011f828 = puVar6;
    puVar3 = PTR_circularPBBufferIndex__0011f860;
    if (puVar6 != (undefined8 *)0x0) {
      if ((ulong)puVar6[1] < 0x40) {
        pvVar7 = (void *)0x0;
      }
      else {
        pvVar7 = (void *)*puVar6;
      }
      memcpy((void *)(*(long *)PTR_circularPBBuffer__0011f848 +
                     ((ulong)(long)*(int *)PTR_circularPBBufferIndex__0011f860 % 10) *
                     *(size_t *)PTR_profileBufferSize__0011f830),pvVar7,
             *(size_t *)PTR_profileBufferSize__0011f830);
      puVar5 = PTR_circularCpuBufferTicks__0011f878;
      puVar4 = PTR_circularCpuBufferIndex__0011f870;
      iVar8 = *(int *)puVar3;
      if (*(int *)PTR_circularCpuBufferTicks__0011f878 == 0 && iVar8 == 0) {
        plVar9 = *(long **)puVar2;
        uVar10 = *(uint *)((long)plVar9 + 0x2c);
        if (uVar10 == 0xffffffff) {
          uVar10 = *(uint *)(*plVar9 + 0x14);
          if (uVar10 != 0) goto LAB_001162d8;
LAB_001162ec:
          pvVar7 = (void *)0x0;
        }
        else {
          if (uVar10 == 0) goto LAB_001162ec;
LAB_001162d8:
          if ((ulong)plVar9[1] < (ulong)uVar10 + 0x10) goto LAB_001162ec;
          pvVar7 = (void *)(*plVar9 + (ulong)uVar10);
        }
        memcpy((void *)(*(long *)PTR_circularCpuBuffer__0011f850 +
                       ((ulong)(long)*(int *)PTR_circularCpuBufferIndex__0011f870 % 0xf0) *
                       *(size_t *)PTR_cpuExecutionTimesSize__0011f840),pvVar7,
               *(size_t *)PTR_cpuExecutionTimesSize__0011f840);
        iVar8 = *(int *)puVar3;
        *(int *)puVar4 = *(int *)puVar4 + 1;
      }
      *(int *)puVar3 = iVar8 + 1;
      if (8 < iVar8) {
        iVar1 = *(int *)puVar5;
        *(undefined4 *)puVar3 = 0;
        iVar8 = 0;
        if (iVar1 < 0xe) {
          iVar8 = iVar1 + 1;
        }
        *PTR_circularPBBufferFilled__0011f858 = 1;
        *(int *)puVar5 = iVar8;
      }
      goto LAB_00116344;
    }
  }
  xrlogger::Log(2,"PerfStream","CpuStats Sampling Failed.",in_x3,in_x4,in_x5,in_x6,in_x7);
LAB_00116344:
  *param_1 = 0;
  param_1[0x30] = 0;
  return;
}


// ==== 00116360  PerfStream::CpuStats::snapshot  size=120

/* PerfStream::CpuStats::snapshot(PerfStream::ClockReader&, bool) */

bool __thiscall
PerfStream::CpuStats::snapshot
          (CpuStats *this,undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  undefined8 uVar2;
  
  if ((param_2 & 1) != 0) {
    xrlogger::Log(2,"PerfStream","CpuStats: unable to force sample in snapshot",param_3,param_4,
                  param_5,param_6,param_7);
  }
  plVar1 = *(long **)PTR_instructionSampler__0011f818;
  if (plVar1 == (long *)0x0) {
    xrlogger::Log(2,"PerfStream","CpuStats snapshot Failed.",param_3,param_4,param_5,param_6,param_7
                 );
  }
  else {
    uVar2 = (**(code **)(*plVar1 + 0x18))();
    *(undefined8 *)PTR_profileBuffer__0011f828 = uVar2;
  }
  return plVar1 != (long *)0x0;
}


// ==== 001163d8  OSSDK::Ptr<OSSDK::InstructionSampler::v1::IInstructionSampler>::toShared<OSSDK::InstructionSampler::v1::IInstructionSampler>  size=116

/* std::shared_ptr<OSSDK::InstructionSampler::v1::IInstructionSampler>
   OSSDK::Ptr<OSSDK::InstructionSampler::v1::IInstructionSampler>::toShared<OSSDK::InstructionSampler::v1::IInstructionSampler>()
    */

void OSSDK::Ptr<OSSDK::InstructionSampler::v1::IInstructionSampler>::
     toShared<OSSDK::InstructionSampler::v1::IInstructionSampler>(long *param_1,long *param_2)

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
    pcVar2 = toShared<OSSDK::InstructionSampler::v1::IInstructionSampler>()::
             {lambda(OSSDK::InstructionSampler::v1::IInstructionSampler*)#1}::IInstructionSampler__;
    if (pcVar4 != (code *)0x0) {
      pcVar2 = pcVar4;
    }
    puVar1 = PTR_vtable_0011f880 + 0x10;
    plVar5[2] = 0;
    plVar5[3] = lVar3;
    *plVar5 = (long)puVar1;
    plVar5[1] = 0;
    plVar5[4] = (long)pcVar2;
    param_1[1] = (long)plVar5;
  }
  return;
}


// ==== 0011644c  OSSDK::internal::Factory<OSSDK::InstructionSampler::v1::IInstructionSampler,OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__cName,OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName,1l>::create  size=96

/* OSSDK::internal::Factory<OSSDK::InstructionSampler::v1::IInstructionSampler,
   OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__cName,
   OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName, 1l>::create() */

void __thiscall
OSSDK::internal::
Factory<OSSDK::InstructionSampler::v1::IInstructionSampler,OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__cName,OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName,1l>
::create(long *param_1)

{
  long lVar1;
  
  MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__cName,void*(long)>
  ::init((MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__cName,void*(long)>
          *)&DAT_00120fb0);
  if (DAT_00120fb0 != (code *)0x0) {
    MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__cName,void*(long)>
    ::init((MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__cName,void*(long)>
            *)&DAT_00120fb0);
    lVar1 = (*DAT_00120fb0)(1);
    if (lVar1 != 0) {
      *param_1 = lVar1;
      param_1[1] = (long)PtrFactory<OSSDK::InstructionSampler::v1::IInstructionSampler,OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName,1l>
                         ::destroy;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 001164ac  OSSDK::internal::MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__cName,void*(long)>::init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__cName,
   void* (long)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__cName,void*(long)>::
init(MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__cName,void*(long)>
     *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__cName,void*(long)>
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
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__cName,void*(long)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011651c  std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__cName,void*(long)>::init()::{lambda()#1}&&>>  size=172

/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__cName,
   void* (long)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__cName,void*(long)>::init()::_lambda()_1_&&>>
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
  if (DAT_00120fc0 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_00120fc0,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_00120fc8;
  dlerror();
  uVar2 = dlsym(uVar2,"createInstructionSampler");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001165c8  std::__call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::{lambda()#1}&&>>  size=224

/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::{lambda()#1}&&>
   >(void*) */

void std::__call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
               (void)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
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
    if (DAT_00120fc8 != 0) goto LAB_00116684;
  }
  else {
    local_58 = 0x200;
    uStack_48 = 0;
    local_50 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    local_30 = lVar3;
    DAT_00120fc8 = android_dlopen_ext("libossdk.oculus.so",1,&local_58);
    if (DAT_00120fc8 != 0) goto LAB_00116684;
    DAT_00120fc8 = 0;
  }
  DAT_00120fc8 = dlopen("libossdk.oculus.so",1);
  if (DAT_00120fc8 == 0) {
    __android_log_print(6,"OsSdkLoader","libossdk not found");
  }
LAB_00116684:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001166a8  OSSDK::internal::PtrFactory<OSSDK::InstructionSampler::v1::IInstructionSampler,OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName,1l>::destroy  size=56

/* OSSDK::internal::PtrFactory<OSSDK::InstructionSampler::v1::IInstructionSampler,
   OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName,
   1l>::destroy(OSSDK::InstructionSampler::v1::IInstructionSampler*) */

void OSSDK::internal::
     PtrFactory<OSSDK::InstructionSampler::v1::IInstructionSampler,OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName,1l>
     ::destroy(undefined8 param_1)

{
  MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName,void(long,void*)>
  ::init((MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName,void(long,void*)>
          *)&DAT_00120fd0);
                    /* WARNING: Could not recover jumptable at 0x001166dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00120fd0)(1,param_1);
  return;
}


// ==== 001166e0  OSSDK::internal::MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName,void(long,void*)>::init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName,
   void (long, void*)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName,void(long,void*)>
::init(MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName,void(long,void*)>
       *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName,void(long,void*)>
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
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116750  std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName,void(long,void*)>::init()::{lambda()#1}&&>>  size=172

/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName,
   void (long, void*)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::InstructionSampler::v1::createInstructionSamplerPtr()::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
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
  if (DAT_00120fc0 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_00120fc0,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_00120fc8;
  dlerror();
  uVar2 = dlsym(uVar2,"destroyInstructionSampler");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001167fc  OSSDK::Ptr<OSSDK::InstructionSampler::v1::IInstructionSampler>::toShared<OSSDK::InstructionSampler::v1::IInstructionSampler>()::{lambda(OSSDK::InstructionSampler::v1::IInstructionSampler*)#1}::IInstructionSampler*)  size=4

/* OSSDK::Ptr<OSSDK::InstructionSampler::v1::IInstructionSampler>::toShared<OSSDK::InstructionSampler::v1::IInstructionSampler>()::{lambda(OSSDK::InstructionSampler::v1::IInstructionSampler*)#1}::__invoke(OSSDK::InstructionSampler::v1::IInstructionSampler*)
    */

void OSSDK::Ptr<OSSDK::InstructionSampler::v1::IInstructionSampler>::
     toShared<OSSDK::InstructionSampler::v1::IInstructionSampler>()::
     {lambda(OSSDK::InstructionSampler::v1::IInstructionSampler*)#1}::IInstructionSampler__(void)

{
  return;
}


// ==== 00116800  std::__shared_ptr_pointer<OSSDK::InstructionSampler::v1::IInstructionSampler*,void(*)(OSSDK::InstructionSampler::v1::IInstructionSampler*),std::allocator<OSSDK::InstructionSampler::v1::IInstructionSampler>>::~__shared_ptr_pointer  size=36

/* std::__shared_ptr_pointer<OSSDK::InstructionSampler::v1::IInstructionSampler*, void
   (*)(OSSDK::InstructionSampler::v1::IInstructionSampler*),
   std::allocator<OSSDK::InstructionSampler::v1::IInstructionSampler> >::~__shared_ptr_pointer() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::InstructionSampler::v1::IInstructionSampler*,void(*)(OSSDK::InstructionSampler::v1::IInstructionSampler*),std::allocator<OSSDK::InstructionSampler::v1::IInstructionSampler>>
::~__shared_ptr_pointer
          (__shared_ptr_pointer<OSSDK::InstructionSampler::v1::IInstructionSampler*,void(*)(OSSDK::InstructionSampler::v1::IInstructionSampler*),std::allocator<OSSDK::InstructionSampler::v1::IInstructionSampler>>
           *this)

{
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 00116824  std::__shared_ptr_pointer<OSSDK::InstructionSampler::v1::IInstructionSampler*,void(*)(OSSDK::InstructionSampler::v1::IInstructionSampler*),std::allocator<OSSDK::InstructionSampler::v1::IInstructionSampler>>::__on_zero_shared  size=12

/* std::__shared_ptr_pointer<OSSDK::InstructionSampler::v1::IInstructionSampler*, void
   (*)(OSSDK::InstructionSampler::v1::IInstructionSampler*),
   std::allocator<OSSDK::InstructionSampler::v1::IInstructionSampler> >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::InstructionSampler::v1::IInstructionSampler*,void(*)(OSSDK::InstructionSampler::v1::IInstructionSampler*),std::allocator<OSSDK::InstructionSampler::v1::IInstructionSampler>>
::__on_zero_shared(__shared_ptr_pointer<OSSDK::InstructionSampler::v1::IInstructionSampler*,void(*)(OSSDK::InstructionSampler::v1::IInstructionSampler*),std::allocator<OSSDK::InstructionSampler::v1::IInstructionSampler>>
                   *this)

{
                    /* WARNING: Could not recover jumptable at 0x0011682c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 0x20))(*(undefined8 *)(this + 0x18));
  return;
}


// ==== 00116830  std::__shared_ptr_pointer<OSSDK::InstructionSampler::v1::IInstructionSampler*,void(*)(OSSDK::InstructionSampler::v1::IInstructionSampler*),std::allocator<OSSDK::InstructionSampler::v1::IInstructionSampler>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_pointer<OSSDK::InstructionSampler::v1::IInstructionSampler*, void
   (*)(OSSDK::InstructionSampler::v1::IInstructionSampler*),
   std::allocator<OSSDK::InstructionSampler::v1::IInstructionSampler> >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::InstructionSampler::v1::IInstructionSampler*,void(*)(OSSDK::InstructionSampler::v1::IInstructionSampler*),std::allocator<OSSDK::InstructionSampler::v1::IInstructionSampler>>
::__on_zero_shared_weak
          (__shared_ptr_pointer<OSSDK::InstructionSampler::v1::IInstructionSampler*,void(*)(OSSDK::InstructionSampler::v1::IInstructionSampler*),std::allocator<OSSDK::InstructionSampler::v1::IInstructionSampler>>
           *this)

{
  (*(code *)PTR_operator_delete_0011f950)();
  return;
}


// ==== 00116834  OSSDK::Array<OSSDK::InstructionSampler::v1::SampleConfiguration::SampleInfo>::deleteExtra<std::vector<OSSDK::InstructionSampler::v1::SampleConfiguration::SampleInfo,std::allocator<OSSDK::InstructionSampler::v1::SampleConfiguration::SampleInfo>>>  size=56

/* void 
   OSSDK::Array<OSSDK::InstructionSampler::v1::SampleConfiguration::SampleInfo>::deleteExtra<std::vector<OSSDK::InstructionSampler::v1::SampleConfiguration::SampleInfo,
   std::allocator<OSSDK::InstructionSampler::v1::SampleConfiguration::SampleInfo> >
   >(OSSDK::InstructionSampler::v1::SampleConfiguration::SampleInfo const*, unsigned long, void*) */

void OSSDK::Array<OSSDK::InstructionSampler::v1::SampleConfiguration::SampleInfo>::
     deleteExtra<std::vector<OSSDK::InstructionSampler::v1::SampleConfiguration::SampleInfo,std::allocator<OSSDK::InstructionSampler::v1::SampleConfiguration::SampleInfo>>>
               (undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  void *pvVar1;
  
  if (param_3 != (undefined8 *)0x0) {
    pvVar1 = (void *)*param_3;
    if (pvVar1 != (void *)0x0) {
      param_3[1] = pvVar1;
      operator_delete(pvVar1);
    }
    operator_delete(param_3);
    return;
  }
  return;
}


// ==== 0011686c  _GLOBAL__sub_I_CpuStats.cpp  size=124

void _GLOBAL__sub_I_CpuStats_cpp(void)

{
  __cxa_atexit(PTR__shared_ptr_0011f888,PTR_instructionSampler__0011f818,&PTR_LOOP_0011e450);
  __cxa_atexit(OSSDK::InstructionSampler::v1::SampleConfiguration::~SampleConfiguration,
               PTR_sampleConfiguration__0011f820,&PTR_LOOP_0011e450);
  __cxa_atexit(std::unique_ptr<std::byte[],std::default_delete<std::byte[]>>::~unique_ptr,
               PTR_circularPBBuffer__0011f848,&PTR_LOOP_0011e450);
  __cxa_atexit(std::unique_ptr<std::byte[],std::default_delete<std::byte[]>>::~unique_ptr,
               PTR_circularCpuBuffer__0011f850,&PTR_LOOP_0011e450);
  return;
}


// ==== 001168e8  PerfStream::ProcessMemoryStats::name  size=12

/* PerfStream::ProcessMemoryStats::name() */

char * PerfStream::ProcessMemoryStats::name(void)

{
  return "ProcessMemoryStats";
}


// ==== 001168f4  PerfStream::ProcessMemoryStats::sampleRate  size=16

/* PerfStream::ProcessMemoryStats::sampleRate() */

undefined1  [16] PerfStream::ProcessMemoryStats::sampleRate(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 1;
  auVar1._0_8_ = 900000;
  return auVar1;
}


// ==== 00116904  PerfStream::ProcessMemoryStats::sample  size=1328

/* PerfStream::ProcessMemoryStats::sample(PerfStream::ClockReader&) */

void __thiscall
PerfStream::ProcessMemoryStats::sample
          (ulong *param_1,ProcessMemoryStats *this,undefined8 param_3,char *param_4,char *param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  byte bVar1;
  undefined1 uVar2;
  long lVar3;
  void *pvVar4;
  bool bVar5;
  string *psVar6;
  __time_t _Var7;
  int iVar8;
  uint uVar9;
  long lVar10;
  int *piVar11;
  DIR *__dirp;
  dirent *pdVar12;
  undefined8 uVar13;
  ulong *puVar14;
  undefined8 *puVar15;
  long *plVar16;
  char *pcVar17;
  timespec *ptVar18;
  byte *pbVar19;
  long lVar20;
  ulong uVar21;
  string *psVar22;
  long lVar23;
  ulong local_238;
  undefined8 uStack_230;
  void *local_228;
  ulong local_220;
  undefined8 uStack_218;
  void *local_210;
  byte local_200 [8];
  ulong local_1f8;
  void *local_1f0;
  byte local_1e8 [16];
  void *local_1d8;
  ulong local_1d0;
  ulong uStack_1c8;
  void *local_1c0;
  ProcFsParser aPStack_1b8 [32];
  string local_198 [16];
  void *local_188;
  timespec *local_180;
  timespec local_178;
  string *local_168;
  string *local_160;
  string *psStack_158;
  ulong *local_148;
  string local_140 [16];
  void *local_130;
  char local_128;
  undefined7 uStack_120;
  undefined1 local_119;
  undefined7 uStack_118;
  timespec local_110;
  byte *local_100;
  ulong local_f8;
  ulong uStack_f0;
  ulong local_e8;
  int local_d4;
  int local_c4;
  int local_a8;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  this[0x38] = (ProcessMemoryStats)0x0;
  lVar10 = PerfStream::ClockReader::getSystemTime();
  iVar8 = clock_gettime(7,&local_110);
  if (iVar8 == 0) {
    lVar23 = local_110.tv_nsec + local_110.tv_sec * 1000000000;
  }
  else {
    piVar11 = (int *)__errno();
    param_5 = strerror(*piVar11);
    param_4 = "error getting time: %s";
    __android_log_print(6,"PerfStream");
    lVar23 = 0;
  }
  __dirp = opendir("/proc");
  local_160 = (string *)0x0;
  psStack_158 = (string *)0x0;
  local_168 = (string *)0x0;
  if (__dirp == (DIR *)0x0) {
    xrlogger::Log(3,"PerfStream","Cannot open /proc",param_5,param_6,param_7,param_8,param_9);
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 6) = 0;
  }
  else {
    pdVar12 = readdir(__dirp);
    if (pdVar12 != (dirent *)0x0) {
      do {
        std::string::string<decltype(nullptr)>((string *)&local_110,pdVar12->d_name,(ulong)param_4);
        pbVar19 = (byte *)((ulong)&local_110 | 1);
        uVar21 = (ulong)local_110.tv_sec >> 1 & 0x7f;
        if ((local_110.tv_sec & 1U) != 0) {
          pbVar19 = local_100;
          uVar21 = local_110.tv_nsec;
        }
        if (uVar21 == 0) {
LAB_00116a24:
          if (local_160 == psStack_158) {
            std::vector<std::string,std::allocator<std::string>>::
            __push_back_slow_path<std::string_const&>
                      ((vector<std::string,std::allocator<std::string>> *)&local_168,
                       (string *)&local_110);
          }
          else {
            std::string::string(local_160,(string *)&local_110);
            local_160 = local_160 + 0x18;
          }
        }
        else {
          bVar5 = true;
          do {
            uVar21 = uVar21 - 1;
            bVar1 = *pbVar19;
            bVar5 = (bool)(bVar5 & bVar1 - 0x30 < 10);
            if (uVar21 == 0) break;
            pbVar19 = pbVar19 + 1;
          } while (bVar1 - 0x30 < 10);
          if (bVar5) goto LAB_00116a24;
        }
        if ((local_110.tv_sec & 1U) != 0) {
          operator_delete(local_100);
        }
        pdVar12 = readdir(__dirp);
      } while (pdVar12 != (dirent *)0x0);
    }
    closedir(__dirp);
    psVar6 = local_160;
    ptVar18 = &local_178;
    local_178.tv_sec = 0;
    local_178.tv_nsec = 0;
    local_180 = ptVar18;
    if (local_168 != local_160) {
      psVar22 = local_168;
      do {
        std::string::string(local_198,psVar22);
        procfsutils::ProcFsParser::ProcFsParser(aPStack_1b8);
        uVar9 = std::stoi(local_198,(ulong *)0x0,10);
        param_4 = (char *)&local_110;
        uVar21 = procfsutils::ProcFsParser::getProcessStatusData(aPStack_1b8,uVar9,param_4);
        if ((local_d4 != 0) && ((uVar21 & 1) != 0)) {
          uVar13 = std::stoi(local_198,(ulong *)0x0,10);
          getProcessName((undefined8 *)local_140,uVar13,(int)uVar13);
          std::to_string(local_c4);
          puVar14 = (ulong *)std::string::append((char *)local_1e8);
          local_1c0 = (void *)puVar14[2];
          uStack_1c8 = puVar14[1];
          local_1d0 = *puVar14;
          puVar14[1] = 0;
          puVar14[2] = 0;
          *puVar14 = 0;
          std::to_string(local_a8);
          uVar21 = (ulong)(local_200[0] >> 1);
          pvVar4 = (void *)((ulong)local_200 | 1);
          if ((local_200[0] & 1) != 0) {
            uVar21 = local_1f8;
            pvVar4 = local_1f0;
          }
          puVar15 = (undefined8 *)std::string::append((char *)&local_1d0,(ulong)pvVar4);
          lVar20 = puVar15[2];
          uVar2 = *(undefined1 *)puVar15;
          uStack_118 = (undefined7)((ulong)puVar15[1] >> 8);
          uStack_120 = (undefined7)*(undefined8 *)((long)puVar15 + 1);
          local_119 = (undefined1)((ulong)*(undefined8 *)((long)puVar15 + 1) >> 0x38);
          *puVar15 = 0;
          puVar15[1] = 0;
          puVar15[2] = 0;
          std::string::string<decltype(nullptr)>((string *)&local_238,(char *)&local_110,uVar21);
          pvVar4 = local_228;
          uVar13 = uStack_230;
          uVar21 = local_238;
          if (local_128 == '\0') {
            local_238 = 0;
            uStack_230 = 0;
            local_228 = (void *)0x0;
            uStack_218 = uVar13;
            local_220 = uVar21;
            local_210 = pvVar4;
          }
          else {
            std::string::string((string *)&local_220,local_140);
          }
          param_4 = (char *)&DAT_0010bd5b;
          local_148 = &local_220;
          plVar16 = std::
                    __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                    ::
                    __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                              ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                                *)&local_180,(byte *)&local_220,&DAT_0010bd5b,&local_148);
          if ((*(byte *)(plVar16 + 7) & 1) == 0) {
            *(undefined2 *)(plVar16 + 7) = 0;
          }
          else {
            *(undefined1 *)plVar16[9] = 0;
            plVar16[8] = 0;
            if ((*(byte *)(plVar16 + 7) & 1) != 0) {
              operator_delete((void *)plVar16[9]);
              plVar16[7] = 0;
            }
          }
          *(undefined1 *)(plVar16 + 7) = uVar2;
          plVar16[8] = CONCAT71(uStack_118,local_119);
          plVar16[9] = lVar20;
          *(ulong *)((long)plVar16 + 0x39) = CONCAT17(local_119,uStack_120);
          uStack_118 = 0;
          uStack_120 = 0;
          local_119 = 0;
          if ((local_220 & 1) != 0) {
            operator_delete(local_210);
          }
          if ((local_238 & 1) != 0) {
            operator_delete(local_228);
          }
          if ((local_200[0] & 1) != 0) {
            operator_delete(local_1f0);
          }
          if ((local_1d0 & 1) != 0) {
            operator_delete(local_1c0);
          }
          if ((local_1e8[0] & 1) != 0) {
            operator_delete(local_1d8);
          }
          if ((local_128 != '\0') && (((byte)local_140[0] & 1) != 0)) {
            operator_delete(local_130);
          }
        }
        procfsutils::ProcFsParser::~ProcFsParser(aPStack_1b8);
        if (((byte)local_198[0] & 1) != 0) {
          operator_delete(local_188);
        }
        psVar22 = psVar22 + 0x18;
      } while (psVar6 != psVar22);
    }
    iVar8 = clock_gettime(7,&local_110);
    if (iVar8 == 0) {
      lVar20 = local_110.tv_nsec + local_110.tv_sec * 1000000000;
    }
    else {
      piVar11 = (int *)__errno();
      pcVar17 = strerror(*piVar11);
      param_4 = "error getting time: %s";
      __android_log_print(6,"PerfStream","error getting time: %s",pcVar17);
      lVar20 = 0;
    }
    *(long *)(this + 0x10) = lVar10 / 1000000;
    *(int *)(this + 0x18) = (int)((ulong)(lVar20 - lVar23) / 1000000);
    if ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
         *)(this + 0x20) !=
        (__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
         *)&local_180) {
      std::
      __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
      ::
      __assign_multi<std::__tree_const_iterator<std::__value_type<std::string,std::string>,std::__tree_node<std::__value_type<std::string,std::string>,void*>*,long>>
                ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                  *)(this + 0x20),&local_180->tv_sec,&ptVar18->tv_sec);
      param_4 = (char *)ptVar18;
    }
    this[0x38] = (ProcessMemoryStats)0x1;
    std::string::string<decltype(nullptr)>((string *)&local_110,"ProcessMemoryInfo",(ulong)param_4);
    std::string::string<decltype(nullptr)>((string *)&local_f8,"Memory snapshot",(ulong)param_4);
    pbVar19 = local_100;
    lVar10 = local_110.tv_nsec;
    _Var7 = local_110.tv_sec;
    local_110.tv_sec = 0;
    local_110.tv_nsec = 0;
    local_100 = (byte *)0x0;
    param_1[2] = (ulong)pbVar19;
    param_1[1] = lVar10;
    *param_1 = _Var7;
    param_1[5] = local_e8;
    param_1[4] = uStack_f0;
    param_1[3] = local_f8;
    *(undefined1 *)(param_1 + 6) = 1;
    std::
    __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
    ::destroy((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
               *)&local_180,(undefined8 *)local_178.tv_sec);
  }
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)&local_168);
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00116e34  PerfStream::ProcessMemoryStats::getProcessName  size=592

/* PerfStream::ProcessMemoryStats::getProcessName(int) */

void PerfStream::ProcessMemoryStats::getProcessName
               (undefined8 *param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  undefined *puVar2;
  ulong uVar3;
  char *pcVar4;
  ulong *puVar5;
  char *pcVar6;
  ulong uVar7;
  ulong local_2f0;
  ulong uStack_2e8;
  char *local_2e0;
  string local_2d8;
  undefined7 uStack_2d7;
  undefined8 uStack_2d0;
  void *local_2c8;
  undefined *local_2c0;
  ulong uStack_2b8;
  void *local_2b0 [15];
  FILE *local_238;
  undefined4 local_218;
  undefined *local_208 [17];
  undefined8 local_180;
  undefined4 local_178;
  char acStack_168 [256];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  memset(acStack_168,0,0x100);
  std::to_string(param_3);
  puVar5 = (ulong *)std::string::insert((ulong)&local_2d8,(char *)0x0);
  uStack_2b8 = puVar5[1];
  local_2c0 = (undefined *)*puVar5;
  local_2b0[0] = (void *)puVar5[2];
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5 = (ulong *)std::string::append((char *)&local_2c0);
  local_2e0 = (char *)puVar5[2];
  uStack_2e8 = puVar5[1];
  local_2f0 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if (((ulong)local_2c0 & 1) != 0) {
    operator_delete(local_2b0[0]);
  }
  if (((byte)local_2d8 & 1) != 0) {
    operator_delete(local_2c8);
  }
  pcVar4 = local_2e0;
  uVar3 = local_2f0;
  local_208[0] = PTR_construction_vtable_0011f890 + 0x40;
  local_2c0 = PTR_construction_vtable_0011f890 + 0x18;
  uStack_2b8 = 0;
  std::ios_base::init((ios *)local_208);
  puVar2 = PTR_vtable_0011f898;
  local_178 = 0xffffffff;
  local_2c0 = PTR_vtable_0011f898 + 0x18;
  local_208[0] = PTR_vtable_0011f898 + 0x40;
  local_180 = 0;
  std::filebuf::filebuf((filebuf *)local_2b0);
  if (local_238 == (FILE *)0x0) {
    pcVar6 = (char *)((ulong)&local_2f0 | 1);
    if ((uVar3 & 1) != 0) {
      pcVar6 = pcVar4;
    }
    local_238 = fopen(pcVar6,"r");
    if (local_238 != (FILE *)0x0) {
      local_218 = 8;
      goto LAB_00116fb4;
    }
  }
  std::ios_base::clear((int)&local_2c0 + (int)*(undefined8 *)(local_2c0 + -0x18));
LAB_00116fb4:
  uVar7 = 0x100;
  std::istream::read((char *)&local_2c0,(long)acStack_168);
  pcVar6 = strtok(acStack_168," ");
  if ((long)uStack_2b8 < 1) {
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 3) = 0;
  }
  else {
    std::string::string<decltype(nullptr)>(&local_2d8,pcVar6,uVar7);
    *(undefined1 *)(param_1 + 3) = 1;
    param_1[2] = local_2c8;
    param_1[1] = uStack_2d0;
    *param_1 = CONCAT71(uStack_2d7,local_2d8);
  }
  local_2c0 = puVar2 + 0x18;
  local_208[0] = puVar2 + 0x40;
  std::filebuf::~filebuf((filebuf *)local_2b0);
  std::istream::~istream((istream *)&local_2c0);
  std::ios::~ios((ios *)local_208);
  if ((uVar3 & 1) != 0) {
    operator_delete(pcVar4);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117084  PerfStream::ProcessMemoryStats::snapshot  size=216

/* PerfStream::ProcessMemoryStats::snapshot(PerfStream::ClockReader&, bool) */

void __thiscall
PerfStream::ProcessMemoryStats::snapshot
          (ProcessMemoryStats *this,undefined8 param_1,ulong param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ProcessMemoryStats PVar1;
  long lVar2;
  byte local_70 [16];
  void *local_60;
  byte local_58;
  void *local_48;
  char local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((param_2 & 1) != 0) {
    xrlogger::Log(1,"PerfStream","ProcessMemoryStats: force sampled in snapshot",param_3,param_4,
                  param_5,param_6,param_7);
    (**(code **)(*(long *)this + 0x30))(local_70,this,param_1);
    if (local_40 != '\0') {
      if ((local_58 & 1) != 0) {
        operator_delete(local_48);
      }
      if ((local_70[0] & 1) != 0) {
        operator_delete(local_60);
      }
    }
  }
  PVar1 = this[0x38];
  if (PVar1 == (ProcessMemoryStats)0x0) {
    xrlogger::Log(3,"PerfStream","ProcessMemoryStats snapshot failed because last sample failed",
                  param_3,param_4,param_5,param_6,param_7);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PVar1 != (ProcessMemoryStats)0x0);
  }
  return;
}


// ==== 0011715c  std::ifstream::~ifstream  size=84

/* std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_0011f898 + 0x40;
  *(undefined **)this = PTR_vtable_0011f898 + 0x18;
  *(undefined **)(this + 0xb8) = puVar1;
  filebuf::~filebuf((filebuf *)(this + 0x10));
  std::istream::~istream((istream *)this);
  std::ios::~ios((ios *)(this + 0xb8));
  return;
}


// ==== 001171b0  PerfStream::ProcessMemoryStats::~ProcessMemoryStats  size=32

/* PerfStream::ProcessMemoryStats::~ProcessMemoryStats() */

void __thiscall PerfStream::ProcessMemoryStats::~ProcessMemoryStats(ProcessMemoryStats *this)

{
  *(undefined **)this = PTR_vtable_0011f8a8 + 0x10;
  std::
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  ::destroy((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
             *)(this + 0x20),*(undefined8 **)(this + 0x28));
  return;
}


// ==== 001171d0  PerfStream::ProcessMemoryStats::~ProcessMemoryStats  size=56

/* PerfStream::ProcessMemoryStats::~ProcessMemoryStats() */

void __thiscall PerfStream::ProcessMemoryStats::~ProcessMemoryStats(ProcessMemoryStats *this)

{
  *(undefined **)this = PTR_vtable_0011f8a8 + 0x10;
  std::
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  ::destroy((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
             *)(this + 0x20),*(undefined8 **)(this + 0x28));
  operator_delete(this);
  return;
}


// ==== 00117208  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy  size=76

/* std::__tree<std::__value_type<std::string, std::string >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::string >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::string > >
   >::destroy(std::__tree_node<std::__value_type<std::string, std::string >, void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
::destroy(__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
          *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    uVar1 = destroy(this,(undefined8 *)param_1[1]);
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::string>,void*>>>
    ::__destroy<std::pair<std::string_const,std::string>>(uVar1,this + 8,(byte *)(param_1 + 4));
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00117254  std::ifstream::~ifstream  size=96

/* virtual thunk to std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  undefined *puVar1;
  istream *this_00;
  
  this_00 = (istream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_0011f898 + 0x40;
  *(undefined **)this_00 = PTR_vtable_0011f898 + 0x18;
  *(undefined **)(this_00 + 0xb8) = puVar1;
  filebuf::~filebuf((filebuf *)(this_00 + 0x10));
  std::istream::~istream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xb8));
  return;
}


// ==== 001172b4  std::ifstream::~ifstream  size=92

/* std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_0011f898 + 0x40;
  *(undefined **)this = PTR_vtable_0011f898 + 0x18;
  *(undefined **)(this + 0xb8) = puVar1;
  filebuf::~filebuf((filebuf *)(this + 0x10));
  std::istream::~istream((istream *)this);
  std::ios::~ios((ios *)(this + 0xb8));
  operator_delete(this);
  return;
}


// ==== 00117310  std::ifstream::~ifstream  size=104

/* virtual thunk to std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  undefined *puVar1;
  istream *this_00;
  
  this_00 = (istream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_0011f898 + 0x40;
  *(undefined **)this_00 = PTR_vtable_0011f898 + 0x18;
  *(undefined **)(this_00 + 0xb8) = puVar1;
  filebuf::~filebuf((filebuf *)(this_00 + 0x10));
  std::istream::~istream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xb8));
  operator_delete(this_00);
  return;
}


// ==== 00117378  std::filebuf::~filebuf  size=92

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  *(undefined **)this = PTR_vtable_0011f8b0 + 0x10;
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


// ==== 001173d4  std::filebuf::close  size=120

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


// ==== 0011744c  std::filebuf::~filebuf  size=36

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  ~filebuf(this);
  operator_delete(this);
  return;
}


// ==== 00117470  std::filebuf::imbue  size=240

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


// ==== 00117560  std::filebuf::setbuf  size=248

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
      goto LAB_001175f0;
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
LAB_001175f0:
  this[0xa1] = (filebuf)0x0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  return this;
}


// ==== 00117658  std::filebuf::seekoff  size=192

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
      if ((iVar2 != 0) || (2 < param_3)) goto LAB_001176ec;
      _Var3 = iVar1 * param_2;
      if (iVar1 < 1) {
        _Var3 = 0;
      }
      iVar1 = fseeko((FILE *)param_1[0xf],_Var3,param_3);
      if (iVar1 == 0) {
        _Var3 = ftello((FILE *)param_1[0xf]);
        lVar4 = param_1[0x11];
        goto LAB_001176ec;
      }
    }
    lVar4 = 0;
  }
  _Var3 = -1;
LAB_001176ec:
  auVar5._8_8_ = _Var3;
  auVar5._0_8_ = lVar4;
  return auVar5;
}


// ==== 00117718  std::filebuf::seekpos  size=112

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


// ==== 00117788  std::filebuf::sync  size=496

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
        if (iVar3 != 0) goto LAB_00117918;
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
        if (iVar3 == -1) goto LAB_00117944;
      }
      do {
        iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x28))
                          (*(long **)(this + 0x80),this + 0x88,*(long *)(this + 0x40),
                           *(long *)(this + 0x40) + *(long *)(this + 0x60),&local_50);
        __n = local_50 - (long)*(void **)(this + 0x40);
        sVar4 = fwrite(*(void **)(this + 0x40),1,__n,*(FILE **)(this + 0x78));
        if (sVar4 != __n) goto LAB_00117918;
      } while (iVar3 == 1);
      if ((iVar3 == 2) || (iVar3 = fflush(*(FILE **)(this + 0x78)), iVar3 != 0)) {
LAB_00117918:
        uVar5 = 0xffffffff;
        goto LAB_00117944;
      }
    }
  }
  uVar5 = 0;
LAB_00117944:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


// ==== 00117978  std::filebuf::underflow  size=632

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
    goto LAB_00117bb8;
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
    if (pbVar8 != (byte *)0x0) goto LAB_00117a14;
LAB_00117a24:
    pbVar8 = (byte *)((ulong)local_4c | 1);
    *(undefined1 **)(this + 0x10) = local_4c;
    *(byte **)(this + 0x18) = pbVar8;
    *(byte **)(this + 0x20) = pbVar8;
    if (bVar2) goto LAB_00117a18;
LAB_00117a38:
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
    if (pbVar8 == (byte *)0x0) goto LAB_00117a24;
LAB_00117a14:
    if (!bVar2) goto LAB_00117a38;
LAB_00117a18:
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
          if (local_58 == pbVar8) goto LAB_00117be0;
        }
LAB_00117b98:
        *(byte **)(this + 0x18) = pbVar8;
        *(byte **)(this + 0x20) = local_58;
        goto LAB_00117b9c;
      }
    }
    else {
      sVar4 = fread((void *)(*(long *)(this + 0x10) + __n),1,
                    (*(long *)(this + 0x20) - *(long *)(this + 0x10)) - __n,*(FILE **)(this + 0x78))
      ;
      if (sVar4 != 0) {
        pbVar8 = (byte *)(*(long *)(this + 0x10) + __n);
        local_58 = pbVar8 + sVar4;
        goto LAB_00117b98;
      }
    }
LAB_00117be0:
    uVar6 = 0xffffffff;
  }
  else {
LAB_00117b9c:
    uVar6 = (ulong)*pbVar8;
  }
  if (*(undefined1 **)(this + 0x10) == local_4c) {
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
  }
LAB_00117bb8:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 00117bf0  std::filebuf::pbackfail  size=96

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


// ==== 00117c50  std::filebuf::overflow  size=476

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
LAB_00117cfc:
      iVar4 = 0;
      if (param_1 != -1) {
        iVar4 = param_1;
      }
      goto LAB_00117de0;
    }
    if (this[0xa2] == (filebuf)0x0) {
      local_68 = *(long *)(this + 0x40);
      plVar6 = *(long **)(this + 0x80);
      if (plVar6 == (long *)0x0) {
LAB_00117e28:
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
            goto LAB_00117ce4;
          }
          if ((1 < uVar3) ||
             (sVar5 = local_68 - (long)*(void **)(this + 0x40),
             sVar7 = fwrite(*(void **)(this + 0x40),1,sVar5,*(FILE **)(this + 0x78)), sVar7 != sVar5
             )) break;
          if (uVar3 != 1) goto LAB_00117cf4;
          plVar6 = *(long **)(this + 0x80);
          *(void **)(this + 0x28) = local_70;
          *(undefined8 *)(this + 0x38) = *(undefined8 *)(this + 0x30);
          if (plVar6 == (long *)0x0) goto LAB_00117e28;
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
LAB_00117ce4:
      sVar5 = fwrite(__ptr,1,sVar7,__s);
      if (sVar5 == sVar7) {
LAB_00117cf4:
        *(void **)(this + 0x28) = pvVar9;
        *(void **)(this + 0x30) = pvVar9;
        *(undefined8 *)(this + 0x38) = uVar1;
        goto LAB_00117cfc;
      }
    }
  }
  iVar4 = -1;
LAB_00117de0:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


// ==== 00117e2c  std::filebuf::__write_mode  size=104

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


// ==== 00117e94  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base  size=56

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


// ==== 00117ecc  std::__vector_base<std::string,std::allocator<std::string>>::clear  size=84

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


// ==== 00117f20  std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string_const&>  size=336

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
  string *local_60;
  string *local_58;
  string *local_50;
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
    std::string::string(local_50,param_1);
    psVar2 = local_50 + 0x18;
    local_60 = *(string **)this;
    local_50 = *(string **)(this + 8);
    if (local_50 != local_60) {
      do {
        uVar9 = *(undefined8 *)(local_50 + -0x10);
        uVar8 = *(undefined8 *)(local_50 + -0x18);
        *(undefined8 *)(local_58 + -8) = *(undefined8 *)(local_50 + -8);
        *(undefined8 *)(local_58 + -0x10) = uVar9;
        *(undefined8 *)(local_58 + -0x18) = uVar8;
        *(undefined8 *)(local_50 + -0x10) = 0;
        *(undefined8 *)(local_50 + -8) = 0;
        *(undefined8 *)(local_50 + -0x18) = 0;
        local_50 = local_50 + -0x18;
        local_58 = local_58 + -0x18;
      } while (local_60 != local_50);
      local_60 = *(string **)this;
      local_50 = *(string **)(this + 8);
    }
    *(string **)this = local_58;
    *(string **)(this + 8) = psVar2;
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


// ==== 00118070  std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer  size=116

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


// ==== 001180e4  std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer  size=56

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


// ==== 0011811c  std::__split_buffer<std::string,std::allocator<std::string>&>::__destruct_at_end  size=84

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


// ==== 00118170  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>  size=196

/* std::pair<std::__tree_iterator<std::__value_type<std::string, std::string >,
   std::__tree_node<std::__value_type<std::string, std::string >, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string, std::string >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::string >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::string > >
   >::__emplace_unique_key_args<std::string, std::piecewise_construct_t const&,
   std::tuple<std::string&&>, std::tuple<> >(std::string const&, std::piecewise_construct_t const&,
   std::tuple<std::string&&>&&, std::tuple<>&&) */

long * std::
       __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
       ::
       __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                 (__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                  *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  long lVar2;
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  *p_Var3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  p_Var3 = __find_equal<std::string>(param_1,&local_50,param_2);
  plVar6 = *(long **)p_Var3;
  bVar1 = plVar6 == (long *)0x0;
  if (bVar1) {
    plVar6 = (long *)operator_new(0x50);
    plVar4 = (long *)*param_4;
    lVar7 = *plVar4;
    lVar5 = plVar4[2];
    plVar6[5] = plVar4[1];
    plVar6[4] = lVar7;
    plVar6[6] = lVar5;
    plVar4[1] = 0;
    plVar4[2] = 0;
    *plVar4 = 0;
    plVar6[8] = 0;
    plVar6[9] = 0;
    plVar6[7] = 0;
    p_Var3 = (__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
              *)__insert_node_at(param_1,local_50,(undefined8 *)p_Var3,plVar6);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(p_Var3,bVar1);
  }
  return plVar6;
}


// ==== 00118234  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__find_equal<std::string>  size=292

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string, std::string >,
   std::__map_value_compare<std::string, std::__value_type<std::string, std::string >,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string, std::string > >
   >::__find_equal<std::string >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string
   const&) */

__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
* __thiscall
std::
__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
           *this,undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte *__s1;
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  _Var3;
  int iVar4;
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  *p_Var5;
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  *p_Var6;
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  *p_Var7;
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  *__s1_00;
  
  p_Var5 = this + 8;
  p_Var6 = *(__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
             **)p_Var5;
  if (p_Var6 == (__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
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
      __s1_00 = *(__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                  **)(p_Var7 + 0x30);
      p_Var6 = __s1_00;
      if (((byte)_Var3 & 1) == 0) {
        p_Var6 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1,p_Var6,__n);
      if (iVar4 == 0) break;
      if (iVar4 < 0) goto LAB_001182cc;
LAB_001182e4:
      if (((byte)_Var3 & 1) == 0) {
        __s1_00 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_00118304;
      if (-1 < iVar4) goto LAB_00118320;
LAB_0011830c:
      p_Var5 = p_Var7 + 8;
      p_Var6 = *(__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                 **)p_Var5;
      if (*(__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
            **)p_Var5 ==
          (__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
           *)0x0) {
LAB_00118320:
        *param_1 = p_Var7;
        return p_Var5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = *(__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                    **)(p_Var7 + 0x30);
        goto LAB_001182e4;
      }
LAB_00118304:
      if (uVar2 <= uVar1) goto LAB_00118320;
      goto LAB_0011830c;
    }
LAB_001182cc:
    p_Var5 = p_Var7;
    p_Var6 = *(__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
               **)p_Var7;
    if (*(__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
          **)p_Var7 ==
        (__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
         *)0x0) {
      *param_1 = p_Var7;
      return p_Var7;
    }
  } while( true );
}


// ==== 00118358  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__insert_node_at  size=84

/* std::__tree<std::__value_type<std::string, std::string >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::string >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::string > >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
::__insert_node_at(__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                   *this,long param_1,undefined8 *param_2,long *param_3)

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


// ==== 001183ac  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__assign_multi<std::__tree_const_iterator<std::__value_type<std::string,std::string>,std::__tree_node<std::__value_type<std::string,std::string>,void*>*,long>>  size=464

/* void std::__tree<std::__value_type<std::string, std::string >,
   std::__map_value_compare<std::string, std::__value_type<std::string, std::string >,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string, std::string > >
   >::__assign_multi<std::__tree_const_iterator<std::__value_type<std::string, std::string >,
   std::__tree_node<std::__value_type<std::string, std::string >, void*>*, long>
   >(std::__tree_const_iterator<std::__value_type<std::string, std::string >,
   std::__tree_node<std::__value_type<std::string, std::string >, void*>*, long>,
   std::__tree_const_iterator<std::__value_type<std::string, std::string >,
   std::__tree_node<std::__value_type<std::string, std::string >, void*>*, long>) */

void __thiscall
std::
__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
::
__assign_multi<std::__tree_const_iterator<std::__value_type<std::string,std::string>,std::__tree_node<std::__value_type<std::string,std::string>,void*>*,long>>
          (__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
           *this,long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  long *plVar4;
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  *p_Var5;
  long *plVar6;
  long lVar7;
  long local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0x10) != 0) {
    plVar4 = *(long **)this;
    p_Var5 = this + 8;
    *(__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
      **)this = p_Var5;
    *(undefined8 *)(*(long *)p_Var5 + 0x10) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)p_Var5 = 0;
    plVar6 = (long *)plVar4[1];
    if (plVar6 != (long *)0x0) {
      plVar4 = plVar6;
    }
joined_r0x00118410:
    plVar6 = plVar4;
    if (plVar4 != (long *)0x0) {
      do {
        if (param_1 == param_2) {
          plVar4 = (long *)plVar6[2];
          while (plVar2 = plVar4, plVar2 != (long *)0x0) {
            plVar6 = plVar2;
            plVar4 = (long *)plVar2[2];
          }
          destroy(this,plVar6);
          goto LAB_00118528;
        }
        std::string::operator=((string *)(plVar6 + 4),(string *)(param_1 + 4));
        std::string::operator=((string *)(plVar6 + 7),(string *)(param_1 + 7));
        plVar4 = __detach((long)plVar6);
        p_Var5 = __find_leaf_high(this,&local_60,(byte *)(plVar6 + 4));
        __insert_node_at(this,local_60,(undefined8 *)p_Var5,plVar6);
        plVar6 = (long *)param_1[1];
        if ((long *)param_1[1] == (long *)0x0) {
          plVar6 = param_1 + 2;
          bVar3 = *(long **)*plVar6 == param_1;
          param_1 = (long *)*plVar6;
          if (bVar3) goto joined_r0x00118410;
          do {
            lVar7 = *plVar6;
            plVar6 = (long *)(lVar7 + 0x10);
            param_1 = (long *)*plVar6;
          } while (*param_1 != lVar7);
        }
        else {
          do {
            param_1 = plVar6;
            plVar6 = (long *)*param_1;
          } while ((long *)*param_1 != (long *)0x0);
        }
        plVar6 = plVar4;
        if (plVar4 == (long *)0x0) break;
      } while( true );
    }
  }
  while (param_1 != param_2) {
    __emplace_multi<std::pair<std::string_const,std::string>const&>(this,(string *)(param_1 + 4));
    plVar4 = (long *)param_1[1];
    if ((long *)param_1[1] == (long *)0x0) {
      plVar4 = param_1 + 2;
      bVar3 = *(long **)*plVar4 != param_1;
      param_1 = (long *)*plVar4;
      if (bVar3) {
        do {
          lVar7 = *plVar4;
          plVar4 = (long *)(lVar7 + 0x10);
          param_1 = (long *)*plVar4;
        } while (*param_1 != lVar7);
      }
    }
    else {
      do {
        param_1 = plVar4;
        plVar4 = (long *)*param_1;
      } while ((long *)*param_1 != (long *)0x0);
    }
  }
LAB_00118528:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011857c  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__detach  size=104

/* std::__tree<std::__value_type<std::string, std::string >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::string >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::string > >
   >::__detach(std::__tree_node<std::__value_type<std::string, std::string >, void*>*) */

long * std::
       __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
       ::__detach(long param_1)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = *(long **)(param_1 + 0x10);
  if (plVar1 != (long *)0x0) {
    if (*plVar1 == param_1) {
      *plVar1 = 0;
      plVar1 = *(long **)(param_1 + 0x10);
      while (plVar2 = (long *)plVar1[1], (long *)plVar1[1] != (long *)0x0) {
        do {
          plVar1 = plVar2;
          plVar2 = (long *)*plVar1;
        } while ((long *)*plVar1 != (long *)0x0);
      }
    }
    else {
      plVar1[1] = 0;
      plVar1 = *(long **)(param_1 + 0x10);
      plVar2 = (long *)*plVar1;
      while (plVar2 != (long *)0x0) {
        do {
          plVar1 = plVar2;
          plVar2 = (long *)*plVar1;
        } while ((long *)*plVar1 != (long *)0x0);
        plVar2 = (long *)plVar1[1];
      }
    }
    return plVar1;
  }
  return (long *)0x0;
}


// ==== 001185e4  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__find_leaf_high  size=212

/* std::__tree<std::__value_type<std::string, std::string >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::string >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::string > >
   >::__find_leaf_high(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string const&) */

__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
* __thiscall
std::
__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
::__find_leaf_high(__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                   *this,undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte *__s1;
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  _Var3;
  int iVar4;
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  *p_Var5;
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  *p_Var6;
  
  p_Var5 = this + 8;
  p_Var6 = *(__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
             **)p_Var5;
  if (p_Var6 == (__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                 *)0x0) {
    *param_1 = p_Var5;
  }
  else {
    uVar2 = *(ulong *)(param_2 + 8);
    __s1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        p_Var5 = p_Var6;
        _Var3 = p_Var5[0x20];
        uVar1 = (ulong)((byte)_Var3 >> 1);
        if (((byte)_Var3 & 1) != 0) {
          uVar1 = *(ulong *)(p_Var5 + 0x28);
        }
        __n = uVar1;
        if (uVar2 <= uVar1) {
          __n = uVar2;
        }
        if (__n == 0) break;
        p_Var6 = *(__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                   **)(p_Var5 + 0x30);
        if (((byte)_Var3 & 1) == 0) {
          p_Var6 = p_Var5 + 0x21;
        }
        iVar4 = memcmp(__s1,p_Var6,__n);
        if (iVar4 == 0) break;
        if (iVar4 < 0) goto LAB_00118670;
LAB_0011865c:
        p_Var6 = *(__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                   **)(p_Var5 + 8);
        if (*(__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
              **)(p_Var5 + 8) ==
            (__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
             *)0x0) {
          *param_1 = p_Var5;
          return p_Var5 + 8;
        }
      }
      if (uVar1 <= uVar2) goto LAB_0011865c;
LAB_00118670:
      p_Var6 = *(__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                 **)p_Var5;
    } while (*(__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
               **)p_Var5 !=
             (__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
              *)0x0);
    *param_1 = p_Var5;
  }
  return p_Var5;
}


// ==== 001186b8  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_multi<std::pair<std::string_const,std::string>const&>  size=168

/* std::__tree_iterator<std::__value_type<std::string, std::string >,
   std::__tree_node<std::__value_type<std::string, std::string >, void*>*, long>
   std::__tree<std::__value_type<std::string, std::string >, std::__map_value_compare<std::string,
   std::__value_type<std::string, std::string >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, std::string > >
   >::__emplace_multi<std::pair<std::string const, std::string > const&>(std::pair<std::string
   const, std::string > const&) */

long * __thiscall
std::
__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
::__emplace_multi<std::pair<std::string_const,std::string>const&>
          (__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
           *this,string *param_1)

{
  long lVar1;
  long *plVar2;
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  *p_Var3;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)operator_new(0x50);
  std::string::string((string *)(plVar2 + 4),param_1);
  std::string::string((string *)(plVar2 + 7),param_1 + 0x18);
  p_Var3 = __find_leaf_high(this,&local_50,(byte *)(plVar2 + 4));
  __insert_node_at(this,local_50,(undefined8 *)p_Var3,plVar2);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return plVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118760  std::filebuf::filebuf  size=256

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
  puVar1 = PTR_vtable_0011f8b0 + 0x10;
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


// ==== 00118860  PerfStream::StorageStats::name  size=12

/* PerfStream::StorageStats::name() */

char * PerfStream::StorageStats::name(void)

{
  return "StorageStats";
}


// ==== 0011886c  PerfStream::StorageStats::sampleRate  size=16

/* PerfStream::StorageStats::sampleRate() */

undefined1  [16] PerfStream::StorageStats::sampleRate(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 1;
  auVar1._0_8_ = 3600000;
  return auVar1;
}


// ==== 0011887c  PerfStream::StorageStats::sample  size=376

/* PerfStream::StorageStats::sample(PerfStream::ClockReader&) */

void PerfStream::StorageStats::sample
               (undefined8 *param_1_00,long *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar5 = PerfStream::ClockReader::getSteadyTime();
  if (lVar5 - param_2[6] < 3600000000000) {
    xrlogger::Log(2,"PerfStream",
                  "StorageStats snapshot failed since %llu ms less than %llu ms have passed since the last snapshot"
                  ,(lVar5 - param_2[6]) / 1000000000,3600000,param_7,param_8,param_9);
  }
  else {
    uVar8 = 0;
    uVar6 = (**(code **)(*param_2 + 0x28))(param_2,param_3);
    if ((uVar6 & 1) != 0) {
      if ((char)param_2[5] == '\0') {
        std::string::string<decltype(nullptr)>((string *)&local_68,"StorageHeartbeat",uVar8);
        pcVar7 = "1 Hour";
      }
      else {
        std::string::string<decltype(nullptr)>((string *)&local_68,"LowStorage",uVar8);
        pcVar7 = "Equal to or larger than 90% Disk Usage";
      }
      std::string::string<decltype(nullptr)>((string *)&local_50,pcVar7,uVar8);
      uVar4 = local_58;
      uVar3 = uStack_60;
      uVar2 = local_68;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      param_1_00[2] = uVar4;
      param_1_00[1] = uVar3;
      *param_1_00 = uVar2;
      param_1_00[5] = local_40;
      param_1_00[4] = uStack_48;
      param_1_00[3] = local_50;
      *(undefined1 *)(param_1_00 + 6) = 1;
      goto LAB_001189cc;
    }
    xrlogger::Log(3,"PerfStream","Failed to get updated storage stats",param_5,param_6,param_7,
                  param_8,param_9);
  }
  *(undefined1 *)param_1_00 = 0;
  *(undefined1 *)(param_1_00 + 6) = 0;
LAB_001189cc:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001189f4  PerfStream::StorageStats::snapshot  size=356

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* PerfStream::StorageStats::snapshot(PerfStream::ClockReader&, bool) */

bool __thiscall
PerfStream::StorageStats::snapshot
          (StorageStats *this,undefined8 param_1,char *param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *__file;
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  double dVar6;
  string local_f8 [16];
  char *local_e8;
  byte local_e0 [16];
  void *local_d0;
  byte local_c8;
  void *local_b8;
  char local_b0;
  undefined1 local_a8 [112];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((ulong)param_2 & 1) != 0) {
    param_2 = "StorageStats: force sampled in snapshot";
    xrlogger::Log(1,"PerfStream","StorageStats: force sampled in snapshot",param_3,param_4,param_5,
                  param_6,param_7);
    (**(code **)(*(long *)this + 0x30))(local_e0,this,param_1);
    if (local_b0 != '\0') {
      if ((local_c8 & 1) != 0) {
        operator_delete(local_b8);
      }
      if ((local_e0[0] & 1) != 0) {
        operator_delete(local_d0);
      }
    }
  }
  std::string::string<decltype(nullptr)>(local_f8,"/data",(ulong)param_2);
  __file = (char *)((ulong)local_f8 | 1);
  if (((byte)local_f8[0] & 1) != 0) {
    __file = local_e8;
  }
  iVar2 = statvfs(__file,(statvfs *)local_a8);
  if (iVar2 == 0) {
    auVar5 = NEON_ext(local_a8._24_16_,local_a8._24_16_,8,1);
    lVar4 = auVar5._0_8_ * local_a8._0_8_;
    *(long *)(this + 0x20) = auVar5._8_8_ * local_a8._0_8_;
    *(long *)(this + 0x18) = lVar4;
    dVar6 = (double)(long)(local_a8._16_8_ * local_a8._0_8_) * _DAT_0010afc8;
    *(undefined8 *)(this + 0x10) = local_a8._16_8_ * local_a8._0_8_;
    this[0x28] = (StorageStats)((double)lVar4 < dVar6);
    uVar3 = PerfStream::ClockReader::getSteadyTime();
    *(undefined8 *)(this + 0x30) = uVar3;
  }
  if (((byte)local_f8[0] & 1) != 0) {
    operator_delete(local_e8);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2 == 0;
}


// ==== 00118b58  PerfStream::SwapWriteStats::name  size=12

/* PerfStream::SwapWriteStats::name() */

char * PerfStream::SwapWriteStats::name(void)

{
  return "SwapWriteStats";
}


// ==== 00118b64  PerfStream::SwapWriteStats::sampleRate  size=16

/* PerfStream::SwapWriteStats::sampleRate() */

undefined1  [16] PerfStream::SwapWriteStats::sampleRate(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 1;
  auVar1._0_8_ = 3600000;
  return auVar1;
}


// ==== 00118b74  PerfStream::SwapWriteStats::sample  size=132

/* PerfStream::SwapWriteStats::sample(PerfStream::ClockReader&) */

void PerfStream::SwapWriteStats::sample(undefined8 *param_1)

{
  undefined5 uVar1;
  undefined5 uVar2;
  undefined2 uStack_2a;
  char cStack_28;
  
  uVar2 = s_SwapHeartbeat_0010b263._8_5_;
  uVar1 = s_SwapHeartbeat_0010b263._0_5_;
  uStack_2a = (undefined2)s_SwapHeartbeat_0010b263._5_3_;
  cStack_28 = SUB31(s_SwapHeartbeat_0010b263._5_3_,2);
  param_1[4] = 0;
  param_1[3] = 0x72756f4820310c;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[1] = (ulong)CONCAT51(uVar2,cStack_28);
  *param_1 = CONCAT26(uStack_2a,CONCAT51(uVar1,0x1a));
  *(undefined1 *)(param_1 + 6) = 1;
  return;
}


// ==== 00118bf8  PerfStream::SwapWriteStats::snapshot  size=232

/* PerfStream::SwapWriteStats::snapshot(PerfStream::ClockReader&, bool) */

undefined4
PerfStream::SwapWriteStats::snapshot
          (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined8 auStack_e0 [6];
  long local_b0;
  long lStack_68;
  long local_60;
  ProcFsParser aPStack_58 [32];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  procfsutils::ProcFsParser::ProcFsParser(aPStack_58);
  uVar2 = procfsutils::ProcFsParser::getVmStatData
                    ((long)aPStack_58,&lStack_68,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((uVar2 & 1) == 0) {
    pcVar4 = "SwapWriteStats: failed to get vmstats";
  }
  else {
    uVar2 = procfsutils::ProcFsParser::getBlockDeviceStatData
                      (aPStack_58,"zram0",auStack_e0,param_4,param_5,param_6,param_7,param_8);
    if ((uVar2 & 1) != 0) {
      uVar2 = local_60 * 0x400 - local_b0;
      *(ulong *)(param_1 + 0x18) = uVar2 & ((long)uVar2 >> 0x3f ^ 0xffffffffffffffffU);
      uVar3 = PerfStream::ClockReader::getBootTime();
      *(undefined8 *)(param_1 + 0x10) = uVar3;
      uVar5 = 1;
      goto LAB_00118cac;
    }
    pcVar4 = "SwapWriteStats: failed to get block device stats";
  }
  xrlogger::Log(3,"PerfStream",pcVar4,param_4,param_5,param_6,param_7,param_8);
  uVar5 = 0;
LAB_00118cac:
  procfsutils::ProcFsParser::~ProcFsParser(aPStack_58);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118ce0  PerfStream::SystemMemoryStats::name  size=12

/* PerfStream::SystemMemoryStats::name() */

char * PerfStream::SystemMemoryStats::name(void)

{
  return "SystemMemoryStats";
}


// ==== 00118cec  PerfStream::SystemMemoryStats::sampleRate  size=16

/* PerfStream::SystemMemoryStats::sampleRate() */

undefined1  [16] PerfStream::SystemMemoryStats::sampleRate(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 1;
  auVar1._0_8_ = 300000;
  return auVar1;
}


// ==== 00118cfc  PerfStream::SystemMemoryStats::sample  size=568

/* PerfStream::SystemMemoryStats::sample(PerfStream::ClockReader&) */

void __thiscall
PerfStream::SystemMemoryStats::sample
          (ulong *param_1,SystemMemoryStats *this,undefined8 param_3,char *param_4)

{
  long lVar1;
  __time_t _Var2;
  void *pvVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  char *pcVar7;
  long lVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar9;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long lVar10;
  long lVar11;
  long lVar12;
  timespec local_a0;
  void *local_90;
  ulong local_88;
  ulong uStack_80;
  ulong local_78;
  undefined8 **local_70;
  undefined8 *local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  this[0x30] = (SystemMemoryStats)0x0;
  lVar5 = PerfStream::ClockReader::getSystemTime();
  iVar4 = clock_gettime(7,&local_a0);
  if (iVar4 == 0) {
    lVar11 = local_a0.tv_nsec + local_a0.tv_sec * 1000000000;
  }
  else {
    piVar6 = (int *)__errno();
    pcVar7 = strerror(*piVar6);
    param_4 = "error getting time: %s";
    __android_log_print(6,"PerfStream","error getting time: %s",pcVar7);
    lVar11 = 0;
  }
  local_70 = &local_68;
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  std::string::string<decltype(nullptr)>((string *)&local_a0,"/proc/meminfo",(ulong)param_4);
  android::meminfo::SysMemInfo::ReadMemInfo((string *)&local_70);
  uVar9 = extraout_x1;
  if ((local_a0.tv_sec & 1U) != 0) {
    operator_delete(local_90);
    uVar9 = extraout_x1_00;
  }
  if (((DAT_00120fe8 & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(&DAT_00120fe8), uVar9 = extraout_x1_01, iVar4 != 0)) {
    DAT_00120fe0 = android::meminfo::SysMemInfo::mem_total_kb
                             ((SysMemInfo *)&local_70,extraout_x1_01,(ulong)param_4);
    __cxa_guard_release(&DAT_00120fe8);
    uVar9 = extraout_x1_02;
  }
  lVar8 = android::meminfo::SysMemInfo::mem_available_kb
                    ((SysMemInfo *)&local_70,uVar9,(ulong)param_4);
  lVar12 = DAT_00120fe0 - lVar8;
  iVar4 = clock_gettime(7,&local_a0);
  if (iVar4 == 0) {
    lVar10 = local_a0.tv_nsec + local_a0.tv_sec * 1000000000;
  }
  else {
    piVar6 = (int *)__errno();
    pcVar7 = strerror(*piVar6);
    param_4 = "error getting time: %s";
    __android_log_print(6,"PerfStream","error getting time: %s",pcVar7);
    lVar10 = 0;
  }
  *(long *)(this + 0x20) = lVar8;
  *(long *)(this + 0x28) = lVar12;
  *(int *)(this + 0x18) = (int)((ulong)(lVar10 - lVar11) / 1000000);
  *(long *)(this + 0x10) = lVar5 / 1000000;
  this[0x30] = (SystemMemoryStats)0x1;
  std::string::string<decltype(nullptr)>((string *)&local_a0,"SystemMemoryInfo",(ulong)param_4);
  std::string::string<decltype(nullptr)>((string *)&local_88,"Memory snapshot",(ulong)param_4);
  pvVar3 = local_90;
  lVar5 = local_a0.tv_nsec;
  _Var2 = local_a0.tv_sec;
  local_a0.tv_sec = 0;
  local_a0.tv_nsec = 0;
  local_90 = (void *)0x0;
  param_1[2] = (ulong)pvVar3;
  param_1[1] = lVar5;
  *param_1 = _Var2;
  param_1[5] = local_78;
  param_1[4] = uStack_80;
  param_1[3] = local_88;
  *(undefined1 *)(param_1 + 6) = 1;
  std::
  __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
  ::destroy((__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
             *)&local_70,local_68);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118f34  android::meminfo::SysMemInfo::mem_total_kb  size=152

/* android::meminfo::SysMemInfo::mem_total_kb() */

long __thiscall
android::meminfo::SysMemInfo::mem_total_kb(SysMemInfo *this,undefined8 param_1,ulong param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  string local_60 [16];
  void *local_50;
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::string::string<decltype(nullptr)>(local_60,"MemTotal:",param_2);
  local_40 = local_60;
  plVar2 = std::
           __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
           ::
           __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                     ((__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                       *)this,(byte *)local_60,&DAT_0010bd5c,&local_40);
  lVar3 = plVar2[7];
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118fcc  android::meminfo::SysMemInfo::mem_available_kb  size=152

/* android::meminfo::SysMemInfo::mem_available_kb() */

long __thiscall
android::meminfo::SysMemInfo::mem_available_kb(SysMemInfo *this,undefined8 param_1,ulong param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  string local_60 [16];
  void *local_50;
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::string::string<decltype(nullptr)>(local_60,"MemAvailable:",param_2);
  local_40 = local_60;
  plVar2 = std::
           __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
           ::
           __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                     ((__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                       *)this,(byte *)local_60,&DAT_0010bd5c,&local_40);
  lVar3 = plVar2[7];
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119064  PerfStream::SystemMemoryStats::snapshot  size=216

/* PerfStream::SystemMemoryStats::snapshot(PerfStream::ClockReader&, bool) */

void __thiscall
PerfStream::SystemMemoryStats::snapshot
          (SystemMemoryStats *this,undefined8 param_1,ulong param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  SystemMemoryStats SVar1;
  long lVar2;
  byte local_70 [16];
  void *local_60;
  byte local_58;
  void *local_48;
  char local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((param_2 & 1) != 0) {
    xrlogger::Log(1,"PerfStream","ProcessMemoryStats: force sampled in snapshot",param_3,param_4,
                  param_5,param_6,param_7);
    (**(code **)(*(long *)this + 0x30))(local_70,this,param_1);
    if (local_40 != '\0') {
      if ((local_58 & 1) != 0) {
        operator_delete(local_48);
      }
      if ((local_70[0] & 1) != 0) {
        operator_delete(local_60);
      }
    }
  }
  SVar1 = this[0x30];
  if (SVar1 == (SystemMemoryStats)0x0) {
    xrlogger::Log(3,"PerfStream","SystemMemoryStats snapshot failed because last sample failed",
                  param_3,param_4,param_5,param_6,param_7);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(SVar1 != (SystemMemoryStats)0x0);
  }
  return;
}


// ==== 0011913c  std::__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>  size=192

/* std::pair<std::__tree_iterator<std::__value_type<std::string, unsigned long>,
   std::__tree_node<std::__value_type<std::string, unsigned long>, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string, unsigned long>, std::__map_value_compare<std::string,
   std::__value_type<std::string, unsigned long>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, unsigned long> >
   >::__emplace_unique_key_args<std::string, std::piecewise_construct_t const&,
   std::tuple<std::string&&>, std::tuple<> >(std::string const&, std::piecewise_construct_t const&,
   std::tuple<std::string&&>&&, std::tuple<>&&) */

long * std::
       __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
       ::
       __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                 (__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                  *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  long lVar2;
  __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
  *p_Var3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  p_Var3 = __find_equal<std::string>(param_1,&local_50,param_2);
  plVar6 = *(long **)p_Var3;
  bVar1 = plVar6 == (long *)0x0;
  if (bVar1) {
    plVar6 = (long *)operator_new(0x40);
    plVar4 = (long *)*param_4;
    lVar7 = *plVar4;
    lVar5 = plVar4[2];
    plVar6[5] = plVar4[1];
    plVar6[4] = lVar7;
    plVar6[6] = lVar5;
    plVar4[1] = 0;
    plVar4[2] = 0;
    *plVar4 = 0;
    plVar6[7] = 0;
    p_Var3 = (__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
              *)__insert_node_at(param_1,local_50,(undefined8 *)p_Var3,plVar6);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(p_Var3,bVar1);
  }
  return plVar6;
}


// ==== 001191fc  std::__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>::__find_equal<std::string>  size=292

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string, unsigned long>,
   std::__map_value_compare<std::string, std::__value_type<std::string, unsigned long>,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string, unsigned long> >
   >::__find_equal<std::string >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string
   const&) */

__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
* __thiscall
std::
__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
           *this,undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte *__s1;
  __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
  _Var3;
  int iVar4;
  __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
  *p_Var5;
  __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
  *p_Var6;
  __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
  *p_Var7;
  __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
  *__s1_00;
  
  p_Var5 = this + 8;
  p_Var6 = *(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
             **)p_Var5;
  if (p_Var6 == (__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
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
      __s1_00 = *(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                  **)(p_Var7 + 0x30);
      p_Var6 = __s1_00;
      if (((byte)_Var3 & 1) == 0) {
        p_Var6 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1,p_Var6,__n);
      if (iVar4 == 0) break;
      if (iVar4 < 0) goto LAB_00119294;
LAB_001192ac:
      if (((byte)_Var3 & 1) == 0) {
        __s1_00 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_001192cc;
      if (-1 < iVar4) goto LAB_001192e8;
LAB_001192d4:
      p_Var5 = p_Var7 + 8;
      p_Var6 = *(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                 **)p_Var5;
      if (*(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
            **)p_Var5 ==
          (__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
           *)0x0) {
LAB_001192e8:
        *param_1 = p_Var7;
        return p_Var5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = *(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                    **)(p_Var7 + 0x30);
        goto LAB_001192ac;
      }
LAB_001192cc:
      if (uVar2 <= uVar1) goto LAB_001192e8;
      goto LAB_001192d4;
    }
LAB_00119294:
    p_Var5 = p_Var7;
    p_Var6 = *(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
               **)p_Var7;
    if (*(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
          **)p_Var7 ==
        (__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
         *)0x0) {
      *param_1 = p_Var7;
      return p_Var7;
    }
  } while( true );
}


// ==== 00119320  std::__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>::__insert_node_at  size=84

/* std::__tree<std::__value_type<std::string, unsigned long>, std::__map_value_compare<std::string,
   std::__value_type<std::string, unsigned long>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, unsigned long> >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
::__insert_node_at(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                   *this,long param_1,undefined8 *param_2,long *param_3)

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


// ==== 00119374  std::__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>::destroy  size=80

/* std::__tree<std::__value_type<std::string, unsigned long>, std::__map_value_compare<std::string,
   std::__value_type<std::string, unsigned long>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, unsigned long> >
   >::destroy(std::__tree_node<std::__value_type<std::string, unsigned long>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
::destroy(__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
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


// ==== 001193c4  android::sp<ThermalCallback>::~sp  size=32

/* android::sp<ThermalCallback>::~sp() */

void __thiscall android::sp<ThermalCallback>::~sp(sp<ThermalCallback> *this)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 001193e4  android::sp<android::hardware::thermal::V2_0::IThermal>::~sp  size=32

/* android::sp<android::hardware::thermal::V2_0::IThermal>::~sp() */

void __thiscall
android::sp<android::hardware::thermal::V2_0::IThermal>::~sp
          (sp<android::hardware::thermal::V2_0::IThermal> *this)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 00119404  PerfStream::ThermalStats::name  size=12

/* PerfStream::ThermalStats::name() */

char * PerfStream::ThermalStats::name(void)

{
  return "ThermalStats";
}


// ==== 00119410  PerfStream::ThermalStats::sampleRate  size=12

/* PerfStream::ThermalStats::sampleRate() */

undefined1  [16] PerfStream::ThermalStats::sampleRate(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 1;
  auVar1._0_8_ = 10000;
  return auVar1;
}


// ==== 0011941c  PerfStream::ThermalStats::acquireResources  size=732

/* PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,
   PerfStream::ClockReader&) */

undefined4
PerfStream::ThermalStats::acquireResources
          (long param_1,long *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  void *pvVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined ***pppuVar6;
  code *pcVar7;
  undefined4 uVar8;
  long *local_108 [2];
  void *local_f8;
  ulong local_f0 [2];
  void *local_e0;
  undefined1 local_d0;
  int local_c8;
  undefined4 uStack_c4;
  hidl_string ahStack_c0 [16];
  undefined **local_b0;
  int *piStack_a8;
  undefined ***local_90;
  __value_func<void()> a_Stack_80 [32];
  __value_func<void()> *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar4 = PerfStream::ClockReader::getSteadyTime();
  *(undefined8 *)(param_1 + 0xa8) = uVar4;
  if (DAT_00120ff8 == (long *)0x0) {
    local_f0[1] = 0;
    local_e0 = (void *)0x0;
    local_f0[0] = 0x746c75616665640e;
    android::hardware::thermal::V2_0::IThermal::getService((string *)local_f0,false);
    android::sp<android::hardware::thermal::V2_0::IThermal>::operator=
              ((sp<android::hardware::thermal::V2_0::IThermal> *)&DAT_00120ff8,
               (undefined8 *)&local_c8);
    plVar5 = (long *)CONCAT44(uStack_c4,local_c8);
    if (plVar5 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar5 + *(long *)(*plVar5 + -0x18)));
    }
    if ((local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
    }
    if (DAT_00120ff8 == (long *)0x0) {
      xrlogger::Log(3,"PerfStream","Data provider unable to connect to thermal HAL",param_4,param_5,
                    param_6,param_7,param_8);
      uVar8 = 0;
      goto LAB_00119688;
    }
  }
  plVar5 = (long *)operator_new(0x50);
  std::__function::__value_func<void()>::__value_func(a_Stack_80,param_2);
  android::RefBase::RefBase((RefBase *)(plVar5 + 8));
  puVar1 = PTR_vtable_0011f8c0 + 0xc0;
  *plVar5 = (long)(PTR_vtable_0011f8c0 + 0x18);
  plVar5[8] = (long)puVar1;
  std::__function::__value_func<void()>::__value_func
            ((__value_func<void()> *)(plVar5 + 2),(long *)a_Stack_80);
  android::sp<ThermalCallback>::operator=((sp<ThermalCallback> *)&DAT_00120ff0,plVar5);
  if (a_Stack_80 == local_60) {
    pcVar7 = *(code **)(*(long *)local_60 + 0x20);
LAB_00119558:
    (*pcVar7)();
  }
  else if (local_60 != (__value_func<void()> *)0x0) {
    pcVar7 = *(code **)(*(long *)local_60 + 0x28);
    goto LAB_00119558;
  }
  android::hardware::hidl_string::hidl_string(ahStack_c0);
  plVar5 = DAT_00120ff8;
  local_108[0] = DAT_00120ff0;
  if (DAT_00120ff0 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)DAT_00120ff0 + *(long *)(*DAT_00120ff0 + -0x18)));
  }
  local_b0 = &PTR____base_0011f070;
  pppuVar6 = &local_b0;
  uVar4 = 0;
  piStack_a8 = &local_c8;
  local_90 = &local_b0;
  (**(code **)(*plVar5 + 0x90))(local_f0,plVar5,local_108,0);
  if (&local_b0 == local_90) {
    pcVar7 = (code *)(*local_90)[4];
LAB_001195f0:
    (*pcVar7)();
  }
  else if (local_90 != (undefined ***)0x0) {
    pcVar7 = (code *)(*local_90)[5];
    goto LAB_001195f0;
  }
  if (local_108[0] != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_108[0] + *(long *)(*local_108[0] + -0x18)));
  }
  local_d0 = 1;
  if (((int)local_f0[0] == 0) && (local_c8 == 0)) {
    uVar8 = 1;
    xrlogger::Log(1,"PerfStream",
                  "PerfStream successfully registered for thermal throttling notifications",uVar4,
                  pppuVar6,param_6,param_7,param_8);
  }
  else {
    android::hardware::Status::description();
    pvVar2 = (void *)((ulong)local_108 | 1);
    if (((ulong)local_108[0] & 1) != 0) {
      pvVar2 = local_f8;
    }
    xrlogger::Log(3,"PerfStream",
                  "registerThermalCallback failed unable to pushNotifications, status: %s",pvVar2,
                  pppuVar6,param_6,param_7,param_8);
    if (((ulong)local_108[0] & 1) != 0) {
      operator_delete(local_f8);
    }
    uVar8 = 0;
  }
  android::hardware::details::return_status::~return_status((return_status *)local_f0);
  android::hardware::hidl_string::~hidl_string(ahStack_c0);
LAB_00119688:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001196f8  android::sp<android::hardware::thermal::V2_0::IThermal>::operator=  size=100

/* android::sp<android::hardware::thermal::V2_0::IThermal>::TEMPNAMEPLACEHOLDERVALUE(android::sp<android::hardware::thermal::V2_0::IThermal>&&)
    */

sp<android::hardware::thermal::V2_0::IThermal> * __thiscall
android::sp<android::hardware::thermal::V2_0::IThermal>::operator=
          (sp<android::hardware::thermal::V2_0::IThermal> *this,undefined8 *param_1)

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


// ==== 0011975c  android::sp<ThermalCallback>::operator=  size=116

/* android::sp<ThermalCallback>::TEMPNAMEPLACEHOLDERVALUE(ThermalCallback*) */

sp<ThermalCallback> * __thiscall
android::sp<ThermalCallback>::operator=(sp<ThermalCallback> *this,long *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)param_1 + *(long *)(*param_1 + -0x18)));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(long **)this = param_1;
  return this;
}


// ==== 001197d0  PerfStream::ThermalStats::sampleHAL  size=560

/* PerfStream::ThermalStats::sampleHAL() */

void __thiscall
PerfStream::ThermalStats::sampleHAL
          (ThermalStats *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  char *pcVar2;
  void *pvVar3;
  code *pcVar4;
  return_status local_f0 [16];
  void *local_e0;
  int local_c8 [8];
  undefined1 local_a8;
  undefined **local_a0;
  ThermalStats *pTStack_98;
  undefined ***local_80;
  undefined **local_70;
  ThermalStats *pTStack_68;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (DAT_00120ff8 == (long *)0x0) {
    xrlogger::Log(3,"PerfStream","thermal HAL connection failed to initialize.",param_3,param_4,
                  param_5,param_6,param_7);
    goto LAB_001199d8;
  }
  local_70 = &PTR____base_0011f0b8;
  pTStack_68 = this;
  local_50 = &local_70;
  (**(code **)(*DAT_00120ff8 + 0x80))(local_c8,DAT_00120ff8,0,0xffffffff,&local_70);
  if (&local_70 == local_50) {
    pcVar4 = (code *)(*local_50)[4];
LAB_00119874:
    (*pcVar4)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_50)[5];
    goto LAB_00119874;
  }
  local_a8 = 1;
  if (local_c8[0] == 0) {
    local_a0 = &PTR____base_0011f100;
    pTStack_98 = this;
    local_80 = &local_a0;
    (**(code **)(*DAT_00120ff8 + 0xa0))(local_f0,DAT_00120ff8,0,2,&local_a0);
    android::hardware::details::return_status::operator=((return_status *)local_c8,local_f0);
    android::hardware::details::return_status::~return_status(local_f0);
    if (&local_a0 == local_80) {
      pcVar4 = (code *)(*local_80)[4];
LAB_0011992c:
      (*pcVar4)();
    }
    else if (local_80 != (undefined ***)0x0) {
      pcVar4 = (code *)(*local_80)[5];
      goto LAB_0011992c;
    }
    local_a8 = 1;
    if (local_c8[0] != 0) {
      android::hardware::Status::description();
      pvVar3 = (void *)((ulong)local_f0 | 1);
      if (((byte)local_f0[0] & 1) != 0) {
        pvVar3 = local_e0;
      }
      pcVar2 = "ThermalHAL getCurrentCoolingDevices call failed: %s";
      goto LAB_00119974;
    }
    if (*(int *)(this + 0xa0) < 300) {
      *(int *)(this + 0xa0) = *(int *)(this + 0xa0) + 1;
    }
    *(int *)(this + 0xa4) = (*(int *)(this + 0xa4) + 1) % 300;
  }
  else {
    android::hardware::Status::description();
    pvVar3 = (void *)((ulong)local_f0 | 1);
    if (((byte)local_f0[0] & 1) != 0) {
      pvVar3 = local_e0;
    }
    pcVar2 = "ThermalHAL getCurrentTemperatures call failed: %s";
LAB_00119974:
    xrlogger::Log(3,"PerfStream",pcVar2,pvVar3,param_4,param_5,param_6,param_7);
    if (((byte)local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
    }
  }
  android::hardware::details::return_status::~return_status((return_status *)local_c8);
LAB_001199d8:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119a00  PerfStream::ThermalStats::sample  size=324

/* PerfStream::ThermalStats::sample(PerfStream::ClockReader&) */

void __thiscall
PerfStream::ThermalStats::sample
          (undefined8 *param_1_00,ThermalStats *this,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  double dVar8;
  undefined7 uStack_8f;
  char cStack_88;
  undefined7 uStack_87;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  sampleHAL(this,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  lVar3 = PerfStream::ClockReader::getSteadyTime();
  dVar8 = (double)(lVar3 - *(long *)(this + 0xa8)) / DAT_0010afb0;
  if (dVar8 <= 120.0) {
    *(undefined1 *)param_1_00 = 0;
    *(undefined1 *)(param_1_00 + 6) = 0;
  }
  else {
    uVar4 = PerfStream::ClockReader::getSteadyTime();
    *(undefined8 *)(this + 0xa8) = uVar4;
    uStack_87 = (undefined7)s_ThermalHeartbeat_0010b632._8_8_;
    uVar2 = (ulong)s_ThermalHeartbeat_0010b632._8_8_ >> 0x38;
    uStack_8f = (undefined7)s_ThermalHeartbeat_0010b632._0_8_;
    cStack_88 = SUB81(s_ThermalHeartbeat_0010b632._0_8_,7);
    std::to_string(dVar8);
    puVar5 = (undefined8 *)std::string::append((char *)local_60);
    uVar4 = puVar5[2];
    uVar7 = puVar5[1];
    uVar6 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    param_1_00[2] = uVar2;
    param_1_00[1] = CONCAT71(uStack_87,cStack_88);
    *param_1_00 = CONCAT71(uStack_8f,0x20);
    param_1_00[5] = uVar4;
    param_1_00[4] = uVar7;
    param_1_00[3] = uVar6;
    *(undefined1 *)(param_1_00 + 6) = 1;
    if ((local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119b44  PerfStream::ThermalStats::snapshot  size=1608

/* PerfStream::ThermalStats::snapshot(PerfStream::ClockReader&, bool) */

void __thiscall
PerfStream::ThermalStats::snapshot
          (ThermalStats *this,undefined8 param_1,char *param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  float fVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  int iVar7;
  ThermalStats *pTVar8;
  ThermalStats *pTVar9;
  long lVar10;
  ThermalStats *pTVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  ThermalStats *local_b8;
  byte local_b0 [16];
  void *local_a0;
  byte local_98;
  void *local_88;
  char local_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  if (((ulong)param_2 & 1) != 0) {
    param_2 = "ThermalStats: force sample in snapshot";
    xrlogger::Log(1,"PerfStream","ThermalStats: force sample in snapshot",param_3,param_4,param_5,
                  param_6,param_7);
    (**(code **)(*(long *)this + 0x30))(local_b0,this,param_1);
    param_1 = extraout_x1;
    if (local_80 != '\0') {
      if ((local_98 & 1) != 0) {
        operator_delete(local_88);
        param_1 = extraout_x1_00;
      }
      if ((local_b0[0] & 1) != 0) {
        operator_delete(local_a0);
        param_1 = extraout_x1_01;
      }
    }
  }
  iVar7 = *(int *)(this + 0xa0);
  if (iVar7 == 0) {
    sampleHAL(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    iVar7 = *(int *)(this + 0xa0);
    if (iVar7 == 0) {
      uVar6 = 0;
      goto LAB_0011a14c;
    }
  }
  if (*(ThermalStats **)(this + 0xb0) != this + 0xb8) {
    pTVar11 = *(ThermalStats **)(this + 0xb0);
    while( true ) {
      fVar12 = *(float *)(pTVar11 + 0x38);
      local_b8 = pTVar11 + 0x20;
      iVar1 = 299;
      if (*(int *)(this + 0xa4) != 0) {
        iVar1 = *(int *)(this + 0xa4) + -1;
      }
      uVar2 = *(undefined4 *)(pTVar11 + 0x38 + (long)iVar1 * 4);
      fVar14 = fVar12;
      fVar15 = fVar12;
      if (1 < iVar7) {
        lVar10 = (long)iVar7 + -1;
        pTVar8 = pTVar11 + 0x3c;
        do {
          fVar13 = *(float *)pTVar8;
          fVar12 = fVar13 + fVar12;
          fVar4 = fVar13;
          if (fVar13 <= fVar15) {
            fVar4 = fVar15;
          }
          fVar15 = fVar4;
          if (fVar14 <= fVar13) {
            fVar13 = fVar14;
          }
          fVar14 = fVar13;
          lVar10 = lVar10 + -1;
          pTVar8 = pTVar8 + 4;
        } while (lVar10 != 0);
      }
      plVar5 = std::
               __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
               ::
               __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                         ((__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
                           *)(this + 0x10),(byte *)local_b8,&DAT_0010bd61,&local_b8);
      *(undefined4 *)(plVar5 + 7) = uVar2;
      *(float *)((long)plVar5 + 0x3c) = fVar15;
      *(float *)(plVar5 + 8) = fVar14;
      *(float *)((long)plVar5 + 0x44) = fVar12 / (float)iVar7;
      pTVar8 = *(ThermalStats **)(pTVar11 + 8);
      if (*(ThermalStats **)(pTVar11 + 8) == (ThermalStats *)0x0) {
        pTVar8 = pTVar11 + 0x10;
        pTVar9 = *(ThermalStats **)pTVar8;
        if (*(ThermalStats **)pTVar9 != pTVar11) {
          do {
            lVar10 = *(long *)pTVar8;
            pTVar8 = (ThermalStats *)(lVar10 + 0x10);
            pTVar9 = *(ThermalStats **)pTVar8;
          } while (*(long *)pTVar9 != lVar10);
        }
      }
      else {
        do {
          pTVar9 = pTVar8;
          pTVar8 = *(ThermalStats **)pTVar9;
        } while (*(ThermalStats **)pTVar9 != (ThermalStats *)0x0);
      }
      if (pTVar9 == this + 0xb8) break;
      iVar7 = *(int *)(this + 0xa0);
      pTVar11 = pTVar9;
    }
  }
  if (*(ThermalStats **)(this + 200) != this + 0xd0) {
    pTVar11 = *(ThermalStats **)(this + 200);
    do {
      fVar12 = *(float *)(pTVar11 + 0x38);
      iVar1 = *(int *)(this + 0xa0);
      local_b8 = pTVar11 + 0x20;
      iVar7 = 299;
      if (*(int *)(this + 0xa4) != 0) {
        iVar7 = *(int *)(this + 0xa4) + -1;
      }
      uVar2 = *(undefined4 *)(pTVar11 + 0x38 + (long)iVar7 * 4);
      fVar14 = fVar12;
      fVar15 = fVar12;
      if (1 < iVar1) {
        lVar10 = (long)iVar1 + -1;
        pTVar8 = pTVar11 + 0x3c;
        do {
          fVar13 = *(float *)pTVar8;
          fVar12 = fVar13 + fVar12;
          fVar4 = fVar13;
          if (fVar13 <= fVar15) {
            fVar4 = fVar15;
          }
          fVar15 = fVar4;
          if (fVar14 <= fVar13) {
            fVar13 = fVar14;
          }
          fVar14 = fVar13;
          lVar10 = lVar10 + -1;
          pTVar8 = pTVar8 + 4;
        } while (lVar10 != 0);
      }
      plVar5 = std::
               __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
               ::
               __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                         ((__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
                           *)(this + 0x28),(byte *)local_b8,&DAT_0010bd61,&local_b8);
      *(undefined4 *)(plVar5 + 7) = uVar2;
      *(float *)((long)plVar5 + 0x3c) = fVar15;
      *(float *)(plVar5 + 8) = fVar14;
      *(float *)((long)plVar5 + 0x44) = fVar12 / (float)iVar1;
      pTVar8 = *(ThermalStats **)(pTVar11 + 8);
      if (*(ThermalStats **)(pTVar11 + 8) == (ThermalStats *)0x0) {
        pTVar8 = pTVar11 + 0x10;
        pTVar9 = *(ThermalStats **)pTVar8;
        if (*(ThermalStats **)pTVar9 != pTVar11) {
          do {
            lVar10 = *(long *)pTVar8;
            pTVar8 = (ThermalStats *)(lVar10 + 0x10);
            pTVar9 = *(ThermalStats **)pTVar8;
          } while (*(long *)pTVar9 != lVar10);
        }
      }
      else {
        do {
          pTVar9 = pTVar8;
          pTVar8 = *(ThermalStats **)pTVar9;
        } while (*(ThermalStats **)pTVar9 != (ThermalStats *)0x0);
      }
      pTVar11 = pTVar9;
    } while (pTVar9 != this + 0xd0);
  }
  if (*(ThermalStats **)(this + 0xe0) != this + 0xe8) {
    pTVar11 = *(ThermalStats **)(this + 0xe0);
    do {
      fVar12 = *(float *)(pTVar11 + 0x38);
      iVar1 = *(int *)(this + 0xa0);
      local_b8 = pTVar11 + 0x20;
      iVar7 = 299;
      if (*(int *)(this + 0xa4) != 0) {
        iVar7 = *(int *)(this + 0xa4) + -1;
      }
      uVar2 = *(undefined4 *)(pTVar11 + 0x38 + (long)iVar7 * 4);
      fVar14 = fVar12;
      fVar15 = fVar12;
      if (1 < iVar1) {
        lVar10 = (long)iVar1 + -1;
        pTVar8 = pTVar11 + 0x3c;
        do {
          fVar13 = *(float *)pTVar8;
          fVar12 = fVar13 + fVar12;
          fVar4 = fVar13;
          if (fVar13 <= fVar15) {
            fVar4 = fVar15;
          }
          fVar15 = fVar4;
          if (fVar14 <= fVar13) {
            fVar13 = fVar14;
          }
          fVar14 = fVar13;
          lVar10 = lVar10 + -1;
          pTVar8 = pTVar8 + 4;
        } while (lVar10 != 0);
      }
      plVar5 = std::
               __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
               ::
               __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                         ((__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
                           *)(this + 0x40),(byte *)local_b8,&DAT_0010bd61,&local_b8);
      *(undefined4 *)(plVar5 + 7) = uVar2;
      *(float *)((long)plVar5 + 0x3c) = fVar15;
      *(float *)(plVar5 + 8) = fVar14;
      *(float *)((long)plVar5 + 0x44) = fVar12 / (float)iVar1;
      pTVar8 = *(ThermalStats **)(pTVar11 + 8);
      if (*(ThermalStats **)(pTVar11 + 8) == (ThermalStats *)0x0) {
        pTVar8 = pTVar11 + 0x10;
        pTVar9 = *(ThermalStats **)pTVar8;
        if (*(ThermalStats **)pTVar9 != pTVar11) {
          do {
            lVar10 = *(long *)pTVar8;
            pTVar8 = (ThermalStats *)(lVar10 + 0x10);
            pTVar9 = *(ThermalStats **)pTVar8;
          } while (*(long *)pTVar9 != lVar10);
        }
      }
      else {
        do {
          pTVar9 = pTVar8;
          pTVar8 = *(ThermalStats **)pTVar9;
        } while (*(ThermalStats **)pTVar9 != (ThermalStats *)0x0);
      }
      pTVar11 = pTVar9;
    } while (pTVar9 != this + 0xe8);
  }
  if (*(ThermalStats **)(this + 0xf8) != this + 0x100) {
    pTVar11 = *(ThermalStats **)(this + 0xf8);
    do {
      fVar12 = *(float *)(pTVar11 + 0x38);
      iVar1 = *(int *)(this + 0xa0);
      local_b8 = pTVar11 + 0x20;
      iVar7 = 299;
      if (*(int *)(this + 0xa4) != 0) {
        iVar7 = *(int *)(this + 0xa4) + -1;
      }
      uVar2 = *(undefined4 *)(pTVar11 + 0x38 + (long)iVar7 * 4);
      fVar14 = fVar12;
      fVar15 = fVar12;
      if (1 < iVar1) {
        lVar10 = (long)iVar1 + -1;
        pTVar8 = pTVar11 + 0x3c;
        do {
          fVar13 = *(float *)pTVar8;
          fVar12 = fVar13 + fVar12;
          fVar4 = fVar13;
          if (fVar13 <= fVar15) {
            fVar4 = fVar15;
          }
          fVar15 = fVar4;
          if (fVar14 <= fVar13) {
            fVar13 = fVar14;
          }
          fVar14 = fVar13;
          lVar10 = lVar10 + -1;
          pTVar8 = pTVar8 + 4;
        } while (lVar10 != 0);
      }
      plVar5 = std::
               __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
               ::
               __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                         ((__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
                           *)(this + 0x58),(byte *)local_b8,&DAT_0010bd61,&local_b8);
      *(undefined4 *)(plVar5 + 7) = uVar2;
      *(float *)((long)plVar5 + 0x3c) = fVar15;
      *(float *)(plVar5 + 8) = fVar14;
      *(float *)((long)plVar5 + 0x44) = fVar12 / (float)iVar1;
      pTVar8 = *(ThermalStats **)(pTVar11 + 8);
      if (*(ThermalStats **)(pTVar11 + 8) == (ThermalStats *)0x0) {
        pTVar8 = pTVar11 + 0x10;
        pTVar9 = *(ThermalStats **)pTVar8;
        if (*(ThermalStats **)pTVar9 != pTVar11) {
          do {
            lVar10 = *(long *)pTVar8;
            pTVar8 = (ThermalStats *)(lVar10 + 0x10);
            pTVar9 = *(ThermalStats **)pTVar8;
          } while (*(long *)pTVar9 != lVar10);
        }
      }
      else {
        do {
          pTVar9 = pTVar8;
          pTVar8 = *(ThermalStats **)pTVar9;
        } while (*(ThermalStats **)pTVar9 != (ThermalStats *)0x0);
      }
      pTVar11 = pTVar9;
    } while (pTVar9 != this + 0x100);
  }
  if (*(ThermalStats **)(this + 0x110) != this + 0x118) {
    pTVar11 = *(ThermalStats **)(this + 0x110);
    do {
      fVar12 = *(float *)(pTVar11 + 0x38);
      iVar1 = *(int *)(this + 0xa0);
      local_b8 = pTVar11 + 0x20;
      iVar7 = 299;
      if (*(int *)(this + 0xa4) != 0) {
        iVar7 = *(int *)(this + 0xa4) + -1;
      }
      uVar2 = *(undefined4 *)(pTVar11 + 0x38 + (long)iVar7 * 4);
      fVar14 = fVar12;
      fVar15 = fVar12;
      if (1 < iVar1) {
        lVar10 = (long)iVar1 + -1;
        pTVar8 = pTVar11 + 0x3c;
        do {
          fVar13 = *(float *)pTVar8;
          fVar12 = fVar13 + fVar12;
          fVar4 = fVar13;
          if (fVar13 <= fVar15) {
            fVar4 = fVar15;
          }
          fVar15 = fVar4;
          if (fVar14 <= fVar13) {
            fVar13 = fVar14;
          }
          fVar14 = fVar13;
          lVar10 = lVar10 + -1;
          pTVar8 = pTVar8 + 4;
        } while (lVar10 != 0);
      }
      plVar5 = std::
               __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
               ::
               __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                         ((__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
                           *)(this + 0x70),(byte *)local_b8,&DAT_0010bd61,&local_b8);
      *(undefined4 *)(plVar5 + 7) = uVar2;
      *(float *)((long)plVar5 + 0x3c) = fVar15;
      *(float *)(plVar5 + 8) = fVar14;
      *(float *)((long)plVar5 + 0x44) = fVar12 / (float)iVar1;
      pTVar8 = *(ThermalStats **)(pTVar11 + 8);
      if (*(ThermalStats **)(pTVar11 + 8) == (ThermalStats *)0x0) {
        pTVar8 = pTVar11 + 0x10;
        pTVar9 = *(ThermalStats **)pTVar8;
        if (*(ThermalStats **)pTVar9 != pTVar11) {
          do {
            lVar10 = *(long *)pTVar8;
            pTVar8 = (ThermalStats *)(lVar10 + 0x10);
            pTVar9 = *(ThermalStats **)pTVar8;
          } while (*(long *)pTVar9 != lVar10);
        }
      }
      else {
        do {
          pTVar9 = pTVar8;
          pTVar8 = *(ThermalStats **)pTVar9;
        } while (*(ThermalStats **)pTVar9 != (ThermalStats *)0x0);
      }
      pTVar11 = pTVar9;
    } while (pTVar9 != this + 0x118);
  }
  uVar6 = 1;
LAB_0011a14c:
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 0011a18c  PerfStream::ThermalStats::~ThermalStats  size=172

/* PerfStream::ThermalStats::~ThermalStats() */

void __thiscall PerfStream::ThermalStats::~ThermalStats(ThermalStats *this)

{
  *(undefined **)this = PTR_vtable_0011f8c8 + 0x10;
  std::
  __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
  ::destroy((__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
             *)(this + 0x110),*(undefined8 **)(this + 0x118));
  std::
  __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
  ::destroy((__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
             *)(this + 0xf8),*(undefined8 **)(this + 0x100));
  std::
  __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
  ::destroy((__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
             *)(this + 0xe0),*(undefined8 **)(this + 0xe8));
  std::
  __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
  ::destroy((__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
             *)(this + 200),*(undefined8 **)(this + 0xd0));
  std::
  __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
  ::destroy((__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
             *)(this + 0xb0),*(undefined8 **)(this + 0xb8));
  std::
  __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
  ::destroy((__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
             *)(this + 0x88),*(undefined8 **)(this + 0x90));
  std::
  __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
  ::destroy((__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
             *)(this + 0x70),*(undefined8 **)(this + 0x78));
  std::
  __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
  ::destroy((__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
             *)(this + 0x58),*(undefined8 **)(this + 0x60));
  std::
  __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
  ::destroy((__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
             *)(this + 0x40),*(undefined8 **)(this + 0x48));
  std::
  __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
  ::destroy((__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
             *)(this + 0x28),*(undefined8 **)(this + 0x30));
  std::
  __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
  ::destroy((__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
             *)(this + 0x10),*(undefined8 **)(this + 0x18));
  return;
}


// ==== 0011a238  PerfStream::ThermalStats::~ThermalStats  size=180

/* PerfStream::ThermalStats::~ThermalStats() */

void __thiscall PerfStream::ThermalStats::~ThermalStats(ThermalStats *this)

{
  *(undefined **)this = PTR_vtable_0011f8c8 + 0x10;
  std::
  __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
  ::destroy((__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
             *)(this + 0x110),*(undefined8 **)(this + 0x118));
  std::
  __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
  ::destroy((__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
             *)(this + 0xf8),*(undefined8 **)(this + 0x100));
  std::
  __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
  ::destroy((__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
             *)(this + 0xe0),*(undefined8 **)(this + 0xe8));
  std::
  __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
  ::destroy((__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
             *)(this + 200),*(undefined8 **)(this + 0xd0));
  std::
  __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
  ::destroy((__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
             *)(this + 0xb0),*(undefined8 **)(this + 0xb8));
  std::
  __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
  ::destroy((__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
             *)(this + 0x88),*(undefined8 **)(this + 0x90));
  std::
  __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
  ::destroy((__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
             *)(this + 0x70),*(undefined8 **)(this + 0x78));
  std::
  __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
  ::destroy((__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
             *)(this + 0x58),*(undefined8 **)(this + 0x60));
  std::
  __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
  ::destroy((__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
             *)(this + 0x40),*(undefined8 **)(this + 0x48));
  std::
  __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
  ::destroy((__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
             *)(this + 0x28),*(undefined8 **)(this + 0x30));
  std::
  __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
  ::destroy((__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
             *)(this + 0x10),*(undefined8 **)(this + 0x18));
  operator_delete(this);
  return;
}


// ==== 0011a2ec  ThermalCallback::~ThermalCallback  size=104

/* ThermalCallback::~ThermalCallback() */

void __thiscall ThermalCallback::~ThermalCallback(ThermalCallback *this)

{
  undefined *puVar1;
  ThermalCallback *pTVar2;
  code *pcVar3;
  
  puVar1 = PTR_vtable_0011f8c0 + 0xc0;
  *(undefined **)this = PTR_vtable_0011f8c0 + 0x18;
  *(undefined **)(this + 0x40) = puVar1;
  pTVar2 = *(ThermalCallback **)(this + 0x30);
  if (this + 0x10 == pTVar2) {
    pcVar3 = *(code **)(*(long *)pTVar2 + 0x20);
  }
  else {
    if (pTVar2 == (ThermalCallback *)0x0) goto LAB_0011a344;
    pcVar3 = *(code **)(*(long *)pTVar2 + 0x28);
  }
  (*pcVar3)();
LAB_0011a344:
  android::RefBase::~RefBase((RefBase *)(this + 0x40));
  return;
}


// ==== 0011a354  ThermalCallback::~ThermalCallback  size=112

/* ThermalCallback::~ThermalCallback() */

void __thiscall ThermalCallback::~ThermalCallback(ThermalCallback *this)

{
  undefined *puVar1;
  ThermalCallback *pTVar2;
  code *pcVar3;
  
  puVar1 = PTR_vtable_0011f8c0 + 0xc0;
  *(undefined **)this = PTR_vtable_0011f8c0 + 0x18;
  *(undefined **)(this + 0x40) = puVar1;
  pTVar2 = *(ThermalCallback **)(this + 0x30);
  if (this + 0x10 == pTVar2) {
    pcVar3 = *(code **)(*(long *)pTVar2 + 0x20);
  }
  else {
    if (pTVar2 == (ThermalCallback *)0x0) goto LAB_0011a3ac;
    pcVar3 = *(code **)(*(long *)pTVar2 + 0x28);
  }
  (*pcVar3)();
LAB_0011a3ac:
  android::RefBase::~RefBase((RefBase *)(this + 0x40));
  operator_delete(this);
  return;
}


// ==== 0011a3c4  ThermalCallback::notifyThrottling  size=212

/* ThermalCallback::notifyThrottling(android::hardware::thermal::V2_0::Temperature const&) */

void ThermalCallback::notifyThrottling(undefined8 *param_1_00,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  byte local_70 [16];
  void *local_60;
  byte local_58;
  char acStack_57 [7];
  char local_50;
  char acStack_4f [7];
  void *local_48;
  undefined1 local_3c [4];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_58 = 0x1e;
  acStack_4f = (char  [7])s_ThermalThrottle_0010b8bc._8_7_;
  local_48 = (void *)0x0;
  acStack_57 = (char  [7])s_ThermalThrottle_0010b8bc._0_7_;
  local_50 = s_ThermalThrottle_0010b8bc[7];
  android::hardware::hidl_string::operator_cast_to_string((hidl_string *)(param_3 + 8));
  local_3c[0] = 0;
  plVar2 = *(long **)(param_2 + 0x30);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  (**(code **)(*plVar2 + 0x30))(plVar2,&local_58,local_70,local_3c);
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  *(undefined1 *)(param_1_00 + 4) = 0;
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a498  ThermalCallback::~ThermalCallback  size=112

/* virtual thunk to ThermalCallback::~ThermalCallback() */

void __thiscall ThermalCallback::~ThermalCallback(ThermalCallback *this)

{
  undefined *puVar1;
  ThermalCallback *pTVar2;
  ThermalCallback *pTVar3;
  code *pcVar4;
  
  pTVar2 = this + *(long *)(*(long *)this + -0x18);
  puVar1 = PTR_vtable_0011f8c0 + 0xc0;
  *(undefined **)pTVar2 = PTR_vtable_0011f8c0 + 0x18;
  *(undefined **)(pTVar2 + 0x40) = puVar1;
  pTVar3 = *(ThermalCallback **)(pTVar2 + 0x30);
  if (pTVar2 + 0x10 == pTVar3) {
    pcVar4 = *(code **)(*(long *)pTVar3 + 0x20);
  }
  else {
    if (pTVar3 == (ThermalCallback *)0x0) goto LAB_0011a4f8;
    pcVar4 = *(code **)(*(long *)pTVar3 + 0x28);
  }
  (*pcVar4)();
LAB_0011a4f8:
  android::RefBase::~RefBase((RefBase *)(pTVar2 + 0x40));
  return;
}


// ==== 0011a508  ThermalCallback::~ThermalCallback  size=120

/* virtual thunk to ThermalCallback::~ThermalCallback() */

void __thiscall ThermalCallback::~ThermalCallback(ThermalCallback *this)

{
  undefined *puVar1;
  ThermalCallback *pTVar2;
  ThermalCallback *pTVar3;
  code *pcVar4;
  
  pTVar2 = this + *(long *)(*(long *)this + -0x18);
  puVar1 = PTR_vtable_0011f8c0 + 0xc0;
  *(undefined **)pTVar2 = PTR_vtable_0011f8c0 + 0x18;
  *(undefined **)(pTVar2 + 0x40) = puVar1;
  pTVar3 = *(ThermalCallback **)(pTVar2 + 0x30);
  if (pTVar2 + 0x10 == pTVar3) {
    pcVar4 = *(code **)(*(long *)pTVar3 + 0x20);
  }
  else {
    if (pTVar3 == (ThermalCallback *)0x0) goto LAB_0011a568;
    pcVar4 = *(code **)(*(long *)pTVar3 + 0x28);
  }
  (*pcVar4)();
LAB_0011a568:
  android::RefBase::~RefBase((RefBase *)(pTVar2 + 0x40));
  operator_delete(pTVar2);
  return;
}


// ==== 0011a580  std::__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>::destroy  size=80

/* std::__tree<std::__value_type<std::string, std::array<float, 300ul> >,
   std::__map_value_compare<std::string, std::__value_type<std::string, std::array<float, 300ul> >,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string, std::array<float,
   300ul> > > >::destroy(std::__tree_node<std::__value_type<std::string, std::array<float, 300ul> >,
   void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
::destroy(__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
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


// ==== 0011a5d0  std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::destroy  size=80

/* std::__tree<std::__value_type<std::string, int>, std::__map_value_compare<std::string,
   std::__value_type<std::string, int>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, int> >
   >::destroy(std::__tree_node<std::__value_type<std::string, int>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
::destroy(__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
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


// ==== 0011a620  std::__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>::destroy  size=80

/* std::__tree<std::__value_type<std::string, PerfStream::SampledData>,
   std::__map_value_compare<std::string, std::__value_type<std::string, PerfStream::SampledData>,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string,
   PerfStream::SampledData> > >::destroy(std::__tree_node<std::__value_type<std::string,
   PerfStream::SampledData>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
::destroy(__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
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


// ==== 0011a670  std::__function::__func<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,PerfStream::ClockReader&)::$_0,std::allocator<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,PerfStream::ClockReader&)::$_0>,void(android::hardware::thermal::V1_0::ThermalStatus_const&)>::__clone  size=56

/* std::__function::__func<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,
   PerfStream::ClockReader&)::$_0,
   std::allocator<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,
   PerfStream::ClockReader&)::$_0>, void (android::hardware::thermal::V1_0::ThermalStatus
   const&)>::__clone() const */

void __thiscall
std::__function::
__func<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,PerfStream::ClockReader&)::$_0,std::allocator<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,PerfStream::ClockReader&)::$_0>,void(android::hardware::thermal::V1_0::ThermalStatus_const&)>
::__clone(__func<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,PerfStream::ClockReader&)::__0,std::allocator<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,PerfStream::ClockReader&)::__0>,void(android::hardware::thermal::V1_0::ThermalStatus_const&)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011f070;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011a6a8  std::__function::__func<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,PerfStream::ClockReader&)::$_0,std::allocator<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,PerfStream::ClockReader&)::$_0>,void(android::hardware::thermal::V1_0::ThermalStatus_const&)>::__clone  size=24

/* std::__function::__func<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,
   PerfStream::ClockReader&)::$_0,
   std::allocator<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,
   PerfStream::ClockReader&)::$_0>, void (android::hardware::thermal::V1_0::ThermalStatus
   const&)>::__clone(std::__function::__base<void (android::hardware::thermal::V1_0::ThermalStatus
   const&)>*) const */

void __thiscall
std::__function::
__func<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,PerfStream::ClockReader&)::$_0,std::allocator<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,PerfStream::ClockReader&)::$_0>,void(android::hardware::thermal::V1_0::ThermalStatus_const&)>
::__clone(__func<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,PerfStream::ClockReader&)::__0,std::allocator<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,PerfStream::ClockReader&)::__0>,void(android::hardware::thermal::V1_0::ThermalStatus_const&)>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR____base_0011f070;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011a6c0  std::__function::__func<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,PerfStream::ClockReader&)::$_0,std::allocator<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,PerfStream::ClockReader&)::$_0>,void(android::hardware::thermal::V1_0::ThermalStatus_const&)>::operator()  size=128

/* std::__function::__func<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,
   PerfStream::ClockReader&)::$_0,
   std::allocator<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,
   PerfStream::ClockReader&)::$_0>, void (android::hardware::thermal::V1_0::ThermalStatus
   const&)>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::thermal::V1_0::ThermalStatus const&) */

void __thiscall
std::__function::
__func<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,PerfStream::ClockReader&)::$_0,std::allocator<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,PerfStream::ClockReader&)::$_0>,void(android::hardware::thermal::V1_0::ThermalStatus_const&)>
::operator()(__func<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,PerfStream::ClockReader&)::__0,std::allocator<PerfStream::ThermalStats::acquireResources(PerfStream::NotificationRouter,PerfStream::ClockReader&)::__0>,void(android::hardware::thermal::V1_0::ThermalStatus_const&)>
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


// ==== 0011a740  std::__function::__func<PerfStream::ThermalStats::sampleHAL()::$_1,std::allocator<PerfStream::ThermalStats::sampleHAL()::$_1>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>::__clone  size=56

/* std::__function::__func<PerfStream::ThermalStats::sampleHAL()::$_1,
   std::allocator<PerfStream::ThermalStats::sampleHAL()::$_1>, void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature> const&)>::__clone()
   const */

void __thiscall
std::__function::
__func<PerfStream::ThermalStats::sampleHAL()::$_1,std::allocator<PerfStream::ThermalStats::sampleHAL()::$_1>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>
::__clone(__func<PerfStream::ThermalStats::sampleHAL()::__1,std::allocator<PerfStream::ThermalStats::sampleHAL()::__1>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011f0b8;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011a778  std::__function::__func<PerfStream::ThermalStats::sampleHAL()::$_1,std::allocator<PerfStream::ThermalStats::sampleHAL()::$_1>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>::__clone  size=24

/* std::__function::__func<PerfStream::ThermalStats::sampleHAL()::$_1,
   std::allocator<PerfStream::ThermalStats::sampleHAL()::$_1>, void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>
   const&)>::__clone(std::__function::__base<void (android::hardware::thermal::V1_0::ThermalStatus
   const&, android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature> const&)>*)
   const */

void __thiscall
std::__function::
__func<PerfStream::ThermalStats::sampleHAL()::$_1,std::allocator<PerfStream::ThermalStats::sampleHAL()::$_1>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>
::__clone(__func<PerfStream::ThermalStats::sampleHAL()::__1,std::allocator<PerfStream::ThermalStats::sampleHAL()::__1>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR____base_0011f0b8;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011a790  std::__function::__func<PerfStream::ThermalStats::sampleHAL()::$_1,std::allocator<PerfStream::ThermalStats::sampleHAL()::$_1>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>::operator()  size=580

/* std::__function::__func<PerfStream::ThermalStats::sampleHAL()::$_1,
   std::allocator<PerfStream::ThermalStats::sampleHAL()::$_1>, void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>
   const&)>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature> const&) */

void __thiscall
std::__function::
__func<PerfStream::ThermalStats::sampleHAL()::$_1,std::allocator<PerfStream::ThermalStats::sampleHAL()::$_1>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>
::operator()(__func<PerfStream::ThermalStats::sampleHAL()::__1,std::allocator<PerfStream::ThermalStats::sampleHAL()::__1>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::Temperature>const&)>
             *this,int *param_1,hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *param_2,
            undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
            undefined8 param_7)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 uVar3;
  __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
  *p_Var4;
  long *plVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  byte local_d8 [16];
  void *local_c8;
  byte *local_b8;
  undefined4 *local_b0;
  ulong local_a8;
  int local_a0;
  hidl_string ahStack_98 [16];
  undefined4 local_88;
  hidl_string ahStack_80 [16];
  undefined8 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_a0 = *param_1;
  android::hardware::hidl_string::hidl_string(ahStack_98,(hidl_string *)(param_1 + 2));
  local_b0 = (undefined4 *)0x0;
  local_a8 = 0x100000000;
  android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::operator=
            ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_b0,param_2);
  if (local_a0 == 0) {
    if ((int)local_a8 != 0) {
      lVar6 = *(long *)(this + 8);
      puVar1 = local_b0 + (local_a8 & 0xffffffff) * 8;
      puVar7 = local_b0;
      do {
        local_88 = *puVar7;
        android::hardware::hidl_string::hidl_string(ahStack_80,(hidl_string *)(puVar7 + 2));
        uVar8 = *(undefined8 *)(puVar7 + 6);
        local_70 = uVar8;
        switch(local_88) {
        case 0:
          android::hardware::hidl_string::operator_cast_to_string(ahStack_80);
          p_Var4 = (__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
                    *)(lVar6 + 200);
          break;
        case 1:
          android::hardware::hidl_string::operator_cast_to_string(ahStack_80);
          p_Var4 = (__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
                    *)(lVar6 + 0xe0);
          break;
        case 2:
          android::hardware::hidl_string::operator_cast_to_string(ahStack_80);
          p_Var4 = (__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
                    *)(lVar6 + 0xb0);
          break;
        case 3:
          android::hardware::hidl_string::operator_cast_to_string(ahStack_80);
          p_Var4 = (__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
                    *)(lVar6 + 0xf8);
          break;
        default:
          goto switchD_0011a8a4_default;
        }
        local_b8 = local_d8;
        plVar5 = __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
                 ::
                 __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                           (p_Var4,local_d8,&DAT_0010bd61,&local_b8);
        *(int *)((long)plVar5 + (long)*(int *)(lVar6 + 0xa4) * 4 + 0x38) = (int)uVar8;
        if ((local_d8[0] & 1) != 0) {
          operator_delete(local_c8);
        }
switchD_0011a8a4_default:
        uVar3 = local_70._4_4_;
        android::hardware::hidl_string::operator_cast_to_string(ahStack_80);
        local_b8 = local_d8;
        plVar5 = __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                 ::
                 __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                           ((__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                             *)(lVar6 + 0x88),local_d8,&DAT_0010bd61,&local_b8);
        *(undefined4 *)(plVar5 + 7) = uVar3;
        if ((local_d8[0] & 1) != 0) {
          operator_delete(local_c8);
        }
        android::hardware::hidl_string::~hidl_string(ahStack_80);
        puVar7 = puVar7 + 8;
      } while (puVar7 != puVar1);
    }
  }
  else {
    xrlogger::Log(3,"PerfStream","Temps were not successfully read from the thermal HAL",param_3,
                  param_4,param_5,param_6,param_7);
  }
  android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
            ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_b0);
  android::hardware::hidl_string::~hidl_string(ahStack_98);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011a9d4  android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec  size=100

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


// ==== 0011aa38  std::__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>  size=204

/* std::pair<std::__tree_iterator<std::__value_type<std::string, std::array<float, 300ul> >,
   std::__tree_node<std::__value_type<std::string, std::array<float, 300ul> >, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string, std::array<float, 300ul> >,
   std::__map_value_compare<std::string, std::__value_type<std::string, std::array<float, 300ul> >,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string, std::array<float,
   300ul> > > >::__emplace_unique_key_args<std::string, std::piecewise_construct_t const&,
   std::tuple<std::string&&>, std::tuple<> >(std::string const&, std::piecewise_construct_t const&,
   std::tuple<std::string&&>&&, std::tuple<>&&) */

long * std::
       __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
       ::
       __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                 (__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
                  *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  long lVar2;
  __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
  *p_Var3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  p_Var3 = __find_equal<std::string>(param_1,&local_50,param_2);
  plVar6 = *(long **)p_Var3;
  bVar1 = plVar6 == (long *)0x0;
  if (bVar1) {
    plVar6 = (long *)operator_new(0x4e8);
    plVar4 = (long *)*param_4;
    lVar7 = *plVar4;
    lVar5 = plVar4[2];
    plVar6[5] = plVar4[1];
    plVar6[4] = lVar7;
    plVar6[6] = lVar5;
    plVar4[1] = 0;
    plVar4[2] = 0;
    *plVar4 = 0;
    memset(plVar6 + 7,0,0x4b0);
    p_Var3 = (__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
              *)__insert_node_at(param_1,local_50,(undefined8 *)p_Var3,plVar6);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(p_Var3,bVar1);
  }
  return plVar6;
}


// ==== 0011ab04  std::__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>::__find_equal<std::string>  size=292

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string, std::array<float,
   300ul> >, std::__map_value_compare<std::string, std::__value_type<std::string, std::array<float,
   300ul> >, std::less<std::string >, true>, std::allocator<std::__value_type<std::string,
   std::array<float, 300ul> > > >::__find_equal<std::string
   >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string const&) */

__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
* __thiscall
std::
__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
           *this,undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte *__s1;
  __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
  _Var3;
  int iVar4;
  __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
  *p_Var5;
  __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
  *p_Var6;
  __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
  *p_Var7;
  __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
  *__s1_00;
  
  p_Var5 = this + 8;
  p_Var6 = *(__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
             **)p_Var5;
  if (p_Var6 == (__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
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
      __s1_00 = *(__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
                  **)(p_Var7 + 0x30);
      p_Var6 = __s1_00;
      if (((byte)_Var3 & 1) == 0) {
        p_Var6 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1,p_Var6,__n);
      if (iVar4 == 0) break;
      if (iVar4 < 0) goto LAB_0011ab9c;
LAB_0011abb4:
      if (((byte)_Var3 & 1) == 0) {
        __s1_00 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_0011abd4;
      if (-1 < iVar4) goto LAB_0011abf0;
LAB_0011abdc:
      p_Var5 = p_Var7 + 8;
      p_Var6 = *(__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
                 **)p_Var5;
      if (*(__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
            **)p_Var5 ==
          (__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
           *)0x0) {
LAB_0011abf0:
        *param_1 = p_Var7;
        return p_Var5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = *(__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
                    **)(p_Var7 + 0x30);
        goto LAB_0011abb4;
      }
LAB_0011abd4:
      if (uVar2 <= uVar1) goto LAB_0011abf0;
      goto LAB_0011abdc;
    }
LAB_0011ab9c:
    p_Var5 = p_Var7;
    p_Var6 = *(__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
               **)p_Var7;
    if (*(__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
          **)p_Var7 ==
        (__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
         *)0x0) {
      *param_1 = p_Var7;
      return p_Var7;
    }
  } while( true );
}


// ==== 0011ac28  std::__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>::__insert_node_at  size=84

/* std::__tree<std::__value_type<std::string, std::array<float, 300ul> >,
   std::__map_value_compare<std::string, std::__value_type<std::string, std::array<float, 300ul> >,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string, std::array<float,
   300ul> > > >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
::__insert_node_at(__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
                   *this,long param_1,undefined8 *param_2,long *param_3)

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


// ==== 0011ac7c  std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>  size=192

/* std::pair<std::__tree_iterator<std::__value_type<std::string, int>,
   std::__tree_node<std::__value_type<std::string, int>, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string, int>, std::__map_value_compare<std::string,
   std::__value_type<std::string, int>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, int> > >::__emplace_unique_key_args<std::string,
   std::piecewise_construct_t const&, std::tuple<std::string&&>, std::tuple<> >(std::string const&,
   std::piecewise_construct_t const&, std::tuple<std::string&&>&&, std::tuple<>&&) */

long * std::
       __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
       ::
       __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                 (__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                  *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  long lVar2;
  __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
  *p_Var3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  p_Var3 = __find_equal<std::string>(param_1,&local_50,param_2);
  plVar6 = *(long **)p_Var3;
  bVar1 = plVar6 == (long *)0x0;
  if (bVar1) {
    plVar6 = (long *)operator_new(0x40);
    plVar4 = (long *)*param_4;
    lVar7 = *plVar4;
    lVar5 = plVar4[2];
    plVar6[5] = plVar4[1];
    plVar6[4] = lVar7;
    plVar6[6] = lVar5;
    plVar4[1] = 0;
    plVar4[2] = 0;
    *plVar4 = 0;
    *(undefined4 *)(plVar6 + 7) = 0;
    p_Var3 = (__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
              *)__insert_node_at(param_1,local_50,(undefined8 *)p_Var3,plVar6);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(p_Var3,bVar1);
  }
  return plVar6;
}


// ==== 0011ad3c  std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::__find_equal<std::string>  size=292

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string, int>,
   std::__map_value_compare<std::string, std::__value_type<std::string, int>, std::less<std::string
   >, true>, std::allocator<std::__value_type<std::string, int> > >::__find_equal<std::string
   >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string const&) */

__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
* __thiscall
std::
__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
           *this,undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte *__s1;
  __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
  _Var3;
  int iVar4;
  __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
  *p_Var5;
  __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
  *p_Var6;
  __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
  *p_Var7;
  __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
  *__s1_00;
  
  p_Var5 = this + 8;
  p_Var6 = *(__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
             **)p_Var5;
  if (p_Var6 == (__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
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
      __s1_00 = *(__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                  **)(p_Var7 + 0x30);
      p_Var6 = __s1_00;
      if (((byte)_Var3 & 1) == 0) {
        p_Var6 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1,p_Var6,__n);
      if (iVar4 == 0) break;
      if (iVar4 < 0) goto LAB_0011add4;
LAB_0011adec:
      if (((byte)_Var3 & 1) == 0) {
        __s1_00 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_0011ae0c;
      if (-1 < iVar4) goto LAB_0011ae28;
LAB_0011ae14:
      p_Var5 = p_Var7 + 8;
      p_Var6 = *(__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                 **)p_Var5;
      if (*(__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
            **)p_Var5 ==
          (__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
           *)0x0) {
LAB_0011ae28:
        *param_1 = p_Var7;
        return p_Var5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = *(__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                    **)(p_Var7 + 0x30);
        goto LAB_0011adec;
      }
LAB_0011ae0c:
      if (uVar2 <= uVar1) goto LAB_0011ae28;
      goto LAB_0011ae14;
    }
LAB_0011add4:
    p_Var5 = p_Var7;
    p_Var6 = *(__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
               **)p_Var7;
    if (*(__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
          **)p_Var7 ==
        (__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
         *)0x0) {
      *param_1 = p_Var7;
      return p_Var7;
    }
  } while( true );
}


// ==== 0011ae60  std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::__insert_node_at  size=84

/* std::__tree<std::__value_type<std::string, int>, std::__map_value_compare<std::string,
   std::__value_type<std::string, int>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, int> >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
::__insert_node_at(__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                   *this,long param_1,undefined8 *param_2,long *param_3)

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


// ==== 0011aeb4  android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::operator=  size=136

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
    copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>>
              (this,(long *)param_1,(ulong)*(uint *)(param_1 + 8));
  }
  return this;
}


// ==== 0011af3c  android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>>  size=224

/* void 
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>
   >(android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> const&, unsigned
   long) */

void __thiscall
android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::
copyFrom<android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>>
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


// ==== 0011b01c  std::__function::__func<PerfStream::ThermalStats::sampleHAL()::$_2,std::allocator<PerfStream::ThermalStats::sampleHAL()::$_2>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>const&)>::__clone  size=56

/* std::__function::__func<PerfStream::ThermalStats::sampleHAL()::$_2,
   std::allocator<PerfStream::ThermalStats::sampleHAL()::$_2>, void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> const&)>::__clone()
   const */

void __thiscall
std::__function::
__func<PerfStream::ThermalStats::sampleHAL()::$_2,std::allocator<PerfStream::ThermalStats::sampleHAL()::$_2>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>const&)>
::__clone(__func<PerfStream::ThermalStats::sampleHAL()::__2,std::allocator<PerfStream::ThermalStats::sampleHAL()::__2>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>const&)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011f100;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011b054  std::__function::__func<PerfStream::ThermalStats::sampleHAL()::$_2,std::allocator<PerfStream::ThermalStats::sampleHAL()::$_2>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>const&)>::__clone  size=24

/* std::__function::__func<PerfStream::ThermalStats::sampleHAL()::$_2,
   std::allocator<PerfStream::ThermalStats::sampleHAL()::$_2>, void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>
   const&)>::__clone(std::__function::__base<void (android::hardware::thermal::V1_0::ThermalStatus
   const&, android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> const&)>*)
   const */

void __thiscall
std::__function::
__func<PerfStream::ThermalStats::sampleHAL()::$_2,std::allocator<PerfStream::ThermalStats::sampleHAL()::$_2>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>const&)>
::__clone(__func<PerfStream::ThermalStats::sampleHAL()::__2,std::allocator<PerfStream::ThermalStats::sampleHAL()::__2>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>const&)>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR____base_0011f100;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011b06c  std::__function::__func<PerfStream::ThermalStats::sampleHAL()::$_2,std::allocator<PerfStream::ThermalStats::sampleHAL()::$_2>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>const&)>::operator()  size=376

/* std::__function::__func<PerfStream::ThermalStats::sampleHAL()::$_2,
   std::allocator<PerfStream::ThermalStats::sampleHAL()::$_2>, void
   (android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>
   const&)>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::thermal::V1_0::ThermalStatus const&,
   android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> const&) */

void __thiscall
std::__function::
__func<PerfStream::ThermalStats::sampleHAL()::$_2,std::allocator<PerfStream::ThermalStats::sampleHAL()::$_2>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>const&)>
::operator()(__func<PerfStream::ThermalStats::sampleHAL()::__2,std::allocator<PerfStream::ThermalStats::sampleHAL()::__2>,void(android::hardware::thermal::V1_0::ThermalStatus_const&,android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>const&)>
             *this,int *param_1,hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *param_2,
            undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
            undefined8 param_7)

{
  undefined4 *puVar1;
  unkuint9 Var2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined4 *puVar6;
  byte local_e8 [16];
  void *local_d8;
  byte *local_c8;
  undefined4 *local_c0;
  ulong local_b8;
  int local_b0;
  hidl_string ahStack_a8 [16];
  undefined4 local_98;
  hidl_string ahStack_90 [16];
  ulong local_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  local_b0 = *param_1;
  android::hardware::hidl_string::hidl_string(ahStack_a8,(hidl_string *)(param_1 + 2));
  local_c0 = (undefined4 *)0x0;
  local_b8 = 0x100000000;
  android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::operator=
            ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_c0,param_2);
  if (local_b0 == 0) {
    if ((int)local_b8 != 0) {
      lVar5 = *(long *)(this + 8);
      puVar1 = local_c0 + (local_b8 & 0xffffffff) * 8;
      puVar6 = local_c0;
      do {
        local_98 = *puVar6;
        android::hardware::hidl_string::hidl_string(ahStack_90,(hidl_string *)(puVar6 + 2));
        local_80 = *(ulong *)(puVar6 + 6);
        Var2 = (unkuint9)local_80;
        android::hardware::hidl_string::operator_cast_to_string(ahStack_90);
        local_c8 = local_e8;
        plVar4 = __tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
                 ::
                 __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                           ((__tree<std::__value_type<std::string,std::array<float,300ul>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::array<float,300ul>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::array<float,300ul>>>>
                             *)(lVar5 + 0x110),local_e8,&DAT_0010bd61,&local_c8);
        *(float *)((long)plVar4 + (long)*(int *)(lVar5 + 0xa4) * 4 + 0x38) = (float)(unkint9)Var2;
        if ((local_e8[0] & 1) != 0) {
          operator_delete(local_d8);
        }
        android::hardware::hidl_string::~hidl_string(ahStack_90);
        puVar6 = puVar6 + 8;
      } while (puVar6 != puVar1);
    }
  }
  else {
    xrlogger::Log(3,"PerfStream","Cooling devices were not successfully read from the thermal HAL",
                  param_3,param_4,param_5,param_6,param_7);
  }
  android::hardware::hidl_vec<android::hardware::thermal::V2_0::CoolingDevice>::~hidl_vec
            ((hidl_vec<android::hardware::thermal::V2_0::CoolingDevice> *)&local_c0);
  android::hardware::hidl_string::~hidl_string(ahStack_a8);
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011b1e4  std::__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>  size=176

/* std::pair<std::__tree_iterator<std::__value_type<std::string, PerfStream::SampledData>,
   std::__tree_node<std::__value_type<std::string, PerfStream::SampledData>, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string, PerfStream::SampledData>,
   std::__map_value_compare<std::string, std::__value_type<std::string, PerfStream::SampledData>,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string,
   PerfStream::SampledData> > >::__emplace_unique_key_args<std::string, std::piecewise_construct_t
   const&, std::tuple<std::string const&>, std::tuple<> >(std::string const&,
   std::piecewise_construct_t const&, std::tuple<std::string const&>&&, std::tuple<>&&) */

long * std::
       __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
       ::
       __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                 (__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
                  *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  long lVar2;
  __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
  *p_Var3;
  long *plVar4;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  p_Var3 = __find_equal<std::string>(param_1,&local_50,param_2);
  plVar4 = *(long **)p_Var3;
  bVar1 = plVar4 == (long *)0x0;
  if (bVar1) {
    plVar4 = (long *)operator_new(0x48);
    std::string::string((string *)(plVar4 + 4),(string *)*param_4);
    plVar4[7] = 0;
    plVar4[8] = 0;
    p_Var3 = (__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
              *)__insert_node_at(param_1,local_50,(undefined8 *)p_Var3,plVar4);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(p_Var3,bVar1);
  }
  return plVar4;
}


// ==== 0011b294  std::__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>::__find_equal<std::string>  size=292

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string,
   PerfStream::SampledData>, std::__map_value_compare<std::string, std::__value_type<std::string,
   PerfStream::SampledData>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, PerfStream::SampledData> >
   >::__find_equal<std::string >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string
   const&) */

__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
* __thiscall
std::
__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
           *this,undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte *__s1;
  __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
  _Var3;
  int iVar4;
  __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
  *p_Var5;
  __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
  *p_Var6;
  __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
  *p_Var7;
  __tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
  *__s1_00;
  
  p_Var5 = this + 8;
  p_Var6 = *(__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
             **)p_Var5;
  if (p_Var6 == (__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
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
      __s1_00 = *(__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
                  **)(p_Var7 + 0x30);
      p_Var6 = __s1_00;
      if (((byte)_Var3 & 1) == 0) {
        p_Var6 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1,p_Var6,__n);
      if (iVar4 == 0) break;
      if (iVar4 < 0) goto LAB_0011b32c;
LAB_0011b344:
      if (((byte)_Var3 & 1) == 0) {
        __s1_00 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_0011b364;
      if (-1 < iVar4) goto LAB_0011b380;
LAB_0011b36c:
      p_Var5 = p_Var7 + 8;
      p_Var6 = *(__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
                 **)p_Var5;
      if (*(__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
            **)p_Var5 ==
          (__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
           *)0x0) {
LAB_0011b380:
        *param_1 = p_Var7;
        return p_Var5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = *(__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
                    **)(p_Var7 + 0x30);
        goto LAB_0011b344;
      }
LAB_0011b364:
      if (uVar2 <= uVar1) goto LAB_0011b380;
      goto LAB_0011b36c;
    }
LAB_0011b32c:
    p_Var5 = p_Var7;
    p_Var6 = *(__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
               **)p_Var7;
    if (*(__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
          **)p_Var7 ==
        (__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
         *)0x0) {
      *param_1 = p_Var7;
      return p_Var7;
    }
  } while( true );
}


// ==== 0011b3b8  std::__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>::__insert_node_at  size=84

/* std::__tree<std::__value_type<std::string, PerfStream::SampledData>,
   std::__map_value_compare<std::string, std::__value_type<std::string, PerfStream::SampledData>,
   std::less<std::string >, true>, std::allocator<std::__value_type<std::string,
   PerfStream::SampledData> >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
::__insert_node_at(__tree<std::__value_type<std::string,PerfStream::SampledData>,std::__map_value_compare<std::string,std::__value_type<std::string,PerfStream::SampledData>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,PerfStream::SampledData>>>
                   *this,long param_1,undefined8 *param_2,long *param_3)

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


// ==== 0011b40c  _GLOBAL__sub_I_ThermalStats.cpp  size=84

void _GLOBAL__sub_I_ThermalStats_cpp(void)

{
  DAT_00120ff0 = 0;
  __cxa_atexit(PTR__sp_0011f8d0,&DAT_00120ff0,&PTR_LOOP_0011e450);
  DAT_00120ff8 = 0;
  __cxa_atexit(PTR__sp_0011f8d8,&DAT_00120ff8,&PTR_LOOP_0011e450);
  return;
}


// ==== 0011b460  android::hardware::health::V2_0::get_health_service  size=412

/* android::hardware::health::V2_0::get_health_service() */

void __thiscall android::hardware::health::V2_0::get_health_service(long *param_1)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  undefined4 *puVar4;
  ostream *poVar5;
  size_t sVar6;
  long *plVar7;
  char *__s;
  long lVar8;
  char *local_80;
  char *pcStack_78;
  LogMessage aLStack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pcStack_78 = "backup";
  local_80 = "default";
  IHealth::getService("default",0);
  if (*param_1 == 0) {
    lVar8 = 0;
    do {
      iVar3 = android::base::GetMinimumLogSeverity();
      if (iVar3 < 3) {
        puVar4 = (undefined4 *)__errno();
        uVar1 = *puVar4;
        android::base::LogMessage::LogMessage
                  (aLStack_70,
                   "hardware/interfaces/health/2.0/utils/libhealthhalutils/HealthHalUtils.cpp",0x21,
                   0,2,"HealthHalUtils",0xffffffff);
        poVar5 = (ostream *)android::base::LogMessage::stream();
        poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5,0x10b72d,0x13);
        __s = *(char **)((long)&local_80 + lVar8);
        sVar6 = strlen(__s);
        poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5,(long)__s,sVar6);
        std::__put_character_sequence<char,std::char_traits<char>>(poVar5,0x10b8cc,8);
        android::base::LogMessage::~LogMessage(aLStack_70);
        *puVar4 = uVar1;
      }
      plVar7 = (long *)*param_1;
      if (plVar7 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar7 + *(long *)(*plVar7 + -0x18)));
      }
      if (lVar8 == 8) {
        *param_1 = 0;
        break;
      }
      IHealth::getService(*(char **)(aLStack_70 + lVar8 + -8),0);
      lVar8 = lVar8 + 8;
    } while (*param_1 == 0);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011b5fc  android::hardware::health::V2_0::IHealth::getService  size=264

/* android::hardware::health::V2_0::IHealth::getService(char const*, bool) */

void android::hardware::health::V2_0::IHealth::getService(char *param_1,byte param_2)

{
  char *__s;
  long lVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  ulong local_70;
  size_t local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  __s = "";
  if (param_1 != (char *)0x0) {
    __s = param_1;
  }
  local_68 = 0;
  local_60 = (void *)0x0;
  local_70 = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
    std::__basic_string_common<true>::__throw_length_error();
    goto LAB_0011b700;
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_0011b698;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar2);
    local_70 = uVar2 | 1;
    local_68 = __n;
    local_60 = __dest;
LAB_0011b698:
    memcpy(__dest,__s,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
  android::hardware::health::V2_0::IHealth::getService((string *)&local_70,(bool)(param_2 & 1));
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_0011b700:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011b704  std::__put_character_sequence<char,std::char_traits<char>>  size=304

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


// ==== 0011b834  std::__pad_and_output<char,std::char_traits<char>>  size=400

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
  if (param_1 == (long *)0x0) goto LAB_0011b98c;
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
      if (uVar3 != __n) goto LAB_0011b988;
    }
    lVar4 = param_4 - param_3;
    if ((lVar4 < 1) ||
       (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_3,lVar4), lVar2 == lVar4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_0011b98c;
    }
  }
LAB_0011b988:
  param_1 = (long *)0x0;
LAB_0011b98c:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011b9c4  procfsutils::ProcFsParser::ProcFsParser  size=24

/* procfsutils::ProcFsParser::ProcFsParser() */

void __thiscall procfsutils::ProcFsParser::ProcFsParser(ProcFsParser *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  std::vector<char,std::allocator<char>>::__append
            ((vector<char,std::allocator<char>> *)(this + 8),0x8000);
  return;
}


// ==== 0011b9dc  procfsutils::ProcFsParser::~ProcFsParser  size=68

/* procfsutils::ProcFsParser::~ProcFsParser() */

void __thiscall procfsutils::ProcFsParser::~ProcFsParser(ProcFsParser *this)

{
  void *pvVar1;
  
  if (*(DIR **)this != (DIR *)0x0) {
    closedir(*(DIR **)this);
    *(undefined8 *)this = 0;
  }
  pvVar1 = *(void **)(this + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar1;
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0011ba20  procfsutils::ProcFsParser::reset  size=68

/* procfsutils::ProcFsParser::reset() */

void __thiscall procfsutils::ProcFsParser::reset(ProcFsParser *this)

{
  DIR *__dirp;
  
  __dirp = *(DIR **)this;
  if (__dirp == (DIR *)0x0) {
    __dirp = opendir("/proc");
    *(DIR **)this = __dirp;
    if (__dirp == (DIR *)0x0) {
      return;
    }
  }
  rewinddir(__dirp);
  return;
}


// ==== 0011ba64  procfsutils::ProcFsParser::openProcDir  size=68

/* procfsutils::ProcFsParser::openProcDir() */

bool __thiscall procfsutils::ProcFsParser::openProcDir(ProcFsParser *this)

{
  bool bVar1;
  DIR *pDVar2;
  
  if (*(long *)this == 0) {
    pDVar2 = opendir("/proc");
    bVar1 = pDVar2 != (DIR *)0x0;
    *(DIR **)this = pDVar2;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


// ==== 0011baa8  procfsutils::ProcFsParser::getNextPid  size=252

/* procfsutils::ProcFsParser::getNextPid(int*) */

void procfsutils::ProcFsParser::getNextPid(long *param_1,int *param_2,undefined8 param_3)

{
  char *__nptr;
  long lVar1;
  int iVar2;
  dirent *__dirp;
  char *pcVar3;
  undefined8 extraout_x1;
  undefined8 in_x6;
  undefined8 in_x7;
  stat asStack_1d8 [2];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *param_2 = 0;
  __dirp = (dirent *)*param_1;
  if (__dirp == (dirent *)0x0) {
    __dirp = (dirent *)opendir("/proc");
    *param_1 = (long)__dirp;
    if (__dirp == (dirent *)0x0) goto LAB_0011bb74;
  }
  __dirp = readdir((DIR *)__dirp);
  if (__dirp != (dirent *)0x0) {
    do {
      __nptr = __dirp->d_name;
      pcVar3 = internal::isNumber(__nptr);
      if (((ulong)pcVar3 & 1) != 0) {
        snprintf((char *)(asStack_1d8[0].__unused + 1),extraout_x1,param_3,"%s/%s","/proc",__nptr,
                 in_x6,in_x7);
        iVar2 = stat((char *)(asStack_1d8[0].__unused + 1),asStack_1d8);
        if ((-1 < iVar2) && (((uint)asStack_1d8[0].st_nlink & 0xf000) == 0x4000)) {
          iVar2 = atoi(__nptr);
          *param_2 = iVar2;
          __dirp = (dirent *)0x1;
          goto LAB_0011bb74;
        }
      }
      __dirp = readdir((DIR *)*param_1);
    } while (__dirp != (dirent *)0x0);
    __dirp = (dirent *)0x0;
  }
LAB_0011bb74:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__dirp);
  }
  return;
}


// ==== 0011bba4  snprintf  size=152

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
  iVar2 = vsnprintf(param_1,0x100,param_4,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0011bc3c  procfsutils::ProcFsParser::getProcessStatusData  size=188

/* procfsutils::ProcFsParser::getProcessStatusData(int, procfsutils::ProcessStatusData*) */

void __thiscall
procfsutils::ProcFsParser::getProcessStatusData(ProcFsParser *this,uint param_1,void *param_2)

{
  long lVar1;
  uint uVar2;
  undefined8 extraout_x1;
  undefined8 uVar3;
  undefined8 in_x6;
  undefined8 in_x7;
  char acStack_148 [256];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = 0x98;
  memset(param_2,0,0x98);
  snprintf(acStack_148,extraout_x1,uVar3,"%s/%d/status","/proc",(ulong)param_1,in_x6,in_x7);
  uVar2 = internal::readFile(acStack_148,*(void **)(this + 8),
                             *(int *)(this + 0x10) - (int)*(void **)(this + 8));
  if (-1 < (int)uVar2) {
    internal::parseProcessStatusData(*(long *)(this + 8),uVar2,(long)param_2);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(-1 < (int)uVar2);
  }
  return;
}


// ==== 0011bcf8  procfsutils::ProcFsParser::getVmStatData  size=160

/* procfsutils::ProcFsParser::getVmStatData(procfsutils::VmStatData*) */

void procfsutils::ProcFsParser::getVmStatData
               (long param_1,long *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  uint uVar2;
  char acStack_138 [256];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_2 = 0;
  param_2[1] = 0;
  snprintf(acStack_138,param_2,param_3,"%s/vmstat","/proc",param_6,param_7,param_8);
  uVar2 = internal::readFile(acStack_138,*(void **)(param_1 + 8),
                             *(int *)(param_1 + 0x10) - (int)*(void **)(param_1 + 8));
  if (-1 < (int)uVar2) {
    internal::parseVmStatData(*(long *)(param_1 + 8),uVar2,param_2);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(-1 < (int)uVar2);
  }
  return;
}


// ==== 0011bd98  procfsutils::ProcFsParser::getBlockDeviceStatData  size=196

/* procfsutils::ProcFsParser::getBlockDeviceStatData(char const*, procfsutils::BlockDeviceStatData*)
    */

void __thiscall
procfsutils::ProcFsParser::getBlockDeviceStatData
          (ProcFsParser *this,undefined8 param_1,undefined8 *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  char acStack_138 [256];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  param_2[0xe] = 0;
  param_2[0xb] = 0;
  param_2[10] = 0;
  param_2[0xd] = 0;
  param_2[0xc] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  param_2[9] = 0;
  param_2[8] = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  snprintf(acStack_138,param_1,param_2,"/sys/block/%s/stat",param_1,param_5,param_6,param_7);
  iVar2 = internal::readFile(acStack_138,*(void **)(this + 8),
                             *(int *)(this + 0x10) - (int)*(void **)(this + 8));
  if ((iVar2 < 0) ||
     ((ulong)(*(long *)(this + 0x10) - *(long *)(this + 8)) < (ulong)(long)(iVar2 + 1))) {
    uVar3 = 0;
  }
  else {
    *(undefined1 *)(*(long *)(this + 8) + (long)iVar2) = 0;
    internal::parseBlockDeviceStatData(*(char **)(this + 8),param_2);
    uVar3 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0011be5c  std::vector<char,std::allocator<char>>::__append  size=300

/* std::vector<char, std::allocator<char> >::__append(unsigned long) */

void __thiscall
std::vector<char,std::allocator<char>>::__append
          (vector<char,std::allocator<char>> *this,ulong param_1)

{
  void *__src;
  long lVar1;
  undefined8 *puVar2;
  void *__dest;
  undefined8 *puVar3;
  size_t __n;
  undefined1 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  void *local_70;
  undefined1 *local_68;
  undefined1 *local_60;
  long local_58;
  vector<char,std::allocator<char>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar4 = *(undefined1 **)(this + 8);
  if (param_1 <= (ulong)(*(long *)(this + 0x10) - (long)puVar4)) {
    do {
      *puVar4 = 0;
      param_1 = param_1 - 1;
      puVar4 = (undefined1 *)(*(long *)(this + 8) + 1);
      *(undefined1 **)(this + 8) = puVar4;
    } while (param_1 != 0);
    goto LAB_0011bf54;
  }
  pvStack_50 = this + 0x10;
  lVar8 = (long)puVar4 - *(long *)this;
  uVar7 = lVar8 + param_1;
  if ((long)uVar7 < 0) {
    auVar9 = std::__vector_base_common<true>::__throw_length_error();
    puVar3 = auVar9._8_8_;
    puVar2 = auVar9._0_8_;
    __src = (void *)*puVar2;
    __n = puVar2[1] - (long)__src;
    __dest = (void *)(puVar3[1] - __n);
    puVar3[1] = __dest;
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
      __dest = (void *)puVar3[1];
    }
    uVar5 = *puVar2;
    *puVar2 = __dest;
    puVar3[1] = uVar5;
    uVar5 = puVar2[1];
    puVar2[1] = puVar3[2];
    puVar3[2] = uVar5;
    uVar5 = puVar2[2];
    puVar2[2] = puVar3[3];
    puVar3[3] = uVar5;
    *puVar3 = puVar3[1];
    return;
  }
  uVar6 = *(long *)(this + 0x10) - *(long *)this;
  if (uVar6 < 0x3fffffffffffffff) {
    uVar6 = uVar6 * 2;
    if (uVar7 <= uVar6) {
      uVar7 = uVar6;
    }
    if (uVar7 != 0) goto LAB_0011befc;
    local_70 = (void *)0x0;
  }
  else {
    uVar7 = 0x7fffffffffffffff;
LAB_0011befc:
    local_58 = 0;
    local_70 = operator_new(uVar7);
  }
  local_68 = (undefined1 *)((long)local_70 + lVar8);
  local_58 = (long)local_70 + uVar7;
  local_60 = local_68;
  do {
    *local_60 = 0;
    param_1 = param_1 - 1;
    local_60 = local_60 + 1;
  } while (param_1 != 0);
  __swap_out_circular_buffer(this,&local_70);
  if (local_60 != local_68) {
    local_60 = local_68;
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
LAB_0011bf54:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011bf88  std::vector<char,std::allocator<char>>::__swap_out_circular_buffer  size=120

/* std::vector<char, std::allocator<char> >::__swap_out_circular_buffer(std::__split_buffer<char,
   std::allocator<char>&>&) */

void __thiscall
std::vector<char,std::allocator<char>>::__swap_out_circular_buffer
          (vector<char,std::allocator<char>> *this,undefined8 *param_1)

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


// ==== 0011c000  procfsutils::internal::getByteCount  size=236

/* procfsutils::internal::getByteCount(char const*, int, int) */

long procfsutils::internal::getByteCount(long param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  byte *pbVar5;
  
  if (param_2 < param_3) {
    pbVar5 = (byte *)(param_1 + param_2);
    do {
      if (*pbVar5 - 0x30 < 10) goto LAB_0011c038;
      param_2 = param_2 + 1;
      pbVar5 = pbVar5 + 1;
    } while (param_3 != param_2);
    lVar3 = 0;
    param_2 = param_3;
  }
  else {
LAB_0011c038:
    if (param_2 < param_3) {
      lVar3 = 0;
      pbVar5 = (byte *)(param_1 + param_2);
      iVar1 = param_2;
      do {
        param_2 = iVar1;
        if (9 < (byte)(*pbVar5 - 0x30)) break;
        iVar1 = param_2 + 1;
        lVar3 = (ulong)*pbVar5 + lVar3 * 10 + -0x30;
        pbVar5 = pbVar5 + 1;
        param_2 = param_3;
      } while (param_3 != iVar1);
    }
    else {
      lVar3 = 0;
    }
  }
  if (((int)((long)param_2 + 1) < param_3) &&
     (uVar2 = *(byte *)(param_1 + (long)param_2 + 1) - 0x47, uVar4 = (ulong)uVar2, uVar2 < 0x27)) {
    if ((1L << (uVar4 & 0x3f) & 0x100000001U) == 0) {
      if ((1L << (uVar4 & 0x3f) & 0x1000000010U) != 0) {
        return lVar3 << 10;
      }
      if ((1L << (uVar4 & 0x3f) & 0x4000000040U) != 0) {
        return lVar3 << 0x14;
      }
    }
    else {
      lVar3 = lVar3 << 0x1e;
    }
  }
  return lVar3;
}


// ==== 0011c0ec  procfsutils::internal::getNumber  size=128

/* procfsutils::internal::getNumber(char const*, int, int) */

long procfsutils::internal::getNumber(long param_1,int param_2,int param_3)

{
  long lVar1;
  byte *pbVar2;
  int iVar3;
  
  if (param_2 < param_3) {
    pbVar2 = (byte *)(param_1 + param_2);
    do {
      if (*pbVar2 - 0x30 < 10) goto LAB_0011c120;
      param_2 = param_2 + 1;
      pbVar2 = pbVar2 + 1;
    } while (param_3 != param_2);
  }
  else {
LAB_0011c120:
    if (param_2 < param_3) {
      lVar1 = 0;
      pbVar2 = (byte *)(param_1 + param_2);
      iVar3 = param_3 - param_2;
      do {
        if (9 < (byte)(*pbVar2 - 0x30)) {
          return lVar1;
        }
        iVar3 = iVar3 + -1;
        lVar1 = (ulong)*pbVar2 + lVar1 * 10 + -0x30;
        pbVar2 = pbVar2 + 1;
      } while (iVar3 != 0);
      return lVar1;
    }
  }
  return 0;
}


// ==== 0011c16c  procfsutils::internal::getString  size=200

/* procfsutils::internal::getString(char const*, int, int, char*, int) */

void procfsutils::internal::getString
               (long param_1,int param_2,long param_3,long param_4,int param_5)

{
  long lVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  
  iVar3 = (int)param_3;
  if (param_2 < iVar3) {
    pcVar4 = (char *)(param_1 + param_2);
    do {
      if ((*pcVar4 != ' ') && (*pcVar4 != '\t')) goto LAB_0011c1a0;
      param_2 = param_2 + 1;
      pcVar4 = pcVar4 + 1;
    } while (iVar3 != param_2);
  }
  else {
LAB_0011c1a0:
    if (iVar3 <= param_2) {
LAB_0011c1dc:
      lVar5 = 0;
      if ((param_2 < (int)param_3) && (0 < param_5 + -1)) {
        lVar5 = 0;
        do {
          lVar1 = (long)param_2 + 1 + lVar5;
          *(undefined1 *)(param_4 + lVar5) = *(undefined1 *)(param_1 + param_2 + lVar5);
          lVar5 = lVar5 + 1;
          if ((int)param_3 <= lVar1) break;
        } while (lVar5 < param_5 + -1);
      }
      goto LAB_0011c22c;
    }
    param_3 = (long)iVar3;
    do {
      cVar2 = *(char *)(param_1 + -1 + param_3);
      if ((cVar2 != ' ') && (cVar2 != '\t')) goto LAB_0011c1dc;
      param_3 = param_3 + -1;
    } while (param_2 < param_3);
  }
  lVar5 = 0;
LAB_0011c22c:
  *(undefined1 *)(param_4 + lVar5) = 0;
  return;
}


// ==== 0011c234  procfsutils::internal::isNumber  size=56

/* procfsutils::internal::isNumber(char const*) */

char * procfsutils::internal::isNumber(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      return (char *)0x0;
    }
    pcVar2 = param_1 + 1;
    do {
      if (9 < (byte)(cVar1 - 0x30U)) {
        return (char *)0x0;
      }
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    param_1 = (char *)0x1;
  }
  return param_1;
}


// ==== 0011c26c  procfsutils::internal::readFile  size=96

/* procfsutils::internal::readFile(char const*, char*, int) */

int procfsutils::internal::readFile(undefined8 param_1,void *param_2,int param_3)

{
  int __fd;
  int iVar1;
  ssize_t sVar2;
  
  __fd = __open_2(param_1,0);
  if (__fd < 0) {
    iVar1 = -1;
  }
  else {
    sVar2 = read(__fd,param_2,(long)param_3);
    iVar1 = (int)sVar2;
    if (iVar1 < 0) {
      iVar1 = -1;
    }
    close(__fd);
  }
  return iVar1;
}


// ==== 0011c2cc  procfsutils::internal::parseProcessStatusData  size=20

/* procfsutils::internal::parseProcessStatusData(char const*, int, procfsutils::ProcessStatusData*)
    */

void procfsutils::internal::parseProcessStatusData(long param_1,uint param_2,long param_3)

{
  parse(param_1,param_2,&PTR_DAT_0011f138,0x1b,param_3);
  return;
}


// ==== 0011c2e0  procfsutils::internal::parse  size=920

/* procfsutils::internal::parse(char const*, int, procfsutils::internal::DataFileField const*, int,
   void*) */

void procfsutils::internal::parse
               (long param_1,uint param_2,undefined8 *param_3,uint param_4,long param_5)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  uint uVar13;
  long local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (0 < (int)param_2) {
    uVar7 = 0;
    do {
      uVar8 = uVar7;
      if ((int)uVar7 < (int)param_2) {
        pbVar9 = (byte *)(param_1 + (int)uVar7);
        lVar10 = (long)(int)param_2 - (long)(int)uVar7;
        uVar1 = uVar7;
        do {
          if ((*pbVar9 < 0x3b) &&
             (uVar8 = uVar1, (1L << ((ulong)*pbVar9 & 0x3f) & 0x400000100000400U) != 0)) break;
          uVar1 = uVar1 + 1;
          lVar10 = lVar10 + -1;
          pbVar9 = pbVar9 + 1;
          uVar8 = param_2;
        } while (lVar10 != 0);
      }
      uVar1 = uVar8 + 1;
      uVar13 = uVar1;
      if ((int)uVar1 < (int)param_2) {
        lVar10 = 0;
        do {
          if (*(char *)(param_1 + (int)uVar1 + lVar10) == '\n') {
            uVar13 = uVar8 + (int)lVar10 + 1;
            break;
          }
          lVar10 = lVar10 + 1;
          uVar13 = param_2;
        } while ((long)(int)param_2 - (long)(int)uVar1 != lVar10);
        if ((((int)uVar1 < (int)uVar13) && ((int)uVar7 < (int)uVar8)) && (0 < (int)param_4)) {
          uVar11 = 0;
          puVar12 = param_3;
          do {
            iVar4 = strncmp((char *)(param_1 + (int)uVar7),(char *)*puVar12,
                            (long)(int)(uVar8 - uVar7));
            if (iVar4 == 0) {
              uVar11 = uVar11 & 0xffffffff;
              switch(*(undefined4 *)(param_3 + uVar11 * 4 + 3)) {
              case 0:
                puVar12 = param_3 + uVar11 * 4;
                if (puVar12[2] != 8) goto switchD_0011c494_default;
                local_70 = getByteCount(param_1,uVar1,uVar13);
                break;
              case 1:
                if (param_3[uVar11 * 4 + 2] == 4) {
                  uVar6 = getByteCount(param_1,uVar1,uVar13);
                  if ((long)uVar6 < 0x20000000000) {
                    uVar2 = uVar6 + 0x3ff;
                    if (-1 < (long)uVar6) {
                      uVar2 = uVar6;
                    }
                    uVar5 = (undefined4)(uVar2 >> 10);
                  }
                  else {
                    uVar5 = 0xffffffff;
                  }
                  local_70 = CONCAT44(local_70._4_4_,uVar5);
                  *(undefined4 *)(param_5 + param_3[uVar11 * 4 + 1]) = uVar5;
                }
                goto switchD_0011c494_default;
              case 2:
                if (param_3[uVar11 * 4 + 2] == 8) {
                  lVar10 = getByteCount(param_1,uVar1,uVar13);
                  local_70 = lVar10 + 0x3ff;
                  if (-1 < lVar10) {
                    local_70 = lVar10;
                  }
                  local_70 = local_70 >> 10;
                  *(long *)(param_5 + param_3[uVar11 * 4 + 1]) = local_70;
                }
                goto switchD_0011c494_default;
              case 3:
                if (param_3[uVar11 * 4 + 2] == 4) {
                  lVar10 = getNumber(param_1,uVar1,uVar13);
                  uVar5 = (undefined4)lVar10;
                  if (0x7fffffff < lVar10) {
                    uVar5 = 0xffffffff;
                  }
                  local_70 = CONCAT44(local_70._4_4_,uVar5);
                  *(undefined4 *)(param_5 + param_3[uVar11 * 4 + 1]) = uVar5;
                }
                goto switchD_0011c494_default;
              case 4:
                puVar12 = param_3 + uVar11 * 4;
                if (puVar12[2] != 8) goto switchD_0011c494_default;
                local_70 = getNumber(param_1,uVar1,uVar13);
                break;
              case 5:
                getString(param_1,uVar1,(ulong)uVar13,param_5 + param_3[uVar11 * 4 + 1],
                          *(int *)(param_3 + uVar11 * 4 + 2));
                goto switchD_0011c494_default;
              case 6:
                local_70 = CONCAT71(local_70._1_7_,0x20);
                getString(param_1,uVar1,(ulong)uVar13,(long)&local_70,2);
                *(undefined1 *)(param_5 + param_3[uVar11 * 4 + 1]) = (undefined1)local_70;
              default:
                goto switchD_0011c494_default;
              }
              *(long *)(param_5 + puVar12[1]) = local_70;
              break;
            }
            uVar11 = uVar11 + 1;
            puVar12 = puVar12 + 4;
          } while (param_4 != uVar11);
        }
      }
switchD_0011c494_default:
      uVar7 = uVar13 + 1;
    } while ((int)uVar7 < (int)param_2);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011c678  procfsutils::internal::parseVmStatData  size=60

/* procfsutils::internal::parseVmStatData(char const*, int, procfsutils::VmStatData*) */

void procfsutils::internal::parseVmStatData(long param_1,uint param_2,long *param_3)

{
  parse(param_1,param_2,&PTR_s_pswpin_0011f498,2,(long)param_3);
  param_3[1] = param_3[1] << 2;
  *param_3 = *param_3 << 2;
  return;
}


// ==== 0011c6b4  procfsutils::internal::parseBlockDeviceStatData  size=212

/* procfsutils::internal::parseBlockDeviceStatData(char const*, procfsutils::BlockDeviceStatData*)
    */

void procfsutils::internal::parseBlockDeviceStatData(char *param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  
  plVar1 = param_2 + 2;
  plVar2 = param_2 + 6;
  plVar3 = param_2 + 0xd;
  iVar4 = sscanf(param_1,"%ld %ld %ld %ld %ld %ld %ld %ld %ld %ld %ld %ld %ld %ld %ld",param_2,
                 param_2 + 1,plVar1,param_2 + 3,param_2 + 4,param_2 + 5,plVar2,param_2 + 7,
                 param_2 + 8,param_2 + 9,param_2 + 10,param_2 + 0xb,param_2 + 0xc,plVar3,
                 param_2 + 0xe);
  if (iVar4 == 0xf) {
    *plVar1 = *plVar1 << 9;
    *plVar2 = *plVar2 << 9;
    *plVar3 = *plVar3 << 9;
  }
  else {
    param_2[0xe] = 0;
    param_2[0xb] = 0;
    param_2[10] = 0;
    param_2[0xd] = 0;
    param_2[0xc] = 0;
    param_2[7] = 0;
    param_2[6] = 0;
    param_2[9] = 0;
    param_2[8] = 0;
    param_2[3] = 0;
    param_2[2] = 0;
    param_2[5] = 0;
    param_2[4] = 0;
    param_2[1] = 0;
    *param_2 = 0;
  }
  return;
}


// ==== 0011c788  xrlogger::Log  size=148

/* xrlogger::Log(xrlogger::LoggingSeverity, char const*, char const*, ...) */

void xrlogger::Log(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,...)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = auStack_a0;
  uStack_58 = 0xffffff80ffffffd8;
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  LogWriter::Write(param_1,param_2,param_3,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c81c  xrlogger::LogWriter::Write  size=108

/* xrlogger::LogWriter::Write(xrlogger::LoggingSeverity, char const*, char const*, std::__va_list)
    */

void xrlogger::LogWriter::Write
               (uint param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1 < 5) {
    uVar2 = *(undefined4 *)(&DAT_0010bd6c + (long)(int)param_1 * 4);
  }
  else {
    uVar2 = 0;
  }
  uStack_48 = param_4[1];
  local_50 = *param_4;
  uStack_38 = param_4[3];
  uStack_40 = param_4[2];
  __android_log_vprint(uVar2,param_2,param_3,&local_50);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c890  FUN_0011c890  size=20

void FUN_0011c890(void)

{
  (*(code *)PTR_0011f8f0)();
  return;
}


