// vendor_bin_hw_vendor.oculus.hardware.sensors@1.0-iad decompiled by Ghidra; functions in address order

// ==== 001025d4  _start  size=8

void _start(void)

{
  _start_main(&stack0x00000000);
  return;
}


// ==== 001025dc  _start_main  size=72

void _start_main(undefined8 param_1)

{
  float *pfVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  size_t sVar9;
  void *pvVar10;
  undefined **ppuVar11;
  char *pcVar12;
  ulong uVar13;
  void *pvVar14;
  long lVar15;
  undefined4 extraout_s0;
  float fVar16;
  float afStack_d8 [2];
  undefined8 uStack_d0;
  size_t sStack_c8;
  void *pvStack_c0;
  long lStack_b8;
  qword *local_30;
  qword *pqStack_28;
  qword *local_20;
  
  pqStack_28 = &__INIT_ARRAY__;
  local_30 = &__PREINIT_ARRAY__;
  local_20 = &__FINI_ARRAY__;
  puVar7 = (undefined8 *)__libc_init(param_1,0,PTR_main_001044e8,&local_30);
  lVar2 = tpidr_el0;
  lStack_b8 = *(long *)(lVar2 + 0x28);
  *puVar7 = &PTR__MontereyIadSensorHandler_00104210;
  puVar7[1] = 0;
  puVar7[6] = 0;
  *(undefined1 *)((long)puVar7 + 0x6c) = 0;
  puVar7[0xe] = 0;
  *(undefined1 *)(puVar7 + 0xf) = 0;
  puVar7[9] = 0;
  puVar7[8] = 0;
  puVar7[0xb] = 0;
  puVar7[10] = 0;
  *(undefined8 *)((long)puVar7 + 0x61) = 0;
  *(undefined8 *)((long)puVar7 + 0x59) = 0;
  vendor::oculus::hardware::sensors::V1_0::IadProperties::IadProperties
            ((IadProperties *)((long)puVar7 + 0x7c));
  puVar8 = (undefined8 *)operator_new__(0x10);
  fVar5 = DAT_001010c0;
  fVar4 = DAT_001010bc;
  fVar3 = DAT_001010b4;
  lVar15 = 0;
  pvVar14 = (void *)((ulong)&uStack_d0 | 1);
  ppuVar11 = &PTR_s__persist_IAD_MIN_00104250;
  *puVar8 = 0;
  puVar8[1] = 0;
  puVar7[0x13] = puVar8;
  do {
    pcVar12 = ppuVar11[-1];
    afStack_d8[0] = 0.0;
    afStack_d8[1] = 0.0;
    sStack_c8 = 0;
    pvStack_c0 = (void *)0x0;
    uStack_d0 = 0;
    sVar9 = strlen(pcVar12);
    if (0xffffffffffffffef < sVar9) {
LAB_001028cc:
      std::__basic_string_common<true>::__throw_length_error();
      goto LAB_001028d4;
    }
    if (sVar9 < 0x17) {
      uStack_d0 = CONCAT71(uStack_d0._1_7_,(char)((int)sVar9 << 1));
      pvVar10 = pvVar14;
      if (sVar9 != 0) goto LAB_00102744;
    }
    else {
      uVar13 = sVar9 + 0x10 & 0xfffffffffffffff0;
      pvVar10 = operator_new(uVar13);
      uStack_d0 = uVar13 | 1;
      sStack_c8 = sVar9;
      pvStack_c0 = pvVar10;
LAB_00102744:
      memcpy(pvVar10,pcVar12,sVar9);
    }
    *(undefined1 *)((long)pvVar10 + sVar9) = 0;
    uVar6 = vendor::oculus::hardware::sensors::V1_0::implementation::(anonymous_namespace)::
            readFloatValueFromFile((string *)&uStack_d0,afStack_d8 + 1);
    if ((uStack_d0 & 1) != 0) {
      operator_delete(pvStack_c0);
    }
    if ((uVar6 & 1) == 0) {
      __android_log_print(6,"vendor.oculus.hardware.sensors@1.0-iad",
                          "Unable to read calibration value from \"%s\"",pcVar12);
    }
    pcVar12 = *ppuVar11;
    sStack_c8 = 0;
    pvStack_c0 = (void *)0x0;
    uStack_d0 = 0;
    sVar9 = strlen(pcVar12);
    if (0xffffffffffffffef < sVar9) goto LAB_001028cc;
    if (sVar9 < 0x17) {
      uStack_d0 = CONCAT71(uStack_d0._1_7_,(char)((int)sVar9 << 1));
      pvVar10 = pvVar14;
      if (sVar9 != 0) goto LAB_001027ec;
    }
    else {
      uVar13 = sVar9 + 0x10 & 0xfffffffffffffff0;
      pvVar10 = operator_new(uVar13);
      uStack_d0 = uVar13 | 1;
      sStack_c8 = sVar9;
      pvStack_c0 = pvVar10;
LAB_001027ec:
      memcpy(pvVar10,pcVar12,sVar9);
    }
    *(undefined1 *)((long)pvVar10 + sVar9) = 0;
    uVar6 = vendor::oculus::hardware::sensors::V1_0::implementation::(anonymous_namespace)::
            readFloatValueFromFile((string *)&uStack_d0,afStack_d8);
    if ((uStack_d0 & 1) != 0) {
      operator_delete(pvStack_c0);
    }
    if ((uVar6 & 1) == 0) {
      __android_log_print(6,"vendor.oculus.hardware.sensors@1.0-iad",
                          "Unable to read calibration value from \"%s\"",pcVar12);
    }
    ppuVar11 = ppuVar11 + 2;
    fVar16 = afStack_d8[1] * fVar5;
    pfVar1 = (float *)(puVar7[0x13] + lVar15);
    lVar15 = lVar15 + 8;
    *pfVar1 = (fVar16 * fVar4) / (fVar3 - fVar16);
    pfVar1[1] = afStack_d8[0] * fVar5;
  } while (lVar15 != 0x10);
  uStack_d0 = CONCAT44(*(undefined4 *)(puVar7[0x13] + 4),extraout_s0);
  sStack_c8 = (size_t)*(uint *)(puVar7[0x13] + 0xc);
  vendor::oculus::hardware::sensors::V1_0::IadProperties::splitPanelIadProperties
            ((SplitPanelIadProperties *)((long)puVar7 + 0x7c));
  if (*(long *)(lVar2 + 0x28) == lStack_b8) {
    return;
  }
LAB_001028d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00102624  vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::MontereyIadSensorHandler  size=692

/* vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::MontereyIadSensorHandler(float)
    */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::
MontereyIadSensorHandler(undefined4 param_1,MontereyIadSensorHandler *this)

{
  float *pfVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined8 *puVar7;
  size_t sVar8;
  void *pvVar9;
  undefined **ppuVar10;
  char *pcVar11;
  ulong uVar12;
  void *pvVar13;
  long lVar14;
  float fVar15;
  float local_a8 [2];
  undefined8 local_a0;
  size_t local_98;
  void *local_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  *(undefined ***)this = &PTR__MontereyIadSensorHandler_00104210;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  this[0x6c] = (MontereyIadSensorHandler)0x0;
  *(undefined8 *)(this + 0x70) = 0;
  this[0x78] = (MontereyIadSensorHandler)0x0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x61) = 0;
  *(undefined8 *)(this + 0x59) = 0;
  vendor::oculus::hardware::sensors::V1_0::IadProperties::IadProperties
            ((IadProperties *)(this + 0x7c));
  puVar7 = (undefined8 *)operator_new__(0x10);
  fVar5 = DAT_001010c0;
  fVar4 = DAT_001010bc;
  fVar3 = DAT_001010b4;
  lVar14 = 0;
  pvVar13 = (void *)((ulong)&local_a0 | 1);
  ppuVar10 = &PTR_s__persist_IAD_MIN_00104250;
  *puVar7 = 0;
  puVar7[1] = 0;
  *(undefined8 **)(this + 0x98) = puVar7;
  do {
    pcVar11 = ppuVar10[-1];
    local_a8[0] = 0.0;
    local_a8[1] = 0.0;
    local_98 = 0;
    local_90 = (void *)0x0;
    local_a0 = 0;
    sVar8 = strlen(pcVar11);
    if (0xffffffffffffffef < sVar8) {
LAB_001028cc:
      std::__basic_string_common<true>::__throw_length_error();
      goto LAB_001028d4;
    }
    if (sVar8 < 0x17) {
      local_a0 = CONCAT71(local_a0._1_7_,(char)((int)sVar8 << 1));
      pvVar9 = pvVar13;
      if (sVar8 != 0) goto LAB_00102744;
    }
    else {
      uVar12 = sVar8 + 0x10 & 0xfffffffffffffff0;
      pvVar9 = operator_new(uVar12);
      local_a0 = uVar12 | 1;
      local_98 = sVar8;
      local_90 = pvVar9;
LAB_00102744:
      memcpy(pvVar9,pcVar11,sVar8);
    }
    *(undefined1 *)((long)pvVar9 + sVar8) = 0;
    uVar6 = (anonymous_namespace)::readFloatValueFromFile((string *)&local_a0,local_a8 + 1);
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((uVar6 & 1) == 0) {
      __android_log_print(6,"vendor.oculus.hardware.sensors@1.0-iad",
                          "Unable to read calibration value from \"%s\"",pcVar11);
    }
    pcVar11 = *ppuVar10;
    local_98 = 0;
    local_90 = (void *)0x0;
    local_a0 = 0;
    sVar8 = strlen(pcVar11);
    if (0xffffffffffffffef < sVar8) goto LAB_001028cc;
    if (sVar8 < 0x17) {
      local_a0 = CONCAT71(local_a0._1_7_,(char)((int)sVar8 << 1));
      pvVar9 = pvVar13;
      if (sVar8 != 0) goto LAB_001027ec;
    }
    else {
      uVar12 = sVar8 + 0x10 & 0xfffffffffffffff0;
      pvVar9 = operator_new(uVar12);
      local_a0 = uVar12 | 1;
      local_98 = sVar8;
      local_90 = pvVar9;
LAB_001027ec:
      memcpy(pvVar9,pcVar11,sVar8);
    }
    *(undefined1 *)((long)pvVar9 + sVar8) = 0;
    uVar6 = (anonymous_namespace)::readFloatValueFromFile((string *)&local_a0,local_a8);
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((uVar6 & 1) == 0) {
      __android_log_print(6,"vendor.oculus.hardware.sensors@1.0-iad",
                          "Unable to read calibration value from \"%s\"",pcVar11);
    }
    ppuVar10 = ppuVar10 + 2;
    fVar15 = local_a8[1] * fVar5;
    pfVar1 = (float *)(*(long *)(this + 0x98) + lVar14);
    lVar14 = lVar14 + 8;
    *pfVar1 = (fVar15 * fVar4) / (fVar3 - fVar15);
    pfVar1[1] = local_a8[0] * fVar5;
  } while (lVar14 != 0x10);
  local_a0 = CONCAT44(*(undefined4 *)(*(long *)(this + 0x98) + 4),param_1);
  local_98 = (size_t)*(uint *)(*(long *)(this + 0x98) + 0xc);
  vendor::oculus::hardware::sensors::V1_0::IadProperties::splitPanelIadProperties
            ((SplitPanelIadProperties *)(this + 0x7c));
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
LAB_001028d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001028d8  vendor::oculus::hardware::sensors::V1_0::implementation::(anonymous_namespace)::readFloatValueFromFile  size=260

/* vendor::oculus::hardware::sensors::V1_0::implementation::(anonymous
   namespace)::readFloatValueFromFile(std::string const&, float*) */

undefined4
vendor::oculus::hardware::sensors::V1_0::implementation::(anonymous_namespace)::
readFloatValueFromFile(string *param_1,float *param_2)

{
  char *__nptr;
  long lVar1;
  ulong uVar2;
  string *psVar3;
  undefined4 uVar4;
  float fVar5;
  char *local_58;
  ulong local_50 [2];
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50[1] = 0;
  local_40 = (char *)0x0;
  local_50[0] = 0;
  uVar2 = android::base::ReadFileToString(param_1,(string *)local_50,false);
  if ((uVar2 & 1) == 0) {
    psVar3 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar3 = param_1 + 1;
    }
    __android_log_print(6,"vendor.oculus.hardware.sensors@1.0-iad","Unable to read \"%s\" contents",
                        psVar3);
  }
  else {
    __nptr = (char *)((ulong)local_50 | 1);
    if ((local_50[0] & 1) != 0) {
      __nptr = local_40;
    }
    local_58 = (char *)0x0;
    fVar5 = strtof(__nptr,&local_58);
    if (local_58 != __nptr) {
      *param_2 = fVar5;
      uVar4 = 1;
      goto LAB_001029a0;
    }
    __android_log_print(6,"vendor.oculus.hardware.sensors@1.0-iad",
                        "Unable to read float from file; make sure the file is formatted correctly")
    ;
  }
  uVar4 = 0;
LAB_001029a0:
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001029dc  vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::~MontereyIadSensorHandler  size=68

/* vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::~MontereyIadSensorHandler()
    */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::
~MontereyIadSensorHandler(MontereyIadSensorHandler *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x98);
  *(undefined ***)this = &PTR__MontereyIadSensorHandler_00104210;
  *(undefined8 *)(this + 0x98) = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  vendor::oculus::hardware::sensors::V1_0::IadProperties::~IadProperties
            ((IadProperties *)(this + 0x7c));
  IadSensorHandler::~IadSensorHandler((IadSensorHandler *)this);
  return;
}


