// lib64_libtelemetryconfig.so decompiled by Ghidra; functions in address order

// ==== 0010b39c  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00118e40);
  return;
}


// ==== 0010b3a8  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 0010b3b0  OVR::OS::Telemetry::DimensionsConfig::setFFLoggerDimensions  size=616

/* OVR::OS::Telemetry::DimensionsConfig::setFFLoggerDimensions() */

void OVR::OS::Telemetry::DimensionsConfig::setFFLoggerDimensions(void)

{
  long lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  string local_80 [16];
  void *local_70;
  string local_68 [16];
  void *local_58;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pcVar2 = telemetry::FFLoggerWrapper::instance();
  std::string::string<decltype(nullptr)>(local_68,"ro.build.branch");
  std::string::string<decltype(nullptr)>(local_80,"");
  android::base::GetProperty(local_68,local_80);
  telemetry::FFLoggerWrapper::setBuildBranch(pcVar2);
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  pcVar2 = telemetry::FFLoggerWrapper::instance();
  std::string::string<decltype(nullptr)>(local_68,"ro.product.model");
  std::string::string<decltype(nullptr)>(local_80,"");
  android::base::GetProperty(local_68,local_80);
  telemetry::FFLoggerWrapper::setBuildProduct(pcVar2);
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  pcVar2 = telemetry::FFLoggerWrapper::instance();
  std::string::string<decltype(nullptr)>(local_68,"ro.build.type");
  std::string::string<decltype(nullptr)>(local_80,"");
  android::base::GetProperty(local_68,local_80);
  telemetry::FFLoggerWrapper::setBuildType(pcVar2);
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  puVar3 = telemetry::FFLoggerWrapper::instance();
  std::string::string<decltype(nullptr)>(local_50,"ro.system.build.version.release");
  android::base::GetIntProperty<int>(local_50,0,-0x80000000,0x7fffffff);
  telemetry::FFLoggerWrapper::setBuildReleaseVersion((long)puVar3);
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  pcVar2 = telemetry::FFLoggerWrapper::instance();
  ConfigHelper::getOsBuildVersion((byte *)local_50);
  telemetry::FFLoggerWrapper::setBuildVersion(pcVar2);
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b618  telemetry::FFLoggerWrapper::instance  size=84

/* telemetry::FFLoggerWrapper::instance() */

undefined1 * telemetry::FFLoggerWrapper::instance(void)

{
  int iVar1;
  
  if (((*PTR_instance_00119740 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(PTR_instance_00119740), iVar1 != 0)) {
    telemetry::FFLoggerWrapper::FFLoggerWrapper((FFLoggerWrapper *)PTR_instance_00119748);
    __cxa_guard_release(PTR_instance_00119740);
  }
  return PTR_instance_00119748;
}


// ==== 0010b66c  std::string::string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  long *plVar1;
  byte *pbVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  size_t __n;
  byte *extraout_x8;
  long lVar6;
  string *__dest;
  ulong uVar7;
  string asStack_110 [16];
  void *pvStack_100;
  long *plStack_e0;
  void *pvStack_d0;
  void *pvStack_c8;
  void *pvStack_c0;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined1 uStack_b0;
  undefined8 uStack_af;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 uStack_78;
  undefined1 uStack_70;
  undefined8 uStack_68;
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
    std::__basic_string_common<true>::__throw_length_error();
    pcStack_48 = OVR::OS::Telemetry::ConfigHelper::getOsBuildVersion;
    lVar4 = tpidr_el0;
    lStack_58 = *(long *)(lVar4 + 0x28);
    puStack_50 = &stack0xffffffffffffffd0;
    pcStack_40 = param_1;
    psStack_38 = this;
    string<decltype(nullptr)>((string *)&pvStack_d0,"ro.build.version.incremental");
    string<decltype(nullptr)>(asStack_110,"");
    android::base::GetProperty((string *)&pvStack_d0,asStack_110);
    if (((byte)asStack_110[0] & 1) != 0) {
      operator_delete(pvStack_100);
    }
    if (((byte)pvStack_d0._0_1_ & 1) != 0) {
      operator_delete(pvStack_c0);
    }
    regex::basic_regex((regex *)asStack_110,
                       (__bracket_expression<char,std::regex_traits<char>> *)"^[0-9\\.]*$",0);
    uVar7 = *(ulong *)(extraout_x8 + 8);
    pbVar2 = *(byte **)(extraout_x8 + 0x10);
    if ((*extraout_x8 & 1) == 0) {
      pbVar2 = extraout_x8 + 1;
      uVar7 = (ulong)(*extraout_x8 >> 1);
    }
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    pvStack_c8 = (void *)0x0;
    pvStack_d0 = (void *)0x0;
    uStack_b8 = 0;
    pvStack_c0 = (void *)0x0;
    uStack_af = 0;
    uStack_b7 = 0;
    uStack_b0 = 0;
    bVar5 = regex_match<std::__wrap_iter<char_const*>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>,char,std::regex_traits<char>>
                      ((ulong)pbVar2,(ulong)(pbVar2 + uVar7),
                       (match_results<std::__wrap_iter<char_const*>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
                        *)&pvStack_d0,(regex *)asStack_110,0);
    if (!bVar5) {
      std::string::assign((char *)extraout_x8);
    }
    if (pvStack_d0 != (void *)0x0) {
      pvStack_c8 = pvStack_d0;
      operator_delete(pvStack_d0);
    }
    if (plStack_e0 != (long *)0x0) {
      plVar1 = plStack_e0 + 1;
      do {
        lVar6 = *plVar1;
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *plVar1 = lVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (lVar6 == 0) {
        (**(code **)(*plStack_e0 + 0x10))(plStack_e0);
        std::__shared_weak_count::__release_weak();
      }
    }
    std::locale::~locale((locale *)asStack_110);
    if (*(long *)(lVar4 + 0x28) == lStack_58) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (__n < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)__n << 1,0);
    if (__n == 0) goto LAB_0010b6e8;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar7);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar7 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_0010b6e8:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 0010b704  OVR::OS::Telemetry::ConfigHelper::getOsBuildVersion  size=348

/* OVR::OS::Telemetry::ConfigHelper::getOsBuildVersion() */

void __thiscall OVR::OS::Telemetry::ConfigHelper::getOsBuildVersion(byte *param_1)

{
  long *plVar1;
  ulong uVar2;
  byte *pbVar3;
  char cVar4;
  long lVar5;
  bool bVar6;
  long lVar7;
  string local_e0 [16];
  void *local_d0;
  long *local_b0;
  void *local_a0;
  void *pvStack_98;
  void *local_90;
  undefined1 uStack_88;
  undefined7 local_87;
  undefined1 uStack_80;
  undefined8 uStack_7f;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48;
  undefined1 local_40;
  undefined8 local_38;
  long local_28;
  
  lVar5 = tpidr_el0;
  local_28 = *(long *)(lVar5 + 0x28);
  std::string::string<decltype(nullptr)>((string *)&local_a0,"ro.build.version.incremental");
  std::string::string<decltype(nullptr)>(local_e0,"");
  android::base::GetProperty((string *)&local_a0,local_e0);
  if (((byte)local_e0[0] & 1) != 0) {
    operator_delete(local_d0);
  }
  if (((byte)local_a0._0_1_ & 1) != 0) {
    operator_delete(local_90);
  }
  std::regex::basic_regex
            ((regex *)local_e0,(__bracket_expression<char,std::regex_traits<char>> *)"^[0-9\\.]*$",0
            );
  uVar2 = *(ulong *)(param_1 + 8);
  pbVar3 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar3 = param_1 + 1;
    uVar2 = (ulong)(*param_1 >> 1);
  }
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  pvStack_98 = (void *)0x0;
  local_a0 = (void *)0x0;
  uStack_88 = 0;
  local_90 = (void *)0x0;
  uStack_7f = 0;
  local_87 = 0;
  uStack_80 = 0;
  bVar6 = std::
          regex_match<std::__wrap_iter<char_const*>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>,char,std::regex_traits<char>>
                    ((ulong)pbVar3,(ulong)(pbVar3 + uVar2),
                     (match_results<std::__wrap_iter<char_const*>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
                      *)&local_a0,(regex *)local_e0,0);
  if (!bVar6) {
    std::string::assign((char *)param_1);
  }
  if (local_a0 != (void *)0x0) {
    pvStack_98 = local_a0;
    operator_delete(local_a0);
  }
  if (local_b0 != (long *)0x0) {
    plVar1 = local_b0 + 1;
    do {
      lVar7 = *plVar1;
      cVar4 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *plVar1 = lVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (lVar7 == 0) {
      (**(code **)(*local_b0 + 0x10))(local_b0);
      std::__shared_weak_count::__release_weak();
    }
  }
  std::locale::~locale((locale *)local_e0);
  if (*(long *)(lVar5 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b860  std::regex::basic_regex  size=88

/* std::regex::basic_regex(char const*, std::regex_constants::syntax_option_type) */

void __thiscall
std::regex::basic_regex
          (regex *this,__bracket_expression<char,std::regex_traits<char>> *param_1,
          undefined4 param_2)

{
  size_t sVar1;
  
  regex_traits<char>::regex_traits((regex_traits<char> *)this);
  *(undefined4 *)(this + 0x18) = param_2;
  *(undefined8 *)(this + 0x24) = 0;
  *(undefined8 *)(this + 0x1c) = 0;
  *(undefined8 *)(this + 0x34) = 0;
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  sVar1 = strlen((char *)param_1);
  __parse<char_const*>(this,param_1,param_1 + sVar1);
  return;
}


// ==== 0010b8b8  std::regex_traits<char>::regex_traits  size=72

/* std::regex_traits<char>::regex_traits() */

void __thiscall std::regex_traits<char>::regex_traits(regex_traits<char> *this)

{
  undefined8 uVar1;
  
  std::locale::locale((locale *)this);
  uVar1 = std::locale::use_facet((id *)this);
  *(undefined8 *)(this + 8) = uVar1;
  uVar1 = std::locale::use_facet((id *)this);
  *(undefined8 *)(this + 0x10) = uVar1;
  return;
}


// ==== 0010b900  std::regex::__parse<char_const*>  size=408

/* char const* std::regex::__parse<char const*>(char const*, char const*) */

char * __thiscall
std::regex::__parse<char_const*>
          (regex *this,__bracket_expression<char,std::regex_traits<char>> *param_1,
          __bracket_expression<char,std::regex_traits<char>> *param_2)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long *plVar5;
  long *plVar6;
  __bracket_expression<char,std::regex_traits<char>> *p_Var7;
  char *pcVar8;
  long lVar9;
  long *plVar10;
  
  plVar5 = (long *)operator_new(8);
  *plVar5 = (long)(PTR_vtable_00119760 + 0x10);
  plVar6 = (long *)operator_new(0x10);
  *plVar6 = (long)(PTR_vtable_00119768 + 0x10);
  plVar6[1] = (long)plVar5;
  plVar5 = (long *)operator_new(0x20);
  puVar4 = PTR_vtable_00119770;
  plVar5[2] = 0;
  plVar5[3] = (long)plVar6;
  *plVar5 = (long)(puVar4 + 0x10);
  plVar5[1] = 0;
  plVar10 = *(long **)(this + 0x30);
  *(long **)(this + 0x28) = plVar6;
  *(long **)(this + 0x30) = plVar5;
  if (plVar10 != (long *)0x0) {
    plVar5 = plVar10 + 1;
    do {
      lVar9 = *plVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar5,0x10);
      if (bVar3) {
        *plVar5 = lVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar9 == 0) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      std::__shared_weak_count::__release_weak();
    }
  }
  uVar1 = *(uint *)(this + 0x18) & 0x1f0;
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(this + 0x28);
  if (uVar1 < 0x40) {
    if (uVar1 == 0) {
      p_Var7 = __parse_ecma_exp<char_const*>(this,param_1,param_2);
      return (char *)p_Var7;
    }
    if (uVar1 == 0x10) {
      p_Var7 = __parse_basic_reg_exp<char_const*>(this,param_1,param_2);
      return (char *)p_Var7;
    }
    if (uVar1 != 0x20) {
LAB_0010ba94:
                    /* WARNING: Subroutine does not return */
      __throw_regex_error<(std::regex_constants::error_type)8>();
    }
  }
  else if (uVar1 != 0x40) {
    if (uVar1 == 0x80) {
      p_Var7 = __parse_grep<char_const*>(this,param_1,param_2);
      return (char *)p_Var7;
    }
    if (uVar1 == 0x100) {
      pcVar8 = __parse_egrep<char_const*>(this,(char *)param_1,(char *)param_2);
      return pcVar8;
    }
    goto LAB_0010ba94;
  }
  pcVar8 = __parse_extended_reg_exp<char_const*>(this,(char *)param_1,(char *)param_2);
  return pcVar8;
}


// ==== 0010ba98  std::regex::__parse_ecma_exp<char_const*>  size=296

/* char const* std::regex::__parse_ecma_exp<char const*>(char const*, char const*) */

__bracket_expression<char,std::regex_traits<char>> * __thiscall
std::regex::__parse_ecma_exp<char_const*>
          (regex *this,__bracket_expression<char,std::regex_traits<char>> *param_1,
          __bracket_expression<char,std::regex_traits<char>> *param_2)

{
  undefined *puVar1;
  __bracket_expression<char,std::regex_traits<char>> *p_Var2;
  long *plVar3;
  __bracket_expression<char,std::regex_traits<char>> *p_Var4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  __bracket_expression<char,std::regex_traits<char>> *p_Var9;
  
  lVar8 = *(long *)(this + 0x38);
  p_Var2 = param_1;
  do {
    p_Var9 = p_Var2;
    p_Var2 = __parse_term<char_const*>(this,p_Var9,param_2);
    puVar1 = PTR_vtable_00119768;
  } while (p_Var2 != p_Var9);
  if (p_Var9 == param_1) {
    plVar3 = (long *)operator_new(0x10);
    lVar5 = *(long *)(this + 0x38);
    lVar6 = *(long *)(lVar5 + 8);
    *plVar3 = (long)(puVar1 + 0x10);
    plVar3[1] = lVar6;
    *(long **)(lVar5 + 8) = plVar3;
    *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
  }
  if (p_Var9 != param_2) {
    do {
      if (*p_Var9 != (__bracket_expression<char,std::regex_traits<char>>)0x7c) {
        return p_Var9;
      }
      lVar5 = *(long *)(this + 0x38);
      p_Var2 = p_Var9 + 1;
      p_Var4 = p_Var2;
      do {
        p_Var9 = p_Var4;
        p_Var4 = __parse_term<char_const*>(this,p_Var9,param_2);
      } while (p_Var4 != p_Var9);
      if (p_Var9 == p_Var2) {
        plVar3 = (long *)operator_new(0x10);
        lVar6 = *(long *)(this + 0x38);
        lVar7 = *(long *)(lVar6 + 8);
        *plVar3 = (long)(puVar1 + 0x10);
        plVar3[1] = lVar7;
        *(long **)(lVar6 + 8) = plVar3;
        *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
      }
      __push_alternation(this,lVar8,lVar5);
    } while (p_Var9 != param_2);
  }
  return param_2;
}


// ==== 0010bbc0  std::regex::__parse_basic_reg_exp<char_const*>  size=264

/* char const* std::regex::__parse_basic_reg_exp<char const*>(char const*, char const*) */

__bracket_expression<char,std::regex_traits<char>> * __thiscall
std::regex::__parse_basic_reg_exp<char_const*>
          (regex *this,__bracket_expression<char,std::regex_traits<char>> *param_1,
          __bracket_expression<char,std::regex_traits<char>> *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  __bracket_expression<char,std::regex_traits<char>> *p_Var4;
  __bracket_expression<char,std::regex_traits<char>> *p_Var5;
  
  p_Var4 = param_1;
  if (param_1 != param_2) {
    if (*param_1 == (__bracket_expression<char,std::regex_traits<char>>)0x5e) {
      plVar1 = (long *)operator_new(0x10);
      lVar2 = *(long *)(this + 0x38);
      param_1 = param_1 + 1;
      lVar3 = *(long *)(lVar2 + 8);
      *plVar1 = (long)(PTR_vtable_00119778 + 0x10);
      plVar1[1] = lVar3;
      *(long **)(lVar2 + 8) = plVar1;
      *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
    }
    p_Var4 = param_2;
    if (param_1 != param_2) {
      do {
        p_Var5 = param_1;
        param_1 = __parse_simple_RE<char_const*>(this,p_Var5,param_2);
      } while (param_1 != p_Var5);
      if (p_Var5 != param_2) {
        if ((p_Var5 + 1 == param_2) &&
           (*p_Var5 == (__bracket_expression<char,std::regex_traits<char>>)0x24)) {
          plVar1 = (long *)operator_new(0x10);
          lVar2 = *(long *)(this + 0x38);
          lVar3 = *(long *)(lVar2 + 8);
          *plVar1 = (long)(PTR_vtable_00119780 + 0x10);
          plVar1[1] = lVar3;
          *(long **)(lVar2 + 8) = plVar1;
          *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
        }
        else if (p_Var5 != param_2) {
                    /* WARNING: Subroutine does not return */
          __throw_regex_error<(std::regex_constants::error_type)8>();
        }
      }
    }
  }
  return p_Var4;
}


// ==== 0010bcc8  std::regex::__parse_extended_reg_exp<char_const*>  size=160

/* char const* std::regex::__parse_extended_reg_exp<char const*>(char const*, char const*) */

char * __thiscall
std::regex::__parse_extended_reg_exp<char_const*>(regex *this,char *param_1,char *param_2)

{
  __bracket_expression<char,std::regex_traits<char>> *p_Var1;
  __bracket_expression<char,std::regex_traits<char>> *p_Var2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)(this + 0x38);
  p_Var1 = __parse_ERE_branch<char_const*>
                     (this,(__bracket_expression<char,std::regex_traits<char>> *)param_1,
                      (__bracket_expression<char,std::regex_traits<char>> *)param_2);
  if (p_Var1 != (__bracket_expression<char,std::regex_traits<char>> *)param_1) {
    while( true ) {
      p_Var2 = (__bracket_expression<char,std::regex_traits<char>> *)param_2;
      if ((p_Var1 == (__bracket_expression<char,std::regex_traits<char>> *)param_2) ||
         (p_Var2 = p_Var1, *p_Var1 != (__bracket_expression<char,std::regex_traits<char>>)0x7c)) {
        return (char *)p_Var2;
      }
      lVar4 = *(long *)(this + 0x38);
      p_Var2 = p_Var1 + 1;
      p_Var1 = __parse_ERE_branch<char_const*>
                         (this,p_Var2,(__bracket_expression<char,std::regex_traits<char>> *)param_2)
      ;
      if (p_Var1 == p_Var2) break;
      __push_alternation(this,lVar3,lVar4);
    }
  }
                    /* WARNING: Subroutine does not return */
  __throw_regex_error<(std::regex_constants::error_type)8>();
}


// ==== 0010bd68  std::regex::__parse_grep<char_const*>  size=320

/* char const* std::regex::__parse_grep<char const*>(char const*, char const*) */

__bracket_expression<char,std::regex_traits<char>> * __thiscall
std::regex::__parse_grep<char_const*>
          (regex *this,__bracket_expression<char,std::regex_traits<char>> *param_1,
          __bracket_expression<char,std::regex_traits<char>> *param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  __bracket_expression<char,std::regex_traits<char>> *p_Var5;
  __bracket_expression<char,std::regex_traits<char>> *p_Var6;
  long lVar7;
  
  puVar1 = PTR_vtable_00119768;
  lVar4 = *(long *)(this + 0x38);
  p_Var6 = param_1;
  if (param_1 != param_2) {
    do {
      p_Var5 = p_Var6;
      if (*p_Var6 == (__bracket_expression<char,std::regex_traits<char>>)0xa) break;
      p_Var6 = p_Var6 + 1;
      p_Var5 = param_2;
    } while (param_2 != p_Var6);
    if (p_Var5 != param_1) {
      __parse_basic_reg_exp<char_const*>(this,param_1,p_Var5);
      param_1 = p_Var5;
      goto LAB_0010be00;
    }
  }
  plVar2 = (long *)operator_new(0x10);
  lVar7 = *(long *)(lVar4 + 8);
  *plVar2 = (long)(puVar1 + 0x10);
  plVar2[1] = lVar7;
  *(long **)(lVar4 + 8) = plVar2;
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
LAB_0010be00:
  if (param_1 != param_2) {
    param_1 = param_1 + 1;
  }
  if (param_1 != param_2) {
    p_Var6 = param_1;
LAB_0010be18:
    do {
      p_Var5 = param_1;
      if (*param_1 != (__bracket_expression<char,std::regex_traits<char>>)0xa) {
        param_1 = param_1 + 1;
        p_Var5 = param_2;
        if (param_2 != param_1) goto LAB_0010be18;
      }
      lVar7 = *(long *)(this + 0x38);
      if (p_Var5 == p_Var6) {
        plVar2 = (long *)operator_new(0x10);
        lVar3 = *(long *)(lVar7 + 8);
        *plVar2 = (long)(puVar1 + 0x10);
        plVar2[1] = lVar3;
        *(long **)(lVar7 + 8) = plVar2;
        *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
      }
      else {
        __parse_basic_reg_exp<char_const*>(this,p_Var6,p_Var5);
      }
      __push_alternation(this,lVar4,lVar7);
      if (p_Var5 != param_2) {
        p_Var5 = p_Var5 + 1;
      }
      param_1 = p_Var5;
      p_Var6 = p_Var5;
    } while (p_Var5 != param_2);
  }
  return param_2;
}


// ==== 0010bea8  std::regex::__parse_egrep<char_const*>  size=320

/* char const* std::regex::__parse_egrep<char const*>(char const*, char const*) */

char * __thiscall std::regex::__parse_egrep<char_const*>(regex *this,char *param_1,char *param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  
  puVar1 = PTR_vtable_00119768;
  lVar4 = *(long *)(this + 0x38);
  pcVar6 = param_1;
  if (param_1 != param_2) {
    do {
      pcVar5 = pcVar6;
      if (*pcVar6 == '\n') break;
      pcVar6 = pcVar6 + 1;
      pcVar5 = param_2;
    } while (param_2 != pcVar6);
    if (pcVar5 != param_1) {
      __parse_extended_reg_exp<char_const*>(this,param_1,pcVar5);
      param_1 = pcVar5;
      goto LAB_0010bf40;
    }
  }
  plVar2 = (long *)operator_new(0x10);
  lVar7 = *(long *)(lVar4 + 8);
  *plVar2 = (long)(puVar1 + 0x10);
  plVar2[1] = lVar7;
  *(long **)(lVar4 + 8) = plVar2;
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
LAB_0010bf40:
  if (param_1 != param_2) {
    param_1 = param_1 + 1;
  }
  if (param_1 != param_2) {
    pcVar6 = param_1;
LAB_0010bf58:
    do {
      pcVar5 = param_1;
      if (*param_1 != '\n') {
        param_1 = param_1 + 1;
        pcVar5 = param_2;
        if (param_2 != param_1) goto LAB_0010bf58;
      }
      lVar7 = *(long *)(this + 0x38);
      if (pcVar5 == pcVar6) {
        plVar2 = (long *)operator_new(0x10);
        lVar3 = *(long *)(lVar7 + 8);
        *plVar2 = (long)(puVar1 + 0x10);
        plVar2[1] = lVar3;
        *(long **)(lVar7 + 8) = plVar2;
        *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
      }
      else {
        __parse_extended_reg_exp<char_const*>(this,pcVar6,pcVar5);
      }
      __push_alternation(this,lVar4,lVar7);
      if (pcVar5 != param_2) {
        pcVar5 = pcVar5 + 1;
      }
      param_1 = pcVar5;
      pcVar6 = pcVar5;
    } while (pcVar5 != param_2);
  }
  return param_2;
}


// ==== 0010bfe8  std::__throw_regex_error<(std::regex_constants::error_type)8>  size=12

/* void std::__throw_regex_error<(std::regex_constants::error_type)8>() */

void std::__throw_regex_error<(std::regex_constants::error_type)8>(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010bff4  std::__empty_non_own_state<char>::~__empty_non_own_state  size=4

/* std::__empty_non_own_state<char>::~__empty_non_own_state() */

void __thiscall
std::__empty_non_own_state<char>::~__empty_non_own_state(__empty_non_own_state<char> *this)

{
  (*(code *)PTR_operator_delete_00119870)();
  return;
}


// ==== 0010bff8  std::__end_state<char>::__exec  size=12

/* std::__end_state<char>::__exec(std::__state<char>&) const */

void __thiscall std::__end_state<char>::__exec(undefined8 param_1_00,undefined4 *param_2)

{
  *param_2 = 0xfffffc18;
  return;
}


// ==== 0010c004  std::__node<char>::~__node  size=4

/* std::__node<char>::~__node() */

void __thiscall std::__node<char>::~__node(void)

{
  return;
}


// ==== 0010c008  std::shared_ptr<std::__empty_state<char>>::~shared_ptr  size=88

/* std::shared_ptr<std::__empty_state<char> >::~shared_ptr() */

void __thiscall
std::shared_ptr<std::__empty_state<char>>::~shared_ptr(shared_ptr<std::__empty_state<char>> *this)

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


// ==== 0010c060  std::__shared_ptr_pointer<std::__empty_state<char>*,std::default_delete<std::__empty_state<char>>,std::allocator<std::__empty_state<char>>>::~__shared_ptr_pointer  size=36

/* std::__shared_ptr_pointer<std::__empty_state<char>*, std::default_delete<std::__empty_state<char>
   >, std::allocator<std::__empty_state<char> > >::~__shared_ptr_pointer() */

void __thiscall
std::
__shared_ptr_pointer<std::__empty_state<char>*,std::default_delete<std::__empty_state<char>>,std::allocator<std::__empty_state<char>>>
::~__shared_ptr_pointer
          (__shared_ptr_pointer<std::__empty_state<char>*,std::default_delete<std::__empty_state<char>>,std::allocator<std::__empty_state<char>>>
           *this)

{
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 0010c084  std::__shared_ptr_pointer<std::__empty_state<char>*,std::default_delete<std::__empty_state<char>>,std::allocator<std::__empty_state<char>>>::__on_zero_shared  size=24

/* std::__shared_ptr_pointer<std::__empty_state<char>*, std::default_delete<std::__empty_state<char>
   >, std::allocator<std::__empty_state<char> > >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_pointer<std::__empty_state<char>*,std::default_delete<std::__empty_state<char>>,std::allocator<std::__empty_state<char>>>
::__on_zero_shared(__shared_ptr_pointer<std::__empty_state<char>*,std::default_delete<std::__empty_state<char>>,std::allocator<std::__empty_state<char>>>
                   *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0010c094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}


// ==== 0010c09c  std::__shared_ptr_pointer<std::__empty_state<char>*,std::default_delete<std::__empty_state<char>>,std::allocator<std::__empty_state<char>>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_pointer<std::__empty_state<char>*, std::default_delete<std::__empty_state<char>
   >, std::allocator<std::__empty_state<char> > >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_pointer<std::__empty_state<char>*,std::default_delete<std::__empty_state<char>>,std::allocator<std::__empty_state<char>>>
::__on_zero_shared_weak
          (__shared_ptr_pointer<std::__empty_state<char>*,std::default_delete<std::__empty_state<char>>,std::allocator<std::__empty_state<char>>>
           *this)

{
  (*(code *)PTR_operator_delete_00119870)();
  return;
}


// ==== 0010c0a0  std::__begin_marked_subexpression<char>::~__begin_marked_subexpression  size=68

/* std::__begin_marked_subexpression<char>::~__begin_marked_subexpression() */

void __thiscall
std::__begin_marked_subexpression<char>::~__begin_marked_subexpression
          (__begin_marked_subexpression<char> *this)

{
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 8))();
  }
  operator_delete(this);
  return;
}


// ==== 0010c0e4  std::__empty_state<char>::__exec  size=20

/* std::__empty_state<char>::__exec(std::__state<char>&) const */

void __thiscall std::__empty_state<char>::__exec(__empty_state<char> *this,undefined4 *param_1)

{
  *param_1 = 0xfffffc1e;
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010c0f8  std::__owns_one_state<char>::~__owns_one_state  size=68

/* std::__owns_one_state<char>::~__owns_one_state() */

void __thiscall std::__owns_one_state<char>::~__owns_one_state(__owns_one_state<char> *this)

{
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 8))();
  }
  operator_delete(this);
  return;
}


// ==== 0010c13c  std::regex::__push_alternation  size=176

/* std::regex::__push_alternation(std::__owns_one_state<char>*, std::__owns_one_state<char>*) */

void __thiscall std::regex::__push_alternation(regex *this,long param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = (long *)operator_new(0x18);
  puVar1 = PTR_vtable_00119790;
  lVar3 = *(long *)(param_1 + 8);
  plVar2[2] = *(long *)(param_2 + 8);
  *plVar2 = (long)(puVar1 + 0x10);
  plVar2[1] = lVar3;
  *(long **)(param_1 + 8) = plVar2;
  *(undefined8 *)(param_2 + 8) = 0;
  plVar2 = (long *)operator_new(0x10);
  lVar3 = *(long *)(*(long *)(this + 0x38) + 8);
  *plVar2 = (long)(PTR_vtable_00119768 + 0x10);
  plVar2[1] = lVar3;
  *(long **)(param_2 + 8) = plVar2;
  *(undefined8 *)(*(long *)(this + 0x38) + 8) = 0;
  plVar2 = (long *)operator_new(0x10);
  lVar3 = *(long *)(param_2 + 8);
  *plVar2 = (long)(PTR_vtable_00119798 + 0x10);
  plVar2[1] = lVar3;
  *(long **)(*(long *)(this + 0x38) + 8) = plVar2;
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_2 + 8);
  return;
}


// ==== 0010c1ec  std::regex::__parse_term<char_const*>  size=148

/* char const* std::regex::__parse_term<char const*>(char const*, char const*) */

__bracket_expression<char,std::regex_traits<char>> * __thiscall
std::regex::__parse_term<char_const*>
          (regex *this,__bracket_expression<char,std::regex_traits<char>> *param_1,
          __bracket_expression<char,std::regex_traits<char>> *param_2)

{
  int iVar1;
  __bracket_expression<char,std::regex_traits<char>> *p_Var2;
  __bracket_expression<char,std::regex_traits<char>> *p_Var3;
  long lVar4;
  
  p_Var2 = __parse_assertion<char_const*>(this,param_1,param_2);
  if (p_Var2 == param_1) {
    lVar4 = *(long *)(this + 0x38);
    iVar1 = *(int *)(this + 0x1c);
    p_Var3 = __parse_atom<char_const*>(this,param_1,param_2);
    p_Var2 = param_1;
    if (p_Var3 != param_1) {
      p_Var2 = (__bracket_expression<char,std::regex_traits<char>> *)
               __parse_ERE_dupl_symbol<char_const*>
                         (this,(byte *)p_Var3,(byte *)param_2,lVar4,iVar1 + 1,
                          *(int *)(this + 0x1c) + 1);
      return p_Var2;
    }
  }
  return p_Var2;
}


// ==== 0010c280  std::regex::__parse_assertion<char_const*>  size=668

/* char const* std::regex::__parse_assertion<char const*>(char const*, char const*) */

__bracket_expression<char,std::regex_traits<char>> * __thiscall
std::regex::__parse_assertion<char_const*>
          (regex *this,__bracket_expression<char,std::regex_traits<char>> *param_1,
          __bracket_expression<char,std::regex_traits<char>> *param_2)

{
  __bracket_expression<char,std::regex_traits<char>> _Var1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  __bracket_expression<char,std::regex_traits<char>> *p_Var6;
  long *plVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  undefined *puVar11;
  regex_traits<char> arStack_88 [24];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if (param_1 == param_2) goto LAB_0010c3f8;
  _Var1 = *param_1;
  if ((byte)_Var1 < 0x5c) {
    if (_Var1 != (__bracket_expression<char,std::regex_traits<char>>)0x24) {
      if ((((_Var1 != (__bracket_expression<char,std::regex_traits<char>>)0x28) ||
           (param_1 + 1 == param_2)) ||
          (param_1[1] != (__bracket_expression<char,std::regex_traits<char>>)0x3f)) ||
         (param_1 + 2 == param_2)) goto LAB_0010c3f8;
      _Var1 = param_1[2];
      if (_Var1 == (__bracket_expression<char,std::regex_traits<char>>)0x21) {
        regex_traits<char>::regex_traits(arStack_88);
        local_50 = 0;
        uStack_68 = 0;
        local_58 = (long *)0x0;
        uStack_60 = 0;
        local_70 = (ulong)*(uint *)(this + 0x18);
        p_Var6 = (__bracket_expression<char,std::regex_traits<char>> *)
                 __parse<char_const*>((regex *)arStack_88,param_1 + 3,param_2);
        iVar5 = local_70._4_4_;
        __push_lookahead(this,(locale *)arStack_88,1,*(undefined4 *)(this + 0x1c));
        *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + iVar5;
        if ((p_Var6 == param_2) ||
           (*p_Var6 != (__bracket_expression<char,std::regex_traits<char>>)0x29)) {
LAB_0010c518:
                    /* WARNING: Subroutine does not return */
          __throw_regex_error<(std::regex_constants::error_type)8>();
        }
        param_1 = p_Var6 + 1;
        if (local_58 != (long *)0x0) {
          plVar7 = local_58 + 1;
          do {
            lVar9 = *plVar7;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
            if (bVar3) {
              *plVar7 = lVar9 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
LAB_0010c4ec:
          if (lVar9 == 0) {
            (**(code **)(*local_58 + 0x10))(local_58);
            std::__shared_weak_count::__release_weak();
          }
        }
      }
      else {
        if (_Var1 != (__bracket_expression<char,std::regex_traits<char>>)0x3d) goto LAB_0010c3f8;
        regex_traits<char>::regex_traits(arStack_88);
        local_50 = 0;
        uStack_68 = 0;
        local_58 = (long *)0x0;
        uStack_60 = 0;
        local_70 = (ulong)*(uint *)(this + 0x18);
        p_Var6 = (__bracket_expression<char,std::regex_traits<char>> *)
                 __parse<char_const*>((regex *)arStack_88,param_1 + 3,param_2);
        iVar5 = local_70._4_4_;
        __push_lookahead(this,(locale *)arStack_88,0,*(undefined4 *)(this + 0x1c));
        *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + iVar5;
        if ((p_Var6 == param_2) ||
           (*p_Var6 != (__bracket_expression<char,std::regex_traits<char>>)0x29)) goto LAB_0010c518;
        param_1 = p_Var6 + 1;
        if (local_58 != (long *)0x0) {
          plVar7 = local_58 + 1;
          do {
            lVar9 = *plVar7;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
            if (bVar3) {
              *plVar7 = lVar9 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          goto LAB_0010c4ec;
        }
      }
      std::locale::~locale((locale *)arStack_88);
      goto LAB_0010c3f8;
    }
    plVar7 = (long *)operator_new(0x10);
    lVar9 = *(long *)(this + 0x38);
    lVar10 = *(long *)(lVar9 + 8);
    puVar11 = PTR_vtable_00119780;
  }
  else {
    if (_Var1 == (__bracket_expression<char,std::regex_traits<char>>)0x5c) {
      if (param_1 + 1 != param_2) {
        _Var1 = param_1[1];
        if (_Var1 == (__bracket_expression<char,std::regex_traits<char>>)0x42) {
          bVar8 = 1;
        }
        else {
          if (_Var1 != (__bracket_expression<char,std::regex_traits<char>>)0x62) goto LAB_0010c3f8;
          bVar8 = 0;
        }
        __push_word_boundary(this,bVar8);
        param_1 = param_1 + 2;
      }
      goto LAB_0010c3f8;
    }
    if (_Var1 != (__bracket_expression<char,std::regex_traits<char>>)0x5e) goto LAB_0010c3f8;
    plVar7 = (long *)operator_new(0x10);
    lVar9 = *(long *)(this + 0x38);
    lVar10 = *(long *)(lVar9 + 8);
    puVar11 = PTR_vtable_00119778;
  }
  *plVar7 = (long)(puVar11 + 0x10);
  plVar7[1] = lVar10;
  *(long **)(lVar9 + 8) = plVar7;
  param_1 = param_1 + 1;
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
LAB_0010c3f8:
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}


// ==== 0010c51c  std::regex::__parse_atom<char_const*>  size=504

/* char const* std::regex::__parse_atom<char const*>(char const*, char const*) */

__bracket_expression<char,std::regex_traits<char>> * __thiscall
std::regex::__parse_atom<char_const*>
          (regex *this,__bracket_expression<char,std::regex_traits<char>> *param_1,
          __bracket_expression<char,std::regex_traits<char>> *param_2)

{
  undefined4 uVar1;
  __bracket_expression<char,std::regex_traits<char>> _Var2;
  long *plVar3;
  __bracket_expression<char,std::regex_traits<char>> *p_Var4;
  uint uVar5;
  long lVar6;
  long lVar7;
  
  if (param_1 != param_2) {
    _Var2 = *param_1;
    uVar5 = (uint)(byte)_Var2;
    if (0x3e < (byte)_Var2) {
      if ((byte)_Var2 < 0x5c) {
        if (_Var2 == (__bracket_expression<char,std::regex_traits<char>>)0x5b) {
          p_Var4 = __parse_bracket_expression<char_const*>(this,param_1,param_2);
          return p_Var4;
        }
        if (uVar5 == 0x3f) {
LAB_0010c70c:
                    /* WARNING: Subroutine does not return */
          __throw_regex_error<(std::regex_constants::error_type)8>();
        }
      }
      else {
        if (_Var2 == (__bracket_expression<char,std::regex_traits<char>>)0x5c) {
          p_Var4 = (__bracket_expression<char,std::regex_traits<char>> *)
                   __parse_atom_escape<char_const*>(this,(byte *)param_1,(byte *)param_2);
          return p_Var4;
        }
        if (_Var2 == (__bracket_expression<char,std::regex_traits<char>>)0x7b) goto LAB_0010c70c;
      }
LAB_0010c6d8:
      p_Var4 = (__bracket_expression<char,std::regex_traits<char>> *)
               __parse_pattern_character<char_const*>(this,(byte *)param_1,(byte *)param_2);
      return p_Var4;
    }
    if (uVar5 == 0x28) {
      p_Var4 = param_1 + 1;
      if (p_Var4 == param_2) {
LAB_0010c710:
                    /* WARNING: Subroutine does not return */
        __throw_regex_error<(std::regex_constants::error_type)8>();
      }
      if (((param_1 + 2 == param_2) ||
          (*p_Var4 != (__bracket_expression<char,std::regex_traits<char>>)0x3f)) ||
         (param_1[2] != (__bracket_expression<char,std::regex_traits<char>>)0x3a)) {
        __push_begin_marked_subexpression(this);
        uVar1 = *(undefined4 *)(this + 0x1c);
        *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
        param_1 = __parse_ecma_exp<char_const*>(this,p_Var4,param_2);
        if ((param_1 == param_2) ||
           (*param_1 != (__bracket_expression<char,std::regex_traits<char>>)0x29))
        goto LAB_0010c710;
        __push_end_marked_subexpression(this,uVar1);
      }
      else {
        *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
        param_1 = __parse_ecma_exp<char_const*>(this,param_1 + 3,param_2);
        if ((param_1 == param_2) ||
           (*param_1 != (__bracket_expression<char,std::regex_traits<char>>)0x29))
        goto LAB_0010c710;
      }
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + -1;
    }
    else {
      if (uVar5 != 0x2e) {
        if (uVar5 - 0x2a < 2) goto LAB_0010c70c;
        goto LAB_0010c6d8;
      }
      plVar3 = (long *)operator_new(0x10);
      lVar6 = *(long *)(this + 0x38);
      lVar7 = *(long *)(lVar6 + 8);
      *plVar3 = (long)(PTR_vtable_001197a0 + 0x10);
      plVar3[1] = lVar7;
      *(long **)(lVar6 + 8) = plVar3;
      *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
    }
    param_1 = param_1 + 1;
  }
  return param_1;
}


// ==== 0010c714  std::regex::__parse_ERE_dupl_symbol<char_const*>  size=784

/* char const* std::regex::__parse_ERE_dupl_symbol<char const*>(char const*, char const*,
   std::__owns_one_state<char>*, unsigned int, unsigned int) */

byte * __thiscall
std::regex::__parse_ERE_dupl_symbol<char_const*>
          (regex *this,byte *param_1,byte *param_2,long param_3,undefined4 param_4,
          undefined4 param_5)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  byte *pbVar5;
  long lVar6;
  long lVar7;
  byte *pbVar8;
  int local_60;
  int local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (param_1 == param_2) goto LAB_0010c9d8;
  bVar2 = *param_1;
  uVar1 = *(uint *)(this + 0x18) & 0x1f0;
  if (bVar2 < 0x3f) {
    if (bVar2 == 0x2a) {
      if (((param_1 + 1 == param_2) || (uVar1 != 0)) || (param_1[1] != 0x3f)) {
        lVar7 = -1;
        goto LAB_0010c8e4;
      }
      lVar7 = -1;
LAB_0010c89c:
      param_1 = param_1 + 2;
      lVar6 = 0;
    }
    else {
      if (bVar2 != 0x2b) goto LAB_0010c9d8;
      pbVar8 = param_1 + 1;
      if (((pbVar8 == param_2) || (uVar1 != 0)) || (*pbVar8 != 0x3f)) {
        lVar6 = 1;
LAB_0010c8bc:
        lVar7 = -1;
        bVar4 = true;
        param_1 = pbVar8;
        goto LAB_0010c9d4;
      }
      param_1 = param_1 + 2;
      lVar6 = 1;
LAB_0010c7a8:
      lVar7 = -1;
    }
LAB_0010c8a4:
    bVar4 = false;
  }
  else if (bVar2 == 0x3f) {
    if (((param_1 + 1 != param_2) && (uVar1 == 0)) && (param_1[1] == 0x3f)) {
      lVar7 = 1;
      goto LAB_0010c89c;
    }
    lVar7 = 1;
LAB_0010c8e4:
    bVar4 = true;
    lVar6 = 0;
    param_1 = param_1 + 1;
  }
  else {
    if (bVar2 != 0x7b) goto LAB_0010c9d8;
    pbVar5 = __parse_DUP_COUNT<char_const*>(this,param_1 + 1,param_2,&local_5c);
    if (pbVar5 == param_1 + 1) goto LAB_0010ca1c;
    if (pbVar5 == param_2) {
LAB_0010ca20:
                    /* WARNING: Subroutine does not return */
      __throw_regex_error<(std::regex_constants::error_type)8>();
    }
    if (*pbVar5 == 0x2c) {
      pbVar8 = pbVar5 + 1;
      if (pbVar8 == param_2) goto LAB_0010ca1c;
      if (*pbVar8 == 0x7d) {
        pbVar8 = pbVar5 + 2;
        if (((uVar1 == 0) && (pbVar8 != param_2)) && (*pbVar8 == 0x3f)) {
          lVar6 = (long)local_5c;
          param_1 = pbVar5 + 3;
          goto LAB_0010c7a8;
        }
        lVar6 = (long)local_5c;
        goto LAB_0010c8bc;
      }
      local_60 = -1;
      pbVar5 = __parse_DUP_COUNT<char_const*>(this,pbVar8,param_2,&local_60);
      if (((pbVar5 == pbVar8) || (pbVar5 == param_2)) || (*pbVar5 != 0x7d)) goto LAB_0010ca20;
      lVar7 = (long)local_60;
      lVar6 = (long)(int)local_58;
      if (local_60 < (int)local_58) goto LAB_0010ca1c;
      pbVar8 = pbVar5 + 1;
      bVar4 = true;
      param_1 = pbVar8;
      if ((uVar1 == 0) && (pbVar8 != param_2)) {
        bVar4 = pbVar5[1] != 0x3f;
        param_1 = pbVar5 + 2;
        if (bVar4) {
          param_1 = pbVar8;
        }
      }
    }
    else {
      if (*pbVar5 != 0x7d) {
LAB_0010ca1c:
                    /* WARNING: Subroutine does not return */
        __throw_regex_error<(std::regex_constants::error_type)8>();
      }
      param_1 = pbVar5 + 1;
      if (((uVar1 == 0) && (param_1 != param_2)) && (*param_1 == 0x3f)) {
        lVar6 = (long)local_5c;
        param_1 = pbVar5 + 2;
        lVar7 = lVar6;
        goto LAB_0010c8a4;
      }
      lVar6 = (long)local_5c;
      bVar4 = true;
      lVar7 = lVar6;
    }
  }
LAB_0010c9d4:
  __push_loop(this,lVar6,lVar7,param_3,param_4,param_5,bVar4);
LAB_0010c9d8:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}


// ==== 0010ca24  std::regex::__push_word_boundary  size=120

/* std::regex::__push_word_boundary(bool) */

void __thiscall std::regex::__push_word_boundary(regex *this,byte param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)operator_new(0x30);
  lVar2 = *(long *)(*(long *)(this + 0x38) + 8);
  *plVar1 = (long)(PTR_vtable_001197a8 + 0x10);
  plVar1[1] = lVar2;
  std::locale::locale((locale *)(plVar1 + 2),(locale *)this);
  lVar3 = *(long *)(this + 0x10);
  lVar2 = *(long *)(this + 8);
  *(byte *)(plVar1 + 5) = param_1 & 1;
  plVar1[4] = lVar3;
  plVar1[3] = lVar2;
  *(long **)(*(long *)(this + 0x38) + 8) = plVar1;
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
  return;
}


// ==== 0010ca9c  std::regex::__push_lookahead  size=112

/* std::regex::__push_lookahead(std::regex const&, bool, unsigned int) */

void __thiscall
std::regex::__push_lookahead(regex *this,locale *param_1,byte param_2,undefined4 param_3)

{
  __lookahead<char,std::regex_traits<char>> *this_00;
  
  this_00 = (__lookahead<char,std::regex_traits<char>> *)operator_new(0x58);
  __lookahead<char,std::regex_traits<char>>::__lookahead
            (this_00,param_1,param_2 & 1,*(undefined8 *)(*(long *)(this + 0x38) + 8),param_3);
  *(__lookahead<char,std::regex_traits<char>> **)(*(long *)(this + 0x38) + 8) = this_00;
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
  return;
}


// ==== 0010cb0c  std::__owns_one_state<char>::~__owns_one_state  size=44

/* std::__owns_one_state<char>::~__owns_one_state() */

void __thiscall std::__owns_one_state<char>::~__owns_one_state(__owns_one_state<char> *this)

{
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0010cb30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 8) + 8))();
    return;
  }
  return;
}


// ==== 0010cb38  std::__l_anchor<char>::__exec  size=64

/* std::__l_anchor<char>::__exec(std::__state<char>&) const */

void __thiscall std::__l_anchor<char>::__exec(__l_anchor<char> *this,undefined4 *param_1)

{
  if (((*(char *)(param_1 + 0x17) != '\0') && (*(long *)(param_1 + 4) == *(long *)(param_1 + 2))) &&
     ((*(byte *)(param_1 + 0x16) & 1) == 0)) {
    *param_1 = 0xfffffc1e;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 8);
    return;
  }
  *param_1 = 0xfffffc1f;
  *(undefined8 *)(param_1 + 0x14) = 0;
  return;
}


// ==== 0010cb78  std::__r_anchor<char>::__exec  size=56

/* std::__r_anchor<char>::__exec(std::__state<char>&) const */

void __thiscall std::__r_anchor<char>::__exec(__r_anchor<char> *this,undefined4 *param_1)

{
  if ((*(long *)(param_1 + 4) == *(long *)(param_1 + 6)) &&
     ((*(byte *)(param_1 + 0x16) >> 1 & 1) == 0)) {
    *param_1 = 0xfffffc1e;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 8);
    return;
  }
  *param_1 = 0xfffffc1f;
  *(undefined8 *)(param_1 + 0x14) = 0;
  return;
}


// ==== 0010cbb0  std::__word_boundary<char,std::regex_traits<char>>::~__word_boundary  size=92

/* std::__word_boundary<char, std::regex_traits<char> >::~__word_boundary() */

void __thiscall
std::__word_boundary<char,std::regex_traits<char>>::~__word_boundary
          (__word_boundary<char,std::regex_traits<char>> *this)

{
  *(undefined **)this = PTR_vtable_001197a8 + 0x10;
  std::locale::~locale((locale *)(this + 0x10));
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0010cbfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 8) + 8))();
    return;
  }
  return;
}


// ==== 0010cc0c  std::__word_boundary<char,std::regex_traits<char>>::~__word_boundary  size=88

/* std::__word_boundary<char, std::regex_traits<char> >::~__word_boundary() */

void __thiscall
std::__word_boundary<char,std::regex_traits<char>>::~__word_boundary
          (__word_boundary<char,std::regex_traits<char>> *this)

{
  *(undefined **)this = PTR_vtable_001197a8 + 0x10;
  std::locale::~locale((locale *)(this + 0x10));
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 8))();
  }
  operator_delete(this);
  return;
}


// ==== 0010cc64  std::__word_boundary<char,std::regex_traits<char>>::__exec  size=280

/* std::__word_boundary<char, std::regex_traits<char> >::__exec(std::__state<char>&) const */

void __thiscall
std::__word_boundary<char,std::regex_traits<char>>::__exec
          (__word_boundary<char,std::regex_traits<char>> *this,undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  __word_boundary<char,std::regex_traits<char>> _Var3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  pbVar5 = *(byte **)(param_1 + 2);
  pbVar8 = *(byte **)(param_1 + 6);
  if (pbVar5 != pbVar8) {
    pbVar7 = *(byte **)(param_1 + 4);
    if (pbVar7 == pbVar8) {
      if ((*(byte *)(param_1 + 0x16) >> 3 & 1) == 0) {
        bVar1 = pbVar8[-1];
LAB_0010ccdc:
        if (((ulong)bVar1 == 0x5f) ||
           ((-1 < (char)bVar1 &&
            ((*(ulong *)(*(long *)(*(long *)(this + 0x18) + 0x10) + (ulong)bVar1 * 8) & 0x60) != 0))
           )) {
          _Var3 = (__word_boundary<char,std::regex_traits<char>>)0x1;
          goto LAB_0010cd4c;
        }
      }
    }
    else {
      if ((pbVar7 != pbVar5) || (((uint)param_1[0x16] >> 7 & 1) != 0)) {
        bVar2 = pbVar7[-1];
        bVar1 = *pbVar7;
        if (((ulong)bVar2 == 0x5f) ||
           ((-1 < (char)bVar2 &&
            ((*(ulong *)(*(long *)(*(long *)(this + 0x18) + 0x10) + (ulong)bVar2 * 8) & 0x60) != 0))
           )) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
        if ((bVar1 == 0x5f) ||
           ((-1 < (char)bVar1 &&
            ((*(ulong *)(*(long *)(*(long *)(this + 0x18) + 0x10) + (ulong)bVar1 * 8) & 0x60) != 0))
           )) {
          iVar4 = 1;
        }
        else {
          iVar4 = 0;
        }
        _Var3 = (__word_boundary<char,std::regex_traits<char>>)(iVar6 != iVar4);
        goto LAB_0010cd4c;
      }
      if (((uint)param_1[0x16] >> 2 & 1) == 0) {
        bVar1 = *pbVar5;
        goto LAB_0010ccdc;
      }
    }
  }
  _Var3 = (__word_boundary<char,std::regex_traits<char>>)0x0;
LAB_0010cd4c:
  if (this[0x28] == _Var3) {
    *param_1 = 0xfffffc1f;
    *(undefined8 *)(param_1 + 0x14) = 0;
    return;
  }
  *param_1 = 0xfffffc1e;
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010cd7c  std::__lookahead<char,std::regex_traits<char>>::__lookahead  size=140

/* std::__lookahead<char, std::regex_traits<char> >::__lookahead(std::regex const&, bool,
   std::__node<char>*, unsigned int) */

void __thiscall
std::__lookahead<char,std::regex_traits<char>>::__lookahead
          (__lookahead<char,std::regex_traits<char>> *this,locale *param_1,byte param_2,
          undefined8 param_3,undefined4 param_4)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  
  *(undefined **)this = PTR_vtable_001197b0 + 0x10;
  *(undefined8 *)(this + 8) = param_3;
  std::locale::locale((locale *)(this + 0x10),param_1);
  uVar5 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x18) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x28) = uVar5;
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x28);
  lVar4 = *(long *)(param_1 + 0x30);
  *(long *)(this + 0x40) = lVar4;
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
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x50) = param_4;
  this[0x54] = (__lookahead<char,std::regex_traits<char>>)(param_2 & 1);
  *(undefined8 *)(this + 0x48) = uVar5;
  return;
}


// ==== 0010ce08  std::__lookahead<char,std::regex_traits<char>>::~__lookahead  size=104

/* std::__lookahead<char, std::regex_traits<char> >::~__lookahead() */

void __thiscall
std::__lookahead<char,std::regex_traits<char>>::~__lookahead
          (__lookahead<char,std::regex_traits<char>> *this)

{
  *(undefined **)this = PTR_vtable_001197b0 + 0x10;
  shared_ptr<std::__empty_state<char>>::~shared_ptr
            ((shared_ptr<std::__empty_state<char>> *)(this + 0x38));
  std::locale::~locale((locale *)(this + 0x10));
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0010ce60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 8) + 8))();
    return;
  }
  return;
}


// ==== 0010ce70  std::__lookahead<char,std::regex_traits<char>>::~__lookahead  size=100

/* std::__lookahead<char, std::regex_traits<char> >::~__lookahead() */

void __thiscall
std::__lookahead<char,std::regex_traits<char>>::~__lookahead
          (__lookahead<char,std::regex_traits<char>> *this)

{
  *(undefined **)this = PTR_vtable_001197b0 + 0x10;
  shared_ptr<std::__empty_state<char>>::~shared_ptr
            ((shared_ptr<std::__empty_state<char>> *)(this + 0x38));
  std::locale::~locale((locale *)(this + 0x10));
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 8))();
  }
  operator_delete(this);
  return;
}


// ==== 0010ced4  std::__lookahead<char,std::regex_traits<char>>::__exec  size=452

/* std::__lookahead<char, std::regex_traits<char> >::__exec(std::__state<char>&) const */

void __thiscall
std::__lookahead<char,std::regex_traits<char>>::__exec
          (__lookahead<char,std::regex_traits<char>> *this,undefined4 *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 local_60;
  undefined1 local_58;
  undefined8 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_b8 = (void *)0x0;
  local_b0 = (void *)0x0;
  uVar2 = *(undefined8 *)(param_1 + 4);
  local_a0 = *(undefined8 *)(param_1 + 6);
  local_a8 = 0;
  local_90 = 0;
  uStack_98 = local_a0;
  vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::assign
            ((vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>> *)
             &local_b8,(ulong)(*(int *)(this + 0x2c) + 1),&local_a0);
  local_78 = 0;
  local_58 = 1;
  uStack_68 = uStack_98;
  local_70 = local_a0;
  local_60 = local_90;
  if (*(char *)(param_1 + 0x17) == '\0') {
    bVar4 = false;
  }
  else {
    bVar4 = *(ulong *)(param_1 + 4) == *(ulong *)(param_1 + 2);
  }
  local_88 = uVar2;
  uStack_80 = uVar2;
  local_50 = uVar2;
  uVar5 = regex::__match_at_start_ecma<std::allocator<std::sub_match<char_const*>>>
                    ((regex *)(this + 0x10),*(ulong *)(param_1 + 4),*(ulong *)(param_1 + 6),
                     (long *)&local_b8,param_1[0x16] & 0xfff | 0x40,bVar4);
  if ((uint)(byte)this[0x54] == (uVar5 & 1)) {
    *param_1 = 0xfffffc1f;
    *(undefined8 *)(param_1 + 0x14) = 0;
  }
  else {
    *param_1 = 0xfffffc1e;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 8);
    if (1 < (ulong)(((long)local_b0 - (long)local_b8 >> 3) * -0x5555555555555555)) {
      uVar6 = 1;
      uVar5 = 2;
      do {
        puVar7 = (undefined8 *)((long)local_b8 + uVar6 * 0x18);
        puVar9 = (undefined8 *)
                 (*(long *)(param_1 + 8) + (ulong)((uVar5 + *(int *)(this + 0x50)) - 2) * 0x18);
        *puVar9 = *puVar7;
        puVar9[1] = puVar7[1];
        *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(puVar7 + 2);
        uVar8 = ((long)local_b0 - (long)local_b8 >> 3) * -0x5555555555555555;
        uVar1 = (ulong)uVar5;
        uVar6 = (ulong)uVar5;
        uVar5 = uVar5 + 1;
      } while (uVar1 <= uVar8 && uVar8 - uVar1 != 0);
    }
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    operator_delete(local_b8);
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010d098  std::match_results<char_const*,std::allocator<std::sub_match<char_const*>>>::__init  size=112

/* std::match_results<char const*, std::allocator<std::sub_match<char const*> > >::__init(unsigned
   int, char const*, char const*, bool) */

void __thiscall
std::match_results<char_const*,std::allocator<std::sub_match<char_const*>>>::__init
          (match_results<char_const*,std::allocator<std::sub_match<char_const*>>> *this,
          ulong param_2_00,undefined8 param_2,undefined8 param_3,uint param_4)

{
  match_results<char_const*,std::allocator<std::sub_match<char_const*>>> *pmVar1;
  
  pmVar1 = this + 0x18;
  *(undefined8 *)pmVar1 = param_3;
  *(undefined8 *)(this + 0x20) = param_3;
  this[0x28] = (match_results<char_const*,std::allocator<std::sub_match<char_const*>>>)0x0;
  vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::assign
            ((vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>> *)this
             ,param_2_00 & 0xffffffff,(undefined8 *)pmVar1);
  *(undefined8 *)(this + 0x30) = param_2;
  *(undefined8 *)(this + 0x38) = param_2;
  this[0x40] = (match_results<char_const*,std::allocator<std::sub_match<char_const*>>>)0x0;
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(this + 0x48) = *(undefined8 *)pmVar1;
  this[0x58] = this[0x28];
  if ((param_4 & 1) == 0) {
    *(undefined8 *)(this + 0x68) = param_2;
  }
  this[0x60] = (match_results<char_const*,std::allocator<std::sub_match<char_const*>>>)0x1;
  return;
}


// ==== 0010d108  std::regex::__match_at_start_ecma<std::allocator<std::sub_match<char_const*>>>  size=1000

/* bool std::regex::__match_at_start_ecma<std::allocator<std::sub_match<char const*> > >(char
   const*, char const*, std::match_results<char const*, std::allocator<std::sub_match<char const*> >
   >&, std::regex_constants::match_flag_type, bool) const */

undefined4 __thiscall
std::regex::__match_at_start_ecma<std::allocator<std::sub_match<char_const*>>>
          (regex *this,ulong param_1,ulong param_2,long *param_3,uint param_4,byte param_5)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined4 uVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  uint uVar14;
  ulong *local_108;
  ulong *local_100;
  ulong *puStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  ulong uStack_e0;
  ulong local_d8;
  void *pvStack_d0;
  void *local_c8;
  ulong uStack_c0;
  void *local_b8;
  void *pvStack_b0;
  ulong local_a8;
  undefined5 uStack_a0;
  undefined3 uStack_9b;
  undefined4 uStack_98;
  undefined1 uStack_94;
  ulong local_88;
  ulong uStack_80;
  undefined1 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  local_100 = (ulong *)0x0;
  puStack_f8 = (ulong *)0x0;
  local_108 = (ulong *)0x0;
  uVar10 = *(ulong *)(this + 0x28);
  if (uVar10 == 0) {
    uVar9 = 0;
  }
  else {
    local_78 = 0;
    local_f0 = local_f0 & 0xffffffff00000000;
    uStack_e0 = 0;
    uStack_e8 = 0;
    pvStack_d0 = (void *)0x0;
    local_d8 = 0;
    uStack_c0 = 0;
    local_c8 = (void *)0x0;
    pvStack_b0 = (void *)0x0;
    local_b8 = (void *)0x0;
    uStack_a0 = 0;
    uStack_9b = 0;
    local_a8 = 0;
    uStack_98 = 0;
    local_88 = param_2;
    uStack_80 = param_2;
    vector<std::__state<char>,std::allocator<std::__state<char>>>::
    __push_back_slow_path<std::__state<char>>
              ((vector<std::__state<char>,std::allocator<std::__state<char>>> *)&local_108,&local_f0
              );
    if (local_b8 != (void *)0x0) {
      pvStack_b0 = local_b8;
      operator_delete(local_b8);
    }
    if (pvStack_d0 != (void *)0x0) {
      local_c8 = pvStack_d0;
      operator_delete(pvStack_d0);
    }
    *(undefined4 *)(local_100 + -0xc) = 0;
    local_100[-0xb] = param_1;
    local_100[-10] = param_1;
    local_100[-9] = param_2;
    vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::resize
              ((vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>> *)
               (local_100 + -8),(ulong)*(uint *)(this + 0x1c),&local_88);
    vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
    ::resize((vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
              *)(local_100 + -5),(ulong)*(uint *)(this + 0x20));
    local_100[-2] = uVar10;
    uVar14 = 1;
    *(uint *)(local_100 + -1) = param_4;
    *(byte *)((long)local_100 - 4) = param_5 & 1;
    do {
      puVar13 = local_100;
      if (((uVar14 & 0xfff) == 0) && ((int)param_2 - (int)param_1 <= (int)(uVar14 >> 0xc))) {
                    /* WARNING: Subroutine does not return */
        __throw_regex_error<(std::regex_constants::error_type)8>();
      }
      puVar11 = local_100 + -2;
      plVar3 = (long *)*puVar11;
      puVar12 = local_100 + -0xc;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x10))(plVar3,puVar12);
      }
      switch((int)*puVar12) {
      case -1000:
        if ((((param_4 >> 5 & 1) == 0) || (puVar13[-10] != param_1)) &&
           (((param_4 >> 0xc & 1) == 0 || (puVar13[-10] == param_2)))) {
          *(ulong *)*param_3 = param_1;
          *(ulong *)(*param_3 + 8) = puVar13[-10];
          *(undefined1 *)(*param_3 + 0x10) = 1;
          uVar10 = puVar13[-8];
          if (puVar13[-7] != uVar10) {
            uVar2 = 1;
            uVar6 = 0;
            do {
              uVar4 = uVar2;
              puVar5 = (undefined8 *)(uVar10 + uVar6 * 0x18);
              puVar7 = (undefined8 *)(*param_3 + uVar4 * 0x18);
              *puVar7 = *puVar5;
              puVar7[1] = puVar5[1];
              *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(puVar5 + 2);
              uVar10 = puVar13[-8];
              uVar8 = ((long)(puVar13[-7] - uVar10) >> 3) * -0x5555555555555555;
              uVar2 = (ulong)((int)uVar4 + 1);
              uVar6 = uVar4;
            } while (uVar4 <= uVar8 && uVar8 - uVar4 != 0);
          }
          uVar9 = 1;
          goto LAB_0010d4a8;
        }
      case -0x3e1:
        puVar13 = local_100 + -0xc;
        allocator<std::__state<char>>::destroy(&puStack_f8,(long)puVar13);
        local_100 = puVar13;
        break;
      default:
                    /* WARNING: Subroutine does not return */
        __throw_regex_error<(std::regex_constants::error_type)8>();
      case -0x3e3:
      case -0x3e2:
      case -0x3df:
        break;
      case -0x3e0:
        uStack_e8 = puVar13[-0xb];
        local_f0 = *puVar12;
        local_d8 = puVar13[-9];
        uStack_e0 = puVar13[-10];
        vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::vector
                  ((vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>
                    *)&pvStack_d0,(long *)(puVar13 + -8));
        vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
        ::vector((vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
                  *)&local_b8,(long *)(puVar13 + -5));
        uVar10 = *puVar11;
        uStack_98 = (undefined4)((ulong)*(undefined8 *)((long)puVar13 - 0xb) >> 0x18);
        uStack_94 = (undefined1)((ulong)*(undefined8 *)((long)puVar13 - 0xb) >> 0x38);
        uStack_a0 = (undefined5)uVar10;
        uStack_9b = (undefined3)(uVar10 >> 0x28);
        (**(code **)(*(long *)puVar13[-2] + 0x18))((long *)puVar13[-2],1,puVar12);
        (**(code **)(*(long *)CONCAT35(uStack_9b,uStack_a0) + 0x18))
                  ((long *)CONCAT35(uStack_9b,uStack_a0),0,&local_f0);
        if (local_100 < puStack_f8) {
          local_100[5] = 0;
          local_100[6] = 0;
          local_100[4] = 0;
          local_100[1] = uStack_e8;
          *local_100 = local_f0;
          local_100[3] = local_d8;
          local_100[2] = uStack_e0;
          local_100[4] = (ulong)pvStack_d0;
          local_100[5] = (ulong)local_c8;
          local_100[6] = uStack_c0;
          local_100[7] = 0;
          pvStack_d0 = (void *)0x0;
          local_c8 = (void *)0x0;
          uStack_c0 = 0;
          local_100[8] = 0;
          local_100[9] = 0;
          local_100[7] = (ulong)local_b8;
          local_100[8] = (ulong)pvStack_b0;
          local_100[9] = local_a8;
          local_b8 = (void *)0x0;
          pvStack_b0 = (void *)0x0;
          local_a8 = 0;
          *(ulong *)((long)local_100 + 0x55) = CONCAT17(uStack_94,CONCAT43(uStack_98,uStack_9b));
          local_100[10] = CONCAT35(uStack_9b,uStack_a0);
          local_100 = local_100 + 0xc;
        }
        else {
          vector<std::__state<char>,std::allocator<std::__state<char>>>::
          __push_back_slow_path<std::__state<char>>
                    ((vector<std::__state<char>,std::allocator<std::__state<char>>> *)&local_108,
                     &local_f0);
          if (local_b8 != (void *)0x0) {
            pvStack_b0 = local_b8;
            operator_delete(local_b8);
          }
        }
        if (pvStack_d0 != (void *)0x0) {
          local_c8 = pvStack_d0;
          operator_delete(pvStack_d0);
        }
      }
      uVar14 = uVar14 + 1;
    } while (local_108 != local_100);
    uVar9 = 0;
  }
LAB_0010d4a8:
  __vector_base<std::__state<char>,std::allocator<std::__state<char>>>::~__vector_base
            ((__vector_base<std::__state<char>,std::allocator<std::__state<char>>> *)&local_108);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d4f0  std::vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::assign  size=360

/* std::vector<std::sub_match<char const*>, std::allocator<std::sub_match<char const*> >
   >::assign(unsigned long, std::sub_match<char const*> const&) */

void __thiscall
std::vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::assign
          (vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>> *this,
          ulong param_1,undefined8 *param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  lVar4 = *(long *)(this + 0x10);
  puVar2 = *(undefined8 **)this;
  if ((ulong)((lVar4 - (long)puVar2 >> 3) * -0x5555555555555555) < param_1) {
    if (puVar2 != (undefined8 *)0x0) {
      *(undefined8 **)(this + 8) = puVar2;
      operator_delete(puVar2);
      lVar4 = 0;
      *(undefined8 *)this = 0;
      *(undefined8 *)(this + 8) = 0;
      *(undefined8 *)(this + 0x10) = 0;
    }
    if (0xaaaaaaaaaaaaaaa < param_1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    uVar3 = 0xaaaaaaaaaaaaaaa;
    if (((ulong)((lVar4 >> 3) * -0x5555555555555555) < 0x555555555555555) &&
       (uVar5 = (lVar4 >> 3) * 0x5555555555555556, uVar3 = param_1, param_1 <= uVar5)) {
      uVar3 = uVar5;
    }
    __vallocate(this,uVar3);
    puVar2 = *(undefined8 **)(this + 8);
    do {
      uVar7 = param_2[1];
      uVar6 = *param_2;
      param_1 = param_1 - 1;
      puVar2[2] = param_2[2];
      puVar2[1] = uVar7;
      *puVar2 = uVar6;
      puVar2 = (undefined8 *)(*(long *)(this + 8) + 0x18);
      *(undefined8 **)(this + 8) = puVar2;
    } while (param_1 != 0);
  }
  else {
    uVar5 = (*(long *)(this + 8) - (long)puVar2 >> 3) * -0x5555555555555555;
    uVar3 = uVar5;
    if (param_1 <= uVar5) {
      uVar3 = param_1;
    }
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(param_2 + 2);
      puVar2 = puVar2 + 3;
    }
    lVar4 = uVar5 - param_1;
    if (uVar5 < param_1) {
      puVar2 = *(undefined8 **)(this + 8);
      do {
        uVar7 = param_2[1];
        uVar6 = *param_2;
        bVar1 = lVar4 != -1;
        lVar4 = lVar4 + 1;
        puVar2[2] = param_2[2];
        puVar2[1] = uVar7;
        *puVar2 = uVar6;
        puVar2 = (undefined8 *)(*(long *)(this + 8) + 0x18);
        *(undefined8 **)(this + 8) = puVar2;
      } while (bVar1);
    }
    else {
      *(ulong *)(this + 8) = *(long *)this + param_1 * 0x18;
    }
  }
  return;
}


// ==== 0010d658  std::vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::__vallocate  size=80

/* std::vector<std::sub_match<char const*>, std::allocator<std::sub_match<char const*> >
   >::__vallocate(unsigned long) */

void __thiscall
std::vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::__vallocate
          (vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>> *this,
          ulong param_1)

{
  void *pvVar1;
  
  if (param_1 < 0xaaaaaaaaaaaaaab) {
    pvVar1 = operator_new(param_1 * 0x18);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 0x18);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 0010d6a8  std::vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::resize  size=60

/* std::vector<std::sub_match<char const*>, std::allocator<std::sub_match<char const*> >
   >::resize(unsigned long, std::sub_match<char const*> const&) */

void __thiscall
std::vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::resize
          (vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>> *this,
          ulong param_1,undefined8 *param_2)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar2 = lVar1 * -0x5555555555555555;
  if (uVar2 < param_1) {
    __append(this,param_1 + lVar1 * 0x5555555555555555,param_2);
    return;
  }
  if (uVar2 >= param_1 && uVar2 - param_1 != 0) {
    *(ulong *)(this + 8) = *(long *)this + param_1 * 0x18;
  }
  return;
}


// ==== 0010d6e4  std::vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>::resize  size=44

/* std::vector<std::pair<unsigned long, char const*>, std::allocator<std::pair<unsigned long, char
   const*> > >::resize(unsigned long) */

void __thiscall
std::
vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>::
resize(vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
       *this,ulong param_1)

{
  ulong uVar1;
  
  uVar1 = *(long *)(this + 8) - *(long *)this >> 4;
  if (uVar1 < param_1) {
    __append(this,param_1 - uVar1);
    return;
  }
  if (param_1 < uVar1) {
    *(ulong *)(this + 8) = *(long *)this + param_1 * 0x10;
  }
  return;
}


// ==== 0010d710  std::vector<std::__state<char>,std::allocator<std::__state<char>>>::__push_back_slow_path<std::__state<char>>  size=336

/* void std::vector<std::__state<char>, std::allocator<std::__state<char> >
   >::__push_back_slow_path<std::__state<char> >(std::__state<char>&&) */

void __thiscall
std::vector<std::__state<char>,std::allocator<std::__state<char>>>::
__push_back_slow_path<std::__state<char>>
          (vector<std::__state<char>,std::allocator<std::__state<char>>> *this,undefined8 *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  __split_buffer<std::__state<char>,std::allocator<std::__state<char>>&> a_Stack_60 [16];
  undefined8 *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar3 = (*(long *)(this + 8) - *(long *)this >> 5) * -0x5555555555555555;
  uVar1 = lVar3 + 1;
  if (0x2aaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar7 = *(long *)(this + 0x10) - *(long *)this >> 5;
  uVar5 = 0x2aaaaaaaaaaaaaa;
  if (((ulong)(lVar7 * -0x5555555555555555) < 0x155555555555555) &&
     (uVar4 = lVar7 * 0x5555555555555556, uVar5 = uVar1, uVar1 <= uVar4)) {
    uVar5 = uVar4;
  }
  __split_buffer<std::__state<char>,std::allocator<std::__state<char>>&>::__split_buffer
            (a_Stack_60,uVar5,lVar3,this + 0x10);
  uVar8 = param_1[1];
  uVar6 = *param_1;
  uVar10 = param_1[3];
  uVar9 = param_1[2];
  local_50[5] = 0;
  local_50[6] = 0;
  local_50[1] = uVar8;
  *local_50 = uVar6;
  local_50[3] = uVar10;
  local_50[2] = uVar9;
  local_50[4] = 0;
  local_50[4] = param_1[4];
  local_50[5] = param_1[5];
  local_50[6] = param_1[6];
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  local_50[7] = 0;
  local_50[8] = 0;
  local_50[9] = 0;
  local_50[7] = param_1[7];
  local_50[8] = param_1[8];
  local_50[9] = param_1[9];
  uVar6 = param_1[10];
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined8 *)((long)local_50 + 0x55) = *(undefined8 *)((long)param_1 + 0x55);
  local_50[10] = uVar6;
  local_50 = local_50 + 0xc;
  __swap_out_circular_buffer(this,(undefined8 *)a_Stack_60);
  __split_buffer<std::__state<char>,std::allocator<std::__state<char>>&>::~__split_buffer
            (a_Stack_60);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010d860  std::__split_buffer<std::__state<char>,std::allocator<std::__state<char>>&>::__split_buffer  size=116

/* std::__split_buffer<std::__state<char>, std::allocator<std::__state<char>
   >&>::__split_buffer(unsigned long, unsigned long, std::allocator<std::__state<char> >&) */

void __thiscall
std::__split_buffer<std::__state<char>,std::allocator<std::__state<char>>&>::__split_buffer
          (__split_buffer<std::__state<char>,std::allocator<std::__state<char>>&> *this,
          ulong param_1,long param_2,undefined8 param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x2aaaaaaaaaaaaaa < param_1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 * 0x60);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x60);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x60);
  return;
}


// ==== 0010d8d4  std::vector<std::__state<char>,std::allocator<std::__state<char>>>::__swap_out_circular_buffer  size=100

/* std::vector<std::__state<char>, std::allocator<std::__state<char> >
   >::__swap_out_circular_buffer(std::__split_buffer<std::__state<char>,
   std::allocator<std::__state<char> >&>&) */

void __thiscall
std::vector<std::__state<char>,std::allocator<std::__state<char>>>::__swap_out_circular_buffer
          (vector<std::__state<char>,std::allocator<std::__state<char>>> *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  allocator_traits<std::allocator<std::__state<char>>>::__construct_backward<std::__state<char>*>
            (this + 0x10,*(long *)this,*(long *)(this + 8),param_1 + 1);
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = param_1[1];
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


// ==== 0010d938  std::__split_buffer<std::__state<char>,std::allocator<std::__state<char>>&>::~__split_buffer  size=52

/* std::__split_buffer<std::__state<char>, std::allocator<std::__state<char> >&>::~__split_buffer()
    */

void __thiscall
std::__split_buffer<std::__state<char>,std::allocator<std::__state<char>>&>::~__split_buffer
          (__split_buffer<std::__state<char>,std::allocator<std::__state<char>>&> *this)

{
  clear(this);
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0010d96c  std::allocator_traits<std::allocator<std::__state<char>>>::__construct_backward<std::__state<char>*>  size=144

/* void std::allocator_traits<std::allocator<std::__state<char> >
   >::__construct_backward<std::__state<char>*>(std::allocator<std::__state<char> >&,
   std::__state<char>*, std::__state<char>*, std::__state<char>*&) */

void std::allocator_traits<std::allocator<std::__state<char>>>::
     __construct_backward<std::__state<char>*>
               (undefined8 param_1,long param_2,long param_3,long *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_3 != param_2) {
    lVar2 = *param_4;
    do {
      uVar4 = *(undefined8 *)(param_3 + -0x58);
      uVar3 = *(undefined8 *)(param_3 + -0x60);
      uVar6 = *(undefined8 *)(param_3 + -0x48);
      uVar5 = *(undefined8 *)(param_3 + -0x50);
      *(undefined8 *)(lVar2 + -0x38) = 0;
      *(undefined8 *)(lVar2 + -0x30) = 0;
      *(undefined8 *)(lVar2 + -0x40) = 0;
      *(undefined8 *)(lVar2 + -0x58) = uVar4;
      *(undefined8 *)(lVar2 + -0x60) = uVar3;
      *(undefined8 *)(lVar2 + -0x48) = uVar6;
      *(undefined8 *)(lVar2 + -0x50) = uVar5;
      *(undefined8 *)(lVar2 + -0x40) = *(undefined8 *)(param_3 + -0x40);
      *(undefined8 *)(lVar2 + -0x38) = *(undefined8 *)(param_3 + -0x38);
      *(undefined8 *)(lVar2 + -0x30) = *(undefined8 *)(param_3 + -0x30);
      *(undefined8 *)(param_3 + -0x40) = 0;
      *(undefined8 *)(param_3 + -0x38) = 0;
      *(undefined8 *)(param_3 + -0x30) = 0;
      *(undefined8 *)(lVar2 + -0x28) = 0;
      *(undefined8 *)(lVar2 + -0x20) = 0;
      *(undefined8 *)(lVar2 + -0x18) = 0;
      *(undefined8 *)(lVar2 + -0x28) = *(undefined8 *)(param_3 + -0x28);
      *(undefined8 *)(lVar2 + -0x20) = *(undefined8 *)(param_3 + -0x20);
      *(undefined8 *)(lVar2 + -0x18) = *(undefined8 *)(param_3 + -0x18);
      uVar3 = *(undefined8 *)(param_3 + -0x10);
      puVar1 = (undefined8 *)(param_3 + -0xb);
      *(undefined8 *)(param_3 + -0x28) = 0;
      *(undefined8 *)(param_3 + -0x20) = 0;
      *(undefined8 *)(param_3 + -0x18) = 0;
      param_3 = param_3 + -0x60;
      *(undefined8 *)(lVar2 + -0xb) = *puVar1;
      *(undefined8 *)(lVar2 + -0x10) = uVar3;
      lVar2 = *param_4 + -0x60;
      *param_4 = lVar2;
    } while (param_2 != param_3);
  }
  return;
}


// ==== 0010d9fc  std::__split_buffer<std::__state<char>,std::allocator<std::__state<char>>&>::clear  size=68

/* std::__split_buffer<std::__state<char>, std::allocator<std::__state<char> >&>::clear() */

void __thiscall
std::__split_buffer<std::__state<char>,std::allocator<std::__state<char>>&>::clear
          (__split_buffer<std::__state<char>,std::allocator<std::__state<char>>&> *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != lVar1) {
    *(long *)(this + 0x10) = lVar2 + -0x60;
    allocator<std::__state<char>>::destroy(*(undefined8 *)(this + 0x20),lVar2 + -0x60);
    lVar2 = *(long *)(this + 0x10);
  }
  return;
}


// ==== 0010da40  std::allocator<std::__state<char>>::destroy  size=68

/* std::allocator<std::__state<char> >::destroy(std::__state<char>*) */

void __thiscall std::allocator<std::__state<char>>::destroy(undefined8 param_1_00,long param_2)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_2 + 0x38);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_2 + 0x40) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_2 + 0x20);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_2 + 0x28) = pvVar1;
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0010da84  std::vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::__append  size=376

/* std::vector<std::sub_match<char const*>, std::allocator<std::sub_match<char const*> >
   >::__append(unsigned long, std::sub_match<char const*> const&) */

void __thiscall
std::vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::__append
          (vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>> *this,
          ulong param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  void *local_60;
  long local_58;
  undefined8 *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  puVar5 = *(undefined8 **)(this + 8);
  if ((ulong)((*(long *)(this + 0x10) - (long)puVar5 >> 3) * -0x5555555555555555) < param_1) {
    lVar4 = ((long)puVar5 - *(long *)this >> 3) * -0x5555555555555555;
    uVar1 = lVar4 + param_1;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar6 = *(long *)(this + 0x10) - *(long *)this >> 3;
    uVar3 = 0xaaaaaaaaaaaaaaa;
    if (((ulong)(lVar6 * -0x5555555555555555) < 0x555555555555555) &&
       (uVar7 = lVar6 * 0x5555555555555556, uVar3 = uVar1, uVar1 <= uVar7)) {
      uVar3 = uVar7;
    }
    __split_buffer<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>&>::
    __split_buffer((__split_buffer<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>&>
                    *)&local_60,uVar3,lVar4,this + 0x10);
    do {
      uVar9 = param_2[1];
      uVar8 = *param_2;
      param_1 = param_1 - 1;
      local_50[2] = param_2[2];
      local_50[1] = uVar9;
      *local_50 = uVar8;
      local_50 = local_50 + 3;
    } while (param_1 != 0);
    __swap_out_circular_buffer(this,&local_60);
    if ((long)local_50 - local_58 != 0) {
      local_50 = local_50 + ((((long)local_50 - local_58) - 0x18U) / 0x18 ^ 0xffffffffffffffff) * 3;
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
  }
  else {
    do {
      uVar9 = param_2[1];
      uVar8 = *param_2;
      param_1 = param_1 - 1;
      puVar5[2] = param_2[2];
      puVar5[1] = uVar9;
      *puVar5 = uVar8;
      puVar5 = (undefined8 *)(*(long *)(this + 8) + 0x18);
      *(undefined8 **)(this + 8) = puVar5;
    } while (param_1 != 0);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010dbfc  std::__split_buffer<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>&>::__split_buffer  size=116

/* std::__split_buffer<std::sub_match<char const*>, std::allocator<std::sub_match<char const*>
   >&>::__split_buffer(unsigned long, unsigned long, std::allocator<std::sub_match<char const*> >&)
    */

void __thiscall
std::__split_buffer<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>&>::
__split_buffer(__split_buffer<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>&>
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


// ==== 0010dc70  std::vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::__swap_out_circular_buffer  size=120

/* std::vector<std::sub_match<char const*>, std::allocator<std::sub_match<char const*> >
   >::__swap_out_circular_buffer(std::__split_buffer<std::sub_match<char const*>,
   std::allocator<std::sub_match<char const*> >&>&) */

void __thiscall
std::vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::
__swap_out_circular_buffer
          (vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>> *this,
          undefined8 *param_1)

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


// ==== 0010dce8  std::vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>::__append  size=336

/* std::vector<std::pair<unsigned long, char const*>, std::allocator<std::pair<unsigned long, char
   const*> > >::__append(unsigned long) */

void __thiscall
std::
vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>::
__append(vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
         *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *local_58;
  vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
  *pvStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar3 = *(undefined8 **)(this + 8);
  if (param_1 <= (ulong)(*(long *)(this + 0x10) - (long)puVar3 >> 4)) {
    do {
      *puVar3 = 0;
      puVar3[1] = 0;
      param_1 = param_1 - 1;
      puVar3 = (undefined8 *)(*(long *)(this + 8) + 0x10);
      *(undefined8 **)(this + 8) = puVar3;
    } while (param_1 != 0);
    goto LAB_0010ddfc;
  }
  pvStack_50 = this + 0x10;
  lVar1 = (long)puVar3 - *(long *)this >> 4;
  uVar6 = param_1 + lVar1;
  if (uVar6 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar4 = *(long *)(this + 0x10) - *(long *)this;
  if ((ulong)(lVar4 >> 4) < 0x7ffffffffffffff) {
    uVar5 = lVar4 >> 3;
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    local_58 = (void *)0x0;
    if (uVar6 != 0) {
      if (uVar6 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_0010dd90;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar6 = 0xfffffffffffffff;
LAB_0010dd90:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar6 << 4);
  }
  local_58 = (void *)((long)local_70 + uVar6 * 0x10);
  local_68 = (undefined8 *)((long)local_70 + lVar1 * 0x10);
  puVar3 = local_68;
  do {
    local_60 = puVar3 + 2;
    *puVar3 = 0;
    puVar3[1] = 0;
    param_1 = param_1 - 1;
    puVar3 = local_60;
  } while (param_1 != 0);
  __swap_out_circular_buffer(this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 0x10U >> 4 ^ 0xffffffffffffffff) * 2;
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
LAB_0010ddfc:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010de38  std::vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>::__swap_out_circular_buffer  size=120

/* std::vector<std::pair<unsigned long, char const*>, std::allocator<std::pair<unsigned long, char
   const*> > >::__swap_out_circular_buffer(std::__split_buffer<std::pair<unsigned long, char
   const*>, std::allocator<std::pair<unsigned long, char const*> >&>&) */

void __thiscall
std::
vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>::
__swap_out_circular_buffer
          (vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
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


// ==== 0010deb0  std::vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::vector  size=128

/* std::vector<std::sub_match<char const*>, std::allocator<std::sub_match<char const*> >
   >::vector(std::vector<std::sub_match<char const*>, std::allocator<std::sub_match<char const*> > >
   const&) */

void __thiscall
std::vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::vector
          (vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>> *this,
          long *param_1)

{
  size_t __n;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1[1] - *param_1 != 0) {
    __vallocate(this,(param_1[1] - *param_1 >> 3) * -0x5555555555555555);
    __n = param_1[1] - *param_1;
    if (0 < (long)__n) {
      memcpy(*(void **)(this + 8),(void *)*param_1,__n);
      *(ulong *)(this + 8) = *(long *)(this + 8) + (__n / 0x18) * 0x18;
    }
  }
  return;
}


// ==== 0010df30  std::vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>::vector  size=100

/* std::vector<std::pair<unsigned long, char const*>, std::allocator<std::pair<unsigned long, char
   const*> > >::vector(std::vector<std::pair<unsigned long, char const*>,
   std::allocator<std::pair<unsigned long, char const*> > > const&) */

void __thiscall
std::
vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>::
vector(vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
       *this,long *param_1)

{
  size_t __n;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1[1] - *param_1 != 0) {
    __vallocate(this,param_1[1] - *param_1 >> 4);
    __n = param_1[1] - *param_1;
    if (0 < (long)__n) {
      memcpy(*(void **)(this + 8),(void *)*param_1,__n);
      *(size_t *)(this + 8) = *(long *)(this + 8) + __n;
    }
  }
  return;
}


// ==== 0010df94  std::vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>::__vallocate  size=68

/* std::vector<std::pair<unsigned long, char const*>, std::allocator<std::pair<unsigned long, char
   const*> > >::__vallocate(unsigned long) */

void __thiscall
std::
vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>::
__vallocate(vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
            *this,ulong param_1)

{
  void *pvVar1;
  
  if (param_1 >> 0x3c == 0) {
    pvVar1 = operator_new(param_1 << 4);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 0x10);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 0010dfd8  std::__vector_base<std::__state<char>,std::allocator<std::__state<char>>>::~__vector_base  size=116

/* std::__vector_base<std::__state<char>, std::allocator<std::__state<char> > >::~__vector_base() */

void __thiscall
std::__vector_base<std::__state<char>,std::allocator<std::__state<char>>>::~__vector_base
          (__vector_base<std::__state<char>,std::allocator<std::__state<char>>> *this)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = *(void **)this;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  pvVar2 = *(void **)(this + 8);
  pvVar1 = pvVar3;
  if (pvVar2 != pvVar3) {
    do {
      pvVar2 = (void *)((long)pvVar2 + -0x60);
      allocator<std::__state<char>>::destroy(this + 0x10,(long)pvVar2);
    } while (pvVar3 != pvVar2);
    pvVar1 = *(void **)this;
  }
  *(void **)(this + 8) = pvVar3;
  operator_delete(pvVar1);
  return;
}


// ==== 0010e04c  std::regex::__parse_atom_escape<char_const*>  size=160

/* char const* std::regex::__parse_atom_escape<char const*>(char const*, char const*) */

byte * __thiscall
std::regex::__parse_atom_escape<char_const*>(regex *this,byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = param_1;
  if ((param_1 != param_2) && (*param_1 == 0x5c)) {
    pbVar1 = param_1 + 1;
    if (pbVar1 == param_2) {
                    /* WARNING: Subroutine does not return */
      __throw_regex_error<(std::regex_constants::error_type)8>();
    }
    pbVar2 = __parse_decimal_escape<char_const*>(this,pbVar1,param_2);
    if (((pbVar2 == pbVar1) &&
        (pbVar2 = __parse_character_class_escape<char_const*>(this,pbVar1,param_2), pbVar2 == pbVar1
        )) && (pbVar3 = __parse_character_escape<char_const*>(this,pbVar1,param_2,(string *)0x0),
              pbVar2 = param_1, pbVar3 != pbVar1)) {
      pbVar2 = pbVar3;
    }
  }
  return pbVar2;
}


// ==== 0010e0ec  std::regex::__parse_bracket_expression<char_const*>  size=268

/* char const* std::regex::__parse_bracket_expression<char const*>(char const*, char const*) */

__bracket_expression<char,std::regex_traits<char>> * __thiscall
std::regex::__parse_bracket_expression<char_const*>
          (regex *this,__bracket_expression<char,std::regex_traits<char>> *param_1,
          __bracket_expression<char,std::regex_traits<char>> *param_2)

{
  __bracket_expression<char,std::regex_traits<char>> *this_00;
  __bracket_expression<char,std::regex_traits<char>> *p_Var1;
  __bracket_expression<char,std::regex_traits<char>> *p_Var2;
  
  if ((param_1 == param_2) || (*param_1 != (__bracket_expression<char,std::regex_traits<char>>)0x5b)
     ) {
    return param_1;
  }
  if (param_1 + 1 != param_2) {
    p_Var1 = param_1 + 2;
    if (param_1[1] != (__bracket_expression<char,std::regex_traits<char>>)0x5e) {
      p_Var1 = param_1 + 1;
    }
    this_00 = __start_matching_list
                        (this,param_1[1] == (__bracket_expression<char,std::regex_traits<char>>)0x5e
                        );
    if (p_Var1 != param_2) {
      if (((*(ushort *)(this + 0x18) & 0x1f0) != 0) &&
         (*p_Var1 == (__bracket_expression<char,std::regex_traits<char>>)0x5d)) {
        __bracket_expression<char,std::regex_traits<char>>::__add_char(this_00,0x5d);
        p_Var1 = p_Var1 + 1;
      }
      if (p_Var1 != param_2) {
        do {
          p_Var2 = p_Var1;
          p_Var1 = __parse_expression_term<char_const*>(this,p_Var2,param_2,this_00);
        } while (p_Var1 != p_Var2);
        if (p_Var2 != param_2) {
          if (*p_Var2 == (__bracket_expression<char,std::regex_traits<char>>)0x2d) {
            __bracket_expression<char,std::regex_traits<char>>::__add_char(this_00,0x2d);
            p_Var2 = p_Var2 + 1;
          }
          if ((p_Var2 != param_2) &&
             (*p_Var2 == (__bracket_expression<char,std::regex_traits<char>>)0x5d)) {
            return p_Var2 + 1;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __throw_regex_error<(std::regex_constants::error_type)8>();
}


// ==== 0010e1f8  std::regex::__push_begin_marked_subexpression  size=100

/* std::regex::__push_begin_marked_subexpression() */

void __thiscall std::regex::__push_begin_marked_subexpression(regex *this)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  if (((byte)this[0x18] >> 1 & 1) == 0) {
    plVar2 = (long *)operator_new(0x18);
    iVar1 = *(int *)(this + 0x1c);
    lVar3 = *(long *)(this + 0x38);
    *(int *)(this + 0x1c) = iVar1 + 1;
    lVar4 = *(long *)(lVar3 + 8);
    *(int *)(plVar2 + 2) = iVar1 + 1;
    *plVar2 = (long)(PTR_vtable_001197b8 + 0x10);
    plVar2[1] = lVar4;
    *(long **)(lVar3 + 8) = plVar2;
    *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
  }
  return;
}


// ==== 0010e25c  std::regex::__push_end_marked_subexpression  size=92

/* std::regex::__push_end_marked_subexpression(unsigned int) */

void __thiscall std::regex::__push_end_marked_subexpression(regex *this,undefined4 param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  if (((byte)this[0x18] >> 1 & 1) == 0) {
    plVar2 = (long *)operator_new(0x18);
    puVar1 = PTR_vtable_001197c0;
    lVar3 = *(long *)(this + 0x38);
    lVar4 = *(long *)(lVar3 + 8);
    *(undefined4 *)(plVar2 + 2) = param_1;
    *plVar2 = (long)(puVar1 + 0x10);
    plVar2[1] = lVar4;
    *(long **)(lVar3 + 8) = plVar2;
    *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
  }
  return;
}


// ==== 0010e2b8  std::regex::__parse_pattern_character<char_const*>  size=104

/* char const* std::regex::__parse_pattern_character<char const*>(char const*, char const*) */

byte * __thiscall
std::regex::__parse_pattern_character<char_const*>(regex *this,byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  
  if (param_1 != param_2) {
    bVar1 = *param_1;
    uVar2 = bVar1 - 0x24;
    if (((0x3a < uVar2) || ((1L << ((ulong)uVar2 & 0x3f) & 0x7800000080004f1U) == 0)) &&
       (2 < bVar1 - 0x7b)) {
      __push_char(this,(uint)bVar1);
      param_1 = param_1 + 1;
    }
  }
  return param_1;
}


// ==== 0010e320  std::regex::__parse_decimal_escape<char_const*>  size=188

/* char const* std::regex::__parse_decimal_escape<char const*>(char const*, char const*) */

byte * __thiscall
std::regex::__parse_decimal_escape<char_const*>(regex *this,byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  if (param_1 != param_2) {
    uVar2 = *param_1 - 0x30;
    if (uVar2 == 0) {
      __push_char(this,0);
      return param_1 + 1;
    }
    if (8 < *param_1 - 0x31) {
      return param_1;
    }
    pbVar3 = param_1 + 1;
    param_1 = param_2;
    if (pbVar3 != param_2) {
      do {
        bVar1 = *pbVar3;
        param_1 = pbVar3;
        if (9 < bVar1 - 0x30) break;
        if (0x19999998 < uVar2) goto LAB_0010e3d8;
        pbVar3 = pbVar3 + 1;
        uVar2 = ((uint)bVar1 + uVar2 * 10) - 0x30;
        param_1 = param_2;
      } while (param_2 != pbVar3);
      if (uVar2 == 0) goto LAB_0010e3d8;
    }
    if (*(uint *)(this + 0x1c) < uVar2) {
LAB_0010e3d8:
                    /* WARNING: Subroutine does not return */
      __throw_regex_error<(std::regex_constants::error_type)8>();
    }
    __push_back_ref(this,uVar2);
  }
  return param_1;
}


// ==== 0010e3dc  std::regex::__parse_character_class_escape<char_const*>  size=200

/* char const* std::regex::__parse_character_class_escape<char const*>(char const*, char const*) */

byte * __thiscall
std::regex::__parse_character_class_escape<char_const*>(regex *this,byte *param_1,byte *param_2)

{
  __bracket_expression<char,std::regex_traits<char>> *p_Var1;
  byte bVar2;
  ushort uVar3;
  
  if (param_1 == param_2) {
    return param_1;
  }
  bVar2 = *param_1;
  if (bVar2 < 100) {
    if (bVar2 == 0x44) {
      bVar2 = 1;
      goto LAB_0010e444;
    }
    if (bVar2 != 0x53) {
      if (bVar2 != 0x57) {
        return param_1;
      }
      bVar2 = 1;
      goto LAB_0010e460;
    }
    bVar2 = 1;
LAB_0010e480:
    p_Var1 = __start_matching_list(this,bVar2);
    uVar3 = *(ushort *)(p_Var1 + 0xa0) | 1;
  }
  else {
    if (bVar2 == 0x77) {
      bVar2 = 0;
LAB_0010e460:
      p_Var1 = __start_matching_list(this,bVar2);
      *(ushort *)(p_Var1 + 0xa0) = *(ushort *)(p_Var1 + 0xa0) | 0x60;
      __bracket_expression<char,std::regex_traits<char>>::__add_char(p_Var1,0x5f);
      goto LAB_0010e490;
    }
    if (bVar2 == 0x73) {
      bVar2 = 0;
      goto LAB_0010e480;
    }
    if (bVar2 != 100) {
      return param_1;
    }
    bVar2 = 0;
LAB_0010e444:
    p_Var1 = __start_matching_list(this,bVar2);
    uVar3 = *(ushort *)(p_Var1 + 0xa0) | 0x40;
  }
  *(ushort *)(p_Var1 + 0xa0) = uVar3;
LAB_0010e490:
  return param_1 + 1;
}


// ==== 0010e4a4  std::regex::__parse_character_escape<char_const*>  size=668

/* char const* std::regex::__parse_character_escape<char const*>(char const*, char const*,
   std::string*) */

byte * __thiscall
std::regex::__parse_character_escape<char_const*>
          (regex *this,byte *param_1,byte *param_2,string *param_3)

{
  byte bVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == param_2) {
    return param_1;
  }
  bVar1 = *param_1;
  uVar2 = (ulong)bVar1;
  if (bVar1 < 0x66) {
    if (bVar1 != 0x30) {
      if (bVar1 == 99) {
        if ((param_1 + 1 != param_2) &&
           (uVar3 = (uint)param_1[1], ((uVar3 & 0xffffffdf) - 0x41 & 0xff) < 0x1a)) {
          uVar3 = uVar3 & 0x1f;
          if (param_3 == (string *)0x0) {
            __push_char(this,uVar3);
          }
          else {
            std::string::operator=(param_3,(char)uVar3);
          }
          return param_1 + 2;
        }
        goto LAB_0010e73c;
      }
      if (bVar1 == 0x5f) goto LAB_0010e73c;
      goto switchD_0010e4e8_caseD_6f;
    }
    if (param_3 != (string *)0x0) {
      bVar1 = 0;
      goto LAB_0010e5f8;
    }
    uVar2 = 0;
    goto LAB_0010e614;
  }
  switch(bVar1) {
  case 0x6e:
    uVar2 = 10;
    break;
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x73:
  case 0x77:
switchD_0010e4e8_caseD_6f:
    if ((-1 < (char)bVar1) &&
       ((*(ulong *)(*(long *)(*(long *)(this + 8) + 0x10) + uVar2 * 8) & 0x60) != 0))
    goto LAB_0010e73c;
    if (param_3 == (string *)0x0) goto LAB_0010e614;
    goto LAB_0010e5f8;
  case 0x72:
    uVar2 = 0xd;
    break;
  case 0x74:
    uVar2 = 9;
    break;
  case 0x75:
    if (param_1 + 1 == param_2) goto LAB_0010e73c;
    bVar1 = param_1[1];
    if (((bVar1 & 0xf8) == 0x30) || ((bVar1 & 0xfe) == 0x38)) {
      if (bVar1 == 0x2f) goto LAB_0010e73c;
    }
    else if (5 < (byte)((bVar1 | 0x20) + 0x9f)) goto LAB_0010e73c;
    param_1 = param_1 + 2;
    if (param_1 == param_2) goto LAB_0010e73c;
    bVar1 = *param_1;
    if (((bVar1 & 0xf8) == 0x30) || ((bVar1 & 0xfe) == 0x38)) {
      if (bVar1 == 0x2f) goto LAB_0010e73c;
    }
    else if (5 < (byte)((bVar1 | 0x20) + 0x9f)) goto LAB_0010e73c;
  case 0x78:
    if (param_1 + 1 != param_2) {
      bVar1 = param_1[1];
      if (((bVar1 & 0xf8) == 0x30) || ((bVar1 & 0xfe) == 0x38)) {
        iVar4 = bVar1 - 0x30;
        if (iVar4 == -1) goto LAB_0010e73c;
      }
      else {
        uVar3 = bVar1 | 0x20;
        if (5 < (uVar3 - 0x61 & 0xff)) goto LAB_0010e73c;
        iVar4 = uVar3 - 0x57;
      }
      if (param_1 + 2 != param_2) {
        bVar1 = param_1[2];
        if (((bVar1 & 0xf8) == 0x30) || ((bVar1 & 0xfe) == 0x38)) {
          iVar5 = bVar1 - 0x30;
          if (iVar5 != -1) goto LAB_0010e710;
        }
        else {
          uVar3 = bVar1 | 0x20;
          if ((uVar3 - 0x61 & 0xff) < 6) {
            iVar5 = uVar3 - 0x57;
LAB_0010e710:
            iVar5 = iVar5 + iVar4 * 0x10;
            if (param_3 == (string *)0x0) {
              __push_char(this,iVar5);
            }
            else {
              std::string::operator=(param_3,(char)iVar5);
            }
            return param_1 + 3;
          }
        }
      }
    }
LAB_0010e73c:
                    /* WARNING: Subroutine does not return */
    __throw_regex_error<(std::regex_constants::error_type)8>();
  case 0x76:
    uVar2 = 0xb;
    break;
  default:
    if (bVar1 != 0x66) goto switchD_0010e4e8_caseD_6f;
    uVar2 = 0xc;
  }
  if (param_3 == (string *)0x0) {
LAB_0010e614:
    __push_char(this,(int)uVar2);
  }
  else {
    bVar1 = (byte)uVar2;
LAB_0010e5f8:
    std::string::operator=(param_3,bVar1);
  }
  return param_1 + 1;
}


// ==== 0010e740  std::regex::__push_char  size=256

/* std::regex::__push_char(char) */

void __thiscall std::regex::__push_char(regex *this,undefined4 param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  if ((*(uint *)(this + 0x18) & 1) == 0) {
    if ((*(uint *)(this + 0x18) >> 3 & 1) == 0) {
      plVar3 = (long *)operator_new(0x18);
      puVar1 = PTR_vtable_001197c8;
      plVar4 = (long *)(*(long *)(this + 0x38) + 8);
      lVar5 = *plVar4;
      *(char *)(plVar3 + 2) = (char)param_1;
      *plVar3 = (long)(puVar1 + 0x10);
      plVar3[1] = lVar5;
      goto LAB_0010e820;
    }
    plVar3 = (long *)operator_new(0x30);
    lVar5 = *(long *)(*(long *)(this + 0x38) + 8);
    *plVar3 = (long)(PTR_vtable_001197d8 + 0x10);
    plVar3[1] = lVar5;
    std::locale::locale((locale *)(plVar3 + 2),(locale *)this);
    lVar6 = *(long *)(this + 0x10);
    lVar5 = *(long *)(this + 8);
    *(char *)(plVar3 + 5) = (char)param_1;
    plVar3[4] = lVar6;
    plVar3[3] = lVar5;
  }
  else {
    plVar3 = (long *)operator_new(0x30);
    lVar5 = *(long *)(*(long *)(this + 0x38) + 8);
    *plVar3 = (long)(PTR_vtable_001197d0 + 0x10);
    plVar3[1] = lVar5;
    std::locale::locale((locale *)(plVar3 + 2),(locale *)this);
    lVar5 = *(long *)(this + 8);
    plVar3[4] = *(long *)(this + 0x10);
    plVar3[3] = lVar5;
    uVar2 = (**(code **)(**(long **)(this + 8) + 0x28))(*(long **)(this + 8),param_1);
    *(undefined1 *)(plVar3 + 5) = uVar2;
  }
  plVar4 = (long *)(*(long *)(this + 0x38) + 8);
LAB_0010e820:
  *plVar4 = (long)plVar3;
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
  return;
}


// ==== 0010e840  std::regex::__push_back_ref  size=208

/* std::regex::__push_back_ref(int) */

void __thiscall std::regex::__push_back_ref(regex *this,undefined4 param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  
  if ((*(uint *)(this + 0x18) & 1) == 0) {
    if ((*(uint *)(this + 0x18) >> 3 & 1) == 0) {
      plVar1 = (long *)operator_new(0x18);
      puVar4 = PTR_vtable_001197e0;
      plVar2 = (long *)(*(long *)(this + 0x38) + 8);
      lVar3 = *plVar2;
      *(undefined4 *)(plVar1 + 2) = param_1;
      *plVar1 = (long)(puVar4 + 0x10);
      plVar1[1] = lVar3;
      goto LAB_0010e8f0;
    }
    plVar1 = (long *)operator_new(0x30);
    lVar3 = *(long *)(*(long *)(this + 0x38) + 8);
    puVar4 = PTR_vtable_001197f0;
  }
  else {
    plVar1 = (long *)operator_new(0x30);
    lVar3 = *(long *)(*(long *)(this + 0x38) + 8);
    puVar4 = PTR_vtable_001197e8;
  }
  *plVar1 = (long)(puVar4 + 0x10);
  plVar1[1] = lVar3;
  std::locale::locale((locale *)(plVar1 + 2),(locale *)this);
  lVar5 = *(long *)(this + 0x10);
  lVar3 = *(long *)(this + 8);
  *(undefined4 *)(plVar1 + 5) = param_1;
  plVar1[4] = lVar5;
  plVar1[3] = lVar3;
  plVar2 = (long *)(*(long *)(this + 0x38) + 8);
LAB_0010e8f0:
  *plVar2 = (long)plVar1;
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
  return;
}


// ==== 0010e910  std::__match_char_icase<char,std::regex_traits<char>>::~__match_char_icase  size=92

/* std::__match_char_icase<char, std::regex_traits<char> >::~__match_char_icase() */

void __thiscall
std::__match_char_icase<char,std::regex_traits<char>>::~__match_char_icase
          (__match_char_icase<char,std::regex_traits<char>> *this)

{
  *(undefined **)this = PTR_vtable_001197d0 + 0x10;
  std::locale::~locale((locale *)(this + 0x10));
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0010e95c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 8) + 8))();
    return;
  }
  return;
}


// ==== 0010e96c  std::__match_char_icase<char,std::regex_traits<char>>::~__match_char_icase  size=88

/* std::__match_char_icase<char, std::regex_traits<char> >::~__match_char_icase() */

void __thiscall
std::__match_char_icase<char,std::regex_traits<char>>::~__match_char_icase
          (__match_char_icase<char,std::regex_traits<char>> *this)

{
  *(undefined **)this = PTR_vtable_001197d0 + 0x10;
  std::locale::~locale((locale *)(this + 0x10));
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 8))();
  }
  operator_delete(this);
  return;
}


// ==== 0010e9c4  std::__match_char_icase<char,std::regex_traits<char>>::__exec  size=120

/* std::__match_char_icase<char, std::regex_traits<char> >::__exec(std::__state<char>&) const */

void __thiscall
std::__match_char_icase<char,std::regex_traits<char>>::__exec
          (__match_char_icase<char,std::regex_traits<char>> *this,undefined4 *param_1)

{
  __match_char_icase<char,std::regex_traits<char>> _Var1;
  
  if ((*(undefined1 **)(param_1 + 4) == *(undefined1 **)(param_1 + 6)) ||
     (_Var1 = (__match_char_icase<char,std::regex_traits<char>>)
              (**(code **)(**(long **)(this + 0x18) + 0x28))
                        (*(long **)(this + 0x18),**(undefined1 **)(param_1 + 4)),
     this[0x28] != _Var1)) {
    *param_1 = 0xfffffc1f;
    *(undefined8 *)(param_1 + 0x14) = 0;
  }
  else {
    *param_1 = 0xfffffc1d;
    *(long *)(param_1 + 4) = *(long *)(param_1 + 4) + 1;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 8);
  }
  return;
}


// ==== 0010ea3c  std::__match_char_collate<char,std::regex_traits<char>>::~__match_char_collate  size=92

/* std::__match_char_collate<char, std::regex_traits<char> >::~__match_char_collate() */

void __thiscall
std::__match_char_collate<char,std::regex_traits<char>>::~__match_char_collate
          (__match_char_collate<char,std::regex_traits<char>> *this)

{
  *(undefined **)this = PTR_vtable_001197d8 + 0x10;
  std::locale::~locale((locale *)(this + 0x10));
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0010ea88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 8) + 8))();
    return;
  }
  return;
}


// ==== 0010ea98  std::__match_char_collate<char,std::regex_traits<char>>::~__match_char_collate  size=88

/* std::__match_char_collate<char, std::regex_traits<char> >::~__match_char_collate() */

void __thiscall
std::__match_char_collate<char,std::regex_traits<char>>::~__match_char_collate
          (__match_char_collate<char,std::regex_traits<char>> *this)

{
  *(undefined **)this = PTR_vtable_001197d8 + 0x10;
  std::locale::~locale((locale *)(this + 0x10));
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 8))();
  }
  operator_delete(this);
  return;
}


// ==== 0010eaf0  std::__match_char_collate<char,std::regex_traits<char>>::__exec  size=72

/* std::__match_char_collate<char, std::regex_traits<char> >::__exec(std::__state<char>&) const */

void __thiscall
std::__match_char_collate<char,std::regex_traits<char>>::__exec
          (__match_char_collate<char,std::regex_traits<char>> *this,undefined4 *param_1)

{
  __match_char_collate<char,std::regex_traits<char>> *p_Var1;
  
  p_Var1 = *(__match_char_collate<char,std::regex_traits<char>> **)(param_1 + 4);
  if ((p_Var1 != *(__match_char_collate<char,std::regex_traits<char>> **)(param_1 + 6)) &&
     (*p_Var1 == this[0x28])) {
    *param_1 = 0xfffffc1d;
    *(__match_char_collate<char,std::regex_traits<char>> **)(param_1 + 4) = p_Var1 + 1;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 8);
    return;
  }
  *param_1 = 0xfffffc1f;
  *(undefined8 *)(param_1 + 0x14) = 0;
  return;
}


// ==== 0010eb38  std::__match_char<char>::__exec  size=72

/* std::__match_char<char>::__exec(std::__state<char>&) const */

void __thiscall std::__match_char<char>::__exec(__match_char<char> *this,undefined4 *param_1)

{
  __match_char<char> *p_Var1;
  
  p_Var1 = *(__match_char<char> **)(param_1 + 4);
  if ((p_Var1 != *(__match_char<char> **)(param_1 + 6)) && (*p_Var1 == this[0x10])) {
    *param_1 = 0xfffffc1d;
    *(__match_char<char> **)(param_1 + 4) = p_Var1 + 1;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 8);
    return;
  }
  *param_1 = 0xfffffc1f;
  *(undefined8 *)(param_1 + 0x14) = 0;
  return;
}


// ==== 0010eb80  std::__back_ref_icase<char,std::regex_traits<char>>::~__back_ref_icase  size=92

/* std::__back_ref_icase<char, std::regex_traits<char> >::~__back_ref_icase() */

void __thiscall
std::__back_ref_icase<char,std::regex_traits<char>>::~__back_ref_icase
          (__back_ref_icase<char,std::regex_traits<char>> *this)

{
  *(undefined **)this = PTR_vtable_001197e8 + 0x10;
  std::locale::~locale((locale *)(this + 0x10));
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0010ebcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 8) + 8))();
    return;
  }
  return;
}


// ==== 0010ebdc  std::__back_ref_icase<char,std::regex_traits<char>>::~__back_ref_icase  size=88

/* std::__back_ref_icase<char, std::regex_traits<char> >::~__back_ref_icase() */

void __thiscall
std::__back_ref_icase<char,std::regex_traits<char>>::~__back_ref_icase
          (__back_ref_icase<char,std::regex_traits<char>> *this)

{
  *(undefined **)this = PTR_vtable_001197e8 + 0x10;
  std::locale::~locale((locale *)(this + 0x10));
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 8))();
  }
  operator_delete(this);
  return;
}


// ==== 0010ec34  std::__back_ref_icase<char,std::regex_traits<char>>::__exec  size=264

/* std::__back_ref_icase<char, std::regex_traits<char> >::__exec(std::__state<char>&) const */

void __thiscall
std::__back_ref_icase<char,std::regex_traits<char>>::__exec
          (__back_ref_icase<char,std::regex_traits<char>> *this,undefined4 *param_1)

{
  char cVar1;
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong *puVar6;
  long lVar7;
  long lVar8;
  
  puVar6 = (ulong *)(*(long *)(param_1 + 8) + (ulong)(*(int *)(this + 0x28) - 1) * 0x18);
  if ((char)puVar6[2] != '\0') {
    uVar3 = *puVar6;
    lVar5 = *(long *)(*(long *)(param_1 + 8) + (ulong)(*(int *)(this + 0x28) - 1) * 0x18 + 8);
    lVar8 = *(long *)(param_1 + 4);
    lVar7 = lVar5 - uVar3;
    if (lVar7 <= *(long *)(param_1 + 6) - lVar8) {
      if (lVar7 < 1) {
LAB_0010ed0c:
        *param_1 = 0xfffffc1e;
        *(long *)(param_1 + 4) = lVar8 + lVar7;
        *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 8);
        return;
      }
      uVar4 = ~uVar3;
      lVar8 = 0;
      while( true ) {
        cVar1 = (**(code **)(**(long **)(this + 0x18) + 0x28))
                          (*(long **)(this + 0x18),*(undefined1 *)(uVar3 + lVar8));
        cVar2 = (**(code **)(**(long **)(this + 0x18) + 0x28))
                          (*(long **)(this + 0x18),*(undefined1 *)(*(long *)(param_1 + 4) + lVar8));
        if (cVar1 != cVar2) break;
        if (uVar4 + lVar5 == lVar8) {
          lVar8 = *(long *)(param_1 + 4);
          goto LAB_0010ed0c;
        }
        uVar3 = *puVar6;
        lVar8 = lVar8 + 1;
      }
    }
  }
  *param_1 = 0xfffffc1f;
  *(undefined8 *)(param_1 + 0x14) = 0;
  return;
}


// ==== 0010ed3c  std::__back_ref_collate<char,std::regex_traits<char>>::~__back_ref_collate  size=92

/* std::__back_ref_collate<char, std::regex_traits<char> >::~__back_ref_collate() */

void __thiscall
std::__back_ref_collate<char,std::regex_traits<char>>::~__back_ref_collate
          (__back_ref_collate<char,std::regex_traits<char>> *this)

{
  *(undefined **)this = PTR_vtable_001197f0 + 0x10;
  std::locale::~locale((locale *)(this + 0x10));
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0010ed88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 8) + 8))();
    return;
  }
  return;
}


// ==== 0010ed98  std::__back_ref_collate<char,std::regex_traits<char>>::~__back_ref_collate  size=88

/* std::__back_ref_collate<char, std::regex_traits<char> >::~__back_ref_collate() */

void __thiscall
std::__back_ref_collate<char,std::regex_traits<char>>::~__back_ref_collate
          (__back_ref_collate<char,std::regex_traits<char>> *this)

{
  *(undefined **)this = PTR_vtable_001197f0 + 0x10;
  std::locale::~locale((locale *)(this + 0x10));
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 8))();
  }
  operator_delete(this);
  return;
}


// ==== 0010edf0  std::__back_ref_collate<char,std::regex_traits<char>>::__exec  size=152

/* std::__back_ref_collate<char, std::regex_traits<char> >::__exec(std::__state<char>&) const */

void __thiscall
std::__back_ref_collate<char,std::regex_traits<char>>::__exec
          (__back_ref_collate<char,std::regex_traits<char>> *this,undefined4 *param_1)

{
  char *pcVar1;
  long *plVar2;
  char *pcVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  
  if (*(char *)(*(long *)(param_1 + 8) + (ulong)(*(int *)(this + 0x28) - 1) * 0x18 + 0x10) != '\0')
  {
    plVar2 = (long *)(*(long *)(param_1 + 8) + (ulong)(*(int *)(this + 0x28) - 1) * 0x18);
    pcVar3 = (char *)*plVar2;
    pcVar1 = *(char **)(param_1 + 4);
    lVar4 = plVar2[1] - (long)pcVar3;
    if (lVar4 <= *(long *)(param_1 + 6) - (long)pcVar1) {
      pcVar5 = pcVar1;
      lVar6 = lVar4;
      if (0 < lVar4) {
        do {
          if (*pcVar3 != *pcVar5) goto LAB_0010ee78;
          lVar6 = lVar6 + -1;
          pcVar3 = pcVar3 + 1;
          pcVar5 = pcVar5 + 1;
        } while (lVar6 != 0);
      }
      *param_1 = 0xfffffc1e;
      *(char **)(param_1 + 4) = pcVar1 + lVar4;
      *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 8);
      return;
    }
  }
LAB_0010ee78:
  *param_1 = 0xfffffc1f;
  *(undefined8 *)(param_1 + 0x14) = 0;
  return;
}


// ==== 0010ee88  std::__back_ref<char>::__exec  size=192

/* std::__back_ref<char>::__exec(std::__state<char>&) const */

void __thiscall std::__back_ref<char>::__exec(__back_ref<char> *this,undefined4 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 8);
  if ((ulong)((*(long *)(param_1 + 10) - lVar7 >> 3) * -0x5555555555555555) <
      (ulong)*(uint *)(this + 0x10)) {
                    /* WARNING: Subroutine does not return */
    __throw_regex_error<(std::regex_constants::error_type)8>();
  }
  uVar6 = (ulong)(*(uint *)(this + 0x10) - 1);
  if (*(char *)(lVar7 + uVar6 * 0x18 + 0x10) != '\0') {
    plVar5 = (long *)(lVar7 + uVar6 * 0x18);
    pcVar1 = (char *)*plVar5;
    pcVar3 = (char *)plVar5[1];
    pcVar2 = *(char **)(param_1 + 4);
    lVar7 = (long)pcVar3 - (long)pcVar1;
    pcVar4 = pcVar2;
    if (lVar7 <= *(long *)(param_1 + 6) - (long)pcVar2) {
      while( true ) {
        if (pcVar1 == pcVar3) {
          *param_1 = 0xfffffc1e;
          *(char **)(param_1 + 4) = pcVar2 + lVar7;
          *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 8);
          return;
        }
        if (*pcVar1 != *pcVar4) break;
        pcVar1 = pcVar1 + 1;
        pcVar4 = pcVar4 + 1;
      }
    }
  }
  *param_1 = 0xfffffc1f;
  *(undefined8 *)(param_1 + 0x14) = 0;
  return;
}


// ==== 0010ef48  std::regex::__start_matching_list  size=100

/* std::regex::__start_matching_list(bool) */

__bracket_expression<char,std::regex_traits<char>> * __thiscall
std::regex::__start_matching_list(regex *this,byte param_1)

{
  __bracket_expression<char,std::regex_traits<char>> *this_00;
  
  this_00 = (__bracket_expression<char,std::regex_traits<char>> *)operator_new(0xa8);
  __bracket_expression<char,std::regex_traits<char>>::__bracket_expression
            (this_00,(locale *)this,*(undefined8 *)(*(long *)(this + 0x38) + 8),param_1 & 1,
             (byte)*(uint *)(this + 0x18) & 1,(byte)(*(uint *)(this + 0x18) >> 3) & 1);
  *(__bracket_expression<char,std::regex_traits<char>> **)(*(long *)(this + 0x38) + 8) = this_00;
  *(__bracket_expression<char,std::regex_traits<char>> **)(this + 0x38) = this_00;
  return this_00;
}


// ==== 0010efac  std::__bracket_expression<char,std::regex_traits<char>>::__add_char  size=212

/* std::__bracket_expression<char, std::regex_traits<char> >::__add_char(char) */

void __thiscall
std::__bracket_expression<char,std::regex_traits<char>>::__add_char
          (__bracket_expression<char,std::regex_traits<char>> *this,undefined1 param_1)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c[0] = param_1;
  if (this[0xa5] == (__bracket_expression<char,std::regex_traits<char>>)0x0) {
    if (this[0xa6] == (__bracket_expression<char,std::regex_traits<char>>)0x0) {
      puVar2 = *(undefined1 **)(this + 0x30);
      if (puVar2 == *(undefined1 **)(this + 0x38)) {
        vector<char,std::allocator<char>>::__push_back_slow_path<char_const&>
                  ((vector<char,std::allocator<char>> *)(this + 0x28),local_2c);
        goto LAB_0010f050;
      }
    }
    else {
      puVar2 = *(undefined1 **)(this + 0x30);
      local_34[0] = param_1;
      if (*(undefined1 **)(this + 0x38) <= puVar2) {
        puVar2 = local_34;
        goto LAB_0010f02c;
      }
    }
    *puVar2 = param_1;
  }
  else {
    local_30[0] = (**(code **)(**(long **)(this + 0x18) + 0x28))();
    if (*(undefined1 **)(this + 0x38) <= *(undefined1 **)(this + 0x30)) {
      puVar2 = local_30;
LAB_0010f02c:
      vector<char,std::allocator<char>>::__push_back_slow_path<char>
                ((vector<char,std::allocator<char>> *)(this + 0x28),puVar2);
      goto LAB_0010f050;
    }
    **(undefined1 **)(this + 0x30) = local_30[0];
  }
  *(long *)(this + 0x30) = *(long *)(this + 0x30) + 1;
LAB_0010f050:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f080  std::__bracket_expression<char,std::regex_traits<char>>::__bracket_expression  size=328

/* std::__bracket_expression<char, std::regex_traits<char>
   >::__bracket_expression(std::regex_traits<char> const&, std::__node<char>*, bool, bool, bool) */

void __thiscall
std::__bracket_expression<char,std::regex_traits<char>>::__bracket_expression
          (__bracket_expression<char,std::regex_traits<char>> *this,locale *param_1,
          undefined8 param_2,byte param_3,byte param_4,byte param_5)

{
  ulong uVar1;
  long lVar2;
  __bracket_expression<char,std::regex_traits<char>> _Var3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  locale alStack_78 [8];
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  *(undefined **)this = PTR_vtable_001197f8 + 0x10;
  *(undefined8 *)(this + 8) = param_2;
  std::locale::locale((locale *)(this + 0x10),param_1);
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  uVar5 = *(undefined8 *)(param_1 + 8);
  this[0xa4] = (__bracket_expression<char,std::regex_traits<char>>)(param_3 & 1);
  this[0xa5] = (__bracket_expression<char,std::regex_traits<char>>)(param_4 & 1);
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x9c) = 0;
  *(undefined8 *)(this + 0x94) = 0;
  *(undefined8 *)(this + 0x20) = uVar6;
  *(undefined8 *)(this + 0x18) = uVar5;
  this[0xa6] = (__bracket_expression<char,std::regex_traits<char>>)(param_5 & 1);
  std::locale::locale(alStack_78,(locale *)(this + 0x10));
  std::locale::name();
  uVar1 = (ulong)(local_70[0] >> 1);
  if ((local_70[0] & 1) != 0) {
    uVar1 = local_68;
  }
  if (uVar1 == 1) {
    iVar4 = std::string::compare((ulong)local_70,0,(char *)0xffffffffffffffff,0x108092);
    _Var3 = (__bracket_expression<char,std::regex_traits<char>>)(iVar4 != 0);
  }
  else {
    _Var3 = (__bracket_expression<char,std::regex_traits<char>>)0x1;
  }
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  std::locale::~locale(alStack_78);
  this[0xa7] = _Var3;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f1c8  std::__bracket_expression<char,std::regex_traits<char>>::~__bracket_expression  size=156

/* std::__bracket_expression<char, std::regex_traits<char> >::~__bracket_expression() */

void __thiscall
std::__bracket_expression<char,std::regex_traits<char>>::~__bracket_expression
          (__bracket_expression<char,std::regex_traits<char>> *this)

{
  void *pvVar1;
  
  *(undefined **)this = PTR_vtable_001197f8 + 0x10;
  __vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)(this + 0x88));
  pvVar1 = *(void **)(this + 0x70);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x78) = pvVar1;
    operator_delete(pvVar1);
  }
  __vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
  ::~__vector_base((__vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
                    *)(this + 0x58));
  pvVar1 = *(void **)(this + 0x40);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x48) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(this + 0x28);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x30) = pvVar1;
    operator_delete(pvVar1);
  }
  std::locale::~locale((locale *)(this + 0x10));
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0010f254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 8) + 8))();
    return;
  }
  return;
}


// ==== 0010f264  std::__bracket_expression<char,std::regex_traits<char>>::~__bracket_expression  size=152

/* std::__bracket_expression<char, std::regex_traits<char> >::~__bracket_expression() */

void __thiscall
std::__bracket_expression<char,std::regex_traits<char>>::~__bracket_expression
          (__bracket_expression<char,std::regex_traits<char>> *this)

{
  void *pvVar1;
  
  *(undefined **)this = PTR_vtable_001197f8 + 0x10;
  __vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)(this + 0x88));
  pvVar1 = *(void **)(this + 0x70);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x78) = pvVar1;
    operator_delete(pvVar1);
  }
  __vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
  ::~__vector_base((__vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
                    *)(this + 0x58));
  pvVar1 = *(void **)(this + 0x40);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x48) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(this + 0x28);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x30) = pvVar1;
    operator_delete(pvVar1);
  }
  std::locale::~locale((locale *)(this + 0x10));
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 8))();
  }
  operator_delete(this);
  return;
}


// ==== 0010f2fc  std::__bracket_expression<char,std::regex_traits<char>>::__exec  size=2260

/* WARNING: Removing unreachable block (ram,0x0010fb00) */
/* std::__bracket_expression<char, std::regex_traits<char> >::__exec(std::__state<char>&) const */

void __thiscall
std::__bracket_expression<char,std::regex_traits<char>>::__exec
          (__bracket_expression<char,std::regex_traits<char>> *this,undefined4 *param_1)

{
  regex_traits<char> *this_00;
  ulong uVar1;
  byte bVar2;
  ushort uVar3;
  size_t sVar4;
  long lVar5;
  size_t sVar6;
  int iVar7;
  bool bVar8;
  byte *pbVar9;
  byte *pbVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  byte *pbVar14;
  ulong uVar15;
  size_t sVar16;
  char *pcVar17;
  __bracket_expression<char,std::regex_traits<char>> _Var18;
  __bracket_expression<char,std::regex_traits<char>> _Var19;
  ulong uVar20;
  ulong local_88;
  ulong local_80;
  byte *local_78;
  byte local_70;
  byte local_6f;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  pbVar9 = *(byte **)(param_1 + 4);
  if (pbVar9 == *(byte **)(param_1 + 6)) {
    _Var18 = this[0xa4];
    lVar11 = 0;
    goto LAB_0010fb4c;
  }
  if ((this[0xa7] != (__bracket_expression<char,std::regex_traits<char>>)0x0) &&
     (pbVar9 + 1 != *(byte **)(param_1 + 6))) {
    local_70 = *pbVar9;
    bVar2 = pbVar9[1];
    local_6f = bVar2;
    if (this[0xa5] != (__bracket_expression<char,std::regex_traits<char>>)0x0) {
      local_70 = (**(code **)(**(long **)(this + 0x18) + 0x28))();
      local_6f = (**(code **)(**(long **)(this + 0x18) + 0x28))(*(long **)(this + 0x18),bVar2);
    }
    this_00 = (regex_traits<char> *)(this + 0x10);
    pcVar17 = (char *)((ulong)&local_70 | 2);
    regex_traits<char>::__lookup_collatename<char*>
              ((string *)&local_88,this_00,(char *)&local_70,pcVar17);
    uVar13 = local_80;
    if ((local_88 & 1) == 0) {
      if (1 < (byte)local_88._0_1_) {
LAB_0010f4e8:
        lVar11 = *(long *)(this + 0x78) - *(long *)(this + 0x70);
        if (lVar11 != 0) {
          uVar13 = 0;
          pbVar9 = (byte *)(*(long *)(this + 0x70) + 1);
          do {
            if ((local_70 == pbVar9[-1]) && (local_6f == *pbVar9)) goto LAB_0010fb44;
            uVar13 = uVar13 + 1;
            pbVar9 = pbVar9 + 2;
          } while (uVar13 < (ulong)(lVar11 >> 1));
        }
        if ((this[0xa6] == (__bracket_expression<char,std::regex_traits<char>>)0x0) ||
           (*(long *)(this + 0x58) == *(long *)(this + 0x60))) {
          _Var19 = (__bracket_expression<char,std::regex_traits<char>>)0x0;
LAB_0010f960:
          if (*(long *)(this + 0x88) != *(long *)(this + 0x90)) {
            regex_traits<char>::__transform_primary<char*>
                      ((byte *)&local_88,this_00,&local_70,pcVar17);
            uVar13 = local_88;
            lVar11 = *(long *)(this + 0x88);
            lVar12 = *(long *)(this + 0x90);
            if (lVar12 - lVar11 != 0) {
              uVar15 = local_88 >> 1 & 0x7f;
              uVar20 = 0;
              sVar16 = uVar15;
              pbVar9 = (byte *)((ulong)&local_88 | 1);
              if ((local_88 & 1) != 0) {
                sVar16 = local_80;
                pbVar9 = local_78;
              }
              do {
                pbVar10 = (byte *)(lVar11 + uVar20 * 0x18);
                bVar2 = *pbVar10;
                sVar4 = (ulong)(bVar2 >> 1);
                if ((bVar2 & 1) != 0) {
                  sVar4 = *(size_t *)(pbVar10 + 8);
                }
                if (sVar16 == sVar4) {
                  pbVar14 = *(byte **)(lVar11 + uVar20 * 0x18 + 0x10);
                  if ((bVar2 & 1) == 0) {
                    pbVar14 = pbVar10 + 1;
                  }
                  sVar4 = uVar15;
                  pbVar10 = (byte *)((ulong)&local_88 | 1);
                  sVar6 = sVar16;
                  if ((uVar13 & 1) != 0) {
                    if (sVar16 != 0) {
                      iVar7 = memcmp(pbVar9,pbVar14,sVar16);
                      if (iVar7 != 0) goto LAB_0010fa58;
                      sVar16 = 0;
                    }
                    iVar7 = (int)sVar16;
                    _Var19 = (__bracket_expression<char,std::regex_traits<char>>)0x1;
                    goto LAB_0010fa78;
                  }
                  while( true ) {
                    if (sVar6 == 0) {
                      _Var19 = (__bracket_expression<char,std::regex_traits<char>>)0x1;
                      goto LAB_0010fb3c;
                    }
                    if (*pbVar10 != *pbVar14) break;
                    sVar4 = sVar4 - 1;
                    pbVar14 = pbVar14 + 1;
                    pbVar10 = pbVar10 + 1;
                    sVar6 = sVar4;
                  }
                }
LAB_0010fa58:
                uVar20 = uVar20 + 1;
              } while (uVar20 < (ulong)((lVar12 - lVar11 >> 3) * -0x5555555555555555));
            }
            if ((uVar13 & 1) != 0) {
              iVar7 = 1;
LAB_0010fa78:
              operator_delete(local_78);
              if (iVar7 == 0) goto LAB_0010fb3c;
            }
          }
          uVar3 = *(ushort *)(this + 0xa0);
          uVar13 = *(ulong *)(*(long *)(*(long *)(this + 0x18) + 0x10) + (ulong)local_70 * 8);
          if ((((uVar13 & uVar3) == 0) && ((local_70 != 0x5f || (-1 < (short)uVar3)))) ||
             (((*(ulong *)(*(long *)(*(long *)(this + 0x18) + 0x10) + (ulong)local_6f * 8) &
               (ulong)uVar3) == 0 && ((-1 < (short)uVar3 || (local_6f != 0x5f)))))) {
            uVar3 = *(ushort *)(this + 0xa2);
            if (((uVar13 & uVar3) != 0) ||
               ((((local_70 == 0x5f && ((short)uVar3 < 0)) ||
                 (((int)(short)uVar3 &
                   (uint)*(undefined8 *)
                          (*(long *)(*(long *)(this + 0x18) + 0x10) + (ulong)local_6f * 8) & 0xffff)
                  != 0)) ||
                ((_Var18 = (__bracket_expression<char,std::regex_traits<char>>)0x1, (short)uVar3 < 0
                 && (local_6f == 0x5f)))))) goto LAB_0010fb3c;
          }
          else {
LAB_0010fb44:
            _Var18 = (__bracket_expression<char,std::regex_traits<char>>)0x1;
          }
        }
        else {
          regex_traits<char>::transform<char*>(&local_88,(long)this_00,&local_70,pcVar17);
          uVar13 = local_88;
          lVar11 = *(long *)(this + 0x60) - *(long *)(this + 0x58);
          if (lVar11 == 0) {
            _Var19 = (__bracket_expression<char,std::regex_traits<char>>)0x0;
            bVar8 = true;
          }
          else {
            uVar20 = 0;
            pbVar9 = (byte *)((ulong)&local_88 | 1);
            uVar15 = local_88 >> 1 & 0x7f;
            if ((local_88 & 1) != 0) {
              pbVar9 = local_78;
              uVar15 = local_80;
            }
            pbVar10 = (byte *)(*(long *)(this + 0x58) + 0x18);
            do {
              bVar2 = pbVar10[-0x18];
              uVar1 = (ulong)(bVar2 >> 1);
              if ((bVar2 & 1) != 0) {
                uVar1 = *(ulong *)(pbVar10 + -0x10);
              }
              sVar16 = uVar1;
              if (uVar15 <= uVar1) {
                sVar16 = uVar15;
              }
              if (sVar16 == 0) {
LAB_0010f768:
                if (uVar1 <= uVar15) {
LAB_0010f770:
                  bVar2 = *pbVar10;
                  uVar1 = (ulong)(bVar2 >> 1);
                  if ((bVar2 & 1) != 0) {
                    uVar1 = *(ulong *)(pbVar10 + 8);
                  }
                  sVar16 = uVar15;
                  if (uVar1 <= uVar15) {
                    sVar16 = uVar1;
                  }
                  if (sVar16 == 0) {
LAB_0010f7b0:
                    if (uVar1 < uVar15) goto LAB_0010f7b8;
                  }
                  else {
                    pbVar14 = *(byte **)(pbVar10 + 0x10);
                    if ((bVar2 & 1) == 0) {
                      pbVar14 = pbVar10 + 1;
                    }
                    iVar7 = memcmp(pbVar14,pbVar9,sVar16);
                    if (iVar7 == 0) goto LAB_0010f7b0;
                    if (iVar7 < 0) goto LAB_0010f7b8;
                  }
                  bVar8 = false;
                  _Var19 = (__bracket_expression<char,std::regex_traits<char>>)0x1;
                  goto joined_r0x0010f950;
                }
              }
              else {
                pbVar14 = pbVar10 + -0x17;
                if ((bVar2 & 1) != 0) {
                  pbVar14 = *(byte **)(pbVar10 + -8);
                }
                iVar7 = memcmp(pbVar9,pbVar14,sVar16);
                if (iVar7 == 0) goto LAB_0010f768;
                if (-1 < iVar7) goto LAB_0010f770;
              }
LAB_0010f7b8:
              uVar20 = uVar20 + 1;
              pbVar10 = pbVar10 + 0x30;
            } while (uVar20 < (ulong)((lVar11 >> 4) * -0x5555555555555555));
            _Var19 = (__bracket_expression<char,std::regex_traits<char>>)0x0;
            bVar8 = true;
          }
joined_r0x0010f950:
          if ((uVar13 & 1) != 0) {
            operator_delete(local_78);
          }
          if (bVar8) goto LAB_0010f960;
LAB_0010fb3c:
          _Var18 = _Var19;
        }
        lVar11 = 2;
        goto LAB_0010fb4c;
      }
    }
    else {
      operator_delete(local_78);
      if (uVar13 != 0) goto LAB_0010f4e8;
    }
    pbVar9 = *(byte **)(param_1 + 4);
  }
  local_70 = *pbVar9;
  if (this[0xa5] != (__bracket_expression<char,std::regex_traits<char>>)0x0) {
    local_70 = (**(code **)(**(long **)(this + 0x18) + 0x28))();
  }
  lVar11 = *(long *)(this + 0x28);
  if (*(long *)(this + 0x30) != lVar11) {
    uVar13 = 0;
    do {
      if (*(byte *)(lVar11 + uVar13) == local_70) goto LAB_0010f938;
      uVar13 = uVar13 + 1;
    } while (uVar13 < (ulong)(*(long *)(this + 0x30) - lVar11));
  }
  uVar3 = *(ushort *)(this + 0xa2);
  if (((ulong)uVar3 == 0) && (*(long *)(this + 0x40) == *(long *)(this + 0x48))) {
    _Var18 = (__bracket_expression<char,std::regex_traits<char>>)0x0;
LAB_0010f5a0:
    lVar11 = *(long *)(this + 0x58);
    lVar12 = *(long *)(this + 0x60);
    if (lVar11 != lVar12) {
      if (this[0xa6] == (__bracket_expression<char,std::regex_traits<char>>)0x0) {
        local_80 = 0;
        local_78 = (byte *)0x0;
        local_88 = CONCAT71((uint7)local_70,2);
      }
      else {
        regex_traits<char>::transform<char*>
                  (&local_88,(long)(this + 0x10),&local_70,(undefined1 *)((ulong)&local_70 | 1));
        lVar11 = *(long *)(this + 0x58);
        lVar12 = *(long *)(this + 0x60);
      }
      uVar13 = local_88;
      if (lVar12 == lVar11) {
        bVar8 = true;
      }
      else {
        pbVar9 = (byte *)(lVar11 + 0x18);
        uVar20 = 0;
        uVar15 = local_88 >> 1 & 0x7f;
        pbVar10 = (byte *)((ulong)&local_88 | 1);
        if ((local_88 & 1) != 0) {
          uVar15 = local_80;
          pbVar10 = local_78;
        }
        do {
          bVar2 = pbVar9[-0x18];
          uVar1 = (ulong)(bVar2 >> 1);
          if ((bVar2 & 1) != 0) {
            uVar1 = *(ulong *)(pbVar9 + -0x10);
          }
          sVar16 = uVar1;
          if (uVar15 <= uVar1) {
            sVar16 = uVar15;
          }
          if (sVar16 == 0) {
LAB_0010f678:
            if (uVar1 <= uVar15) {
LAB_0010f680:
              bVar2 = *pbVar9;
              uVar1 = (ulong)(bVar2 >> 1);
              if ((bVar2 & 1) != 0) {
                uVar1 = *(ulong *)(pbVar9 + 8);
              }
              sVar16 = uVar15;
              if (uVar1 <= uVar15) {
                sVar16 = uVar1;
              }
              if (sVar16 == 0) {
LAB_0010f6c0:
                if (uVar1 < uVar15) goto LAB_0010f6c8;
              }
              else {
                pbVar14 = *(byte **)(pbVar9 + 0x10);
                if ((bVar2 & 1) == 0) {
                  pbVar14 = pbVar9 + 1;
                }
                iVar7 = memcmp(pbVar14,pbVar10,sVar16);
                if (iVar7 == 0) goto LAB_0010f6c0;
                if (iVar7 < 0) goto LAB_0010f6c8;
              }
              bVar8 = false;
              _Var18 = (__bracket_expression<char,std::regex_traits<char>>)0x1;
              goto joined_r0x0010f7e0;
            }
          }
          else {
            pbVar14 = pbVar9 + -0x17;
            if ((bVar2 & 1) != 0) {
              pbVar14 = *(byte **)(pbVar9 + -8);
            }
            iVar7 = memcmp(pbVar10,pbVar14,sVar16);
            if (iVar7 == 0) goto LAB_0010f678;
            if (-1 < iVar7) goto LAB_0010f680;
          }
LAB_0010f6c8:
          uVar20 = uVar20 + 1;
          pbVar9 = pbVar9 + 0x30;
        } while (uVar20 < (ulong)((*(long *)(this + 0x60) - *(long *)(this + 0x58) >> 4) *
                                 -0x5555555555555555));
        bVar8 = true;
      }
joined_r0x0010f7e0:
      if ((uVar13 & 1) != 0) {
        operator_delete(local_78);
      }
      if (!bVar8) goto LAB_0010f93c;
    }
    if (*(long *)(this + 0x88) != *(long *)(this + 0x90)) {
      regex_traits<char>::__transform_primary<char*>
                ((byte *)&local_88,(regex_traits<char> *)(this + 0x10),&local_70,
                 (undefined1 *)((ulong)&local_70 | 1));
      uVar13 = local_88;
      lVar11 = *(long *)(this + 0x88);
      lVar12 = *(long *)(this + 0x90);
      if (lVar12 - lVar11 != 0) {
        uVar15 = local_88 >> 1 & 0x7f;
        uVar20 = 0;
        sVar16 = uVar15;
        pbVar9 = (byte *)((ulong)&local_88 | 1);
        if ((local_88 & 1) != 0) {
          sVar16 = local_80;
          pbVar9 = local_78;
        }
        do {
          pbVar10 = (byte *)(lVar11 + uVar20 * 0x18);
          bVar2 = *pbVar10;
          sVar4 = (ulong)(bVar2 >> 1);
          if ((bVar2 & 1) != 0) {
            sVar4 = *(size_t *)(pbVar10 + 8);
          }
          if (sVar16 == sVar4) {
            pbVar14 = *(byte **)(lVar11 + uVar20 * 0x18 + 0x10);
            if ((bVar2 & 1) == 0) {
              pbVar14 = pbVar10 + 1;
            }
            sVar4 = uVar15;
            pbVar10 = (byte *)((ulong)&local_88 | 1);
            sVar6 = sVar16;
            if ((uVar13 & 1) != 0) {
              if (sVar16 != 0) {
                iVar7 = memcmp(pbVar9,pbVar14,sVar16);
                if (iVar7 != 0) goto LAB_0010f928;
                sVar16 = 0;
              }
              iVar7 = (int)sVar16;
              _Var18 = (__bracket_expression<char,std::regex_traits<char>>)0x1;
              goto LAB_0010f834;
            }
            while( true ) {
              if (sVar6 == 0) goto LAB_0010f938;
              if (*pbVar10 != *pbVar14) break;
              sVar4 = sVar4 - 1;
              pbVar14 = pbVar14 + 1;
              pbVar10 = pbVar10 + 1;
              sVar6 = sVar4;
            }
          }
LAB_0010f928:
          uVar20 = uVar20 + 1;
        } while (uVar20 < (ulong)((lVar12 - lVar11 >> 3) * -0x5555555555555555));
      }
      if ((uVar13 & 1) != 0) {
        iVar7 = 1;
LAB_0010f834:
        operator_delete(local_78);
        if (iVar7 == 0) goto LAB_0010f93c;
      }
    }
    if (((*(ulong *)(*(long *)(*(long *)(this + 0x18) + 0x10) + (ulong)local_70 * 8) &
         (ulong)*(ushort *)(this + 0xa0)) != 0) ||
       ((local_70 == 0x5f && ((short)*(ushort *)(this + 0xa0) < 0)))) {
LAB_0010f938:
      _Var18 = (__bracket_expression<char,std::regex_traits<char>>)0x1;
    }
  }
  else {
    if (((char)local_70 < '\0') ||
       ((*(ulong *)(*(long *)(*(long *)(this + 0x18) + 0x10) + (ulong)local_70 * 8) & (ulong)uVar3)
        == 0)) {
      bVar8 = (short)uVar3 < 0 && local_70 == 0x5f;
    }
    else {
      bVar8 = true;
    }
    pbVar9 = *(byte **)(this + 0x40);
    pbVar10 = *(byte **)(this + 0x48);
    pbVar14 = pbVar9;
    if (pbVar9 != pbVar10) {
      bVar2 = *pbVar9;
      while ((pbVar14 = pbVar9, bVar2 != local_70 &&
             (pbVar9 = pbVar9 + 1, pbVar14 = pbVar10, pbVar10 != pbVar9))) {
        bVar2 = *pbVar9;
      }
    }
    _Var18 = (__bracket_expression<char,std::regex_traits<char>>)
             (pbVar14 == pbVar10 & (bVar8 ^ 0xffU));
    if (_Var18 == (__bracket_expression<char,std::regex_traits<char>>)0x0) goto LAB_0010f5a0;
  }
LAB_0010f93c:
  lVar11 = 1;
LAB_0010fb4c:
  if (_Var18 == this[0xa4]) {
    *param_1 = 0xfffffc1f;
    *(undefined8 *)(param_1 + 0x14) = 0;
  }
  else {
    *param_1 = 0xfffffc1d;
    *(long *)(param_1 + 4) = *(long *)(param_1 + 4) + lVar11;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 8);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010fbd0  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base  size=56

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


// ==== 0010fc08  std::__vector_base<std::string,std::allocator<std::string>>::clear  size=84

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


// ==== 0010fc5c  std::__vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>::~__vector_base  size=116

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
      allocator_traits<std::allocator<std::pair<std::string,std::string>>>::
      __destroy<std::pair<std::string,std::string>>(p_Var1,this + 0x10,pbVar3);
      p_Var1 = extraout_x0;
    } while (pbVar4 != pbVar3);
    pbVar2 = *(byte **)this;
  }
  *(byte **)(this + 8) = pbVar4;
  operator_delete(pbVar2);
  return;
}


// ==== 0010fcd0  std::allocator_traits<std::allocator<std::pair<std::string,std::string>>>::__destroy<std::pair<std::string,std::string>>  size=68

/* void std::allocator_traits<std::allocator<std::pair<std::string, std::string > >
   >::__destroy<std::pair<std::string, std::string > >(std::integral_constant<bool, true>,
   std::allocator<std::pair<std::string, std::string > >&, std::pair<std::string, std::string >*) */

void std::allocator_traits<std::allocator<std::pair<std::string,std::string>>>::
     __destroy<std::pair<std::string,std::string>>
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


// ==== 0010fd14  std::regex_traits<char>::transform<char*>  size=284

/* std::string std::regex_traits<char>::transform<char*>(char*, char*) const */

void std::regex_traits<char>::transform<char*>
               (undefined8 param_1_00,long param_2,undefined1 *param_3,undefined1 *param_4)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  ulong local_70;
  ulong local_68;
  undefined1 *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar8 = (long)param_4 - (long)param_3;
  local_68 = 0;
  local_60 = (undefined1 *)0x0;
  local_70 = 0;
  if (uVar8 < 0xfffffffffffffff0) {
    if (uVar8 < 0x17) {
      uVar1 = (int)uVar8 << 1;
      uVar6 = (ulong)uVar1;
      local_70 = (ulong)(byte)uVar1;
      puVar4 = (undefined1 *)((ulong)&local_70 | 1);
    }
    else {
      uVar6 = uVar8 + 0x10 & 0xfffffffffffffff0;
      puVar4 = (undefined1 *)operator_new(uVar6);
      uVar6 = uVar6 | 1;
      local_70 = uVar6;
      local_68 = uVar8;
      local_60 = puVar4;
    }
    puVar5 = puVar4;
    if (param_3 != param_4) {
      do {
        puVar7 = param_3 + 1;
        puVar4 = puVar5 + 1;
        *puVar5 = *param_3;
        puVar5 = puVar4;
        param_3 = puVar7;
      } while (param_4 != puVar7);
    }
    *puVar4 = 0;
    bVar3 = (uVar6 & 1) != 0;
    puVar4 = (undefined1 *)((ulong)&local_70 | 1);
    if (bVar3) {
      puVar4 = local_60;
    }
    uVar8 = (ulong)((uint)uVar6 >> 1 & 0x7f);
    if (bVar3) {
      uVar8 = local_68;
    }
    (**(code **)(**(long **)(param_2 + 0x10) + 0x20))
              (param_1_00,*(long **)(param_2 + 0x10),puVar4,puVar4 + uVar8);
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
  else {
    std::__basic_string_common<true>::__throw_length_error();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010fe30  std::regex_traits<char>::__lookup_collatename<char*>  size=528

/* std::string std::regex_traits<char>::__lookup_collatename<char*>(char*, char*, char) const */

void __thiscall
std::regex_traits<char>::__lookup_collatename<char*>
          (string *param_1_00,regex_traits<char> *this,char *param_3,char *param_4)

{
  string sVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulong local_70;
  ulong local_68;
  char *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar8 = (long)param_4 - (long)param_3;
  local_68 = 0;
  local_60 = (char *)0x0;
  local_70 = 0;
  if (uVar8 < 0xfffffffffffffff0) {
    if (uVar8 < 0x17) {
      uVar2 = (int)uVar8 << 1;
      uVar6 = (ulong)uVar2;
      local_70 = (ulong)(byte)uVar2;
      pcVar4 = (char *)((ulong)&local_70 | 1);
    }
    else {
      uVar6 = uVar8 + 0x10 & 0xfffffffffffffff0;
      pcVar4 = (char *)operator_new(uVar6);
      uVar6 = uVar6 | 1;
      local_70 = uVar6;
      local_68 = uVar8;
      local_60 = pcVar4;
    }
    pcVar5 = pcVar4;
    if (param_3 != param_4) {
      do {
        pcVar7 = param_3 + 1;
        pcVar4 = pcVar5 + 1;
        *pcVar5 = *param_3;
        pcVar5 = pcVar4;
        param_3 = pcVar7;
      } while (param_4 != pcVar7);
    }
    *pcVar4 = '\0';
    *(undefined8 *)param_1_00 = 0;
    *(undefined8 *)(param_1_00 + 8) = 0;
    uVar8 = (ulong)((uint)uVar6 >> 1 & 0x7f);
    if ((uVar6 & 1) != 0) {
      uVar8 = local_68;
    }
    *(undefined8 *)(param_1_00 + 0x10) = 0;
    if (uVar8 != 0) {
      pcVar4 = (char *)((ulong)&local_70 | 1);
      if ((uVar6 & 1) != 0) {
        pcVar4 = local_60;
      }
      std::__get_collation_name(pcVar4);
      *(undefined8 *)(param_1_00 + 8) = uStack_80;
      *(undefined8 *)param_1_00 = local_88;
      sVar1 = *param_1_00;
      *(undefined8 *)(param_1_00 + 0x10) = local_78;
      uVar8 = (ulong)((byte)sVar1 >> 1);
      if (((byte)sVar1 & 1) != 0) {
        uVar8 = *(ulong *)(param_1_00 + 8);
      }
      if (uVar8 == 0) {
        uVar8 = local_70 >> 1 & 0x7f;
        if ((local_70 & 1) != 0) {
          uVar8 = local_68;
        }
        if (uVar8 < 3) {
          pcVar4 = (char *)((ulong)&local_70 | 1);
          if ((local_70 & 1) != 0) {
            pcVar4 = local_60;
          }
          (**(code **)(**(long **)(this + 0x10) + 0x20))
                    (&local_88,*(long **)(this + 0x10),pcVar4,pcVar4 + uVar8);
          if (((byte)sVar1 & 1) == 0) {
            *(undefined2 *)param_1_00 = 0;
          }
          else {
            **(undefined1 **)(param_1_00 + 0x10) = 0;
            *(undefined8 *)(param_1_00 + 8) = 0;
            if (((byte)*param_1_00 & 1) != 0) {
              operator_delete(*(void **)(param_1_00 + 0x10));
              *(undefined8 *)param_1_00 = 0;
            }
          }
          *(undefined8 *)(param_1_00 + 8) = uStack_80;
          *(undefined8 *)param_1_00 = local_88;
          sVar1 = *param_1_00;
          *(undefined8 *)(param_1_00 + 0x10) = local_78;
          uVar8 = (ulong)((byte)sVar1 >> 1);
          if (((byte)sVar1 & 1) != 0) {
            uVar8 = *(ulong *)(param_1_00 + 8);
          }
          if ((uVar8 == 0xc) || (uVar8 == 1)) {
            std::string::operator=(param_1_00,(string *)&local_70);
          }
          else if (((byte)sVar1 & 1) == 0) {
            *(undefined2 *)param_1_00 = 0;
          }
          else {
            **(undefined1 **)(param_1_00 + 0x10) = 0;
            *(undefined8 *)(param_1_00 + 8) = 0;
          }
        }
      }
    }
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
    if (*(long *)(lVar3 + 0x28) == local_58) {
      return;
    }
  }
  else {
    std::__basic_string_common<true>::__throw_length_error();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110040  std::regex_traits<char>::__transform_primary<char*>  size=380

/* std::string std::regex_traits<char>::__transform_primary<char*>(char*, char*, char) const */

void __thiscall
std::regex_traits<char>::__transform_primary<char*>
          (byte *param_1_00,regex_traits<char> *this,undefined1 *param_3,undefined1 *param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  ulong uVar11;
  ulong local_70;
  ulong local_68;
  undefined1 *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  uVar11 = (long)param_4 - (long)param_3;
  local_68 = 0;
  local_60 = (undefined1 *)0x0;
  local_70 = 0;
  if (uVar11 < 0xfffffffffffffff0) {
    if (uVar11 < 0x17) {
      uVar3 = (int)uVar11 << 1;
      uVar8 = (ulong)uVar3;
      local_70 = (ulong)(byte)uVar3;
      puVar6 = (undefined1 *)((ulong)&local_70 | 1);
    }
    else {
      uVar8 = uVar11 + 0x10 & 0xfffffffffffffff0;
      puVar6 = (undefined1 *)operator_new(uVar8);
      uVar8 = uVar8 | 1;
      local_70 = uVar8;
      local_68 = uVar11;
      local_60 = puVar6;
    }
    puVar7 = puVar6;
    if (param_3 != param_4) {
      do {
        puVar10 = param_3 + 1;
        puVar6 = puVar7 + 1;
        *puVar7 = *param_3;
        puVar7 = puVar6;
        param_3 = puVar10;
      } while (param_4 != puVar10);
    }
    *puVar6 = 0;
    bVar5 = (uVar8 & 1) != 0;
    puVar6 = (undefined1 *)((ulong)&local_70 | 1);
    if (bVar5) {
      puVar6 = local_60;
    }
    uVar11 = (ulong)((uint)uVar8 >> 1 & 0x7f);
    if (bVar5) {
      uVar11 = local_68;
    }
    (**(code **)(**(long **)(this + 0x10) + 0x20))
              (param_1_00,*(long **)(this + 0x10),puVar6,puVar6 + uVar11);
    bVar2 = *param_1_00;
    uVar11 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar11 = *(ulong *)(param_1_00 + 8);
    }
    if (uVar11 != 1) {
      if (uVar11 == 0xc) {
        pbVar9 = *(byte **)(param_1_00 + 0x10);
        bVar5 = (bVar2 & 1) != 0;
        pbVar1 = param_1_00 + 4;
        if (bVar5) {
          pbVar1 = pbVar9 + 3;
        }
        if (!bVar5) {
          pbVar9 = param_1_00 + 1;
        }
        pbVar9[0xb] = *pbVar1;
      }
      else if ((bVar2 & 1) == 0) {
        param_1_00[0] = 0;
        param_1_00[1] = 0;
      }
      else {
        **(undefined1 **)(param_1_00 + 0x10) = 0;
        param_1_00[8] = 0;
        param_1_00[9] = 0;
        param_1_00[10] = 0;
        param_1_00[0xb] = 0;
        param_1_00[0xc] = 0;
        param_1_00[0xd] = 0;
        param_1_00[0xe] = 0;
        param_1_00[0xf] = 0;
      }
    }
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
    if (*(long *)(lVar4 + 0x28) == local_58) {
      return;
    }
  }
  else {
    std::__basic_string_common<true>::__throw_length_error();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001101bc  std::vector<char,std::allocator<char>>::__push_back_slow_path<char>  size=248

/* void std::vector<char, std::allocator<char> >::__push_back_slow_path<char>(char&&) */

void __thiscall
std::vector<char,std::allocator<char>>::__push_back_slow_path<char>
          (vector<char,std::allocator<char>> *this,undefined1 *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  void *local_70;
  undefined1 *local_68;
  undefined1 *local_60;
  long local_58;
  vector<char,std::allocator<char>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this;
  uVar3 = lVar4 + 1;
  if ((long)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  uVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if (uVar2 < 0x3fffffffffffffff) {
    uVar2 = uVar2 * 2;
    if (uVar3 <= uVar2) {
      uVar3 = uVar2;
    }
    if (uVar3 == 0) {
      local_70 = (void *)0x0;
      goto LAB_0011023c;
    }
  }
  else {
    uVar3 = 0x7fffffffffffffff;
  }
  local_58 = 0;
  local_70 = operator_new(uVar3);
LAB_0011023c:
  local_68 = (undefined1 *)((long)local_70 + lVar4);
  local_58 = (long)local_70 + uVar3;
  local_60 = local_68 + 1;
  *local_68 = *param_1;
  __swap_out_circular_buffer(this,&local_70);
  if (local_60 != local_68) {
    local_60 = local_68;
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


// ==== 001102b4  std::vector<char,std::allocator<char>>::__swap_out_circular_buffer  size=120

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


// ==== 0011032c  std::vector<char,std::allocator<char>>::__push_back_slow_path<char_const&>  size=248

/* void std::vector<char, std::allocator<char> >::__push_back_slow_path<char const&>(char const&) */

void __thiscall
std::vector<char,std::allocator<char>>::__push_back_slow_path<char_const&>
          (vector<char,std::allocator<char>> *this,undefined1 *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  void *local_70;
  undefined1 *local_68;
  undefined1 *local_60;
  long local_58;
  vector<char,std::allocator<char>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this;
  uVar3 = lVar4 + 1;
  if ((long)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  uVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if (uVar2 < 0x3fffffffffffffff) {
    uVar2 = uVar2 * 2;
    if (uVar3 <= uVar2) {
      uVar3 = uVar2;
    }
    if (uVar3 == 0) {
      local_70 = (void *)0x0;
      goto LAB_001103ac;
    }
  }
  else {
    uVar3 = 0x7fffffffffffffff;
  }
  local_58 = 0;
  local_70 = operator_new(uVar3);
LAB_001103ac:
  local_68 = (undefined1 *)((long)local_70 + lVar4);
  local_58 = (long)local_70 + uVar3;
  local_60 = local_68 + 1;
  *local_68 = *param_1;
  __swap_out_circular_buffer(this,&local_70);
  if (local_60 != local_68) {
    local_60 = local_68;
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


// ==== 00110424  std::regex::__parse_expression_term<char_const*>  size=876

/* char const* std::regex::__parse_expression_term<char const*>(char const*, char const*,
   std::__bracket_expression<char, std::regex_traits<char> >*) */

__bracket_expression<char,std::regex_traits<char>> * __thiscall
std::regex::__parse_expression_term<char_const*>
          (regex *this,__bracket_expression<char,std::regex_traits<char>> *param_1,
          __bracket_expression<char,std::regex_traits<char>> *param_2,
          __bracket_expression<char,std::regex_traits<char>> *param_3)

{
  __bracket_expression<char,std::regex_traits<char>> *p_Var1;
  ulong uVar2;
  uint uVar3;
  __bracket_expression<char,std::regex_traits<char>> _Var4;
  long lVar5;
  bool bVar6;
  __bracket_expression<char,std::regex_traits<char>> *p_Var7;
  byte bVar8;
  uint uVar9;
  byte *pbVar10;
  ulong local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  byte *local_90;
  ulong local_88;
  undefined8 uStack_80;
  void *local_78;
  undefined8 local_70;
  ulong uStack_68;
  byte *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  p_Var7 = param_1;
  if ((param_1 != param_2) &&
     (p_Var7 = param_1, *param_1 != (__bracket_expression<char,std::regex_traits<char>>)0x5d)) {
    uVar9 = 0;
    uStack_68 = 0;
    local_60 = (byte *)0x0;
    local_70 = 0;
    if ((param_1 + 1 == param_2) ||
       (*param_1 != (__bracket_expression<char,std::regex_traits<char>>)0x5b)) {
LAB_00110514:
      uVar3 = *(uint *)(this + 0x18);
      uVar2 = (ulong)(uVar9 >> 1);
      if ((uVar9 & 1) != 0) {
        uVar2 = uStack_68;
      }
      if (uVar2 == 0) {
        if (((uVar3 & 0x1b0) == 0) &&
           (*param_1 == (__bracket_expression<char,std::regex_traits<char>>)0x5c)) {
          if ((uVar3 & 0x1f0) == 0) {
            param_1 = (__bracket_expression<char,std::regex_traits<char>> *)
                      __parse_class_escape<char_const*>
                                (this,(byte *)(param_1 + 1),(byte *)param_2,(string *)&local_70,
                                 param_3);
          }
          else {
            param_1 = (__bracket_expression<char,std::regex_traits<char>> *)
                      __parse_awk_escape<char_const*>
                                (this,(byte *)(param_1 + 1),(byte *)param_2,(string *)&local_70);
          }
        }
        else {
          std::string::operator=((string *)&local_70,(char)*param_1);
          param_1 = param_1 + 1;
        }
      }
      if ((param_1 == param_2) ||
         (*param_1 == (__bracket_expression<char,std::regex_traits<char>>)0x5d)) {
        uVar2 = (ulong)((byte)local_70._0_1_ >> 1);
        if ((local_70 & 1) != 0) {
          uVar2 = uStack_68;
        }
      }
      else {
        p_Var1 = param_1 + 1;
        if (((p_Var1 != param_2) &&
            (*param_1 == (__bracket_expression<char,std::regex_traits<char>>)0x2d)) &&
           (*p_Var1 != (__bracket_expression<char,std::regex_traits<char>>)0x5d)) {
          p_Var7 = param_1 + 2;
          uStack_80 = 0;
          local_78 = (void *)0x0;
          local_88 = 0;
          if (((p_Var7 == param_2) ||
              (*p_Var1 != (__bracket_expression<char,std::regex_traits<char>>)0x5b)) ||
             (*p_Var7 != (__bracket_expression<char,std::regex_traits<char>>)0x2e)) {
            if (((uVar3 & 0x1b0) == 0) &&
               (*p_Var1 == (__bracket_expression<char,std::regex_traits<char>>)0x5c)) {
              if ((uVar3 & 0x1f0) == 0) {
                p_Var7 = (__bracket_expression<char,std::regex_traits<char>> *)
                         __parse_class_escape<char_const*>
                                   (this,(byte *)p_Var7,(byte *)param_2,(string *)&local_88,param_3)
                ;
              }
              else {
                p_Var7 = (__bracket_expression<char,std::regex_traits<char>> *)
                         __parse_awk_escape<char_const*>
                                   (this,(byte *)p_Var7,(byte *)param_2,(string *)&local_88);
              }
            }
            else {
              std::string::operator=((string *)&local_88,(char)*p_Var1);
            }
          }
          else {
            p_Var7 = (__bracket_expression<char,std::regex_traits<char>> *)
                     __parse_collating_symbol<char_const*>
                               (this,(char *)(param_1 + 3),(char *)param_2,(byte *)&local_88);
          }
          local_90 = local_60;
          uStack_98 = uStack_68;
          local_a0 = local_70;
          uStack_b8 = uStack_80;
          local_c0 = local_88;
          local_70 = 0;
          uStack_68 = 0;
          local_60 = (byte *)0x0;
          local_88 = 0;
          uStack_80 = 0;
          local_b0 = local_78;
          local_78 = (void *)0x0;
          __bracket_expression<char,std::regex_traits<char>>::__add_range
                    (param_3,&local_a0,&local_c0);
          if ((local_c0 & 1) != 0) {
            operator_delete(local_b0);
          }
          if ((local_a0 & 1) != 0) {
            operator_delete(local_90);
          }
          if ((local_88 & 1) != 0) {
            operator_delete(local_78);
          }
          bVar6 = true;
          goto LAB_0011063c;
        }
        uVar2 = (ulong)((byte)local_70._0_1_ >> 1);
        if ((local_70 & 1) != 0) {
          uVar2 = uStack_68;
        }
      }
      if (uVar2 != 0) {
        if ((local_70 & 1) == 0) {
          bVar8 = local_70._1_1_;
          if (((byte)local_70._0_1_ & 0xfe) == 2) {
LAB_0011061c:
            __bracket_expression<char,std::regex_traits<char>>::__add_char(param_3,bVar8);
            goto LAB_00110634;
          }
          pbVar10 = (byte *)((ulong)&local_70 | 1);
        }
        else {
          bVar8 = *local_60;
          pbVar10 = local_60;
          if (uStack_68 == 1) goto LAB_0011061c;
        }
        __bracket_expression<char,std::regex_traits<char>>::__add_digraph
                  (param_3,(ushort)bVar8,(uint)pbVar10[1]);
      }
LAB_00110634:
      bVar6 = true;
      p_Var7 = param_1;
    }
    else {
      _Var4 = param_1[1];
      if (_Var4 == (__bracket_expression<char,std::regex_traits<char>>)0x2e) {
        param_1 = (__bracket_expression<char,std::regex_traits<char>> *)
                  __parse_collating_symbol<char_const*>
                            (this,(char *)(param_1 + 2),(char *)param_2,(byte *)&local_70);
        uVar9 = (uint)(byte)local_70._0_1_;
        goto LAB_00110514;
      }
      if (_Var4 == (__bracket_expression<char,std::regex_traits<char>>)0x3a) {
        param_3 = (__bracket_expression<char,std::regex_traits<char>> *)
                  __parse_character_class<char_const*>
                            (this,(char *)(param_1 + 2),(char *)param_2,(long)param_3);
      }
      else {
        if (_Var4 != (__bracket_expression<char,std::regex_traits<char>>)0x3d) {
          uVar9 = 0;
          goto LAB_00110514;
        }
        param_3 = (__bracket_expression<char,std::regex_traits<char>> *)
                  __parse_equivalence_class<char_const*>
                            (this,(char *)(param_1 + 2),(char *)param_2,param_3);
      }
      bVar6 = false;
      p_Var7 = param_1;
    }
LAB_0011063c:
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
    if (!bVar6) goto LAB_00110654;
  }
  param_3 = p_Var7;
LAB_00110654:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return param_3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110790  std::regex::__parse_equivalence_class<char_const*>  size=504

/* char const* std::regex::__parse_equivalence_class<char const*>(char const*, char const*,
   std::__bracket_expression<char, std::regex_traits<char> >*) */

char * __thiscall
std::regex::__parse_equivalence_class<char_const*>
          (regex *this,char *param_1,char *param_2,
          __bracket_expression<char,std::regex_traits<char>> *param_3)

{
  char *pcVar1;
  byte *pbVar2;
  ulong uVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  byte *pbVar9;
  undefined2 local_7c [2];
  string local_78 [8];
  ulong local_70;
  void *local_68;
  string local_60 [8];
  ulong local_58;
  byte *local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  local_7c[0] = 0x5d3d;
  if ((1 < (long)param_2 - (long)param_1) && (param_2 + -1 != param_1)) {
    pcVar8 = param_1;
    do {
      cVar4 = *pcVar8;
      while (cVar4 != '=') {
        if (param_2 + -2 == pcVar8) goto LAB_0011097c;
        pcVar1 = pcVar8 + 1;
        pcVar8 = pcVar8 + 1;
        cVar4 = *pcVar1;
      }
      lVar7 = 0;
      do {
        if (lVar7 == 1) {
          if (pcVar8 != param_2) {
            regex_traits<char>::__lookup_collatename<char_const*>
                      (local_60,(regex_traits<char> *)this,param_1,pcVar8);
            uVar3 = (ulong)((byte)local_60[0] >> 1);
            if (((byte)local_60[0] & 1) != 0) {
              uVar3 = local_58;
            }
            if (uVar3 != 0) {
              pbVar9 = (byte *)((ulong)local_60 | 1);
              pbVar2 = pbVar9;
              if (((byte)local_60[0] & 1) != 0) {
                pbVar2 = local_50;
              }
              regex_traits<char>::__transform_primary<std::__wrap_iter<char*>>
                        ((byte *)local_78,(regex_traits<char> *)this,pbVar2,pbVar2 + uVar3);
              uVar3 = (ulong)((byte)local_78[0] >> 1);
              if (((byte)local_78[0] & 1) != 0) {
                uVar3 = local_70;
              }
              if (uVar3 == 0) {
                uVar3 = (ulong)((byte)local_60[0] >> 1);
                if (((byte)local_60[0] & 1) != 0) {
                  uVar3 = local_58;
                }
                if (uVar3 == 2) {
                  if (((byte)local_60[0] & 1) != 0) {
                    pbVar9 = local_50;
                  }
                  __bracket_expression<char,std::regex_traits<char>>::__add_digraph
                            (param_3,(ushort)*pbVar9,(uint)pbVar9[1]);
                }
                else {
                  if (uVar3 != 1) goto LAB_00110980;
                  if (((byte)local_60[0] & 1) != 0) {
                    pbVar9 = local_50;
                  }
                  __bracket_expression<char,std::regex_traits<char>>::__add_char(param_3,*pbVar9);
                }
              }
              else {
                __bracket_expression<char,std::regex_traits<char>>::__add_equivalence
                          (param_3,local_78);
              }
              if (((byte)local_78[0] & 1) != 0) {
                operator_delete(local_68);
              }
              if (((byte)local_60[0] & 1) != 0) {
                operator_delete(local_50);
              }
              if (*(long *)(lVar5 + 0x28) == local_48) {
                return pcVar8 + 2;
              }
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
LAB_00110980:
                    /* WARNING: Subroutine does not return */
            __throw_regex_error<(std::regex_constants::error_type)8>();
          }
          goto LAB_0011097c;
        }
        lVar6 = lVar7 + 1;
        pcVar1 = (char *)(((ulong)local_7c | 1) + lVar7);
        lVar7 = lVar7 + 1;
      } while (pcVar8[lVar6] == *pcVar1);
      pcVar8 = pcVar8 + 1;
    } while (param_2 + -1 != pcVar8);
  }
LAB_0011097c:
                    /* WARNING: Subroutine does not return */
  __throw_regex_error<(std::regex_constants::error_type)8>();
}


// ==== 00110988  std::regex::__parse_character_class<char_const*>  size=244

/* char const* std::regex::__parse_character_class<char const*>(char const*, char const*,
   std::__bracket_expression<char, std::regex_traits<char> >*) */

char * __thiscall
std::regex::__parse_character_class<char_const*>
          (regex *this,char *param_1,char *param_2,long param_3)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  char *pcVar6;
  undefined2 local_24 [2];
  
  local_24[0] = 0x5d3a;
  if ((1 < (long)param_2 - (long)param_1) && (param_2 + -1 != param_1)) {
    pcVar6 = param_1;
    do {
      cVar2 = *pcVar6;
      while (cVar2 != ':') {
        if (param_2 + -2 == pcVar6) goto LAB_00110a74;
        pcVar1 = pcVar6 + 1;
        pcVar6 = pcVar6 + 1;
        cVar2 = *pcVar1;
      }
      lVar5 = 0;
      do {
        if (lVar5 == 1) {
          if (pcVar6 != param_2) {
            uVar4 = regex_traits<char>::__lookup_classname<char_const*>
                              ((long)this,param_1,pcVar6,(byte)*(undefined4 *)(this + 0x18) & 1);
            if ((uVar4 & 0xffff) != 0) {
              *(ushort *)(param_3 + 0xa0) = *(ushort *)(param_3 + 0xa0) | (ushort)uVar4;
              return pcVar6 + 2;
            }
                    /* WARNING: Subroutine does not return */
            __throw_regex_error<(std::regex_constants::error_type)8>();
          }
          goto LAB_00110a74;
        }
        lVar3 = lVar5 + 1;
        pcVar1 = (char *)(((ulong)local_24 | 1) + lVar5);
        lVar5 = lVar5 + 1;
      } while (pcVar6[lVar3] == *pcVar1);
      pcVar6 = pcVar6 + 1;
    } while (param_2 + -1 != pcVar6);
  }
LAB_00110a74:
                    /* WARNING: Subroutine does not return */
  __throw_regex_error<(std::regex_constants::error_type)8>();
}


// ==== 00110a7c  std::regex::__parse_collating_symbol<char_const*>  size=356

/* char const* std::regex::__parse_collating_symbol<char const*>(char const*, char const*,
   std::string&) */

char * __thiscall
std::regex::__parse_collating_symbol<char_const*>
          (regex *this,char *param_1,char *param_2,byte *param_3)

{
  char *pcVar1;
  ulong uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  undefined2 local_54 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  local_54[0] = 0x5d2e;
  if ((1 < (long)param_2 - (long)param_1) && (param_2 + -1 != param_1)) {
    pcVar7 = param_1;
    do {
      cVar3 = *pcVar7;
      while (cVar3 != '.') {
        if (param_2 + -2 == pcVar7) goto LAB_00110bd4;
        pcVar1 = pcVar7 + 1;
        pcVar7 = pcVar7 + 1;
        cVar3 = *pcVar1;
      }
      lVar6 = 0;
      do {
        if (lVar6 == 1) {
          if (pcVar7 != param_2) {
            regex_traits<char>::__lookup_collatename<char_const*>
                      ((string *)&local_50,(regex_traits<char> *)this,param_1,pcVar7);
            if ((*param_3 & 1) == 0) {
              param_3[0] = 0;
              param_3[1] = 0;
            }
            else {
              **(undefined1 **)(param_3 + 0x10) = 0;
              param_3[8] = 0;
              param_3[9] = 0;
              param_3[10] = 0;
              param_3[0xb] = 0;
              param_3[0xc] = 0;
              param_3[0xd] = 0;
              param_3[0xe] = 0;
              param_3[0xf] = 0;
              if ((*param_3 & 1) != 0) {
                operator_delete(*(void **)(param_3 + 0x10));
                param_3[0] = 0;
                param_3[1] = 0;
                param_3[2] = 0;
                param_3[3] = 0;
                param_3[4] = 0;
                param_3[5] = 0;
                param_3[6] = 0;
                param_3[7] = 0;
              }
            }
            *(undefined8 *)(param_3 + 8) = uStack_48;
            *(undefined8 *)param_3 = local_50;
            *(undefined8 *)(param_3 + 0x10) = local_40;
            uVar2 = (ulong)(*param_3 >> 1);
            if ((*param_3 & 1) != 0) {
              uVar2 = *(ulong *)(param_3 + 8);
            }
            if (uVar2 - 1 < 2) {
              if (*(long *)(lVar4 + 0x28) == local_38) {
                return pcVar7 + 2;
              }
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
                    /* WARNING: Subroutine does not return */
            __throw_regex_error<(std::regex_constants::error_type)8>();
          }
          goto LAB_00110bd4;
        }
        lVar5 = lVar6 + 1;
        pcVar1 = (char *)(((ulong)local_54 | 1) + lVar6);
        lVar6 = lVar6 + 1;
      } while (pcVar7[lVar5] == *pcVar1);
      pcVar7 = pcVar7 + 1;
    } while (param_2 + -1 != pcVar7);
  }
LAB_00110bd4:
                    /* WARNING: Subroutine does not return */
  __throw_regex_error<(std::regex_constants::error_type)8>();
}


// ==== 00110be0  std::regex::__parse_class_escape<char_const*>  size=284

/* char const* std::regex::__parse_class_escape<char const*>(char const*, char const*, std::string&,
   std::__bracket_expression<char, std::regex_traits<char> >*) */

byte * __thiscall
std::regex::__parse_class_escape<char_const*>
          (regex *this,byte *param_1,byte *param_2,string *param_3,
          __bracket_expression<char,std::regex_traits<char>> *param_4)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  ushort uVar4;
  
  if (param_1 == param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_regex_error<(std::regex_constants::error_type)8>();
  }
  bVar1 = *param_1;
  if (bVar1 < 0x62) {
    if (bVar1 < 0x53) {
      if (bVar1 == 0) {
        cVar3 = '\0';
LAB_00110cb4:
        std::string::operator=(param_3,cVar3);
        goto LAB_00110cd8;
      }
      if (bVar1 != 0x44) goto LAB_00110ce8;
      uVar4 = *(ushort *)(param_4 + 0xa2) | 0x40;
    }
    else {
      if (bVar1 != 0x53) {
        if (bVar1 != 0x57) goto LAB_00110ce8;
        *(ushort *)(param_4 + 0xa2) = *(ushort *)(param_4 + 0xa2) | 0x60;
        __bracket_expression<char,std::regex_traits<char>>::__add_neg_char(param_4,0x5f);
        goto LAB_00110cd8;
      }
      uVar4 = *(ushort *)(param_4 + 0xa2) | 1;
    }
    *(ushort *)(param_4 + 0xa2) = uVar4;
  }
  else {
    if (bVar1 < 0x73) {
      if (bVar1 == 0x62) {
        cVar3 = '\b';
        goto LAB_00110cb4;
      }
      if (bVar1 != 100) goto LAB_00110ce8;
      uVar4 = *(ushort *)(param_4 + 0xa0) | 0x40;
    }
    else {
      if (bVar1 != 0x73) {
        if (bVar1 == 0x77) {
          *(ushort *)(param_4 + 0xa0) = *(ushort *)(param_4 + 0xa0) | 0x60;
          __bracket_expression<char,std::regex_traits<char>>::__add_char(param_4,0x5f);
          goto LAB_00110cd8;
        }
LAB_00110ce8:
        pbVar2 = __parse_character_escape<char_const*>(this,param_1,param_2,param_3);
        return pbVar2;
      }
      uVar4 = *(ushort *)(param_4 + 0xa0) | 1;
    }
    *(ushort *)(param_4 + 0xa0) = uVar4;
  }
LAB_00110cd8:
  return param_1 + 1;
}


// ==== 00110cfc  std::regex::__parse_awk_escape<char_const*>  size=376

/* WARNING: Type propagation algorithm not settling */
/* char const* std::regex::__parse_awk_escape<char const*>(char const*, char const*, std::string*)
    */

byte * __thiscall
std::regex::__parse_awk_escape<char_const*>(regex *this,byte *param_1,byte *param_2,string *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_1 == param_2) goto LAB_00110e70;
  bVar3 = *param_1;
  uVar7 = (uint)bVar3;
  uVar8 = (uint)bVar3;
  if (bVar3 < 0x62) {
    if (bVar3 < 0x5c) {
      if ((uVar8 != 0x22) && (bVar3 != 0x2f)) goto switchD_00110d5c_caseD_6f;
    }
    else if (bVar3 != 0x5c) {
      if (uVar8 != 0x61) goto switchD_00110d5c_caseD_6f;
      uVar7 = 7;
    }
joined_r0x00110d80:
    cVar6 = (char)uVar7;
  }
  else {
    switch(bVar3) {
    case 0x6e:
      cVar6 = '\n';
      uVar7 = 10;
      break;
    case 0x72:
      cVar6 = '\r';
      uVar7 = 0xd;
      break;
    case 0x74:
      cVar6 = '\t';
      uVar7 = 9;
      break;
    case 0x76:
      uVar7 = 0xb;
      goto joined_r0x00110d80;
    default:
      if (bVar3 == 0x62) {
        cVar6 = '\b';
        uVar7 = 8;
        break;
      }
      if (uVar8 == 0x66) {
        cVar6 = '\f';
        uVar7 = 0xc;
        break;
      }
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x73:
    case 0x75:
switchD_00110d5c_caseD_6f:
      if ((bVar3 & 0xf8) == 0x30) {
        pbVar1 = param_1 + 1;
        iVar4 = uVar8 - 0x30;
        pbVar5 = param_2;
        if ((pbVar1 != param_2) && (pbVar5 = pbVar1, (*pbVar1 & 0xf8) == 0x30)) {
          pbVar2 = param_1 + 2;
          iVar4 = (uint)*pbVar1 + iVar4 * 8 + -0x30;
          pbVar5 = param_2;
          if ((pbVar2 != param_2) && (pbVar5 = pbVar2, (*pbVar2 & 0xf8) == 0x30)) {
            iVar4 = (uint)*pbVar2 + iVar4 * 8 + -0x30;
            pbVar5 = param_1 + 3;
          }
        }
        if (param_3 == (string *)0x0) {
          __push_char(this,iVar4);
          return pbVar5;
        }
        std::string::operator=(param_3,(char)iVar4);
        return pbVar5;
      }
LAB_00110e70:
                    /* WARNING: Subroutine does not return */
      __throw_regex_error<(std::regex_constants::error_type)8>();
    }
  }
  if (param_3 == (string *)0x0) {
    __push_char(this,uVar7);
  }
  else {
    std::string::operator=(param_3,cVar6);
  }
  return param_1 + 1;
}


// ==== 00110e74  std::__bracket_expression<char,std::regex_traits<char>>::__add_range  size=1108

/* std::__bracket_expression<char, std::regex_traits<char> >::__add_range(std::string, std::string)
    */

void __thiscall
std::__bracket_expression<char,std::regex_traits<char>>::__add_range
          (__bracket_expression<char,std::regex_traits<char>> *this,ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  byte bVar2;
  long lVar3;
  void *pvVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_98;
  ulong uStack_90;
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_68;
  ulong uStack_60;
  void *local_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (this[0xa6] != (__bracket_expression<char,std::regex_traits<char>>)0x0) {
    uVar8 = (long)param_1 + 1;
    if (this[0xa5] == (__bracket_expression<char,std::regex_traits<char>>)0x0) {
      uVar9 = 0;
      while( true ) {
        bVar2 = (byte)*param_1;
        if ((bVar2 & 1) == 0) {
          uVar7 = (ulong)(bVar2 >> 1);
        }
        else {
          uVar7 = param_1[1];
        }
        if (uVar7 <= uVar9) break;
        uVar7 = uVar8;
        if ((bVar2 & 1) != 0) {
          uVar7 = param_1[2];
        }
        *(undefined1 *)(uVar7 + uVar9) = *(undefined1 *)(uVar7 + uVar9);
        uVar9 = uVar9 + 1;
      }
      uVar8 = 0;
      while( true ) {
        bVar2 = (byte)*param_2;
        if ((bVar2 & 1) == 0) {
          uVar9 = (ulong)(bVar2 >> 1);
        }
        else {
          uVar9 = param_2[1];
        }
        if (uVar9 <= uVar8) break;
        uVar9 = (long)param_2 + 1;
        if ((bVar2 & 1) != 0) {
          uVar9 = param_2[2];
        }
        *(undefined1 *)(uVar9 + uVar8) = *(undefined1 *)(uVar9 + uVar8);
        uVar8 = uVar8 + 1;
      }
    }
    else {
      uVar9 = 0;
      while( true ) {
        bVar2 = (byte)*param_1;
        if ((bVar2 & 1) == 0) {
          uVar7 = (ulong)(bVar2 >> 1);
        }
        else {
          uVar7 = param_1[1];
        }
        if (uVar7 <= uVar9) break;
        uVar7 = uVar8;
        if ((bVar2 & 1) != 0) {
          uVar7 = param_1[2];
        }
        uVar5 = (**(code **)(**(long **)(this + 0x18) + 0x28))
                          (*(long **)(this + 0x18),*(undefined1 *)(uVar7 + uVar9));
        uVar7 = uVar8;
        if ((*param_1 & 1) != 0) {
          uVar7 = param_1[2];
        }
        *(undefined1 *)(uVar7 + uVar9) = uVar5;
        uVar9 = uVar9 + 1;
      }
      uVar8 = 0;
      while( true ) {
        bVar2 = (byte)*param_2;
        if ((bVar2 & 1) == 0) {
          uVar9 = (ulong)(bVar2 >> 1);
        }
        else {
          uVar9 = param_2[1];
        }
        if (uVar9 <= uVar8) break;
        uVar9 = (long)param_2 + 1U;
        if ((bVar2 & 1) != 0) {
          uVar9 = param_2[2];
        }
        uVar5 = (**(code **)(**(long **)(this + 0x18) + 0x28))
                          (*(long **)(this + 0x18),*(undefined1 *)(uVar9 + uVar8));
        uVar9 = (long)param_2 + 1U;
        if ((*param_2 & 1) != 0) {
          uVar9 = param_2[2];
        }
        *(undefined1 *)(uVar9 + uVar8) = uVar5;
        uVar8 = uVar8 + 1;
      }
    }
    if (((byte)*param_1 & 1) == 0) {
      puVar6 = (undefined1 *)((long)param_1 + 1);
      uVar8 = (ulong)(byte)((byte)*param_1 >> 1);
    }
    else {
      uVar8 = param_1[1];
      puVar6 = (undefined1 *)param_1[2];
    }
    regex_traits<char>::transform<std::__wrap_iter<char*>>
              (&local_98,(long)(this + 0x10),puVar6,puVar6 + uVar8);
    if (((byte)*param_2 & 1) == 0) {
      puVar6 = (undefined1 *)((long)param_2 + 1);
      uVar8 = (ulong)(byte)((byte)*param_2 >> 1);
    }
    else {
      uVar8 = param_2[1];
      puVar6 = (undefined1 *)param_2[2];
    }
    regex_traits<char>::transform<std::__wrap_iter<char*>>
              (&local_b0,(long)(this + 0x10),puVar6,puVar6 + uVar8);
    local_70 = local_88;
    uStack_78 = uStack_90;
    local_80 = local_98;
    local_58 = local_a0;
    uStack_60 = uStack_a8;
    local_68 = local_b0;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = (void *)0x0;
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = (void *)0x0;
    puVar1 = *(ulong **)(this + 0x60);
    if (puVar1 < *(ulong **)(this + 0x68)) {
      puVar1[2] = (ulong)local_70;
      puVar1[1] = uStack_78;
      *puVar1 = local_80;
      uStack_78 = 0;
      local_70 = (void *)0x0;
      local_80 = 0;
      puVar1[5] = (ulong)local_58;
      puVar1[4] = uStack_60;
      puVar1[3] = local_68;
      uStack_60 = 0;
      local_58 = (void *)0x0;
      local_68 = 0;
      *(long *)(this + 0x60) = *(long *)(this + 0x60) + 0x30;
    }
    else {
      vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
      ::__push_back_slow_path<std::pair<std::string,std::string>>
                ((vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
                  *)(this + 0x58),&local_80);
      if ((local_68 & 1) != 0) {
        operator_delete(local_58);
      }
    }
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    pvVar4 = local_88;
    uVar8 = local_98;
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      pvVar4 = local_88;
      uVar8 = local_98;
    }
joined_r0x0011128c:
    if ((uVar8 & 1) != 0) {
      operator_delete(pvVar4);
    }
    if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  bVar2 = (byte)*param_1;
  if ((bVar2 & 1) == 0) {
    uVar8 = (ulong)(bVar2 >> 1);
  }
  else {
    uVar8 = param_1[1];
  }
  if (uVar8 == 1) {
    if (((byte)*param_2 & 1) == 0) {
      uVar8 = (ulong)(byte)((byte)*param_2 >> 1);
    }
    else {
      uVar8 = param_2[1];
    }
    if (uVar8 == 1) {
      if (this[0xa5] != (__bracket_expression<char,std::regex_traits<char>>)0x0) {
        if ((bVar2 & 1) == 0) {
          puVar6 = (undefined1 *)((long)param_1 + 1);
        }
        else {
          puVar6 = (undefined1 *)param_1[2];
        }
        uVar5 = (**(code **)(**(long **)(this + 0x18) + 0x28))(*(long **)(this + 0x18),*puVar6);
        if ((*param_1 & 1) == 0) {
          puVar6 = (undefined1 *)((long)param_1 + 1);
        }
        else {
          puVar6 = (undefined1 *)param_1[2];
        }
        *puVar6 = uVar5;
        if ((*param_2 & 1) == 0) {
          puVar6 = (undefined1 *)((long)param_2 + 1);
        }
        else {
          puVar6 = (undefined1 *)param_2[2];
        }
        uVar5 = (**(code **)(**(long **)(this + 0x18) + 0x28))(*(long **)(this + 0x18),*puVar6);
        if ((*param_2 & 1) == 0) {
          puVar6 = (undefined1 *)((long)param_2 + 1);
        }
        else {
          puVar6 = (undefined1 *)param_2[2];
        }
        *puVar6 = uVar5;
      }
      local_70 = (void *)param_1[2];
      uStack_78 = param_1[1];
      local_80 = *param_1;
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = 0;
      local_58 = (void *)param_2[2];
      uStack_60 = param_2[1];
      local_68 = *param_2;
      param_2[1] = 0;
      param_2[2] = 0;
      *param_2 = 0;
      puVar1 = *(ulong **)(this + 0x60);
      if (puVar1 < *(ulong **)(this + 0x68)) {
        puVar1[2] = (ulong)local_70;
        puVar1[1] = uStack_78;
        *puVar1 = local_80;
        uStack_78 = 0;
        local_70 = (void *)0x0;
        local_80 = 0;
        puVar1[5] = (ulong)local_58;
        puVar1[4] = uStack_60;
        puVar1[3] = local_68;
        uStack_60 = 0;
        local_58 = (void *)0x0;
        local_68 = 0;
        *(long *)(this + 0x60) = *(long *)(this + 0x60) + 0x30;
        pvVar4 = local_70;
        uVar8 = local_80;
      }
      else {
        vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
        ::__push_back_slow_path<std::pair<std::string,std::string>>
                  ((vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
                    *)(this + 0x58),&local_80);
        pvVar4 = local_70;
        uVar8 = local_80;
        if ((local_68 & 1) != 0) {
          operator_delete(local_58);
          pvVar4 = local_70;
          uVar8 = local_80;
        }
      }
      goto joined_r0x0011128c;
    }
  }
                    /* WARNING: Subroutine does not return */
  __throw_regex_error<(std::regex_constants::error_type)8>();
}


// ==== 001112c8  std::__bracket_expression<char,std::regex_traits<char>>::__add_digraph  size=256

/* std::__bracket_expression<char, std::regex_traits<char> >::__add_digraph(char, char) */

void __thiscall
std::__bracket_expression<char,std::regex_traits<char>>::__add_digraph
          (__bracket_expression<char,std::regex_traits<char>> *this,ushort param_1,int param_2)

{
  long lVar1;
  ushort uVar2;
  short sVar3;
  ushort *puVar4;
  ushort local_44 [2];
  ushort local_40 [2];
  ushort local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (this[0xa5] == (__bracket_expression<char,std::regex_traits<char>>)0x0) {
    uVar2 = param_1 & 0xff | (ushort)(param_2 << 8);
    if (this[0xa6] == (__bracket_expression<char,std::regex_traits<char>>)0x0) {
      puVar4 = *(ushort **)(this + 0x78);
      local_44[0] = uVar2;
      if (puVar4 < *(ushort **)(this + 0x80)) goto LAB_00111388;
      puVar4 = local_44;
    }
    else {
      puVar4 = *(ushort **)(this + 0x78);
      local_40[0] = uVar2;
      if (puVar4 < *(ushort **)(this + 0x80)) {
LAB_00111388:
        *puVar4 = uVar2;
        goto LAB_0011138c;
      }
      puVar4 = local_40;
    }
LAB_00111370:
    vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::
    __push_back_slow_path<std::pair<char,char>>
              ((vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *)(this + 0x70),
               puVar4);
  }
  else {
    uVar2 = (**(code **)(**(long **)(this + 0x18) + 0x28))();
    sVar3 = (**(code **)(**(long **)(this + 0x18) + 0x28))(*(long **)(this + 0x18),param_2);
    local_3c[0] = uVar2 & 0xff | sVar3 << 8;
    if (*(ushort **)(this + 0x80) <= *(ushort **)(this + 0x78)) {
      puVar4 = local_3c;
      goto LAB_00111370;
    }
    **(ushort **)(this + 0x78) = local_3c[0];
LAB_0011138c:
    *(long *)(this + 0x78) = *(long *)(this + 0x78) + 2;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001113c8  std::__bracket_expression<char,std::regex_traits<char>>::__add_equivalence  size=76

/* std::__bracket_expression<char, std::regex_traits<char> >::__add_equivalence(std::string const&)
    */

void __thiscall
std::__bracket_expression<char,std::regex_traits<char>>::__add_equivalence
          (__bracket_expression<char,std::regex_traits<char>> *this,string *param_1)

{
  if (*(string **)(this + 0x90) != *(string **)(this + 0x98)) {
    std::string::string(*(string **)(this + 0x90),param_1);
    *(long *)(this + 0x90) = *(long *)(this + 0x90) + 0x18;
    return;
  }
  vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string_const&>
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x88),param_1);
  return;
}


// ==== 00111414  std::regex_traits<char>::__lookup_collatename<char_const*>  size=528

/* std::string std::regex_traits<char>::__lookup_collatename<char const*>(char const*, char const*,
   char) const */

void __thiscall
std::regex_traits<char>::__lookup_collatename<char_const*>
          (string *param_1_00,regex_traits<char> *this,char *param_3,char *param_4)

{
  string sVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulong local_70;
  ulong local_68;
  char *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar8 = (long)param_4 - (long)param_3;
  local_68 = 0;
  local_60 = (char *)0x0;
  local_70 = 0;
  if (uVar8 < 0xfffffffffffffff0) {
    if (uVar8 < 0x17) {
      uVar2 = (int)uVar8 << 1;
      uVar6 = (ulong)uVar2;
      local_70 = (ulong)(byte)uVar2;
      pcVar4 = (char *)((ulong)&local_70 | 1);
    }
    else {
      uVar6 = uVar8 + 0x10 & 0xfffffffffffffff0;
      pcVar4 = (char *)operator_new(uVar6);
      uVar6 = uVar6 | 1;
      local_70 = uVar6;
      local_68 = uVar8;
      local_60 = pcVar4;
    }
    pcVar5 = pcVar4;
    if (param_3 != param_4) {
      do {
        pcVar7 = param_3 + 1;
        pcVar4 = pcVar5 + 1;
        *pcVar5 = *param_3;
        pcVar5 = pcVar4;
        param_3 = pcVar7;
      } while (param_4 != pcVar7);
    }
    *pcVar4 = '\0';
    *(undefined8 *)param_1_00 = 0;
    *(undefined8 *)(param_1_00 + 8) = 0;
    uVar8 = (ulong)((uint)uVar6 >> 1 & 0x7f);
    if ((uVar6 & 1) != 0) {
      uVar8 = local_68;
    }
    *(undefined8 *)(param_1_00 + 0x10) = 0;
    if (uVar8 != 0) {
      pcVar4 = (char *)((ulong)&local_70 | 1);
      if ((uVar6 & 1) != 0) {
        pcVar4 = local_60;
      }
      std::__get_collation_name(pcVar4);
      *(undefined8 *)(param_1_00 + 8) = uStack_80;
      *(undefined8 *)param_1_00 = local_88;
      sVar1 = *param_1_00;
      *(undefined8 *)(param_1_00 + 0x10) = local_78;
      uVar8 = (ulong)((byte)sVar1 >> 1);
      if (((byte)sVar1 & 1) != 0) {
        uVar8 = *(ulong *)(param_1_00 + 8);
      }
      if (uVar8 == 0) {
        uVar8 = local_70 >> 1 & 0x7f;
        if ((local_70 & 1) != 0) {
          uVar8 = local_68;
        }
        if (uVar8 < 3) {
          pcVar4 = (char *)((ulong)&local_70 | 1);
          if ((local_70 & 1) != 0) {
            pcVar4 = local_60;
          }
          (**(code **)(**(long **)(this + 0x10) + 0x20))
                    (&local_88,*(long **)(this + 0x10),pcVar4,pcVar4 + uVar8);
          if (((byte)sVar1 & 1) == 0) {
            *(undefined2 *)param_1_00 = 0;
          }
          else {
            **(undefined1 **)(param_1_00 + 0x10) = 0;
            *(undefined8 *)(param_1_00 + 8) = 0;
            if (((byte)*param_1_00 & 1) != 0) {
              operator_delete(*(void **)(param_1_00 + 0x10));
              *(undefined8 *)param_1_00 = 0;
            }
          }
          *(undefined8 *)(param_1_00 + 8) = uStack_80;
          *(undefined8 *)param_1_00 = local_88;
          sVar1 = *param_1_00;
          *(undefined8 *)(param_1_00 + 0x10) = local_78;
          uVar8 = (ulong)((byte)sVar1 >> 1);
          if (((byte)sVar1 & 1) != 0) {
            uVar8 = *(ulong *)(param_1_00 + 8);
          }
          if ((uVar8 == 0xc) || (uVar8 == 1)) {
            std::string::operator=(param_1_00,(string *)&local_70);
          }
          else if (((byte)sVar1 & 1) == 0) {
            *(undefined2 *)param_1_00 = 0;
          }
          else {
            **(undefined1 **)(param_1_00 + 0x10) = 0;
            *(undefined8 *)(param_1_00 + 8) = 0;
          }
        }
      }
    }
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
    if (*(long *)(lVar3 + 0x28) == local_58) {
      return;
    }
  }
  else {
    std::__basic_string_common<true>::__throw_length_error();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00111624  std::regex_traits<char>::__transform_primary<std::__wrap_iter<char*>>  size=380

/* std::string std::regex_traits<char>::__transform_primary<std::__wrap_iter<char*>
   >(std::__wrap_iter<char*>, std::__wrap_iter<char*>, char) const */

void __thiscall
std::regex_traits<char>::__transform_primary<std::__wrap_iter<char*>>
          (byte *param_1,regex_traits<char> *this,undefined1 *param_3,undefined1 *param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  ulong uVar11;
  ulong local_70;
  ulong local_68;
  undefined1 *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  uVar11 = (long)param_4 - (long)param_3;
  local_68 = 0;
  local_60 = (undefined1 *)0x0;
  local_70 = 0;
  if (uVar11 < 0xfffffffffffffff0) {
    if (uVar11 < 0x17) {
      uVar3 = (int)uVar11 << 1;
      uVar8 = (ulong)uVar3;
      local_70 = (ulong)(byte)uVar3;
      puVar6 = (undefined1 *)((ulong)&local_70 | 1);
    }
    else {
      uVar8 = uVar11 + 0x10 & 0xfffffffffffffff0;
      puVar6 = (undefined1 *)operator_new(uVar8);
      uVar8 = uVar8 | 1;
      local_70 = uVar8;
      local_68 = uVar11;
      local_60 = puVar6;
    }
    puVar7 = puVar6;
    if (param_3 != param_4) {
      do {
        puVar10 = param_3 + 1;
        puVar6 = puVar7 + 1;
        *puVar7 = *param_3;
        puVar7 = puVar6;
        param_3 = puVar10;
      } while (param_4 != puVar10);
    }
    *puVar6 = 0;
    bVar5 = (uVar8 & 1) != 0;
    puVar6 = (undefined1 *)((ulong)&local_70 | 1);
    if (bVar5) {
      puVar6 = local_60;
    }
    uVar11 = (ulong)((uint)uVar8 >> 1 & 0x7f);
    if (bVar5) {
      uVar11 = local_68;
    }
    (**(code **)(**(long **)(this + 0x10) + 0x20))
              (param_1,*(long **)(this + 0x10),puVar6,puVar6 + uVar11);
    bVar2 = *param_1;
    uVar11 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar11 = *(ulong *)(param_1 + 8);
    }
    if (uVar11 != 1) {
      if (uVar11 == 0xc) {
        pbVar9 = *(byte **)(param_1 + 0x10);
        bVar5 = (bVar2 & 1) != 0;
        pbVar1 = param_1 + 4;
        if (bVar5) {
          pbVar1 = pbVar9 + 3;
        }
        if (!bVar5) {
          pbVar9 = param_1 + 1;
        }
        pbVar9[0xb] = *pbVar1;
      }
      else if ((bVar2 & 1) == 0) {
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
      }
    }
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
    if (*(long *)(lVar4 + 0x28) == local_58) {
      return;
    }
  }
  else {
    std::__basic_string_common<true>::__throw_length_error();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001117a0  std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string_const&>  size=336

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


// ==== 001118f0  std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer  size=116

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


// ==== 00111964  std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer  size=56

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


// ==== 0011199c  std::__split_buffer<std::string,std::allocator<std::string>&>::__destruct_at_end  size=84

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


// ==== 001119f0  std::regex_traits<char>::__lookup_classname<char_const*>  size=312

/* unsigned short std::regex_traits<char>::__lookup_classname<char const*>(char const*, char const*,
   bool, char) const */

undefined4
std::regex_traits<char>::__lookup_classname<char_const*>
          (long param_1,char *param_2,char *param_3,byte param_4)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  ulong local_70;
  ulong local_68;
  char *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar9 = (long)param_3 - (long)param_2;
  local_68 = 0;
  local_60 = (char *)0x0;
  local_70 = 0;
  if (uVar9 < 0xfffffffffffffff0) {
    if (uVar9 < 0x17) {
      uVar1 = (int)uVar9 << 1;
      uVar7 = (ulong)uVar1;
      local_70 = (ulong)(byte)uVar1;
      pcVar5 = (char *)((ulong)&local_70 | 1);
    }
    else {
      uVar7 = uVar9 + 0x10 & 0xfffffffffffffff0;
      pcVar5 = (char *)operator_new(uVar7);
      uVar7 = uVar7 | 1;
      local_70 = uVar7;
      local_68 = uVar9;
      local_60 = pcVar5;
    }
    pcVar6 = pcVar5;
    if (param_2 != param_3) {
      do {
        pcVar8 = param_2 + 1;
        pcVar5 = pcVar6 + 1;
        *pcVar6 = *param_2;
        pcVar6 = pcVar5;
        param_2 = pcVar8;
      } while (param_3 != pcVar8);
    }
    *pcVar5 = '\0';
    bVar3 = (uVar7 & 1) != 0;
    pcVar5 = (char *)((ulong)&local_70 | 1);
    if (bVar3) {
      pcVar5 = local_60;
    }
    uVar9 = (ulong)((uint)uVar7 >> 1 & 0x7f);
    if (bVar3) {
      uVar9 = local_68;
    }
    (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8),pcVar5,pcVar5 + uVar9);
    pcVar5 = (char *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      pcVar5 = local_60;
    }
    uVar4 = std::__get_classname(pcVar5,(bool)(param_4 & 1));
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return uVar4;
    }
  }
  else {
    std::__basic_string_common<true>::__throw_length_error();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00111b28  std::__bracket_expression<char,std::regex_traits<char>>::__add_neg_char  size=212

/* std::__bracket_expression<char, std::regex_traits<char> >::__add_neg_char(char) */

void __thiscall
std::__bracket_expression<char,std::regex_traits<char>>::__add_neg_char
          (__bracket_expression<char,std::regex_traits<char>> *this,undefined1 param_1)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c[0] = param_1;
  if (this[0xa5] == (__bracket_expression<char,std::regex_traits<char>>)0x0) {
    if (this[0xa6] == (__bracket_expression<char,std::regex_traits<char>>)0x0) {
      puVar2 = *(undefined1 **)(this + 0x48);
      if (puVar2 == *(undefined1 **)(this + 0x50)) {
        vector<char,std::allocator<char>>::__push_back_slow_path<char_const&>
                  ((vector<char,std::allocator<char>> *)(this + 0x40),local_2c);
        goto LAB_00111bcc;
      }
    }
    else {
      puVar2 = *(undefined1 **)(this + 0x48);
      local_34[0] = param_1;
      if (*(undefined1 **)(this + 0x50) <= puVar2) {
        puVar2 = local_34;
        goto LAB_00111ba8;
      }
    }
    *puVar2 = param_1;
  }
  else {
    local_30[0] = (**(code **)(**(long **)(this + 0x18) + 0x28))();
    if (*(undefined1 **)(this + 0x50) <= *(undefined1 **)(this + 0x48)) {
      puVar2 = local_30;
LAB_00111ba8:
      vector<char,std::allocator<char>>::__push_back_slow_path<char>
                ((vector<char,std::allocator<char>> *)(this + 0x40),puVar2);
      goto LAB_00111bcc;
    }
    **(undefined1 **)(this + 0x48) = local_30[0];
  }
  *(long *)(this + 0x48) = *(long *)(this + 0x48) + 1;
LAB_00111bcc:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00111bfc  std::regex_traits<char>::transform<std::__wrap_iter<char*>>  size=284

/* std::string std::regex_traits<char>::transform<std::__wrap_iter<char*> >(std::__wrap_iter<char*>,
   std::__wrap_iter<char*>) const */

void std::regex_traits<char>::transform<std::__wrap_iter<char*>>
               (undefined8 param_1,long param_2,undefined1 *param_3,undefined1 *param_4)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  ulong local_70;
  ulong local_68;
  undefined1 *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar8 = (long)param_4 - (long)param_3;
  local_68 = 0;
  local_60 = (undefined1 *)0x0;
  local_70 = 0;
  if (uVar8 < 0xfffffffffffffff0) {
    if (uVar8 < 0x17) {
      uVar1 = (int)uVar8 << 1;
      uVar6 = (ulong)uVar1;
      local_70 = (ulong)(byte)uVar1;
      puVar4 = (undefined1 *)((ulong)&local_70 | 1);
    }
    else {
      uVar6 = uVar8 + 0x10 & 0xfffffffffffffff0;
      puVar4 = (undefined1 *)operator_new(uVar6);
      uVar6 = uVar6 | 1;
      local_70 = uVar6;
      local_68 = uVar8;
      local_60 = puVar4;
    }
    puVar5 = puVar4;
    if (param_3 != param_4) {
      do {
        puVar7 = param_3 + 1;
        puVar4 = puVar5 + 1;
        *puVar5 = *param_3;
        puVar5 = puVar4;
        param_3 = puVar7;
      } while (param_4 != puVar7);
    }
    *puVar4 = 0;
    bVar3 = (uVar6 & 1) != 0;
    puVar4 = (undefined1 *)((ulong)&local_70 | 1);
    if (bVar3) {
      puVar4 = local_60;
    }
    uVar8 = (ulong)((uint)uVar6 >> 1 & 0x7f);
    if (bVar3) {
      uVar8 = local_68;
    }
    (**(code **)(**(long **)(param_2 + 0x10) + 0x20))
              (param_1,*(long **)(param_2 + 0x10),puVar4,puVar4 + uVar8);
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
  else {
    std::__basic_string_common<true>::__throw_length_error();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00111d18  std::vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>::__push_back_slow_path<std::pair<std::string,std::string>>  size=280

/* void std::vector<std::pair<std::string, std::string >, std::allocator<std::pair<std::string,
   std::string > > >::__push_back_slow_path<std::pair<std::string, std::string >
   >(std::pair<std::string, std::string >&&) */

void __thiscall
std::vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>::
__push_back_slow_path<std::pair<std::string,std::string>>
          (vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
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
  __split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>
  a_Stack_60 [16];
  undefined8 *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar3 = (*(long *)(this + 8) - *(long *)this >> 4) * -0x5555555555555555;
  uVar1 = lVar3 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar6 = *(long *)(this + 0x10) - *(long *)this >> 4;
  uVar5 = 0x555555555555555;
  if (((ulong)(lVar6 * -0x5555555555555555) < 0x2aaaaaaaaaaaaaa) &&
     (uVar4 = lVar6 * 0x5555555555555556, uVar5 = uVar1, uVar1 <= uVar4)) {
    uVar5 = uVar4;
  }
  __split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>
  ::__split_buffer(a_Stack_60,uVar5,lVar3,this + 0x10);
  uVar8 = param_1[1];
  uVar7 = *param_1;
  local_50[2] = param_1[2];
  local_50[1] = uVar8;
  *local_50 = uVar7;
  uVar8 = param_1[4];
  uVar7 = param_1[3];
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  local_50[5] = param_1[5];
  local_50[4] = uVar8;
  local_50[3] = uVar7;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = 0;
  local_50 = local_50 + 6;
  __swap_out_circular_buffer(this,(undefined8 *)a_Stack_60);
  __split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>
  ::~__split_buffer(a_Stack_60);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00111e30  std::__split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>::__split_buffer  size=116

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


// ==== 00111ea4  std::vector<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>::__swap_out_circular_buffer  size=152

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


// ==== 00111f3c  std::__split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>::~__split_buffer  size=52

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


// ==== 00111f70  std::__split_buffer<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>&>::clear  size=68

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
    allocator_traits<std::allocator<std::pair<std::string,std::string>>>::
    __destroy<std::pair<std::string,std::string>>
              (p_Var2,*(undefined8 *)(this + 0x20),(byte *)(lVar3 + -0x30));
    p_Var2 = extraout_x0;
    lVar3 = *(long *)(this + 0x10);
  }
  return;
}


// ==== 00111fb4  std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::__push_back_slow_path<std::pair<char,char>>  size=268

/* void std::vector<std::pair<char, char>, std::allocator<std::pair<char, char> >
   >::__push_back_slow_path<std::pair<char, char> >(std::pair<char, char>&&) */

void __thiscall
std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::
__push_back_slow_path<std::pair<char,char>>
          (vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *this,
          undefined2 *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *local_70;
  undefined2 *local_68;
  undefined2 *local_60;
  void *local_58;
  vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *pvStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 1;
  uVar1 = lVar4 + 1;
  if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  pvStack_50 = this + 0x10;
  uVar3 = *(long *)pvStack_50 - *(long *)this;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x3ffffffffffffffe < (ulong)((long)uVar3 >> 1)) {
    uVar1 = 0x7fffffffffffffff;
  }
  local_58 = (void *)0x0;
  if (uVar1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_70 = operator_new(uVar1 << 1);
  }
  local_68 = (undefined2 *)((long)local_70 + lVar4 * 2);
  local_58 = (void *)((long)local_70 + uVar1 * 2);
  local_60 = local_68 + 1;
  *local_68 = *param_1;
  __swap_out_circular_buffer(this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 2U >> 1 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001120c0  std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::__swap_out_circular_buffer  size=120

/* std::vector<std::pair<char, char>, std::allocator<std::pair<char, char> >
   >::__swap_out_circular_buffer(std::__split_buffer<std::pair<char, char>,
   std::allocator<std::pair<char, char> >&>&) */

void __thiscall
std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::__swap_out_circular_buffer
          (vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *this,
          undefined8 *param_1)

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


// ==== 00112138  std::__begin_marked_subexpression<char>::__exec  size=48

/* std::__begin_marked_subexpression<char>::__exec(std::__state<char>&) const */

void __thiscall
std::__begin_marked_subexpression<char>::__exec
          (__begin_marked_subexpression<char> *this,undefined4 *param_1)

{
  *param_1 = 0xfffffc1e;
  *(undefined8 *)(*(long *)(param_1 + 8) + (ulong)(*(int *)(this + 0x10) - 1) * 0x18) =
       *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 8);
  return;
}


// ==== 00112168  std::__end_marked_subexpression<char>::__exec  size=72

/* std::__end_marked_subexpression<char>::__exec(std::__state<char>&) const */

void __thiscall
std::__end_marked_subexpression<char>::__exec
          (__end_marked_subexpression<char> *this,undefined4 *param_1)

{
  *param_1 = 0xfffffc1e;
  *(undefined8 *)(*(long *)(param_1 + 8) + (ulong)(*(int *)(this + 0x10) - 1) * 0x18 + 8) =
       *(undefined8 *)(param_1 + 4);
  *(undefined1 *)(*(long *)(param_1 + 8) + (ulong)(*(int *)(this + 0x10) - 1) * 0x18 + 0x10) = 1;
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 8);
  return;
}


// ==== 001121b0  std::regex::__push_loop  size=244

/* std::regex::__push_loop(unsigned long, unsigned long, std::__owns_one_state<char>*, unsigned
   long, unsigned long, bool) */

void __thiscall
std::regex::__push_loop
          (regex *this,long param_1,long param_2,long param_3,undefined4 param_4,
          undefined4 param_6_00,byte param_6)

{
  undefined4 uVar1;
  undefined *puVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  plVar3 = (long *)operator_new(0x10);
  lVar5 = *(long *)(this + 0x38);
  lVar6 = *(long *)(lVar5 + 8);
  *plVar3 = (long)(PTR_vtable_00119768 + 0x10);
  plVar3[1] = lVar6;
  *(undefined8 *)(lVar5 + 8) = 0;
  plVar4 = (long *)operator_new(0x38);
  puVar2 = PTR_vtable_00119800;
  uVar1 = *(undefined4 *)(this + 0x20);
  lVar5 = *(long *)(param_3 + 8);
  plVar4[2] = (long)plVar3;
  plVar4[3] = param_1;
  plVar4[4] = param_2;
  *(undefined4 *)((long)plVar4 + 0x2c) = param_4;
  *(undefined4 *)(plVar4 + 6) = param_6_00;
  *(byte *)((long)plVar4 + 0x34) = param_6 & 1;
  *plVar4 = (long)(puVar2 + 0x10);
  plVar4[1] = lVar5;
  *(undefined4 *)(plVar4 + 5) = uVar1;
  *(undefined8 *)(param_3 + 8) = 0;
  plVar3 = (long *)operator_new(0x10);
  *plVar3 = (long)(PTR_vtable_00119808 + 0x10);
  plVar3[1] = (long)plVar4;
  *(long **)(*(long *)(this + 0x38) + 8) = plVar3;
  *(long *)(this + 0x38) = plVar4[2];
  *(long **)(param_3 + 8) = plVar4;
  *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
  return;
}


// ==== 001122a4  std::regex::__parse_DUP_COUNT<char_const*>  size=172

/* char const* std::regex::__parse_DUP_COUNT<char const*>(char const*, char const*, int&) */

byte * __thiscall
std::regex::__parse_DUP_COUNT<char_const*>
          (undefined8 param_1_00,byte *param_2,byte *param_3,int *param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  
  if ((param_2 != param_3) &&
     (((bVar2 = *param_2, (bVar2 & 0xf8) == 0x30 || ((bVar2 & 0xfe) == 0x38)) &&
      (iVar3 = bVar2 - 0x30, iVar3 != -1)))) {
    *param_4 = iVar3;
    for (pbVar1 = param_2 + 1;
        ((param_2 = param_3, pbVar1 != param_3 &&
         ((bVar2 = *pbVar1, param_2 = pbVar1, (bVar2 & 0xf8) == 0x30 || ((bVar2 & 0xfe) == 0x38))))
        && (bVar2 - 0x30 != -1)); pbVar1 = pbVar1 + 1) {
      if (0xccccccb < iVar3) {
                    /* WARNING: Subroutine does not return */
        __throw_regex_error<(std::regex_constants::error_type)8>();
      }
      iVar3 = (bVar2 - 0x30) + iVar3 * 10;
      *param_4 = iVar3;
    }
  }
  return param_2;
}


// ==== 00112350  std::__owns_two_states<char>::~__owns_two_states  size=108

/* std::__owns_two_states<char>::~__owns_two_states() */

void __thiscall std::__owns_two_states<char>::~__owns_two_states(__owns_two_states<char> *this)

{
  *(undefined **)this = PTR_vtable_00119810 + 0x10;
  if (*(long **)(this + 0x10) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x10) + 8))();
  }
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001123ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 8) + 8))();
    return;
  }
  return;
}


// ==== 001123bc  std::__loop<char>::~__loop  size=104

/* std::__loop<char>::~__loop() */

void __thiscall std::__loop<char>::~__loop(__loop<char> *this)

{
  *(undefined **)this = PTR_vtable_00119810 + 0x10;
  if (*(long **)(this + 0x10) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x10) + 8))();
  }
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 8))();
  }
  operator_delete(this);
  return;
}


// ==== 00112424  std::__loop<char>::__exec  size=208

/* std::__loop<char>::__exec(std::__state<char>&) const */

void __thiscall std::__loop<char>::__exec(__loop<char> *this,int *param_1)

{
  ulong uVar1;
  ulong *puVar2;
  ulong uVar3;
  bool bVar4;
  ulong uVar5;
  
  puVar2 = (ulong *)(*(long *)(param_1 + 0xe) + (ulong)*(uint *)(this + 0x28) * 0x10);
  if (*param_1 == -0x3df) {
    uVar1 = *puVar2 + 1;
    *puVar2 = uVar1;
    uVar3 = *(ulong *)(this + 0x20);
    uVar5 = *(ulong *)(*(long *)(param_1 + 0xe) + (ulong)*(uint *)(this + 0x28) * 0x10);
    bVar4 = uVar1 < uVar3;
    if ((*(ulong *)(this + 0x18) <= uVar5) && (uVar1 < uVar3)) {
      bVar4 = uVar1 < uVar3 &&
              *(long *)(*(long *)(param_1 + 0xe) + (ulong)*(uint *)(this + 0x28) * 0x10 + 8) !=
              *(long *)(param_1 + 4);
    }
    if ((*(ulong *)(this + 0x18) <= uVar5) && (bVar4)) {
LAB_001124d4:
      *param_1 = -0x3e0;
      return;
    }
    *param_1 = -0x3e2;
    if (bVar4) {
LAB_001124c8:
      *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 8);
      __init_repeat(this,(long)param_1);
      return;
    }
  }
  else {
    *puVar2 = 0;
    if (*(long *)(this + 0x20) != 0) {
      if (*(long *)(this + 0x18) != 0) {
        *param_1 = -0x3e2;
        goto LAB_001124c8;
      }
      goto LAB_001124d4;
    }
    *param_1 = -0x3e2;
  }
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 0x10);
  return;
}


// ==== 001124f4  std::__loop<char>::__exec_split  size=52

/* std::__loop<char>::__exec_split(bool, std::__state<char>&) const */

void __thiscall std::__loop<char>::__exec_split(__loop<char> *this,byte param_1,undefined4 *param_2)

{
  *param_2 = 0xfffffc1e;
  if (this[0x34] == (__loop<char>)(param_1 & 1)) {
    *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(this + 0x10);
    return;
  }
  *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(this + 8);
  __init_repeat(this,(long)param_2);
  return;
}


// ==== 00112528  std::__owns_two_states<char>::~__owns_two_states  size=104

/* std::__owns_two_states<char>::~__owns_two_states() */

void __thiscall std::__owns_two_states<char>::~__owns_two_states(__owns_two_states<char> *this)

{
  *(undefined **)this = PTR_vtable_00119810 + 0x10;
  if (*(long **)(this + 0x10) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x10) + 8))();
  }
  *(undefined **)this = PTR_vtable_00119788 + 0x10;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 8))();
  }
  operator_delete(this);
  return;
}


// ==== 00112590  std::__loop<char>::__init_repeat  size=104

/* std::__loop<char>::__init_repeat(std::__state<char>&) const */

void __thiscall std::__loop<char>::__init_repeat(__loop<char> *this,long param_1)

{
  ulong uVar1;
  long lVar2;
  
  *(undefined8 *)(*(long *)(param_1 + 0x38) + (ulong)*(uint *)(this + 0x28) * 0x10 + 8) =
       *(undefined8 *)(param_1 + 0x10);
  if (*(int *)(this + 0x2c) != *(int *)(this + 0x30)) {
    uVar1 = (ulong)(*(int *)(this + 0x2c) - 1);
    lVar2 = uVar1 * 0x18;
    do {
      uVar1 = uVar1 + 1;
      *(undefined8 *)(*(long *)(param_1 + 0x20) + lVar2) = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)(*(long *)(param_1 + 0x20) + lVar2 + 8) = *(undefined8 *)(param_1 + 0x18);
      *(undefined1 *)(*(long *)(param_1 + 0x20) + lVar2 + 0x10) = 0;
      lVar2 = lVar2 + 0x18;
    } while (uVar1 != *(int *)(this + 0x30) - 1);
  }
  return;
}


// ==== 001125f8  std::__repeat_one_loop<char>::__exec  size=20

/* std::__repeat_one_loop<char>::__exec(std::__state<char>&) const */

void __thiscall
std::__repeat_one_loop<char>::__exec(__repeat_one_loop<char> *this,undefined4 *param_1)

{
  *param_1 = 0xfffffc21;
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011260c  std::__alternate<char>::__exec  size=12

/* std::__alternate<char>::__exec(std::__state<char>&) const */

void __thiscall std::__alternate<char>::__exec(undefined8 param_1_00,undefined4 *param_2)

{
  *param_2 = 0xfffffc20;
  return;
}


// ==== 00112618  std::__alternate<char>::__exec_split  size=32

/* std::__alternate<char>::__exec_split(bool, std::__state<char>&) const */

void __thiscall
std::__alternate<char>::__exec_split(__alternate<char> *this,uint param_2_00,undefined4 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = 0xfffffc1e;
  if ((param_2_00 & 1) == 0) {
    uVar1 = *(undefined8 *)(this + 8);
  }
  else {
    uVar1 = *(undefined8 *)(this + 0x10);
  }
  *(undefined8 *)(param_2 + 0x14) = uVar1;
  return;
}


// ==== 00112638  std::__empty_non_own_state<char>::__exec  size=20

/* std::__empty_non_own_state<char>::__exec(std::__state<char>&) const */

void __thiscall
std::__empty_non_own_state<char>::__exec(__empty_non_own_state<char> *this,undefined4 *param_1)

{
  *param_1 = 0xfffffc1e;
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011264c  std::regex::__parse_simple_RE<char_const*>  size=136

/* char const* std::regex::__parse_simple_RE<char const*>(char const*, char const*) */

__bracket_expression<char,std::regex_traits<char>> * __thiscall
std::regex::__parse_simple_RE<char_const*>
          (regex *this,__bracket_expression<char,std::regex_traits<char>> *param_1,
          __bracket_expression<char,std::regex_traits<char>> *param_2)

{
  int iVar1;
  __bracket_expression<char,std::regex_traits<char>> *p_Var2;
  long lVar3;
  
  if (param_1 != param_2) {
    lVar3 = *(long *)(this + 0x38);
    iVar1 = *(int *)(this + 0x1c);
    p_Var2 = __parse_nondupl_RE<char_const*>(this,param_1,param_2);
    if (p_Var2 != param_1) {
      p_Var2 = (__bracket_expression<char,std::regex_traits<char>> *)
               __parse_RE_dupl_symbol<char_const*>
                         (this,(byte *)p_Var2,(byte *)param_2,lVar3,iVar1 + 1,
                          *(int *)(this + 0x1c) + 1);
      return p_Var2;
    }
  }
  return param_1;
}


// ==== 001126d4  std::regex::__parse_nondupl_RE<char_const*>  size=280

/* char const* std::regex::__parse_nondupl_RE<char const*>(char const*, char const*) */

__bracket_expression<char,std::regex_traits<char>> * __thiscall
std::regex::__parse_nondupl_RE<char_const*>
          (regex *this,__bracket_expression<char,std::regex_traits<char>> *param_1,
          __bracket_expression<char,std::regex_traits<char>> *param_2)

{
  undefined4 uVar1;
  __bracket_expression<char,std::regex_traits<char>> *p_Var2;
  __bracket_expression<char,std::regex_traits<char>> *p_Var3;
  
  p_Var2 = __parse_one_char_or_coll_elem_RE<char_const*>(this,param_1,param_2);
  if (p_Var2 != param_1) {
    return p_Var2;
  }
  if (((param_1 != param_2) && (param_1 + 1 != param_2)) &&
     (*param_1 == (__bracket_expression<char,std::regex_traits<char>>)0x5c)) {
    p_Var2 = param_1 + 2;
    if (param_1[1] != (__bracket_expression<char,std::regex_traits<char>>)0x28) {
      p_Var2 = param_1;
    }
    if (p_Var2 != param_1) {
      __push_begin_marked_subexpression(this);
      uVar1 = *(undefined4 *)(this + 0x1c);
      do {
        p_Var3 = p_Var2;
        p_Var2 = __parse_simple_RE<char_const*>(this,p_Var3,param_2);
      } while (p_Var2 != p_Var3);
      if (((p_Var3 != param_2) && (p_Var3 + 1 != param_2)) &&
         (*p_Var3 == (__bracket_expression<char,std::regex_traits<char>>)0x5c)) {
        p_Var2 = p_Var3 + 2;
        if (p_Var3[1] != (__bracket_expression<char,std::regex_traits<char>>)0x29) {
          p_Var2 = p_Var3;
        }
        if (p_Var2 != p_Var3) {
          __push_end_marked_subexpression(this,uVar1);
          return p_Var2;
        }
      }
                    /* WARNING: Subroutine does not return */
      __throw_regex_error<(std::regex_constants::error_type)8>();
    }
  }
  p_Var2 = (__bracket_expression<char,std::regex_traits<char>> *)
           __parse_BACKREF<char_const*>(this,(byte *)param_1,(byte *)param_2);
  return p_Var2;
}


// ==== 001127ec  std::regex::__parse_RE_dupl_symbol<char_const*>  size=492

/* char const* std::regex::__parse_RE_dupl_symbol<char const*>(char const*, char const*,
   std::__owns_one_state<char>*, unsigned int, unsigned int) */

byte * __thiscall
std::regex::__parse_RE_dupl_symbol<char_const*>
          (regex *this,byte *param_1,byte *param_2,long param_3,undefined4 param_4,
          undefined4 param_5)

{
  long lVar1;
  byte *pbVar2;
  byte *pbVar3;
  long lVar4;
  long lVar5;
  int local_60;
  int local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_1 != param_2) {
    if (*param_1 == 0x2a) {
      __push_loop(this,0,0xffffffffffffffff,param_3,param_4,param_5,1);
      param_1 = param_1 + 1;
    }
    else if ((param_1 + 1 != param_2) && (*param_1 == 0x5c)) {
      pbVar3 = param_1 + 2;
      if (param_1[1] != 0x7b) {
        pbVar3 = param_1;
      }
      if (pbVar3 != param_1) {
        local_5c = 0;
        pbVar2 = __parse_DUP_COUNT<char_const*>(this,pbVar3,param_2,&local_5c);
        if (pbVar2 == pbVar3) {
LAB_001129d4:
                    /* WARNING: Subroutine does not return */
          __throw_regex_error<(std::regex_constants::error_type)8>();
        }
        if (pbVar2 == param_2) goto LAB_001129d0;
        if (*pbVar2 == 0x2c) {
          local_60 = -1;
          pbVar3 = __parse_DUP_COUNT<char_const*>(this,pbVar2 + 1,param_2,&local_60);
          if (((pbVar3 == param_2) || (pbVar3 + 1 == param_2)) || (*pbVar3 != 0x5c)) {
LAB_001129d0:
                    /* WARNING: Subroutine does not return */
            __throw_regex_error<(std::regex_constants::error_type)8>();
          }
          param_1 = pbVar3 + 2;
          if (pbVar3[1] != 0x7d) {
            param_1 = pbVar3;
          }
          if (param_1 == pbVar3) goto LAB_001129d0;
          lVar5 = (long)local_60;
          lVar4 = (long)(int)local_58;
          if (local_60 == -1) {
            lVar5 = -1;
          }
          else if (local_60 < (int)local_58) goto LAB_001129d4;
        }
        else {
          if ((pbVar2 + 1 == param_2) || (*pbVar2 != 0x5c)) goto LAB_001129d0;
          param_1 = pbVar2 + 2;
          if (pbVar2[1] != 0x7d) {
            param_1 = pbVar2;
          }
          if (param_1 == pbVar2) goto LAB_001129d0;
          lVar4 = (long)local_5c;
          lVar5 = lVar4;
        }
        __push_loop(this,lVar4,lVar5,param_3,param_4,param_5,1);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}


// ==== 001129d8  std::regex::__parse_one_char_or_coll_elem_RE<char_const*>  size=260

/* char const* std::regex::__parse_one_char_or_coll_elem_RE<char const*>(char const*, char const*)
    */

__bracket_expression<char,std::regex_traits<char>> * __thiscall
std::regex::__parse_one_char_or_coll_elem_RE<char_const*>
          (regex *this,__bracket_expression<char,std::regex_traits<char>> *param_1,
          __bracket_expression<char,std::regex_traits<char>> *param_2)

{
  __bracket_expression<char,std::regex_traits<char>> *p_Var1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  
  if (param_1 != param_2) {
    uVar3 = (uint)(byte)*param_1;
    if (((param_1 + 1 != param_2) || (uVar3 != 0x24)) &&
       ((0x2e < uVar3 - 0x2e || ((1L << ((ulong)(uVar3 - 0x2e) & 0x3f) & 0x600000000001U) == 0)))) {
      __push_char(this,uVar3);
      return param_1 + 1;
    }
  }
  p_Var1 = (__bracket_expression<char,std::regex_traits<char>> *)
           __parse_QUOTED_CHAR<char_const*>(this,(byte *)param_1,(byte *)param_2);
  if (p_Var1 == param_1) {
    if ((param_1 == param_2) ||
       (*param_1 != (__bracket_expression<char,std::regex_traits<char>>)0x2e)) {
      p_Var1 = __parse_bracket_expression<char_const*>(this,param_1,param_2);
      return p_Var1;
    }
    plVar2 = (long *)operator_new(0x10);
    lVar4 = *(long *)(this + 0x38);
    p_Var1 = param_1 + 1;
    lVar5 = *(long *)(lVar4 + 8);
    *plVar2 = (long)(PTR_vtable_00119818 + 0x10);
    plVar2[1] = lVar5;
    *(long **)(lVar4 + 8) = plVar2;
    *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
  }
  return p_Var1;
}


// ==== 00112adc  std::regex::__parse_BACKREF<char_const*>  size=124

/* char const* std::regex::__parse_BACKREF<char const*>(char const*, char const*) */

byte * __thiscall std::regex::__parse_BACKREF<char_const*>(regex *this,byte *param_1,byte *param_2)

{
  byte bVar1;
  
  if (((param_1 != param_2) && (param_1 + 1 != param_2)) && (*param_1 == 0x5c)) {
    bVar1 = param_1[1];
    if ((bVar1 - 0x31 < 9) && ((bVar1 & 0xf8) == 0x30 || (bVar1 & 0xfe) == 0x38)) {
      __push_back_ref(this,bVar1 - 0x30);
      param_1 = param_1 + 2;
    }
  }
  return param_1;
}


// ==== 00112b58  std::regex::__parse_QUOTED_CHAR<char_const*>  size=112

/* char const* std::regex::__parse_QUOTED_CHAR<char const*>(char const*, char const*) */

byte * __thiscall
std::regex::__parse_QUOTED_CHAR<char_const*>(regex *this,byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (((param_1 != param_2) && (param_1 + 1 != param_2)) && (*param_1 == 0x5c)) {
    uVar2 = (uint)param_1[1];
    uVar1 = uVar2 - 0x24;
    if ((uVar1 < 0x3b) && ((1L << ((ulong)uVar1 & 0x3f) & 0x580000000000441U) != 0)) {
      __push_char(this,uVar2);
      param_1 = param_1 + 2;
    }
  }
  return param_1;
}


// ==== 00112bc8  std::__match_any<char>::__exec  size=64

/* std::__match_any<char>::__exec(std::__state<char>&) const */

void __thiscall std::__match_any<char>::__exec(__match_any<char> *this,undefined4 *param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 4);
  if ((pcVar1 != *(char **)(param_1 + 6)) && (*pcVar1 != '\0')) {
    *param_1 = 0xfffffc1d;
    *(char **)(param_1 + 4) = pcVar1 + 1;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(this + 8);
    return;
  }
  *param_1 = 0xfffffc1f;
  *(undefined8 *)(param_1 + 0x14) = 0;
  return;
}


// ==== 00112c08  std::regex::__parse_ERE_branch<char_const*>  size=92

/* char const* std::regex::__parse_ERE_branch<char const*>(char const*, char const*) */

__bracket_expression<char,std::regex_traits<char>> * __thiscall
std::regex::__parse_ERE_branch<char_const*>
          (regex *this,__bracket_expression<char,std::regex_traits<char>> *param_1,
          __bracket_expression<char,std::regex_traits<char>> *param_2)

{
  __bracket_expression<char,std::regex_traits<char>> *p_Var1;
  __bracket_expression<char,std::regex_traits<char>> *p_Var2;
  
  p_Var1 = __parse_ERE_expression<char_const*>(this,param_1,param_2);
  if (p_Var1 != param_1) {
    do {
      p_Var2 = p_Var1;
      p_Var1 = __parse_ERE_expression<char_const*>(this,p_Var2,param_2);
    } while (p_Var1 != p_Var2);
    return p_Var2;
  }
                    /* WARNING: Subroutine does not return */
  __throw_regex_error<(std::regex_constants::error_type)8>();
}


// ==== 00112c64  std::regex::__parse_ERE_expression<char_const*>  size=340

/* char const* std::regex::__parse_ERE_expression<char const*>(char const*, char const*) */

__bracket_expression<char,std::regex_traits<char>> * __thiscall
std::regex::__parse_ERE_expression<char_const*>
          (regex *this,__bracket_expression<char,std::regex_traits<char>> *param_1,
          __bracket_expression<char,std::regex_traits<char>> *param_2)

{
  int iVar1;
  undefined4 uVar2;
  __bracket_expression<char,std::regex_traits<char>> _Var3;
  __bracket_expression<char,std::regex_traits<char>> *p_Var4;
  long *plVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar9 = *(long *)(this + 0x38);
  iVar1 = *(int *)(this + 0x1c);
  p_Var4 = __parse_one_char_or_coll_elem_ERE<char_const*>(this,param_1,param_2);
  if ((p_Var4 == param_1) && (p_Var4 != param_2)) {
    _Var3 = *param_1;
    puVar6 = PTR_vtable_00119778;
    if (_Var3 != (__bracket_expression<char,std::regex_traits<char>>)0x5e) {
      if (_Var3 == (__bracket_expression<char,std::regex_traits<char>>)0x28) {
        __push_begin_marked_subexpression(this);
        uVar2 = *(undefined4 *)(this + 0x1c);
        *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
        p_Var4 = (__bracket_expression<char,std::regex_traits<char>> *)
                 __parse_extended_reg_exp<char_const*>(this,(char *)(param_1 + 1),(char *)param_2);
        if ((p_Var4 == param_2) ||
           (*p_Var4 != (__bracket_expression<char,std::regex_traits<char>>)0x29)) {
                    /* WARNING: Subroutine does not return */
          __throw_regex_error<(std::regex_constants::error_type)8>();
        }
        __push_end_marked_subexpression(this,uVar2);
        p_Var4 = p_Var4 + 1;
        *(int *)(this + 0x24) = *(int *)(this + 0x24) + -1;
        goto LAB_00112d2c;
      }
      puVar6 = PTR_vtable_00119780;
      if (_Var3 != (__bracket_expression<char,std::regex_traits<char>>)0x24) {
        return param_1;
      }
    }
    plVar5 = (long *)operator_new(0x10);
    lVar7 = *(long *)(this + 0x38);
    p_Var4 = param_1 + 1;
    lVar8 = *(long *)(lVar7 + 8);
    *plVar5 = (long)(puVar6 + 0x10);
    plVar5[1] = lVar8;
    *(long **)(lVar7 + 8) = plVar5;
    *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
  }
  else {
LAB_00112d2c:
    if (p_Var4 == param_1) {
      return param_1;
    }
  }
  p_Var4 = (__bracket_expression<char,std::regex_traits<char>> *)
           __parse_ERE_dupl_symbol<char_const*>
                     (this,(byte *)p_Var4,(byte *)param_2,lVar9,iVar1 + 1,*(int *)(this + 0x1c) + 1)
  ;
  return p_Var4;
}


// ==== 00112db8  std::regex::__parse_one_char_or_coll_elem_ERE<char_const*>  size=184

/* char const* std::regex::__parse_one_char_or_coll_elem_ERE<char const*>(char const*, char const*)
    */

__bracket_expression<char,std::regex_traits<char>> * __thiscall
std::regex::__parse_one_char_or_coll_elem_ERE<char_const*>
          (regex *this,__bracket_expression<char,std::regex_traits<char>> *param_1,
          __bracket_expression<char,std::regex_traits<char>> *param_2)

{
  __bracket_expression<char,std::regex_traits<char>> *p_Var1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  p_Var1 = (__bracket_expression<char,std::regex_traits<char>> *)
           __parse_ORD_CHAR_ERE<char_const*>(this,(byte *)param_1,(byte *)param_2);
  if ((p_Var1 == param_1) &&
     (p_Var1 = (__bracket_expression<char,std::regex_traits<char>> *)
               __parse_QUOTED_CHAR_ERE<char_const*>(this,(byte *)param_1,(byte *)param_2),
     p_Var1 == param_1)) {
    if ((param_1 == param_2) ||
       (*param_1 != (__bracket_expression<char,std::regex_traits<char>>)0x2e)) {
      p_Var1 = __parse_bracket_expression<char_const*>(this,param_1,param_2);
      return p_Var1;
    }
    plVar2 = (long *)operator_new(0x10);
    lVar3 = *(long *)(this + 0x38);
    lVar4 = *(long *)(lVar3 + 8);
    *plVar2 = (long)(PTR_vtable_00119818 + 0x10);
    plVar2[1] = lVar4;
    *(long **)(lVar3 + 8) = plVar2;
    p_Var1 = param_1 + 1;
    *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(long *)(this + 0x38) + 8);
  }
  return p_Var1;
}


// ==== 00112e70  std::regex::__parse_ORD_CHAR_ERE<char_const*>  size=132

/* char const* std::regex::__parse_ORD_CHAR_ERE<char const*>(char const*, char const*) */

byte * __thiscall
std::regex::__parse_ORD_CHAR_ERE<char_const*>(regex *this,byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == param_2) {
    return param_1;
  }
  bVar1 = *param_1;
  uVar3 = (uint)bVar1;
  uVar2 = bVar1 - 0x24;
  if (uVar2 < 0x3b) {
    if ((1L << ((ulong)uVar2 & 0x3f) & 0x5800000080004d1U) != 0) {
      return param_1;
    }
    if ((ulong)uVar2 == 5) {
      if (*(int *)(this + 0x24) != 0) {
        return param_1;
      }
      uVar3 = 0x29;
      goto LAB_00112ee8;
    }
  }
  if (bVar1 - 0x7b < 2) {
    return param_1;
  }
LAB_00112ee8:
  __push_char(this,uVar3);
  return param_1 + 1;
}


// ==== 00112ef4  std::regex::__parse_QUOTED_CHAR_ERE<char_const*>  size=164

/* char const* std::regex::__parse_QUOTED_CHAR_ERE<char const*>(char const*, char const*) */

byte * __thiscall
std::regex::__parse_QUOTED_CHAR_ERE<char_const*>(regex *this,byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  if (((param_1 != param_2) && (pbVar3 = param_1 + 1, pbVar3 != param_2)) && (*param_1 == 0x5c)) {
    bVar1 = *pbVar3;
    uVar2 = bVar1 - 0x24;
    if (((uVar2 < 0x3b) && ((1L << ((ulong)uVar2 & 0x3f) & 0x5800000080004f1U) != 0)) ||
       (bVar1 - 0x7b < 3)) {
      __push_char(this,(uint)bVar1);
      param_1 = param_1 + 2;
    }
    else if ((*(uint *)(this + 0x18) & 0x1f0) == 0x40) {
      pbVar3 = __parse_awk_escape<char_const*>(this,pbVar3,param_2,(string *)0x0);
      return pbVar3;
    }
  }
  return param_1;
}


// ==== 00112f98  std::regex_match<std::__wrap_iter<char_const*>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>,char,std::regex_traits<char>>  size=248

/* bool std::regex_match<std::__wrap_iter<char const*>,
   std::allocator<std::sub_match<std::__wrap_iter<char const*> > >, char, std::regex_traits<char>
   >(std::__wrap_iter<char const*>, std::__wrap_iter<char const*>,
   std::match_results<std::__wrap_iter<char const*>,
   std::allocator<std::sub_match<std::__wrap_iter<char const*> > > >&, std::regex const&,
   std::regex_constants::match_flag_type) */

bool std::
     regex_match<std::__wrap_iter<char_const*>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>,char,std::regex_traits<char>>
               (ulong param_1,ulong param_2,
               match_results<std::__wrap_iter<char_const*>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
               *param_3,regex *param_4,uint param_5)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  void *local_c0;
  void *pvStack_b8;
  undefined8 uStack_b0;
  undefined1 uStack_a8;
  undefined7 local_a7;
  undefined1 uStack_a0;
  undefined8 uStack_9f;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68;
  undefined1 local_60;
  undefined8 local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  pvStack_b8 = (void *)0x0;
  local_c0 = (void *)0x0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_9f = 0;
  local_a7 = 0;
  uStack_a0 = 0;
  uVar3 = regex::__search<std::allocator<std::sub_match<char_const*>>>
                    (param_4,param_1,param_2,
                     (match_results<char_const*,std::allocator<std::sub_match<char_const*>>> *)
                     &local_c0,param_5 | 0x1040);
  match_results<std::__wrap_iter<char_const*>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
  ::__assign<char_const*,std::allocator<std::sub_match<char_const*>>>
            (param_3,param_1,param_2,(long *)&local_c0,param_5 >> 0xb & 1);
  if (local_c0 != (void *)0x0) {
    pvStack_b8 = local_c0;
    operator_delete(local_c0);
  }
  if ((uVar3 & 1) == 0) {
    bVar2 = false;
  }
  else if (param_3[0x58] ==
           (match_results<std::__wrap_iter<char_const*>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
            )0x0) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)param_3;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00113090  std::regex::__search<std::allocator<std::sub_match<char_const*>>>  size=368

/* bool std::regex::__search<std::allocator<std::sub_match<char const*> > >(char const*, char
   const*, std::match_results<char const*, std::allocator<std::sub_match<char const*> > >&,
   std::regex_constants::match_flag_type) const */

undefined8 __thiscall
std::regex::__search<std::allocator<std::sub_match<char_const*>>>
          (regex *this,ulong param_1,ulong param_2,
          match_results<char_const*,std::allocator<std::sub_match<char_const*>>> *param_3,
          uint param_4)

{
  uint uVar1;
  undefined8 uVar2;
  match_results<char_const*,std::allocator<std::sub_match<char_const*>>> *pmVar3;
  long lVar4;
  ulong uVar5;
  
  match_results<char_const*,std::allocator<std::sub_match<char_const*>>>::__init
            (param_3,(ulong)(*(int *)(this + 0x1c) + 1),param_1,param_2,param_4 >> 0xb & 1);
  uVar1 = __match_at_start<std::allocator<std::sub_match<char_const*>>>
                    (this,param_1,param_2,(long *)param_3,param_4,(param_4 & 0x800) == 0);
  if ((uVar1 & 1) == 0) {
    if (((param_1 != param_2) && ((param_4 >> 6 & 1) == 0)) &&
       (uVar5 = param_1 + 1, uVar5 != param_2)) {
      pmVar3 = param_3 + 0x18;
      do {
        vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::assign
                  ((vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>
                    *)param_3,(*(long *)(param_3 + 8) - *(long *)param_3 >> 3) * -0x5555555555555555
                   ,(undefined8 *)pmVar3);
        uVar1 = __match_at_start<std::allocator<std::sub_match<char_const*>>>
                          (this,uVar5,param_2,(long *)param_3,param_4 | 0x80,0);
        lVar4 = *(long *)(param_3 + 8) -
                (long)*(match_results<char_const*,std::allocator<std::sub_match<char_const*>>> **)
                       param_3;
        if ((uVar1 & 1) != 0) {
          if (lVar4 != 0) {
            pmVar3 = *(match_results<char_const*,std::allocator<std::sub_match<char_const*>>> **)
                      param_3;
          }
          goto LAB_0011310c;
        }
        vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::assign
                  ((vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>
                    *)param_3,(lVar4 >> 3) * -0x5555555555555555,(undefined8 *)pmVar3);
        uVar5 = uVar5 + 1;
      } while (param_2 != uVar5);
    }
    uVar2 = 0;
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)param_3;
  }
  else {
    pmVar3 = param_3 + 0x18;
    if (*(match_results<char_const*,std::allocator<std::sub_match<char_const*>>> **)(param_3 + 8) !=
        *(match_results<char_const*,std::allocator<std::sub_match<char_const*>>> **)param_3) {
      pmVar3 = *(match_results<char_const*,std::allocator<std::sub_match<char_const*>>> **)param_3;
    }
LAB_0011310c:
    lVar4 = *(long *)pmVar3;
    uVar2 = 1;
    *(long *)(param_3 + 0x38) = lVar4;
    param_3[0x40] =
         (match_results<char_const*,std::allocator<std::sub_match<char_const*>>>)
         (*(long *)(param_3 + 0x30) != lVar4);
    lVar4 = *(long *)(pmVar3 + 8);
    *(long *)(param_3 + 0x48) = lVar4;
    param_3[0x58] =
         (match_results<char_const*,std::allocator<std::sub_match<char_const*>>>)
         (lVar4 != *(long *)(param_3 + 0x50));
  }
  return uVar2;
}


// ==== 00113200  std::match_results<std::__wrap_iter<char_const*>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>::__assign<char_const*,std::allocator<std::sub_match<char_const*>>>  size=400

/* void std::match_results<std::__wrap_iter<char const*>,
   std::allocator<std::sub_match<std::__wrap_iter<char const*> > > >::__assign<char const*,
   std::allocator<std::sub_match<char const*> > >(std::__wrap_iter<char const*>,
   std::__wrap_iter<char const*>, std::match_results<char const*, std::allocator<std::sub_match<char
   const*> > > const&, bool) */

void __thiscall
std::
match_results<std::__wrap_iter<char_const*>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
::__assign<char_const*,std::allocator<std::sub_match<char_const*>>>
          (match_results<std::__wrap_iter<char_const*>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
           *this,long param_1,undefined8 param_2,long *param_3,uint param_4)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  lVar7 = param_3[6];
  vector<std::sub_match<std::__wrap_iter<char_const*>>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
  ::resize((vector<std::sub_match<std::__wrap_iter<char_const*>>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
            *)this,(param_3[1] - *param_3 >> 3) * -0x5555555555555555);
  lVar5 = *(long *)this;
  if (*(long *)(this + 8) != lVar5) {
    lVar3 = 0;
    uVar4 = 0;
    plVar1 = param_3 + 3;
    do {
      uVar6 = (param_3[1] - *param_3 >> 3) * -0x5555555555555555;
      plVar2 = (long *)(*param_3 + lVar3);
      if (uVar6 < uVar4 || uVar6 - uVar4 == 0) {
        plVar2 = plVar1;
      }
      *(long *)(lVar5 + lVar3) = param_1 + (*plVar2 - lVar7);
      uVar6 = (param_3[1] - *param_3 >> 3) * -0x5555555555555555;
      plVar2 = (long *)(*param_3 + lVar3);
      if (uVar6 < uVar4 || uVar6 - uVar4 == 0) {
        plVar2 = plVar1;
      }
      *(long *)(*(long *)this + lVar3 + 8) = param_1 + (plVar2[1] - lVar7);
      uVar6 = (param_3[1] - *param_3 >> 3) * -0x5555555555555555;
      plVar2 = (long *)(*param_3 + lVar3);
      if (uVar6 < uVar4 || uVar6 - uVar4 == 0) {
        plVar2 = plVar1;
      }
      lVar5 = *(long *)this + lVar3;
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x18;
      *(char *)(lVar5 + 0x10) = (char)plVar2[2];
      lVar5 = *(long *)this;
    } while (uVar4 < (ulong)((*(long *)(this + 8) - lVar5 >> 3) * -0x5555555555555555));
  }
  *(undefined8 *)(this + 0x18) = param_2;
  *(undefined8 *)(this + 0x20) = param_2;
  this[0x28] = (match_results<std::__wrap_iter<char_const*>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
                )0x0;
  lVar5 = param_1 + (param_3[6] - lVar7);
  *(long *)(this + 0x30) = lVar5;
  *(long *)(this + 0x38) = param_1 + (param_3[7] - lVar7);
  this[0x40] = *(match_results<std::__wrap_iter<char_const*>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
                 *)(param_3 + 8);
  *(long *)(this + 0x48) = param_1 + (param_3[9] - lVar7);
  *(long *)(this + 0x50) = param_1 + (param_3[10] - lVar7);
  this[0x58] = *(match_results<std::__wrap_iter<char_const*>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
                 *)(param_3 + 0xb);
  if ((param_4 & 1) == 0) {
    *(long *)(this + 0x68) = lVar5;
  }
  this[0x60] = *(match_results<std::__wrap_iter<char_const*>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
                 *)(param_3 + 0xc);
  return;
}


// ==== 00113390  std::regex::__match_at_start<std::allocator<std::sub_match<char_const*>>>  size=44

/* bool std::regex::__match_at_start<std::allocator<std::sub_match<char const*> > >(char const*,
   char const*, std::match_results<char const*, std::allocator<std::sub_match<char const*> > >&,
   std::regex_constants::match_flag_type, bool) const */

uint std::regex::__match_at_start<std::allocator<std::sub_match<char_const*>>>
               (regex *param_1,ulong param_2,ulong param_3,long *param_4,uint param_5,byte param_6)

{
  bool bVar1;
  uint uVar2;
  
  if ((*(ushort *)(param_1 + 0x18) & 0x1f0) == 0) {
    uVar2 = __match_at_start_ecma<std::allocator<std::sub_match<char_const*>>>
                      (param_1,param_2,param_3,param_4,param_5,param_6 & 1);
    return uVar2;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar2 = __match_at_start_posix_subs<std::allocator<std::sub_match<char_const*>>>
                      (param_1,param_2,param_3,param_4,param_5,param_6 & 1);
    return uVar2;
  }
  bVar1 = __match_at_start_posix_nosubs<std::allocator<std::sub_match<char_const*>>>
                    (param_1,param_2,param_3,param_4,param_5,param_6 & 1);
  return (uint)bVar1;
}


// ==== 001133bc  std::regex::__match_at_start_posix_nosubs<std::allocator<std::sub_match<char_const*>>>  size=1244

/* bool std::regex::__match_at_start_posix_nosubs<std::allocator<std::sub_match<char const*> >
   >(char const*, char const*, std::match_results<char const*, std::allocator<std::sub_match<char
   const*> > >&, std::regex_constants::match_flag_type, bool) const */

bool __thiscall
std::regex::__match_at_start_posix_nosubs<std::allocator<std::sub_match<char_const*>>>
          (regex *this,long param_1,long param_2,long *param_3,uint param_4,byte param_5)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  ulong *puVar7;
  long lVar8;
  long local_110;
  undefined8 local_100;
  long lStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long local_e0;
  long local_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  ulong local_b8;
  void *pvStack_b0;
  void *local_a8;
  undefined8 uStack_a0;
  void *local_98;
  void *pvStack_90;
  undefined8 local_88;
  long *plStack_80;
  undefined4 uStack_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uStack_e8 = 0;
  local_f0 = 0;
  local_d8 = 0;
  local_e0 = 0;
  lStack_f8 = 0;
  local_100 = 0;
  lVar6 = *(long *)(this + 0x28);
  if (lVar6 == 0) {
    bVar4 = false;
  }
  else {
    lVar8 = param_2 - param_1;
    local_d0 = local_d0 & 0xffffffff00000000;
    uStack_c0 = 0;
    uStack_c8 = 0;
    pvStack_b0 = (void *)0x0;
    local_b8 = 0;
    uStack_a0 = 0;
    local_a8 = (void *)0x0;
    pvStack_90 = (void *)0x0;
    local_98 = (void *)0x0;
    plStack_80 = (long *)0x0;
    local_88 = 0;
    uStack_78 = 0;
    deque<std::__state<char>,std::allocator<std::__state<char>>>::push_back
              ((deque<std::__state<char>,std::allocator<std::__state<char>>> *)&local_100,&local_d0)
    ;
    if (local_98 != (void *)0x0) {
      pvStack_90 = local_98;
      operator_delete(local_98);
    }
    if (pvStack_b0 != (void *)0x0) {
      local_a8 = pvStack_b0;
      operator_delete(pvStack_b0);
    }
    uVar3 = (local_d8 + local_e0) - 1;
    *(undefined4 *)(*(long *)(lStack_f8 + (uVar3 / 0x2a) * 8) + (uVar3 % 0x2a) * 0x60) = 0;
    uVar3 = (local_d8 + local_e0) - 1;
    *(long *)(*(long *)(lStack_f8 + (uVar3 / 0x2a) * 8) + (uVar3 % 0x2a) * 0x60 + 8) = param_1;
    uVar3 = (local_d8 + local_e0) - 1;
    *(long *)(*(long *)(lStack_f8 + (uVar3 / 0x2a) * 8) + (uVar3 % 0x2a) * 0x60 + 0x10) = param_1;
    uVar3 = (local_d8 + local_e0) - 1;
    *(long *)(*(long *)(lStack_f8 + (uVar3 / 0x2a) * 8) + (uVar3 % 0x2a) * 0x60 + 0x18) = param_2;
    uVar3 = (local_d8 + local_e0) - 1;
    vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
    ::resize((vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
              *)(*(long *)(lStack_f8 + (uVar3 / 0x2a) * 8) + (uVar3 % 0x2a) * 0x60 + 0x38),
             (ulong)*(uint *)(this + 0x20));
    uVar5 = 1;
    uVar3 = (local_d8 + local_e0) - 1;
    bVar4 = false;
    local_110 = 0;
    *(long *)(*(long *)(lStack_f8 + (uVar3 / 0x2a) * 8) + (uVar3 % 0x2a) * 0x60 + 0x50) = lVar6;
    uVar3 = (local_d8 + local_e0) - 1;
    *(uint *)(*(long *)(lStack_f8 + (uVar3 / 0x2a) * 8) + (uVar3 % 0x2a) * 0x60 + 0x58) = param_4;
    uVar3 = (local_d8 + local_e0) - 1;
    *(byte *)(*(long *)(lStack_f8 + (uVar3 / 0x2a) * 8) + (uVar3 % 0x2a) * 0x60 + 0x5c) =
         param_5 & 1;
    do {
      if (((uVar5 & 0xfff) == 0) && ((int)lVar8 <= (int)(uVar5 >> 0xc))) {
                    /* WARNING: Subroutine does not return */
        __throw_regex_error<(std::regex_constants::error_type)8>();
      }
      uVar3 = (local_d8 + local_e0) - 1;
      lVar6 = *(long *)(lStack_f8 + (uVar3 / 0x2a) * 8);
      uVar3 = uVar3 % 0x2a;
      puVar7 = (ulong *)(lVar6 + uVar3 * 0x60);
      plVar2 = (long *)puVar7[10];
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 0x10))(plVar2,puVar7);
      }
      switch((int)*puVar7) {
      case -1000:
        if ((((param_4 >> 5 & 1) != 0) && (*(long *)(lVar6 + uVar3 * 0x60 + 0x10) == param_1)) ||
           (((param_4 >> 0xc & 1) != 0 && (*(long *)(lVar6 + uVar3 * 0x60 + 0x10) != param_2))))
        goto switchD_001136b4_caseD_fffffc1f;
        lVar6 = lVar6 + uVar3 * 0x60;
        lVar6 = *(long *)(lVar6 + 0x10) - *(long *)(lVar6 + 8);
        if (lVar6 <= local_110 && !(bool)(bVar4 ^ 1)) {
          lVar6 = local_110;
        }
        if (lVar6 == lVar8) {
          __deque_base<std::__state<char>,std::allocator<std::__state<char>>>::clear
                    ((__deque_base<std::__state<char>,std::allocator<std::__state<char>>> *)
                     &local_100);
          bVar4 = true;
          local_110 = lVar8;
        }
        else {
          deque<std::__state<char>,std::allocator<std::__state<char>>>::pop_back
                    ((deque<std::__state<char>,std::allocator<std::__state<char>>> *)&local_100);
          bVar4 = true;
          local_110 = lVar6;
        }
        break;
      case -999:
      case -0x3e2:
      case -0x3df:
        break;
      default:
                    /* WARNING: Subroutine does not return */
        __throw_regex_error<(std::regex_constants::error_type)8>();
      case -0x3e3:
        deque<std::__state<char>,std::allocator<std::__state<char>>>::push_front
                  ((deque<std::__state<char>,std::allocator<std::__state<char>>> *)&local_100,puVar7
                  );
      case -0x3e1:
switchD_001136b4_caseD_fffffc1f:
        deque<std::__state<char>,std::allocator<std::__state<char>>>::pop_back
                  ((deque<std::__state<char>,std::allocator<std::__state<char>>> *)&local_100);
        break;
      case -0x3e0:
        uStack_c8 = puVar7[1];
        local_d0 = *puVar7;
        local_b8 = puVar7[3];
        uStack_c0 = puVar7[2];
        lVar6 = lVar6 + uVar3 * 0x60;
        vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::vector
                  ((vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>
                    *)&pvStack_b0,(long *)(lVar6 + 0x20));
        vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
        ::vector((vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
                  *)&local_98,(long *)(lVar6 + 0x38));
        plVar2 = (long *)puVar7[10];
        (**(code **)(*plVar2 + 0x18))(plVar2,1,puVar7);
        (**(code **)(*plStack_80 + 0x18))(plStack_80,0,&local_d0);
        deque<std::__state<char>,std::allocator<std::__state<char>>>::push_back
                  ((deque<std::__state<char>,std::allocator<std::__state<char>>> *)&local_100,
                   &local_d0);
        if (local_98 != (void *)0x0) {
          pvStack_90 = local_98;
          operator_delete(local_98);
        }
        if (pvStack_b0 != (void *)0x0) {
          local_a8 = pvStack_b0;
          operator_delete(pvStack_b0);
        }
      }
      uVar5 = uVar5 + 1;
    } while (local_d8 != 0);
    if (bVar4) {
      *(long *)*param_3 = param_1;
      *(long *)(*param_3 + 8) = param_1 + local_110;
      *(undefined1 *)(*param_3 + 0x10) = 1;
    }
  }
  __deque_base<std::__state<char>,std::allocator<std::__state<char>>>::~__deque_base
            ((__deque_base<std::__state<char>,std::allocator<std::__state<char>>> *)&local_100);
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar4;
}


// ==== 00113898  std::regex::__match_at_start_posix_subs<std::allocator<std::sub_match<char_const*>>>  size=1332

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* bool std::regex::__match_at_start_posix_subs<std::allocator<std::sub_match<char const*> > >(char
   const*, char const*, std::match_results<char const*, std::allocator<std::sub_match<char const*> >
   >&, std::regex_constants::match_flag_type, bool) const */

undefined4 __thiscall
std::regex::__match_at_start_posix_subs<std::allocator<std::sub_match<char_const*>>>
          (regex *this,ulong param_1,ulong param_2,long *param_3,uint param_4,byte param_5)

{
  long lVar1;
  bool bVar2;
  long *plVar3;
  undefined3 uVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined4 uVar11;
  ulong *puVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  ulong *puVar17;
  ulong *puVar18;
  long local_180;
  ulong *local_178;
  ulong *local_170;
  ulong *puStack_168;
  ulong local_160;
  ulong uStack_158;
  ulong uStack_150;
  ulong local_148;
  void *pvStack_140;
  void *local_138;
  ulong uStack_130;
  void *local_128;
  void *pvStack_120;
  ulong local_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined1 uStack_104;
  ulong local_f8;
  ulong uStack_f0;
  undefined1 local_e8;
  ulong local_e0;
  ulong uStack_d8;
  ulong uStack_d0;
  ulong local_c8;
  void *pvStack_c0;
  void *local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  void *pvStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_170 = (ulong *)0x0;
  puStack_168 = (ulong *)0x0;
  local_178 = (ulong *)0x0;
  uStack_88 = 0;
  local_e0 = local_e0 & 0xffffffff00000000;
  uStack_d0 = 0;
  uStack_d8 = 0;
  pvStack_c0 = (void *)0x0;
  local_c8 = 0;
  uStack_b0 = 0;
  local_b8 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  local_a8 = (void *)0x0;
  uStack_90 = 0;
  local_98 = 0;
  uVar13 = *(ulong *)(this + 0x28);
  uVar4 = uStack_110._5_3_;
  if (uVar13 != 0) {
    lVar15 = param_2 - param_1;
    local_e8 = 0;
    local_160 = local_160 & 0xffffffff00000000;
    uStack_150 = 0;
    uStack_158 = 0;
    pvStack_140 = (void *)0x0;
    local_148 = 0;
    uStack_130 = 0;
    local_138 = (void *)0x0;
    pvStack_120 = (void *)0x0;
    local_128 = (void *)0x0;
    uStack_110 = (long *)0x0;
    uStack_110._5_3_ = 0;
    local_118 = 0;
    uStack_108 = 0;
    local_f8 = param_2;
    uStack_f0 = param_2;
    vector<std::__state<char>,std::allocator<std::__state<char>>>::
    __push_back_slow_path<std::__state<char>>
              ((vector<std::__state<char>,std::allocator<std::__state<char>>> *)&local_178,
               &local_160);
    plVar3 = uStack_110;
    if (local_128 != (void *)0x0) {
      pvStack_120 = local_128;
      uVar4 = uStack_110._5_3_;
      uStack_110 = plVar3;
      plVar3 = uStack_110;
      uStack_110._5_3_ = uVar4;
      operator_delete(local_128);
      plVar3 = uStack_110;
    }
    uStack_110 = plVar3;
    uVar4 = uStack_110._5_3_;
    plVar3 = uStack_110;
    if (pvStack_140 != (void *)0x0) {
      local_138 = pvStack_140;
      uStack_110._5_3_ = uVar4;
      operator_delete(pvStack_140);
      plVar3 = uStack_110;
      uVar4 = uStack_110._5_3_;
    }
    uStack_110._5_3_ = uVar4;
    uStack_110 = plVar3;
    uVar4 = uStack_110._5_3_;
    *(undefined4 *)(local_170 + -0xc) = 0;
    local_170[-0xb] = param_1;
    local_170[-10] = param_1;
    local_170[-9] = param_2;
    plVar3 = uStack_110;
    uStack_110._5_3_ = uVar4;
    vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::resize
              ((vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>> *)
               (local_170 + -8),(ulong)*(uint *)(this + 0x1c),&local_f8);
    plVar3 = uStack_110;
    uVar4 = uStack_110._5_3_;
    uStack_110 = plVar3;
    plVar3 = uStack_110;
    uStack_110._5_3_ = uVar4;
    vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
    ::resize((vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
              *)(local_170 + -5),(ulong)*(uint *)(this + 0x20));
    plVar3 = uStack_110;
    local_170[-2] = uVar13;
    *(uint *)(local_170 + -1) = param_4;
    uVar16 = 0;
    *(byte *)((long)local_170 + -4) = param_5 & 1;
    local_180 = 0;
    bVar2 = false;
    uVar4 = uStack_110._5_3_;
    do {
      uStack_110._5_3_ = uVar4;
      uStack_110 = plVar3;
      uVar4 = uStack_110._5_3_;
      puVar18 = local_170;
      uVar16 = uVar16 + 1;
      uStack_110._5_3_ = uVar4;
      if (((uVar16 & 0xfff) == 0) && ((int)lVar15 <= (int)(uVar16 >> 0xc))) {
        plVar3 = uStack_110;
                    /* WARNING: Subroutine does not return */
        __throw_regex_error<(std::regex_constants::error_type)8>();
      }
      puVar12 = local_170 + -2;
      plVar5 = (long *)*puVar12;
      puVar17 = local_170 + -0xc;
      plVar3 = uStack_110;
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 0x10))(plVar5,puVar17);
        plVar3 = uStack_110;
        uVar4 = uStack_110._5_3_;
      }
      uStack_110._5_3_ = uVar4;
      uStack_110 = plVar3;
      uVar4 = uStack_110._5_3_;
      plVar3 = uStack_110;
      uStack_110._5_3_ = uVar4;
      switch((int)*puVar17) {
      case -1000:
        if ((((param_4 >> 5 & 1) != 0) && (puVar18[-10] == param_1)) ||
           (((param_4 >> 0xc & 1) != 0 && (puVar18[-10] != param_2))))
        goto switchD_00113a6c_caseD_fffffc1f;
        lVar14 = puVar18[-10] - puVar18[-0xb];
        if ((local_180 < lVar14) || ((bool)(bVar2 ^ 1))) {
          uStack_d8 = puVar18[-0xb];
          local_e0 = *puVar17;
          local_c8 = puVar18[-9];
          uStack_d0 = puVar18[-10];
          local_180 = lVar14;
          if (&local_e0 != puVar17) {
            vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::
            assign<std::sub_match<char_const*>*>
                      ((vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>
                        *)&pvStack_c0,(undefined8 *)puVar18[-8],(undefined8 *)puVar18[-7]);
            plVar3 = uStack_110;
            uVar4 = uStack_110._5_3_;
            uStack_110 = plVar3;
            plVar3 = uStack_110;
            uStack_110._5_3_ = uVar4;
            vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
            ::assign<std::pair<unsigned_long,char_const*>*>
                      ((vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
                        *)&local_a8,(undefined8 *)puVar18[-5],(undefined8 *)puVar18[-4]);
            plVar3 = uStack_110;
            uVar4 = uStack_110._5_3_;
          }
        }
        uStack_110._5_3_ = uVar4;
        uStack_110 = plVar3;
        uVar4 = uStack_110._5_3_;
        puVar12 = local_178;
        puVar18 = local_170;
        plVar3 = uStack_110;
        if (local_180 == lVar15) {
          while (uStack_110._5_3_ = (undefined3)((ulong)plVar3 >> 0x28), puVar18 != puVar12) {
            uVar4 = uStack_110._5_3_;
            uStack_110 = plVar3;
            plVar3 = uStack_110;
            uStack_110._5_3_ = uVar4;
            allocator<std::__state<char>>::destroy(&puStack_168,(long)(puVar18 + -0xc));
            puVar18 = puVar18 + -0xc;
            plVar3 = uStack_110;
          }
          local_170 = puVar12;
          local_180 = lVar15;
        }
        else {
          puVar18 = local_170 + -0xc;
          uStack_110._5_3_ = uVar4;
          allocator<std::__state<char>>::destroy(&puStack_168,(long)puVar18);
          plVar3 = uStack_110;
          local_170 = puVar18;
        }
        uStack_110 = plVar3;
        uVar4 = uStack_110._5_3_;
        bVar2 = true;
        plVar3 = uStack_110;
        break;
      default:
                    /* WARNING: Subroutine does not return */
        __throw_regex_error<(std::regex_constants::error_type)8>();
      case -0x3e3:
      case -0x3e2:
      case -0x3df:
        break;
      case -0x3e1:
switchD_00113a6c_caseD_fffffc1f:
        puVar18 = local_170 + -0xc;
        allocator<std::__state<char>>::destroy(&puStack_168,(long)puVar18);
        plVar3 = uStack_110;
        local_170 = puVar18;
        uVar4 = uStack_110._5_3_;
        break;
      case -0x3e0:
        uStack_158 = puVar18[-0xb];
        local_160 = *puVar17;
        local_148 = puVar18[-9];
        uStack_150 = puVar18[-10];
        vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::vector
                  ((vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>
                    *)&pvStack_140,(long *)(puVar18 + -8));
        plVar3 = uStack_110;
        uVar4 = uStack_110._5_3_;
        uStack_110 = plVar3;
        plVar3 = uStack_110;
        uStack_110._5_3_ = uVar4;
        vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
        ::vector((vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
                  *)&local_128,(long *)(puVar18 + -5));
        plVar3 = uStack_110;
        uStack_104 = (undefined1)((ulong)*(undefined8 *)((long)puVar18 + -0xb) >> 0x38);
        uStack_110._5_3_ = (undefined3)(*puVar12 >> 0x28);
        uVar4 = uStack_110._5_3_;
        uStack_110 = plVar3;
        plVar3 = uStack_110;
        uStack_110._5_3_ = uVar4;
        (**(code **)(*(long *)puVar18[-2] + 0x18))((long *)puVar18[-2],1,puVar17);
        plVar3 = uStack_110;
        uVar4 = uStack_110._5_3_;
        uStack_110 = plVar3;
        uStack_110._5_3_ = uVar4;
        (**(code **)(*plVar3 + 0x18))(plVar3,0,&local_160);
        plVar3 = uStack_110;
        if (local_170 < puStack_168) {
          local_170[5] = 0;
          local_170[6] = 0;
          local_170[4] = 0;
          local_170[1] = uStack_158;
          *local_170 = local_160;
          local_170[3] = local_148;
          local_170[2] = uStack_150;
          local_170[4] = (ulong)pvStack_140;
          local_170[5] = (ulong)local_138;
          local_170[6] = uStack_130;
          local_170[7] = 0;
          pvStack_140 = (void *)0x0;
          local_138 = (void *)0x0;
          uStack_130 = 0;
          local_170[8] = 0;
          local_170[9] = 0;
          local_170[7] = (ulong)local_128;
          local_170[8] = (ulong)pvStack_120;
          local_170[9] = local_118;
          local_128 = (void *)0x0;
          pvStack_120 = (void *)0x0;
          local_118 = 0;
          *(ulong *)((long)local_170 + 0x55) =
               CONCAT17(uStack_104,CONCAT43(uStack_108,uStack_110._5_3_));
          local_170[10] = CONCAT38(uStack_110._5_3_,plVar3);
          local_170 = local_170 + 0xc;
        }
        else {
          uVar4 = uStack_110._5_3_;
          uStack_110 = plVar3;
          plVar3 = uStack_110;
          uStack_110._5_3_ = uVar4;
          vector<std::__state<char>,std::allocator<std::__state<char>>>::
          __push_back_slow_path<std::__state<char>>
                    ((vector<std::__state<char>,std::allocator<std::__state<char>>> *)&local_178,
                     &local_160);
          plVar3 = uStack_110;
          if (local_128 != (void *)0x0) {
            pvStack_120 = local_128;
            uVar4 = uStack_110._5_3_;
            uStack_110 = plVar3;
            plVar3 = uStack_110;
            uStack_110._5_3_ = uVar4;
            operator_delete(local_128);
            plVar3 = uStack_110;
          }
        }
        uStack_110 = plVar3;
        uVar4 = uStack_110._5_3_;
        plVar3 = uStack_110;
        if (pvStack_140 != (void *)0x0) {
          local_138 = pvStack_140;
          uStack_110._5_3_ = uVar4;
          operator_delete(pvStack_140);
          plVar3 = uStack_110;
          uVar4 = uStack_110._5_3_;
        }
      }
      uStack_110._5_3_ = uVar4;
      uStack_110 = plVar3;
      uVar4 = uStack_110._5_3_;
      plVar3 = uStack_110;
    } while (local_178 != local_170);
    if (bVar2) {
      *(ulong *)*param_3 = param_1;
      *(ulong *)(*param_3 + 8) = param_1 + local_180;
      *(undefined1 *)(*param_3 + 0x10) = 1;
      if (local_b8 != pvStack_c0) {
        uVar13 = 1;
        uVar8 = 0;
        do {
          uVar6 = uVar13;
          puVar7 = (undefined8 *)((long)pvStack_c0 + uVar8 * 0x18);
          puVar9 = (undefined8 *)(*param_3 + uVar6 * 0x18);
          *puVar9 = *puVar7;
          puVar9[1] = puVar7[1];
          *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(puVar7 + 2);
          uVar10 = ((long)local_b8 - (long)pvStack_c0 >> 3) * -0x5555555555555555;
          uVar13 = (ulong)((int)uVar6 + 1);
          uVar8 = uVar6;
        } while (uVar6 <= uVar10 && uVar10 - uVar6 != 0);
      }
      uVar11 = 1;
      goto LAB_00113d64;
    }
  }
  uStack_110._5_3_ = uVar4;
  uVar4 = uStack_110._5_3_;
  uVar11 = 0;
LAB_00113d64:
  uStack_110._5_3_ = uVar4;
  uVar4 = uStack_110._5_3_;
  plVar3 = uStack_110;
  if (local_a8 != (void *)0x0) {
    pvStack_a0 = local_a8;
    uStack_110._5_3_ = uVar4;
    operator_delete(local_a8);
    plVar3 = uStack_110;
    uVar4 = uStack_110._5_3_;
  }
  uStack_110._5_3_ = uVar4;
  uStack_110 = plVar3;
  uVar4 = uStack_110._5_3_;
  plVar3 = uStack_110;
  if (pvStack_c0 != (void *)0x0) {
    local_b8 = pvStack_c0;
    uStack_110._5_3_ = uVar4;
    operator_delete(pvStack_c0);
    plVar3 = uStack_110;
    uVar4 = uStack_110._5_3_;
  }
  uStack_110._5_3_ = uVar4;
  uStack_110 = plVar3;
  uVar4 = uStack_110._5_3_;
  plVar3 = uStack_110;
  uStack_110._5_3_ = uVar4;
  __vector_base<std::__state<char>,std::allocator<std::__state<char>>>::~__vector_base
            ((__vector_base<std::__state<char>,std::allocator<std::__state<char>>> *)&local_178);
  plVar3 = uStack_110;
  if (*(long *)(lVar1 + 0x28) != local_78) {
    uVar4 = uStack_110._5_3_;
    uStack_110 = plVar3;
    plVar3 = uStack_110;
    uStack_110._5_3_ = uVar4;
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar11;
}


// ==== 00113dcc  std::deque<std::__state<char>,std::allocator<std::__state<char>>>::push_back  size=276

/* std::deque<std::__state<char>, std::allocator<std::__state<char> >
   >::push_back(std::__state<char>&&) */

void __thiscall
std::deque<std::__state<char>,std::allocator<std::__state<char>>>::push_back
          (deque<std::__state<char>,std::allocator<std::__state<char>>> *this,undefined8 *param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar2 = *(long *)(this + 8);
  lVar4 = *(long *)(this + 0x10);
  uVar1 = 0;
  if (lVar4 - lVar2 != 0) {
    uVar1 = (lVar4 - lVar2 >> 3) * 0x2a - 1;
  }
  uVar6 = *(long *)(this + 0x28) + *(long *)(this + 0x20);
  if (uVar1 == uVar6) {
    __add_back_capacity(this);
    lVar2 = *(long *)(this + 8);
    lVar4 = *(long *)(this + 0x10);
    uVar6 = *(long *)(this + 0x20) + *(long *)(this + 0x28);
  }
  if (lVar4 == lVar2) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = (undefined8 *)(*(long *)(lVar2 + (uVar6 / 0x2a) * 8) + (uVar6 % 0x2a) * 0x60);
  }
  uVar7 = param_1[1];
  uVar5 = *param_1;
  uVar9 = param_1[3];
  uVar8 = param_1[2];
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[4] = 0;
  puVar3[1] = uVar7;
  *puVar3 = uVar5;
  puVar3[3] = uVar9;
  puVar3[2] = uVar8;
  puVar3[4] = param_1[4];
  puVar3[5] = param_1[5];
  puVar3[6] = param_1[6];
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[7] = param_1[7];
  puVar3[8] = param_1[8];
  puVar3[9] = param_1[9];
  uVar5 = param_1[10];
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined8 *)((long)puVar3 + 0x55) = *(undefined8 *)((long)param_1 + 0x55);
  puVar3[10] = uVar5;
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  return;
}


// ==== 00113ee0  std::deque<std::__state<char>,std::allocator<std::__state<char>>>::pop_back  size=192

/* std::deque<std::__state<char>, std::allocator<std::__state<char> > >::pop_back() */

void __thiscall
std::deque<std::__state<char>,std::allocator<std::__state<char>>>::pop_back
          (deque<std::__state<char>,std::allocator<std::__state<char>>> *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  deque<std::__state<char>,std::allocator<std::__state<char>>> *pdVar5;
  
  pdVar5 = this + 0x28;
  uVar4 = (*(long *)pdVar5 + *(long *)(this + 0x20)) - 1;
  allocator<std::__state<char>>::destroy
            (pdVar5,*(long *)(*(long *)(this + 8) + (uVar4 / 0x2a) * 8) + (uVar4 % 0x2a) * 0x60);
  lVar2 = *(long *)(this + 0x28);
  lVar3 = *(long *)(this + 0x10) - *(long *)(this + 8);
  lVar1 = 0;
  if (lVar3 != 0) {
    lVar1 = (lVar3 >> 3) * 0x2a + -1;
  }
  *(long *)pdVar5 = lVar2 + -1;
  if (0x53 < (ulong)(lVar1 - (lVar2 + -1 + *(long *)(this + 0x20)))) {
    operator_delete(*(void **)(*(long *)(this + 0x10) + -8));
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + -8;
  }
  return;
}


// ==== 00113fa0  std::deque<std::__state<char>,std::allocator<std::__state<char>>>::push_front  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::deque<std::__state<char>, std::allocator<std::__state<char> >
   >::push_front(std::__state<char>&&) */

void __thiscall
std::deque<std::__state<char>,std::allocator<std::__state<char>>>::push_front
          (deque<std::__state<char>,std::allocator<std::__state<char>>> *this,undefined8 *param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar2 = *(ulong *)(this + 0x20);
  if (uVar2 == 0) {
    __add_front_capacity(this);
    uVar2 = *(ulong *)(this + 0x20);
  }
  plVar1 = (long *)(*(long *)(this + 8) + (uVar2 / 0x2a) * 8);
  lVar4 = *plVar1;
  if (*(long *)(this + 0x10) == *(long *)(this + 8)) {
    lVar3 = 0;
  }
  else {
    lVar3 = lVar4 + (uVar2 % 0x2a) * 0x60;
  }
  if (lVar3 == lVar4) {
    lVar3 = plVar1[-1] + 0xfc0;
  }
  uVar6 = param_1[1];
  uVar5 = *param_1;
  uVar8 = param_1[3];
  uVar7 = param_1[2];
  *(undefined8 *)(lVar3 + -0x38) = 0;
  *(undefined8 *)(lVar3 + -0x30) = 0;
  *(undefined8 *)(lVar3 + -0x40) = 0;
  *(undefined8 *)(lVar3 + -0x58) = uVar6;
  *(undefined8 *)(lVar3 + -0x60) = uVar5;
  *(undefined8 *)(lVar3 + -0x48) = uVar8;
  *(undefined8 *)(lVar3 + -0x50) = uVar7;
  *(undefined8 *)(lVar3 + -0x40) = param_1[4];
  *(undefined8 *)(lVar3 + -0x38) = param_1[5];
  *(undefined8 *)(lVar3 + -0x30) = param_1[6];
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined8 *)(lVar3 + -0x28) = 0;
  *(undefined8 *)(lVar3 + -0x20) = 0;
  *(undefined8 *)(lVar3 + -0x18) = 0;
  *(undefined8 *)(lVar3 + -0x28) = param_1[7];
  *(undefined8 *)(lVar3 + -0x20) = param_1[8];
  *(undefined8 *)(lVar3 + -0x18) = param_1[9];
  uVar5 = param_1[10];
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined8 *)(lVar3 + -0xb) = *(undefined8 *)((long)param_1 + 0x55);
  *(undefined8 *)(lVar3 + -0x10) = uVar5;
  lVar4 = *(long *)(this + 0x20) + _DAT_00108010;
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + _UNK_00108018;
  *(long *)(this + 0x20) = lVar4;
  return;
}


// ==== 001140a8  std::__deque_base<std::__state<char>,std::allocator<std::__state<char>>>::~__deque_base  size=72

/* std::__deque_base<std::__state<char>, std::allocator<std::__state<char> > >::~__deque_base() */

void __thiscall
std::__deque_base<std::__state<char>,std::allocator<std::__state<char>>>::~__deque_base
          (__deque_base<std::__state<char>,std::allocator<std::__state<char>>> *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  clear(this);
  puVar1 = *(undefined8 **)(this + 0x10);
  for (puVar2 = *(undefined8 **)(this + 8); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    operator_delete((void *)*puVar2);
  }
  __split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>>::~__split_buffer
            ((__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>> *)this);
  return;
}


// ==== 001140f0  std::deque<std::__state<char>,std::allocator<std::__state<char>>>::__add_back_capacity  size=428

/* std::deque<std::__state<char>, std::allocator<std::__state<char> > >::__add_back_capacity() */

void __thiscall
std::deque<std::__state<char>,std::allocator<std::__state<char>>>::__add_back_capacity
          (deque<std::__state<char>,std::allocator<std::__state<char>>> *this)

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
  deque<std::__state<char>,std::allocator<std::__state<char>>> *pdStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(ulong *)(this + 0x20) < 0x2a) {
    uVar7 = *(long *)(this + 0x10) - *(long *)(this + 8) >> 3;
    lVar6 = *(long *)(this + 0x18) - *(long *)this;
    if ((ulong)(lVar6 >> 3) <= uVar7) {
      uVar3 = lVar6 >> 2;
      if (lVar6 == 0) {
        uVar3 = 1;
      }
      pdStack_40 = this + 0x18;
      pvStack_48 = (void *)0x0;
      if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_60 = operator_new(uVar3 << 3);
      puStack_58 = (undefined8 *)((long)local_60 + uVar7 * 8);
      pvStack_48 = (void *)((long)local_60 + uVar3 * 8);
      local_50 = puStack_58;
      local_68 = operator_new(0xfc0);
      __split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>&>::push_back
                ((__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>&> *)
                 &local_60,&local_68);
      puVar4 = *(undefined8 **)(this + 8);
      puVar8 = *(undefined8 **)(this + 0x10);
      if (puVar8 != puVar4) {
        do {
          puVar8 = puVar8 + -1;
          __split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>&>::push_front
                    ((__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>&> *)
                     &local_60,puVar8);
          puVar4 = *(undefined8 **)(this + 8);
        } while (puVar8 != puVar4);
        puVar8 = *(undefined8 **)(this + 0x10);
      }
      pvVar2 = *(void **)this;
      *(undefined8 **)(this + 8) = puStack_58;
      *(void **)this = local_60;
      uVar5 = *(undefined8 *)(this + 0x18);
      *(void **)(this + 0x18) = pvStack_48;
      *(undefined8 **)(this + 0x10) = local_50;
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
      goto LAB_00114140;
    }
    if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
      local_60 = operator_new(0xfc0);
      __split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>>::push_back
                ((__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>> *)this,
                 &local_60);
      goto LAB_00114140;
    }
    local_60 = operator_new(0xfc0);
    __split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>>::push_front
              ((__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>> *)this,
               &local_60);
    local_60 = (void *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  else {
    *(ulong *)(this + 0x20) = *(ulong *)(this + 0x20) - 0x2a;
    local_60 = (void *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  __split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>>::push_back
            ((__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>> *)this,
             &local_60);
LAB_00114140:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011429c  std::__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>>::push_back  size=288

/* std::__split_buffer<std::__state<char>*, std::allocator<std::__state<char>*>
   >::push_back(std::__state<char>* const&) */

void __thiscall
std::__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>>::push_back
          (__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>> *this,
          undefined8 *param_1)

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


// ==== 001143bc  std::__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>>::push_back  size=288

/* std::__split_buffer<std::__state<char>*, std::allocator<std::__state<char>*>
   >::push_back(std::__state<char>*&&) */

void __thiscall
std::__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>>::push_back
          (__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>> *this,
          undefined8 *param_1)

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


// ==== 001144dc  std::__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>>::push_front  size=280

/* std::__split_buffer<std::__state<char>*, std::allocator<std::__state<char>*>
   >::push_front(std::__state<char>*&&) */

void __thiscall
std::__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>>::push_front
          (__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>> *this,
          undefined8 *param_1)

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


// ==== 001145f4  std::__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>&>::push_back  size=288

/* std::__split_buffer<std::__state<char>*,
   std::allocator<std::__state<char>*>&>::push_back(std::__state<char>*&&) */

void __thiscall
std::__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>&>::push_back
          (__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>&> *this,
          undefined8 *param_1)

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


// ==== 00114714  std::__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>&>::push_front  size=280

/* std::__split_buffer<std::__state<char>*,
   std::allocator<std::__state<char>*>&>::push_front(std::__state<char>* const&) */

void __thiscall
std::__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>&>::push_front
          (__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>&> *this,
          undefined8 *param_1)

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


// ==== 0011482c  std::__deque_base<std::__state<char>,std::allocator<std::__state<char>>>::clear  size=308

/* std::__deque_base<std::__state<char>, std::allocator<std::__state<char> > >::clear() */

void __thiscall
std::__deque_base<std::__state<char>,std::allocator<std::__state<char>>>::clear
          (__deque_base<std::__state<char>,std::allocator<std::__state<char>>> *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  
  puVar1 = *(undefined8 **)(this + 8);
  puVar3 = *(undefined8 **)(this + 0x10);
  if (puVar3 != puVar1) {
    uVar4 = *(ulong *)(this + 0x20);
    lVar5 = puVar1[uVar4 / 0x2a] + (uVar4 % 0x2a) * 0x60;
    lVar6 = puVar1[(*(long *)(this + 0x28) + uVar4) / 0x2a] +
            ((*(long *)(this + 0x28) + uVar4) % 0x2a) * 0x60;
    if (lVar6 != lVar5) {
      plVar7 = puVar1 + uVar4 / 0x2a;
      do {
        allocator<std::__state<char>>::destroy(this + 0x28,lVar5);
        lVar5 = lVar5 + 0x60;
        if (lVar5 - *plVar7 == 0xfc0) {
          plVar7 = plVar7 + 1;
          lVar5 = *plVar7;
        }
      } while (lVar6 != lVar5);
      puVar1 = *(undefined8 **)(this + 8);
      puVar3 = *(undefined8 **)(this + 0x10);
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  lVar5 = (long)puVar3 - (long)puVar1;
  while (uVar4 = lVar5 >> 3, 2 < uVar4) {
    operator_delete((void *)*puVar1);
    puVar1 = (undefined8 *)(*(long *)(this + 8) + 8);
    *(undefined8 **)(this + 8) = puVar1;
    lVar5 = *(long *)(this + 0x10) - (long)puVar1;
  }
  if (uVar4 == 1) {
    uVar2 = 0x15;
  }
  else {
    if (uVar4 != 2) {
      return;
    }
    uVar2 = 0x2a;
  }
  *(undefined8 *)(this + 0x20) = uVar2;
  return;
}


// ==== 00114960  std::deque<std::__state<char>,std::allocator<std::__state<char>>>::__add_front_capacity  size=768

/* std::deque<std::__state<char>, std::allocator<std::__state<char> > >::__add_front_capacity() */

void __thiscall
std::deque<std::__state<char>,std::allocator<std::__state<char>>>::__add_front_capacity
          (deque<std::__state<char>,std::allocator<std::__state<char>>> *this)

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
  deque<std::__state<char>,std::allocator<std::__state<char>>> *pdStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar4 = *(long *)(this + 0x10) - *(long *)(this + 8);
  lVar6 = 0;
  if (uVar4 != 0) {
    lVar6 = ((long)uVar4 >> 3) * 0x2a + -1;
  }
  if ((ulong)(lVar6 - (*(long *)(this + 0x28) + *(long *)(this + 0x20))) < 0x2a) {
    uVar9 = *(long *)(this + 0x18) - *(long *)this;
    if (uVar4 < uVar9) {
      if (*(long *)(this + 8) == *(long *)this) {
        local_80 = (undefined8 *)operator_new(0xfc0);
        __split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>>::push_back
                  ((__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>> *)this,
                   &local_80);
        local_80 = *(undefined8 **)(*(long *)(this + 0x10) + -8);
        *(undefined8 **)(this + 0x10) = (undefined8 *)(*(long *)(this + 0x10) + -8);
        __split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>>::push_front
                  ((__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>> *)this,
                   &local_80);
      }
      else {
        local_80 = (undefined8 *)operator_new(0xfc0);
        __split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>>::push_front
                  ((__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>> *)this,
                   &local_80);
      }
      if (*(long *)(this + 0x10) - *(long *)(this + 8) == 8) {
        lVar6 = 0x15;
      }
      else {
        lVar6 = *(long *)(this + 0x20) + 0x2a;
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
LAB_00114c58:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_80 = (undefined8 *)operator_new(uVar4 << 3);
      local_68 = local_80 + uVar4;
      local_78 = local_80;
      local_70 = local_80;
      local_88 = operator_new(0xfc0);
      __split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>&>::push_back
                ((__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>&> *)
                 &local_80,&local_88);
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
              if (uVar4 >> 0x3d != 0) goto LAB_00114c58;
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
        lVar6 = 0x15;
      }
      else {
        lVar6 = *(long *)(this + 0x20) + 0x2a;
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
    *(long *)(this + 0x20) = *(long *)(this + 0x20) + 0x2a;
    puVar7 = (undefined8 *)(*(long *)(this + 0x10) + -8);
    local_80 = (undefined8 *)*puVar7;
    *(undefined8 **)(this + 0x10) = puVar7;
    __split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>>::push_front
              ((__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>> *)this,
               &local_80);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114c60  std::__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>>::push_front  size=280

/* std::__split_buffer<std::__state<char>*, std::allocator<std::__state<char>*>
   >::push_front(std::__state<char>* const&) */

void __thiscall
std::__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>>::push_front
          (__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>> *this,
          undefined8 *param_1)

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


// ==== 00114d78  std::__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>>::~__split_buffer  size=48

/* std::__split_buffer<std::__state<char>*, std::allocator<std::__state<char>*> >::~__split_buffer()
    */

void __thiscall
std::__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>>::~__split_buffer
          (__split_buffer<std::__state<char>*,std::allocator<std::__state<char>*>> *this)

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


// ==== 00114da8  std::vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::assign<std::sub_match<char_const*>*>  size=392

/* std::enable_if<__is_forward_iterator<std::sub_match<char
   const*>*>::value&&is_constructible<std::sub_match<char const*>,
   std::iterator_traits<std::sub_match<char const*>*>::reference>::value, void>::type
   std::vector<std::sub_match<char const*>, std::allocator<std::sub_match<char const*> >
   >::assign<std::sub_match<char const*>*>(std::sub_match<char const*>*, std::sub_match<char
   const*>*) */

void __thiscall
std::vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>>::
assign<std::sub_match<char_const*>*>
          (vector<std::sub_match<char_const*>,std::allocator<std::sub_match<char_const*>>> *this,
          undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *__src;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  size_t sVar7;
  ulong uVar8;
  
  lVar4 = *(long *)(this + 0x10);
  puVar2 = *(undefined8 **)this;
  sVar7 = (long)param_2 - (long)param_1;
  uVar8 = ((long)sVar7 >> 3) * -0x5555555555555555;
  lVar6 = lVar4 - (long)puVar2 >> 3;
  if (uVar8 < (ulong)(lVar6 * -0x5555555555555555) || uVar8 + lVar6 * 0x5555555555555555 == 0) {
    lVar4 = *(long *)(this + 8) - (long)puVar2 >> 3;
    __src = (undefined8 *)((long)param_1 + (*(long *)(this + 8) - (long)puVar2));
    if (uVar8 < (ulong)(lVar4 * -0x5555555555555555) || uVar8 + lVar4 * 0x5555555555555555 == 0) {
      __src = param_2;
    }
    if (__src != param_1) {
      do {
        *puVar2 = *param_1;
        puVar2[1] = param_1[1];
        puVar1 = param_1 + 2;
        param_1 = param_1 + 3;
        *(undefined1 *)(puVar2 + 2) = *(undefined1 *)puVar1;
        puVar2 = puVar2 + 3;
      } while (param_1 != __src);
    }
    if (uVar8 < (ulong)(lVar4 * -0x5555555555555555) || uVar8 + lVar4 * 0x5555555555555555 == 0) {
      *(undefined8 **)(this + 8) = puVar2;
      return;
    }
    sVar7 = (long)param_2 - (long)__src;
    if ((long)sVar7 < 1) {
      return;
    }
    memcpy(*(void **)(this + 8),__src,sVar7);
    lVar4 = *(long *)(this + 8) + (sVar7 / 0x18) * 0x18;
  }
  else {
    if (puVar2 != (undefined8 *)0x0) {
      *(undefined8 **)(this + 8) = puVar2;
      operator_delete(puVar2);
      lVar4 = 0;
      *(undefined8 *)this = 0;
      *(undefined8 *)(this + 8) = 0;
      *(undefined8 *)(this + 0x10) = 0;
    }
    if (0xaaaaaaaaaaaaaaa < uVar8) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    uVar3 = 0xaaaaaaaaaaaaaaa;
    if (((ulong)((lVar4 >> 3) * -0x5555555555555555) < 0x555555555555555) &&
       (uVar5 = (lVar4 >> 3) * 0x5555555555555556, uVar3 = uVar8, uVar8 <= uVar5)) {
      uVar3 = uVar5;
    }
    __vallocate(this,uVar3);
    if ((long)sVar7 < 1) {
      return;
    }
    memcpy(*(void **)(this + 8),param_1,sVar7);
    lVar4 = *(long *)(this + 8) + (sVar7 / 0x18) * 0x18;
  }
  *(long *)(this + 8) = lVar4;
  return;
}


// ==== 00114f30  std::vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>::assign<std::pair<unsigned_long,char_const*>*>  size=300

/* std::enable_if<__is_forward_iterator<std::pair<unsigned long, char
   const*>*>::value&&is_constructible<std::pair<unsigned long, char const*>,
   std::iterator_traits<std::pair<unsigned long, char const*>*>::reference>::value, void>::type
   std::vector<std::pair<unsigned long, char const*>, std::allocator<std::pair<unsigned long, char
   const*> > >::assign<std::pair<unsigned long, char const*>*>(std::pair<unsigned long, char
   const*>*, std::pair<unsigned long, char const*>*) */

void __thiscall
std::
vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>::
assign<std::pair<unsigned_long,char_const*>*>
          (vector<std::pair<unsigned_long,char_const*>,std::allocator<std::pair<unsigned_long,char_const*>>>
           *this,undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *__src;
  undefined8 *puVar3;
  long lVar4;
  size_t sVar5;
  ulong uVar6;
  
  lVar4 = *(long *)(this + 0x10);
  puVar3 = *(undefined8 **)this;
  sVar5 = (long)param_2 - (long)param_1;
  uVar6 = (long)sVar5 >> 4;
  if ((ulong)(lVar4 - (long)puVar3 >> 4) < uVar6) {
    if (puVar3 != (undefined8 *)0x0) {
      *(undefined8 **)(this + 8) = puVar3;
      operator_delete(puVar3);
      lVar4 = 0;
      *(undefined8 *)this = 0;
      *(undefined8 *)(this + 8) = 0;
      *(undefined8 *)(this + 0x10) = 0;
    }
    if (uVar6 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if ((ulong)(lVar4 >> 4) < 0x7ffffffffffffff) {
      if (uVar6 <= (ulong)(lVar4 >> 3)) {
        uVar6 = lVar4 >> 3;
      }
    }
    else {
      uVar6 = 0xfffffffffffffff;
    }
    __vallocate(this,uVar6);
    if ((long)sVar5 < 1) {
      return;
    }
    memcpy(*(void **)(this + 8),param_1,sVar5);
    lVar4 = *(long *)(this + 8) + sVar5;
  }
  else {
    uVar1 = *(long *)(this + 8) - (long)puVar3 >> 4;
    __src = (undefined8 *)((long)param_1 + (*(long *)(this + 8) - (long)puVar3));
    if (uVar6 <= uVar1) {
      __src = param_2;
    }
    if (__src != param_1) {
      do {
        *puVar3 = *param_1;
        puVar2 = param_1 + 1;
        param_1 = param_1 + 2;
        puVar3[1] = *puVar2;
        puVar3 = puVar3 + 2;
      } while (param_1 != __src);
    }
    if (uVar6 <= uVar1) {
      *(undefined8 **)(this + 8) = puVar3;
      return;
    }
    sVar5 = (long)param_2 - (long)__src;
    if ((long)sVar5 < 1) {
      return;
    }
    memcpy(*(void **)(this + 8),__src,sVar5);
    lVar4 = *(long *)(this + 8) + sVar5;
  }
  *(long *)(this + 8) = lVar4;
  return;
}


// ==== 0011505c  std::vector<std::sub_match<std::__wrap_iter<char_const*>>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>::resize  size=60

/* std::vector<std::sub_match<std::__wrap_iter<char const*> >,
   std::allocator<std::sub_match<std::__wrap_iter<char const*> > > >::resize(unsigned long) */

void __thiscall
std::
vector<std::sub_match<std::__wrap_iter<char_const*>>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
::resize(vector<std::sub_match<std::__wrap_iter<char_const*>>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
         *this,ulong param_1)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar2 = lVar1 * -0x5555555555555555;
  if (uVar2 < param_1) {
    __append(this,param_1 + lVar1 * 0x5555555555555555);
    return;
  }
  if (uVar2 >= param_1 && uVar2 - param_1 != 0) {
    *(ulong *)(this + 8) = *(long *)this + param_1 * 0x18;
  }
  return;
}


// ==== 00115098  std::vector<std::sub_match<std::__wrap_iter<char_const*>>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>::__append  size=356

/* std::vector<std::sub_match<std::__wrap_iter<char const*> >,
   std::allocator<std::sub_match<std::__wrap_iter<char const*> > > >::__append(unsigned long) */

void __thiscall
std::
vector<std::sub_match<std::__wrap_iter<char_const*>>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
::__append(vector<std::sub_match<std::__wrap_iter<char_const*>>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
           *this,ulong param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  void *local_60;
  long local_58;
  undefined8 *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  puVar5 = *(undefined8 **)(this + 8);
  if ((ulong)((*(long *)(this + 0x10) - (long)puVar5 >> 3) * -0x5555555555555555) < param_1) {
    lVar4 = ((long)puVar5 - *(long *)this >> 3) * -0x5555555555555555;
    uVar1 = lVar4 + param_1;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar6 = *(long *)(this + 0x10) - *(long *)this >> 3;
    uVar3 = 0xaaaaaaaaaaaaaaa;
    if (((ulong)(lVar6 * -0x5555555555555555) < 0x555555555555555) &&
       (uVar7 = lVar6 * 0x5555555555555556, uVar3 = uVar1, uVar1 <= uVar7)) {
      uVar3 = uVar7;
    }
    __split_buffer<std::sub_match<std::__wrap_iter<char_const*>>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>&>
    ::__split_buffer((__split_buffer<std::sub_match<std::__wrap_iter<char_const*>>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>&>
                      *)&local_60,uVar3,lVar4,this + 0x10);
    do {
      *local_50 = 0;
      local_50[1] = 0;
      *(undefined1 *)(local_50 + 2) = 0;
      param_1 = param_1 - 1;
      local_50 = local_50 + 3;
    } while (param_1 != 0);
    __swap_out_circular_buffer(this,&local_60);
    if ((long)local_50 - local_58 != 0) {
      local_50 = local_50 + ((((long)local_50 - local_58) - 0x18U) / 0x18 ^ 0xffffffffffffffff) * 3;
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
  }
  else {
    do {
      *puVar5 = 0;
      puVar5[1] = 0;
      *(undefined1 *)(puVar5 + 2) = 0;
      param_1 = param_1 - 1;
      puVar5 = (undefined8 *)(*(long *)(this + 8) + 0x18);
      *(undefined8 **)(this + 8) = puVar5;
    } while (param_1 != 0);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001151fc  std::__split_buffer<std::sub_match<std::__wrap_iter<char_const*>>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>&>::__split_buffer  size=116

/* std::__split_buffer<std::sub_match<std::__wrap_iter<char const*> >,
   std::allocator<std::sub_match<std::__wrap_iter<char const*> > >&>::__split_buffer(unsigned long,
   unsigned long, std::allocator<std::sub_match<std::__wrap_iter<char const*> > >&) */

void __thiscall
std::
__split_buffer<std::sub_match<std::__wrap_iter<char_const*>>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>&>
::__split_buffer(__split_buffer<std::sub_match<std::__wrap_iter<char_const*>>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>&>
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


// ==== 00115270  std::vector<std::sub_match<std::__wrap_iter<char_const*>>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>::__swap_out_circular_buffer  size=120

/* std::vector<std::sub_match<std::__wrap_iter<char const*> >,
   std::allocator<std::sub_match<std::__wrap_iter<char const*> > >
   >::__swap_out_circular_buffer(std::__split_buffer<std::sub_match<std::__wrap_iter<char const*> >,
   std::allocator<std::sub_match<std::__wrap_iter<char const*> > >&>&) */

void __thiscall
std::
vector<std::sub_match<std::__wrap_iter<char_const*>>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
::__swap_out_circular_buffer
          (vector<std::sub_match<std::__wrap_iter<char_const*>>,std::allocator<std::sub_match<std::__wrap_iter<char_const*>>>>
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


// ==== 001152e8  OVR::OS::Telemetry::DiskSizeLimitConfig::setFFLoggerMaxDiskLimit  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::OS::Telemetry::DiskSizeLimitConfig::setFFLoggerMaxDiskLimit() */

void OVR::OS::Telemetry::DiskSizeLimitConfig::setFFLoggerMaxDiskLimit(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  undefined1 *puVar8;
  ulong local_40;
  undefined8 uStack_38;
  char *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0011ada8 & 1) == 0) && (iVar7 = __cxa_guard_acquire(&DAT_0011ada8), iVar7 != 0)) {
    local_30 = (char *)operator_new(0x30);
    uVar6 = s_ro_config_telemetry_disk_size_li_00108186._33_8_;
    uVar5 = s_ro_config_telemetry_disk_size_li_00108186._16_8_;
    uVar4 = s_ro_config_telemetry_disk_size_li_00108186._0_8_;
    uStack_38 = _UNK_00108028;
    local_40 = _DAT_00108020;
    uVar2 = CONCAT71(s_ro_config_telemetry_disk_size_li_00108186._25_7_,
                     s_ro_config_telemetry_disk_size_li_00108186[0x18]);
    uVar3 = CONCAT17(s_ro_config_telemetry_disk_size_li_00108186[0x20],
                     s_ro_config_telemetry_disk_size_li_00108186._25_7_);
    *(undefined8 *)(local_30 + 8) = s_ro_config_telemetry_disk_size_li_00108186._8_8_;
    *(undefined8 *)local_30 = uVar4;
    *(undefined8 *)(local_30 + 0x18) = uVar2;
    *(undefined8 *)(local_30 + 0x10) = uVar5;
    *(undefined8 *)(local_30 + 0x21) = uVar6;
    *(undefined8 *)(local_30 + 0x19) = uVar3;
    local_30[0x29] = '\0';
    iVar7 = android::base::GetIntProperty<int>((string *)&local_40,0,-0x80000000,0x7fffffff);
    if ((local_40 & 1) != 0) {
      operator_delete(local_30);
    }
    DAT_0011ada0 = iVar7;
    __cxa_guard_release(&DAT_0011ada8);
  }
  if (0 < DAT_0011ada0) {
    __android_log_print(3,"TelemetryService","Set FFLogger max disk limit(bytes) to %d");
    puVar8 = telemetry::FFLoggerWrapper::instance();
    telemetry::FFLoggerWrapper::setMaxSizeLimitsInBytes((ulong)puVar8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001153fc  OVR::OS::Telemetry::UploadStoreSizeThresholdConfig::setFFLoggerUploadStoreSizeThresholdConfig  size=268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::OS::Telemetry::UploadStoreSizeThresholdConfig::setFFLoggerUploadStoreSizeThresholdConfig()
    */

void OVR::OS::Telemetry::UploadStoreSizeThresholdConfig::setFFLoggerUploadStoreSizeThresholdConfig
               (void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  undefined1 *puVar8;
  ulong local_40;
  undefined8 uStack_38;
  char *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0011adb8 & 1) == 0) && (iVar7 = __cxa_guard_acquire(&DAT_0011adb8), iVar7 != 0)) {
    local_30 = (char *)operator_new(0x30);
    uVar6 = s_ro_config_upload_store_size_thre_001080d2._16_8_;
    uVar5 = s_ro_config_upload_store_size_thre_001080d2._8_8_;
    uVar4 = s_ro_config_upload_store_size_thre_001080d2._0_8_;
    uStack_38 = _UNK_00108008;
    local_40 = _DAT_00108000;
    uVar2 = CONCAT35(s_ro_config_upload_store_size_thre_001080d2._29_3_,
                     s_ro_config_upload_store_size_thre_001080d2._24_5_);
    uVar3 = CONCAT53(s_ro_config_upload_store_size_thre_001080d2._32_5_,
                     s_ro_config_upload_store_size_thre_001080d2._29_3_);
    local_30[0x25] = '\0';
    *(undefined8 *)(local_30 + 8) = uVar5;
    *(undefined8 *)local_30 = uVar4;
    *(undefined8 *)(local_30 + 0x18) = uVar2;
    *(undefined8 *)(local_30 + 0x10) = uVar6;
    *(undefined8 *)(local_30 + 0x1d) = uVar3;
    iVar7 = android::base::GetIntProperty<int>((string *)&local_40,0,-0x80000000,0x7fffffff);
    if ((local_40 & 1) != 0) {
      operator_delete(local_30);
    }
    DAT_0011adb0 = iVar7;
    __cxa_guard_release(&DAT_0011adb8);
  }
  __android_log_print(3,"TelemetryService","Set FFLogger upload store size threshold to %d",
                      DAT_0011adb0);
  puVar8 = telemetry::FFLoggerWrapper::instance();
  telemetry::FFLoggerWrapper::setMaxSizeLimitsInBytes((ulong)puVar8);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115508  OVR::OS::Telemetry::UserAgentConfig::setFFLoggerUserAgentString  size=136

/* OVR::OS::Telemetry::UserAgentConfig::setFFLoggerUserAgentString() */

void OVR::OS::Telemetry::UserAgentConfig::setFFLoggerUserAgentString(void)

{
  long lVar1;
  char *pcVar2;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pcVar2 = telemetry::FFLoggerWrapper::instance();
  getUserAgent((ulong *)local_50);
  telemetry::FFLoggerWrapper::setUserAgentString(pcVar2);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115590  OVR::OS::Telemetry::UserAgentConfig::getUserAgent  size=1788

/* OVR::OS::Telemetry::UserAgentConfig::getUserAgent() */

void __thiscall OVR::OS::Telemetry::UserAgentConfig::getUserAgent(ulong *param_1)

{
  void *pvVar1;
  byte bVar2;
  long lVar3;
  undefined7 uVar4;
  ulong *puVar5;
  byte *pbVar6;
  long lVar7;
  string local_6e8 [16];
  void *local_6d8;
  string local_6d0 [16];
  void *local_6c0;
  byte local_6b8 [16];
  void *local_6a8;
  string local_6a0 [16];
  void *local_690;
  string local_688 [16];
  void *local_678;
  byte local_670 [16];
  void *local_660;
  string local_658 [16];
  void *local_648;
  string local_640 [16];
  void *local_630;
  string local_628 [16];
  void *local_618;
  byte local_610 [16];
  void *local_600;
  string local_5f8 [16];
  void *local_5e8;
  string local_5e0 [16];
  void *local_5d0;
  byte local_5c8 [16];
  void *local_5b8;
  string local_5b0 [16];
  void *local_5a0;
  string local_598 [16];
  void *local_588;
  byte local_580 [16];
  void *local_570;
  string local_568 [16];
  void *local_558;
  string local_550 [16];
  void *local_540;
  string local_538 [16];
  void *local_528;
  byte local_520 [16];
  void *local_510;
  string local_508 [16];
  void *local_4f8;
  string local_4f0 [16];
  void *local_4e0;
  string local_4d8 [16];
  void *local_4c8;
  string local_4c0 [16];
  void *local_4b0;
  byte local_4a8 [16];
  void *local_498;
  string local_490 [16];
  void *local_480;
  string local_478 [16];
  void *local_468;
  byte local_460 [16];
  void *local_450;
  string local_448 [16];
  void *local_438;
  string local_430 [16];
  void *local_420;
  byte local_418 [16];
  void *local_408;
  ulong local_400;
  ulong uStack_3f8;
  void *local_3f0;
  ulong local_3e0;
  ulong uStack_3d8;
  void *local_3d0;
  ulong local_3c0;
  ulong uStack_3b8;
  void *local_3b0;
  ulong local_3a0;
  ulong uStack_398;
  void *local_390;
  ulong local_380;
  ulong uStack_378;
  void *local_370;
  string local_360 [16];
  void *local_350;
  undefined7 uStack_348;
  undefined1 local_341;
  undefined8 uStack_340;
  UserAgentBuilderImpl<3071> aUStack_338 [304];
  byte local_208 [8];
  byte local_200;
  undefined1 uStack_1ff;
  undefined6 uStack_1fe;
  undefined1 uStack_1f8;
  undefined7 uStack_1f7;
  undefined1 *local_1f0;
  optional<std::string> aoStack_1e8 [32];
  optional<std::string> aoStack_1c8 [32];
  optional<std::string> aoStack_1a8 [32];
  optional<std::string> aoStack_188 [32];
  optional<std::string> aoStack_168 [32];
  optional<std::string> aoStack_148 [32];
  optional<std::string> aoStack_128 [32];
  optional<std::string> aoStack_108 [32];
  optional<std::string> aoStack_e8 [64];
  optional<std::string> aoStack_a8 [96];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  ConfigHelper::getOsBuildVersion((byte *)local_360);
  OVR::OS::Telemetry::UserAgentBuilder();
  std::string::string<decltype(nullptr)>(local_430,"ro.system.build.version.release");
  std::string::string<decltype(nullptr)>(local_448,"");
  android::base::GetProperty(local_430,local_448);
  puVar5 = (ulong *)std::string::insert((ulong)local_418,(char *)0x0);
  uStack_3f8 = puVar5[1];
  local_400 = *puVar5;
  local_3f0 = (void *)puVar5[2];
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5 = (ulong *)std::string::append((char *)&local_400);
  uStack_3d8 = puVar5[1];
  local_3e0 = *puVar5;
  local_3d0 = (void *)puVar5[2];
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  std::string::string<decltype(nullptr)>(local_478,"ro.product.model");
  std::string::string<decltype(nullptr)>(local_490,"");
  android::base::GetProperty(local_478,local_490);
  pvVar1 = (void *)((ulong)local_460 | 1);
  if ((local_460[0] & 1) != 0) {
    pvVar1 = local_450;
  }
  puVar5 = (ulong *)std::string::append((char *)&local_3e0,(ulong)pvVar1);
  uStack_3b8 = puVar5[1];
  local_3c0 = *puVar5;
  local_3b0 = (void *)puVar5[2];
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5 = (ulong *)std::string::append((char *)&local_3c0);
  uStack_398 = puVar5[1];
  local_3a0 = *puVar5;
  local_390 = (void *)puVar5[2];
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  std::string::string<decltype(nullptr)>(local_4c0,"ro.build.id");
  std::string::string<decltype(nullptr)>(local_4d8,"");
  android::base::GetProperty(local_4c0,local_4d8);
  pvVar1 = (void *)((ulong)local_4a8 | 1);
  if ((local_4a8[0] & 1) != 0) {
    pvVar1 = local_498;
  }
  puVar5 = (ulong *)std::string::append((char *)&local_3a0,(ulong)pvVar1);
  uStack_378 = puVar5[1];
  local_380 = *puVar5;
  local_370 = (void *)puVar5[2];
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  pbVar6 = (byte *)std::string::append((char *)&local_380);
  pvVar1 = *(void **)(pbVar6 + 0x10);
  bVar2 = *pbVar6;
  uStack_340._0_7_ = (undefined7)((ulong)*(undefined8 *)(pbVar6 + 8) >> 8);
  uStack_348 = (undefined7)*(undefined8 *)(pbVar6 + 1);
  local_341 = (undefined1)((ulong)*(undefined8 *)(pbVar6 + 1) >> 0x38);
  pbVar6[0] = 0;
  pbVar6[1] = 0;
  pbVar6[2] = 0;
  pbVar6[3] = 0;
  pbVar6[4] = 0;
  pbVar6[5] = 0;
  pbVar6[6] = 0;
  pbVar6[7] = 0;
  pbVar6[8] = 0;
  pbVar6[9] = 0;
  pbVar6[10] = 0;
  pbVar6[0xb] = 0;
  pbVar6[0xc] = 0;
  pbVar6[0xd] = 0;
  pbVar6[0xe] = 0;
  pbVar6[0xf] = 0;
  pbVar6[0x10] = 0;
  pbVar6[0x11] = 0;
  pbVar6[0x12] = 0;
  pbVar6[0x13] = 0;
  pbVar6[0x14] = 0;
  pbVar6[0x15] = 0;
  pbVar6[0x16] = 0;
  pbVar6[0x17] = 0;
  if ((local_200 & 1) != 0) {
    *local_1f0 = 0;
    uStack_1f8 = 0;
    uStack_1f7 = 0;
    if ((local_200 & 1) != 0) {
      operator_delete(local_1f0);
    }
  }
  uVar4 = uStack_348;
  uStack_348 = 0;
  uStack_1ff = (undefined1)uVar4;
  uStack_1fe = (undefined6)((uint7)uVar4 >> 8);
  uStack_1f8 = local_341;
  uStack_1f7 = (undefined7)uStack_340;
  local_341 = 0;
  uStack_340._0_7_ = 0;
  local_200 = bVar2;
  local_1f0 = (undefined1 *)pvVar1;
  std::string::string<decltype(nullptr)>(local_4f0,"Native Telemetry");
  std::optional<std::string>::operator=(aoStack_1e8,(undefined8 *)local_4f0);
  std::string::string(local_508,local_360);
  std::optional<std::string>::operator=(aoStack_1c8,(undefined8 *)local_508);
  std::string::string<decltype(nullptr)>(local_538,"ro.product.model");
  std::string::string<decltype(nullptr)>(local_550,"");
  android::base::GetProperty(local_538,local_550);
  std::optional<std::string>::operator=(aoStack_128,(undefined8 *)local_520);
  std::string::string<decltype(nullptr)>(local_568,"null");
  std::optional<std::string>::operator=(aoStack_168,(undefined8 *)local_568);
  std::string::string<decltype(nullptr)>(local_598,"ro.product.locale");
  std::string::string<decltype(nullptr)>(local_5b0,"");
  android::base::GetProperty(local_598,local_5b0);
  std::optional<std::string>::operator=(aoStack_108,(undefined8 *)local_580);
  std::string::string<decltype(nullptr)>(local_5e0,"ro.system.build.version.release");
  std::string::string<decltype(nullptr)>(local_5f8,"");
  android::base::GetProperty(local_5e0,local_5f8);
  std::optional<std::string>::operator=(aoStack_a8,(undefined8 *)local_5c8);
  std::string::string<decltype(nullptr)>(local_628,"ro.product.brand");
  std::string::string<decltype(nullptr)>(local_640,"");
  android::base::GetProperty(local_628,local_640);
  std::optional<std::string>::operator=(aoStack_1a8,(undefined8 *)local_610);
  std::string::string(local_658,local_360);
  std::optional<std::string>::operator=(aoStack_188,(undefined8 *)local_658);
  std::string::string<decltype(nullptr)>(local_688,"ro.product.cpu.abi");
  std::string::string<decltype(nullptr)>(local_6a0,"");
  android::base::GetProperty(local_688,local_6a0);
  std::optional<std::string>::operator=(aoStack_148,(undefined8 *)local_670);
  std::string::string<decltype(nullptr)>(local_6d0,"ro.product.manufacturer");
  std::string::string<decltype(nullptr)>(local_6e8,"");
  android::base::GetProperty(local_6d0,local_6e8);
  std::optional<std::string>::operator=(aoStack_e8,(undefined8 *)local_6b8);
  UserAgentBuilderImpl<3071>::build(param_1,aUStack_338);
  if ((local_6b8[0] & 1) != 0) {
    operator_delete(local_6a8);
  }
  if (((byte)local_6e8[0] & 1) != 0) {
    operator_delete(local_6d8);
  }
  if (((byte)local_6d0[0] & 1) != 0) {
    operator_delete(local_6c0);
  }
  if ((local_670[0] & 1) != 0) {
    operator_delete(local_660);
  }
  if (((byte)local_6a0[0] & 1) != 0) {
    operator_delete(local_690);
  }
  if (((byte)local_688[0] & 1) != 0) {
    operator_delete(local_678);
  }
  if (((byte)local_658[0] & 1) != 0) {
    operator_delete(local_648);
  }
  if ((local_610[0] & 1) != 0) {
    operator_delete(local_600);
  }
  if (((byte)local_640[0] & 1) != 0) {
    operator_delete(local_630);
  }
  if (((byte)local_628[0] & 1) != 0) {
    operator_delete(local_618);
  }
  if ((local_5c8[0] & 1) != 0) {
    operator_delete(local_5b8);
  }
  if (((byte)local_5f8[0] & 1) != 0) {
    operator_delete(local_5e8);
  }
  if (((byte)local_5e0[0] & 1) != 0) {
    operator_delete(local_5d0);
  }
  if ((local_580[0] & 1) != 0) {
    operator_delete(local_570);
  }
  if (((byte)local_5b0[0] & 1) != 0) {
    operator_delete(local_5a0);
  }
  if (((byte)local_598[0] & 1) != 0) {
    operator_delete(local_588);
  }
  if (((byte)local_568[0] & 1) != 0) {
    operator_delete(local_558);
  }
  if ((local_520[0] & 1) != 0) {
    operator_delete(local_510);
  }
  if (((byte)local_550[0] & 1) != 0) {
    operator_delete(local_540);
  }
  if (((byte)local_538[0] & 1) != 0) {
    operator_delete(local_528);
  }
  if (((byte)local_508[0] & 1) != 0) {
    operator_delete(local_4f8);
  }
  if (((byte)local_4f0[0] & 1) != 0) {
    operator_delete(local_4e0);
  }
  if ((local_380 & 1) != 0) {
    operator_delete(local_370);
  }
  if ((local_4a8[0] & 1) != 0) {
    operator_delete(local_498);
  }
  if (((byte)local_4d8[0] & 1) != 0) {
    operator_delete(local_4c8);
  }
  if (((byte)local_4c0[0] & 1) != 0) {
    operator_delete(local_4b0);
  }
  if ((local_3a0 & 1) != 0) {
    operator_delete(local_390);
  }
  if ((local_3c0 & 1) != 0) {
    operator_delete(local_3b0);
  }
  if ((local_460[0] & 1) != 0) {
    operator_delete(local_450);
  }
  if (((byte)local_490[0] & 1) != 0) {
    operator_delete(local_480);
  }
  if (((byte)local_478[0] & 1) != 0) {
    operator_delete(local_468);
  }
  if ((local_3e0 & 1) != 0) {
    operator_delete(local_3d0);
  }
  if ((local_400 & 1) != 0) {
    operator_delete(local_3f0);
  }
  if ((local_418[0] & 1) != 0) {
    operator_delete(local_408);
  }
  if (((byte)local_448[0] & 1) != 0) {
    operator_delete(local_438);
  }
  if (((byte)local_430[0] & 1) != 0) {
    operator_delete(local_420);
  }
  lVar7 = 0x1a0;
  do {
    if ((aoStack_1e8[lVar7 + -8] != (optional<std::string>)0x0) && ((local_208[lVar7] & 1) != 0)) {
      operator_delete(*(void **)(&uStack_1f8 + lVar7));
    }
    lVar7 = lVar7 + -0x20;
  } while (lVar7 != 0);
  if ((local_200 & 1) != 0) {
    operator_delete(local_1f0);
  }
  lVar7 = 0x138;
  do {
    if ((*(byte *)((long)&local_350 + lVar7) & 1) != 0) {
      operator_delete(*(void **)((long)&uStack_340 + lVar7));
    }
    lVar7 = lVar7 + -0x18;
  } while (lVar7 != 0);
  if (((byte)local_360[0] & 1) != 0) {
    operator_delete(local_350);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115c8c  OVR::OS::Telemetry::UserAgentBuilderImpl<3071>::build  size=2860

/* OVR::OS::Telemetry::UserAgentBuilderImpl<3071>::build() */

void __thiscall
OVR::OS::Telemetry::UserAgentBuilderImpl<3071>::build
          (ulong *param_1,UserAgentBuilderImpl<3071> *this)

{
  undefined *puVar1;
  ulong uVar2;
  UserAgentBuilderImpl<3071> *pUVar3;
  long lVar4;
  void *pvVar5;
  undefined *puVar6;
  ostream *poVar7;
  string local_1c8 [16];
  void *local_1b8;
  byte local_1b0 [8];
  ulong local_1a8;
  void *local_1a0;
  undefined1 local_194 [4];
  undefined *local_190;
  undefined8 uStack_188;
  undefined *local_180;
  undefined *local_178 [8];
  ulong local_138;
  undefined8 uStack_130;
  void *local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined *local_110 [17];
  undefined8 local_88;
  undefined4 local_80;
  long local_78;
  
  puVar6 = PTR_vtable_00119820;
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  local_190 = PTR_construction_vtable_00119828 + 0x18;
  puVar1 = PTR_vtable_00119820 + 0x40;
  local_110[0] = PTR_construction_vtable_00119828 + 0x40;
  uStack_188 = 0;
  local_180 = puVar1;
  std::ios_base::init((ios *)local_110);
  local_190 = puVar6 + 0x18;
  local_110[0] = puVar6 + 0x68;
  local_80 = 0xffffffff;
  local_88 = 0;
  local_180 = puVar1;
  std::streambuf::streambuf((streambuf *)local_178);
  local_178[0] = PTR_vtable_00119830 + 0x10;
  uStack_130 = 0;
  local_138 = 0;
  uStack_120 = 0;
  local_128 = (void *)0x0;
  local_118 = 0x18;
  uVar2 = (ulong)((byte)this[0x138] >> 1);
  pUVar3 = this + 0x139;
  if (((byte)this[0x138] & 1) != 0) {
    uVar2 = *(ulong *)(this + 0x140);
    pUVar3 = *(UserAgentBuilderImpl<3071> **)(this + 0x148);
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,(long)pUVar3,uVar2);
  std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x1081cf,2);
  uVar2 = *(ulong *)(this + 8);
  pUVar3 = *(UserAgentBuilderImpl<3071> **)(this + 0x10);
  if (((byte)*this & 1) == 0) {
    pUVar3 = this + 1;
    uVar2 = (ulong)((byte)*this >> 1);
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,(long)pUVar3,uVar2);
  local_1b0[0] = 0x2f;
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_1b0,1);
  std::optional<std::string>::value_or<char_const(&)[5]>(local_1c8,(string *)(this + 0x150),"");
  OVR::OS::Telemetry::Helper::sanitize(local_1c8);
  uVar2 = (ulong)(local_1b0[0] >> 1);
  pvVar5 = (void *)((ulong)local_1b0 | 1);
  if ((local_1b0[0] & 1) != 0) {
    uVar2 = local_1a8;
    pvVar5 = local_1a0;
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pvVar5,uVar2);
  local_194[0] = 0x3b;
  std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_194,1);
  if ((local_1b0[0] & 1) != 0) {
    operator_delete(local_1a0);
  }
  if (((byte)local_1c8[0] & 1) != 0) {
    operator_delete(local_1b8);
  }
  uVar2 = (ulong)((byte)this[0x18] >> 1);
  pUVar3 = this + 0x19;
  if (((byte)this[0x18] & 1) != 0) {
    uVar2 = *(ulong *)(this + 0x20);
    pUVar3 = *(UserAgentBuilderImpl<3071> **)(this + 0x28);
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,(long)pUVar3,uVar2);
  local_1b0[0] = 0x2f;
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_1b0,1);
  std::optional<std::string>::value_or<char_const(&)[5]>(local_1c8,(string *)(this + 0x170),"");
  OVR::OS::Telemetry::Helper::sanitize(local_1c8);
  uVar2 = (ulong)(local_1b0[0] >> 1);
  pvVar5 = (void *)((ulong)local_1b0 | 1);
  if ((local_1b0[0] & 1) != 0) {
    uVar2 = local_1a8;
    pvVar5 = local_1a0;
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pvVar5,uVar2);
  local_194[0] = 0x3b;
  std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_194,1);
  if ((local_1b0[0] & 1) != 0) {
    operator_delete(local_1a0);
  }
  if (((byte)local_1c8[0] & 1) != 0) {
    operator_delete(local_1b8);
  }
  uVar2 = (ulong)((byte)this[0x90] >> 1);
  pUVar3 = this + 0x91;
  if (((byte)this[0x90] & 1) != 0) {
    uVar2 = *(ulong *)(this + 0x98);
    pUVar3 = *(UserAgentBuilderImpl<3071> **)(this + 0xa0);
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,(long)pUVar3,uVar2);
  local_1b0[0] = 0x2f;
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_1b0,1);
  std::optional<std::string>::value_or<char_const(&)[5]>(local_1c8,(string *)(this + 0x210),"");
  OVR::OS::Telemetry::Helper::sanitize(local_1c8);
  uVar2 = (ulong)(local_1b0[0] >> 1);
  pvVar5 = (void *)((ulong)local_1b0 | 1);
  if ((local_1b0[0] & 1) != 0) {
    uVar2 = local_1a8;
    pvVar5 = local_1a0;
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pvVar5,uVar2);
  local_194[0] = 0x3b;
  std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_194,1);
  if ((local_1b0[0] & 1) != 0) {
    operator_delete(local_1a0);
  }
  if (((byte)local_1c8[0] & 1) != 0) {
    operator_delete(local_1b8);
  }
  uVar2 = (ulong)((byte)this[0x60] >> 1);
  pUVar3 = this + 0x61;
  if (((byte)this[0x60] & 1) != 0) {
    uVar2 = *(ulong *)(this + 0x68);
    pUVar3 = *(UserAgentBuilderImpl<3071> **)(this + 0x70);
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,(long)pUVar3,uVar2);
  local_1b0[0] = 0x2f;
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_1b0,1);
  std::optional<std::string>::value_or<char_const(&)[5]>(local_1c8,(string *)(this + 0x1d0),"");
  OVR::OS::Telemetry::Helper::sanitize(local_1c8);
  uVar2 = (ulong)(local_1b0[0] >> 1);
  pvVar5 = (void *)((ulong)local_1b0 | 1);
  if ((local_1b0[0] & 1) != 0) {
    uVar2 = local_1a8;
    pvVar5 = local_1a0;
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pvVar5,uVar2);
  local_194[0] = 0x3b;
  std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_194,1);
  if ((local_1b0[0] & 1) != 0) {
    operator_delete(local_1a0);
  }
  if (((byte)local_1c8[0] & 1) != 0) {
    operator_delete(local_1b8);
  }
  uVar2 = (ulong)((byte)this[0xa8] >> 1);
  pUVar3 = this + 0xa9;
  if (((byte)this[0xa8] & 1) != 0) {
    uVar2 = *(ulong *)(this + 0xb0);
    pUVar3 = *(UserAgentBuilderImpl<3071> **)(this + 0xb8);
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,(long)pUVar3,uVar2);
  local_1b0[0] = 0x2f;
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_1b0,1);
  std::optional<std::string>::value_or<char_const(&)[5]>(local_1c8,(string *)(this + 0x230),"");
  OVR::OS::Telemetry::Helper::sanitize(local_1c8);
  uVar2 = (ulong)(local_1b0[0] >> 1);
  pvVar5 = (void *)((ulong)local_1b0 | 1);
  if ((local_1b0[0] & 1) != 0) {
    uVar2 = local_1a8;
    pvVar5 = local_1a0;
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pvVar5,uVar2);
  local_194[0] = 0x3b;
  std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_194,1);
  if ((local_1b0[0] & 1) != 0) {
    operator_delete(local_1a0);
  }
  if (((byte)local_1c8[0] & 1) != 0) {
    operator_delete(local_1b8);
  }
  uVar2 = (ulong)((byte)this[0xf0] >> 1);
  pUVar3 = this + 0xf1;
  if (((byte)this[0xf0] & 1) != 0) {
    uVar2 = *(ulong *)(this + 0xf8);
    pUVar3 = *(UserAgentBuilderImpl<3071> **)(this + 0x100);
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,(long)pUVar3,uVar2);
  local_1b0[0] = 0x2f;
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_1b0,1);
  std::optional<std::string>::value_or<char_const(&)[5]>(local_1c8,(string *)(this + 0x290),"");
  OVR::OS::Telemetry::Helper::sanitize(local_1c8);
  uVar2 = (ulong)(local_1b0[0] >> 1);
  pvVar5 = (void *)((ulong)local_1b0 | 1);
  if ((local_1b0[0] & 1) != 0) {
    uVar2 = local_1a8;
    pvVar5 = local_1a0;
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pvVar5,uVar2);
  local_194[0] = 0x3b;
  std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_194,1);
  if ((local_1b0[0] & 1) != 0) {
    operator_delete(local_1a0);
  }
  if (((byte)local_1c8[0] & 1) != 0) {
    operator_delete(local_1b8);
  }
  uVar2 = (ulong)((byte)this[0x30] >> 1);
  pUVar3 = this + 0x31;
  if (((byte)this[0x30] & 1) != 0) {
    uVar2 = *(ulong *)(this + 0x38);
    pUVar3 = *(UserAgentBuilderImpl<3071> **)(this + 0x40);
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,(long)pUVar3,uVar2);
  local_1b0[0] = 0x2f;
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_1b0,1);
  std::optional<std::string>::value_or<char_const(&)[5]>(local_1c8,(string *)(this + 400),"null");
  OVR::OS::Telemetry::Helper::sanitize(local_1c8);
  uVar2 = (ulong)(local_1b0[0] >> 1);
  pvVar5 = (void *)((ulong)local_1b0 | 1);
  if ((local_1b0[0] & 1) != 0) {
    uVar2 = local_1a8;
    pvVar5 = local_1a0;
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pvVar5,uVar2);
  local_194[0] = 0x3b;
  std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_194,1);
  if ((local_1b0[0] & 1) != 0) {
    operator_delete(local_1a0);
  }
  if (((byte)local_1c8[0] & 1) != 0) {
    operator_delete(local_1b8);
  }
  uVar2 = (ulong)((byte)this[0x48] >> 1);
  pUVar3 = this + 0x49;
  if (((byte)this[0x48] & 1) != 0) {
    uVar2 = *(ulong *)(this + 0x50);
    pUVar3 = *(UserAgentBuilderImpl<3071> **)(this + 0x58);
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,(long)pUVar3,uVar2);
  local_1b0[0] = 0x2f;
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_1b0,1);
  std::optional<std::string>::value_or<char_const(&)[5]>(local_1c8,(string *)(this + 0x1b0),"null");
  OVR::OS::Telemetry::Helper::sanitize(local_1c8);
  uVar2 = (ulong)(local_1b0[0] >> 1);
  pvVar5 = (void *)((ulong)local_1b0 | 1);
  if ((local_1b0[0] & 1) != 0) {
    uVar2 = local_1a8;
    pvVar5 = local_1a0;
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pvVar5,uVar2);
  local_194[0] = 0x3b;
  std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_194,1);
  if ((local_1b0[0] & 1) != 0) {
    operator_delete(local_1a0);
  }
  if (((byte)local_1c8[0] & 1) != 0) {
    operator_delete(local_1b8);
  }
  uVar2 = (ulong)((byte)this[0x78] >> 1);
  pUVar3 = this + 0x79;
  if (((byte)this[0x78] & 1) != 0) {
    uVar2 = *(ulong *)(this + 0x80);
    pUVar3 = *(UserAgentBuilderImpl<3071> **)(this + 0x88);
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,(long)pUVar3,uVar2);
  local_1b0[0] = 0x2f;
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_1b0,1);
  std::optional<std::string>::value_or<char_const(&)[5]>(local_1c8,(string *)(this + 0x1f0),"null");
  OVR::OS::Telemetry::Helper::sanitize(local_1c8);
  uVar2 = (ulong)(local_1b0[0] >> 1);
  pvVar5 = (void *)((ulong)local_1b0 | 1);
  if ((local_1b0[0] & 1) != 0) {
    uVar2 = local_1a8;
    pvVar5 = local_1a0;
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pvVar5,uVar2);
  local_194[0] = 0x3b;
  std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_194,1);
  if ((local_1b0[0] & 1) != 0) {
    operator_delete(local_1a0);
  }
  if (((byte)local_1c8[0] & 1) != 0) {
    operator_delete(local_1b8);
  }
  uVar2 = (ulong)((byte)this[0xc0] >> 1);
  pUVar3 = this + 0xc1;
  if (((byte)this[0xc0] & 1) != 0) {
    uVar2 = *(ulong *)(this + 200);
    pUVar3 = *(UserAgentBuilderImpl<3071> **)(this + 0xd0);
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,(long)pUVar3,uVar2);
  local_1b0[0] = 0x2f;
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_1b0,1);
  std::optional<std::string>::value_or<char_const(&)[5]>(local_1c8,(string *)(this + 0x250),"null");
  OVR::OS::Telemetry::Helper::sanitize(local_1c8);
  uVar2 = (ulong)(local_1b0[0] >> 1);
  pvVar5 = (void *)((ulong)local_1b0 | 1);
  if ((local_1b0[0] & 1) != 0) {
    uVar2 = local_1a8;
    pvVar5 = local_1a0;
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pvVar5,uVar2);
  local_194[0] = 0x3b;
  std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_194,1);
  if ((local_1b0[0] & 1) != 0) {
    operator_delete(local_1a0);
  }
  if (((byte)local_1c8[0] & 1) != 0) {
    operator_delete(local_1b8);
  }
  if (this[0x288] != (UserAgentBuilderImpl<3071>)0x0) {
    uVar2 = (ulong)((byte)this[0xd8] >> 1);
    pUVar3 = this + 0xd9;
    if (((byte)this[0xd8] & 1) != 0) {
      uVar2 = *(ulong *)(this + 0xe0);
      pUVar3 = *(UserAgentBuilderImpl<3071> **)(this + 0xe8);
    }
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,(long)pUVar3,uVar2);
    local_1b0[0] = 0x2f;
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_1b0,1);
    std::optional<std::string>::value_or<char_const(&)[5]>(local_1c8,(string *)(this + 0x270),"");
    OVR::OS::Telemetry::Helper::sanitize(local_1c8);
    uVar2 = (ulong)(local_1b0[0] >> 1);
    pvVar5 = (void *)((ulong)local_1b0 | 1);
    if ((local_1b0[0] & 1) != 0) {
      uVar2 = local_1a8;
      pvVar5 = local_1a0;
    }
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pvVar5,uVar2);
    local_194[0] = 0x3b;
    std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_194,1);
    if ((local_1b0[0] & 1) != 0) {
      operator_delete(local_1a0);
    }
    if (((byte)local_1c8[0] & 1) != 0) {
      operator_delete(local_1b8);
    }
  }
  if (this[0x2c8] != (UserAgentBuilderImpl<3071>)0x0) {
    uVar2 = (ulong)((byte)this[0x108] >> 1);
    pUVar3 = this + 0x109;
    if (((byte)this[0x108] & 1) != 0) {
      uVar2 = *(ulong *)(this + 0x110);
      pUVar3 = *(UserAgentBuilderImpl<3071> **)(this + 0x118);
    }
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,(long)pUVar3,uVar2);
    local_1b0[0] = 0x2f;
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_1b0,1);
    std::optional<std::string>::value_or<char_const(&)[5]>(local_1c8,(string *)(this + 0x2b0),"");
    OVR::OS::Telemetry::Helper::sanitize(local_1c8);
    uVar2 = (ulong)(local_1b0[0] >> 1);
    pvVar5 = (void *)((ulong)local_1b0 | 1);
    if ((local_1b0[0] & 1) != 0) {
      uVar2 = local_1a8;
      pvVar5 = local_1a0;
    }
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pvVar5,uVar2);
    local_194[0] = 0x3b;
    std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_194,1);
    if ((local_1b0[0] & 1) != 0) {
      operator_delete(local_1a0);
    }
    if (((byte)local_1c8[0] & 1) != 0) {
      operator_delete(local_1b8);
    }
  }
  if (this[0x2e8] != (UserAgentBuilderImpl<3071>)0x0) {
    uVar2 = (ulong)((byte)this[0x120] >> 1);
    pUVar3 = this + 0x121;
    if (((byte)this[0x120] & 1) != 0) {
      uVar2 = *(ulong *)(this + 0x128);
      pUVar3 = *(UserAgentBuilderImpl<3071> **)(this + 0x130);
    }
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,(long)pUVar3,uVar2);
    local_1b0[0] = 0x2f;
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_1b0,1);
    std::optional<std::string>::value_or<char_const(&)[5]>(local_1c8,(string *)(this + 0x2d0),"");
    OVR::OS::Telemetry::Helper::sanitize(local_1c8);
    uVar2 = (ulong)(local_1b0[0] >> 1);
    pvVar5 = (void *)((ulong)local_1b0 | 1);
    if ((local_1b0[0] & 1) != 0) {
      uVar2 = local_1a8;
      pvVar5 = local_1a0;
    }
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pvVar5,uVar2);
    local_194[0] = 0x3b;
    std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)local_194,1);
    if ((local_1b0[0] & 1) != 0) {
      operator_delete(local_1a0);
    }
    if (((byte)local_1c8[0] & 1) != 0) {
      operator_delete(local_1b8);
    }
  }
  local_1b0[0] = 0x5d;
  std::__put_character_sequence<char,std::char_traits<char>>
            ((ostream *)&local_180,(long)local_1b0,1);
  std::stringbuf::str(param_1,(long)local_178);
  local_190 = puVar6 + 0x18;
  local_180 = puVar6 + 0x40;
  local_110[0] = puVar6 + 0x68;
  local_178[0] = PTR_vtable_00119830 + 0x10;
  if ((local_138 & 1) != 0) {
    operator_delete(local_128);
  }
  std::streambuf::~streambuf((streambuf *)local_178);
  std::iostream::~iostream((iostream *)&local_190);
  std::ios::~ios((ios *)local_110);
  if (*(long *)(lVar4 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001167b8  std::optional<std::string>::operator=  size=152

/* std::optional<std::string >& std::optional<std::string >::TEMPNAMEPLACEHOLDERVALUE(std::string&&)
    */

optional<std::string> * __thiscall
std::optional<std::string>::operator=(optional<std::string> *this,undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (this[0x18] == (optional<std::string>)0x0) {
    uVar2 = param_1[1];
    uVar1 = *param_1;
    *(undefined8 *)(this + 0x10) = param_1[2];
    *(undefined8 *)(this + 8) = uVar2;
    *(undefined8 *)this = uVar1;
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    this[0x18] = (optional<std::string>)0x1;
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
    uVar2 = param_1[1];
    uVar1 = *param_1;
    *(undefined8 *)(this + 0x10) = param_1[2];
    *(undefined8 *)(this + 8) = uVar2;
    *(undefined8 *)this = uVar1;
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
  }
  return this;
}


// ==== 00116850  std::optional<std::string>::value_or<char_const(&)[5]>  size=28

/* std::string std::optional<std::string >::value_or<char const (&) [5]>(char const (&) [5]) const &
    */

void std::optional<std::string>::value_or<char_const(&)[5]>
               (string *param_1_00,string *param_2,char *param_3)

{
  if (param_2[0x18] != (string)0x0) {
    std::string::string(param_1_00,param_2);
    return;
  }
  string::string<decltype(nullptr)>(param_1_00,param_3);
  return;
}


// ==== 0011686c  std::stringstream::~stringstream  size=140

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_vtable_00119820 + 0x68;
  puVar2 = PTR_vtable_00119820 + 0x40;
  puVar3 = PTR_vtable_00119830 + 0x10;
  *(undefined **)this = PTR_vtable_00119820 + 0x18;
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


// ==== 001168f8  std::stringstream::~stringstream  size=148

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_vtable_00119820 + 0x68;
  puVar2 = PTR_vtable_00119820 + 0x40;
  puVar3 = PTR_vtable_00119830 + 0x10;
  *(undefined **)this = PTR_vtable_00119820 + 0x18;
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


// ==== 0011698c  std::stringstream::~stringstream  size=140

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_00119820;
  *(undefined **)(this + -0x10) = PTR_vtable_00119820 + 0x18;
  *(undefined **)(this + 0x70) = puVar1 + 0x68;
  puVar2 = PTR_vtable_00119830;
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


// ==== 00116a18  std::stringstream::~stringstream  size=148

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  iostream *this_00;
  
  puVar1 = PTR_vtable_00119820;
  this_00 = (iostream *)(this + -0x10);
  *(undefined **)this_00 = PTR_vtable_00119820 + 0x18;
  *(undefined **)(this + 0x70) = puVar1 + 0x68;
  puVar2 = PTR_vtable_00119830;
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


// ==== 00116aac  std::stringstream::~stringstream  size=148

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  iostream *this_00;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_00119820;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00119820 + 0x68;
  *(undefined **)this_00 = PTR_vtable_00119820 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar1;
  puVar1 = PTR_vtable_00119830;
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


// ==== 00116b40  std::stringstream::~stringstream  size=156

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  iostream *this_00;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_00119820;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00119820 + 0x68;
  *(undefined **)this_00 = PTR_vtable_00119820 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar1;
  puVar1 = PTR_vtable_00119830;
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


// ==== 00116bdc  std::stringbuf::~stringbuf  size=64

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_00119830 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 00116c1c  std::stringbuf::~stringbuf  size=72

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_00119830 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 00116c64  std::stringbuf::seekoff  size=244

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
      if (param_2 != 0) goto LAB_00116cc8;
LAB_00116cb4:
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
      if (param_2 == 0) goto LAB_00116cb4;
LAB_00116cc8:
      lVar8 = lVar7;
      if (param_2 != 2) {
        if (param_2 != 1) goto LAB_00116d24;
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
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_00116d28;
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
      goto LAB_00116d28;
    }
  }
LAB_00116d24:
  uVar3 = 0xffffffffffffffff;
LAB_00116d28:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 00116d58  std::stringbuf::seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00116d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_2,0);
  return;
}


// ==== 00116d6c  std::stringbuf::underflow  size=80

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


// ==== 00116dbc  std::stringbuf::pbackfail  size=112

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


// ==== 00116e2c  std::stringbuf::overflow  size=384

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
                    /* WARNING: Could not recover jumptable at 0x00116fa8. Too many branches */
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


// ==== 00116fac  std::__put_character_sequence<char,std::char_traits<char>>  size=304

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


// ==== 001170dc  std::__pad_and_output<char,std::char_traits<char>>  size=400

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
  if (param_1 == (long *)0x0) goto LAB_00117234;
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
      if (uVar3 != __n) goto LAB_00117230;
    }
    lVar4 = param_4 - param_3;
    if ((lVar4 < 1) ||
       (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_3,lVar4), lVar2 == lVar4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_00117234;
    }
  }
LAB_00117230:
  param_1 = (long *)0x0;
LAB_00117234:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011726c  std::stringbuf::str  size=312

/* WARNING: Control flow encountered bad instruction data */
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
LAB_0011739c:
      std::__basic_string_common<true>::__throw_length_error();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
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
    if (0xffffffffffffffef < uVar5) goto LAB_0011739c;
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


// ==== 001173b0  FUN_001173b0  size=20

void FUN_001173b0(void)

{
  (*(code *)PTR_00119850)();
  return;
}