// ==== 00102a20  vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::~IadSensorHandler  size=100

/* vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::~IadSensorHandler() */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::IadSensorHandler::~IadSensorHandler
          (IadSensorHandler *this)

{
  IadSensorHandler *pIVar1;
  code *pcVar2;
  
  *(undefined **)this = PTR_vtable_001044f0 + 0x10;
  std::mutex::~mutex((mutex *)(this + 0x40));
  pIVar1 = *(IadSensorHandler **)(this + 0x30);
  if (this + 0x10 == pIVar1) {
    pcVar2 = *(code **)(*(long *)pIVar1 + 0x20);
  }
  else {
    if (pIVar1 == (IadSensorHandler *)0x0) goto LAB_00102a70;
    pcVar2 = *(code **)(*(long *)pIVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00102a70:
  std::unique_ptr<OVR::OS::PeriodicTask,std::default_delete<OVR::OS::PeriodicTask>>::reset
            ((unique_ptr<OVR::OS::PeriodicTask,std::default_delete<OVR::OS::PeriodicTask>> *)
             (this + 8),0);
  return;
}


// ==== 00102a84  vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::~MontereyIadSensorHandler  size=36

/* vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::~MontereyIadSensorHandler()
    */

void __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::
~MontereyIadSensorHandler(MontereyIadSensorHandler *this)

{
  ~MontereyIadSensorHandler(this);
  operator_delete(this);
  return;
}


// ==== 00102aa8  vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::getIad  size=516

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::getIad() */

ulong __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::getIad
          (MontereyIadSensorHandler *this)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ulong local_70;
  undefined8 uStack_68;
  char *local_60;
  long local_58;
  ulong local_50 [2];
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_58 = 0;
  pcVar4 = (char *)operator_new(0x70);
  uStack_68 = _UNK_001010d8;
  local_70 = _DAT_001010d0;
  local_60 = pcVar4;
  memcpy(pcVar4,
         "/sys/devices/soc/800f000.qcom,spmi/spmi-0/spmi0-00/800f000.qcom,spmi:qcom,pm8998@0:vadc@3100/ipd_sensor"
         ,0x67);
  pcVar4[0x67] = '\0';
  local_50[1] = 0;
  local_40 = (char *)0x0;
  local_50[0] = 0;
  uVar5 = android::base::ReadFileToString((string *)&local_70,(string *)local_50,false);
  if ((uVar5 & 1) == 0) {
    pcVar4 = (char *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      pcVar4 = local_60;
    }
    pcVar6 = "Unable to read \"%s\" contents";
  }
  else {
    pcVar4 = (char *)((ulong)local_50 | 1);
    if ((local_50[0] & 1) != 0) {
      pcVar4 = local_40;
    }
    iVar3 = sscanf(pcVar4,"Result:%li",&local_58);
    if (iVar3 == 1) {
      bVar2 = true;
      goto LAB_00102ba4;
    }
    pcVar6 = 
    "Unable to find the adc value in the file contents \"%s\"; make sure the file is formatted correctly"
    ;
    pcVar4 = (char *)((ulong)local_50 | 1);
    if ((local_50[0] & 1) != 0) {
      pcVar4 = local_40;
    }
  }
  __android_log_print(6,"vendor.oculus.hardware.sensors@1.0-iad",pcVar6,pcVar4);
  bVar2 = false;
LAB_00102ba4:
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (bVar2) {
    pfVar9 = *(float **)(this + 0x98);
    fVar13 = pfVar9[2];
    fVar14 = *pfVar9;
    fVar10 = ((float)local_58 * DAT_001010b8 * DAT_001010bc) /
             (DAT_001010b4 - (float)local_58 * DAT_001010b8);
    fVar11 = fVar13;
    if (fVar10 <= fVar13) {
      fVar11 = fVar10;
    }
    fVar12 = fVar14;
    if (fVar14 <= fVar10) {
      fVar12 = fVar11;
    }
    fVar11 = pfVar9[1] + ((pfVar9[3] - pfVar9[1]) * (fVar12 - fVar14)) / (fVar13 - fVar14) +
             DAT_001010c4;
    uVar8 = (uint)fVar11 & 0xffffff00;
    uVar7 = (uint)fVar11 & 0xff;
    uVar5 = 0x100000000;
  }
  else {
    __android_log_print(6,"vendor.oculus.hardware.sensors@1.0-iad",
                        "Unable to read the raw ADC value from \"%s\"",
                        "/sys/devices/soc/800f000.qcom,spmi/spmi-0/spmi0-00/800f000.qcom,spmi:qcom,pm8998@0:vadc@3100/ipd_sensor"
                       );
    uVar7 = 0;
    uVar5 = 0;
    uVar8 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar5 | (uVar8 | uVar7);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00102cac  vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::getProperties  size=8

/* vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::getProperties()
   const */

MontereyIadSensorHandler * __thiscall
vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::getProperties
          (MontereyIadSensorHandler *this)

{
  return this + 0x7c;
}


// ==== 00102cb4  vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::getDefaultIad  size=40

/* vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::getDefaultIad()
   const */

float vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::
      getDefaultIad(void)

{
  long lVar1;
  
  lVar1 = vendor::oculus::hardware::sensors::V1_0::IadProperties::splitPanelIadProperties();
  return (*(float *)(lVar1 + 4) + *(float *)(lVar1 + 8)) * 0.5;
}


// ==== 00102cdc  std::unique_ptr<OVR::OS::PeriodicTask,std::default_delete<OVR::OS::PeriodicTask>>::reset  size=60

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


// ==== 00102d18  OVR::OS::PeriodicTask::~PeriodicTask  size=124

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
    if (pPVar1 == (PeriodicTask *)0x0) goto LAB_00102d70;
    pcVar2 = *(code **)(*(long *)pPVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00102d70:
  if (((byte)this[8] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x18));
  return;
}


// ==== 00102d94  OVR::OS::PeriodicTask::stop  size=160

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


// ==== 00102e34  main  size=368

/* WARNING: Removing unreachable block (ram,0x00102f00) */

undefined8 main(void)

{
  long lVar1;
  int iVar2;
  MontereyIadSensorHandler *pMVar3;
  Iad *pIVar4;
  MontereyIadSensorHandler *local_48;
  Iad *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pMVar3 = (MontereyIadSensorHandler *)operator_new(0xa0);
  vendor::oculus::hardware::sensors::V1_0::implementation::MontereyIadSensorHandler::
  MontereyIadSensorHandler(DAT_001010b0,pMVar3);
  pIVar4 = (Iad *)operator_new(0x98);
  local_48 = pMVar3;
  vendor::oculus::hardware::sensors::V1_0::implementation::Iad::Iad(pIVar4,&local_48);
  local_40 = pIVar4;
  android::RefBase::incStrong(pIVar4 + *(long *)(*(long *)pIVar4 + -0x18));
  pMVar3 = local_48;
  local_48 = (MontereyIadSensorHandler *)0x0;
  if (pMVar3 != (MontereyIadSensorHandler *)0x0) {
    (**(code **)(*(long *)pMVar3 + 8))();
  }
  android::hardware::configureRpcThreadpool(1,true);
  iVar2 = vendor::oculus::hardware::sensors::V1_0::IIad::registerAsService((string *)local_40);
  if (iVar2 == 0) {
    __android_log_print(4,"vendor.oculus.hardware.sensors@1.0-iad","Oculus IAD sensor HAL ready.");
    android::hardware::joinRpcThreadpool();
    __android_log_assert
              (0,"vendor.oculus.hardware.sensors@1.0-iad",
               "Oculus IAD sensor HAL failed to join thread pool.");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __android_log_print(6,"vendor.oculus.hardware.sensors@1.0-iad",
                      "Cannot register the iad HAL service");
  if (local_40 != (Iad *)0x0) {
    android::RefBase::decStrong((string *)(local_40 + *(long *)(*(long *)local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


// ==== 00102fb0  FUN_00102fb0  size=20

void FUN_00102fb0(void)

{
  (*(code *)PTR_00104508)();
  return;
}


