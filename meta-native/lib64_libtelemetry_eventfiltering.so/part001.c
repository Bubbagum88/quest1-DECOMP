// lib64_libtelemetry_eventfiltering.so decompiled by Ghidra; functions in address order

// ==== 00117df4  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_0012e370);
  return;
}


// ==== 00117e00  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00117e08  EventBypassHandler  size=88

/* OVR::OS::Telemetry::EventBypassHandler::EventBypassHandler(std::shared_ptr<OVR::OS::Telemetry::PackageInfoManager>)
    */

void __thiscall
OVR::OS::Telemetry::EventBypassHandler::EventBypassHandler
          (EventBypassHandler *this,undefined8 *param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  
  puVar4 = PTR_vtable_0012ed00;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined **)this = puVar4 + 0x10;
  *(undefined4 *)(this + 0x28) = 0x3f800000;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x50) = 0x3f800000;
  *(undefined8 *)(this + 0x58) = *param_2;
  lVar5 = param_2[1];
  *(long *)(this + 0x60) = lVar5;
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


// ==== 00117e60  persistNonDiscretionaryAppPackageNames  size=524

/* OVR::OS::Telemetry::EventBypassHandler::persistNonDiscretionaryAppPackageNames(std::string
   const&) */

undefined8 __thiscall
OVR::OS::Telemetry::EventBypassHandler::persistNonDiscretionaryAppPackageNames
          (EventBypassHandler *this,string *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  istream iVar3;
  long lVar4;
  bool bVar5;
  undefined *puVar6;
  istream *piVar7;
  undefined8 local_188;
  ulong local_180;
  void *local_178;
  undefined *local_170;
  undefined8 uStack_168;
  undefined *local_160;
  undefined *local_158 [8];
  ulong local_118;
  undefined8 uStack_110;
  void *local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined *local_f0 [17];
  undefined8 local_68;
  undefined4 local_60;
  long local_58;
  
  puVar6 = PTR_vtable_0012ed08;
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  local_170 = PTR_construction_vtable_0012ed10 + 0x18;
  puVar1 = PTR_vtable_0012ed08 + 0x40;
  local_f0[0] = PTR_construction_vtable_0012ed10 + 0x40;
  uStack_168 = 0;
  local_160 = puVar1;
  std::ios_base::init((ios *)local_f0);
  local_170 = puVar6 + 0x18;
  local_f0[0] = puVar6 + 0x68;
  local_60 = 0xffffffff;
  local_68 = 0;
  local_160 = puVar1;
  std::streambuf::streambuf((streambuf *)local_158);
  puVar1 = PTR_vtable_0012ed18;
  local_158[0] = PTR_vtable_0012ed18 + 0x10;
  uStack_110 = 0;
  local_118 = 0;
  uStack_100 = 0;
  local_108 = (void *)0x0;
  local_f8 = 0x18;
  std::stringbuf::str((stringbuf *)local_158,param_1);
  local_180 = 0;
  local_178 = (void *)0x0;
  local_188 = 0;
  std::
  __hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
  ::clear((__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
           *)(this + 8));
  std::
  __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
  ::clear((__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
           *)(this + 0x30));
  piVar7 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                     ((istream *)&local_170,(string *)&local_188,'\n');
  iVar3 = piVar7[*(long *)(*(long *)piVar7 + -0x18) + 0x20];
  while (bVar5 = ((byte)local_188._0_1_ & 1) != 0, ((byte)iVar3 & 5) == 0) {
    uVar2 = (ulong)((byte)local_188._0_1_ >> 1);
    if (bVar5) {
      uVar2 = local_180;
    }
    if (uVar2 != 0) {
      std::
      __hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
      ::__emplace_unique_key_args<std::string,std::string_const&>
                ((__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
                  *)(this + 8),(string *)&local_188,(string *)&local_188);
    }
    piVar7 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                       ((istream *)&local_170,(string *)&local_188,'\n');
    iVar3 = piVar7[*(long *)(*(long *)piVar7 + -0x18) + 0x20];
  }
  if (bVar5) {
    operator_delete(local_178);
  }
  local_170 = puVar6 + 0x18;
  local_160 = puVar6 + 0x40;
  local_f0[0] = puVar6 + 0x68;
  local_158[0] = puVar1 + 0x10;
  if ((local_118 & 1) != 0) {
    operator_delete(local_108);
  }
  std::streambuf::~streambuf((streambuf *)local_158);
  std::iostream::~iostream((iostream *)&local_170);
  std::ios::~ios((ios *)local_f0);
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011806c  getline<char,std::char_traits<char>,std::allocator<char>>  size=320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::getline<char, std::char_traits<char>, std::allocator<char> >(std::istream&,
   std::string&, char) */

istream * std::getline<char,std::char_traits<char>,std::allocator<char>>
                    (istream *param_1,string *param_2,char param_3)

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
    if (((byte)*param_2 & 1) == 0) {
      *(undefined2 *)param_2 = 0;
    }
    else {
      **(undefined1 **)(param_2 + 0x10) = 0;
      *(undefined8 *)(param_2 + 8) = 0;
    }
    do {
      plVar4 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x28);
      pbVar1 = (byte *)plVar4[3];
      if (pbVar1 == (byte *)plVar4[4]) {
        uVar3 = (**(code **)(*plVar4 + 0x50))();
        if (uVar3 == 0xffffffff) goto LAB_00118164;
      }
      else {
        plVar4[3] = (long)(pbVar1 + 1);
        uVar3 = (uint)*pbVar1;
      }
      if (((uVar3 & 0xff) == (uint)(byte)param_3) ||
         ((std::string::push_back((char)param_2), ((byte)*param_2 & 1) != 0 &&
          (*(long *)(param_2 + 8) == -0x11)))) goto LAB_00118164;
    } while( true );
  }
LAB_0011817c:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00118164:
  std::ios_base::clear((int)param_1 + (int)*(undefined8 *)(*(long *)param_1 + -0x18));
  goto LAB_0011817c;
}


// ==== 001181ac  ~stringstream  size=140

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_vtable_0012ed08 + 0x68;
  puVar2 = PTR_vtable_0012ed08 + 0x40;
  puVar3 = PTR_vtable_0012ed18 + 0x10;
  *(undefined **)this = PTR_vtable_0012ed08 + 0x18;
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


// ==== 00118238  isPackageNameOfNonDiscretionaryApp  size=64

/* OVR::OS::Telemetry::EventBypassHandler::isPackageNameOfNonDiscretionaryApp(std::string const&) */

bool __thiscall
OVR::OS::Telemetry::EventBypassHandler::isPackageNameOfNonDiscretionaryApp
          (EventBypassHandler *this,string *param_1)

{
  ulong uVar1;
  bool bVar2;
  long lVar3;
  
  uVar1 = (ulong)((byte)*param_1 >> 1);
  if (((byte)*param_1 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 == 0) {
    bVar2 = false;
  }
  else {
    lVar3 = std::
            __hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
            ::find<std::string>((__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
                                 *)(this + 8),param_1);
    bVar2 = lVar3 != 0;
  }
  return bVar2;
}


// ==== 00118278  addNonDiscretionaryAppPackageName  size=100

/* OVR::OS::Telemetry::EventBypassHandler::addNonDiscretionaryAppPackageName(std::string const&) */

undefined8 __thiscall
OVR::OS::Telemetry::EventBypassHandler::addNonDiscretionaryAppPackageName
          (EventBypassHandler *this,string *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = (ulong)((byte)*param_1 >> 1);
  if (((byte)*param_1 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if ((uVar1 == 0) || (uVar1 = isPackageNameOfNonDiscretionaryApp(this,param_1), (uVar1 & 1) != 0))
  {
    uVar2 = 0;
  }
  else {
    std::
    __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
    ::clear((__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
             *)(this + 0x30));
    std::
    __hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
    ::__emplace_unique_key_args<std::string,std::string_const&>
              ((__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
                *)(this + 8),param_1,param_1);
    uVar2 = 1;
  }
  return uVar2;
}


// ==== 001182dc  removeNonDiscretionaryAppPackageName  size=60

/* OVR::OS::Telemetry::EventBypassHandler::removeNonDiscretionaryAppPackageName(std::string const&)
    */

bool __thiscall
OVR::OS::Telemetry::EventBypassHandler::removeNonDiscretionaryAppPackageName
          (EventBypassHandler *this,string *param_1)

{
  ulong uVar1;
  
  std::
  __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
  ::clear((__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
           *)(this + 0x30));
  uVar1 = std::
          __hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
          ::__erase_unique<std::string>
                    ((__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
                      *)(this + 8),param_1);
  return uVar1 == 1;
}


// ==== 00118318  isBypassed  size=396

/* OVR::OS::Telemetry::EventBypassHandler::isBypassed(OVR::OS::Telemetry::TelemetryEvent const&) */

void __thiscall
OVR::OS::Telemetry::EventBypassHandler::isBypassed(EventBypassHandler *this,TelemetryEvent *param_1)

{
  __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
  *this_00;
  long lVar1;
  byte bVar2;
  long lVar3;
  EventBypassHandler *this_01;
  EventBypassHandler *extraout_x0;
  EventBypassHandler *extraout_x0_00;
  EventBypassHandler *extraout_x0_01;
  ulong uVar4;
  long *plVar5;
  byte local_c0 [16];
  void *local_b0;
  uint *local_a8;
  undefined8 uStack_a0;
  void *local_98;
  byte local_88;
  void *local_78;
  undefined4 *local_70;
  undefined8 uStack_68;
  void *local_60;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = (**(code **)(*(long *)param_1 + 0x30))(param_1);
  this_00 = (__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
             *)(this + 0x30);
  lVar3 = std::
          __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
          ::find<unsigned_int>(this_00,&local_4c);
  if (lVar3 == 0) {
    plVar5 = *(long **)(this + 0x58);
    (**(code **)(*(long *)param_1 + 0x58))(local_c0,param_1);
    this_01 = (EventBypassHandler *)
              (**(code **)(*plVar5 + 0x10))(&local_a8,plVar5,local_c0,local_4c);
    uStack_68 = uStack_a0;
    local_70 = local_a8;
    local_a8 = (uint *)0x0;
    uStack_a0 = 0;
    local_60 = local_98;
    local_98 = (void *)0x0;
    if (((local_88 & 1) != 0) &&
       (operator_delete(local_78), this_01 = extraout_x0, ((ulong)local_a8 & 1) != 0)) {
      operator_delete(local_98);
      this_01 = extraout_x0_00;
    }
    if ((local_c0[0] & 1) != 0) {
      operator_delete(local_b0);
      this_01 = extraout_x0_01;
    }
    uVar4 = isPackageNameMalformed(this_01,(string *)&local_70);
    if ((uVar4 & 1) == 0) {
      bVar2 = isPackageNameOfNonDiscretionaryApp(this,(string *)&local_70);
      bVar2 = ~bVar2 & 1;
    }
    else {
      bVar2 = 0;
    }
    local_a8 = &local_4c;
    lVar3 = std::
            __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
            ::
            __emplace_unique_key_args<unsigned_int,std::piecewise_construct_t_const&,std::tuple<unsigned_int_const&>,std::tuple<>>
                      ((uint *)this_00,(piecewise_construct_t *)&local_4c,(tuple *)&DAT_001114d0,
                       (tuple *)&local_a8);
    *(byte *)(lVar3 + 0x14) = bVar2;
    if (((ulong)local_70 & 1) != 0) {
      operator_delete(local_60);
    }
  }
  local_a8 = &local_4c;
  lVar3 = std::
          __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
          ::
          __emplace_unique_key_args<unsigned_int,std::piecewise_construct_t_const&,std::tuple<unsigned_int_const&>,std::tuple<>>
                    ((uint *)this_00,(piecewise_construct_t *)&local_4c,(tuple *)&DAT_001114d0,
                     (tuple *)&local_a8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(char *)(lVar3 + 0x14) != '\0');
}


// ==== 001184a4  isPackageNameMalformed  size=124

/* OVR::OS::Telemetry::EventBypassHandler::isPackageNameMalformed(std::string const&) */

undefined8 __thiscall
OVR::OS::Telemetry::EventBypassHandler::isPackageNameMalformed
          (EventBypassHandler *this,string *param_1)

{
  string sVar1;
  int iVar2;
  undefined8 uVar3;
  string *psVar4;
  ulong uVar5;
  
  sVar1 = *param_1;
  uVar5 = (ulong)((byte)sVar1 >> 1);
  if (((byte)sVar1 & 1) != 0) {
    uVar5 = *(ulong *)(param_1 + 8);
  }
  if (uVar5 == 0) {
LAB_0011850c:
    uVar3 = 1;
  }
  else {
    psVar4 = *(string **)(param_1 + 0x10);
    if (((byte)sVar1 & 1) == 0) {
      psVar4 = param_1 + 1;
    }
    do {
      sVar1 = *psVar4;
      iVar2 = isalnum((uint)(byte)sVar1);
      if (((iVar2 == 0) && (sVar1 != (string)0x5f)) && (sVar1 != (string)0x2e)) goto LAB_0011850c;
      uVar5 = uVar5 - 1;
      psVar4 = psVar4 + 1;
    } while (uVar5 != 0);
    uVar3 = 0;
  }
  return uVar3;
}


// ==== 00118520  isBypassed  size=352

/* OVR::OS::Telemetry::EventBypassHandler::isBypassed(std::string const&, int) */

void __thiscall
OVR::OS::Telemetry::EventBypassHandler::isBypassed
          (EventBypassHandler *this,string *param_1,int param_2)

{
  __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
  *this_00;
  long lVar1;
  byte bVar2;
  long lVar3;
  EventBypassHandler *this_01;
  EventBypassHandler *extraout_x0;
  EventBypassHandler *extraout_x0_00;
  ulong uVar4;
  int local_b0 [2];
  ulong *local_a8;
  undefined8 uStack_a0;
  void *local_98;
  byte local_88;
  void *local_78;
  undefined8 *local_70;
  undefined8 uStack_68;
  void *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  this_00 = (__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
             *)(this + 0x30);
  local_a8 = (ulong *)CONCAT44(local_a8._4_4_,param_2);
  lVar3 = std::
          __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
          ::find<unsigned_int>(this_00,(uint *)&local_a8);
  if (lVar3 == 0) {
    this_01 = (EventBypassHandler *)
              (**(code **)(**(long **)(this + 0x58) + 0x10))
                        (&local_a8,*(long **)(this + 0x58),param_1,param_2);
    uStack_68 = uStack_a0;
    local_70 = local_a8;
    local_a8 = (ulong *)0x0;
    uStack_a0 = 0;
    local_60 = local_98;
    local_98 = (void *)0x0;
    if (((local_88 & 1) != 0) &&
       (operator_delete(local_78), this_01 = extraout_x0, ((ulong)local_a8 & 1) != 0)) {
      operator_delete(local_98);
      this_01 = extraout_x0_00;
    }
    uVar4 = isPackageNameMalformed(this_01,(string *)&local_70);
    if ((uVar4 & 1) == 0) {
      bVar2 = isPackageNameOfNonDiscretionaryApp(this,(string *)&local_70);
      bVar2 = ~bVar2 & 1;
    }
    else {
      bVar2 = 0;
    }
    local_b0[0] = param_2;
    local_a8 = (ulong *)local_b0;
    lVar3 = std::
            __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
            ::
            __emplace_unique_key_args<unsigned_int,std::piecewise_construct_t_const&,std::tuple<unsigned_int&&>,std::tuple<>>
                      ((uint *)this_00,(piecewise_construct_t *)local_b0,(tuple *)&DAT_001114d0,
                       (tuple *)&local_a8);
    *(byte *)(lVar3 + 0x14) = bVar2;
    if (((ulong)local_70 & 1) != 0) {
      operator_delete(local_60);
    }
  }
  local_a8 = (ulong *)&local_70;
  local_70 = (undefined8 *)CONCAT44(local_70._4_4_,param_2);
  lVar3 = std::
          __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
          ::
          __emplace_unique_key_args<unsigned_int,std::piecewise_construct_t_const&,std::tuple<unsigned_int&&>,std::tuple<>>
                    ((uint *)this_00,(piecewise_construct_t *)&local_70,(tuple *)&DAT_001114d0,
                     (tuple *)&local_a8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(char *)(lVar3 + 0x14) != '\0');
}


// ==== 00118680  ~EventBypassHandler  size=68

/* OVR::OS::Telemetry::EventBypassHandler::~EventBypassHandler() */

void __thiscall
OVR::OS::Telemetry::EventBypassHandler::~EventBypassHandler(EventBypassHandler *this)

{
  *(undefined **)this = PTR_vtable_0012ed00 + 0x10;
  std::shared_ptr<OVR::OS::Telemetry::PackageInfoManager>::~shared_ptr
            ((shared_ptr<OVR::OS::Telemetry::PackageInfoManager> *)(this + 0x58));
  std::
  __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
                   *)(this + 0x30));
  std::
  __hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
  ::~__hash_table((__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
                   *)(this + 8));
  return;
}


// ==== 001186c4  ~EventBypassHandler  size=36

/* OVR::OS::Telemetry::EventBypassHandler::~EventBypassHandler() */

void __thiscall
OVR::OS::Telemetry::EventBypassHandler::~EventBypassHandler(EventBypassHandler *this)

{
  ~EventBypassHandler(this);
  operator_delete(this);
  return;
}


// ==== 001186e8  ~stringstream  size=140

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_0012ed08;
  *(undefined **)(this + -0x10) = PTR_vtable_0012ed08 + 0x18;
  *(undefined **)(this + 0x70) = puVar1 + 0x68;
  puVar2 = PTR_vtable_0012ed18;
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


// ==== 00118774  ~stringstream  size=148

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  iostream *this_00;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_0012ed08;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_0012ed08 + 0x68;
  *(undefined **)this_00 = PTR_vtable_0012ed08 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar1;
  puVar1 = PTR_vtable_0012ed18;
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


// ==== 00118808  ~stringstream  size=148

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_vtable_0012ed08 + 0x68;
  puVar2 = PTR_vtable_0012ed08 + 0x40;
  puVar3 = PTR_vtable_0012ed18 + 0x10;
  *(undefined **)this = PTR_vtable_0012ed08 + 0x18;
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


// ==== 0011889c  ~stringstream  size=148

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  iostream *this_00;
  
  puVar1 = PTR_vtable_0012ed08;
  this_00 = (iostream *)(this + -0x10);
  *(undefined **)this_00 = PTR_vtable_0012ed08 + 0x18;
  *(undefined **)(this + 0x70) = puVar1 + 0x68;
  puVar2 = PTR_vtable_0012ed18;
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


// ==== 00118930  ~stringstream  size=156

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  iostream *this_00;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_0012ed08;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_0012ed08 + 0x68;
  *(undefined **)this_00 = PTR_vtable_0012ed08 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar1;
  puVar1 = PTR_vtable_0012ed18;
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


// ==== 001189cc  ~stringbuf  size=64

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_0012ed18 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 00118a0c  ~stringbuf  size=72

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_0012ed18 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 00118a54  seekoff  size=244

/* std::stringbuf::seekoff(long long, std::ios_base::seekdir, unsigned int) */

undefined1  [16] __thiscall
std::stringbuf::seekoff(stringbuf *this,long param_1,int param_3,uint param_4)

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
  if (((param_4 & 0x18) != 0) && ((param_3 != 1 || ((param_4 & 0x18) != 0x18)))) {
    if (uVar4 == 0) {
      lVar7 = 0;
      if (param_3 != 0) goto LAB_00118ab8;
LAB_00118aa4:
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
      if (param_3 == 0) goto LAB_00118aa4;
LAB_00118ab8:
      lVar8 = lVar7;
      if (param_3 != 2) {
        if (param_3 != 1) goto LAB_00118b14;
        if ((param_4 >> 3 & 1) == 0) {
          lVar8 = uVar5 - *(long *)(this + 0x28);
        }
        else {
          lVar8 = *(long *)(this + 0x18) - *(long *)(this + 0x10);
        }
      }
    }
    uVar1 = lVar8 + param_1;
    uVar3 = 0xffffffffffffffff;
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_00118b18;
    if ((uVar1 == 0) ||
       ((((param_4 >> 3 & 1) == 0 || (*(long *)(this + 0x18) != 0)) &&
        (((param_4 >> 4 & 1) == 0 || (uVar5 != 0)))))) {
      if ((param_4 >> 3 & 1) != 0) {
        *(ulong *)(this + 0x18) = *(long *)(this + 0x10) + uVar1;
        *(ulong *)(this + 0x20) = uVar4;
      }
      uVar3 = uVar1;
      if ((param_4 >> 4 & 1) != 0) {
        *(long *)(this + 0x30) = *(long *)(this + 0x28) + (long)(int)uVar1;
      }
      goto LAB_00118b18;
    }
  }
LAB_00118b14:
  uVar3 = 0xffffffffffffffff;
LAB_00118b18:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 00118b48  seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_2,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00118b58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_3,0);
  return;
}


// ==== 00118b5c  underflow  size=80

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


// ==== 00118bac  pbackfail  size=112

/* std::stringbuf::pbackfail(int) */

int __thiscall std::stringbuf::pbackfail(stringbuf *this,int param_1)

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
    if (param_1 == -1) {
      *(ulong *)(this + 0x18) = uVar2 - 1;
      *(ulong *)(this + 0x20) = uVar1;
      return 0;
    }
    if ((((byte)this[0x60] >> 4 & 1) != 0) || ((uint)*(byte *)(uVar2 - 1) == (param_1 & 0xffU))) {
      *(ulong *)(this + 0x18) = uVar2 - 1;
      *(ulong *)(this + 0x20) = uVar1;
      *(char *)(uVar2 - 1) = (char)param_1;
      return param_1;
    }
  }
  return -1;
}


// ==== 00118c1c  overflow  size=384

/* std::stringbuf::overflow(int) */

ulong __thiscall std::stringbuf::overflow(stringbuf *this,int param_1)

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
  
  if (param_1 == -1) {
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
                    /* WARNING: Could not recover jumptable at 0x00118d98. Too many branches */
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


// ==== 00118d9c  ~shared_ptr  size=88

/* std::shared_ptr<OVR::OS::Telemetry::PackageInfoManager>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::OS::Telemetry::PackageInfoManager>::~shared_ptr
          (shared_ptr<OVR::OS::Telemetry::PackageInfoManager> *this)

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


// ==== 00118df4  ~__hash_table  size=76

/* std::__hash_table<std::__hash_value_type<unsigned int, bool>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, bool>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, bool>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, bool> > >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
::~__hash_table(__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
                *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined8 *)*(void **)(this + 0x10);
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar2);
  return;
}


// ==== 00118e40  ~__hash_table  size=60

/* std::__hash_table<std::string, std::hash<std::string >, std::equal_to<std::string >,
   std::allocator<std::string > >::~__hash_table() */

void __thiscall
std::
__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
::~__hash_table(__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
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


// ==== 00118e7c  __deallocate_node  size=68

/* std::__hash_table<std::string, std::hash<std::string >, std::equal_to<std::string >,
   std::allocator<std::string >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::string, void*>*>*) */

void __thiscall
std::
__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
::__deallocate_node(__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
                    *this,__hash_node_base *param_1)

{
  __hash_node_base *p_Var1;
  
  if (param_1 != (__hash_node_base *)0x0) {
    do {
      p_Var1 = *(__hash_node_base **)param_1;
      if (((byte)param_1[0x10] & 1) != 0) {
        operator_delete(*(void **)(param_1 + 0x20));
      }
      operator_delete(param_1);
      param_1 = p_Var1;
    } while (p_Var1 != (__hash_node_base *)0x0);
  }
  return;
}


// ==== 00118ec0  str  size=308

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


// ==== 00118ff4  clear  size=84

/* std::__hash_table<std::string, std::hash<std::string >, std::equal_to<std::string >,
   std::allocator<std::string > >::clear() */

void __thiscall
std::
__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
::clear(__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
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


// ==== 00119048  clear  size=100

/* std::__hash_table<std::__hash_value_type<unsigned int, bool>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, bool>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, bool>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, bool> > >::clear() */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
::clear(__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
        *this)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  
  if (*(long *)(this + 0x18) != 0) {
    puVar1 = (undefined8 *)*(void **)(this + 0x10);
    while (puVar1 != (undefined8 *)0x0) {
      pvVar4 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = (undefined8 *)pvVar4;
    }
    lVar2 = *(long *)(this + 8);
    *(undefined8 *)(this + 0x10) = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(*(long *)this + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    *(undefined8 *)(this + 0x18) = 0;
  }
  return;
}


// ==== 001190ac  __emplace_unique_key_args<std::string,std::string_const&>  size=764

/* std::pair<std::__hash_iterator<std::__hash_node<std::string, void*>*>, bool>
   std::__hash_table<std::string, std::hash<std::string >, std::equal_to<std::string >,
   std::allocator<std::string > >::__emplace_unique_key_args<std::string, std::string
   const&>(std::string const&, std::string const&) */

long * __thiscall
std::
__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
::__emplace_unique_key_args<std::string,std::string_const&>
          (__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
           *this,string *param_1,string *param_2)

{
  size_t sVar1;
  string *psVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  size_t __n;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  void *__s1;
  long *plVar13;
  ulong uVar14;
  ulong unaff_x27;
  undefined2 uVar15;
  long *local_80;
  __hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
  *p_Stack_78;
  undefined1 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = *(ulong *)(param_1 + 8);
  psVar2 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar2 = param_1 + 1;
    uVar7 = (ulong)((byte)*param_1 >> 1);
  }
  uVar7 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                    ((__murmur2_or_cityhash<unsigned_long,64ul> *)&local_80,psVar2,uVar7);
  uVar14 = *(ulong *)(this + 8);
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
    puVar9 = *(undefined8 **)(*(long *)this + unaff_x27 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar13 = (long *)*puVar9, plVar13 != (long *)0x0)) {
      __n = (ulong)((byte)*param_1 >> 1);
      psVar2 = param_1 + 1;
      if (((byte)*param_1 & 1) != 0) {
        __n = *(size_t *)(param_1 + 8);
        psVar2 = *(string **)(param_1 + 0x10);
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
              while (*(string *)((long)plVar13 + uVar10 + 0x11) == psVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_001192e0;
              }
              goto LAB_0011922c;
            }
          }
          else if (__n != 0) {
            uVar6 = memcmp(__s1,psVar2,__n);
            __s1 = (void *)(ulong)uVar6;
            if (uVar6 != 0) goto LAB_0011922c;
          }
LAB_001192e0:
          uVar8 = 0;
          goto LAB_00119370;
        }
LAB_0011922c:
        plVar13 = (long *)*plVar13;
      } while (plVar13 != (long *)0x0);
    }
  }
  plVar13 = (long *)operator_new(0x28);
  local_80 = plVar13;
  p_Stack_78 = this + 0x10;
  __s1 = (void *)std::string::string((string *)(plVar13 + 2),param_2);
  local_70 = 1;
  *plVar13 = 0;
  plVar13[1] = uVar7;
  if ((uVar14 == 0) ||
     (*(float *)(this + 0x20) * (float)uVar14 < (float)(*(long *)(this + 0x18) + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar12 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar12 <= uVar14) {
      uVar12 = uVar14;
    }
    __s1 = (void *)rehash(this,uVar12);
    uVar14 = *(ulong *)(this + 8);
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
  plVar11 = *(long **)(*(long *)this + unaff_x27 * 8);
  if (plVar11 == (long *)0x0) {
    *plVar13 = *(long *)(this + 0x10);
    *(long **)(this + 0x10) = plVar13;
    *(__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
      **)(*(long *)this + unaff_x27 * 8) = this + 0x10;
    if (*local_80 != 0) {
      uVar7 = *(ulong *)(*local_80 + 8);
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
      *(long **)(*(long *)this + uVar7 * 8) = local_80;
    }
  }
  else {
    *plVar13 = *plVar11;
    *plVar11 = (long)plVar13;
  }
  uVar8 = 1;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  plVar13 = local_80;
LAB_00119370:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s1,uVar8);
  }
  return plVar13;
}


// ==== 001193a8  rehash  size=228

/* std::__hash_table<std::string, std::hash<std::string >, std::equal_to<std::string >,
   std::allocator<std::string > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
::rehash(__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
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
      if (uVar1 < uVar2) goto LAB_0011946c;
    }
    return;
  }
LAB_0011946c:
  __rehash(this,param_1);
  return;
}


// ==== 0011948c  operator()  size=536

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


// ==== 001196a4  __hash_len_0_to_16  size=260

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


// ==== 001197a8  __hash_len_17_to_32  size=184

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


// ==== 00119860  __hash_len_33_to_64  size=192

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


// ==== 00119920  __rehash  size=600

/* std::__hash_table<std::string, std::hash<std::string >, std::equal_to<std::string >,
   std::allocator<std::string > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
::__rehash(__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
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
      *(__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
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
                      if (*pcVar5 != *__s2) goto LAB_00119b18;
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
LAB_00119b18:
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


// ==== 00119b78  operator()  size=76

/* std::__hash_node_destructor<std::allocator<std::__hash_node<std::string, void*> >
   >::TEMPNAMEPLACEHOLDERVALUE(std::__hash_node<std::string, void*>*) */

void __thiscall
std::__hash_node_destructor<std::allocator<std::__hash_node<std::string,void*>>>::operator()
          (__hash_node_destructor<std::allocator<std::__hash_node<std::string,void*>>> *this,
          __hash_node *param_1)

{
  if (this[8] == (__hash_node_destructor<std::allocator<std::__hash_node<std::string,void*>>>)0x0) {
    if (param_1 == (__hash_node *)0x0) {
      return;
    }
  }
  else if (((byte)param_1[0x10] & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x20));
  }
  operator_delete(param_1);
  return;
}


// ==== 00119bc4  find<std::string>  size=448

/* std::__hash_iterator<std::__hash_node<std::string, void*>*> std::__hash_table<std::string,
   std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::string >
   >::find<std::string >(std::string const&) */

long * __thiscall
std::
__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
::find<std::string>(__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
                    *this,string *param_1)

{
  size_t sVar1;
  string *psVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  size_t __n;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  string *psVar10;
  string *psVar11;
  void *__s1;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined2 uVar15;
  undefined8 uVar16;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_70 [8];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = *(ulong *)(param_1 + 8);
  psVar2 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar2 = param_1 + 1;
    uVar7 = (ulong)((byte)*param_1 >> 1);
  }
  uVar7 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()(a_Stack_70,psVar2,uVar7);
  uVar12 = *(ulong *)(this + 8);
  if (uVar12 != 0) {
    uVar16 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar12 
                                                  >> 8)),POPCOUNT((char)uVar12))))))));
    uVar15 = NEON_uaddlv(uVar16,1);
    uVar13 = CONCAT62((int6)((ulong)uVar16 >> 0x10),uVar15) & 0xffffffff;
    if (uVar13 < 2) {
      uVar14 = uVar12 - 1 & uVar7;
    }
    else {
      uVar14 = uVar7;
      if (uVar12 <= uVar7) {
        uVar14 = 0;
        if (uVar12 != 0) {
          uVar14 = uVar7 / uVar12;
        }
        uVar14 = uVar7 - uVar14 * uVar12;
      }
    }
    plVar8 = *(long **)(*(long *)this + uVar14 * 8);
    if (plVar8 != (long *)0x0) {
      plVar8 = (long *)*plVar8;
      if (plVar8 != (long *)0x0) {
        __n = (ulong)((byte)*param_1 >> 1);
        psVar2 = param_1 + 1;
        if (((byte)*param_1 & 1) != 0) {
          __n = *(size_t *)(param_1 + 8);
          psVar2 = *(string **)(param_1 + 0x10);
        }
        do {
          uVar9 = plVar8[1];
          if (uVar9 == uVar7) {
            bVar3 = *(byte *)(plVar8 + 2);
            uVar9 = (ulong)(bVar3 >> 1);
            sVar1 = uVar9;
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar8[3];
            }
            if (sVar1 == __n) {
              __s1 = (void *)plVar8[4];
              if ((bVar3 & 1) == 0) {
                __s1 = (void *)((long)plVar8 + 0x11);
              }
              if ((bVar3 & 1) == 0) {
                if (__n == 0) break;
                psVar10 = (string *)((long)plVar8 + 0x11);
                psVar11 = psVar2;
                while (*psVar10 == *psVar11) {
                  uVar9 = uVar9 - 1;
                  psVar10 = psVar10 + 1;
                  psVar11 = psVar11 + 1;
                  if (uVar9 == 0) goto LAB_00119d4c;
                }
              }
              else if ((__n == 0) || (iVar6 = memcmp(__s1,psVar2,__n), iVar6 == 0)) break;
            }
          }
          else {
            if (uVar13 < 2) {
              uVar9 = uVar9 & uVar12 - 1;
            }
            else if (uVar12 <= uVar9) {
              uVar4 = 0;
              if (uVar12 != 0) {
                uVar4 = uVar9 / uVar12;
              }
              uVar9 = uVar9 - uVar4 * uVar12;
            }
            if (uVar9 != uVar14) goto LAB_00119d48;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      goto LAB_00119d4c;
    }
  }
LAB_00119d48:
  plVar8 = (long *)0x0;
LAB_00119d4c:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return plVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119d84  __erase_unique<std::string>  size=52

/* unsigned long std::__hash_table<std::string, std::hash<std::string >, std::equal_to<std::string
   >, std::allocator<std::string > >::__erase_unique<std::string >(std::string const&) */

ulong __thiscall
std::
__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
::__erase_unique<std::string>
          (__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
           *this,string *param_1)

{
  ulong uVar1;
  
  uVar1 = find<std::string>(this,param_1);
  if (uVar1 != 0) {
    erase(this,uVar1);
    uVar1 = 1;
  }
  return uVar1;
}


// ==== 00119db8  erase  size=112

/* std::__hash_table<std::string, std::hash<std::string >, std::equal_to<std::string >,
   std::allocator<std::string > >::erase(std::__hash_const_iterator<std::__hash_node<std::string,
   void*>*>) */

undefined8 __thiscall
std::
__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
::erase(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  __hash_node *p_Var2;
  undefined8 uVar3;
  __hash_node *local_50;
  __hash_node_destructor<std::allocator<std::__hash_node<std::string,void*>>> a_Stack_48 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = *param_2;
  remove(&local_50);
  p_Var2 = local_50;
  local_50 = (__hash_node *)0x0;
  if (p_Var2 != (__hash_node *)0x0) {
    __hash_node_destructor<std::allocator<std::__hash_node<std::string,void*>>>::operator()
              (a_Stack_48,p_Var2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119e28  remove  size=308

/* std::__hash_table<std::string, std::hash<std::string >, std::equal_to<std::string >,
   std::allocator<std::string > >::remove(std::__hash_const_iterator<std::__hash_node<std::string,
   void*>*>) */

void std::
     __hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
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
    if (uVar7 == uVar4) goto LAB_00119ef4;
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
    if (uVar7 == uVar4) goto LAB_00119ef4;
  }
  *(undefined8 *)(*param_2 + uVar4 * 8) = 0;
LAB_00119ef4:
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


// ==== 00119f5c  find<unsigned_int>  size=180

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<unsigned int, bool>, void*>*>
   std::__hash_table<std::__hash_value_type<unsigned int, bool>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, bool>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, bool>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, bool> > >::find<unsigned int>(unsigned int
   const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
::find<unsigned_int>
          (__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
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


// ==== 0011a010  __emplace_unique_key_args<unsigned_int,std::piecewise_construct_t_const&,std::tuple<unsigned_int_const&>,std::tuple<>>  size=512

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<unsigned int, bool>,
   void*>*>, bool> std::__hash_table<std::__hash_value_type<unsigned int, bool>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, bool>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, bool>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, bool> > >::__emplace_unique_key_args<unsigned
   int, std::piecewise_construct_t const&, std::tuple<unsigned int const&>, std::tuple<> >(unsigned
   int const&, std::piecewise_construct_t const&, std::tuple<unsigned int const&>&&, std::tuple<>&&)
    */

long * std::
       __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
       ::
       __emplace_unique_key_args<unsigned_int,std::piecewise_construct_t_const&,std::tuple<unsigned_int_const&>,std::tuple<>>
                 (uint *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  uint *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x24;
  undefined2 uVar12;
  undefined8 uVar13;
  
  uVar10 = *(ulong *)(param_1 + 2);
  uVar1 = *(uint *)param_2;
  uVar11 = (ulong)uVar1;
  if (uVar10 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar10 
                                                  >> 8)),POPCOUNT((char)uVar10))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar6 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = (ulong)((int)uVar10 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar11;
      if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        unaff_x24 = uVar11 - uVar8 * uVar10;
      }
    }
    plVar9 = *(long **)(*(long *)param_1 + unaff_x24 * 8);
    if (plVar9 != (long *)0x0) {
      while (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0) {
        uVar8 = plVar9[1];
        if (uVar8 != uVar11) {
          if (uVar6 < 2) {
            uVar8 = uVar8 & uVar10 - 1;
          }
          else if (uVar10 <= uVar8) {
            uVar3 = 0;
            if (uVar10 != 0) {
              uVar3 = uVar8 / uVar10;
            }
            uVar8 = uVar8 - uVar3 * uVar10;
          }
          if (uVar8 != unaff_x24) break;
        }
        if (*(uint *)(plVar9 + 2) == uVar1) {
          return plVar9;
        }
      }
    }
  }
  plVar9 = (long *)operator_new(0x18);
  uVar2 = **(undefined4 **)param_4;
  *(undefined1 *)((long)plVar9 + 0x14) = 0;
  *plVar9 = 0;
  plVar9[1] = uVar11;
  *(undefined4 *)(plVar9 + 2) = uVar2;
  if ((uVar10 == 0) || ((float)param_1[8] * (float)uVar10 < (float)(*(long *)(param_1 + 6) + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar6 = (ulong)((float)(*(long *)(param_1 + 6) + 1) / (float)param_1[8]);
    if (uVar6 <= uVar10) {
      uVar6 = uVar10;
    }
    rehash((__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
            *)param_1,uVar6);
    uVar10 = *(ulong *)(param_1 + 2);
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar10 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar11;
      if (uVar10 <= uVar11) {
        uVar6 = 0;
        if (uVar10 != 0) {
          uVar6 = uVar11 / uVar10;
        }
        unaff_x24 = uVar11 - uVar6 * uVar10;
      }
    }
  }
  lVar7 = *(long *)param_1;
  plVar4 = *(long **)(lVar7 + unaff_x24 * 8);
  if (plVar4 == (long *)0x0) {
    puVar5 = param_1 + 4;
    *plVar9 = *(long *)puVar5;
    *(long **)puVar5 = plVar9;
    *(uint **)(lVar7 + unaff_x24 * 8) = puVar5;
    if (*plVar9 == 0) goto LAB_0011a1e8;
    uVar11 = *(ulong *)(*plVar9 + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      uVar11 = uVar11 & uVar10 - 1;
    }
    else if (uVar10 <= uVar11) {
      uVar6 = 0;
      if (uVar10 != 0) {
        uVar6 = uVar11 / uVar10;
      }
      uVar11 = uVar11 - uVar6 * uVar10;
    }
    plVar4 = (long *)(*(long *)param_1 + uVar11 * 8);
  }
  else {
    *plVar9 = *plVar4;
  }
  *plVar4 = (long)plVar9;
LAB_0011a1e8:
  *(long *)(param_1 + 6) = *(long *)(param_1 + 6) + 1;
  return plVar9;
}


// ==== 0011a210  rehash  size=228

/* std::__hash_table<std::__hash_value_type<unsigned int, bool>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, bool>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, bool>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, bool> > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
::rehash(__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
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
      if (uVar1 < uVar2) goto LAB_0011a2d4;
    }
    return;
  }
LAB_0011a2d4:
  __rehash(this,param_1);
  return;
}


// ==== 0011a2f4  __rehash  size=368

/* std::__hash_table<std::__hash_value_type<unsigned int, bool>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, bool>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, bool>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, bool> > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
::__rehash(__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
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
      *(__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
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


// ==== 0011a464  __emplace_unique_key_args<unsigned_int,std::piecewise_construct_t_const&,std::tuple<unsigned_int&&>,std::tuple<>>  size=512

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<unsigned int, bool>,
   void*>*>, bool> std::__hash_table<std::__hash_value_type<unsigned int, bool>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, bool>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, bool>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, bool> > >::__emplace_unique_key_args<unsigned
   int, std::piecewise_construct_t const&, std::tuple<unsigned int&&>, std::tuple<> >(unsigned int
   const&, std::piecewise_construct_t const&, std::tuple<unsigned int&&>&&, std::tuple<>&&) */

long * std::
       __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
       ::
       __emplace_unique_key_args<unsigned_int,std::piecewise_construct_t_const&,std::tuple<unsigned_int&&>,std::tuple<>>
                 (uint *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  uint *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x24;
  undefined2 uVar12;
  undefined8 uVar13;
  
  uVar10 = *(ulong *)(param_1 + 2);
  uVar1 = *(uint *)param_2;
  uVar11 = (ulong)uVar1;
  if (uVar10 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar10 
                                                  >> 8)),POPCOUNT((char)uVar10))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar6 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = (ulong)((int)uVar10 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar11;
      if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        unaff_x24 = uVar11 - uVar8 * uVar10;
      }
    }
    plVar9 = *(long **)(*(long *)param_1 + unaff_x24 * 8);
    if (plVar9 != (long *)0x0) {
      while (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0) {
        uVar8 = plVar9[1];
        if (uVar8 != uVar11) {
          if (uVar6 < 2) {
            uVar8 = uVar8 & uVar10 - 1;
          }
          else if (uVar10 <= uVar8) {
            uVar3 = 0;
            if (uVar10 != 0) {
              uVar3 = uVar8 / uVar10;
            }
            uVar8 = uVar8 - uVar3 * uVar10;
          }
          if (uVar8 != unaff_x24) break;
        }
        if (*(uint *)(plVar9 + 2) == uVar1) {
          return plVar9;
        }
      }
    }
  }
  plVar9 = (long *)operator_new(0x18);
  uVar2 = **(undefined4 **)param_4;
  *(undefined1 *)((long)plVar9 + 0x14) = 0;
  *plVar9 = 0;
  plVar9[1] = uVar11;
  *(undefined4 *)(plVar9 + 2) = uVar2;
  if ((uVar10 == 0) || ((float)param_1[8] * (float)uVar10 < (float)(*(long *)(param_1 + 6) + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar6 = (ulong)((float)(*(long *)(param_1 + 6) + 1) / (float)param_1[8]);
    if (uVar6 <= uVar10) {
      uVar6 = uVar10;
    }
    rehash((__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
            *)param_1,uVar6);
    uVar10 = *(ulong *)(param_1 + 2);
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar10 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar11;
      if (uVar10 <= uVar11) {
        uVar6 = 0;
        if (uVar10 != 0) {
          uVar6 = uVar11 / uVar10;
        }
        unaff_x24 = uVar11 - uVar6 * uVar10;
      }
    }
  }
  lVar7 = *(long *)param_1;
  plVar4 = *(long **)(lVar7 + unaff_x24 * 8);
  if (plVar4 == (long *)0x0) {
    puVar5 = param_1 + 4;
    *plVar9 = *(long *)puVar5;
    *(long **)puVar5 = plVar9;
    *(uint **)(lVar7 + unaff_x24 * 8) = puVar5;
    if (*plVar9 == 0) goto LAB_0011a63c;
    uVar11 = *(ulong *)(*plVar9 + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      uVar11 = uVar11 & uVar10 - 1;
    }
    else if (uVar10 <= uVar11) {
      uVar6 = 0;
      if (uVar10 != 0) {
        uVar6 = uVar11 / uVar10;
      }
      uVar11 = uVar11 - uVar6 * uVar10;
    }
    plVar4 = (long *)(*(long *)param_1 + uVar11 * 8);
  }
  else {
    *plVar9 = *plVar4;
  }
  *plVar4 = (long)plVar9;
LAB_0011a63c:
  *(long *)(param_1 + 6) = *(long *)(param_1 + 6) + 1;
  return plVar9;
}


// ==== 0011a664  EventFilteringManager  size=644

/* OVR::OS::Telemetry::EventFilteringManager::EventFilteringManager(std::shared_ptr<OVR::OS::Telemetry::StorageCache>,
   std::shared_ptr<OVR::OS::Telemetry::PackageInfoManager>) */

void __thiscall
OVR::OS::Telemetry::EventFilteringManager::EventFilteringManager(EventFilteringManager *this)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  long *local_88;
  long *local_80;
  long *local_78;
  long *local_70;
  UserConsentManager *local_68;
  long *local_60;
  long *local_58;
  long *local_50;
  long *local_48;
  long *local_28;
  
  plVar3 = (long *)operator_new(0xa8);
  plVar3[2] = 0;
  *plVar3 = (long)(PTR_vtable_0012ed28 + 0x10);
  plVar3[1] = 0;
  std::__compressed_pair_elem<OVR::OS::Telemetry::EventSchemaHandler,1,false>::
  __compressed_pair_elem<std::shared_ptr<OVR::OS::Telemetry::StorageCache>&,0ul>(plVar3 + 3);
  local_50 = plVar3 + 3;
  local_48 = plVar3;
  local_28 = (long *)operator_new(8);
  *local_28 = (long)(PTR_vtable_0012ed30 + 0x10);
  local_58 = (long *)operator_new(8);
  *local_58 = (long)(PTR_vtable_0012ed38 + 0x10);
  plVar3 = (long *)operator_new(0x98);
  plVar3[2] = 0;
  *plVar3 = (long)(PTR_vtable_0012ed40 + 0x10);
  plVar3[1] = 0;
  UserConsentManager::UserConsentManager((UserConsentManager *)(plVar3 + 3));
  local_68 = (UserConsentManager *)(plVar3 + 3);
  local_60 = plVar3;
  plVar3 = (long *)operator_new(0x60);
  plVar3[2] = 0;
  *plVar3 = (long)(PTR_vtable_0012ed48 + 0x10);
  plVar3[1] = 0;
  std::__compressed_pair_elem<OVR::OS::Telemetry::EventFilteringPerformance,1,false>::
  __compressed_pair_elem<std::shared_ptr<OVR::OS::Telemetry::StorageCache>&,0ul>(plVar3 + 3);
  local_78 = plVar3 + 3;
  local_70 = plVar3;
  plVar3 = (long *)operator_new(0x80);
  plVar3[2] = 0;
  *plVar3 = (long)(PTR_vtable_0012ed50 + 0x10);
  plVar3[1] = 0;
  std::__compressed_pair_elem<OVR::OS::Telemetry::EventBypassHandler,1,false>::
  __compressed_pair_elem<std::shared_ptr<OVR::OS::Telemetry::PackageInfoManager>&,0ul>(plVar3 + 3);
  local_88 = plVar3 + 3;
  local_80 = plVar3;
  EventFilteringManager(this,&local_50,&local_28,&local_58,&local_68,&local_78,&local_88);
  if (local_80 != (long *)0x0) {
    plVar3 = local_80 + 1;
    do {
      lVar4 = *plVar3;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar3,0x10);
      if (bVar2) {
        *plVar3 = lVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar4 == 0) {
      (**(code **)(*local_80 + 0x10))(local_80);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (local_70 != (long *)0x0) {
    plVar3 = local_70 + 1;
    do {
      lVar4 = *plVar3;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar3,0x10);
      if (bVar2) {
        *plVar3 = lVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar4 == 0) {
      (**(code **)(*local_70 + 0x10))(local_70);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (local_60 != (long *)0x0) {
    plVar3 = local_60 + 1;
    do {
      lVar4 = *plVar3;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar3,0x10);
      if (bVar2) {
        *plVar3 = lVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar4 == 0) {
      (**(code **)(*local_60 + 0x10))(local_60);
      std::__shared_weak_count::__release_weak();
    }
  }
  plVar3 = local_58;
  local_58 = (long *)0x0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x10))();
  }
  plVar3 = local_28;
  local_28 = (long *)0x0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x10))();
  }
  if (local_48 != (long *)0x0) {
    plVar3 = local_48 + 1;
    do {
      lVar4 = *plVar3;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar3,0x10);
      if (bVar2) {
        *plVar3 = lVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar4 == 0) {
      (**(code **)(*local_48 + 0x10))(local_48);
      std::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 0011a8e8  EventFilteringManager  size=188

/* OVR::OS::Telemetry::EventFilteringManager::EventFilteringManager(std::shared_ptr<OVR::OS::Telemetry::IEventSchemaHandler>,
   std::unique_ptr<OVR::OS::Telemetry::ISender, std::default_delete<OVR::OS::Telemetry::ISender> >,
   std::unique_ptr<OVR::OS::Telemetry::IGatekeeperWrapper,
   std::default_delete<OVR::OS::Telemetry::IGatekeeperWrapper> >,
   std::shared_ptr<OVR::OS::Telemetry::IUserConsentManager>,
   std::shared_ptr<OVR::OS::Telemetry::EventFilteringPerformance>,
   std::shared_ptr<OVR::OS::Telemetry::IEventBypassHandler>) */

void __thiscall
OVR::OS::Telemetry::EventFilteringManager::EventFilteringManager
          (EventFilteringManager *this,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
          undefined8 *param_5,undefined8 *param_6,undefined8 *param_7)

{
  undefined8 uVar1;
  
  *(undefined **)this = PTR_vtable_0012ed58 + 0x10;
  *(undefined8 *)(this + 8) = *param_2;
  *(undefined8 *)(this + 0x10) = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  uVar1 = *param_3;
  *param_3 = 0;
  *(undefined8 *)(this + 0x18) = uVar1;
  uVar1 = *param_4;
  *param_4 = 0;
  *(undefined8 *)(this + 0x20) = uVar1;
  *(undefined8 *)(this + 0x28) = *param_5;
  *(undefined8 *)(this + 0x30) = param_5[1];
  *param_5 = 0;
  param_5[1] = 0;
  *(undefined8 *)(this + 0x38) = *param_6;
  *(undefined8 *)(this + 0x40) = param_6[1];
  *param_6 = 0;
  param_6[1] = 0;
  *(undefined8 *)(this + 0x48) = *param_7;
  *(undefined8 *)(this + 0x50) = param_7[1];
  *param_7 = 0;
  param_7[1] = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  loadOfflineSchema(this);
  loadNonDiscretionaryAppPackageNames(this);
  return;
}


// ==== 0011a9a4  ~shared_ptr  size=88

/* std::shared_ptr<OVR::OS::Telemetry::IEventBypassHandler>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::OS::Telemetry::IEventBypassHandler>::~shared_ptr
          (shared_ptr<OVR::OS::Telemetry::IEventBypassHandler> *this)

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


// ==== 0011a9fc  ~shared_ptr  size=88

/* std::shared_ptr<OVR::OS::Telemetry::EventFilteringPerformance>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::OS::Telemetry::EventFilteringPerformance>::~shared_ptr
          (shared_ptr<OVR::OS::Telemetry::EventFilteringPerformance> *this)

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


// ==== 0011aa54  ~shared_ptr  size=88

/* std::shared_ptr<OVR::OS::Telemetry::IUserConsentManager>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::OS::Telemetry::IUserConsentManager>::~shared_ptr
          (shared_ptr<OVR::OS::Telemetry::IUserConsentManager> *this)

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


// ==== 0011aaac  ~shared_ptr  size=88

/* std::shared_ptr<OVR::OS::Telemetry::IEventSchemaHandler>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::OS::Telemetry::IEventSchemaHandler>::~shared_ptr
          (shared_ptr<OVR::OS::Telemetry::IEventSchemaHandler> *this)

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


// ==== 0011ab04  loadOfflineSchema  size=228

/* OVR::OS::Telemetry::EventFilteringManager::loadOfflineSchema() const */

void __thiscall
OVR::OS::Telemetry::EventFilteringManager::loadOfflineSchema(EventFilteringManager *this)

{
  long lVar1;
  ulong uVar2;
  char *pcVar3;
  string local_60 [16];
  void *local_50;
  byte local_48 [16];
  void *local_38;
  char local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(**(long **)(this + 8) + 0x18))();
  if ((uVar2 & 1) != 0) goto LAB_0011abc4;
  std::string::string<decltype(nullptr)>(local_60,PTR_kOfflineSchemaFilePath_0012ed60);
  OVR::OS::File::ReadText(local_60,0xa00000);
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (local_30 == '\0') {
    pcVar3 = "Failed to load offline schema.";
LAB_0011ab9c:
    __android_log_print(6,"telemetry-eventfiltering",pcVar3);
  }
  else {
    uVar2 = (**(code **)**(undefined8 **)(this + 8))(*(undefined8 **)(this + 8),local_48);
    if ((uVar2 & 1) == 0) {
      pcVar3 = "Couldn\'t persist offline event schema to kv store.";
      goto LAB_0011ab9c;
    }
  }
  if ((local_30 != '\0') && ((local_48[0] & 1) != 0)) {
    operator_delete(local_38);
  }
LAB_0011abc4:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011abe8  loadNonDiscretionaryAppPackageNames  size=208

/* OVR::OS::Telemetry::EventFilteringManager::loadNonDiscretionaryAppPackageNames() const */

void __thiscall
OVR::OS::Telemetry::EventFilteringManager::loadNonDiscretionaryAppPackageNames
          (EventFilteringManager *this)

{
  long lVar1;
  ulong uVar2;
  char *pcVar3;
  string local_60 [16];
  void *local_50;
  byte local_48 [16];
  void *local_38;
  char local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  std::string::string<decltype(nullptr)>
            (local_60,PTR_kNonDiscretionaryAppPackageNameListFilePath_0012ed68);
  OVR::OS::File::ReadText(local_60,0xa00000);
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (local_30 == '\0') {
    pcVar3 = "Failed to load non-discreationary app package names.";
  }
  else {
    uVar2 = (**(code **)**(undefined8 **)(this + 0x48))(*(undefined8 **)(this + 0x48),local_48);
    if ((uVar2 & 1) != 0) goto LAB_0011ac7c;
    pcVar3 = "Failed to persist non-discreationary app package names.";
  }
  __android_log_print(6,"telemetry-eventfiltering",pcVar3);
LAB_0011ac7c:
  if ((local_30 != '\0') && ((local_48[0] & 1) != 0)) {
    operator_delete(local_38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011acb8  isEventAllowed  size=120

/* OVR::OS::Telemetry::EventFilteringManager::isEventAllowed(OVR::OS::Telemetry::TelemetryEvent
   const&) */

void __thiscall
OVR::OS::Telemetry::EventFilteringManager::isEventAllowed
          (EventFilteringManager *this,TelemetryEvent *param_1)

{
  EventFilteringManager *pEVar1;
  byte bVar2;
  undefined4 uVar3;
  EventFilteringManager local_24 [4];
  
  uVar3 = (**(code **)(*(long *)param_1 + 0x30))(param_1);
  bVar2 = (**(code **)**(undefined8 **)(this + 0x28))(*(undefined8 **)(this + 0x28),uVar3);
  local_24[0] = (EventFilteringManager)(bVar2 & 1);
  pEVar1 = local_24;
  if (this[0xb1] != (EventFilteringManager)0x0) {
    pEVar1 = this + 0xb0;
  }
  isEventAllowed(this,param_1,(bool)*pEVar1);
  return;
}


// ==== 0011ad30  isEventAllowed  size=216

/* OVR::OS::Telemetry::EventFilteringManager::isEventAllowed(OVR::OS::Telemetry::TelemetryEvent
   const&, bool) */

uint __thiscall
OVR::OS::Telemetry::EventFilteringManager::isEventAllowed
          (EventFilteringManager *this,TelemetryEvent *param_1,bool param_2)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar4 = isEventFilteringEnabled(this);
  if ((uVar4 & 1) != 0) {
    plVar5 = *(long **)(this + 0x48);
    (**(code **)(*(long *)param_1 + 0x58))(local_60,param_1);
    uVar2 = (**(code **)(*(long *)param_1 + 0x30))(param_1);
    uVar4 = (**(code **)(*plVar5 + 0x18))(plVar5,local_60,uVar2);
    if ((local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
    if ((uVar4 & 1) == 0) {
      uVar3 = isEventAllowedFilterEnabled(this,param_1,param_2);
      goto LAB_0011add8;
    }
  }
  uVar3 = 1;
LAB_0011add8:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ae08  getUserConsent  size=76

/* OVR::OS::Telemetry::EventFilteringManager::getUserConsent(unsigned int) const */

byte OVR::OS::Telemetry::EventFilteringManager::getUserConsent(uint param_1)

{
  byte *pbVar1;
  byte bVar2;
  ulong uVar3;
  byte local_4 [4];
  
  uVar3 = (ulong)param_1;
  bVar2 = (**(code **)**(undefined8 **)(uVar3 + 0x28))();
  local_4[0] = bVar2 & 1;
  pbVar1 = local_4;
  if (*(char *)(uVar3 + 0xb1) != '\0') {
    pbVar1 = (byte *)(uVar3 + 0xb0);
  }
  return *pbVar1;
}


// ==== 0011ae54  isEventFilteringEnabled  size=272

/* OVR::OS::Telemetry::EventFilteringManager::isEventFilteringEnabled() */

ulong __thiscall
OVR::OS::Telemetry::EventFilteringManager::isEventFilteringEnabled(EventFilteringManager *this)

{
  EventFilteringManager *pEVar1;
  long lVar2;
  ushort uVar3;
  ulong uVar4;
  EventFilteringManager EVar5;
  undefined8 *puVar6;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar4 = isHollywoodExperiment(this);
  if ((uVar4 & 1) != 0) {
    uVar4 = enableTelemetryEventFilteringExperiment(this);
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return (ulong)((uint)uVar4 & 1);
    }
    goto LAB_0011af60;
  }
  if (this[0xa9] == (EventFilteringManager)0x0) {
    uVar4 = isEventFilteringEnabledForDeviceType(this);
    if ((uVar4 & 1) == 0) {
      if (this[0xab] == (EventFilteringManager)0x0) {
        puVar6 = *(undefined8 **)(this + 0x20);
        std::string::string<decltype(nullptr)>(local_50,PTR_EnableTelemetryEventFiltering_0012ed70);
        uVar3 = (**(code **)*puVar6)(puVar6,local_50);
        *(ushort *)(this + 0xaa) = uVar3 & 1 | 0x100;
        if (((byte)local_50[0] & 1) == 0) goto LAB_0011af0c;
        operator_delete(local_40);
        EVar5 = this[0xab];
      }
      else {
LAB_0011af0c:
        EVar5 = (EventFilteringManager)0x1;
      }
      local_50[0] = (string)0x0;
      pEVar1 = (EventFilteringManager *)local_50;
      if (EVar5 != (EventFilteringManager)0x0) {
        pEVar1 = this + 0xaa;
      }
      EVar5 = *pEVar1;
      goto LAB_0011af24;
    }
    uVar4 = 1;
  }
  else {
    EVar5 = this[0xa8];
LAB_0011af24:
    uVar4 = (ulong)(EVar5 != (EventFilteringManager)0x0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar4;
  }
LAB_0011af60:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0011af64  isEventAllowedFilterEnabled  size=396

/* OVR::OS::Telemetry::EventFilteringManager::isEventAllowedFilterEnabled(OVR::OS::Telemetry::TelemetryEvent
   const&, bool) */

undefined4 __thiscall
OVR::OS::Telemetry::EventFilteringManager::isEventAllowedFilterEnabled
          (EventFilteringManager *this,TelemetryEvent *param_1,bool param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  TelemetryEvent *extraout_x1;
  undefined8 uVar6;
  undefined4 uVar7;
  string local_70 [8];
  ulong local_68;
  void *local_60;
  string local_58 [16];
  void *local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(long *)param_1 + 0x28))(local_70,param_1);
  uVar4 = (ulong)((byte)local_70[0] >> 1);
  if (((byte)local_70[0] & 1) != 0) {
    uVar4 = local_68;
  }
  if ((((uVar4 == 8) &&
       (iVar2 = std::string::compare
                          ((ulong)local_70,0,(char *)0xffffffffffffffff,
                           (ulong)PTR_kQplEventName_0012ed78), iVar2 == 0)) &&
      (getUnderlyingEventIdentifier((EventFilteringManager *)param_1,extraout_x1), local_40 != '\0')
      ) && ((std::string::operator=(local_70,local_58), local_40 != '\0' &&
            (((byte)local_58[0] & 1) != 0)))) {
    operator_delete(local_48);
  }
  uVar3 = (**(code **)(**(long **)(this + 8) + 8))(*(long **)(this + 8),local_70);
  uVar7 = 1;
  switch(uVar3) {
  case 0:
  case 5:
    goto switchD_0011b018_caseD_0;
  case 1:
    if (param_2) {
LAB_0011b078:
      uVar7 = 1;
      goto switchD_0011b018_caseD_0;
    }
    uVar5 = *(undefined8 *)(this + 0x38);
    uVar6 = 2;
    break;
  case 2:
    uVar4 = isEventFilteringDev(this);
    if ((uVar4 & 1) != 0) goto LAB_0011b078;
    uVar5 = *(undefined8 *)(this + 0x38);
    uVar6 = 0;
    break;
  case 3:
    uVar5 = *(undefined8 *)(this + 0x38);
    uVar6 = 1;
    break;
  case 4:
    uVar5 = *(undefined8 *)(this + 0x38);
    uVar6 = 3;
    break;
  default:
    goto switchD_0011b018_default;
  }
  OVR::OS::Telemetry::EventFilteringPerformance::recordEventFiltered(uVar5,local_70,uVar6);
switchD_0011b018_default:
  uVar7 = 0;
switchD_0011b018_caseD_0:
  if (((byte)local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7;
}


// ==== 0011b0f0  getUnderlyingEventIdentifier  size=656

/* OVR::OS::Telemetry::EventFilteringManager::getUnderlyingEventIdentifier(OVR::OS::Telemetry::TelemetryEvent
   const&) */

void __thiscall
OVR::OS::Telemetry::EventFilteringManager::getUnderlyingEventIdentifier
          (EventFilteringManager *this,TelemetryEvent *param_1)

{
  undefined1 *puVar1;
  long lVar2;
  ulong uVar3;
  Value *pVVar4;
  ulong *in_x8;
  ulong local_1b0;
  ulong uStack_1a8;
  undefined1 *local_1a0;
  ulong local_198;
  ulong uStack_190;
  undefined1 *local_188;
  string local_170 [16];
  void *local_160;
  Value aVStack_158 [40];
  ulong local_130;
  ulong uStack_128;
  undefined1 *local_120;
  string local_110 [16];
  void *local_100;
  Reader aRStack_f8 [48];
  __deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> a_Stack_c8 [48];
  byte local_98;
  void *local_88;
  byte local_58;
  void *local_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  (**(code **)(*(long *)this + 0x10))(local_110);
  uStack_128 = 0;
  local_120 = (undefined1 *)0x0;
  local_130 = 0;
  Json::Value::Value(aVStack_158,0);
  Json::Reader::Reader(aRStack_f8);
  uVar3 = Json::Reader::parse(aRStack_f8,local_110,aVStack_158,true);
  Json::Reader::getFormattedErrorMessages();
  uStack_128 = uStack_190;
  local_130 = local_198;
  local_120 = local_188;
  if ((uVar3 & 1) == 0) {
    __android_log_print(6,"telemetry-eventfiltering","Invalid json format.");
  }
  else {
    pVVar4 = (Value *)Json::Value::operator[](aVStack_158,PTR_kEventMetadata_0012ed80);
    uVar3 = Json::Value::isMember(pVVar4,PTR_kQplPerfPayloadFieldName_0012ed88);
    if ((uVar3 & 1) != 0) {
      pVVar4 = (Value *)Json::Value::operator[](aVStack_158,PTR_kEventMetadata_0012ed80);
      Json::Value::operator[](pVVar4,PTR_kQplPerfPayloadFieldName_0012ed88);
      Json::Value::asString();
      Json::Value::Value((Value *)&local_198,0);
      uVar3 = Json::Reader::parse(aRStack_f8,local_170,(Value *)&local_198,true);
      Json::Reader::getFormattedErrorMessages();
      if ((local_130 & 1) != 0) {
        *local_120 = 0;
        uStack_128 = 0;
        if ((local_130 & 1) != 0) {
          operator_delete(local_120);
        }
      }
      uStack_128 = uStack_1a8;
      local_130 = local_1b0;
      local_120 = local_1a0;
      if ((uVar3 & 1) == 0) {
        puVar1 = (undefined1 *)((ulong)&local_130 | 1);
        if ((local_1b0 & 1) != 0) {
          puVar1 = local_1a0;
        }
        __android_log_print(6,"telemetry-eventfiltering",
                            "Perf payload\'s json format is invalid. Error: %s",puVar1);
      }
      uVar3 = Json::Value::isMember((Value *)&local_198,PTR_kQplMarkerIdFieldName_0012ed90);
      if ((uVar3 & 1) != 0) {
        Json::Value::operator[]((Value *)&local_198,PTR_kQplMarkerIdFieldName_0012ed90);
        Json::Value::asString();
        in_x8[2] = (ulong)local_1a0;
        in_x8[1] = uStack_1a8;
        *in_x8 = local_1b0;
        *(undefined1 *)(in_x8 + 3) = 1;
        Json::Value::~Value((Value *)&local_198);
        if (((byte)local_170[0] & 1) != 0) {
          operator_delete(local_160);
        }
        goto LAB_0011b21c;
      }
      Json::Value::~Value((Value *)&local_198);
      if (((byte)local_170[0] & 1) != 0) {
        operator_delete(local_160);
      }
    }
  }
  *(undefined1 *)in_x8 = 0;
  *(undefined1 *)(in_x8 + 3) = 0;
LAB_0011b21c:
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::~__deque_base
            (a_Stack_c8);
  std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base
            ((__deque_base<Json::Value*,std::allocator<Json::Value*>> *)aRStack_f8);
  Json::Value::~Value(aVStack_158);
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
  if (((byte)local_110[0] & 1) != 0) {
    operator_delete(local_100);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011b380  isEventFilteringDev  size=196

/* OVR::OS::Telemetry::EventFilteringManager::isEventFilteringDev() */

void __thiscall
OVR::OS::Telemetry::EventFilteringManager::isEventFilteringDev(EventFilteringManager *this)

{
  EventFilteringManager *pEVar1;
  long lVar2;
  ushort uVar3;
  EventFilteringManager EVar4;
  undefined8 *puVar5;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (this[0xad] == (EventFilteringManager)0x0) {
    puVar5 = *(undefined8 **)(this + 0x20);
    std::string::string<decltype(nullptr)>(local_50,PTR_EnableTelemetryEventFilteringDev_0012ed98);
    uVar3 = (**(code **)*puVar5)(puVar5,local_50);
    *(ushort *)(this + 0xac) = uVar3 & 1 | 0x100;
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
      EVar4 = this[0xad];
      goto LAB_0011b3f0;
    }
  }
  EVar4 = (EventFilteringManager)0x1;
LAB_0011b3f0:
  local_50[0] = (string)0x0;
  pEVar1 = (EventFilteringManager *)local_50;
  if (EVar4 != (EventFilteringManager)0x0) {
    pEVar1 = this + 0xac;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*pEVar1 != (EventFilteringManager)0x0);
}


// ==== 0011b444  fetchEventSchema  size=260

/* OVR::OS::Telemetry::EventFilteringManager::fetchEventSchema() */

undefined4 __thiscall
OVR::OS::Telemetry::EventFilteringManager::fetchEventSchema(EventFilteringManager *this)

{
  long lVar1;
  ulong uVar2;
  char *pcVar3;
  undefined4 uVar4;
  byte local_58 [16];
  void *local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  uVar2 = isEventFilteringEnabled(this);
  if (((uVar2 & 1) == 0) && (uVar2 = isEventFilteringDogfooders(this), (uVar2 & 1) == 0)) {
    uVar4 = 1;
    goto LAB_0011b514;
  }
  (**(code **)**(undefined8 **)(this + 0x18))
            (local_58,*(undefined8 **)(this + 0x18),PTR_kSchemaFetchUrl_0012eda0);
  if (local_40 == '\0') {
    uVar4 = 0;
    pcVar3 = "Failed to fetch event schema.";
LAB_0011b4e4:
    __android_log_print(6,"telemetry-eventfiltering",pcVar3);
  }
  else {
    uVar2 = (**(code **)**(undefined8 **)(this + 8))(*(undefined8 **)(this + 8),local_58);
    uVar4 = 1;
    if ((uVar2 & 1) == 0) {
      pcVar3 = "Couldn\'t persist event schema to kv store.";
      goto LAB_0011b4e4;
    }
  }
  if ((local_40 != '\0') && ((local_58[0] & 1) != 0)) {
    operator_delete(local_48);
  }
LAB_0011b514:
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011b548  isEventFilteringDogfooders  size=196

/* OVR::OS::Telemetry::EventFilteringManager::isEventFilteringDogfooders() */

void __thiscall
OVR::OS::Telemetry::EventFilteringManager::isEventFilteringDogfooders(EventFilteringManager *this)

{
  EventFilteringManager *pEVar1;
  long lVar2;
  ushort uVar3;
  EventFilteringManager EVar4;
  undefined8 *puVar5;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (this[0xb3] == (EventFilteringManager)0x0) {
    puVar5 = *(undefined8 **)(this + 0x20);
    std::string::string<decltype(nullptr)>
              (local_50,PTR_EnableTelemetryEventFilteringDogfooders_0012eda8);
    uVar3 = (**(code **)*puVar5)(puVar5,local_50);
    *(ushort *)(this + 0xb2) = uVar3 & 1 | 0x100;
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
      EVar4 = this[0xb3];
      goto LAB_0011b5b8;
    }
  }
  EVar4 = (EventFilteringManager)0x1;
LAB_0011b5b8:
  local_50[0] = (string)0x0;
  pEVar1 = (EventFilteringManager *)local_50;
  if (EVar4 != (EventFilteringManager)0x0) {
    pEVar1 = this + 0xb2;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*pEVar1 != (EventFilteringManager)0x0);
}


// ==== 0011b60c  getPerformance  size=44

/* OVR::OS::Telemetry::EventFilteringManager::getPerformance() const */

void OVR::OS::Telemetry::EventFilteringManager::getPerformance(void)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long in_x0;
  undefined8 *in_x8;
  long lVar4;
  
  *in_x8 = *(undefined8 *)(in_x0 + 0x38);
  lVar4 = *(long *)(in_x0 + 0x40);
  in_x8[1] = lVar4;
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


// ==== 0011b638  getEventSchemaHandler  size=44

/* OVR::OS::Telemetry::EventFilteringManager::getEventSchemaHandler() const */

void OVR::OS::Telemetry::EventFilteringManager::getEventSchemaHandler(void)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long in_x0;
  undefined8 *in_x8;
  long lVar4;
  
  *in_x8 = *(undefined8 *)(in_x0 + 8);
  lVar4 = *(long *)(in_x0 + 0x10);
  in_x8[1] = lVar4;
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


// ==== 0011b664  isEventFilteringEnabledForDeviceType  size=156

/* OVR::OS::Telemetry::EventFilteringManager::isEventFilteringEnabledForDeviceType() */

void __thiscall
OVR::OS::Telemetry::EventFilteringManager::isEventFilteringEnabledForDeviceType
          (EventFilteringManager *this)

{
  long lVar1;
  ushort uVar2;
  string local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (this[0xaf] == (EventFilteringManager)0x0) {
    std::string::string<decltype(nullptr)>(local_40,"ro.config.event_filtering_enabled");
    uVar2 = android::base::GetBoolProperty(local_40,false);
    *(ushort *)(this + 0xae) = uVar2 & 1 | 0x100;
    if ((((byte)local_40[0] & 1) != 0) &&
       (operator_delete(local_30), this[0xaf] == (EventFilteringManager)0x0)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_optional_access();
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this[0xae] != (EventFilteringManager)0x0);
}


// ==== 0011b700  string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  size_t __n;
  string *__dest;
  ulong uVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)__n << 1,0);
    if (__n == 0) goto LAB_0011b77c;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar1);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_0011b77c:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 0011b798  isHollywoodExperiment  size=236

/* OVR::OS::Telemetry::EventFilteringManager::isHollywoodExperiment() */

bool __thiscall
OVR::OS::Telemetry::EventFilteringManager::isHollywoodExperiment(EventFilteringManager *this)

{
  EventFilteringManager *pEVar1;
  long lVar2;
  ushort uVar3;
  EventFilteringManager EVar4;
  undefined8 *puVar5;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  std::mutex::lock();
  eraseExperimentGkCacheIfNeeded(this);
  if (this[0xb5] == (EventFilteringManager)0x0) {
    puVar5 = *(undefined8 **)(this + 0x20);
    std::string::string<decltype(nullptr)>
              (local_60,PTR_EnableTelemetryUserConsentHollywoodExperiment_0012edb0);
    uVar3 = (**(code **)*puVar5)(puVar5,local_60);
    *(ushort *)(this + 0xb4) = uVar3 & 1 | 0x100;
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
      EVar4 = this[0xb5];
      goto LAB_0011b820;
    }
  }
  EVar4 = (EventFilteringManager)0x1;
LAB_0011b820:
  local_60[0] = (string)0x0;
  pEVar1 = (EventFilteringManager *)local_60;
  if (EVar4 != (EventFilteringManager)0x0) {
    pEVar1 = this + 0xb4;
  }
  EVar4 = *pEVar1;
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return EVar4 != (EventFilteringManager)0x0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011b884  enableTelemetryEventFilteringExperiment  size=236

/* OVR::OS::Telemetry::EventFilteringManager::enableTelemetryEventFilteringExperiment() */

bool __thiscall
OVR::OS::Telemetry::EventFilteringManager::enableTelemetryEventFilteringExperiment
          (EventFilteringManager *this)

{
  EventFilteringManager *pEVar1;
  long lVar2;
  ushort uVar3;
  EventFilteringManager EVar4;
  undefined8 *puVar5;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  std::mutex::lock();
  eraseExperimentGkCacheIfNeeded(this);
  if (this[0xb9] == (EventFilteringManager)0x0) {
    puVar5 = *(undefined8 **)(this + 0x20);
    std::string::string<decltype(nullptr)>
              (local_60,PTR_EnableTelemetryEventFilteringExperiment_0012edb8);
    uVar3 = (**(code **)*puVar5)(puVar5,local_60);
    *(ushort *)(this + 0xb8) = uVar3 & 1 | 0x100;
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
      EVar4 = this[0xb9];
      goto LAB_0011b90c;
    }
  }
  EVar4 = (EventFilteringManager)0x1;
LAB_0011b90c:
  local_60[0] = (string)0x0;
  pEVar1 = (EventFilteringManager *)local_60;
  if (EVar4 != (EventFilteringManager)0x0) {
    pEVar1 = this + 0xb8;
  }
  EVar4 = *pEVar1;
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return EVar4 != (EventFilteringManager)0x0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011b970  overrideEnableFiltering  size=28

/* OVR::OS::Telemetry::EventFilteringManager::overrideEnableFiltering(bool) */

void __thiscall
OVR::OS::Telemetry::EventFilteringManager::overrideEnableFiltering
          (EventFilteringManager *this,bool param_1)

{
  if (this[0xa9] == (EventFilteringManager)0x0) {
    this[0xa9] = (EventFilteringManager)0x1;
  }
  this[0xa8] = (EventFilteringManager)param_1;
  return;
}


// ==== 0011b98c  overrideUserConsent  size=28

/* OVR::OS::Telemetry::EventFilteringManager::overrideUserConsent(bool) */

void __thiscall
OVR::OS::Telemetry::EventFilteringManager::overrideUserConsent
          (EventFilteringManager *this,bool param_1)

{
  if (this[0xb1] == (EventFilteringManager)0x0) {
    this[0xb1] = (EventFilteringManager)0x1;
  }
  this[0xb0] = (EventFilteringManager)param_1;
  return;
}


// ==== 0011b9a8  overrideEventSchema  size=16

/* OVR::OS::Telemetry::EventFilteringManager::overrideEventSchema(std::string) */

void OVR::OS::Telemetry::EventFilteringManager::overrideEventSchema(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0011b9b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined8 **)(param_1 + 8))();
  return;
}


// ==== 0011b9b8  eraseExperimentGkCacheIfNeeded  size=176

/* OVR::OS::Telemetry::EventFilteringManager::eraseExperimentGkCacheIfNeeded() */

void __thiscall
OVR::OS::Telemetry::EventFilteringManager::eraseExperimentGkCacheIfNeeded
          (EventFilteringManager *this)

{
  int iVar1;
  long lVar2;
  
  if (((DAT_001308d0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_001308d0), iVar1 != 0)) {
    DAT_001308d8 = std::chrono::system_clock::now();
    __cxa_guard_release(&DAT_001308d0);
  }
  lVar2 = std::chrono::system_clock::now();
  if (14399999999 < lVar2 - DAT_001308d8) {
    if (this[0xb9] != (EventFilteringManager)0x0) {
      this[0xb9] = (EventFilteringManager)0x0;
    }
    if (this[0xbb] != (EventFilteringManager)0x0) {
      this[0xbb] = (EventFilteringManager)0x0;
    }
    if (this[0xb7] != (EventFilteringManager)0x0) {
      this[0xb7] = (EventFilteringManager)0x0;
    }
    if (this[0xb5] != (EventFilteringManager)0x0) {
      this[0xb5] = (EventFilteringManager)0x0;
    }
    DAT_001308d8 = std::chrono::system_clock::now();
  }
  return;
}


// ==== 0011ba68  isSeacliffExperiment  size=236

/* OVR::OS::Telemetry::EventFilteringManager::isSeacliffExperiment() */

bool __thiscall
OVR::OS::Telemetry::EventFilteringManager::isSeacliffExperiment(EventFilteringManager *this)

{
  EventFilteringManager *pEVar1;
  long lVar2;
  ushort uVar3;
  EventFilteringManager EVar4;
  undefined8 *puVar5;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  std::mutex::lock();
  eraseExperimentGkCacheIfNeeded(this);
  if (this[0xb7] == (EventFilteringManager)0x0) {
    puVar5 = *(undefined8 **)(this + 0x20);
    std::string::string<decltype(nullptr)>
              (local_60,PTR_EnableTelemetryUserConsentSeacliffExperiment_0012edc0);
    uVar3 = (**(code **)*puVar5)(puVar5,local_60);
    *(ushort *)(this + 0xb6) = uVar3 & 1 | 0x100;
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
      EVar4 = this[0xb7];
      goto LAB_0011baf0;
    }
  }
  EVar4 = (EventFilteringManager)0x1;
LAB_0011baf0:
  local_60[0] = (string)0x0;
  pEVar1 = (EventFilteringManager *)local_60;
  if (EVar4 != (EventFilteringManager)0x0) {
    pEVar1 = this + 0xb6;
  }
  EVar4 = *pEVar1;
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return EVar4 != (EventFilteringManager)0x0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011bb54  enableTelemetryUserConsentExperiment  size=236

/* OVR::OS::Telemetry::EventFilteringManager::enableTelemetryUserConsentExperiment() */

bool __thiscall
OVR::OS::Telemetry::EventFilteringManager::enableTelemetryUserConsentExperiment
          (EventFilteringManager *this)

{
  EventFilteringManager *pEVar1;
  long lVar2;
  ushort uVar3;
  EventFilteringManager EVar4;
  undefined8 *puVar5;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  std::mutex::lock();
  eraseExperimentGkCacheIfNeeded(this);
  if (this[0xbb] == (EventFilteringManager)0x0) {
    puVar5 = *(undefined8 **)(this + 0x20);
    std::string::string<decltype(nullptr)>
              (local_60,PTR_EnableTelemetryUserConsentExperiment_0012edc8);
    uVar3 = (**(code **)*puVar5)(puVar5,local_60);
    *(ushort *)(this + 0xba) = uVar3 & 1 | 0x100;
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
      EVar4 = this[0xbb];
      goto LAB_0011bbdc;
    }
  }
  EVar4 = (EventFilteringManager)0x1;
LAB_0011bbdc:
  local_60[0] = (string)0x0;
  pEVar1 = (EventFilteringManager *)local_60;
  if (EVar4 != (EventFilteringManager)0x0) {
    pEVar1 = this + 0xba;
  }
  EVar4 = *pEVar1;
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return EVar4 != (EventFilteringManager)0x0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011bc40  doExperimentGetUserConsent  size=100

/* OVR::OS::Telemetry::EventFilteringManager::doExperimentGetUserConsent(bool) */

byte __thiscall
OVR::OS::Telemetry::EventFilteringManager::doExperimentGetUserConsent
          (EventFilteringManager *this,bool param_1)

{
  byte bVar1;
  ulong uVar2;
  
  uVar2 = isHollywoodExperiment(this);
  if (((uVar2 & 1) != 0) &&
     (uVar2 = enableTelemetryEventFilteringExperiment(this), (uVar2 & 1) != 0)) {
    param_1 = (bool)enableTelemetryUserConsentExperiment(this);
  }
  uVar2 = isSeacliffExperiment(this);
  if ((uVar2 & 1) != 0) {
    bVar1 = enableTelemetryUserConsentExperiment(this);
    param_1 = (bool)(param_1 & bVar1);
  }
  return param_1 & 1;
}


// ==== 0011bca4  addNonDiscretionaryAppPackageName  size=16

/* OVR::OS::Telemetry::EventFilteringManager::addNonDiscretionaryAppPackageName(std::string const&)
   const */

void OVR::OS::Telemetry::EventFilteringManager::addNonDiscretionaryAppPackageName(string *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0011bcb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x48) + 0x28))();
  return;
}


// ==== 0011bcb4  removeNonDiscretionaryAppPackageName  size=16

/* OVR::OS::Telemetry::EventFilteringManager::removeNonDiscretionaryAppPackageName(std::string
   const&) const */

void OVR::OS::Telemetry::EventFilteringManager::removeNonDiscretionaryAppPackageName
               (string *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0011bcc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x48) + 0x30))();
  return;
}


// ==== 0011bcc4  getBypassHandler  size=44

/* OVR::OS::Telemetry::EventFilteringManager::getBypassHandler() const */

void OVR::OS::Telemetry::EventFilteringManager::getBypassHandler(void)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long in_x0;
  undefined8 *in_x8;
  long lVar4;
  
  *in_x8 = *(undefined8 *)(in_x0 + 0x48);
  lVar4 = *(long *)(in_x0 + 0x50);
  in_x8[1] = lVar4;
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


// ==== 0011bcf0  ~EventFilteringManager  size=132

/* OVR::OS::Telemetry::EventFilteringManager::~EventFilteringManager() */

void __thiscall
OVR::OS::Telemetry::EventFilteringManager::~EventFilteringManager(EventFilteringManager *this)

{
  long *plVar1;
  
  *(undefined **)this = PTR_vtable_0012ed58 + 0x10;
  std::mutex::~mutex((mutex *)(this + 0x80));
  std::mutex::~mutex((mutex *)(this + 0x58));
  std::shared_ptr<OVR::OS::Telemetry::IEventBypassHandler>::~shared_ptr
            ((shared_ptr<OVR::OS::Telemetry::IEventBypassHandler> *)(this + 0x48));
  std::shared_ptr<OVR::OS::Telemetry::EventFilteringPerformance>::~shared_ptr
            ((shared_ptr<OVR::OS::Telemetry::EventFilteringPerformance> *)(this + 0x38));
  std::shared_ptr<OVR::OS::Telemetry::IUserConsentManager>::~shared_ptr
            ((shared_ptr<OVR::OS::Telemetry::IUserConsentManager> *)(this + 0x28));
  plVar1 = *(long **)(this + 0x20);
  *(undefined8 *)(this + 0x20) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  plVar1 = *(long **)(this + 0x18);
  *(undefined8 *)(this + 0x18) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  std::shared_ptr<OVR::OS::Telemetry::IEventSchemaHandler>::~shared_ptr
            ((shared_ptr<OVR::OS::Telemetry::IEventSchemaHandler> *)(this + 8));
  return;
}


// ==== 0011bd74  ~EventFilteringManager  size=36

/* OVR::OS::Telemetry::EventFilteringManager::~EventFilteringManager() */

void __thiscall
OVR::OS::Telemetry::EventFilteringManager::~EventFilteringManager(EventFilteringManager *this)

{
  ~EventFilteringManager(this);
  operator_delete(this);
  return;
}


// ==== 0011bd98  __throw_bad_optional_access  size=12

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_bad_optional_access() */

void std::__throw_bad_optional_access(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0011bda4  ~__deque_base  size=72

/* std::__deque_base<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::~__deque_base() */

void __thiscall
std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::~__deque_base
          (__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  clear(this);
  puVar1 = *(undefined8 **)(this + 0x10);
  for (puVar2 = *(undefined8 **)(this + 8); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    operator_delete((void *)*puVar2);
  }
  __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::~__split_buffer
            ((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>> *)
             this);
  return;
}


// ==== 0011bdec  clear  size=300

/* std::__deque_base<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo> >::clear() */

void __thiscall
std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::clear
          (__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this)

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
    lVar6 = puVar1[uVar4 / 0x49] + (uVar4 % 0x49) * 0x38;
    lVar5 = puVar1[(*(long *)(this + 0x28) + uVar4) / 0x49] +
            ((*(long *)(this + 0x28) + uVar4) % 0x49) * 0x38;
    if (lVar5 != lVar6) {
      plVar7 = puVar1 + uVar4 / 0x49;
      do {
        if ((*(byte *)(lVar6 + 0x18) & 1) != 0) {
          operator_delete(*(void **)(lVar6 + 0x28));
        }
        lVar6 = lVar6 + 0x38;
        if (lVar6 - *plVar7 == 0xff8) {
          plVar7 = plVar7 + 1;
          lVar6 = *plVar7;
        }
      } while (lVar5 != lVar6);
      puVar1 = *(undefined8 **)(this + 8);
      puVar3 = *(undefined8 **)(this + 0x10);
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  lVar6 = (long)puVar3 - (long)puVar1;
  while (uVar4 = lVar6 >> 3, 2 < uVar4) {
    operator_delete((void *)*puVar1);
    puVar1 = (undefined8 *)(*(long *)(this + 8) + 8);
    *(undefined8 **)(this + 8) = puVar1;
    lVar6 = *(long *)(this + 0x10) - (long)puVar1;
  }
  if (uVar4 == 1) {
    uVar2 = 0x24;
  }
  else {
    if (uVar4 != 2) {
      return;
    }
    uVar2 = 0x49;
  }
  *(undefined8 *)(this + 0x20) = uVar2;
  return;
}


// ==== 0011bf18  ~__split_buffer  size=48

/* std::__split_buffer<Json::Reader::ErrorInfo*, std::allocator<Json::Reader::ErrorInfo*>
   >::~__split_buffer() */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::
~__split_buffer(__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>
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


// ==== 0011bf48  ~__deque_base  size=72

/* std::__deque_base<Json::Value*, std::allocator<Json::Value*> >::~__deque_base() */

void __thiscall
std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base
          (__deque_base<Json::Value*,std::allocator<Json::Value*>> *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  clear(this);
  puVar1 = *(undefined8 **)(this + 0x10);
  for (puVar2 = *(undefined8 **)(this + 8); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    operator_delete((void *)*puVar2);
  }
  __split_buffer<Json::Value**,std::allocator<Json::Value**>>::~__split_buffer
            ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this);
  return;
}


// ==== 0011bf90  clear  size=224

/* std::__deque_base<Json::Value*, std::allocator<Json::Value*> >::clear() */

void __thiscall
std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::clear
          (__deque_base<Json::Value*,std::allocator<Json::Value*>> *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  
  puVar1 = *(undefined8 **)(this + 8);
  lVar3 = *(long *)(this + 0x10) - (long)puVar1;
  if (lVar3 != 0) {
    uVar5 = *(ulong *)(this + 0x20);
    plVar4 = (long *)((long)puVar1 + (uVar5 >> 6 & 0x3fffffffffffff8));
    lVar6 = *plVar4 + (uVar5 & 0x1ff) * 8;
    while (*(long *)((long)puVar1 + (*(long *)(this + 0x28) + uVar5 >> 6 & 0x3fffffffffffff8)) +
           (*(long *)(this + 0x28) + uVar5 & 0x1ff) * 8 != lVar6) {
      lVar6 = lVar6 + 8;
      if (lVar6 - *plVar4 == 0x1000) {
        plVar4 = plVar4 + 1;
        lVar6 = *plVar4;
      }
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  while (uVar5 = lVar3 >> 3, 2 < uVar5) {
    operator_delete((void *)*puVar1);
    puVar1 = (undefined8 *)(*(long *)(this + 8) + 8);
    *(undefined8 **)(this + 8) = puVar1;
    lVar3 = *(long *)(this + 0x10) - (long)puVar1;
  }
  if (uVar5 == 1) {
    uVar2 = 0x100;
  }
  else {
    if (uVar5 != 2) {
      return;
    }
    uVar2 = 0x200;
  }
  *(undefined8 *)(this + 0x20) = uVar2;
  return;
}


// ==== 0011c070  ~__split_buffer  size=48

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::~__split_buffer() */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::~__split_buffer
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this)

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


// ==== 0011c0a0  ~__shared_ptr_emplace  size=52

/* std::__shared_ptr_emplace<OVR::OS::Telemetry::EventSchemaHandler,
   std::allocator<OVR::OS::Telemetry::EventSchemaHandler> >::~__shared_ptr_emplace() */

void __thiscall
std::
__shared_ptr_emplace<OVR::OS::Telemetry::EventSchemaHandler,std::allocator<OVR::OS::Telemetry::EventSchemaHandler>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::Telemetry::EventSchemaHandler,std::allocator<OVR::OS::Telemetry::EventSchemaHandler>>
           *this)

{
  *(undefined **)this = PTR_vtable_0012ed28 + 0x10;
  OVR::OS::Telemetry::EventSchemaHandler::~EventSchemaHandler((EventSchemaHandler *)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 0011c0d4  ~__shared_ptr_emplace  size=60

/* std::__shared_ptr_emplace<OVR::OS::Telemetry::EventSchemaHandler,
   std::allocator<OVR::OS::Telemetry::EventSchemaHandler> >::~__shared_ptr_emplace() */

void __thiscall
std::
__shared_ptr_emplace<OVR::OS::Telemetry::EventSchemaHandler,std::allocator<OVR::OS::Telemetry::EventSchemaHandler>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::Telemetry::EventSchemaHandler,std::allocator<OVR::OS::Telemetry::EventSchemaHandler>>
           *this)

{
  *(undefined **)this = PTR_vtable_0012ed28 + 0x10;
  OVR::OS::Telemetry::EventSchemaHandler::~EventSchemaHandler((EventSchemaHandler *)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 0011c110  __on_zero_shared  size=8

/* std::__shared_ptr_emplace<OVR::OS::Telemetry::EventSchemaHandler,
   std::allocator<OVR::OS::Telemetry::EventSchemaHandler> >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_emplace<OVR::OS::Telemetry::EventSchemaHandler,std::allocator<OVR::OS::Telemetry::EventSchemaHandler>>
::__on_zero_shared(__shared_ptr_emplace<OVR::OS::Telemetry::EventSchemaHandler,std::allocator<OVR::OS::Telemetry::EventSchemaHandler>>
                   *this)

{
  OVR::OS::Telemetry::EventSchemaHandler::~EventSchemaHandler((EventSchemaHandler *)(this + 0x18));
  return;
}


// ==== 0011c118  __on_zero_shared_weak  size=4

/* std::__shared_ptr_emplace<OVR::OS::Telemetry::EventSchemaHandler,
   std::allocator<OVR::OS::Telemetry::EventSchemaHandler> >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_emplace<OVR::OS::Telemetry::EventSchemaHandler,std::allocator<OVR::OS::Telemetry::EventSchemaHandler>>
::__on_zero_shared_weak
          (__shared_ptr_emplace<OVR::OS::Telemetry::EventSchemaHandler,std::allocator<OVR::OS::Telemetry::EventSchemaHandler>>
           *this)

{
  (*(code *)PTR_operator_delete_0012ef18)();
  return;
}


// ==== 0011c11c  __compressed_pair_elem<std::shared_ptr<OVR::OS::Telemetry::StorageCache>&,0ul>  size=168

/* std::__compressed_pair_elem<OVR::OS::Telemetry::EventSchemaHandler, 1,
   false>::__compressed_pair_elem<std::shared_ptr<OVR::OS::Telemetry::StorageCache>&,
   0ul>(std::piecewise_construct_t, std::tuple<std::shared_ptr<OVR::OS::Telemetry::StorageCache>&>,
   std::__tuple_indices<0ul>) */

void std::__compressed_pair_elem<OVR::OS::Telemetry::EventSchemaHandler,1,false>::
     __compressed_pair_elem<std::shared_ptr<OVR::OS::Telemetry::StorageCache>&,0ul>
               (EventSchemaHandler *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 local_38;
  long *local_30;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  local_38 = *param_3;
  local_30 = (long *)param_3[1];
  if (local_30 != (long *)0x0) {
    plVar1 = local_30 + 1;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  OVR::OS::Telemetry::EventSchemaHandler::EventSchemaHandler(param_1,&local_38);
  if (local_30 != (long *)0x0) {
    plVar1 = local_30 + 1;
    do {
      lVar5 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar5 == 0) {
      (**(code **)(*local_30 + 0x10))(local_30);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c1c4  ~EventSchemaHandler  size=88

/* OVR::OS::Telemetry::EventSchemaHandler::~EventSchemaHandler() */

void __thiscall
OVR::OS::Telemetry::EventSchemaHandler::~EventSchemaHandler(EventSchemaHandler *this)

{
  *(undefined **)this = PTR_vtable_0012edd0 + 0x10;
  std::mutex::~mutex((mutex *)(this + 0x68));
  if ((this[0x50] != (EventSchemaHandler)0x0) && (((byte)this[0x38] & 1) != 0)) {
    operator_delete(*(void **)(this + 0x48));
  }
  std::
  __hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
                   *)(this + 0x10));
  std::
  unique_ptr<OVR::OS::Telemetry::KeyValueDispatch,std::default_delete<OVR::OS::Telemetry::KeyValueDispatch>>
  ::reset((unique_ptr<OVR::OS::Telemetry::KeyValueDispatch,std::default_delete<OVR::OS::Telemetry::KeyValueDispatch>>
           *)(this + 8),(KeyValueDispatch *)0x0);
  return;
}


// ==== 0011c21c  ~__hash_table  size=60

/* std::__hash_table<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>, std::__unordered_map_hasher<std::string,
   std::__hash_value_type<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,
   std::equal_to<std::string >, true>, std::allocator<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory> > >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
::~__hash_table(__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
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


// ==== 0011c258  __deallocate_node  size=68

/* std::__hash_table<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>, std::__unordered_map_hasher<std::string,
   std::__hash_value_type<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,
   std::equal_to<std::string >, true>, std::allocator<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory> >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
::__deallocate_node(__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
                    *this,__hash_node_base *param_1)

{
  __hash_node_base *p_Var1;
  
  if (param_1 != (__hash_node_base *)0x0) {
    do {
      p_Var1 = *(__hash_node_base **)param_1;
      if (((byte)param_1[0x10] & 1) != 0) {
        operator_delete(*(void **)(param_1 + 0x20));
      }
      operator_delete(param_1);
      param_1 = p_Var1;
    } while (p_Var1 != (__hash_node_base *)0x0);
  }
  return;
}


// ==== 0011c29c  reset  size=60

/* std::unique_ptr<OVR::OS::Telemetry::KeyValueDispatch,
   std::default_delete<OVR::OS::Telemetry::KeyValueDispatch>
   >::reset(OVR::OS::Telemetry::KeyValueDispatch*) */

void __thiscall
std::
unique_ptr<OVR::OS::Telemetry::KeyValueDispatch,std::default_delete<OVR::OS::Telemetry::KeyValueDispatch>>
::reset(unique_ptr<OVR::OS::Telemetry::KeyValueDispatch,std::default_delete<OVR::OS::Telemetry::KeyValueDispatch>>
        *this,KeyValueDispatch *param_1)

{
  KeyValueDispatch *this_00;
  
  this_00 = *(KeyValueDispatch **)this;
  *(KeyValueDispatch **)this = param_1;
  if (this_00 != (KeyValueDispatch *)0x0) {
    OVR::OS::Telemetry::KeyValueDispatch::~KeyValueDispatch(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 0011c2d8  ~KeyValueDispatch  size=48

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


// ==== 0011c308  ~shared_ptr  size=88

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


// ==== 0011c360  ~__shared_ptr_emplace  size=52

/* std::__shared_ptr_emplace<OVR::OS::Telemetry::UserConsentManager,
   std::allocator<OVR::OS::Telemetry::UserConsentManager> >::~__shared_ptr_emplace() */

void __thiscall
std::
__shared_ptr_emplace<OVR::OS::Telemetry::UserConsentManager,std::allocator<OVR::OS::Telemetry::UserConsentManager>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::Telemetry::UserConsentManager,std::allocator<OVR::OS::Telemetry::UserConsentManager>>
           *this)

{
  *(undefined **)this = PTR_vtable_0012ed40 + 0x10;
  OVR::OS::Telemetry::UserConsentManager::~UserConsentManager((UserConsentManager *)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 0011c394  ~__shared_ptr_emplace  size=60

/* std::__shared_ptr_emplace<OVR::OS::Telemetry::UserConsentManager,
   std::allocator<OVR::OS::Telemetry::UserConsentManager> >::~__shared_ptr_emplace() */

void __thiscall
std::
__shared_ptr_emplace<OVR::OS::Telemetry::UserConsentManager,std::allocator<OVR::OS::Telemetry::UserConsentManager>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::Telemetry::UserConsentManager,std::allocator<OVR::OS::Telemetry::UserConsentManager>>
           *this)

{
  *(undefined **)this = PTR_vtable_0012ed40 + 0x10;
  OVR::OS::Telemetry::UserConsentManager::~UserConsentManager((UserConsentManager *)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 0011c3d0  __on_zero_shared  size=8

/* std::__shared_ptr_emplace<OVR::OS::Telemetry::UserConsentManager,
   std::allocator<OVR::OS::Telemetry::UserConsentManager> >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_emplace<OVR::OS::Telemetry::UserConsentManager,std::allocator<OVR::OS::Telemetry::UserConsentManager>>
::__on_zero_shared(__shared_ptr_emplace<OVR::OS::Telemetry::UserConsentManager,std::allocator<OVR::OS::Telemetry::UserConsentManager>>
                   *this)

{
  OVR::OS::Telemetry::UserConsentManager::~UserConsentManager((UserConsentManager *)(this + 0x18));
  return;
}


// ==== 0011c3d8  __on_zero_shared_weak  size=4

/* std::__shared_ptr_emplace<OVR::OS::Telemetry::UserConsentManager,
   std::allocator<OVR::OS::Telemetry::UserConsentManager> >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_emplace<OVR::OS::Telemetry::UserConsentManager,std::allocator<OVR::OS::Telemetry::UserConsentManager>>
::__on_zero_shared_weak
          (__shared_ptr_emplace<OVR::OS::Telemetry::UserConsentManager,std::allocator<OVR::OS::Telemetry::UserConsentManager>>
           *this)

{
  (*(code *)PTR_operator_delete_0012ef18)();
  return;
}


// ==== 0011c3dc  ~__shared_ptr_emplace  size=64

/* std::__shared_ptr_emplace<OVR::OS::Telemetry::EventFilteringPerformance,
   std::allocator<OVR::OS::Telemetry::EventFilteringPerformance> >::~__shared_ptr_emplace() */

void __thiscall
std::
__shared_ptr_emplace<OVR::OS::Telemetry::EventFilteringPerformance,std::allocator<OVR::OS::Telemetry::EventFilteringPerformance>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::Telemetry::EventFilteringPerformance,std::allocator<OVR::OS::Telemetry::EventFilteringPerformance>>
           *this)

{
  *(undefined **)this = PTR_vtable_0012ed48 + 0x10;
  std::mutex::~mutex((mutex *)(this + 0x38));
  shared_ptr<OVR::OS::Telemetry::IStorageCache>::~shared_ptr
            ((shared_ptr<OVR::OS::Telemetry::IStorageCache> *)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 0011c41c  ~__shared_ptr_emplace  size=72

/* std::__shared_ptr_emplace<OVR::OS::Telemetry::EventFilteringPerformance,
   std::allocator<OVR::OS::Telemetry::EventFilteringPerformance> >::~__shared_ptr_emplace() */

void __thiscall
std::
__shared_ptr_emplace<OVR::OS::Telemetry::EventFilteringPerformance,std::allocator<OVR::OS::Telemetry::EventFilteringPerformance>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::Telemetry::EventFilteringPerformance,std::allocator<OVR::OS::Telemetry::EventFilteringPerformance>>
           *this)

{
  *(undefined **)this = PTR_vtable_0012ed48 + 0x10;
  std::mutex::~mutex((mutex *)(this + 0x38));
  shared_ptr<OVR::OS::Telemetry::IStorageCache>::~shared_ptr
            ((shared_ptr<OVR::OS::Telemetry::IStorageCache> *)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 0011c464  __on_zero_shared  size=40

/* std::__shared_ptr_emplace<OVR::OS::Telemetry::EventFilteringPerformance,
   std::allocator<OVR::OS::Telemetry::EventFilteringPerformance> >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_emplace<OVR::OS::Telemetry::EventFilteringPerformance,std::allocator<OVR::OS::Telemetry::EventFilteringPerformance>>
::__on_zero_shared(__shared_ptr_emplace<OVR::OS::Telemetry::EventFilteringPerformance,std::allocator<OVR::OS::Telemetry::EventFilteringPerformance>>
                   *this)

{
  std::mutex::~mutex((mutex *)(this + 0x38));
  shared_ptr<OVR::OS::Telemetry::IStorageCache>::~shared_ptr
            ((shared_ptr<OVR::OS::Telemetry::IStorageCache> *)(this + 0x18));
  return;
}


// ==== 0011c48c  __on_zero_shared_weak  size=4

/* std::__shared_ptr_emplace<OVR::OS::Telemetry::EventFilteringPerformance,
   std::allocator<OVR::OS::Telemetry::EventFilteringPerformance> >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_emplace<OVR::OS::Telemetry::EventFilteringPerformance,std::allocator<OVR::OS::Telemetry::EventFilteringPerformance>>
::__on_zero_shared_weak
          (__shared_ptr_emplace<OVR::OS::Telemetry::EventFilteringPerformance,std::allocator<OVR::OS::Telemetry::EventFilteringPerformance>>
           *this)

{
  (*(code *)PTR_operator_delete_0012ef18)();
  return;
}


// ==== 0011c490  __compressed_pair_elem<std::shared_ptr<OVR::OS::Telemetry::StorageCache>&,0ul>  size=168

/* std::__compressed_pair_elem<OVR::OS::Telemetry::EventFilteringPerformance, 1,
   false>::__compressed_pair_elem<std::shared_ptr<OVR::OS::Telemetry::StorageCache>&,
   0ul>(std::piecewise_construct_t, std::tuple<std::shared_ptr<OVR::OS::Telemetry::StorageCache>&>,
   std::__tuple_indices<0ul>) */

void std::__compressed_pair_elem<OVR::OS::Telemetry::EventFilteringPerformance,1,false>::
     __compressed_pair_elem<std::shared_ptr<OVR::OS::Telemetry::StorageCache>&,0ul>
               (EventFilteringPerformance *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 local_38;
  long *local_30;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  local_38 = *param_3;
  local_30 = (long *)param_3[1];
  if (local_30 != (long *)0x0) {
    plVar1 = local_30 + 1;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  OVR::OS::Telemetry::EventFilteringPerformance::EventFilteringPerformance(param_1,&local_38);
  if (local_30 != (long *)0x0) {
    plVar1 = local_30 + 1;
    do {
      lVar5 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar5 == 0) {
      (**(code **)(*local_30 + 0x10))(local_30);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c538  ~__shared_ptr_emplace  size=52

/* std::__shared_ptr_emplace<OVR::OS::Telemetry::EventBypassHandler,
   std::allocator<OVR::OS::Telemetry::EventBypassHandler> >::~__shared_ptr_emplace() */

void __thiscall
std::
__shared_ptr_emplace<OVR::OS::Telemetry::EventBypassHandler,std::allocator<OVR::OS::Telemetry::EventBypassHandler>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::Telemetry::EventBypassHandler,std::allocator<OVR::OS::Telemetry::EventBypassHandler>>
           *this)

{
  *(undefined **)this = PTR_vtable_0012ed50 + 0x10;
  OVR::OS::Telemetry::EventBypassHandler::~EventBypassHandler((EventBypassHandler *)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 0011c56c  ~__shared_ptr_emplace  size=60

/* std::__shared_ptr_emplace<OVR::OS::Telemetry::EventBypassHandler,
   std::allocator<OVR::OS::Telemetry::EventBypassHandler> >::~__shared_ptr_emplace() */

void __thiscall
std::
__shared_ptr_emplace<OVR::OS::Telemetry::EventBypassHandler,std::allocator<OVR::OS::Telemetry::EventBypassHandler>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::Telemetry::EventBypassHandler,std::allocator<OVR::OS::Telemetry::EventBypassHandler>>
           *this)

{
  *(undefined **)this = PTR_vtable_0012ed50 + 0x10;
  OVR::OS::Telemetry::EventBypassHandler::~EventBypassHandler((EventBypassHandler *)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 0011c5a8  __on_zero_shared  size=8

/* std::__shared_ptr_emplace<OVR::OS::Telemetry::EventBypassHandler,
   std::allocator<OVR::OS::Telemetry::EventBypassHandler> >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_emplace<OVR::OS::Telemetry::EventBypassHandler,std::allocator<OVR::OS::Telemetry::EventBypassHandler>>
::__on_zero_shared(__shared_ptr_emplace<OVR::OS::Telemetry::EventBypassHandler,std::allocator<OVR::OS::Telemetry::EventBypassHandler>>
                   *this)

{
  OVR::OS::Telemetry::EventBypassHandler::~EventBypassHandler((EventBypassHandler *)(this + 0x18));
  return;
}


// ==== 0011c5b0  __on_zero_shared_weak  size=4

/* std::__shared_ptr_emplace<OVR::OS::Telemetry::EventBypassHandler,
   std::allocator<OVR::OS::Telemetry::EventBypassHandler> >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_emplace<OVR::OS::Telemetry::EventBypassHandler,std::allocator<OVR::OS::Telemetry::EventBypassHandler>>
::__on_zero_shared_weak
          (__shared_ptr_emplace<OVR::OS::Telemetry::EventBypassHandler,std::allocator<OVR::OS::Telemetry::EventBypassHandler>>
           *this)

{
  (*(code *)PTR_operator_delete_0012ef18)();
  return;
}


// ==== 0011c5b4  __compressed_pair_elem<std::shared_ptr<OVR::OS::Telemetry::PackageInfoManager>&,0ul>  size=168

/* std::__compressed_pair_elem<OVR::OS::Telemetry::EventBypassHandler, 1,
   false>::__compressed_pair_elem<std::shared_ptr<OVR::OS::Telemetry::PackageInfoManager>&,
   0ul>(std::piecewise_construct_t,
   std::tuple<std::shared_ptr<OVR::OS::Telemetry::PackageInfoManager>&>, std::__tuple_indices<0ul>)
    */

void std::__compressed_pair_elem<OVR::OS::Telemetry::EventBypassHandler,1,false>::
     __compressed_pair_elem<std::shared_ptr<OVR::OS::Telemetry::PackageInfoManager>&,0ul>
               (EventBypassHandler *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 local_38;
  long *local_30;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  local_38 = *param_3;
  local_30 = (long *)param_3[1];
  if (local_30 != (long *)0x0) {
    plVar1 = local_30 + 1;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  OVR::OS::Telemetry::EventBypassHandler::EventBypassHandler(param_1,&local_38);
  if (local_30 != (long *)0x0) {
    plVar1 = local_30 + 1;
    do {
      lVar5 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar5 == 0) {
      (**(code **)(*local_30 + 0x10))(local_30);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c65c  EventSchemaHandler  size=292

/* OVR::OS::Telemetry::EventSchemaHandler::EventSchemaHandler(std::shared_ptr<OVR::OS::Telemetry::StorageCache>)
    */

void __thiscall
OVR::OS::Telemetry::EventSchemaHandler::EventSchemaHandler
          (EventSchemaHandler *this,undefined8 *param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  KeyValueDispatch *pKVar5;
  long lVar6;
  undefined8 local_60;
  long *plStack_58;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  *(undefined **)this = PTR_vtable_0012edd0 + 0x10;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0x3f800000;
  this[0x38] = (EventSchemaHandler)0x0;
  this[0x50] = (EventSchemaHandler)0x0;
  this[0x58] = (EventSchemaHandler)0x0;
  this[0x60] = (EventSchemaHandler)0x0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  pKVar5 = (KeyValueDispatch *)operator_new(0x30);
  std::string::string<decltype(nullptr)>(local_50,PTR_kEventSchemaKeyValueStoreName_0012edd8);
  plStack_58 = (long *)param_2[1];
  local_60 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  OVR::OS::Telemetry::KeyValueDispatch::KeyValueDispatch(pKVar5,3,local_50,&local_60);
  if (plStack_58 != (long *)0x0) {
    plVar1 = plStack_58 + 1;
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
      (**(code **)(*plStack_58 + 0x10))(plStack_58);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  std::
  unique_ptr<OVR::OS::Telemetry::KeyValueDispatch,std::default_delete<OVR::OS::Telemetry::KeyValueDispatch>>
  ::reset((unique_ptr<OVR::OS::Telemetry::KeyValueDispatch,std::default_delete<OVR::OS::Telemetry::KeyValueDispatch>>
           *)(this + 8),pKVar5);
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c780  persistEventSchema  size=1348

/* OVR::OS::Telemetry::EventSchemaHandler::persistEventSchema(std::string const&) */

undefined4 __thiscall
OVR::OS::Telemetry::EventSchemaHandler::persistEventSchema(EventSchemaHandler *this,string *param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  Value *pVVar13;
  Value *pVVar14;
  Value *this_00;
  undefined8 uVar15;
  string *psVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulong local_240;
  byte local_218 [16];
  void *local_208;
  uint local_200 [4];
  void *local_1f0;
  Value aVStack_1e8 [40];
  int local_1c0 [12];
  ulong local_190 [2];
  void *local_180;
  undefined8 uStack_178;
  undefined4 local_170;
  ulong local_160 [2];
  void *local_150;
  undefined8 uStack_148;
  undefined4 local_140;
  Reader aRStack_138 [48];
  __deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> a_Stack_108 [48];
  byte local_d8;
  void *local_c8;
  byte local_98;
  void *local_88;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  std::
  __hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
  ::clear((__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
           *)(this + 0x10));
  if (this[0x50] != (EventSchemaHandler)0x0) {
    if (((byte)this[0x38] & 1) != 0) {
      operator_delete(*(void **)(this + 0x48));
    }
    this[0x50] = (EventSchemaHandler)0x0;
  }
  if (this[0x60] != (EventSchemaHandler)0x0) {
    this[0x60] = (EventSchemaHandler)0x0;
  }
  Json::Value::Value(aVStack_1e8,0);
  Json::Reader::Reader(aRStack_138);
  uVar12 = Json::Reader::parse(aRStack_138,param_1,aVStack_1e8,true);
  Json::Reader::getFormattedErrorMessages();
  pvVar5 = local_150;
  uVar4 = local_160[0];
  puVar2 = PTR_kKeySalt_0012ede0;
  if ((uVar12 & 1) == 0) {
    __android_log_print(6,"telemetry-eventfiltering","Wrong event schema format, not a json.");
    uVar9 = 0;
  }
  else {
    psVar16 = *(string **)(this + 8);
    std::string::string<decltype(nullptr)>((string *)local_160,PTR_kKeySalt_0012ede0);
    Json::Value::operator[](aVStack_1e8,puVar2);
    Json::Value::asString();
    OVR::OS::Telemetry::KeyValueDispatch::setValue(psVar16,(string *)local_160);
    if ((local_190[0] & 1) != 0) {
      operator_delete(local_180);
    }
    if ((local_160[0] & 1) != 0) {
      operator_delete(local_150);
    }
    puVar2 = PTR_kKeyTimestamp_0012ede8;
    psVar16 = *(string **)(this + 8);
    std::string::string<decltype(nullptr)>((string *)local_160,PTR_kKeyTimestamp_0012ede8);
    Json::Value::operator[](aVStack_1e8,puVar2);
    Json::Value::asString();
    OVR::OS::Telemetry::KeyValueDispatch::setValue(psVar16,(string *)local_160);
    if ((local_190[0] & 1) != 0) {
      operator_delete(local_180);
    }
    if (((byte)local_160[0]._0_1_ & 1) != 0) {
      operator_delete(local_150);
    }
    pVVar13 = (Value *)Json::Value::operator[]
                                 (aVStack_1e8,PTR_kJsonKeySettingsToCategories_0012edf0);
    pVVar13 = (Value *)Json::Value::operator[](pVVar13,PTR_kCategoryNeedsReview_0012edf8);
    iVar6 = Json::Value::size(pVVar13);
    if (iVar6 == 1) {
      pVVar13 = (Value *)Json::Value::operator[](pVVar13,0);
      uVar7 = Json::Value::asInt(pVVar13);
      uVar18 = uVar7 & 0xffffff00;
      uVar7 = uVar7 & 0xff;
      local_240 = 0x100000000;
    }
    else {
      __android_log_print(6,"telemetry-eventfiltering",
                          "Unexpected event category code, drop needs review category.");
      local_240 = 0;
      uVar7 = 0;
      uVar18 = 0;
    }
    pVVar13 = (Value *)Json::Value::operator[]
                                 (aVStack_1e8,PTR_kJsonKeySettingsToCategories_0012edf0);
    pVVar13 = (Value *)Json::Value::operator[]
                                 (pVVar13,PTR_kCategoryNonEssentialWithOtherConsent_0012ee00);
    iVar6 = Json::Value::size(pVVar13);
    if (iVar6 == 1) {
      pVVar13 = (Value *)Json::Value::operator[](pVVar13,0);
      uVar8 = Json::Value::asInt(pVVar13);
      uVar19 = uVar8 & 0xffffff00;
      uVar8 = uVar8 & 0xff;
      uVar12 = 0x100000000;
    }
    else {
      __android_log_print(6,"telemetry-eventfiltering",
                          "Unexpected event category code, drop non essential with other consent category."
                         );
      uVar19 = 0;
      uVar8 = 0;
      uVar12 = 0;
    }
    local_160[1] = 0;
    local_160[0] = 0;
    uStack_148 = 0;
    local_150 = (void *)0x0;
    local_140 = 0x3f800000;
    pVVar13 = (Value *)Json::Value::operator[]
                                 (aVStack_1e8,PTR_kJsonKeySettingsToCategories_0012edf0);
    pVVar13 = (Value *)Json::Value::operator[](pVVar13,PTR_kCategoryEssential_0012ee08);
    iVar6 = Json::Value::size(pVVar13);
    if (iVar6 != 0) {
      uVar17 = 0;
      do {
        pVVar14 = (Value *)Json::Value::operator[](pVVar13,uVar17);
        uVar9 = Json::Value::asInt(pVVar14);
        local_190[0] = CONCAT44(local_190[0]._4_4_,uVar9);
        std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::
        __emplace_unique_key_args<int,int>
                  ((__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *)
                   local_160,(int *)local_190,(int *)local_190);
        uVar17 = uVar17 + 1;
        uVar10 = Json::Value::size(pVVar13);
      } while (uVar17 < uVar10);
    }
    local_190[1] = 0;
    local_190[0] = 0;
    uStack_178 = 0;
    local_180 = (void *)0x0;
    local_170 = 0x3f800000;
    pVVar13 = (Value *)Json::Value::operator[]
                                 (aVStack_1e8,PTR_kJsonKeySettingsToCategories_0012edf0);
    pVVar13 = (Value *)Json::Value::operator[](pVVar13,PTR_kCategoryNonEssential_0012ee10);
    iVar6 = Json::Value::size(pVVar13);
    if (iVar6 != 0) {
      uVar17 = 0;
      do {
        pVVar14 = (Value *)Json::Value::operator[](pVVar13,uVar17);
        uVar9 = Json::Value::asInt(pVVar14);
        local_1c0[0] = uVar9;
        std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::
        __emplace_unique_key_args<int,int>
                  ((__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *)
                   local_190,local_1c0,local_1c0);
        uVar17 = uVar17 + 1;
        uVar10 = Json::Value::size(pVVar13);
      } while (uVar17 < uVar10);
    }
    pVVar13 = (Value *)Json::Value::operator[](aVStack_1e8,PTR_kJsonKeyAllowedEvents_0012ee18);
    iVar6 = Json::Value::size(pVVar13);
    puVar3 = PTR_kJsonKeyIdentifier_0012ee28;
    puVar2 = PTR_kJsonKeyCategories_0012ee20;
    if (iVar6 != 0) {
      uVar17 = 0;
      do {
        pVVar14 = (Value *)Json::Value::operator[](pVVar13,uVar17);
        pVVar14 = (Value *)Json::Value::operator[](pVVar14,puVar2);
        local_1c0[2] = 0;
        local_1c0[3] = 0;
        local_1c0[0] = 0;
        local_1c0[1] = 0;
        local_1c0[6] = 0;
        local_1c0[7] = 0;
        local_1c0[4] = 0;
        local_1c0[5] = 0;
        local_1c0[8] = 0x3f800000;
        iVar6 = Json::Value::size(pVVar14);
        if (iVar6 != 0) {
          uVar10 = 0;
          do {
            this_00 = (Value *)Json::Value::operator[](pVVar14,uVar10);
            local_200[0] = Json::Value::asInt(this_00);
            std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::
            __emplace_unique_key_args<int,int>
                      ((__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *)
                       local_1c0,(int *)local_200,(int *)local_200);
            uVar10 = uVar10 + 1;
            uVar11 = Json::Value::size(pVVar14);
          } while (uVar10 < uVar11);
        }
        psVar16 = *(string **)(this + 8);
        pVVar14 = (Value *)Json::Value::operator[](pVVar13,uVar17);
        Json::Value::operator[](pVVar14,puVar3);
        uVar15 = Json::Value::asString();
        getCategoryFromCodes
                  (local_218,uVar15,local_1c0,local_240 | (uVar18 | uVar7),uVar12 | (uVar8 | uVar19)
                   ,local_160,local_190);
        OVR::OS::Telemetry::KeyValueDispatch::setValue(psVar16,(string *)local_200);
        if ((local_218[0] & 1) != 0) {
          operator_delete(local_208);
        }
        if ((local_200[0] & 1) != 0) {
          operator_delete(local_1f0);
        }
        std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::~__hash_table
                  ((__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *)
                   local_1c0);
        uVar17 = uVar17 + 1;
        uVar10 = Json::Value::size(pVVar13);
      } while (uVar17 < uVar10);
    }
    std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::~__hash_table
              ((__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *)local_190)
    ;
    std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::~__hash_table
              ((__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *)local_160)
    ;
    uVar9 = 1;
  }
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  if ((local_d8 & 1) != 0) {
    operator_delete(local_c8);
  }
  std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::~__deque_base
            (a_Stack_108);
  std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base
            ((__deque_base<Json::Value*,std::allocator<Json::Value*>> *)aRStack_138);
  Json::Value::~Value(aVStack_1e8);
  if ((uVar4 & 1) != 0) {
    operator_delete(pvVar5);
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ccc4  getCategoryFromCodes  size=416

/* OVR::OS::Telemetry::EventSchemaHandler::getCategoryFromCodes(std::unordered_set<int,
   std::hash<int>, std::equal_to<int>, std::allocator<int> > const&, std::optional<int>,
   std::optional<int>, std::unordered_set<int, std::hash<int>, std::equal_to<int>,
   std::allocator<int> > const&, std::unordered_set<int, std::hash<int>, std::equal_to<int>,
   std::allocator<int> > const&) const */

void OVR::OS::Telemetry::EventSchemaHandler::getCategoryFromCodes
               (string *param_1,undefined8 param_2,
               __hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *param_3,
               ulong param_4,undefined8 param_5,
               __hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *param_6,
               __hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *param_7)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  long *plVar4;
  int local_54;
  ulong local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_50 = param_4;
  if ((((((param_4 & 0xff00000000) == 0) || (*(long *)(param_3 + 0x18) != 1)) ||
       (pcVar3 = PTR_kCategoryNeedsReview_0012edf8,
       *(int *)(*(long *)(param_3 + 0x10) + 0x10) != (int)param_4)) &&
      ((((char)((ulong)param_5 >> 0x20) == '\0' || (*(long *)(param_3 + 0x18) != 1)) ||
       (pcVar3 = PTR_kCategoryNonEssentialWithOtherConsent_0012ee00,
       *(int *)(*(long *)(param_3 + 0x10) + 0x10) != (int)param_5)))) &&
     (((((param_4 & 0xff00000000) == 0 || (*(ulong *)(param_3 + 0x18) < 2)) ||
       (lVar2 = std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::
                find<int>(param_3,(int *)&local_50), pcVar3 = PTR_kCategoryInvalid_0012ee38,
       lVar2 == 0)) &&
      (plVar4 = *(long **)(param_3 + 0x10), pcVar3 = PTR_kCategoryUncategorized_0012ee30,
      plVar4 != (long *)0x0)))) {
    do {
      local_54 = (int)plVar4[2];
      lVar2 = std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::
              find<int>(param_7,&local_54);
      if ((lVar2 == 0) &&
         (lVar2 = std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::
                  find<int>(param_6,&local_54), pcVar3 = PTR_kCategoryInvalid_0012ee38, lVar2 == 0))
      goto LAB_0011ce30;
      plVar4 = (long *)*plVar4;
    } while (plVar4 != (long *)0x0);
    plVar4 = *(long **)(param_3 + 0x10);
    pcVar3 = PTR_kCategoryUncategorized_0012ee30;
    if (plVar4 != (long *)0x0) {
      do {
        local_54 = (int)plVar4[2];
        lVar2 = std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::
                find<int>(param_6,&local_54);
        pcVar3 = PTR_kCategoryEssential_0012ee08;
        if (lVar2 != 0) goto LAB_0011ce30;
        plVar4 = (long *)*plVar4;
      } while (plVar4 != (long *)0x0);
      pcVar3 = PTR_kCategoryUncategorized_0012ee30;
      for (plVar4 = *(long **)(param_3 + 0x10); PTR_kCategoryUncategorized_0012ee30 = pcVar3,
          plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
        local_54 = *(int *)(plVar4 + 2);
        lVar2 = std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::
                find<int>(param_7,&local_54);
        pcVar3 = PTR_kCategoryNonEssential_0012ee10;
        if (lVar2 != 0) break;
        pcVar3 = PTR_kCategoryUncategorized_0012ee30;
      }
    }
  }
LAB_0011ce30:
  std::string::string<decltype(nullptr)>(param_1,pcVar3);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ce64  getEventCategory  size=292

/* OVR::OS::Telemetry::EventSchemaHandler::getEventCategory(std::string const&) */

undefined4 __thiscall
OVR::OS::Telemetry::EventSchemaHandler::getEventCategory(EventSchemaHandler *this,string *param_1)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  string *psVar4;
  string local_90 [16];
  void *local_80;
  string local_78 [16];
  void *local_68;
  string *local_60 [2];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  lVar3 = std::
          __hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
          ::find<std::string>((__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
                               *)(this + 0x10),param_1);
  if (lVar3 == 0) {
    psVar4 = *(string **)(this + 8);
    getHashedEventName((string *)this);
    std::string::string<decltype(nullptr)>(local_90,PTR_kCategoryUncategorized_0012ee30);
    OVR::OS::Telemetry::KeyValueDispatch::getValue(psVar4,local_78);
    uVar2 = getEventCategoryEnum((string *)local_60);
    if (((byte)local_60[0]._0_1_ & 1) != 0) {
      operator_delete(local_50);
    }
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
    if (((byte)local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
    local_60[0] = param_1;
    lVar3 = std::
            __hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
            ::
            __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                      ((string *)(this + 0x10),(piecewise_construct_t *)param_1,(tuple *)0x1123fb,
                       (tuple *)local_60);
    *(undefined4 *)(lVar3 + 0x28) = uVar2;
  }
  else {
    uVar2 = *(undefined4 *)(lVar3 + 0x28);
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011cf88  getEventCategoryEnum  size=436

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::OS::Telemetry::EventSchemaHandler::getEventCategoryEnum(std::string const&) */

void OVR::OS::Telemetry::EventSchemaHandler::getEventCategoryEnum(string *param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  string asStack_f8 [24];
  undefined4 local_e0;
  string asStack_d8 [24];
  undefined4 local_c0;
  string asStack_b8 [24];
  undefined4 local_a0;
  string asStack_98 [24];
  undefined4 local_80;
  string asStack_78 [24];
  undefined4 local_60;
  string local_58 [16];
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((DAT_00130908 & 1) == 0) {
    iVar3 = __cxa_guard_acquire(&DAT_00130908);
    if (iVar3 != 0) {
      std::string::string<decltype(nullptr)>(asStack_f8,PTR_kCategoryEssential_0012ee08);
      local_e0 = 0;
      std::string::string<decltype(nullptr)>(asStack_d8,PTR_kCategoryNonEssential_0012ee10);
      local_c0 = 1;
      std::string::string<decltype(nullptr)>(asStack_b8,PTR_kCategoryNeedsReview_0012edf8);
      local_a0 = 2;
      std::string::string<decltype(nullptr)>(asStack_98,PTR_kCategoryUncategorized_0012ee30);
      local_80 = 3;
      std::string::string<decltype(nullptr)>(asStack_78,PTR_kCategoryInvalid_0012ee38);
      local_60 = 4;
      std::string::string<decltype(nullptr)>
                (local_58,PTR_kCategoryNonEssentialWithOtherConsent_0012ee00);
      lVar4 = 0;
      local_40 = 5;
      uRam00000000001308e8 = 0;
      _DAT_001308e0 = 0;
      uRam00000000001308f8 = 0;
      _DAT_001308f0 = 0;
      DAT_00130900 = 0x3f800000;
      do {
        std::
        __hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
        ::
        __emplace_unique_key_args<std::string,std::pair<std::string_const,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>const&>
                  ((__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
                    *)&DAT_001308e0,asStack_f8 + lVar4,asStack_f8 + lVar4);
        lVar4 = lVar4 + 0x20;
      } while (lVar4 != 0xc0);
      lVar4 = 0;
      do {
        if (((byte)local_58[lVar4] & 1) != 0) {
          operator_delete(*(void **)((long)&local_48 + lVar4));
        }
        lVar4 = lVar4 + -0x20;
      } while (lVar4 != -0xc0);
      __cxa_atexit(std::
                   unordered_map<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
                   ::~unordered_map,&DAT_001308e0,&PTR_LOOP_0012e370);
      __cxa_guard_release(&DAT_00130908);
    }
  }
  lVar4 = std::
          __hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
          ::find<std::string>((__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
                               *)&DAT_001308e0,param_1);
  if (lVar4 == 0) {
    uVar2 = 4;
  }
  else {
    uVar2 = *(undefined4 *)(lVar4 + 0x28);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 0011d13c  getHashedEventName  size=996

/* OVR::OS::Telemetry::EventSchemaHandler::getHashedEventName(std::string const&) */

void OVR::OS::Telemetry::EventSchemaHandler::getHashedEventName(string *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  size_t len;
  string sVar3;
  long lVar4;
  void *pvVar5;
  undefined *puVar6;
  int iVar7;
  string *in_x1;
  char *pcVar8;
  string *in_x8;
  string *psVar9;
  long lVar10;
  string local_250 [8];
  size_t local_248;
  void *local_240;
  string local_238 [8];
  ulong local_230;
  void *local_228;
  undefined *local_220;
  undefined8 uStack_218;
  undefined *local_210;
  undefined *local_208 [2];
  undefined8 auStack_1f8 [6];
  ulong local_1c8;
  undefined8 uStack_1c0;
  void *local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  undefined *local_1a0 [4];
  undefined4 auStack_180 [26];
  undefined8 local_118;
  undefined4 local_110;
  undefined1 local_108 [112];
  string local_98 [16];
  void *local_88;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  if (param_1[0x50] == (string)0x0) {
    psVar9 = *(string **)(param_1 + 8);
    std::string::string<decltype(nullptr)>((string *)local_108,PTR_kKeySalt_0012ede0);
    std::string::string<decltype(nullptr)>(local_98,"");
    OVR::OS::Telemetry::KeyValueDispatch::getValue(psVar9,(string *)local_108);
    std::optional<std::string>::operator=
              ((optional<std::string> *)(param_1 + 0x38),(string *)&local_220);
    if (((ulong)local_220 & 1) != 0) {
      operator_delete(local_210);
    }
    if (((byte)local_98[0] & 1) != 0) {
      operator_delete(local_88);
    }
    if (((byte)local_108[0] & 1) != 0) {
      operator_delete((void *)local_108._16_8_);
    }
    if (param_1[0x50] == (string)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_optional_access();
    }
  }
  std::string::string(local_238,param_1 + 0x38);
  uVar2 = (ulong)((byte)local_238[0] >> 1);
  if (((byte)local_238[0] & 1) != 0) {
    uVar2 = local_230;
  }
  if ((uVar2 == 0) &&
     (iVar7 = std::string::compare((ulong)local_238,0,(char *)0xffffffffffffffff,0x111f7e),
     iVar7 == 0)) {
    __android_log_print(6,"telemetry-eventfiltering","Invalid salt, don\'t hash event name.");
    std::string::string(in_x8,in_x1);
    goto LAB_0011d4d8;
  }
  std::string::string((string *)&local_220,in_x1);
  pvVar5 = (void *)((ulong)local_238 | 1);
  if (((byte)local_238[0] & 1) != 0) {
    pvVar5 = local_228;
  }
  psVar9 = (string *)std::string::append((char *)&local_220,(ulong)pvVar5);
  std::string::string(local_250,psVar9);
  if (((ulong)local_220 & 1) != 0) {
    operator_delete(local_210);
  }
  iVar7 = SHA256_Init((SHA256_CTX *)local_108);
  if (iVar7 == 0) {
    pcVar8 = "SHA256 init failed.";
LAB_0011d4b4:
    __android_log_print(6,"telemetry-eventfiltering",pcVar8);
    std::string::string(in_x8,in_x1);
  }
  else {
    len = (ulong)((byte)local_250[0] >> 1);
    pvVar5 = (void *)((ulong)local_250 | 1);
    if (((byte)local_250[0] & 1) != 0) {
      len = local_248;
      pvVar5 = local_240;
    }
    iVar7 = SHA256_Update((SHA256_CTX *)local_108,pvVar5,len);
    if (iVar7 == 0) {
      pcVar8 = "SHA256 update failed";
      goto LAB_0011d4b4;
    }
    iVar7 = SHA256_Final((uchar *)local_98,(SHA256_CTX *)local_108);
    puVar6 = PTR_vtable_0012ed08;
    if (iVar7 == 0) {
      pcVar8 = "SHA256 final failed";
      goto LAB_0011d4b4;
    }
    local_1a0[0] = PTR_construction_vtable_0012ed10 + 0x40;
    local_220 = PTR_construction_vtable_0012ed10 + 0x18;
    puVar1 = PTR_vtable_0012ed08 + 0x40;
    uStack_218 = 0;
    local_210 = puVar1;
    std::ios_base::init((ios *)local_1a0);
    local_220 = puVar6 + 0x18;
    local_1a0[0] = puVar6 + 0x68;
    local_110 = 0xffffffff;
    local_118 = 0;
    local_210 = puVar1;
    std::streambuf::streambuf((streambuf *)local_208);
    lVar10 = 0;
    local_208[0] = PTR_vtable_0012ed18 + 0x10;
    uStack_1c0 = 0;
    local_1c8 = 0;
    uStack_1b0 = 0;
    local_1b8 = (void *)0x0;
    local_1a8 = 0x18;
    do {
      sVar3 = local_98[lVar10];
      *(uint *)((streambuf *)local_208 + *(long *)(local_210 + -0x18)) =
           *(uint *)((streambuf *)local_208 + *(long *)(local_210 + -0x18)) & 0xffffffb5 | 8;
      *(undefined8 *)((long)auStack_1f8 + *(long *)(local_210 + -0x18)) = 2;
      *(undefined4 *)((long)auStack_180 + *(long *)(local_210 + -0x18)) = 0x30;
      std::ostream::operator<<((ostream *)&local_210,(uint)(byte)sVar3);
      lVar10 = lVar10 + 1;
    } while (lVar10 != 0x20);
    std::stringbuf::str();
    local_220 = PTR_vtable_0012ed08 + 0x18;
    local_210 = PTR_vtable_0012ed08 + 0x40;
    local_1a0[0] = PTR_vtable_0012ed08 + 0x68;
    local_208[0] = PTR_vtable_0012ed18 + 0x10;
    if ((local_1c8 & 1) != 0) {
      operator_delete(local_1b8);
    }
    std::streambuf::~streambuf((streambuf *)local_208);
    std::iostream::~iostream((iostream *)&local_220);
    std::ios::~ios((ios *)local_1a0);
  }
  if (((byte)local_250[0] & 1) != 0) {
    operator_delete(local_240);
  }
LAB_0011d4d8:
  if (((byte)local_238[0] & 1) != 0) {
    operator_delete(local_228);
  }
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011d520  overrideEventCategory  size=164

/* OVR::OS::Telemetry::EventSchemaHandler::overrideEventCategory(std::string const&,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory) */

void __thiscall
OVR::OS::Telemetry::EventSchemaHandler::overrideEventCategory
          (EventSchemaHandler *this,string *param_1,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = param_3;
  std::mutex::lock();
  lVar2 = std::
          __hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
          ::find<std::string>((__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
                               *)(this + 0x10),param_1);
  if (lVar2 == 0) {
    std::
    __hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
    ::
    __emplace_unique_key_args<std::string,std::string_const&,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory&>
              ((__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
                *)(this + 0x10),param_1,param_1,(EventCategory *)&local_4c);
  }
  else {
    *(undefined4 *)(lVar2 + 0x28) = param_3;
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d5c4  ~unordered_map  size=4

/* std::unordered_map<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory,
   std::hash<std::string >, std::equal_to<std::string >, std::allocator<std::pair<std::string const,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory> > >::~unordered_map() */

void __thiscall
std::
unordered_map<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
::~unordered_map(unordered_map<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
                 *this)

{
  (*(code *)PTR____hash_table_0012f1b8)();
  return;
}


// ==== 0011d5c8  getEventCategoryStr  size=44

/* OVR::OS::Telemetry::EventSchemaHandler::getEventCategoryStr(OVR::OS::Telemetry::IEventSchemaHandler::EventCategory)
    */

void __thiscall
OVR::OS::Telemetry::EventSchemaHandler::getEventCategoryStr(string *param_1,uint param_2)

{
  if (param_2 < 6) {
    std::string::string<decltype(nullptr)>(param_1,(&PTR_kCategoryEssential_0012e830)[(int)param_2])
    ;
    return;
  }
  std::string::string<decltype(nullptr)>(param_1,PTR_kCategoryInvalid_0012ee38);
  return;
}


// ==== 0011d5f4  operator=  size=152

/* std::optional<std::string >& std::optional<std::string >::TEMPNAMEPLACEHOLDERVALUE(std::string&&)
    */

optional * __thiscall
std::optional<std::string>::operator=(optional<std::string> *this,string *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (this[0x18] == (optional<std::string>)0x0) {
    uVar2 = *(undefined8 *)(param_1 + 8);
    uVar1 = *(undefined8 *)param_1;
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(this + 8) = uVar2;
    *(undefined8 *)this = uVar1;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)param_1 = 0;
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
    uVar2 = *(undefined8 *)(param_1 + 8);
    uVar1 = *(undefined8 *)param_1;
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(this + 8) = uVar2;
    *(undefined8 *)this = uVar1;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)param_1 = 0;
  }
  return this;
}


// ==== 0011d68c  isEventSchemaAvailable  size=128

/* OVR::OS::Telemetry::EventSchemaHandler::isEventSchemaAvailable() */

byte __thiscall
OVR::OS::Telemetry::EventSchemaHandler::isEventSchemaAvailable(EventSchemaHandler *this)

{
  long lVar1;
  bool bVar2;
  byte bVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0;
  local_60 = 0;
  local_48 = 0;
  uStack_50 = 0;
  local_40 = 0x3f800000;
  bVar3 = OVR::OS::Telemetry::KeyValueDispatch::listKeys(*(unordered_set **)(this + 8));
  bVar2 = local_48 != 0;
  std::
  __hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
  ::~__hash_table((__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
                   *)&local_60);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar3 & bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d70c  getEventSchemaTimestamp  size=232

/* OVR::OS::Telemetry::EventSchemaHandler::getEventSchemaTimestamp() */

void __thiscall
OVR::OS::Telemetry::EventSchemaHandler::getEventSchemaTimestamp(EventSchemaHandler *this)

{
  long lVar1;
  undefined8 uVar2;
  string *psVar3;
  string local_80 [16];
  void *local_70;
  string local_68 [16];
  void *local_58;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (this[0x60] == (EventSchemaHandler)0x0) {
    psVar3 = *(string **)(this + 8);
    std::string::string<decltype(nullptr)>(local_68,PTR_kKeyTimestamp_0012ede8);
    std::string::string<decltype(nullptr)>(local_80,"0");
    OVR::OS::Telemetry::KeyValueDispatch::getValue(psVar3,local_68);
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    uVar2 = std::stoul(local_50,(ulong *)0x0,10);
    *(undefined8 *)(this + 0x58) = uVar2;
    this[0x60] = (EventSchemaHandler)0x1;
    if ((((byte)local_50[0] & 1) != 0) &&
       (operator_delete(local_40), this[0x60] == (EventSchemaHandler)0x0)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_optional_access();
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(undefined8 *)(this + 0x58));
}


// ==== 0011d7f4  ~EventSchemaHandler  size=36

/* OVR::OS::Telemetry::EventSchemaHandler::~EventSchemaHandler() */

void __thiscall
OVR::OS::Telemetry::EventSchemaHandler::~EventSchemaHandler(EventSchemaHandler *this)

{
  ~EventSchemaHandler(this);
  operator_delete(this);
  return;
}


// ==== 0011d818  ~__hash_table  size=76

/* std::__hash_table<int, std::hash<int>, std::equal_to<int>, std::allocator<int> >::~__hash_table()
    */

void __thiscall
std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::~__hash_table
          (__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined8 *)*(void **)(this + 0x10);
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar2);
  return;
}


// ==== 0011d864  clear  size=84

/* std::__hash_table<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>, std::__unordered_map_hasher<std::string,
   std::__hash_value_type<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,
   std::equal_to<std::string >, true>, std::allocator<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory> > >::clear() */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
::clear(__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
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


// ==== 0011d8b8  __emplace_unique_key_args<int,int>  size=500

/* std::pair<std::__hash_iterator<std::__hash_node<int, void*>*>, bool> std::__hash_table<int,
   std::hash<int>, std::equal_to<int>, std::allocator<int> >::__emplace_unique_key_args<int,
   int>(int const&, int&&) */

long * __thiscall
std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::
__emplace_unique_key_args<int,int>
          (__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *this,
          int *param_1,int *param_2)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  __hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *p_Var4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar9 = *(ulong *)(this + 8);
  uVar10 = (ulong)*param_1;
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
      unaff_x24 = uVar9 - 1 & uVar10;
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
    plVar8 = *(long **)(*(long *)this + unaff_x24 * 8);
    if (plVar8 != (long *)0x0) {
      while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
        uVar7 = plVar8[1];
        if (uVar7 != uVar10) {
          if (uVar5 < 2) {
            uVar7 = uVar7 & uVar9 - 1;
          }
          else if (uVar9 <= uVar7) {
            uVar2 = 0;
            if (uVar9 != 0) {
              uVar2 = uVar7 / uVar9;
            }
            uVar7 = uVar7 - uVar2 * uVar9;
          }
          if (uVar7 != unaff_x24) break;
        }
        if (*(int *)(plVar8 + 2) == *param_1) {
          return plVar8;
        }
      }
    }
  }
  plVar8 = (long *)operator_new(0x18);
  iVar1 = *param_2;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  *(int *)(plVar8 + 2) = iVar1;
  if ((uVar9 == 0) || (*(float *)(this + 0x20) * (float)uVar9 < (float)(*(long *)(this + 0x18) + 1))
     ) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar5 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar5 <= uVar9) {
      uVar5 = uVar9;
    }
    rehash(this,uVar5);
    uVar9 = *(ulong *)(this + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x24 = uVar9 - 1 & uVar10;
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
  lVar6 = *(long *)this;
  plVar3 = *(long **)(lVar6 + unaff_x24 * 8);
  if (plVar3 == (long *)0x0) {
    p_Var4 = this + 0x10;
    *plVar8 = *(long *)p_Var4;
    *(long **)p_Var4 = plVar8;
    *(__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> **)
     (lVar6 + unaff_x24 * 8) = p_Var4;
    if (*plVar8 == 0) goto LAB_0011da84;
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
    plVar3 = (long *)(*(long *)this + uVar10 * 8);
  }
  else {
    *plVar8 = *plVar3;
  }
  *plVar3 = (long)plVar8;
LAB_0011da84:
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return plVar8;
}


// ==== 0011daac  rehash  size=228

/* std::__hash_table<int, std::hash<int>, std::equal_to<int>, std::allocator<int> >::rehash(unsigned
   long) */

void __thiscall
std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::rehash
          (__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *this,
          ulong param_1)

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
      if (uVar1 < uVar2) goto LAB_0011db70;
    }
    return;
  }
LAB_0011db70:
  __rehash(this,param_1);
  return;
}


// ==== 0011db90  __rehash  size=368

/* std::__hash_table<int, std::hash<int>, std::equal_to<int>, std::allocator<int>
   >::__rehash(unsigned long) */

void __thiscall
std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::__rehash
          (__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *this,
          ulong param_1)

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
      *(__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> **)
       (*(long *)this + uVar4 * 8) = this + 0x10;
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


// ==== 0011dd00  find<int>  size=180

/* std::__hash_const_iterator<std::__hash_node<int, void*>*> std::__hash_table<int, std::hash<int>,
   std::equal_to<int>, std::allocator<int> >::find<int>(int const&) const */

long * __thiscall
std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::find<int>
          (__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *this,
          int *param_1)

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
  
  uVar2 = *(ulong *)(this + 8);
  if (uVar2 != 0) {
    uVar3 = (ulong)*param_1;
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
    plVar5 = *(long **)(*(long *)this + uVar4 * 8);
    if (plVar5 != (long *)0x0) {
      plVar5 = (long *)*plVar5;
      if (plVar5 != (long *)0x0) {
        do {
          uVar6 = plVar5[1];
          if (uVar6 == uVar3) {
            if ((int)plVar5[2] == *param_1) {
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


// ==== 0011ddb4  find<std::string>  size=448

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>, void*>*>
   std::__hash_table<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>, std::__unordered_map_hasher<std::string,
   std::__hash_value_type<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,
   std::equal_to<std::string >, true>, std::allocator<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory> > >::find<std::string >(std::string
   const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
::find<std::string>(__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
                    *this,string *param_1)

{
  size_t sVar1;
  string *psVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  size_t __n;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  string *psVar10;
  string *psVar11;
  void *__s1;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined2 uVar15;
  undefined8 uVar16;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_70 [8];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = *(ulong *)(param_1 + 8);
  psVar2 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar2 = param_1 + 1;
    uVar7 = (ulong)((byte)*param_1 >> 1);
  }
  uVar7 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()(a_Stack_70,psVar2,uVar7);
  uVar12 = *(ulong *)(this + 8);
  if (uVar12 != 0) {
    uVar16 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar12 
                                                  >> 8)),POPCOUNT((char)uVar12))))))));
    uVar15 = NEON_uaddlv(uVar16,1);
    uVar13 = CONCAT62((int6)((ulong)uVar16 >> 0x10),uVar15) & 0xffffffff;
    if (uVar13 < 2) {
      uVar14 = uVar12 - 1 & uVar7;
    }
    else {
      uVar14 = uVar7;
      if (uVar12 <= uVar7) {
        uVar14 = 0;
        if (uVar12 != 0) {
          uVar14 = uVar7 / uVar12;
        }
        uVar14 = uVar7 - uVar14 * uVar12;
      }
    }
    plVar8 = *(long **)(*(long *)this + uVar14 * 8);
    if (plVar8 != (long *)0x0) {
      plVar8 = (long *)*plVar8;
      if (plVar8 != (long *)0x0) {
        __n = (ulong)((byte)*param_1 >> 1);
        psVar2 = param_1 + 1;
        if (((byte)*param_1 & 1) != 0) {
          __n = *(size_t *)(param_1 + 8);
          psVar2 = *(string **)(param_1 + 0x10);
        }
        do {
          uVar9 = plVar8[1];
          if (uVar9 == uVar7) {
            bVar3 = *(byte *)(plVar8 + 2);
            uVar9 = (ulong)(bVar3 >> 1);
            sVar1 = uVar9;
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar8[3];
            }
            if (sVar1 == __n) {
              __s1 = (void *)plVar8[4];
              if ((bVar3 & 1) == 0) {
                __s1 = (void *)((long)plVar8 + 0x11);
              }
              if ((bVar3 & 1) == 0) {
                if (__n == 0) break;
                psVar10 = (string *)((long)plVar8 + 0x11);
                psVar11 = psVar2;
                while (*psVar10 == *psVar11) {
                  uVar9 = uVar9 - 1;
                  psVar10 = psVar10 + 1;
                  psVar11 = psVar11 + 1;
                  if (uVar9 == 0) goto LAB_0011df3c;
                }
              }
              else if ((__n == 0) || (iVar6 = memcmp(__s1,psVar2,__n), iVar6 == 0)) break;
            }
          }
          else {
            if (uVar13 < 2) {
              uVar9 = uVar9 & uVar12 - 1;
            }
            else if (uVar12 <= uVar9) {
              uVar4 = 0;
              if (uVar12 != 0) {
                uVar4 = uVar9 / uVar12;
              }
              uVar9 = uVar9 - uVar4 * uVar12;
            }
            if (uVar9 != uVar14) goto LAB_0011df38;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      goto LAB_0011df3c;
    }
  }
LAB_0011df38:
  plVar8 = (long *)0x0;
LAB_0011df3c:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return plVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011df74  __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>  size=768

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>, void*>*>, bool>
   std::__hash_table<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>, std::__unordered_map_hasher<std::string,
   std::__hash_value_type<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,
   std::equal_to<std::string >, true>, std::allocator<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory> >
   >::__emplace_unique_key_args<std::string, std::piecewise_construct_t const&,
   std::tuple<std::string const&>, std::tuple<> >(std::string const&, std::piecewise_construct_t
   const&, std::tuple<std::string const&>&&, std::tuple<>&&) */

long * std::
       __hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
       ::
       __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                 (string *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  size_t sVar1;
  piecewise_construct_t *ppVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  size_t __n;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  void *__s1;
  long *plVar13;
  ulong uVar14;
  ulong unaff_x27;
  undefined2 uVar15;
  long *local_80;
  string *psStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = *(ulong *)(param_2 + 8);
  ppVar2 = *(piecewise_construct_t **)(param_2 + 0x10);
  if (((byte)*param_2 & 1) == 0) {
    ppVar2 = param_2 + 1;
    uVar7 = (ulong)((byte)*param_2 >> 1);
  }
  uVar7 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                    ((__murmur2_or_cityhash<unsigned_long,64ul> *)&local_80,ppVar2,uVar7);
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
      __n = (ulong)((byte)*param_2 >> 1);
      ppVar2 = param_2 + 1;
      if (((byte)*param_2 & 1) != 0) {
        __n = *(size_t *)(param_2 + 8);
        ppVar2 = *(piecewise_construct_t **)(param_2 + 0x10);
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
              while (*(piecewise_construct_t *)((long)plVar13 + uVar10 + 0x11) == ppVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_0011e1ac;
              }
              goto LAB_0011e0f4;
            }
          }
          else if (__n != 0) {
            uVar6 = memcmp(__s1,ppVar2,__n);
            __s1 = (void *)(ulong)uVar6;
            if (uVar6 != 0) goto LAB_0011e0f4;
          }
LAB_0011e1ac:
          uVar8 = 0;
          goto LAB_0011e23c;
        }
LAB_0011e0f4:
        plVar13 = (long *)*plVar13;
      } while (plVar13 != (long *)0x0);
    }
  }
  plVar13 = (long *)operator_new(0x30);
  local_80 = plVar13;
  psStack_78 = param_1 + 0x10;
  __s1 = (void *)std::string::string((string *)(plVar13 + 2),*(string **)param_4);
  *(undefined4 *)(plVar13 + 5) = 0;
  local_70 = 1;
  *plVar13 = 0;
  plVar13[1] = uVar7;
  if ((uVar14 == 0) ||
     (*(float *)(param_1 + 0x20) * (float)uVar14 < (float)(*(long *)(param_1 + 0x18) + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar12 = (ulong)((float)(*(long *)(param_1 + 0x18) + 1) / *(float *)(param_1 + 0x20));
    if (uVar12 <= uVar14) {
      uVar12 = uVar14;
    }
    __s1 = (void *)rehash((__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
                           *)param_1,uVar12);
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
  plVar11 = *(long **)(*(long *)param_1 + unaff_x27 * 8);
  if (plVar11 == (long *)0x0) {
    *plVar13 = *(long *)(param_1 + 0x10);
    *(long **)(param_1 + 0x10) = plVar13;
    *(string **)(*(long *)param_1 + unaff_x27 * 8) = param_1 + 0x10;
    if (*local_80 != 0) {
      uVar7 = *(ulong *)(*local_80 + 8);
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
      *(long **)(*(long *)param_1 + uVar7 * 8) = local_80;
    }
  }
  else {
    *plVar13 = *plVar11;
    *plVar11 = (long)plVar13;
  }
  uVar8 = 1;
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  plVar13 = local_80;
LAB_0011e23c:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s1,uVar8);
  }
  return plVar13;
}


// ==== 0011e274  rehash  size=228

/* std::__hash_table<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>, std::__unordered_map_hasher<std::string,
   std::__hash_value_type<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,
   std::equal_to<std::string >, true>, std::allocator<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory> > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
::rehash(__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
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
      if (uVar1 < uVar2) goto LAB_0011e338;
    }
    return;
  }
LAB_0011e338:
  __rehash(this,param_1);
  return;
}


// ==== 0011e358  __rehash  size=600

/* std::__hash_table<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>, std::__unordered_map_hasher<std::string,
   std::__hash_value_type<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,
   std::equal_to<std::string >, true>, std::allocator<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory> > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
::__rehash(__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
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
      *(__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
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
                      if (*pcVar5 != *__s2) goto LAB_0011e550;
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
LAB_0011e550:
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


// ==== 0011e5b0  __emplace_unique_key_args<std::string,std::string_const&,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory&>  size=784

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>, void*>*>, bool>
   std::__hash_table<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>, std::__unordered_map_hasher<std::string,
   std::__hash_value_type<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,
   std::equal_to<std::string >, true>, std::allocator<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory> >
   >::__emplace_unique_key_args<std::string, std::string const&,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory&>(std::string const&, std::string const&,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
::
__emplace_unique_key_args<std::string,std::string_const&,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory&>
          (__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
           *this,string *param_1,string *param_2,EventCategory *param_3)

{
  size_t sVar1;
  string *psVar2;
  undefined4 uVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  size_t __n;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  void *__s1;
  long *plVar14;
  ulong uVar15;
  ulong unaff_x28;
  undefined2 uVar16;
  long *local_80;
  __hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
  *p_Stack_78;
  undefined1 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar8 = *(ulong *)(param_1 + 8);
  psVar2 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar2 = param_1 + 1;
    uVar8 = (ulong)((byte)*param_1 >> 1);
  }
  uVar8 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                    ((__murmur2_or_cityhash<unsigned_long,64ul> *)&local_80,psVar2,uVar8);
  uVar15 = *(ulong *)(this + 8);
  if (uVar15 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar15 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar15))))
                                               ))));
    uVar16 = NEON_uaddlv(uVar9,1);
    uVar13 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar16) & 0xffffffff;
    if (uVar13 < 2) {
      unaff_x28 = uVar15 - 1 & uVar8;
    }
    else {
      unaff_x28 = uVar8;
      if (uVar15 <= uVar8) {
        uVar11 = 0;
        if (uVar15 != 0) {
          uVar11 = uVar8 / uVar15;
        }
        unaff_x28 = uVar8 - uVar11 * uVar15;
      }
    }
    puVar10 = *(undefined8 **)(*(long *)this + unaff_x28 * 8);
    if ((puVar10 != (undefined8 *)0x0) && (plVar14 = (long *)*puVar10, plVar14 != (long *)0x0)) {
      __n = (ulong)((byte)*param_1 >> 1);
      psVar2 = param_1 + 1;
      if (((byte)*param_1 & 1) != 0) {
        __n = *(size_t *)(param_1 + 8);
        psVar2 = *(string **)(param_1 + 0x10);
      }
      do {
        uVar11 = plVar14[1];
        if (uVar11 != uVar8) {
          if (uVar13 < 2) {
            uVar11 = uVar11 & uVar15 - 1;
          }
          else if (uVar15 <= uVar11) {
            uVar5 = 0;
            if (uVar15 != 0) {
              uVar5 = uVar11 / uVar15;
            }
            uVar11 = uVar11 - uVar5 * uVar15;
          }
          if (uVar11 != unaff_x28) break;
        }
        bVar4 = *(byte *)(plVar14 + 2);
        sVar1 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          sVar1 = plVar14[3];
        }
        if (sVar1 == __n) {
          __s1 = (void *)plVar14[4];
          if ((bVar4 & 1) == 0) {
            __s1 = (void *)((long)plVar14 + 0x11);
          }
          if ((bVar4 & 1) == 0) {
            if (__n != 0) {
              uVar11 = 0;
              while (*(string *)((long)plVar14 + uVar11 + 0x11) == psVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_0011e7f4;
              }
              goto LAB_0011e734;
            }
          }
          else if (__n != 0) {
            uVar7 = memcmp(__s1,psVar2,__n);
            __s1 = (void *)(ulong)uVar7;
            if (uVar7 != 0) goto LAB_0011e734;
          }
LAB_0011e7f4:
          uVar9 = 0;
          goto LAB_0011e888;
        }
LAB_0011e734:
        plVar14 = (long *)*plVar14;
      } while (plVar14 != (long *)0x0);
    }
  }
  plVar14 = (long *)operator_new(0x30);
  local_80 = plVar14;
  p_Stack_78 = this + 0x10;
  __s1 = (void *)std::string::string((string *)(plVar14 + 2),param_2);
  uVar3 = *(undefined4 *)param_3;
  local_70 = 1;
  *plVar14 = 0;
  plVar14[1] = uVar8;
  *(undefined4 *)(plVar14 + 5) = uVar3;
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
      unaff_x28 = uVar15 - 1 & uVar8;
    }
    else {
      unaff_x28 = uVar8;
      if (uVar15 <= uVar8) {
        uVar13 = 0;
        if (uVar15 != 0) {
          uVar13 = uVar8 / uVar15;
        }
        unaff_x28 = uVar8 - uVar13 * uVar15;
      }
    }
  }
  plVar12 = *(long **)(*(long *)this + unaff_x28 * 8);
  if (plVar12 == (long *)0x0) {
    *plVar14 = *(long *)(this + 0x10);
    *(long **)(this + 0x10) = plVar14;
    *(__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
      **)(*(long *)this + unaff_x28 * 8) = this + 0x10;
    if (*local_80 != 0) {
      uVar8 = *(ulong *)(*local_80 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar8 = uVar8 & uVar15 - 1;
      }
      else if (uVar15 <= uVar8) {
        uVar13 = 0;
        if (uVar15 != 0) {
          uVar13 = uVar8 / uVar15;
        }
        uVar8 = uVar8 - uVar13 * uVar15;
      }
      *(long **)(*(long *)this + uVar8 * 8) = local_80;
    }
  }
  else {
    *plVar14 = *plVar12;
    *plVar12 = (long)plVar14;
  }
  uVar9 = 1;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  plVar14 = local_80;
LAB_0011e888:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s1,uVar9);
  }
  return plVar14;
}


// ==== 0011e8c0  __emplace_unique_key_args<std::string,std::pair<std::string_const,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>const&>  size=772

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>, void*>*>, bool>
   std::__hash_table<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>, std::__unordered_map_hasher<std::string,
   std::__hash_value_type<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,
   std::equal_to<std::string >, true>, std::allocator<std::__hash_value_type<std::string,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory> >
   >::__emplace_unique_key_args<std::string, std::pair<std::string const,
   OVR::OS::Telemetry::IEventSchemaHandler::EventCategory> const&>(std::string const&,
   std::pair<std::string const, OVR::OS::Telemetry::IEventSchemaHandler::EventCategory> const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
::
__emplace_unique_key_args<std::string,std::pair<std::string_const,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>const&>
          (__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
           *this,string *param_1,pair *param_2)

{
  size_t sVar1;
  string *psVar2;
  undefined4 uVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  size_t __n;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  void *__s1;
  long *plVar14;
  ulong uVar15;
  ulong unaff_x27;
  undefined2 uVar16;
  long *local_80;
  __hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
  *p_Stack_78;
  undefined1 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar8 = *(ulong *)(param_1 + 8);
  psVar2 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar2 = param_1 + 1;
    uVar8 = (ulong)((byte)*param_1 >> 1);
  }
  uVar8 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                    ((__murmur2_or_cityhash<unsigned_long,64ul> *)&local_80,psVar2,uVar8);
  uVar15 = *(ulong *)(this + 8);
  if (uVar15 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar15 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar15))))
                                               ))));
    uVar16 = NEON_uaddlv(uVar9,1);
    uVar13 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar16) & 0xffffffff;
    if (uVar13 < 2) {
      unaff_x27 = uVar15 - 1 & uVar8;
    }
    else {
      unaff_x27 = uVar8;
      if (uVar15 <= uVar8) {
        uVar11 = 0;
        if (uVar15 != 0) {
          uVar11 = uVar8 / uVar15;
        }
        unaff_x27 = uVar8 - uVar11 * uVar15;
      }
    }
    puVar10 = *(undefined8 **)(*(long *)this + unaff_x27 * 8);
    if ((puVar10 != (undefined8 *)0x0) && (plVar14 = (long *)*puVar10, plVar14 != (long *)0x0)) {
      __n = (ulong)((byte)*param_1 >> 1);
      psVar2 = param_1 + 1;
      if (((byte)*param_1 & 1) != 0) {
        __n = *(size_t *)(param_1 + 8);
        psVar2 = *(string **)(param_1 + 0x10);
      }
      do {
        uVar11 = plVar14[1];
        if (uVar11 != uVar8) {
          if (uVar13 < 2) {
            uVar11 = uVar11 & uVar15 - 1;
          }
          else if (uVar15 <= uVar11) {
            uVar5 = 0;
            if (uVar15 != 0) {
              uVar5 = uVar11 / uVar15;
            }
            uVar11 = uVar11 - uVar5 * uVar15;
          }
          if (uVar11 != unaff_x27) break;
        }
        bVar4 = *(byte *)(plVar14 + 2);
        sVar1 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          sVar1 = plVar14[3];
        }
        if (sVar1 == __n) {
          __s1 = (void *)plVar14[4];
          if ((bVar4 & 1) == 0) {
            __s1 = (void *)((long)plVar14 + 0x11);
          }
          if ((bVar4 & 1) == 0) {
            if (__n != 0) {
              uVar11 = 0;
              while (*(string *)((long)plVar14 + uVar11 + 0x11) == psVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_0011eafc;
              }
              goto LAB_0011ea40;
            }
          }
          else if (__n != 0) {
            uVar7 = memcmp(__s1,psVar2,__n);
            __s1 = (void *)(ulong)uVar7;
            if (uVar7 != 0) goto LAB_0011ea40;
          }
LAB_0011eafc:
          uVar9 = 0;
          goto LAB_0011eb8c;
        }
LAB_0011ea40:
        plVar14 = (long *)*plVar14;
      } while (plVar14 != (long *)0x0);
    }
  }
  plVar14 = (long *)operator_new(0x30);
  local_80 = plVar14;
  p_Stack_78 = this + 0x10;
  __s1 = (void *)std::string::string((string *)(plVar14 + 2),(string *)param_2);
  uVar3 = *(undefined4 *)(param_2 + 0x18);
  local_70 = 1;
  *plVar14 = 0;
  plVar14[1] = uVar8;
  *(undefined4 *)(plVar14 + 5) = uVar3;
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
      unaff_x27 = uVar15 - 1 & uVar8;
    }
    else {
      unaff_x27 = uVar8;
      if (uVar15 <= uVar8) {
        uVar13 = 0;
        if (uVar15 != 0) {
          uVar13 = uVar8 / uVar15;
        }
        unaff_x27 = uVar8 - uVar13 * uVar15;
      }
    }
  }
  plVar12 = *(long **)(*(long *)this + unaff_x27 * 8);
  if (plVar12 == (long *)0x0) {
    *plVar14 = *(long *)(this + 0x10);
    *(long **)(this + 0x10) = plVar14;
    *(__hash_table<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,OVR::OS::Telemetry::IEventSchemaHandler::EventCategory>>>
      **)(*(long *)this + unaff_x27 * 8) = this + 0x10;
    if (*local_80 != 0) {
      uVar8 = *(ulong *)(*local_80 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar8 = uVar8 & uVar15 - 1;
      }
      else if (uVar15 <= uVar8) {
        uVar13 = 0;
        if (uVar15 != 0) {
          uVar13 = uVar8 / uVar15;
        }
        uVar8 = uVar8 - uVar13 * uVar15;
      }
      *(long **)(*(long *)this + uVar8 * 8) = local_80;
    }
  }
  else {
    *plVar14 = *plVar12;
    *plVar12 = (long)plVar14;
  }
  uVar9 = 1;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  plVar14 = local_80;
LAB_0011eb8c:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s1,uVar9);
  }
  return plVar14;
}


// ==== 0011ebc4  str  size=312

/* std::stringbuf::str() const */

void std::stringbuf::str(void)

{
  long in_x0;
  ulong *in_x8;
  undefined1 *puVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ulong uVar5;
  
  if ((*(uint *)(in_x0 + 0x60) >> 4 & 1) == 0) {
    if ((*(uint *)(in_x0 + 0x60) >> 3 & 1) == 0) {
      *in_x8 = 0;
      in_x8[1] = 0;
      in_x8[2] = 0;
      return;
    }
    puVar3 = *(undefined1 **)(in_x0 + 0x10);
    puVar4 = *(undefined1 **)(in_x0 + 0x20);
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    uVar5 = (long)puVar4 - (long)puVar3;
    if (0xffffffffffffffef < uVar5) {
LAB_0011ecf4:
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar5 < 0x17) {
      puVar1 = (undefined1 *)((long)in_x8 + 1);
      *(char *)in_x8 = (char)((int)uVar5 << 1);
    }
    else {
      uVar2 = uVar5 + 0x10 & 0xfffffffffffffff0;
      puVar1 = (undefined1 *)operator_new(uVar2);
      in_x8[1] = uVar5;
      in_x8[2] = (ulong)puVar1;
      *in_x8 = uVar2 | 1;
    }
    for (; puVar3 != puVar4; puVar3 = puVar3 + 1) {
      *puVar1 = *puVar3;
      puVar1 = puVar1 + 1;
    }
  }
  else {
    puVar4 = *(undefined1 **)(in_x0 + 0x30);
    puVar3 = *(undefined1 **)(in_x0 + 0x58);
    if (*(undefined1 **)(in_x0 + 0x58) < puVar4) {
      *(undefined1 **)(in_x0 + 0x58) = puVar4;
      puVar3 = puVar4;
    }
    puVar4 = *(undefined1 **)(in_x0 + 0x28);
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    uVar5 = (long)puVar3 - (long)puVar4;
    if (0xffffffffffffffef < uVar5) goto LAB_0011ecf4;
    if (uVar5 < 0x17) {
      puVar1 = (undefined1 *)((long)in_x8 + 1);
      *(char *)in_x8 = (char)((int)uVar5 << 1);
    }
    else {
      uVar2 = uVar5 + 0x10 & 0xfffffffffffffff0;
      puVar1 = (undefined1 *)operator_new(uVar2);
      in_x8[1] = uVar5;
      in_x8[2] = (ulong)puVar1;
      *in_x8 = uVar2 | 1;
    }
    for (; puVar4 != puVar3; puVar4 = puVar4 + 1) {
      *puVar1 = *puVar4;
      puVar1 = puVar1 + 1;
    }
  }
  *puVar1 = 0;
  return;
}


// ==== 0011ecfc  onChanged  size=172

/* OVR::OS::Telemetry::UserConsentManager::UserConsentListener::onChanged(OSSDK::Utils::IListString*)
    */

void __thiscall
OVR::OS::Telemetry::UserConsentManager::UserConsentListener::onChanged
          (UserConsentListener *this,IListString *param_1)

{
  undefined *__s2;
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  std::mutex::lock();
  std::
  __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
  ::clear((__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
           *)(*(long *)(this + 8) + 0x38));
  puVar2 = (undefined8 *)(**(code **)(*(long *)param_1 + 0x10))(param_1);
  puVar3 = (undefined8 *)(**(code **)(*(long *)param_1 + 0x18))(param_1);
  __s2 = PTR_kStarletUserConsentKey_0012ee40;
  do {
    if (puVar2 == puVar3) goto LAB_0011ed90;
    iVar1 = strcmp((char *)*puVar2,__s2);
    puVar2 = puVar2 + 1;
  } while (iVar1 == 0);
  updateControllerUserConsent(*(UserConsentManager **)(this + 8));
LAB_0011ed90:
  std::mutex::unlock();
  return;
}


// ==== 0011eda8  updateControllerUserConsent  size=116

/* OVR::OS::Telemetry::UserConsentManager::updateControllerUserConsent() */

void __thiscall
OVR::OS::Telemetry::UserConsentManager::updateControllerUserConsent(UserConsentManager *this)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  
  plVar3 = *(long **)(this + 0x60);
  uVar2 = (**(code **)(*plVar3 + 0x148))(plVar3,PTR_kUserConsentKey_0012ee48);
  iVar1 = (**(code **)(*plVar3 + 0x20))
                    (plVar3,PTR_kStarletUserConsentKey_0012ee40,uVar2 >> 0x20 & 1);
  if (iVar1 != 0) {
    __android_log_print(6,"telemetry-eventfiltering",
                        "UserConsentManager failed to update user consent for controllers.");
    return;
  }
  return;
}


// ==== 0011ee1c  UserConsentManager  size=408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::OS::Telemetry::UserConsentManager::UserConsentManager() */

void __thiscall OVR::OS::Telemetry::UserConsentManager::UserConsentManager(UserConsentManager *this)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  code *pcVar9;
  Factory<OSSDK::Preferences::v4::IPreferencesManager,OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,4l>
  *pFVar10;
  Factory<OSSDK::Preferences::v4::IPreferencesManager,OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,4l>
  *extraout_x0;
  Factory<OSSDK::Preferences::v4::IPreferencesManager,OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,4l>
  *this_00;
  long *plVar11;
  ulong local_78;
  ulong local_70;
  ulong uStack_68;
  ulong local_60;
  code *pcStack_58;
  ulong *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined **)this = PTR_vtable_0012ee50 + 0x10;
  local_50 = (ulong *)operator_new(0x40);
  pcStack_58 = _UNK_00112408;
  local_60 = _DAT_00112400;
  uVar6 = s_ro_config_telemetry_use_starlet__00111f10._40_8_;
  uVar5 = s_ro_config_telemetry_use_starlet__00111f10._32_8_;
  uVar4 = s_ro_config_telemetry_use_starlet__00111f10._24_8_;
  uVar3 = s_ro_config_telemetry_use_starlet__00111f10._16_8_;
  uVar2 = s_ro_config_telemetry_use_starlet__00111f10._0_8_;
  *(undefined8 *)((long)local_50 + 8) = s_ro_config_telemetry_use_starlet__00111f10._8_8_;
  *local_50 = uVar2;
  *(undefined8 *)((long)local_50 + 0x18) = uVar4;
  *(undefined8 *)((long)local_50 + 0x10) = uVar3;
  *(undefined8 *)((long)local_50 + 0x28) = uVar6;
  *(undefined8 *)((long)local_50 + 0x20) = uVar5;
  *(char *)((long)local_50 + 0x30) = '\0';
  pFVar10 = (Factory<OSSDK::Preferences::v4::IPreferencesManager,OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,4l>
             *)android::base::GetBoolProperty((string *)&local_60,false);
  this_00 = pFVar10;
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
    this_00 = extraout_x0;
  }
  this[8] = (UserConsentManager)((byte)pFVar10 & 1);
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x14) = 0;
  *(undefined8 *)(this + 0xc) = 0;
  *(undefined8 *)(this + 0x24) = 0;
  *(undefined8 *)(this + 0x1c) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x58) = 0x3f800000;
  OSSDK::internal::
  Factory<OSSDK::Preferences::v4::IPreferencesManager,OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,4l>
  ::create(this_00);
  OSSDK::Ptr<OSSDK::Preferences::v4::IPreferencesManager>::
  toShared<OSSDK::Preferences::v4::IPreferencesManager>();
  pcVar9 = pcStack_58;
  uVar7 = local_60;
  local_60 = 0;
  pcStack_58 = (code *)0x0;
  if (pcVar9 != (code *)0x0) {
    (*pcVar9)(uVar7);
  }
  *(undefined **)(this + 0x70) = PTR_vtable_0012ee58 + 0x10;
  plVar11 = *(long **)(this + 0x60);
  *(UserConsentManager **)(this + 0x78) = this;
  getListenedSettingKeys();
  local_50 = (ulong *)operator_new(0x18);
  uVar8 = uStack_68;
  uVar7 = local_70;
  local_60 = local_78;
  pcStack_58 = (code *)((long)(local_70 - local_78) >> 5);
  local_70 = 0;
  uStack_68 = 0;
  local_78 = 0;
  *local_50 = local_60;
  local_50[2] = uVar8;
  local_50[1] = uVar7;
  local_48 = OSSDK::Array<OSSDK::String>::
             deleteExtra<std::vector<OSSDK::String,std::allocator<OSSDK::String>>>;
  (**(code **)(*plVar11 + 0x68))(plVar11,this + 0x70,&local_60);
  if (local_48 != (code *)0x0) {
    (*local_48)(local_60,pcStack_58,local_50);
  }
  std::__vector_base<OSSDK::String,std::allocator<OSSDK::String>>::~__vector_base
            ((__vector_base<OSSDK::String,std::allocator<OSSDK::String>> *)&local_78);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011efb4  getListenedSettingKeys  size=348

/* OVR::OS::Telemetry::UserConsentManager::getListenedSettingKeys() const */

void OVR::OS::Telemetry::UserConsentManager::getListenedSettingKeys(void)

{
  char *pcVar1;
  long lVar2;
  ulong uVar3;
  long in_x0;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *in_x8;
  code *pcVar6;
  long lVar7;
  char **ppcVar8;
  char *local_98;
  ulong uStack_90;
  undefined8 local_88;
  code *local_80;
  String local_78 [8];
  char *apcStack_70 [4];
  char **ppcVar9;
  
  lVar2 = tpidr_el0;
  apcStack_70[3] = *(char **)(lVar2 + 0x28);
  if (*(char *)(in_x0 + 8) == '\0') {
    OSSDK::String::String((String *)&local_98,PTR_kUserConsentKey_0012ee48);
    OSSDK::String::String(local_78,PTR_kCurrentUser_0012ee60);
    puVar4 = (undefined8 *)operator_new(0x40);
    *in_x8 = puVar4;
    in_x8[1] = puVar4;
    in_x8[2] = puVar4 + 8;
    ppcVar8 = &local_98;
    do {
      ppcVar9 = ppcVar8 + 4;
      pcVar1 = ppcVar8[1];
      uVar5 = OSSDK::String::copyStr(*ppcVar8,(ulong)pcVar1);
      *puVar4 = uVar5;
      puVar4[1] = pcVar1;
      puVar4[2] = 0;
      puVar4[3] = OSSDK::String::freeStr;
      puVar4 = puVar4 + 4;
      in_x8[1] = puVar4;
      ppcVar8 = ppcVar9;
    } while (ppcVar9 != apcStack_70 + 3);
    lVar7 = 0;
    do {
      pcVar6 = *(code **)((long)apcStack_70 + lVar7 + 0x10);
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(*(undefined8 *)(local_78 + lVar7),*(undefined8 *)((long)apcStack_70 + lVar7),
                  *(undefined8 *)((long)apcStack_70 + lVar7 + 8));
      }
      lVar7 = lVar7 + -0x20;
    } while (lVar7 != -0x40);
  }
  else {
    OSSDK::String::String((String *)&local_98,PTR_kStarletUserConsentKey_0012ee40);
    puVar4 = (undefined8 *)operator_new(0x20);
    uVar3 = uStack_90;
    *in_x8 = puVar4;
    in_x8[2] = puVar4 + 4;
    uVar5 = OSSDK::String::copyStr(local_98,uStack_90);
    *puVar4 = uVar5;
    puVar4[1] = uVar3;
    puVar4[2] = 0;
    puVar4[3] = OSSDK::String::freeStr;
    in_x8[1] = puVar4 + 4;
    if (local_80 != (code *)0x0) {
      (*local_80)(local_98,uStack_90,local_88);
    }
  }
  if ((char *)*(long *)(lVar2 + 0x28) == apcStack_70[3]) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f110  ~UserConsentManager  size=96

/* OVR::OS::Telemetry::UserConsentManager::~UserConsentManager() */

void __thiscall
OVR::OS::Telemetry::UserConsentManager::~UserConsentManager(UserConsentManager *this)

{
  *(undefined **)this = PTR_vtable_0012ee50 + 0x10;
  (**(code **)(**(long **)(this + 0x60) + 0x70))();
  std::shared_ptr<OSSDK::Preferences::v4::IPreferencesManager>::~shared_ptr
            ((shared_ptr<OSSDK::Preferences::v4::IPreferencesManager> *)(this + 0x60));
  std::
  __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
                   *)(this + 0x38));
  std::mutex::~mutex((mutex *)(this + 0xc));
  return;
}


// ==== 0011f170  ~shared_ptr  size=88

/* std::shared_ptr<OSSDK::Preferences::v4::IPreferencesManager>::~shared_ptr() */

void __thiscall
std::shared_ptr<OSSDK::Preferences::v4::IPreferencesManager>::~shared_ptr
          (shared_ptr<OSSDK::Preferences::v4::IPreferencesManager> *this)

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


// ==== 0011f1c8  ~UserConsentManager  size=36

/* OVR::OS::Telemetry::UserConsentManager::~UserConsentManager() */

void __thiscall
OVR::OS::Telemetry::UserConsentManager::~UserConsentManager(UserConsentManager *this)

{
  ~UserConsentManager(this);
  operator_delete(this);
  return;
}


// ==== 0011f1ec  getUserConsent  size=160

/* OVR::OS::Telemetry::UserConsentManager::getUserConsent(unsigned int) */

bool __thiscall
OVR::OS::Telemetry::UserConsentManager::getUserConsent(UserConsentManager *this,uint param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_3c = param_1;
  std::mutex::lock();
  lVar3 = std::
          __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
          ::find<unsigned_int>
                    ((__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
                      *)(this + 0x38),&local_3c);
  if (lVar3 == 0) {
    fetchUserConsentFromDB(this,local_3c);
  }
  lVar3 = std::
          __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
          ::find<unsigned_int>
                    ((__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
                      *)(this + 0x38),&local_3c);
  cVar1 = *(char *)(lVar3 + 0x14);
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return cVar1 != '\0';
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f28c  fetchUserConsentFromDB  size=304

/* OVR::OS::Telemetry::UserConsentManager::fetchUserConsentFromDB(unsigned int) */

void __thiscall
OVR::OS::Telemetry::UserConsentManager::fetchUserConsentFromDB
          (UserConsentManager *this,uint param_1)

{
  UserConsentManager UVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint local_50;
  undefined1 local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar7 = *(long **)(this + 0x60);
  UVar1 = this[8];
  puVar4 = (undefined8 *)operator_new(0x30);
  if (UVar1 == (UserConsentManager)0x0) {
    uVar10 = *(undefined8 *)(PTR_kUserConsentKey_0012ee48 + 8);
    uVar9 = *(undefined8 *)PTR_kUserConsentKey_0012ee48;
    uVar8 = *(undefined8 *)(PTR_kUserConsentKey_0012ee48 + 0x18);
    uVar5 = *(undefined8 *)(PTR_kUserConsentKey_0012ee48 + 0x10);
    *(undefined1 *)(puVar4 + 4) = 0x65;
    lVar6 = 0x21;
    puVar4[1] = uVar10;
    *puVar4 = uVar9;
    puVar4[3] = uVar8;
    puVar4[2] = uVar5;
  }
  else {
    uVar5 = *(undefined8 *)(PTR_kStarletUserConsentKey_0012ee40 + 0x19);
    uVar11 = *(undefined8 *)(PTR_kStarletUserConsentKey_0012ee40 + 8);
    uVar10 = *(undefined8 *)PTR_kStarletUserConsentKey_0012ee40;
    uVar9 = *(undefined8 *)(PTR_kStarletUserConsentKey_0012ee40 + 0x18);
    uVar8 = *(undefined8 *)(PTR_kStarletUserConsentKey_0012ee40 + 0x10);
    lVar6 = 0x29;
    *(undefined8 *)((long)puVar4 + 0x21) =
         *(undefined8 *)(PTR_kStarletUserConsentKey_0012ee40 + 0x21);
    *(undefined8 *)((long)puVar4 + 0x19) = uVar5;
    puVar4[1] = uVar11;
    *puVar4 = uVar10;
    puVar4[3] = uVar9;
    puVar4[2] = uVar8;
  }
  *(undefined1 *)((long)puVar4 + lVar6) = 0;
  uVar3 = multiuser_get_user_id(param_1);
  uVar5 = (**(code **)(*plVar7 + 0xd8))(plVar7,puVar4,uVar3);
  operator_delete(puVar4);
  local_50 = param_1;
  if ((int)uVar5 == 0) {
    local_4c = (undefined1)((ulong)uVar5 >> 0x20);
    std::
    __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
    ::__emplace_unique_key_args<unsigned_int,std::pair<unsigned_int_const,bool>>
              ((__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
                *)(this + 0x38),&local_50,(pair *)&local_50);
  }
  else {
    local_4c = 0;
    std::
    __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
    ::__emplace_unique_key_args<unsigned_int,std::pair<unsigned_int_const,bool>>
              ((__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
                *)(this + 0x38),&local_50,(pair *)&local_50);
    __android_log_print(5,"telemetry-eventfiltering",
                        "UserConsentManager value get: error for uid: %d",param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f3bc  getUserConsentSettingKey  size=132

/* OVR::OS::Telemetry::UserConsentManager::getUserConsentSettingKey() const */

void OVR::OS::Telemetry::UserConsentManager::getUserConsentSettingKey(void)

{
  char cVar1;
  undefined *puVar2;
  long in_x0;
  undefined8 *puVar3;
  undefined8 *in_x8;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  cVar1 = *(char *)(in_x0 + 8);
  in_x8[1] = 0;
  puVar3 = (undefined8 *)operator_new(0x30);
  in_x8[2] = puVar3;
  *in_x8 = 0x31;
  puVar2 = PTR_kUserConsentKey_0012ee48;
  if (cVar1 == '\0') {
    lVar4 = 0x21;
    in_x8[1] = 0x21;
    uVar6 = *(undefined8 *)(puVar2 + 8);
    uVar5 = *(undefined8 *)puVar2;
    uVar8 = *(undefined8 *)(puVar2 + 0x18);
    uVar7 = *(undefined8 *)(puVar2 + 0x10);
    *(undefined1 *)(puVar3 + 4) = 0x65;
    puVar3[1] = uVar6;
    *puVar3 = uVar5;
    puVar3[3] = uVar8;
    puVar3[2] = uVar7;
  }
  else {
    uVar6 = *(undefined8 *)(PTR_kStarletUserConsentKey_0012ee40 + 0x21);
    uVar5 = *(undefined8 *)(PTR_kStarletUserConsentKey_0012ee40 + 0x19);
    uVar8 = *(undefined8 *)(PTR_kStarletUserConsentKey_0012ee40 + 8);
    uVar7 = *(undefined8 *)PTR_kStarletUserConsentKey_0012ee40;
    uVar10 = *(undefined8 *)(PTR_kStarletUserConsentKey_0012ee40 + 0x18);
    uVar9 = *(undefined8 *)(PTR_kStarletUserConsentKey_0012ee40 + 0x10);
    lVar4 = 0x29;
    in_x8[1] = 0x29;
    *(undefined8 *)((long)puVar3 + 0x21) = uVar6;
    *(undefined8 *)((long)puVar3 + 0x19) = uVar5;
    puVar3[1] = uVar8;
    *puVar3 = uVar7;
    puVar3[3] = uVar10;
    puVar3[2] = uVar9;
  }
  *(undefined1 *)((long)puVar3 + lVar4) = 0;
  return;
}


// ==== 0011f440  String  size=80

/* OSSDK::String::String(char const*) */

void __thiscall OSSDK::String::String(String *this,char *param_1)

{
  size_t sVar1;
  undefined8 uVar2;
  
  sVar1 = strlen(param_1);
  uVar2 = copyStr(param_1,sVar1);
  *(undefined8 *)this = uVar2;
  *(size_t *)(this + 8) = sVar1;
  *(undefined8 *)(this + 0x10) = 0;
  *(code **)(this + 0x18) = freeStr;
  return;
}


// ==== 0011f490  ~PreferencesListener  size=4

/* OSSDK::Preferences::v1::PreferencesListener::~PreferencesListener() */

void __thiscall
OSSDK::Preferences::v1::PreferencesListener::~PreferencesListener(PreferencesListener *this)

{
  return;
}


// ==== 0011f494  ~UserConsentListener  size=4

/* OVR::OS::Telemetry::UserConsentManager::UserConsentListener::~UserConsentListener() */

void __thiscall
OVR::OS::Telemetry::UserConsentManager::UserConsentListener::~UserConsentListener
          (UserConsentListener *this)

{
  (*(code *)PTR_operator_delete_0012ef18)();
  return;
}


// ==== 0011f498  toShared<OSSDK::Preferences::v4::IPreferencesManager>  size=116

/* std::shared_ptr<OSSDK::Preferences::v4::IPreferencesManager>
   OSSDK::Ptr<OSSDK::Preferences::v4::IPreferencesManager>::toShared<OSSDK::Preferences::v4::IPreferencesManager>()
    */

void OSSDK::Ptr<OSSDK::Preferences::v4::IPreferencesManager>::
     toShared<OSSDK::Preferences::v4::IPreferencesManager>(void)

{
  undefined *puVar1;
  code *pcVar2;
  long lVar3;
  code *pcVar4;
  long *in_x0;
  long *plVar5;
  long *in_x8;
  
  lVar3 = *in_x0;
  pcVar4 = (code *)in_x0[1];
  *in_x0 = 0;
  in_x0[1] = 0;
  if (pcVar4 == (code *)0x0 && lVar3 == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    *in_x8 = lVar3;
    plVar5 = (long *)operator_new(0x28);
    pcVar2 = toShared<OSSDK::Preferences::v4::IPreferencesManager>()::
             {lambda(OSSDK::Preferences::v4::IPreferencesManager*)#1}::IPreferencesManager__;
    if (pcVar4 != (code *)0x0) {
      pcVar2 = pcVar4;
    }
    puVar1 = PTR_vtable_0012ee68 + 0x10;
    plVar5[2] = 0;
    plVar5[3] = lVar3;
    *plVar5 = (long)puVar1;
    plVar5[1] = 0;
    plVar5[4] = (long)pcVar2;
    in_x8[1] = (long)plVar5;
  }
  return;
}


// ==== 0011f50c  create  size=96

/* OSSDK::internal::Factory<OSSDK::Preferences::v4::IPreferencesManager,
   OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,
   OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName, 4l>::create() */

void __thiscall
OSSDK::internal::
Factory<OSSDK::Preferences::v4::IPreferencesManager,OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,4l>
::create(Factory<OSSDK::Preferences::v4::IPreferencesManager,OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,4l>
         *this)

{
  long lVar1;
  long *in_x8;
  
  MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,void*(long)>::init
            ((MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,void*(long)>
              *)&DAT_00130910);
  if (DAT_00130910 != (code *)0x0) {
    MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,void*(long)>::
    init((MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,void*(long)>
          *)&DAT_00130910);
    lVar1 = (*DAT_00130910)(4);
    if (lVar1 != 0) {
      *in_x8 = lVar1;
      in_x8[1] = (long)PtrFactory<OSSDK::Preferences::v4::IPreferencesManager,OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,4l>
                       ::destroy;
      return;
    }
  }
  *in_x8 = 0;
  in_x8[1] = 0;
  return;
}


// ==== 0011f56c  init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,
   void* (long)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,void*(long)>::init
          (MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,void*(long)>
           *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,void*(long)>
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
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,void*(long)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f5dc  __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,void*(long)>::init()::{lambda()#1}&&>>  size=172

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,
   void* (long)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__cName,void*(long)>::init()::_lambda()_1_&&>>
               (void *param_1)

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
                    /* WARNING: Load size is inaccurate */
  puVar3 = *(undefined8 **)**param_1;
  if (DAT_00130920 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_00130920,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_00130928;
  dlerror();
  uVar2 = dlsym(uVar2,"createPreferencesManager");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f688  __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::{lambda()#1}&&>>  size=224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::{lambda()#1}&&>
   >(void*) */

void std::__call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
               (void *param_1)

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
    if (DAT_00130928 != 0) goto LAB_0011f744;
  }
  else {
    local_58 = 0x200;
    uStack_48 = 0;
    local_50 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    local_30 = lVar3;
    DAT_00130928 = android_dlopen_ext("libossdk.oculus.so",1,&local_58);
    if (DAT_00130928 != 0) goto LAB_0011f744;
    DAT_00130928 = 0;
  }
  DAT_00130928 = dlopen("libossdk.oculus.so",1);
  if (DAT_00130928 == 0) {
    __android_log_print(6,"OsSdkLoader","libossdk not found");
  }
LAB_0011f744:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f768  destroy  size=56

/* OSSDK::internal::PtrFactory<OSSDK::Preferences::v4::IPreferencesManager,
   OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,
   4l>::destroy(OSSDK::Preferences::v4::IPreferencesManager*) */

void OSSDK::internal::
     PtrFactory<OSSDK::Preferences::v4::IPreferencesManager,OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,4l>
     ::destroy(IPreferencesManager *param_1)

{
  MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,void(long,void*)>::
  init((MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,void(long,void*)>
        *)&DAT_00130930);
                    /* WARNING: Could not recover jumptable at 0x0011f79c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00130930)(4,param_1);
  return;
}


// ==== 0011f7a0  init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,
   void (long, void*)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,void(long,void*)>::
init(MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,void(long,void*)>
     *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,void(long,void*)>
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
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f810  __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,void(long,void*)>::init()::{lambda()#1}&&>>  size=172

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,
   void (long, void*)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Preferences::v4::createPreferencesManagerPtr()::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
               (void *param_1)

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
                    /* WARNING: Load size is inaccurate */
  puVar3 = *(undefined8 **)**param_1;
  if (DAT_00130920 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_00130920,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_00130928;
  dlerror();
  uVar2 = dlsym(uVar2,"destroyPreferencesManager");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f8bc  IPreferencesManager*)  size=4

/* OSSDK::Ptr<OSSDK::Preferences::v4::IPreferencesManager>::toShared<OSSDK::Preferences::v4::IPreferencesManager>()::{lambda(OSSDK::Preferences::v4::IPreferencesManager*)#1}::__invoke(OSSDK::Preferences::v4::IPreferencesManager*)
    */

void OSSDK::Ptr<OSSDK::Preferences::v4::IPreferencesManager>::
     toShared<OSSDK::Preferences::v4::IPreferencesManager>()::
     {lambda(OSSDK::Preferences::v4::IPreferencesManager*)#1}::IPreferencesManager__(void)

{
  return;
}


// ==== 0011f8c0  ~__shared_ptr_pointer  size=36

/* std::__shared_ptr_pointer<OSSDK::Preferences::v4::IPreferencesManager*, void
   (*)(OSSDK::Preferences::v4::IPreferencesManager*),
   std::allocator<OSSDK::Preferences::v4::IPreferencesManager> >::~__shared_ptr_pointer() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::Preferences::v4::IPreferencesManager*,void(*)(OSSDK::Preferences::v4::IPreferencesManager*),std::allocator<OSSDK::Preferences::v4::IPreferencesManager>>
::~__shared_ptr_pointer
          (__shared_ptr_pointer<OSSDK::Preferences::v4::IPreferencesManager*,void(*)(OSSDK::Preferences::v4::IPreferencesManager*),std::allocator<OSSDK::Preferences::v4::IPreferencesManager>>
           *this)

{
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 0011f8e4  __on_zero_shared  size=12

/* std::__shared_ptr_pointer<OSSDK::Preferences::v4::IPreferencesManager*, void
   (*)(OSSDK::Preferences::v4::IPreferencesManager*),
   std::allocator<OSSDK::Preferences::v4::IPreferencesManager> >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::Preferences::v4::IPreferencesManager*,void(*)(OSSDK::Preferences::v4::IPreferencesManager*),std::allocator<OSSDK::Preferences::v4::IPreferencesManager>>
::__on_zero_shared(__shared_ptr_pointer<OSSDK::Preferences::v4::IPreferencesManager*,void(*)(OSSDK::Preferences::v4::IPreferencesManager*),std::allocator<OSSDK::Preferences::v4::IPreferencesManager>>
                   *this)

{
                    /* WARNING: Could not recover jumptable at 0x0011f8ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 0x20))(*(undefined8 *)(this + 0x18));
  return;
}


// ==== 0011f8f0  __on_zero_shared_weak  size=4

/* std::__shared_ptr_pointer<OSSDK::Preferences::v4::IPreferencesManager*, void
   (*)(OSSDK::Preferences::v4::IPreferencesManager*),
   std::allocator<OSSDK::Preferences::v4::IPreferencesManager> >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::Preferences::v4::IPreferencesManager*,void(*)(OSSDK::Preferences::v4::IPreferencesManager*),std::allocator<OSSDK::Preferences::v4::IPreferencesManager>>
::__on_zero_shared_weak
          (__shared_ptr_pointer<OSSDK::Preferences::v4::IPreferencesManager*,void(*)(OSSDK::Preferences::v4::IPreferencesManager*),std::allocator<OSSDK::Preferences::v4::IPreferencesManager>>
           *this)

{
  (*(code *)PTR_operator_delete_0012ef18)();
  return;
}


// ==== 0011f8f4  copyStr  size=64

/* OSSDK::String::copyStr(char const*, unsigned long) */

void OSSDK::String::copyStr(char *param_1,ulong param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)malloc(param_2 + 1);
  if (pcVar1 != (char *)0x0) {
    pcVar1 = strncpy(pcVar1,param_1,param_2);
    pcVar1[param_2] = '\0';
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0011f934  freeStr  size=4

/* OSSDK::String::freeStr(char const*, unsigned long, void*) */

void OSSDK::String::freeStr(char *param_1,ulong param_2,void *param_3)

{
  (*(code *)PTR_free_0012f360)();
  return;
}


// ==== 0011f938  ~__vector_base  size=56

/* std::__vector_base<OSSDK::String, std::allocator<OSSDK::String> >::~__vector_base() */

void __thiscall
std::__vector_base<OSSDK::String,std::allocator<OSSDK::String>>::~__vector_base
          (__vector_base<OSSDK::String,std::allocator<OSSDK::String>> *this)

{
  if (*(long *)this != 0) {
    clear(this);
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0011f970  clear  size=88

/* std::__vector_base<OSSDK::String, std::allocator<OSSDK::String> >::clear() */

void __thiscall
std::__vector_base<OSSDK::String,std::allocator<OSSDK::String>>::clear
          (__vector_base<OSSDK::String,std::allocator<OSSDK::String>> *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = *(long *)this;
  lVar3 = *(long *)(this + 8);
  while (lVar2 = lVar3, lVar2 != lVar1) {
    lVar3 = lVar2 + -0x20;
    if (*(code **)(lVar2 + -8) != (code *)0x0) {
      (**(code **)(lVar2 + -8))
                (*(undefined8 *)(lVar2 + -0x20),*(undefined8 *)(lVar2 + -0x18),
                 *(undefined8 *)(lVar2 + -0x10));
    }
  }
  *(long *)(this + 8) = lVar1;
  return;
}


// ==== 0011f9c8  deleteExtra<std::vector<OSSDK::String,std::allocator<OSSDK::String>>>  size=48

/* void OSSDK::Array<OSSDK::String>::deleteExtra<std::vector<OSSDK::String,
   std::allocator<OSSDK::String> > >(OSSDK::String const*, unsigned long, void*) */

void OSSDK::Array<OSSDK::String>::
     deleteExtra<std::vector<OSSDK::String,std::allocator<OSSDK::String>>>
               (String *param_1,ulong param_2,void *param_3)

{
  if (param_3 != (void *)0x0) {
    std::__vector_base<OSSDK::String,std::allocator<OSSDK::String>>::~__vector_base
              ((__vector_base<OSSDK::String,std::allocator<OSSDK::String>> *)param_3);
    operator_delete(param_3);
    return;
  }
  return;
}


// ==== 0011f9f8  __emplace_unique_key_args<unsigned_int,std::pair<unsigned_int_const,bool>>  size=504

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<unsigned int, bool>,
   void*>*>, bool> std::__hash_table<std::__hash_value_type<unsigned int, bool>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, bool>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, bool>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, bool> > >::__emplace_unique_key_args<unsigned
   int, std::pair<unsigned int const, bool> >(unsigned int const&, std::pair<unsigned int const,
   bool>&&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
::__emplace_unique_key_args<unsigned_int,std::pair<unsigned_int_const,bool>>
          (__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
           *this,uint *param_1,pair *param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  __hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
  *p_Var5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar9 = *(ulong *)(this + 8);
  uVar1 = *param_1;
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
    uVar6 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar6 < 2) {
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
    plVar8 = *(long **)(*(long *)this + unaff_x24 * 8);
    if (plVar8 != (long *)0x0) {
      while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
        uVar7 = plVar8[1];
        if (uVar7 != uVar10) {
          if (uVar6 < 2) {
            uVar7 = uVar7 & uVar9 - 1;
          }
          else if (uVar9 <= uVar7) {
            uVar2 = 0;
            if (uVar9 != 0) {
              uVar2 = uVar7 / uVar9;
            }
            uVar7 = uVar7 - uVar2 * uVar9;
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
  lVar3 = *(long *)param_2;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  plVar8[2] = lVar3;
  if ((uVar9 == 0) || (*(float *)(this + 0x20) * (float)uVar9 < (float)(*(long *)(this + 0x18) + 1))
     ) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar6 <= uVar9) {
      uVar6 = uVar9;
    }
    rehash(this,uVar6);
    uVar9 = *(ulong *)(this + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar6 = 0;
        if (uVar9 != 0) {
          uVar6 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar6 * uVar9;
      }
    }
  }
  lVar3 = *(long *)this;
  plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
  if (plVar4 == (long *)0x0) {
    p_Var5 = this + 0x10;
    *plVar8 = *(long *)p_Var5;
    *(long **)p_Var5 = plVar8;
    *(__hash_table<std::__hash_value_type<unsigned_int,bool>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,bool>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,bool>>>
      **)(lVar3 + unaff_x24 * 8) = p_Var5;
    if (*plVar8 == 0) goto LAB_0011fbc8;
    uVar10 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar10 = uVar10 & uVar9 - 1;
    }
    else if (uVar9 <= uVar10) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar10 / uVar9;
      }
      uVar10 = uVar10 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*(long *)this + uVar10 * 8);
  }
  else {
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_0011fbc8:
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return plVar8;
}


// ==== 0011fbf0  Features  size=12

/* Json::Features::Features() */

void __thiscall Json::Features::Features(Features *this)

{
  *(undefined4 *)this = 1;
  return;
}


// ==== 0011fbfc  all  size=8

/* Json::Features::all() */

undefined8 Json::Features::all(void)

{
  return 1;
}


// ==== 0011fc04  strictMode  size=8

/* Json::Features::strictMode() */

undefined8 Json::Features::strictMode(void)

{
  return 0x100;
}


// ==== 0011fc0c  Reader  size=52

/* Json::Reader::Reader() */

void __thiscall Json::Reader::Reader(Reader *this)

{
  memset(this,0,0xb8);
  *(undefined4 *)(this + 0xb8) = 1;
  this[0xbc] = (Reader)0x0;
  return;
}


// ==== 0011fc40  Reader  size=56

/* Json::Reader::Reader(Json::Features const&) */

void __thiscall Json::Reader::Reader(Reader *this,Features *param_1)

{
  undefined4 uVar1;
  
  memset(this,0,0xb8);
  uVar1 = *(undefined4 *)param_1;
  this[0xbc] = (Reader)0x0;
  *(undefined4 *)(this + 0xb8) = uVar1;
  return;
}


// ==== 0011fc78  parse  size=96

/* Json::Reader::parse(std::string const&, Json::Value&, bool) */

void __thiscall Json::Reader::parse(Reader *this,string *param_1,Value *param_2,bool param_3)

{
  Reader *pRVar1;
  ulong uVar2;
  
  std::string::operator=((string *)(this + 0x60),param_1);
  if (((byte)this[0x60] & 1) == 0) {
    pRVar1 = this + 0x61;
    uVar2 = (ulong)((byte)this[0x60] >> 1);
  }
  else {
    uVar2 = *(ulong *)(this + 0x68);
    pRVar1 = *(Reader **)(this + 0x70);
  }
  parse(this,(char *)pRVar1,(char *)(pRVar1 + uVar2),param_2,param_3);
  return;
}


// ==== 0011fcd8  parse  size=380

/* Json::Reader::parse(char const*, char const*, Json::Value&, bool) */

uint __thiscall
Json::Reader::parse(Reader *this,char *param_1,char *param_2,Value *param_3,bool param_4)

{
  Reader *pRVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  string local_88 [16];
  void *local_78;
  Value *local_70;
  char *local_68;
  char *pcStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pRVar1 = this + 0xa0;
  *(char **)(this + 0x78) = param_1;
  *(char **)(this + 0x80) = param_2;
  *(char **)(this + 0x88) = param_1;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  this[0xbc] = (Reader)(this[0xb8] != (Reader)0x0 && param_4);
  std::string::assign((char *)pRVar1);
  std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::clear
            ((__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)
             (this + 0x30));
  while (*(long *)(this + 0x28) != 0) {
    std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
  }
  local_70 = param_3;
  std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back
            ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_70);
  uVar3 = readValue(this);
  skipCommentTokens(this,(Token *)&local_70);
  if (this[0xbc] != (Reader)0x0) {
    if (((byte)*pRVar1 & 1) == 0) {
      if ((byte)*pRVar1 >> 1 == 0) goto LAB_0011fdbc;
    }
    else if (*(long *)(this + 0xa8) == 0) goto LAB_0011fdbc;
    Value::setComment(param_3,pRVar1,2);
  }
LAB_0011fdbc:
  if (((this[0xb9] != (Reader)0x0) && (uVar4 = Value::isArray(param_3), (uVar4 & 1) == 0)) &&
     (uVar4 = Value::isObject(param_3), (uVar4 & 1) == 0)) {
    local_70 = (Value *)CONCAT44(local_70._4_4_,0xd);
    local_68 = param_1;
    pcStack_60 = param_2;
    std::string::string<decltype(nullptr)>
              (local_88,"A valid JSON document must be either an array or an object value.");
    addError(this,local_88,(Token *)&local_70,(char *)0x0);
    if (((byte)local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    uVar3 = 0;
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3 & 1;
}


// ==== 0011fe54  parse  size=156

/* Json::Reader::parse(std::istream&, Json::Value&, bool) */

uint __thiscall Json::Reader::parse(Reader *this,istream *param_1,Value *param_2,bool param_3)

{
  long lVar1;
  uint uVar2;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50[1] = 0;
  local_40 = (void *)0x0;
  local_50[0] = 0;
  std::getline<char,std::char_traits<char>,std::allocator<char>>(param_1,(string *)local_50,-1);
  uVar2 = parse(this,(string *)local_50,param_2,param_3);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011fef0  readValue  size=1260

/* Json::Reader::readValue() */

uint __thiscall Json::Reader::readValue(Reader *this)

{
  Reader RVar1;
  long lVar2;
  uint uVar3;
  Value *this_00;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  Reader *pRVar7;
  Reader *pRVar8;
  undefined4 local_108 [2];
  long local_100;
  long local_f8;
  string local_f0 [16];
  void *local_e0;
  Value aVStack_d8 [40];
  Value aVStack_b0 [40];
  Value aVStack_88 [40];
  Value aVStack_60 [40];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  skipCommentTokens(this,(Token *)local_108);
  if (this[0xbc] != (Reader)0x0) {
    pRVar8 = this + 0xa0;
    RVar1 = *pRVar8;
    if (((byte)RVar1 & 1) == 0) {
      if ((byte)RVar1 >> 1 != 0) {
LAB_0011ff38:
        if (((byte)RVar1 & 1) == 0) {
          pRVar7 = this + 0xa1;
          uVar4 = (ulong)((byte)RVar1 >> 1);
        }
        else {
          pRVar7 = *(Reader **)(this + 0xb0);
          uVar4 = *(ulong *)(this + 0xa8);
        }
        do {
          uVar5 = uVar4;
          if (uVar5 == 0) goto LAB_0011ffa0;
        } while (((byte)pRVar7[uVar5 - 1] < 0x10) &&
                (uVar4 = uVar5 - 1, (1 << (ulong)((byte)pRVar7[uVar5 - 1] & 0x1f) & 0x2400U) != 0));
        if (uVar5 - 1 == 0xffffffffffffffff) {
LAB_0011ffa0:
          if (((byte)RVar1 & 1) == 0) {
            *(undefined2 *)pRVar8 = 0;
          }
          else {
            **(undefined1 **)(this + 0xb0) = 0;
            *(undefined8 *)(this + 0xa8) = 0;
          }
        }
        else {
          std::string::erase((ulong)pRVar8,uVar5);
        }
        uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
        Value::setComment(*(undefined8 *)
                           (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                           (uVar4 & 0x1ff) * 8),pRVar8,0);
        std::string::assign((char *)pRVar8);
      }
    }
    else if (*(long *)(this + 0xa8) != 0) goto LAB_0011ff38;
  }
  switch(local_108[0]) {
  case 1:
    uVar3 = readObject(this,(Token *)local_108);
    goto LAB_0012007c;
  default:
switchD_0012001c_caseD_2:
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                (uVar4 & 0x1ff) * 8),local_100 - *(long *)(this + 0x78));
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                (uVar4 & 0x1ff) * 8),local_f8 - *(long *)(this + 0x78));
    std::string::string<decltype(nullptr)>
              (local_f0,"Syntax error: value, object or array expected.");
    addError(this,local_f0,(Token *)local_108,(char *)0x0);
    if (((byte)local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
    }
    uVar3 = 0;
    goto LAB_001203b0;
  case 3:
    uVar3 = readArray(this,(Token *)local_108);
LAB_0012007c:
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar6 = *(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8));
    local_f8 = *(long *)(this + 0x88);
LAB_00120364:
    Value::setOffsetLimit
              (*(Value **)(lVar6 + (uVar4 & 0x1ff) * 8),local_f8 - *(long *)(this + 0x78));
    break;
  case 5:
    uVar3 = decodeString(this,(Token *)local_108);
    break;
  case 6:
    uVar3 = decodeNumber(this,(Token *)local_108);
    break;
  case 7:
    uVar3 = 1;
    Value::Value(aVStack_60,true);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                      (uVar4 & 0x1ff) * 8),aVStack_60);
    Value::~Value(aVStack_60);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                (uVar4 & 0x1ff) * 8),local_100 - *(long *)(this + 0x78));
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar6 = *(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8));
    goto LAB_00120364;
  case 8:
    Value::Value(aVStack_88,false);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                      (uVar4 & 0x1ff) * 8),aVStack_88);
    this_00 = aVStack_88;
    goto LAB_001200e0;
  case 9:
    Value::Value(aVStack_b0,0);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                      (uVar4 & 0x1ff) * 8),aVStack_b0);
    this_00 = aVStack_b0;
LAB_001200e0:
    Value::~Value(this_00);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                (uVar4 & 0x1ff) * 8),local_100 - *(long *)(this + 0x78));
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar6 = *(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8));
LAB_001201e8:
    Value::setOffsetLimit
              (*(Value **)(lVar6 + (uVar4 & 0x1ff) * 8),local_f8 - *(long *)(this + 0x78));
    uVar3 = 1;
    break;
  case 10:
    if (this[0xba] == (Reader)0x0) goto switchD_0012001c_caseD_2;
    *(long *)(this + 0x88) = *(long *)(this + 0x88) + -1;
    Value::Value(aVStack_d8,0);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                      (uVar4 & 0x1ff) * 8),aVStack_d8);
    Value::~Value(aVStack_d8);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                (uVar4 & 0x1ff) * 8),*(long *)(this + 0x88) + ~*(ulong *)(this + 0x78));
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar6 = *(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8));
    local_f8 = *(long *)(this + 0x88);
    goto LAB_001201e8;
  }
  if (this[0xbc] != (Reader)0x0) {
    *(undefined8 *)(this + 0x90) = *(undefined8 *)(this + 0x88);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    *(undefined8 *)(this + 0x98) =
         *(undefined8 *)
          (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) + (uVar4 & 0x1ff) * 8);
  }
LAB_001203b0:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001203dc  skipCommentTokens  size=84

/* Json::Reader::skipCommentTokens(Json::Reader::Token&) */

void __thiscall Json::Reader::skipCommentTokens(Reader *this,Token *param_1)

{
  if (this[0xb8] != (Reader)0x0) {
    do {
      readToken(this,param_1);
    } while (*(int *)param_1 == 0xc);
    return;
  }
  readToken(this,param_1);
  return;
}


// ==== 00120430  addError  size=148

/* Json::Reader::addError(std::string const&, Json::Reader::Token&, char const*) */

undefined8 __thiscall
Json::Reader::addError(Reader *this,string *param_1,Token *param_2,char *param_3)

{
  long lVar1;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulong local_58 [2];
  void *local_48;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_58[1] = 0;
  local_48 = (void *)0x0;
  local_60 = *(undefined8 *)(param_2 + 0x10);
  uStack_68 = *(undefined8 *)(param_2 + 8);
  local_70 = *(undefined8 *)param_2;
  local_58[0] = 0;
  std::string::operator=((string *)local_58,param_1);
  local_40 = param_3;
  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::push_back
            ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)(this + 0x30)
             ,(ErrorInfo *)&local_70);
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001204c4  currentValue  size=40

/* Json::Reader::currentValue() */

undefined8 __thiscall Json::Reader::currentValue(Reader *this)

{
  ulong uVar1;
  
  uVar1 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  return *(undefined8 *)
          (*(long *)(*(long *)(this + 8) + (uVar1 >> 6 & 0x3fffffffffffff8)) + (uVar1 & 0x1ff) * 8);
}


// ==== 001204ec  readObject  size=920

/* Json::Reader::readObject(Json::Reader::Token&) */

undefined4 __thiscall Json::Reader::readObject(Reader *this,Token *param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  int local_f8 [6];
  Value local_e0 [16];
  undefined1 *local_d0;
  Value *local_c8;
  ulong uStack_c0;
  undefined1 *local_b8;
  int local_b0 [4];
  undefined1 *local_a0;
  Value aVStack_88 [40];
  Value *local_60;
  ulong uStack_58;
  undefined1 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0;
  local_50 = (undefined1 *)0x0;
  local_60 = (Value *)0x0;
  Value::Value(aVStack_88,7);
  uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::operator=(*(Value **)
                    (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                    (uVar3 & 0x1ff) * 8),aVStack_88);
  Value::~Value(aVStack_88);
  uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::setOffsetStart
            (*(Value **)
              (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
              (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
  do {
    do {
      readToken(this,(Token *)local_f8);
      iVar2 = local_f8[0];
    } while (local_f8[0] == 0xc);
    if (local_f8[0] == 2) {
      uVar3 = (ulong)local_60 >> 1 & 0x7f;
      if (((ulong)local_60 & 1) != 0) {
        uVar3 = uStack_58;
      }
      if (uVar3 != 0) {
        std::string::assign((char *)&local_60);
LAB_00120768:
        std::string::string<decltype(nullptr)>
                  ((string *)local_b0,"Missing \'}\' or object member name");
        addError(this,(string *)local_b0,(Token *)local_f8,(char *)0x0);
        recoverFromError(this,2);
        local_b8 = local_a0;
joined_r0x0012079c:
        if (((byte)local_b0[0]._0_1_ & 1) != 0) {
LAB_00120824:
          operator_delete(local_b8);
        }
LAB_00120828:
        uVar4 = 0;
        goto LAB_0012082c;
      }
      break;
    }
    std::string::assign((char *)&local_60);
    if (iVar2 == 6) {
      if (this[0xbb] == (Reader)0x0) goto LAB_00120768;
      Value::Value((Value *)local_b0,0);
      uVar3 = decodeNumber(this,(Token *)local_f8,(Value *)local_b0);
      if ((uVar3 & 1) != 0) {
        Value::asString();
        if (((ulong)local_60 & 1) != 0) {
          *local_50 = 0;
          uStack_58 = 0;
          if (((ulong)local_60 & 1) != 0) {
            operator_delete(local_50);
          }
        }
        uStack_58 = uStack_c0;
        local_60 = local_c8;
        local_50 = local_b8;
        Value::~Value((Value *)local_b0);
        goto LAB_00120674;
      }
      recoverFromError(this,2);
      Value::~Value((Value *)local_b0);
      goto LAB_00120828;
    }
    if (iVar2 != 5) goto LAB_00120768;
    uVar3 = decodeString(this,(Token *)local_f8,(string *)&local_60);
    if ((uVar3 & 1) == 0) {
LAB_00120730:
      recoverFromError(this,2);
      goto LAB_00120828;
    }
LAB_00120674:
    readToken(this,(Token *)local_b0);
    if (local_b0[0] != 0xb) {
      std::string::string<decltype(nullptr)>
                ((string *)&local_c8,"Missing \':\' after object member name");
      addError(this,(string *)&local_c8,(Token *)local_b0,(char *)0x0);
      recoverFromError(this,2);
      if (((ulong)local_c8 & 1) == 0) goto LAB_00120828;
      goto LAB_00120824;
    }
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    local_c8 = (Value *)Value::operator[](*(Value **)
                                           (*(long *)(*(long *)(this + 8) +
                                                     (uVar3 >> 6 & 0x3fffffffffffff8)) +
                                           (uVar3 & 0x1ff) * 8),(string *)&local_60);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_c8);
    uVar3 = readValue(this);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
    if ((uVar3 & 1) == 0) goto LAB_00120730;
    readToken(this,(Token *)&local_c8);
    if ((0xc < (uint)local_c8) || ((1 << (ulong)((uint)local_c8 & 0x1f) & 0x1404U) == 0)) {
      std::string::string<decltype(nullptr)>
                ((string *)local_e0,"Missing \',\' or \'}\' in object declaration");
      addError(this,(string *)local_e0,(Token *)&local_c8,(char *)0x0);
      recoverFromError(this,2);
      local_b8 = local_d0;
      local_b0[0]._0_1_ = local_e0[0];
      goto joined_r0x0012079c;
    }
    while ((uint)local_c8 == 0xc) {
      readToken(this,(Token *)&local_c8);
    }
  } while ((uint)local_c8 != 2);
  uVar4 = 1;
LAB_0012082c:
  if (((ulong)local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00120884  readArray  size=516

/* Json::Reader::readArray(Json::Reader::Token&) */

void __thiscall Json::Reader::readArray(Reader *this,Token *param_1)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  undefined8 uVar4;
  ulong uVar5;
  byte bVar6;
  int iVar7;
  string local_90 [16];
  void *local_80;
  Value *local_78 [3];
  Value aVStack_60 [40];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  Value::Value(aVStack_60,6);
  uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::operator=(*(Value **)
                    (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                    (uVar5 & 0x1ff) * 8),aVStack_60);
  Value::~Value(aVStack_60);
  uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::setOffsetStart
            (*(Value **)
              (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
              (uVar5 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
  pbVar1 = *(byte **)(this + 0x88);
  pbVar3 = pbVar1;
  while (pbVar1 != *(byte **)(this + 0x80)) {
    bVar6 = *pbVar1;
    if ((0x20 < bVar6) || ((1L << ((ulong)bVar6 & 0x3f) & 0x100002600U) == 0)) goto LAB_00120968;
    pbVar1 = pbVar1 + 1;
    *(byte **)(this + 0x88) = pbVar1;
    pbVar3 = *(byte **)(this + 0x80);
  }
  bVar6 = *pbVar3;
LAB_00120968:
  if (bVar6 == 0x5d) {
    readToken(this,(Token *)local_78);
LAB_00120a4c:
    uVar4 = 1;
  }
  else {
    iVar7 = 0;
    do {
      uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
      local_78[0] = (Value *)Value::operator[](*(Value **)
                                                (*(long *)(*(long *)(this + 8) +
                                                          (uVar5 >> 6 & 0x3fffffffffffff8)) +
                                                (uVar5 & 0x1ff) * 8),iVar7);
      std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back
                ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,local_78);
      uVar5 = readValue(this);
      std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
                ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
      if ((uVar5 & 1) == 0) {
        recoverFromError(this,4);
        goto LAB_00120a44;
      }
      iVar7 = iVar7 + 1;
      do {
        readToken(this,(Token *)local_78);
      } while ((int)local_78[0] == 0xc);
      if ((int)local_78[0] == 4) goto LAB_00120a4c;
    } while ((int)local_78[0] == 10);
    std::string::string<decltype(nullptr)>(local_90,"Missing \',\' or \']\' in array declaration");
    addError(this,local_90,(Token *)local_78,(char *)0x0);
    recoverFromError(this,4);
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
LAB_00120a44:
    uVar4 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00120a88  decodeNumber  size=300

/* Json::Reader::decodeNumber(Json::Reader::Token&) */

bool __thiscall Json::Reader::decodeNumber(Reader *this,Token *param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  Value aVStack_88 [40];
  Value aVStack_60 [40];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  Value::Value(aVStack_60,0);
  uVar3 = decodeNumber(this,param_1,aVStack_60);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    Value::Value(aVStack_88,aVStack_60);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                      (uVar3 & 0x1ff) * 8),aVStack_88);
    Value::~Value(aVStack_88);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 0x10) - *(long *)(this + 0x78));
  }
  Value::~Value(aVStack_60);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00120bb4  decodeString  size=300

/* Json::Reader::decodeString(Json::Reader::Token&) */

bool __thiscall Json::Reader::decodeString(Reader *this,Token *param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  Value aVStack_78 [40];
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_50[1] = 0;
  local_40 = (void *)0x0;
  local_50[0] = 0;
  uVar3 = decodeString(this,param_1,(string *)local_50);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    Value::Value(aVStack_78,(string *)local_50);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                      (uVar3 & 0x1ff) * 8),aVStack_78);
    Value::~Value(aVStack_78);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 0x10) - *(long *)(this + 0x78));
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar1;
}


// ==== 00120ce0  readToken  size=680

/* Json::Reader::readToken(Json::Reader::Token&) */

undefined8 __thiscall Json::Reader::readToken(Reader *this,Token *param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  ulong uVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  
  pbVar3 = *(byte **)(this + 0x88);
  while (((pbVar3 != *(byte **)(this + 0x80) && (*pbVar3 < 0x21)) &&
         ((1L << ((ulong)*pbVar3 & 0x3f) & 0x100002600U) != 0))) {
    pbVar3 = pbVar3 + 1;
    *(byte **)(this + 0x88) = pbVar3;
  }
  *(byte **)(param_1 + 8) = pbVar3;
  pbVar3 = *(byte **)(this + 0x88);
  if (pbVar3 == *(byte **)(this + 0x80)) {
LAB_00120eb4:
    *(undefined4 *)param_1 = 0;
    goto LAB_00120f44;
  }
  *(byte **)(this + 0x88) = pbVar3 + 1;
  bVar4 = *pbVar3;
  if (0x5a < bVar4) {
    if (bVar4 < 0x6e) {
      if (bVar4 == 0x5b) {
        uVar7 = 3;
      }
      else {
        if (bVar4 != 0x5d) {
          if (bVar4 == 0x66) {
            *(undefined4 *)param_1 = 8;
            lVar8 = *(long *)(this + 0x88);
            if (3 < *(long *)(this + 0x80) - lVar8) {
              lVar9 = 3;
              do {
                if (lVar9 == -1) {
                  lVar8 = lVar8 + 4;
                  goto LAB_00120f80;
                }
                pcVar1 = (char *)(lVar8 + lVar9);
                pcVar2 = &UNK_00111eb1 + lVar9;
                lVar9 = lVar9 + -1;
              } while (*pcVar1 == *pcVar2);
            }
          }
          goto switchD_00120d78_caseD_23;
        }
        uVar7 = 4;
      }
    }
    else {
      if (bVar4 < 0x7b) {
        if (bVar4 == 0x6e) {
          *(undefined4 *)param_1 = 9;
          lVar8 = *(long *)(this + 0x88);
          if (2 < *(long *)(this + 0x80) - lVar8) {
            lVar9 = 2;
            do {
              if (lVar9 == -1) goto LAB_00120f74;
              pcVar1 = (char *)(lVar8 + lVar9);
              pcVar2 = &UNK_00111e04 + lVar9;
              lVar9 = lVar9 + -1;
            } while (*pcVar1 == *pcVar2);
          }
        }
        else if (bVar4 == 0x74) {
          *(undefined4 *)param_1 = 7;
          lVar8 = *(long *)(this + 0x88);
          if (2 < *(long *)(this + 0x80) - lVar8) {
            lVar9 = 2;
            do {
              if (lVar9 == -1) goto LAB_00120f74;
              pcVar1 = (char *)(lVar8 + lVar9);
              pcVar2 = &UNK_0011159a + lVar9;
              lVar9 = lVar9 + -1;
            } while (*pcVar1 == *pcVar2);
          }
        }
        goto switchD_00120d78_caseD_23;
      }
      if (bVar4 == 0x7d) {
        uVar7 = 2;
      }
      else {
        if (bVar4 != 0x7b) goto switchD_00120d78_caseD_23;
        uVar7 = 1;
      }
    }
    goto LAB_00120f40;
  }
  switch(bVar4) {
  case 0x22:
    *(undefined4 *)param_1 = 5;
    uVar6 = readString(this);
    goto joined_r0x00120eec;
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2e:
    break;
  case 0x2c:
    uVar7 = 10;
    goto LAB_00120f40;
  case 0x2d:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    *(undefined4 *)param_1 = 6;
    pbVar3 = *(byte **)(this + 0x88);
    while ((pbVar3 != *(byte **)(this + 0x80) &&
           ((*pbVar3 - 0x30 < 10 ||
            ((uVar5 = *pbVar3 - 0x2b, uVar5 < 0x3b &&
             ((1L << ((ulong)uVar5 & 0x3f) & 0x40000000400000dU) != 0))))))) {
      pbVar3 = pbVar3 + 1;
      *(byte **)(this + 0x88) = pbVar3;
    }
    goto LAB_00120f44;
  case 0x2f:
    *(undefined4 *)param_1 = 0xc;
    uVar6 = readComment(this);
joined_r0x00120eec:
    if ((uVar6 & 1) != 0) goto LAB_00120f44;
    break;
  case 0x3a:
    uVar7 = 0xb;
    goto LAB_00120f40;
  default:
    if (bVar4 == 0) goto LAB_00120eb4;
  }
switchD_00120d78_caseD_23:
  uVar7 = 0xd;
LAB_00120f40:
  *(undefined4 *)param_1 = uVar7;
LAB_00120f44:
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x88);
  return 1;
LAB_00120f74:
  lVar8 = lVar8 + 3;
LAB_00120f80:
  *(long *)(this + 0x88) = lVar8;
  goto LAB_00120f44;
}


// ==== 00120f88  expectToken  size=176

/* Json::Reader::expectToken(Json::Reader::TokenType, Json::Reader::Token&, char const*) */

void __thiscall Json::Reader::expectToken(Reader *this,int param_2,Token *param_3,char *param_4)

{
  long lVar1;
  undefined8 uVar2;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  readToken(this,param_3);
  if (*(int *)param_3 == param_2) {
    uVar2 = 1;
  }
  else {
    std::string::string<decltype(nullptr)>(local_60,param_4);
    addError(this,local_60,param_3,(char *)0x0);
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
    uVar2 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00121038  skipSpaces  size=68

/* Json::Reader::skipSpaces() */

void __thiscall Json::Reader::skipSpaces(Reader *this)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(this + 0x88);
  while (((pbVar1 != *(byte **)(this + 0x80) && (*pbVar1 < 0x21)) &&
         ((1L << ((ulong)*pbVar1 & 0x3f) & 0x100002600U) != 0))) {
    pbVar1 = pbVar1 + 1;
    *(byte **)(this + 0x88) = pbVar1;
  }
  return;
}


// ==== 0012107c  getNextChar  size=36

/* Json::Reader::getNextChar() */

undefined1 __thiscall Json::Reader::getNextChar(Reader *this)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(this + 0x88);
  if (puVar1 != *(undefined1 **)(this + 0x80)) {
    *(undefined1 **)(this + 0x88) = puVar1 + 1;
    return *puVar1;
  }
  return 0;
}


// ==== 001210a0  readString  size=100

/* Json::Reader::readString() */

bool __thiscall Json::Reader::readString(Reader *this)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar1 = *(char **)(this + 0x80);
  pcVar3 = *(char **)(this + 0x88);
  if (*(char **)(this + 0x88) == pcVar1) {
    cVar2 = '\0';
  }
  else {
    do {
      pcVar4 = pcVar3 + 1;
      *(char **)(this + 0x88) = pcVar4;
      cVar2 = *pcVar3;
      if (cVar2 == '\\') {
        if (pcVar4 == pcVar1) {
          cVar2 = '\\';
          break;
        }
        pcVar4 = pcVar3 + 2;
        *(char **)(this + 0x88) = pcVar4;
      }
      else if (cVar2 == '\"') break;
      pcVar3 = pcVar4;
    } while (pcVar4 != pcVar1);
  }
  return cVar2 == '\"';
}


// ==== 00121104  readComment  size=296

/* Json::Reader::readComment() */

undefined8 __thiscall Json::Reader::readComment(Reader *this)

{
  char cVar1;
  char cVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar4 = *(char **)(this + 0x88);
  if (pcVar4 == *(char **)(this + 0x80)) {
LAB_00121200:
    uVar5 = 0;
  }
  else {
    *(char **)(this + 0x88) = pcVar4 + 1;
    cVar1 = *pcVar4;
    if (cVar1 == '*') {
      uVar3 = readCStyleComment(this);
      if ((uVar3 & 1) == 0) goto LAB_00121200;
    }
    else {
      if (cVar1 != '/') goto LAB_00121200;
      pcVar7 = *(char **)(this + 0x80) + ~(ulong)pcVar4;
      pcVar6 = pcVar4 + 1;
      while (pcVar7 != (char *)0x0) {
        *(char **)(this + 0x88) = pcVar6 + 1;
        cVar2 = *pcVar6;
        if ((cVar2 == '\r') || (pcVar7 = pcVar7 + -1, pcVar6 = pcVar6 + 1, cVar2 == '\n')) break;
      }
    }
    if (this[0xbc] != (Reader)0x0) {
      pcVar7 = *(char **)(this + 0x90);
      pcVar4 = pcVar4 + -1;
      if (pcVar7 == (char *)0x0) {
LAB_00121208:
        uVar5 = 0;
      }
      else {
        if (pcVar7 < pcVar4) {
          do {
            if ((*pcVar7 == '\n') || (*pcVar7 == '\r')) goto LAB_00121208;
            pcVar7 = pcVar7 + 1;
          } while (pcVar4 != pcVar7);
        }
        if ((cVar1 == '*') && (pcVar7 = pcVar4, pcVar4 < *(char **)(this + 0x88))) {
          do {
            uVar5 = 0;
            if ((*pcVar7 == '\n') || (*pcVar7 == '\r')) goto LAB_0012120c;
            pcVar7 = pcVar7 + 1;
          } while (*(char **)(this + 0x88) != pcVar7);
        }
        uVar5 = 1;
      }
LAB_0012120c:
      addComment(this,pcVar4,*(undefined8 *)(this + 0x88),uVar5);
    }
    uVar5 = 1;
  }
  return uVar5;
}


// ==== 0012122c  readNumber  size=84

/* Json::Reader::readNumber() */

void __thiscall Json::Reader::readNumber(Reader *this)

{
  byte *pbVar1;
  uint uVar2;
  
  pbVar1 = *(byte **)(this + 0x88);
  while ((pbVar1 != *(byte **)(this + 0x80) &&
         ((*pbVar1 - 0x30 < 10 ||
          ((uVar2 = *pbVar1 - 0x2b, uVar2 < 0x3b &&
           ((1L << ((ulong)uVar2 & 0x3f) & 0x40000000400000dU) != 0))))))) {
    pbVar1 = pbVar1 + 1;
    *(byte **)(this + 0x88) = pbVar1;
  }
  return;
}


// ==== 00121280  match  size=80

/* Json::Reader::match(char const*, int) */

undefined8 __thiscall Json::Reader::match(Reader *this,char *param_1,int param_2)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar2 = *(long *)(this + 0x88);
  if ((long)param_2 <= *(long *)(this + 0x80) - lVar2) {
    lVar4 = (long)param_2;
    do {
      if (lVar4 == 0) {
        *(long *)(this + 0x88) = lVar2 + param_2;
        return 1;
      }
      pcVar1 = (char *)(lVar2 + -1 + lVar4);
      lVar3 = lVar4 + -1;
      lVar4 = lVar4 + -1;
    } while (*pcVar1 == param_1[lVar3]);
  }
  return 0;
}


// ==== 001212d0  readCStyleComment  size=92

/* Json::Reader::readCStyleComment() */

bool __thiscall Json::Reader::readCStyleComment(Reader *this)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = *(char **)(this + 0x80);
  pcVar1 = *(char **)(this + 0x88);
  if (*(char **)(this + 0x88) != pcVar2) {
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
      *(char **)(this + 0x88) = pcVar1;
      if ((*pcVar3 == '*') && (*pcVar1 == '/')) break;
    } while (pcVar2 != pcVar1);
    if (pcVar2 != pcVar1) {
      *(char **)(this + 0x88) = pcVar3 + 2;
      return *pcVar1 == '/';
    }
  }
  return false;
}


// ==== 0012132c  readCppStyleComment  size=56

/* Json::Reader::readCppStyleComment() */

undefined8 __thiscall Json::Reader::readCppStyleComment(Reader *this)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  
  lVar2 = *(long *)(this + 0x80) - (long)*(char **)(this + 0x88);
  pcVar3 = *(char **)(this + 0x88);
  while( true ) {
    if (lVar2 == 0) {
      return 1;
    }
    *(char **)(this + 0x88) = pcVar3 + 1;
    cVar1 = *pcVar3;
    if (cVar1 == '\r') break;
    lVar2 = lVar2 + -1;
    pcVar3 = pcVar3 + 1;
    if (cVar1 == '\n') {
      return 1;
    }
  }
  return 1;
}


// ==== 00121364  addComment  size=392

/* Json::Reader::addComment(char const*, char const*, Json::CommentPlacement) */

void __thiscall
Json::Reader::addComment(Reader *this,undefined1 *param_1,undefined1 *param_2,int param_4)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong local_60;
  ulong local_58;
  undefined1 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_4 == 1) {
    uVar5 = *(undefined8 *)(this + 0x98);
    uVar7 = (long)param_2 - (long)param_1;
    local_58 = 0;
    local_50 = (undefined1 *)0x0;
    local_60 = 0;
    if (0xffffffffffffffef < uVar7) {
LAB_001214e0:
      local_50 = (undefined1 *)0x0;
      local_58 = 0;
      local_60 = 0;
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar7 < 0x17) {
      local_60 = (ulong)(byte)((int)uVar7 << 1);
      puVar2 = (undefined1 *)((ulong)&local_60 | 1);
    }
    else {
      uVar6 = uVar7 + 0x10 & 0xfffffffffffffff0;
      puVar2 = (undefined1 *)operator_new(uVar6);
      local_60 = uVar6 | 1;
      local_58 = uVar7;
      local_50 = puVar2;
    }
    puVar3 = puVar2;
    if (param_1 != param_2) {
      do {
        puVar4 = param_1 + 1;
        puVar2 = puVar3 + 1;
        *puVar3 = *param_1;
        puVar3 = puVar2;
        param_1 = puVar4;
      } while (param_2 != puVar4);
    }
    *puVar2 = 0;
    Value::setComment(uVar5,&local_60,1);
  }
  else {
    uVar7 = (long)param_2 - (long)param_1;
    local_58 = 0;
    local_50 = (undefined1 *)0x0;
    local_60 = 0;
    if (0xffffffffffffffef < uVar7) goto LAB_001214e0;
    if (uVar7 < 0x17) {
      uVar6 = 0;
      local_60 = (ulong)(byte)((int)uVar7 << 1);
      puVar2 = (undefined1 *)((ulong)&local_60 | 1);
    }
    else {
      uVar6 = uVar7 + 0x10 & 0xfffffffffffffff0;
      puVar2 = (undefined1 *)operator_new(uVar6);
      uVar6 = uVar6 | 1;
      local_60 = uVar6;
      local_58 = uVar7;
      local_50 = puVar2;
    }
    puVar3 = puVar2;
    if (param_1 != param_2) {
      do {
        puVar4 = param_1 + 1;
        puVar2 = puVar3 + 1;
        *puVar3 = *param_1;
        puVar3 = puVar2;
        param_1 = puVar4;
      } while (param_2 != puVar4);
    }
    *puVar2 = 0;
    puVar2 = (undefined1 *)((ulong)&local_60 | 1);
    if ((uVar6 & 1) != 0) {
      puVar2 = local_50;
    }
    std::string::append((char *)(this + 0xa0),(ulong)puVar2);
  }
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001214ec  decodeString  size=892

/* Json::Reader::decodeString(Json::Reader::Token&, std::string&) */

void __thiscall Json::Reader::decodeString(Reader *this,Token *param_1,string *param_2)

{
  char *pcVar1;
  uint uVar2;
  undefined1 *puVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  ulong uVar7;
  undefined8 uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint local_7c;
  char *local_78;
  ulong local_70 [2];
  undefined1 *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  std::string::reserve((ulong)param_2);
  pcVar9 = (char *)(*(long *)(param_1 + 8) + 1);
  pcVar10 = (char *)(*(long *)(param_1 + 0x10) + -1);
  local_78 = pcVar9;
  if (pcVar9 != pcVar10) {
    puVar12 = (undefined1 *)((ulong)local_70 | 1);
    do {
      local_78 = pcVar9 + 1;
      if (*pcVar9 != '\\') {
        if (*pcVar9 != '\"') goto LAB_00121578;
        break;
      }
      if (local_78 == pcVar10) {
        std::string::string<decltype(nullptr)>((string *)local_70,"Empty escape sequence in string")
        ;
LAB_00121820:
        addError(this,(string *)local_70,param_1,pcVar10);
        if ((local_70[0] & 1) != 0) {
          operator_delete(local_60);
        }
LAB_00121834:
        uVar8 = 0;
        goto LAB_00121838;
      }
      pcVar1 = pcVar9 + 2;
      bVar4 = pcVar9[1];
      local_78 = pcVar1;
      if (bVar4 < 0x62) {
        if (((bVar4 != 0x22) && (bVar4 != 0x2f)) && (bVar4 != 0x5c)) goto switchD_001215e4_caseD_6f;
        goto LAB_00121578;
      }
      switch(bVar4) {
      case 0x6e:
        break;
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x73:
switchD_001215e4_caseD_6f:
        std::string::string<decltype(nullptr)>((string *)local_70,"Bad escape sequence in string");
        pcVar10 = pcVar1;
        goto LAB_00121820;
      case 0x72:
        break;
      case 0x74:
        break;
      case 0x75:
        uVar7 = decodeUnicodeCodePoint(this,param_1,&local_78,pcVar10,&local_7c);
        uVar11 = local_7c;
        if ((uVar7 & 1) == 0) goto LAB_00121834;
        local_70[0] = 0;
        local_70[1] = 0;
        local_60 = (undefined1 *)0x0;
        if (local_7c < 0x80) {
          std::string::resize((ulong)local_70,'\x01');
          bVar6 = (local_70[0] & 1) == 0;
LAB_0012178c:
          puVar3 = puVar12;
          if (!bVar6) {
            puVar3 = local_60;
          }
          *puVar3 = (char)uVar11;
        }
        else {
          bVar4 = (byte)local_7c;
          if (local_7c < 0x800) {
            std::string::resize((ulong)local_70,'\x02');
            bVar6 = (local_70[0] & 1) == 0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            uVar11 = uVar11 >> 6 & 0x1f | 0xffffffc0;
            puVar3[1] = bVar4 & 0x3f | 0x80;
            goto LAB_0012178c;
          }
          if (local_7c >> 0x10 == 0) {
            std::string::resize((ulong)local_70,'\x03');
            bVar6 = (local_70[0] & 1) == 0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[2] = bVar4 & 0x3f | 0x80;
            uVar2 = uVar11 >> 6;
            uVar11 = uVar11 >> 0xc & 0xf | 0xffffffe0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[1] = (byte)uVar2 & 0x3f | 0x80;
            goto LAB_0012178c;
          }
          if (local_7c >> 0x10 < 0x11) {
            std::string::resize((ulong)local_70,'\x04');
            bVar6 = (local_70[0] & 1) == 0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[3] = bVar4 & 0x3f | 0x80;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[2] = (byte)(uVar11 >> 6) & 0x3f | 0x80;
            uVar2 = uVar11 >> 0xc;
            uVar11 = uVar11 >> 0x12 & 7 | 0xfffffff0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[1] = (byte)uVar2 & 0x3f | 0x80;
            goto LAB_0012178c;
          }
        }
        puVar3 = puVar12;
        if ((local_70[0] & 1) != 0) {
          puVar3 = local_60;
        }
        std::string::append((char *)param_2,(ulong)puVar3);
        pcVar9 = local_78;
        if ((local_70[0] & 1) != 0) {
          operator_delete(local_60);
          pcVar9 = local_78;
        }
        goto LAB_00121580;
      default:
        if ((bVar4 != 0x62) && (bVar4 != 0x66)) goto switchD_001215e4_caseD_6f;
      }
LAB_00121578:
      pcVar9 = local_78;
      std::string::push_back((char)param_2);
LAB_00121580:
    } while (pcVar9 != pcVar10);
  }
  uVar8 = 1;
LAB_00121838:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


// ==== 00121868  recoverFromError  size=96

/* Json::Reader::recoverFromError(Json::Reader::TokenType) */

undefined8 __thiscall Json::Reader::recoverFromError(Reader *this,int param_2)

{
  undefined8 uVar1;
  int local_48 [6];
  
  uVar1 = *(undefined8 *)(this + 0x58);
  do {
    readToken(this,(Token *)local_48);
    if (local_48[0] == param_2) break;
  } while (local_48[0] != 0);
  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::resize
            ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)(this + 0x30)
             ,(long)(int)uVar1);
  return 0;
}


// ==== 001218c8  decodeNumber  size=812

/* Json::Reader::decodeNumber(Json::Reader::Token&, Json::Value&) */

ulong __thiscall Json::Reader::decodeNumber(Reader *this,Token *param_1,Value *param_2)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  byte *pbVar6;
  Value *this_00;
  ulong *puVar7;
  ulonglong uVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  byte *pbVar12;
  Value aVStack_120 [40];
  Value aVStack_f8 [40];
  Value aVStack_d0 [40];
  ulong local_a8;
  ulong local_a0;
  byte *local_98;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  this_00 = aVStack_120;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  pbVar12 = *(byte **)(param_1 + 8);
  pbVar1 = *(byte **)(param_1 + 0x10);
  if (pbVar12 != pbVar1) {
    lVar9 = 0;
    bVar4 = false;
    do {
      if (bVar4) {
LAB_00121940:
        bVar4 = true;
      }
      else {
        uVar2 = pbVar12[lVar9] - 0x2b;
        if (uVar2 < 0x3b) {
          if ((1L << ((ulong)uVar2 & 0x3f) & 0x400000004000009U) != 0) goto LAB_00121940;
          if ((ulong)uVar2 != 2) goto LAB_00121968;
          bVar4 = lVar9 != 0;
        }
        else {
LAB_00121968:
          bVar4 = false;
        }
      }
      lVar9 = lVar9 + 1;
    } while ((long)pbVar1 - (long)pbVar12 != lVar9);
    if (bVar4) {
LAB_00121974:
      uVar5 = decodeDouble(this,param_1,param_2);
      if (*(long *)(lVar3 + 0x28) == local_58) {
        return (ulong)((uint)uVar5 & 1);
      }
      goto LAB_00121be8;
    }
  }
  uVar5 = *(ulong *)PTR_maxLargestUInt_0012ee78;
  pbVar6 = pbVar12;
  if (*pbVar12 == 0x2d) {
    uVar5 = -*(long *)PTR_minLargestInt_0012ee70;
    pbVar6 = pbVar12 + 1;
  }
  if (pbVar6 < pbVar1) {
    uVar8 = 0;
LAB_001219f4:
    pbVar10 = pbVar6 + 1;
    uVar2 = *pbVar6 - 0x30;
    if (9 < uVar2) {
      uVar5 = (long)pbVar1 - (long)pbVar12;
      local_a0 = 0;
      local_98 = (byte *)0x0;
      local_a8 = 0;
      if (0xffffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar5 < 0x17) {
        local_a8 = (ulong)(byte)((int)uVar5 << 1);
        pbVar6 = (byte *)((ulong)&local_a8 | 1);
      }
      else {
        uVar11 = uVar5 + 0x10 & 0xfffffffffffffff0;
        pbVar6 = (byte *)operator_new(uVar11);
        local_a8 = uVar11 | 1;
        local_98 = pbVar6;
        local_a0 = uVar5;
      }
      for (; pbVar12 != pbVar1; pbVar12 = pbVar12 + 1) {
        *pbVar6 = *pbVar12;
        pbVar6 = pbVar6 + 1;
      }
      *pbVar6 = 0;
      puVar7 = (ulong *)std::string::insert((ulong)&local_a8,(char *)0x0);
      uStack_88 = puVar7[1];
      local_90 = *puVar7;
      local_80 = (void *)puVar7[2];
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7 = (ulong *)std::string::append((char *)&local_90);
      uStack_68 = puVar7[1];
      local_70 = *puVar7;
      local_60 = (void *)puVar7[2];
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      addError(this,(string *)&local_70,param_1,(char *)0x0);
      if ((local_70 & 1) != 0) {
        operator_delete(local_60);
      }
      if ((local_90 & 1) != 0) {
        operator_delete(local_80);
      }
      if ((local_a8 & 1) != 0) {
        operator_delete(local_98);
      }
      uVar5 = 0;
      goto LAB_00121bbc;
    }
    if ((uVar8 < uVar5 / 10) ||
       (((pbVar1 + -1 == pbVar6 && (uVar8 <= uVar5 / 10)) && ((ulong)uVar2 <= uVar5 % 10))))
    goto LAB_00121a24;
    goto LAB_00121974;
  }
  uVar8 = 0;
LAB_00121a3c:
  if (*pbVar12 == 0x2d) {
    Value::Value(aVStack_d0,-uVar8);
    Value::operator=(param_2,aVStack_d0);
    this_00 = aVStack_d0;
  }
  else if ((ulong)(long)*(int *)PTR_maxInt_0012ee80 < uVar8) {
    Value::Value(aVStack_120,uVar8);
    Value::operator=(param_2,aVStack_120);
  }
  else {
    Value::Value(aVStack_f8,uVar8);
    Value::operator=(param_2,aVStack_f8);
    this_00 = aVStack_f8;
  }
  Value::~Value(this_00);
  uVar5 = 1;
LAB_00121bbc:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return uVar5;
  }
LAB_00121be8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
LAB_00121a24:
  uVar8 = (ulong)uVar2 + uVar8 * 10;
  pbVar6 = pbVar10;
  if (pbVar1 <= pbVar10) goto LAB_00121a3c;
  goto LAB_001219f4;
}


// ==== 00121bf4  addErrorAndRecover  size=56

/* Json::Reader::addErrorAndRecover(std::string const&, Json::Reader::Token&,
   Json::Reader::TokenType) */

undefined8 __thiscall
Json::Reader::addErrorAndRecover(Reader *this,string *param_1,Token *param_2,undefined4 param_4)

{
  addError(this,param_1,param_2,(char *)0x0);
  recoverFromError(this,param_4);
  return 0;
}


// ==== 00121c2c  decodeDouble  size=720

/* Json::Reader::decodeDouble(Json::Reader::Token&, Json::Value&) */

void __thiscall Json::Reader::decodeDouble(Reader *this,Token *param_1,Value *param_2)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong *puVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  undefined4 local_e4;
  Value aVStack_e0 [40];
  ulong local_b8;
  ulong local_b0;
  char *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  double local_88;
  ulong local_80;
  ulong uStack_78;
  char *local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_88 = 0.0;
  pcVar8 = *(char **)(param_1 + 8);
  pcVar1 = *(char **)(param_1 + 0x10);
  uVar9 = (long)pcVar1 - (long)pcVar8;
  iVar3 = (int)uVar9;
  if (iVar3 < 0) {
    std::string::string<decltype(nullptr)>((string *)&local_80,"Unable to parse token length");
    addError(this,(string *)&local_80,param_1,(char *)0x0);
    pcVar8 = local_70;
    uVar9 = local_80;
  }
  else {
    local_e4 = 0x666c25;
    if (iVar3 < 0x21) {
      __memcpy_chk(&local_80,pcVar8,(long)iVar3,0x21);
      *(undefined1 *)((long)&local_80 + (long)iVar3) = 0;
      iVar3 = sscanf((char *)&local_80,(char *)&local_e4,&local_88);
    }
    else {
      uStack_78 = 0;
      local_70 = (char *)0x0;
      local_80 = 0;
      if (0xffffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar9 < 0x17) {
        local_80 = (ulong)(byte)(iVar3 << 1);
        pcVar5 = (char *)((ulong)&local_80 | 1);
        uVar9 = 0;
      }
      else {
        uVar7 = uVar9 + 0x10 & 0xfffffffffffffff0;
        pcVar5 = (char *)operator_new(uVar7);
        local_80 = uVar7 | 1;
        local_70 = pcVar5;
        uStack_78 = uVar9;
        uVar9 = local_80;
      }
      for (; pcVar8 != pcVar1; pcVar8 = pcVar8 + 1) {
        *pcVar5 = *pcVar8;
        pcVar5 = pcVar5 + 1;
      }
      *pcVar5 = '\0';
      pcVar8 = (char *)((ulong)&local_80 | 1);
      if ((uVar9 & 1) != 0) {
        pcVar8 = local_70;
      }
      iVar3 = sscanf(pcVar8,(char *)&local_e4,&local_88);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
    }
    if (iVar3 == 1) {
      Value::Value(aVStack_e0,local_88);
      Value::operator=(param_2,aVStack_e0);
      Value::~Value(aVStack_e0);
      uVar4 = 1;
      goto LAB_00121ebc;
    }
    pcVar8 = *(char **)(param_1 + 8);
    pcVar1 = *(char **)(param_1 + 0x10);
    local_b0 = 0;
    local_a8 = (char *)0x0;
    local_b8 = 0;
    uVar9 = (long)pcVar1 - (long)pcVar8;
    if (0xffffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar9 < 0x17) {
      local_b8 = (ulong)(byte)((int)uVar9 << 1);
      pcVar5 = (char *)((ulong)&local_b8 | 1);
    }
    else {
      uVar7 = uVar9 + 0x10 & 0xfffffffffffffff0;
      pcVar5 = (char *)operator_new(uVar7);
      local_b8 = uVar7 | 1;
      local_a8 = pcVar5;
      local_b0 = uVar9;
    }
    for (; pcVar8 != pcVar1; pcVar8 = pcVar8 + 1) {
      *pcVar5 = *pcVar8;
      pcVar5 = pcVar5 + 1;
    }
    *pcVar5 = '\0';
    puVar6 = (ulong *)std::string::insert((ulong)&local_b8,(char *)0x0);
    uStack_98 = puVar6[1];
    local_a0 = *puVar6;
    local_90 = (void *)puVar6[2];
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6 = (ulong *)std::string::append((char *)&local_a0);
    uStack_78 = puVar6[1];
    local_80 = *puVar6;
    local_70 = (char *)puVar6[2];
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    addError(this,(string *)&local_80,param_1,(char *)0x0);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    pcVar8 = local_a8;
    uVar9 = local_b8;
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
      pcVar8 = local_a8;
      uVar9 = local_b8;
    }
  }
  if ((uVar9 & 1) != 0) {
    operator_delete(pcVar8);
  }
  uVar4 = 0;
LAB_00121ebc:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00121efc  decodeDouble  size=300

/* Json::Reader::decodeDouble(Json::Reader::Token&) */

bool __thiscall Json::Reader::decodeDouble(Reader *this,Token *param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  Value aVStack_88 [40];
  Value aVStack_60 [40];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  Value::Value(aVStack_60,0);
  uVar3 = decodeDouble(this,param_1,aVStack_60);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    Value::Value(aVStack_88,aVStack_60);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                      (uVar3 & 0x1ff) * 8),aVStack_88);
    Value::~Value(aVStack_88);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 0x10) - *(long *)(this + 0x78));
  }
  Value::~Value(aVStack_60);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122028  decodeUnicodeCodePoint  size=308

/* Json::Reader::decodeUnicodeCodePoint(Json::Reader::Token&, char const*&, char const*, unsigned
   int&) */

void __thiscall
Json::Reader::decodeUnicodeCodePoint
          (Reader *this,Token *param_1,char **param_2,char *param_3,uint *param_4)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  char *pcVar4;
  uint local_64;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,param_4);
  if ((uVar2 & 1) != 0) {
    if (*param_4 >> 10 != 0x36) {
LAB_001220f0:
      uVar3 = 1;
      goto LAB_00122130;
    }
    pcVar4 = *param_2;
    if ((long)param_3 - (long)pcVar4 < 6) {
      pcVar4 = "additional six characters expected to parse unicode surrogate pair.";
    }
    else {
      *param_2 = pcVar4 + 1;
      if ((*pcVar4 == '\\') && (*param_2 = pcVar4 + 2, pcVar4[1] == 'u')) {
        uVar2 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,&local_64);
        if ((uVar2 & 1) == 0) goto LAB_0012212c;
        *param_4 = (local_64 & 0x3ff | (*param_4 & 0x3ff) << 10) + 0x10000;
        goto LAB_001220f0;
      }
      pcVar4 = "expecting another \\u token to begin the second half of a unicode surrogate pair";
    }
    std::string::string<decltype(nullptr)>(local_60,pcVar4);
    addError(this,local_60,param_1,*param_2);
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
LAB_0012212c:
  uVar3 = 0;
LAB_00122130:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0012215c  decodeUnicodeEscapeSequence  size=352

/* Json::Reader::decodeUnicodeEscapeSequence(Json::Reader::Token&, char const*&, char const*,
   unsigned int&) */

undefined8 __thiscall
Json::Reader::decodeUnicodeEscapeSequence
          (Reader *this,Token *param_1,char **param_2,char *param_3,uint *param_4)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((long)param_3 - (long)*param_2 < 4) {
    std::string::string<decltype(nullptr)>
              (local_50,"Bad unicode escape sequence in string: four digits expected.");
    addError(this,local_50,param_1,*param_2);
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    if (*(long *)(lVar3 + 0x28) != local_38) {
LAB_001222b8:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar4 = 0;
  }
  else {
    iVar5 = 4;
    *param_4 = 0;
    do {
      pbVar6 = (byte *)*param_2;
      *param_2 = (char *)(pbVar6 + 1);
      bVar2 = *pbVar6;
      uVar1 = *param_4;
      *param_4 = uVar1 * 0x10;
      if (bVar2 - 0x30 < 10) {
        iVar7 = -0x30;
      }
      else if (bVar2 - 0x61 < 6) {
        iVar7 = -0x57;
      }
      else {
        if (5 < bVar2 - 0x41) {
          std::string::string<decltype(nullptr)>
                    (local_50,"Bad unicode escape sequence in string: hexadecimal digit expected.");
          addError(this,local_50,param_1,*param_2);
          if (((byte)local_50[0] & 1) != 0) {
            operator_delete(local_40);
          }
          uVar4 = 0;
          goto LAB_00122294;
        }
        iVar7 = -0x37;
      }
      iVar5 = iVar5 + -1;
      *param_4 = uVar1 * 0x10 + (uint)bVar2 + iVar7;
    } while (iVar5 != 0);
    uVar4 = 1;
LAB_00122294:
    if (*(long *)(lVar3 + 0x28) != local_38) goto LAB_001222b8;
  }
  return uVar4;
}


// ==== 001222bc  push_back  size=212

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::push_back(Json::Reader::ErrorInfo const&) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::push_back
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          ErrorInfo *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  lVar2 = *(long *)(this + 8);
  lVar3 = *(long *)(this + 0x10);
  uVar1 = 0;
  if (lVar3 - lVar2 != 0) {
    uVar1 = (lVar3 - lVar2 >> 3) * 0x49 - 1;
  }
  uVar4 = *(long *)(this + 0x28) + *(long *)(this + 0x20);
  if (uVar1 == uVar4) {
    __add_back_capacity(this);
    lVar2 = *(long *)(this + 8);
    lVar3 = *(long *)(this + 0x10);
    uVar4 = *(long *)(this + 0x20) + *(long *)(this + 0x28);
  }
  if (lVar3 == lVar2) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    puVar5 = (undefined8 *)(*(long *)(lVar2 + (uVar4 / 0x49) * 8) + (uVar4 % 0x49) * 0x38);
  }
  uVar7 = *(undefined8 *)(param_1 + 8);
  uVar6 = *(undefined8 *)param_1;
  puVar5[2] = *(undefined8 *)(param_1 + 0x10);
  puVar5[1] = uVar7;
  *puVar5 = uVar6;
  std::string::string((string *)(puVar5 + 3),(string *)(param_1 + 0x18));
  puVar5[6] = *(undefined8 *)(param_1 + 0x30);
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  return;
}


// ==== 00122390  resize  size=196

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo> >::resize(unsigned
   long) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::resize
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          ulong param_1)

{
  long lVar1;
  ulong uVar2;
  long *local_38;
  long lStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = *(ulong *)(this + 0x28);
  if (uVar2 < param_1) {
    __append(this,param_1 - uVar2);
  }
  else if (param_1 < uVar2) {
    local_38 = (long *)(*(long *)(this + 8) + (*(ulong *)(this + 0x20) / 0x49) * 8);
    if (*(long *)(this + 0x10) == *(long *)(this + 8)) {
      lStack_30 = 0;
    }
    else {
      lStack_30 = *local_38 + (*(ulong *)(this + 0x20) % 0x49) * 0x38;
    }
    __deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
    ::operator+=((__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
                  *)&local_38,param_1);
    __erase_to_end(this,local_38,lStack_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122454  getLocationLineAndColumn  size=136

/* Json::Reader::getLocationLineAndColumn(char const*, int&, int&) const */

void __thiscall
Json::Reader::getLocationLineAndColumn(Reader *this,char *param_1,int *param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar5 = *(char **)(this + 0x78);
  *param_2 = 0;
  if (pcVar5 < param_1) {
    iVar2 = 0;
    pcVar6 = pcVar5;
    do {
      iVar3 = (int)pcVar5;
      if (pcVar6 == *(char **)(this + 0x80)) break;
      pcVar4 = pcVar6 + 1;
      pcVar1 = pcVar4;
      if (*pcVar6 == '\n') {
LAB_001224a0:
        pcVar5 = pcVar1;
        iVar2 = iVar2 + 1;
        *param_2 = iVar2;
        pcVar4 = pcVar5;
      }
      else if (*pcVar6 == '\r') {
        pcVar1 = pcVar6 + 2;
        if (pcVar6[1] != '\n') {
          pcVar1 = pcVar4;
        }
        goto LAB_001224a0;
      }
      iVar3 = (int)pcVar5;
      pcVar6 = pcVar4;
    } while (pcVar4 < param_1);
  }
  else {
    iVar3 = (int)pcVar5;
  }
  *param_3 = ((int)param_1 - iVar3) + 1;
  *param_2 = *param_2 + 1;
  return;
}


// ==== 001224dc  getLocationLineAndColumn  size=104

/* Json::Reader::getLocationLineAndColumn(char const*) const */

void Json::Reader::getLocationLineAndColumn(char *param_1)

{
  long lVar1;
  char *in_x1;
  ulong extraout_x1;
  int *piVar2;
  string *in_x8;
  int local_64;
  int iStack_60;
  char acStack_5c [52];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  piVar2 = &iStack_60;
  getLocationLineAndColumn((Reader *)param_1,in_x1,piVar2,&local_64);
  snprintf(acStack_5c,extraout_x1,(char *)piVar2);
  std::string::string<decltype(nullptr)>(in_x8,acStack_5c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122544  snprintf  size=156

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,ulong param_2,char *param_3,...)

{
  long lVar1;
  int iVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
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
  local_90 = in_x4;
  uStack_88 = in_x5;
  local_80 = in_x6;
  uStack_78 = in_x7;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x33,"Line %d, Column %d",&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 001225e0  getFormatedErrorMessages  size=4

/* Json::Reader::getFormatedErrorMessages() const */

void Json::Reader::getFormatedErrorMessages(void)

{
  (*(code *)PTR_getFormattedErrorMessages_0012f0c0)();
  return;
}


// ==== 001225e4  getFormattedErrorMessages  size=812

/* Json::Reader::getFormattedErrorMessages() const */

void Json::Reader::getFormattedErrorMessages(void)

{
  long lVar1;
  void *pvVar2;
  char *in_x0;
  ulong *puVar3;
  char *in_x8;
  long lVar4;
  ulong uVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  long *plVar9;
  byte local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  in_x8[0] = '\0';
  in_x8[1] = '\0';
  in_x8[2] = '\0';
  in_x8[3] = '\0';
  in_x8[4] = '\0';
  in_x8[5] = '\0';
  in_x8[6] = '\0';
  in_x8[7] = '\0';
  in_x8[8] = '\0';
  in_x8[9] = '\0';
  in_x8[10] = '\0';
  in_x8[0xb] = '\0';
  in_x8[0xc] = '\0';
  in_x8[0xd] = '\0';
  in_x8[0xe] = '\0';
  in_x8[0xf] = '\0';
  in_x8[0x10] = '\0';
  in_x8[0x11] = '\0';
  in_x8[0x12] = '\0';
  in_x8[0x13] = '\0';
  in_x8[0x14] = '\0';
  in_x8[0x15] = '\0';
  in_x8[0x16] = '\0';
  in_x8[0x17] = '\0';
  uVar5 = *(ulong *)(in_x0 + 0x50);
  lVar4 = *(long *)(in_x0 + 0x38);
  lVar6 = *(long *)(in_x0 + 0x40);
  plVar9 = (long *)(lVar4 + (uVar5 / 0x49) * 8);
  if (lVar6 == lVar4) {
    lVar8 = 0;
  }
  else {
    lVar8 = *plVar9 + (uVar5 % 0x49) * 0x38;
  }
  pvVar7 = (void *)((ulong)&local_80 | 1);
  while( true ) {
    if (lVar6 == lVar4) {
      lVar4 = 0;
    }
    else {
      lVar4 = *(long *)(lVar4 + ((uVar5 + *(long *)(in_x0 + 0x58)) / 0x49) * 8) +
              ((uVar5 + *(long *)(in_x0 + 0x58)) % 0x49) * 0x38;
    }
    if (lVar8 == lVar4) break;
    getLocationLineAndColumn(in_x0);
    puVar3 = (ulong *)std::string::insert((ulong)local_b8,(char *)0x0);
    uStack_98 = puVar3[1];
    local_a0 = *puVar3;
    local_90 = (void *)puVar3[2];
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3 = (ulong *)std::string::append((char *)&local_a0);
    uStack_78 = puVar3[1];
    local_80 = *puVar3;
    local_70 = (void *)puVar3[2];
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    pvVar2 = pvVar7;
    if ((local_80 & 1) != 0) {
      pvVar2 = local_70;
    }
    std::string::append(in_x8,(ulong)pvVar2);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_b8[0] & 1) != 0) {
      operator_delete(local_a8);
    }
    std::operator+("  ",(string *)(lVar8 + 0x18));
    puVar3 = (ulong *)std::string::append((char *)&local_a0);
    uStack_78 = puVar3[1];
    local_80 = *puVar3;
    local_70 = (void *)puVar3[2];
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    pvVar2 = pvVar7;
    if ((local_80 & 1) != 0) {
      pvVar2 = local_70;
    }
    std::string::append(in_x8,(ulong)pvVar2);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if (*(long *)(lVar8 + 0x30) != 0) {
      getLocationLineAndColumn(in_x0);
      puVar3 = (ulong *)std::string::insert((ulong)local_b8,(char *)0x0);
      uStack_98 = puVar3[1];
      local_a0 = *puVar3;
      local_90 = (void *)puVar3[2];
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3 = (ulong *)std::string::append((char *)&local_a0);
      uStack_78 = puVar3[1];
      local_80 = *puVar3;
      local_70 = (void *)puVar3[2];
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      pvVar2 = pvVar7;
      if ((local_80 & 1) != 0) {
        pvVar2 = local_70;
      }
      std::string::append(in_x8,(ulong)pvVar2);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if ((local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
    }
    lVar8 = lVar8 + 0x38;
    if (lVar8 - *plVar9 == 0xff8) {
      plVar9 = plVar9 + 1;
      lVar8 = *plVar9;
    }
    uVar5 = *(ulong *)(in_x0 + 0x50);
    lVar4 = *(long *)(in_x0 + 0x38);
    lVar6 = *(long *)(in_x0 + 0x40);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00122910  getStructuredErrors  size=408

/* Json::Reader::getStructuredErrors() const */

void Json::Reader::getStructuredErrors(void)

{
  long *plVar1;
  long lVar2;
  long in_x0;
  vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>> *in_x8;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long local_90;
  long lStack_88;
  ulong local_80 [2];
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  uVar4 = *(ulong *)(in_x0 + 0x50);
  lVar3 = *(long *)(in_x0 + 0x38);
  lVar5 = *(long *)(in_x0 + 0x40);
  plVar6 = (long *)(lVar3 + (uVar4 / 0x49) * 8);
  if (lVar5 == lVar3) {
    lVar7 = 0;
  }
  else {
    lVar7 = *plVar6 + (uVar4 % 0x49) * 0x38;
  }
  while( true ) {
    if (lVar5 == lVar3) {
      lVar3 = 0;
    }
    else {
      uVar4 = uVar4 + *(long *)(in_x0 + 0x58);
      lVar3 = *(long *)(lVar3 + (uVar4 / 0x49) * 8) + (uVar4 % 0x49) * 0x38;
    }
    if (lVar7 == lVar3) break;
    local_80[0] = 0;
    local_80[1] = 0;
    local_70 = (void *)0x0;
    local_90 = *(long *)(lVar7 + 8) - *(long *)(in_x0 + 0x78);
    lStack_88 = *(long *)(lVar7 + 0x10) - *(long *)(in_x0 + 0x78);
    std::string::operator=((string *)local_80,(string *)(lVar7 + 0x18));
    plVar1 = *(long **)(in_x8 + 8);
    if (plVar1 == *(long **)(in_x8 + 0x10)) {
      std::vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>>::
      __push_back_slow_path<Json::Reader::StructuredError_const&>
                (in_x8,(StructuredError *)&local_90);
    }
    else {
      plVar1[1] = lStack_88;
      *plVar1 = local_90;
      std::string::string((string *)(plVar1 + 2),(string *)local_80);
      *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 0x28;
    }
    if ((local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    lVar7 = lVar7 + 0x38;
    if (lVar7 - *plVar6 == 0xff8) {
      plVar6 = plVar6 + 1;
      lVar7 = *plVar6;
    }
    uVar4 = *(ulong *)(in_x0 + 0x50);
    lVar3 = *(long *)(in_x0 + 0x38);
    lVar5 = *(long *)(in_x0 + 0x40);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122aa8  pushError  size=244

/* Json::Reader::pushError(Json::Value const&, std::string const&) */

void __thiscall Json::Reader::pushError(Reader *this,Value *param_1,string *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 local_80 [2];
  long local_78;
  long lStack_70;
  ulong local_68 [2];
  void *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 0x78);
  lVar5 = *(long *)(this + 0x80);
  uVar2 = Value::getOffsetStart(param_1);
  if (((ulong)(lVar5 - lVar4) < uVar2) ||
     (uVar2 = Value::getOffsetLimit(param_1), (ulong)(lVar5 - lVar4) < uVar2)) {
    uVar3 = 0;
  }
  else {
    lVar5 = *(long *)(this + 0x78);
    lVar4 = Value::getOffsetStart(param_1);
    lVar6 = *(long *)(this + 0x80);
    lStack_70 = Value::getOffsetLimit(param_1);
    lStack_70 = lVar6 + lStack_70;
    local_68[1] = 0;
    local_58 = (void *)0x0;
    local_80[0] = 0xd;
    local_68[0] = 0;
    local_78 = lVar5 + lVar4;
    std::string::operator=((string *)local_68,param_2);
    local_50 = 0;
    std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::push_back
              ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)
               (this + 0x30),(ErrorInfo *)local_80);
    if ((local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    uVar3 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00122b9c  pushError  size=288

/* Json::Reader::pushError(Json::Value const&, std::string const&, Json::Value const&) */

void __thiscall Json::Reader::pushError(Reader *this,Value *param_1,string *param_2,Value *param_3)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined4 local_90 [2];
  long local_88;
  long lStack_80;
  ulong local_78 [2];
  void *local_68;
  long local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar5 = *(long *)(this + 0x80) - *(long *)(this + 0x78);
  uVar2 = Value::getOffsetStart(param_1);
  if (((uVar5 < uVar2) || (uVar2 = Value::getOffsetLimit(param_1), uVar5 < uVar2)) ||
     (uVar2 = Value::getOffsetLimit(param_3), uVar5 < uVar2)) {
    uVar3 = 0;
  }
  else {
    lVar6 = *(long *)(this + 0x78);
    lVar4 = Value::getOffsetStart(param_1);
    lVar7 = *(long *)(this + 0x78);
    lStack_80 = Value::getOffsetLimit(param_1);
    lStack_80 = lVar7 + lStack_80;
    local_78[1] = 0;
    local_68 = (void *)0x0;
    local_90[0] = 0xd;
    local_78[0] = 0;
    local_88 = lVar6 + lVar4;
    std::string::operator=((string *)local_78,param_2);
    lVar4 = *(long *)(this + 0x78);
    local_60 = Value::getOffsetStart(param_3);
    local_60 = lVar4 + local_60;
    std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::push_back
              ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)
               (this + 0x30),(ErrorInfo *)local_90);
    if ((local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
    uVar3 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00122cbc  good  size=16

/* Json::Reader::good() const */

bool __thiscall Json::Reader::good(Reader *this)

{
  return *(long *)(this + 0x58) == 0;
}


// ==== 00122ccc  operator>>  size=300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::TEMPNAMEPLACEHOLDERVALUE(std::istream&, Json::Value&) */

istream * Json::operator>>(istream *param_1,Value *param_2)

{
  long lVar1;
  ulong uVar2;
  FILE *__stream;
  string local_110 [16];
  ulong local_100;
  Reader aRStack_f8 [48];
  __deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> a_Stack_c8 [48];
  byte local_98;
  void *local_88;
  byte local_58;
  void *local_48;
  undefined4 local_40;
  undefined1 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memset(aRStack_f8,0,0xb8);
  local_40 = 1;
  local_3c = 0;
  uVar2 = Reader::parse(aRStack_f8,param_1,param_2,true);
  if ((uVar2 & 1) == 0) {
    __stream = *(FILE **)PTR_stderr_0012ee88;
    Reader::getFormattedErrorMessages();
    uVar2 = (ulong)local_110 | 1;
    if (((byte)local_110[0] & 1) != 0) {
      uVar2 = local_100;
    }
    fprintf(__stream,"Error from reader: %s",uVar2);
    std::string::~string(local_110);
    uRam00000000000002a2._0_1_ = s_reader_error_00111a65[8];
    DAT_000002a3 = s_reader_error_00111a65[9];
    DAT_000002a4 = s_reader_error_00111a65[10];
    DAT_000002a5 = s_reader_error_00111a65[0xb];
    DAT_000002a6 = s_reader_error_00111a65[0xc];
    DAT_0000029a = s_reader_error_00111a65[0];
    DAT_0000029a_1._0_1_ = s_reader_error_00111a65[1];
    DAT_0000029a_1._1_1_ = s_reader_error_00111a65[2];
    DAT_0000029a_1._2_1_ = s_reader_error_00111a65[3];
    DAT_0000029a_1._3_1_ = s_reader_error_00111a65[4];
    DAT_0000029f = s_reader_error_00111a65[5];
    DAT_0000029f_1._0_1_ = s_reader_error_00111a65[6];
    DAT_0000029f_1._1_1_ = s_reader_error_00111a65[7];
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::~__deque_base
            (a_Stack_c8);
  std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base
            ((__deque_base<Json::Value*,std::allocator<Json::Value*>> *)aRStack_f8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122df8  pop_back  size=96

/* std::deque<Json::Value*, std::allocator<Json::Value*> >::pop_back() */

void __thiscall
std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
          (deque<Json::Value*,std::allocator<Json::Value*>> *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(this + 0x28);
  lVar3 = *(long *)(this + 0x10) - *(long *)(this + 8);
  lVar1 = 0;
  if (lVar3 != 0) {
    lVar1 = lVar3 * 0x40 + -1;
  }
  *(long *)(this + 0x28) = lVar2 + -1;
  if (0x3ff < (ulong)(lVar1 - (lVar2 + -1 + *(long *)(this + 0x20)))) {
    operator_delete(*(void **)(*(long *)(this + 0x10) + -8));
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + -8;
  }
  return;
}


// ==== 00122e58  push_back  size=124

/* std::deque<Json::Value*, std::allocator<Json::Value*> >::push_back(Json::Value*&&) */

void __thiscall
std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back
          (deque<Json::Value*,std::allocator<Json::Value*>> *this,Value **param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = *(long *)(this + 8);
  uVar1 = 0;
  if (*(long *)(this + 0x10) - lVar2 != 0) {
    uVar1 = (*(long *)(this + 0x10) - lVar2) * 0x40 - 1;
  }
  uVar3 = *(long *)(this + 0x28) + *(long *)(this + 0x20);
  if (uVar1 == uVar3) {
    __add_back_capacity(this);
    lVar2 = *(long *)(this + 8);
    uVar3 = *(long *)(this + 0x20) + *(long *)(this + 0x28);
  }
  *(Value **)(*(long *)(lVar2 + (uVar3 >> 6 & 0x3fffffffffffff8)) + (uVar3 & 0x1ff) * 8) = *param_1;
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  return;
}


// ==== 00122ed4  __add_back_capacity  size=428

/* std::deque<Json::Value*, std::allocator<Json::Value*> >::__add_back_capacity() */

void __thiscall
std::deque<Json::Value*,std::allocator<Json::Value*>>::__add_back_capacity
          (deque<Json::Value*,std::allocator<Json::Value*>> *this)

{
  long lVar1;
  Value **ppVVar2;
  ulong uVar3;
  Value ***pppVVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  Value ***pppVVar8;
  Value **local_68;
  Value **local_60;
  Value **ppVStack_58;
  Value **local_50;
  Value **ppVStack_48;
  deque<Json::Value*,std::allocator<Json::Value*>> *pdStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(ulong *)(this + 0x20) < 0x200) {
    uVar7 = *(long *)(this + 0x10) - *(long *)(this + 8) >> 3;
    lVar6 = *(long *)(this + 0x18) - *(long *)this;
    if ((ulong)(lVar6 >> 3) <= uVar7) {
      uVar3 = lVar6 >> 2;
      if (lVar6 == 0) {
        uVar3 = 1;
      }
      pdStack_40 = this + 0x18;
      ppVStack_48 = (Value **)0x0;
      if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_60 = (Value **)operator_new(uVar3 << 3);
      ppVStack_58 = local_60 + uVar7;
      ppVStack_48 = local_60 + uVar3;
      local_50 = ppVStack_58;
      local_68 = (Value **)operator_new(0x1000);
      __split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_back
                ((__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *)&local_60,&local_68
                );
      pppVVar4 = *(Value ****)(this + 8);
      pppVVar8 = *(Value ****)(this + 0x10);
      if (pppVVar8 != pppVVar4) {
        do {
          pppVVar8 = pppVVar8 + -1;
          __split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_front
                    ((__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *)&local_60,
                     pppVVar8);
          pppVVar4 = *(Value ****)(this + 8);
        } while (pppVVar8 != pppVVar4);
        pppVVar8 = *(Value ****)(this + 0x10);
      }
      ppVVar2 = *(Value ***)this;
      *(Value ***)(this + 8) = ppVStack_58;
      *(Value ***)this = local_60;
      uVar5 = *(undefined8 *)(this + 0x18);
      *(Value ***)(this + 0x18) = ppVStack_48;
      *(Value ***)(this + 0x10) = local_50;
      local_50 = (Value **)pppVVar8;
      if (pppVVar4 != pppVVar8) {
        local_50 = (Value **)
                   (pppVVar8 +
                   ((ulong)((long)pppVVar8 + (-8 - (long)pppVVar4)) >> 3 ^ 0xffffffffffffffff));
      }
      local_60 = ppVVar2;
      ppVStack_58 = (Value **)pppVVar4;
      ppVStack_48 = (Value **)uVar5;
      if (ppVVar2 != (Value **)0x0) {
        operator_delete(ppVVar2);
      }
      goto LAB_00122f24;
    }
    if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
      local_60 = (Value **)operator_new(0x1000);
      __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_60);
      goto LAB_00122f24;
    }
    local_60 = (Value **)operator_new(0x1000);
    __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_front
              ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_60);
    local_60 = (Value **)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  else {
    *(ulong *)(this + 0x20) = *(ulong *)(this + 0x20) - 0x200;
    local_60 = (Value **)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
            ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_60);
LAB_00122f24:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00123080  push_back  size=288

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::push_back(Json::Value**
   const&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this,Value ***param_1)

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


// ==== 001231a0  push_back  size=288

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::push_back(Json::Value**&&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this,Value ***param_1)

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


// ==== 001232c0  push_front  size=280

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::push_front(Json::Value**&&)
    */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_front
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this,Value ***param_1)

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


// ==== 001233d8  push_back  size=288

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**>&>::push_back(Json::Value**&&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_back
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *this,Value ***param_1)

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


// ==== 001234f8  push_front  size=280

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**>&>::push_front(Json::Value**
   const&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_front
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *this,Value ***param_1)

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


// ==== 00123610  __add_back_capacity  size=428

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::__add_back_capacity() */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__add_back_capacity
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this)

{
  long lVar1;
  ErrorInfo *pEVar2;
  ulong uVar3;
  ErrorInfo **ppEVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ErrorInfo **ppEVar8;
  ErrorInfo *local_68;
  ErrorInfo *local_60;
  ErrorInfo *pEStack_58;
  ErrorInfo *local_50;
  ErrorInfo *pEStack_48;
  deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *pdStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(ulong *)(this + 0x20) < 0x49) {
    uVar7 = *(long *)(this + 0x10) - *(long *)(this + 8) >> 3;
    lVar6 = *(long *)(this + 0x18) - *(long *)this;
    if ((ulong)(lVar6 >> 3) <= uVar7) {
      uVar3 = lVar6 >> 2;
      if (lVar6 == 0) {
        uVar3 = 1;
      }
      pdStack_40 = this + 0x18;
      pEStack_48 = (ErrorInfo *)0x0;
      if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_60 = (ErrorInfo *)operator_new(uVar3 << 3);
      pEStack_58 = local_60 + uVar7 * 8;
      pEStack_48 = local_60 + uVar3 * 8;
      local_50 = pEStack_58;
      local_68 = (ErrorInfo *)operator_new(0xff8);
      __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_back
                ((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                  *)&local_60,&local_68);
      ppEVar4 = *(ErrorInfo ***)(this + 8);
      ppEVar8 = *(ErrorInfo ***)(this + 0x10);
      if (ppEVar8 != ppEVar4) {
        do {
          ppEVar8 = ppEVar8 + -1;
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::
          push_front((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                      *)&local_60,ppEVar8);
          ppEVar4 = *(ErrorInfo ***)(this + 8);
        } while (ppEVar8 != ppEVar4);
        ppEVar8 = *(ErrorInfo ***)(this + 0x10);
      }
      pEVar2 = *(ErrorInfo **)this;
      *(ErrorInfo **)(this + 8) = pEStack_58;
      *(ErrorInfo **)this = local_60;
      uVar5 = *(undefined8 *)(this + 0x18);
      *(ErrorInfo **)(this + 0x18) = pEStack_48;
      *(ErrorInfo **)(this + 0x10) = local_50;
      local_50 = (ErrorInfo *)ppEVar8;
      if (ppEVar4 != ppEVar8) {
        local_50 = (ErrorInfo *)
                   (ppEVar8 +
                   ((ulong)((long)ppEVar8 + (-8 - (long)ppEVar4)) >> 3 ^ 0xffffffffffffffff));
      }
      local_60 = pEVar2;
      pEStack_58 = (ErrorInfo *)ppEVar4;
      pEStack_48 = (ErrorInfo *)uVar5;
      if (pEVar2 != (ErrorInfo *)0x0) {
        operator_delete(pEVar2);
      }
      goto LAB_00123660;
    }
    if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
      local_60 = (ErrorInfo *)operator_new(0xff8);
      __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_back
                ((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>
                  *)this,&local_60);
      goto LAB_00123660;
    }
    local_60 = (ErrorInfo *)operator_new(0xff8);
    __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_front
              ((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>> *)
               this,&local_60);
    local_60 = (ErrorInfo *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  else {
    *(ulong *)(this + 0x20) = *(ulong *)(this + 0x20) - 0x49;
    local_60 = (ErrorInfo *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
            ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,
             (Value ***)&local_60);
LAB_00123660:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001237bc  push_back  size=288

/* std::__split_buffer<Json::Reader::ErrorInfo*, std::allocator<Json::Reader::ErrorInfo*>
   >::push_back(Json::Reader::ErrorInfo*&&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_back
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>> *this,
          ErrorInfo **param_1)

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


// ==== 001238dc  push_front  size=280

/* std::__split_buffer<Json::Reader::ErrorInfo*, std::allocator<Json::Reader::ErrorInfo*>
   >::push_front(Json::Reader::ErrorInfo*&&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_front
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>> *this,
          ErrorInfo **param_1)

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


// ==== 001239f4  push_back  size=288

/* std::__split_buffer<Json::Reader::ErrorInfo*,
   std::allocator<Json::Reader::ErrorInfo*>&>::push_back(Json::Reader::ErrorInfo*&&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_back
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&> *this,
          ErrorInfo **param_1)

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


// ==== 00123b14  push_front  size=280

/* std::__split_buffer<Json::Reader::ErrorInfo*,
   std::allocator<Json::Reader::ErrorInfo*>&>::push_front(Json::Reader::ErrorInfo* const&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_front
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&> *this,
          ErrorInfo **param_1)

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


// ==== 00123c2c  __append  size=232

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo> >::__append(unsigned
   long) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__append
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          ulong param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  
  lVar2 = *(long *)(this + 8);
  lVar4 = *(long *)(this + 0x10);
  lVar1 = 0;
  if (lVar4 - lVar2 != 0) {
    lVar1 = (lVar4 - lVar2 >> 3) * 0x49 + -1;
  }
  uVar7 = *(long *)(this + 0x28) + *(long *)(this + 0x20);
  if (lVar1 - uVar7 < param_1) {
    __add_back_capacity(this,param_1 - (lVar1 - uVar7));
    lVar2 = *(long *)(this + 8);
    lVar4 = *(long *)(this + 0x10);
    uVar7 = *(long *)(this + 0x20) + *(long *)(this + 0x28);
  }
  plVar3 = (long *)(lVar2 + (uVar7 / 0x49) * 8);
  if (lVar4 == lVar2) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    puVar5 = (undefined8 *)(*plVar3 + (uVar7 % 0x49) * 0x38);
  }
  if (param_1 != 0) {
    do {
      puVar5[6] = 0;
      puVar5[3] = 0;
      puVar5[2] = 0;
      puVar5[5] = 0;
      puVar5[4] = 0;
      puVar6 = puVar5 + 7;
      puVar5[1] = 0;
      *puVar5 = 0;
      param_1 = param_1 - 1;
      if ((long)puVar6 - *plVar3 == 0xff8) {
        plVar3 = plVar3 + 1;
        puVar6 = (undefined8 *)*plVar3;
      }
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      puVar5 = puVar6;
    } while (param_1 != 0);
  }
  return;
}


// ==== 00123d14  __erase_to_end  size=600

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::__erase_to_end(std::__deque_iterator<Json::Reader::ErrorInfo, Json::Reader::ErrorInfo const*,
   Json::Reader::ErrorInfo const&, Json::Reader::ErrorInfo const* const*, long, 73l>) */

void std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__erase_to_end
               (long param_1,long *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *local_58;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(ulong *)(param_1 + 0x20);
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = uVar1 + *(long *)(param_1 + 0x28);
  plVar8 = (long *)(lVar3 + (uVar4 / 0x49) * 8);
  if (*(long *)(param_1 + 0x10) == lVar3) {
    lVar6 = 0;
  }
  else {
    lVar6 = *plVar8 + (uVar4 % 0x49) * 0x38;
  }
  if (lVar6 != param_3) {
    lVar5 = param_3 - *param_2 >> 3;
    lVar7 = ((long)plVar8 - (long)param_2 >> 3) * 0x49 + (lVar6 - *plVar8 >> 3) * 0x6db6db6db6db6db7
            + lVar5 * -0x6db6db6db6db6db7;
    if (0 < lVar7) {
      local_58 = (long *)(lVar3 + (uVar1 / 0x49) * 8);
      if (*(long *)(param_1 + 0x10) == lVar3) {
        local_50 = 0;
      }
      else {
        local_50 = *local_58 + (uVar1 % 0x49) * 0x38;
      }
      if (param_3 == local_50) {
        lVar3 = 0;
      }
      else {
        lVar3 = ((long)param_2 - (long)local_58 >> 3) * 0x49 + lVar5 * 0x6db6db6db6db6db7 +
                (local_50 - *local_58 >> 3) * -0x6db6db6db6db6db7;
      }
      __deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
      ::operator+=((__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
                    *)&local_58,lVar3);
      plVar8 = local_58;
      lVar3 = local_50;
      while (lVar3 != lVar6) {
        if ((*(byte *)(lVar3 + 0x18) & 1) != 0) {
          operator_delete(*(void **)(lVar3 + 0x28));
        }
        lVar3 = lVar3 + 0x38;
        if (lVar3 - *plVar8 == 0xff8) {
          plVar8 = plVar8 + 1;
          lVar3 = *plVar8;
        }
      }
      lVar6 = *(long *)(param_1 + 0x10);
      lVar5 = lVar6 - *(long *)(param_1 + 8);
      lVar7 = *(long *)(param_1 + 0x28) - lVar7;
      lVar3 = 0;
      if (lVar5 != 0) {
        lVar3 = (lVar5 >> 3) * 0x49 + -1;
      }
      *(long *)(param_1 + 0x28) = lVar7;
      uVar4 = lVar3 - (lVar7 + *(long *)(param_1 + 0x20));
      while (0x91 < uVar4) {
        operator_delete(*(void **)(lVar6 + -8));
        lVar6 = *(long *)(param_1 + 0x10) + -8;
        lVar7 = lVar6 - *(long *)(param_1 + 8);
        lVar3 = 0;
        if (lVar7 != 0) {
          lVar3 = (lVar7 >> 3) * 0x49 + -1;
        }
        *(long *)(param_1 + 0x10) = lVar6;
        uVar4 = lVar3 - (*(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20));
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00123f6c  __add_back_capacity  size=1012

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::__add_back_capacity(unsigned long) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__add_back_capacity
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          ulong param_1)

{
  undefined8 *puVar1;
  size_t __n;
  long lVar2;
  ErrorInfo *pEVar3;
  ErrorInfo *pEVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ErrorInfo *pEVar11;
  ulong uVar12;
  ErrorInfo *pEVar13;
  ErrorInfo *local_98;
  ErrorInfo *local_90;
  ErrorInfo *pEStack_88;
  ErrorInfo *local_80;
  ErrorInfo *pEStack_78;
  deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *pdStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  puVar1 = *(undefined8 **)(this + 8);
  uVar8 = *(ulong *)(this + 0x20);
  lVar6 = *(long *)(this + 0x10) - (long)puVar1;
  if (lVar6 == 0) {
    param_1 = param_1 + 1;
  }
  uVar10 = param_1 / 0x49;
  if (param_1 % 0x49 != 0) {
    uVar10 = uVar10 + 1;
  }
  uVar12 = uVar10;
  if (uVar8 / 0x49 <= uVar10) {
    uVar12 = uVar8 / 0x49;
  }
  uVar10 = uVar10 - uVar12;
  if (uVar10 == 0) {
    *(ulong *)(this + 0x20) = uVar8 + uVar12 * -0x49;
    if (uVar12 != 0) {
      local_90 = (ErrorInfo *)*puVar1;
      *(undefined8 **)(this + 8) = puVar1 + 1;
      __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,
                 (Value ***)&local_90);
      if (uVar12 != 1) {
        lVar6 = -uVar12;
        do {
          lVar6 = lVar6 + 1;
          local_90 = (ErrorInfo *)**(undefined8 **)(this + 8);
          *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
          __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                    ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,
                     (Value ***)&local_90);
        } while (lVar6 != -1);
      }
    }
  }
  else {
    lVar9 = *(long *)(this + 0x18) - *(long *)this;
    lVar6 = lVar6 >> 3;
    if ((ulong)((lVar9 >> 3) - lVar6) < uVar10) {
      uVar5 = lVar9 >> 2;
      pdStack_70 = this + 0x18;
      uVar8 = lVar6 + uVar10;
      if (lVar6 + uVar10 <= uVar5) {
        uVar8 = uVar5;
      }
      pEStack_78 = (ErrorInfo *)0x0;
      if (uVar8 == 0) {
        local_90 = (ErrorInfo *)0x0;
      }
      else {
        if (uVar8 >> 0x3d != 0) {
LAB_00124358:
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_90 = (ErrorInfo *)operator_new(uVar8 << 3);
      }
      pEStack_78 = local_90 + uVar8 * 8;
      pEStack_88 = local_90 + (lVar6 - uVar12) * 8;
      local_80 = pEStack_88;
      do {
        local_98 = (ErrorInfo *)operator_new(0xff8);
        __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::
        push_back((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                   *)&local_90,&local_98);
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      if (uVar12 == 0) {
        pEVar13 = *(ErrorInfo **)(this + 8);
      }
      else {
        pEVar13 = *(ErrorInfo **)(this + 8);
        uVar8 = uVar12;
        do {
          pEVar3 = local_80;
          pEVar11 = pEStack_88;
          pEVar4 = local_90;
          if (local_80 == pEStack_78) {
            if (pEStack_88 < local_90 || (long)pEStack_88 - (long)local_90 == 0) {
              uVar10 = (long)pEStack_78 - (long)local_90 >> 2;
              if ((long)pEStack_78 - (long)local_90 == 0) {
                uVar10 = 1;
              }
              if (uVar10 >> 0x3d != 0) goto LAB_00124358;
              local_90 = (ErrorInfo *)operator_new(uVar10 << 3);
              pEStack_88 = local_90 + (uVar10 & 0x7ffffffffffffffc) * 2;
              pEStack_78 = local_90 + uVar10 * 8;
              local_80 = pEStack_88;
              for (; pEVar11 != pEVar3; pEVar11 = pEVar11 + 8) {
                *(ErrorInfo **)local_80 = *(ErrorInfo **)pEVar11;
                local_80 = local_80 + 8;
              }
              if (pEVar4 != (ErrorInfo *)0x0) {
                operator_delete(pEVar4);
              }
            }
            else {
              lVar9 = (long)pEStack_88 - (long)local_90 >> 3;
              lVar6 = lVar9 + 2;
              if (-1 < lVar9 + 1) {
                lVar6 = lVar9 + 1;
              }
              __n = (long)pEStack_78 - (long)pEStack_88;
              pEVar11 = pEStack_88 + (lVar6 >> 1) * -8;
              if (__n != 0) {
                memmove(pEVar11,pEStack_88,__n);
              }
              local_80 = pEVar11 + ((long)__n >> 3) * 8;
              pEStack_88 = pEStack_88 + (lVar6 >> 1) * -8;
            }
          }
          uVar8 = uVar8 - 1;
          *(ErrorInfo **)local_80 = *(ErrorInfo **)pEVar13;
          local_80 = local_80 + 8;
          pEVar13 = (ErrorInfo *)(*(long *)(this + 8) + 8);
          *(ErrorInfo **)(this + 8) = pEVar13;
        } while (uVar8 != 0);
      }
      pEVar11 = *(ErrorInfo **)(this + 0x10);
      if (pEVar11 != pEVar13) {
        do {
          pEVar11 = pEVar11 + -8;
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::
          push_front((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                      *)&local_90,(ErrorInfo **)pEVar11);
          pEVar13 = *(ErrorInfo **)(this + 8);
        } while (pEVar11 != pEVar13);
        pEVar11 = *(ErrorInfo **)(this + 0x10);
      }
      pEVar4 = *(ErrorInfo **)this;
      *(ErrorInfo **)(this + 8) = pEStack_88;
      *(ErrorInfo **)this = local_90;
      uVar7 = *(undefined8 *)(this + 0x18);
      *(ErrorInfo **)(this + 0x18) = pEStack_78;
      *(ErrorInfo **)(this + 0x10) = local_80;
      *(ulong *)(this + 0x20) = *(long *)(this + 0x20) + uVar12 * -0x49;
      local_80 = pEVar11;
      if (pEVar13 != pEVar11) {
        local_80 = pEVar11 + ((ulong)(pEVar11 + (-8 - (long)pEVar13)) >> 3 ^ 0xffffffffffffffff) * 8
        ;
      }
      local_90 = pEVar4;
      pEStack_88 = pEVar13;
      pEStack_78 = (ErrorInfo *)uVar7;
      if (pEVar4 != (ErrorInfo *)0x0) {
        operator_delete(pEVar4);
      }
    }
    else {
      if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
        do {
          local_90 = (ErrorInfo *)operator_new(0xff8);
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::
          push_back((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>
                     *)this,&local_90);
          uVar10 = uVar10 - 1;
          if (uVar10 == 0) goto LAB_00124120;
        } while (*(long *)(this + 0x18) != *(long *)(this + 0x10));
      }
      uVar8 = uVar10;
      if (uVar10 == 0) {
LAB_00124120:
        lVar6 = *(long *)(this + 0x20);
      }
      else {
        do {
          local_90 = (ErrorInfo *)operator_new(0xff8);
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::
          push_front((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>
                      *)this,&local_90);
          uVar8 = uVar8 - 1;
          lVar6 = 0x48;
          if (*(long *)(this + 0x10) - *(long *)(this + 8) != 8) {
            lVar6 = 0x49;
          }
          lVar6 = lVar6 + *(long *)(this + 0x20);
          *(long *)(this + 0x20) = lVar6;
        } while (uVar8 != 0);
        uVar12 = uVar10 + uVar12;
      }
      *(ulong *)(this + 0x20) = lVar6 + uVar12 * -0x49;
      for (; uVar12 != 0; uVar12 = uVar12 - 1) {
        local_90 = (ErrorInfo *)**(undefined8 **)(this + 8);
        *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
        __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                  ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,
                   (Value ***)&local_90);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00124360  operator+=  size=204

/* std::__deque_iterator<Json::Reader::ErrorInfo, Json::Reader::ErrorInfo*,
   Json::Reader::ErrorInfo&, Json::Reader::ErrorInfo**, long, 73l>::TEMPNAMEPLACEHOLDERVALUE(long)
    */

void __thiscall
std::
__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
::operator+=(__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
             *this,long param_1)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  if (param_1 != 0) {
    plVar1 = *(long **)this;
    uVar3 = param_1 + (*(long *)(this + 8) - *plVar1 >> 3) * 0x6db6db6db6db6db7;
    if ((long)uVar3 < 1) {
      lVar4 = 0x48 - uVar3;
      lVar2 = SUB168(SEXT816(lVar4) * SEXT816(-0x70381c0e070381c1),8);
      lVar2 = (lVar2 >> 5) - (lVar2 >> 0x3f);
      *(long **)this = plVar1 + lVar2;
      lVar2 = plVar1[lVar2];
      uVar3 = ((lVar4 / 0x49) * 0x49 - lVar4) + 0x48;
    }
    else {
      *(long **)this = plVar1 + uVar3 / 0x49;
      lVar2 = plVar1[uVar3 / 0x49];
      uVar3 = uVar3 % 0x49;
    }
    *(ulong *)(this + 8) = lVar2 + uVar3 * 0x38;
  }
  return;
}


// ==== 0012442c  __push_back_slow_path<Json::Reader::StructuredError_const&>  size=356

/* void std::vector<Json::Reader::StructuredError, std::allocator<Json::Reader::StructuredError>
   >::__push_back_slow_path<Json::Reader::StructuredError const&>(Json::Reader::StructuredError
   const&) */

void __thiscall
std::vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>>::
__push_back_slow_path<Json::Reader::StructuredError_const&>
          (vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>> *this
          ,StructuredError *param_1)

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
  uVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x3333333333333333;
  uVar1 = uVar4 + 1;
  if (uVar1 < 0x666666666666667) {
    lVar7 = *(long *)(this + 0x10) - *(long *)this >> 3;
    uVar6 = 0x666666666666666;
    if (((ulong)(lVar7 * -0x3333333333333333) < 0x333333333333333) &&
       (uVar5 = lVar7 * -0x6666666666666666, uVar6 = uVar1, uVar1 <= uVar5)) {
      uVar6 = uVar5;
    }
    __split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
    __split_buffer((__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
                    *)&local_60,uVar6,uVar4,(allocator *)(this + 0x10));
    uVar8 = *(undefined8 *)param_1;
    local_50[1] = *(undefined8 *)(param_1 + 8);
    *local_50 = uVar8;
    std::string::string((string *)(local_50 + 2),(string *)(param_1 + 0x10));
    puVar2 = local_50 + 5;
    local_60 = *(undefined8 **)this;
    local_50 = *(undefined8 **)(this + 8);
    if (local_50 != local_60) {
      do {
        uVar8 = local_50[-5];
        local_58[-4] = local_50[-4];
        local_58[-5] = uVar8;
        uVar9 = local_50[-2];
        uVar8 = local_50[-3];
        local_58[-1] = local_50[-1];
        local_58[-2] = uVar9;
        local_58[-3] = uVar8;
        local_50[-2] = 0;
        local_50[-1] = 0;
        local_50[-3] = 0;
        local_50 = local_50 + -5;
        local_58 = local_58 + -5;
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
    __split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
    ~__split_buffer((__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
                     *)&local_60);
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


// ==== 00124590  __split_buffer  size=116

/* std::__split_buffer<Json::Reader::StructuredError,
   std::allocator<Json::Reader::StructuredError>&>::__split_buffer(unsigned long, unsigned long,
   std::allocator<Json::Reader::StructuredError>&) */

void __thiscall
std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
__split_buffer(__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
               *this,ulong param_1,ulong param_2,allocator *param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x666666666666666 < param_1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 * 0x28);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x28);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x28);
  return;
}


// ==== 00124604  ~__split_buffer  size=56

/* std::__split_buffer<Json::Reader::StructuredError,
   std::allocator<Json::Reader::StructuredError>&>::~__split_buffer() */

void __thiscall
std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
~__split_buffer(__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
                *this)

{
  __destruct_at_end(this,*(StructuredError **)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0012463c  __destruct_at_end  size=84

/* std::__split_buffer<Json::Reader::StructuredError,
   std::allocator<Json::Reader::StructuredError>&>::__destruct_at_end(Json::Reader::StructuredError*)
    */

void __thiscall
std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
__destruct_at_end(__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
                  *this,StructuredError *param_1)

{
  StructuredError *pSVar1;
  StructuredError *pSVar2;
  
  pSVar2 = *(StructuredError **)(this + 0x10);
  while (pSVar1 = pSVar2, pSVar1 != param_1) {
    *(StructuredError **)(this + 0x10) = pSVar1 + -0x28;
    pSVar2 = pSVar1 + -0x28;
    if (((byte)pSVar1[-0x18] & 1) != 0) {
      operator_delete(*(void **)(pSVar1 + -8));
      pSVar2 = *(StructuredError **)(this + 0x10);
    }
  }
  return;
}


// ==== 00124690  ValueIteratorBase  size=16

/* Json::ValueIteratorBase::ValueIteratorBase() */

void __thiscall Json::ValueIteratorBase::ValueIteratorBase(ValueIteratorBase *this)

{
  *(undefined8 *)this = 0;
  this[8] = (ValueIteratorBase)0x1;
  return;
}


// ==== 001246a0  ValueIteratorBase  size=16

/* Json::ValueIteratorBase::ValueIteratorBase(std::__map_iterator<std::__tree_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> > const&) */

void __thiscall
Json::ValueIteratorBase::ValueIteratorBase(ValueIteratorBase *this,__map_iterator *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  this[8] = (ValueIteratorBase)0x0;
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 001246b0  deref  size=12

/* Json::ValueIteratorBase::deref() const */

long __thiscall Json::ValueIteratorBase::deref(ValueIteratorBase *this)

{
  return *(long *)this + 0x30;
}


// ==== 001246bc  increment  size=4

/* Json::ValueIteratorBase::increment() */

void __thiscall Json::ValueIteratorBase::increment(ValueIteratorBase *this)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = *(long *)this;
  plVar1 = *(long **)(lVar3 + 8);
  if (*(long **)(lVar3 + 8) == (long *)0x0) {
    while( true ) {
      plVar2 = *(long **)(lVar3 + 0x10);
      if (*plVar2 == lVar3) break;
      lVar3 = *(long *)(lVar3 + 0x10);
    }
  }
  else {
    do {
      plVar2 = plVar1;
      plVar1 = (long *)*plVar2;
    } while ((long *)*plVar2 != (long *)0x0);
  }
  *(long **)this = plVar2;
  return;
}


// ==== 001246c0  decrement  size=56

/* Json::ValueIteratorBase::decrement() */

void __thiscall Json::ValueIteratorBase::decrement(ValueIteratorBase *this)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  plVar4 = (long *)**(long **)this;
  plVar2 = *(long **)this;
  if (plVar4 == (long *)0x0) {
    do {
      plVar3 = (long *)plVar2[2];
      bVar1 = (long *)*plVar3 == plVar2;
      plVar2 = plVar3;
    } while (bVar1);
  }
  else {
    do {
      plVar3 = plVar4;
      plVar4 = (long *)plVar3[1];
    } while ((long *)plVar3[1] != (long *)0x0);
  }
  *(long **)this = plVar3;
  return;
}


// ==== 001246f8  computeDistance  size=136

/* Json::ValueIteratorBase::computeDistance(Json::ValueIteratorBase const&) const */

int __thiscall
Json::ValueIteratorBase::computeDistance(ValueIteratorBase *this,ValueIteratorBase *param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  if ((this[8] == (ValueIteratorBase)0x0) || (param_1[8] == (ValueIteratorBase)0x0)) {
    if (*(long **)param_1 != *(long **)this) {
      iVar1 = 0;
      plVar2 = *(long **)this;
      do {
        iVar1 = iVar1 + 1;
        plVar3 = (long *)plVar2[1];
        if ((long *)plVar2[1] == (long *)0x0) {
          plVar3 = plVar2 + 2;
          plVar4 = (long *)*plVar3;
          if ((long *)*plVar4 != plVar2) {
            do {
              lVar5 = *plVar3;
              plVar3 = (long *)(lVar5 + 0x10);
              plVar4 = (long *)*plVar3;
            } while (*plVar4 != lVar5);
          }
        }
        else {
          do {
            plVar4 = plVar3;
            plVar3 = (long *)*plVar4;
          } while ((long *)*plVar4 != (long *)0x0);
        }
        plVar2 = plVar4;
      } while (*(long **)param_1 != plVar4);
      return iVar1;
    }
  }
  return 0;
}


// ==== 00124780  isEqual  size=44

/* Json::ValueIteratorBase::isEqual(Json::ValueIteratorBase const&) const */

bool __thiscall Json::ValueIteratorBase::isEqual(ValueIteratorBase *this,ValueIteratorBase *param_1)

{
  if (this[8] != (ValueIteratorBase)0x0) {
    return param_1[8] != (ValueIteratorBase)0x0;
  }
  return *(long *)this == *(long *)param_1;
}


// ==== 001247ac  copy  size=20

/* Json::ValueIteratorBase::copy(Json::ValueIteratorBase const&) */

void __thiscall Json::ValueIteratorBase::copy(ValueIteratorBase *this,ValueIteratorBase *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  this[8] = param_1[8];
  return;
}


// ==== 001247c0  key  size=196

/* Json::ValueIteratorBase::key() const */

void Json::ValueIteratorBase::key(void)

{
  long lVar1;
  long *in_x0;
  ushort uVar2;
  Value *in_x8;
  char *local_48;
  uint local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Value::CZString::CZString((CZString *)&local_48,(CZString *)(*in_x0 + 0x20));
  if (local_48 == (char *)0x0) {
    *(undefined8 *)(in_x8 + 0x18) = 0;
    *(undefined8 *)(in_x8 + 0x20) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    *(ulong *)in_x8 = (ulong)local_40;
    uVar2 = *(ushort *)(in_x8 + 8) & 0xfe00 | 2;
  }
  else {
    if (local_40 != 0) {
      Value::Value(in_x8,local_48);
      if (local_40 == 1) {
        free(local_48);
      }
      goto LAB_0012485c;
    }
    *(undefined8 *)(in_x8 + 0x18) = 0;
    *(undefined8 *)(in_x8 + 0x20) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    *(char **)in_x8 = local_48;
    uVar2 = *(ushort *)(in_x8 + 8) & 0xfe00 | 4;
  }
  *(ushort *)(in_x8 + 8) = uVar2;
LAB_0012485c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00124884  c_str  size=8

/* Json::Value::CZString::c_str() const */

undefined8 __thiscall Json::Value::CZString::c_str(CZString *this)

{
  return *(undefined8 *)this;
}


// ==== 0012488c  isStaticString  size=16

/* Json::Value::CZString::isStaticString() const */

bool __thiscall Json::Value::CZString::isStaticString(CZString *this)

{
  return *(int *)(this + 8) == 0;
}


// ==== 0012489c  index  size=8

/* Json::Value::CZString::index() const */

undefined4 __thiscall Json::Value::CZString::index(CZString *this)

{
  return *(undefined4 *)(this + 8);
}


// ==== 001248a4  index  size=112

/* Json::ValueIteratorBase::index() const */

void __thiscall Json::ValueIteratorBase::index(ValueIteratorBase *this)

{
  long lVar1;
  void *local_38;
  int local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  Value::CZString::CZString((CZString *)&local_38,(CZString *)(*(long *)this + 0x20));
  if (local_38 != (void *)0x0) {
    if (local_30 == 1) {
      free(local_38);
    }
    local_30 = -1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_30);
}


// ==== 00124914  memberName  size=28

/* Json::ValueIteratorBase::memberName() const */

undefined * __thiscall Json::ValueIteratorBase::memberName(ValueIteratorBase *this)

{
  undefined *puVar1;
  
  puVar1 = &DAT_00111f7e;
  if (*(undefined **)(*(long *)this + 0x20) != (undefined *)0x0) {
    puVar1 = *(undefined **)(*(long *)this + 0x20);
  }
  return puVar1;
}


// ==== 00124930  ValueConstIterator  size=16

/* Json::ValueConstIterator::ValueConstIterator() */

void __thiscall Json::ValueConstIterator::ValueConstIterator(ValueConstIterator *this)

{
  *(undefined8 *)this = 0;
  this[8] = (ValueConstIterator)0x1;
  return;
}


// ==== 00124940  ValueConstIterator  size=16

/* Json::ValueConstIterator::ValueConstIterator(std::__map_iterator<std::__tree_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> > const&) */

void __thiscall
Json::ValueConstIterator::ValueConstIterator(ValueConstIterator *this,__map_iterator *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  this[8] = (ValueConstIterator)0x0;
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 00124950  operator=  size=20

/* Json::ValueConstIterator::TEMPNAMEPLACEHOLDERVALUE(Json::ValueIteratorBase const&) */

void __thiscall
Json::ValueConstIterator::operator=(ValueConstIterator *this,ValueIteratorBase *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  this[8] = *(ValueConstIterator *)(param_1 + 8);
  return;
}


// ==== 00124964  ValueIterator  size=16

/* Json::ValueIterator::ValueIterator() */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this)

{
  *(undefined8 *)this = 0;
  this[8] = (ValueIterator)0x1;
  return;
}


// ==== 00124974  ValueIterator  size=16

/* Json::ValueIterator::ValueIterator(std::__map_iterator<std::__tree_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> > const&) */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this,__map_iterator *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  this[8] = (ValueIterator)0x0;
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 00124984  ValueIterator  size=20

/* Json::ValueIterator::ValueIterator(Json::ValueConstIterator const&) */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this,ValueConstIterator *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  this[8] = *(ValueIterator *)(param_1 + 8);
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 00124998  ValueIterator  size=20

/* Json::ValueIterator::ValueIterator(Json::ValueIterator const&) */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this,ValueIterator *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  this[8] = param_1[8];
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 001249ac  operator=  size=20

/* Json::ValueIterator::TEMPNAMEPLACEHOLDERVALUE(Json::ValueIterator const&) */

void __thiscall Json::ValueIterator::operator=(ValueIterator *this,ValueIterator *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  this[8] = param_1[8];
  return;
}


// ==== 001249c0  CommentInfo  size=8

/* Json::Value::CommentInfo::CommentInfo() */

void __thiscall Json::Value::CommentInfo::CommentInfo(CommentInfo *this)

{
  *(undefined8 *)this = 0;
  return;
}


// ==== 001249c8  ~CommentInfo  size=16

/* Json::Value::CommentInfo::~CommentInfo() */

void __thiscall Json::Value::CommentInfo::~CommentInfo(CommentInfo *this)

{
  if (*(void **)this != (void *)0x0) {
    free(*(void **)this);
    return;
  }
  return;
}


// ==== 001249d8  setComment  size=212

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::CommentInfo::setComment(char const*) */

void __thiscall Json::Value::CommentInfo::setComment(CommentInfo *this,char *param_1)

{
  uint uVar1;
  size_t sVar2;
  void *__dest;
  
  if (*(void **)this != (void *)0x0) {
    free(*(void **)this);
  }
  if ((*param_1 != '\0') && (*param_1 != '/')) {
    uRam00000000000002cb._0_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x31];
    uRam00000000000002cb._1_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x32];
    uRam00000000000002cb._2_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x33];
    uRam00000000000002cb._3_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x34];
    uRam00000000000002cb._4_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x35];
    uRam00000000000002cb._5_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x36];
    uRam00000000000002cb._6_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x37];
    uRam00000000000002cb._7_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x38];
    DAT_000002ca = s_in_Json__Value__setComment____Co_00111bb8[0x30];
    cRam00000000000002c2 = s_in_Json__Value__setComment____Co_00111bb8[0x28];
    DAT_000002c3 = s_in_Json__Value__setComment____Co_00111bb8[0x29];
    DAT_000002c3_1._0_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x2a];
    DAT_000002c3_1._1_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x2b];
    DAT_000002c6 = s_in_Json__Value__setComment____Co_00111bb8[0x2c];
    DAT_000002c7 = s_in_Json__Value__setComment____Co_00111bb8[0x2d];
    DAT_000002c3_1._4_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x2e];
    DAT_000002c3_1._5_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x2f];
    DAT_000002ba = s_in_Json__Value__setComment____Co_00111bb8[0x20];
    DAT_000002ba_1._0_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x21];
    DAT_000002ba_1._1_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x22];
    DAT_000002ba_1._2_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x23];
    DAT_000002ba_1._3_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x24];
    DAT_000002ba_1._4_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x25];
    DAT_000002ba_1._5_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x26];
    DAT_000002ba_1._6_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x27];
    uRam00000000000002b2._0_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x18];
    uRam00000000000002b2._1_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x19];
    uRam00000000000002b2._2_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x1a];
    uRam00000000000002b2._3_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x1b];
    uRam00000000000002b2._4_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x1c];
    uRam00000000000002b2._5_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x1d];
    DAT_000002b8 = s_in_Json__Value__setComment____Co_00111bb8[0x1e];
    DAT_000002b9 = s_in_Json__Value__setComment____Co_00111bb8[0x1f];
    DAT_000002aa = s_in_Json__Value__setComment____Co_00111bb8[0x10];
    DAT_000002aa_1._0_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x11];
    DAT_000002aa_1._1_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x12];
    DAT_000002aa_1._2_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x13];
    DAT_000002aa_1._3_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x14];
    DAT_000002aa_1._4_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x15];
    DAT_000002aa_1._5_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x16];
    DAT_000002aa_1._6_1_ = s_in_Json__Value__setComment____Co_00111bb8[0x17];
    uRam00000000000002a2._0_1_ = s_in_Json__Value__setComment____Co_00111bb8[8];
    DAT_000002a3 = s_in_Json__Value__setComment____Co_00111bb8[9];
    DAT_000002a4 = s_in_Json__Value__setComment____Co_00111bb8[10];
    DAT_000002a5 = s_in_Json__Value__setComment____Co_00111bb8[0xb];
    DAT_000002a6 = s_in_Json__Value__setComment____Co_00111bb8[0xc];
    DAT_000002a7 = s_in_Json__Value__setComment____Co_00111bb8[0xd];
    DAT_000002a8 = s_in_Json__Value__setComment____Co_00111bb8[0xe];
    DAT_000002a9 = s_in_Json__Value__setComment____Co_00111bb8[0xf];
    DAT_0000029a = s_in_Json__Value__setComment____Co_00111bb8[0];
    DAT_0000029a_1._0_1_ = s_in_Json__Value__setComment____Co_00111bb8[1];
    DAT_0000029a_1._1_1_ = s_in_Json__Value__setComment____Co_00111bb8[2];
    DAT_0000029a_1._2_1_ = s_in_Json__Value__setComment____Co_00111bb8[3];
    DAT_0000029a_1._3_1_ = s_in_Json__Value__setComment____Co_00111bb8[4];
    DAT_0000029f = s_in_Json__Value__setComment____Co_00111bb8[5];
    DAT_0000029a_1._5_1_ = s_in_Json__Value__setComment____Co_00111bb8[6];
    DAT_0000029a_1._6_1_ = s_in_Json__Value__setComment____Co_00111bb8[7];
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  sVar2 = strlen(param_1);
  uVar1 = (uint)sVar2;
  if (0x7ffffffd < uVar1) {
    uVar1 = 0x7ffffffe;
  }
  __dest = malloc((ulong)(uVar1 + 1));
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,(ulong)uVar1);
    *(undefined1 *)((long)__dest + (ulong)uVar1) = 0;
    *(void **)this = __dest;
    return;
  }
  memcpy(&DAT_0000029a,
         "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00124aac  CZString  size=12

/* Json::Value::CZString::CZString(unsigned int) */

void __thiscall Json::Value::CZString::CZString(CZString *this,uint param_1)

{
  *(undefined8 *)this = 0;
  *(uint *)(this + 8) = param_1;
  return;
}


// ==== 00124ab8  CZString  size=152

/* Json::Value::CZString::CZString(char const*, Json::Value::CZString::DuplicationPolicy) */

void __thiscall Json::Value::CZString::CZString(CZString *this,char *param_1,int param_3)

{
  uint uVar1;
  size_t sVar2;
  char *__dest;
  
  __dest = param_1;
  if (param_3 == 1) {
    sVar2 = strlen(param_1);
    uVar1 = (uint)sVar2;
    if (0x7ffffffd < uVar1) {
      uVar1 = 0x7ffffffe;
    }
    __dest = (char *)malloc((ulong)(uVar1 + 1));
    if (__dest == (char *)0x0) {
      memcpy(&DAT_0000029a,
             "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    memcpy(__dest,param_1,(ulong)uVar1);
    __dest[uVar1] = '\0';
  }
  *(char **)this = __dest;
  *(int *)(this + 8) = param_3;
  return;
}


// ==== 00124b50  CZString  size=180

/* Json::Value::CZString::CZString(Json::Value::CZString const&) */

void __thiscall Json::Value::CZString::CZString(CZString *this,CZString *param_1)

{
  uint uVar1;
  size_t sVar2;
  char *__dest;
  char *__s;
  
  __s = *(char **)param_1;
  __dest = __s;
  if ((*(int *)(param_1 + 8) != 0) && (__s != (char *)0x0)) {
    sVar2 = strlen(__s);
    uVar1 = (uint)sVar2;
    if (0x7ffffffd < uVar1) {
      uVar1 = 0x7ffffffe;
    }
    __dest = (char *)malloc((ulong)(uVar1 + 1));
    if (__dest == (char *)0x0) {
      memcpy(&DAT_0000029a,
             "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    memcpy(__dest,__s,(ulong)uVar1);
    __dest[uVar1] = '\0';
  }
  *(char **)this = __dest;
  uVar1 = *(uint *)(param_1 + 8);
  if (*(long *)param_1 != 0) {
    uVar1 = (uint)(uVar1 != 0);
  }
  *(uint *)(this + 8) = uVar1;
  return;
}


// ==== 00124c04  ~CZString  size=32

/* Json::Value::CZString::~CZString() */

void __thiscall Json::Value::CZString::~CZString(CZString *this)

{
  if ((*(void **)this != (void *)0x0) && (*(int *)(this + 8) == 1)) {
    free(*(void **)this);
    return;
  }
  return;
}


// ==== 00124c24  swap  size=36

/* Json::Value::CZString::swap(Json::Value::CZString&) */

void __thiscall Json::Value::CZString::swap(CZString *this,CZString *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)this;
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = uVar2;
  uVar1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 00124c48  operator=  size=36

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString) */

void __thiscall Json::Value::CZString::operator=(CZString *this,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)this;
  *(undefined8 *)this = *param_2;
  *param_2 = uVar2;
  uVar1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)(param_2 + 1) = uVar1;
  return;
}


// ==== 00124c6c  operator<  size=60

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString const&) const */

uint __thiscall Json::Value::CZString::operator<(CZString *this,CZString *param_1)

{
  uint uVar1;
  
  if (*(char **)this == (char *)0x0) {
    uVar1 = (uint)(*(uint *)(this + 8) < *(uint *)(param_1 + 8));
  }
  else {
    uVar1 = strcmp(*(char **)this,*(char **)param_1);
    uVar1 = uVar1 >> 0x1f;
  }
  return uVar1;
}


// ==== 00124ca8  operator==  size=60

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString const&) const */

bool __thiscall Json::Value::CZString::operator==(CZString *this,CZString *param_1)

{
  bool bVar1;
  int iVar2;
  
  if (*(char **)this == (char *)0x0) {
    bVar1 = *(int *)(this + 8) == *(int *)(param_1 + 8);
  }
  else {
    iVar2 = strcmp(*(char **)this,*(char **)param_1);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


// ==== 00124ce4  Value  size=132

/* Json::Value::Value(Json::ValueType) */

void __thiscall Json::Value::Value(Value *this,undefined4 param_2)

{
  undefined8 *puVar1;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | (ushort)param_2 & 0xff;
  *(undefined8 *)(this + 0x10) = 0;
  switch(param_2) {
  case 1:
  case 2:
  case 3:
  case 4:
    *(undefined8 *)this = 0;
    break;
  case 5:
    *this = (Value)0x0;
    break;
  case 6:
  case 7:
    puVar1 = (undefined8 *)operator_new(0x18);
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = puVar1 + 1;
    *(undefined8 **)this = puVar1;
  }
  return;
}


// ==== 00124d68  initBasic  size=40

/* Json::Value::initBasic(Json::ValueType, bool) */

void __thiscall Json::Value::initBasic(Value *this,ushort param_2,ushort param_3)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(ushort *)(this + 8) = param_2 & 0xff | (param_3 & 1) << 8 | *(ushort *)(this + 8) & 0xfe00;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// ==== 00124d90  Value  size=36

/* Json::Value::Value(int) */

void __thiscall Json::Value::Value(Value *this,int param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 1;
  *(long *)this = (long)param_1;
  return;
}


// ==== 00124db4  Value  size=36

/* Json::Value::Value(unsigned int) */

void __thiscall Json::Value::Value(Value *this,uint param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 2;
  *(ulong *)this = (ulong)param_1;
  return;
}


// ==== 00124dd8  Value  size=32

/* Json::Value::Value(long long) */

void __thiscall Json::Value::Value(Value *this,longlong param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(longlong *)this = param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 1;
  return;
}


// ==== 00124df8  Value  size=32

/* Json::Value::Value(unsigned long long) */

void __thiscall Json::Value::Value(Value *this,ulonglong param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ulonglong *)this = param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 2;
  return;
}


// ==== 00124e18  Value  size=32

/* Json::Value::Value(double) */

void __thiscall Json::Value::Value(Value *this,double param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(double *)this = param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 3;
  return;
}


// ==== 00124e38  Value  size=152

/* Json::Value::Value(char const*) */

void __thiscall Json::Value::Value(Value *this,char *param_1)

{
  uint uVar1;
  size_t sVar2;
  void *__dest;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 0x104;
  *(undefined8 *)(this + 0x10) = 0;
  sVar2 = strlen(param_1);
  uVar1 = (uint)sVar2;
  if (0x7ffffffd < uVar1) {
    uVar1 = 0x7ffffffe;
  }
  __dest = malloc((ulong)(uVar1 + 1));
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,(ulong)uVar1);
    *(undefined1 *)((long)__dest + (ulong)uVar1) = 0;
    *(void **)this = __dest;
    return;
  }
  memcpy(&DAT_0000029a,
         "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00124ed0  Value  size=164

/* Json::Value::Value(char const*, char const*) */

void __thiscall Json::Value::Value(Value *this,char *param_1,char *param_2)

{
  uint uVar1;
  void *__dest;
  size_t sVar2;
  
  *(undefined8 *)(this + 0x20) = 0;
  uVar1 = (int)param_2 - (int)param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 0x104;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  if (uVar1 == 0xffffffff) {
    sVar2 = strlen(param_1);
    uVar1 = (uint)sVar2;
  }
  if (0x7ffffffd < uVar1) {
    uVar1 = 0x7ffffffe;
  }
  __dest = malloc((ulong)(uVar1 + 1));
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,(ulong)uVar1);
    *(undefined1 *)((long)__dest + (ulong)uVar1) = 0;
    *(void **)this = __dest;
    return;
  }
  memcpy(&DAT_0000029a,
         "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00124f74  Value  size=184

/* Json::Value::Value(std::string const&) */

void __thiscall Json::Value::Value(Value *this,string *param_1)

{
  uint uVar1;
  void *__dest;
  string *__s;
  size_t sVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 0x104;
  uVar1 = *(uint *)(param_1 + 8);
  __s = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __s = param_1 + 1;
    uVar1 = (uint)((byte)*param_1 >> 1);
  }
  if (uVar1 == 0xffffffff) {
    sVar2 = strlen((char *)__s);
    uVar1 = (uint)sVar2;
  }
  if (0x7ffffffd < uVar1) {
    uVar1 = 0x7ffffffe;
  }
  __dest = malloc((ulong)(uVar1 + 1));
  if (__dest != (void *)0x0) {
    memcpy(__dest,__s,(ulong)uVar1);
    *(undefined1 *)((long)__dest + (ulong)uVar1) = 0;
    *(void **)this = __dest;
    return;
  }
  memcpy(&DAT_0000029a,
         "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 0012502c  Value  size=36

/* Json::Value::Value(Json::StaticString const&) */

void __thiscall Json::Value::Value(Value *this,StaticString *param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 4;
  *(undefined8 *)this = *(undefined8 *)param_1;
  return;
}


// ==== 00125050  Value  size=40

/* Json::Value::Value(bool) */

void __thiscall Json::Value::Value(Value *this,bool param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 5;
  *this = (Value)param_1;
  return;
}


// ==== 00125078  Value  size=372

/* Json::Value::Value(Json::Value const&) */

void __thiscall Json::Value::Value(Value *this,Value *param_1)

{
  Value VVar1;
  uint uVar2;
  map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *pmVar3;
  size_t sVar4;
  void *__dest;
  undefined8 *puVar5;
  ushort uVar6;
  char *__s;
  long lVar7;
  
  VVar1 = param_1[8];
  *(undefined8 *)(this + 0x10) = 0;
  uVar6 = *(ushort *)(this + 8) & 0xfe00 | (ushort)(byte)VVar1;
  *(ushort *)(this + 8) = uVar6;
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  if ((byte)VVar1 < 8) {
    uVar2 = 1 << (ulong)((byte)VVar1 & 0x1f);
    if ((uVar2 & 0x2f) == 0) {
      if ((uVar2 & 0xc0) == 0) {
        __s = *(char **)param_1;
        if (__s == (char *)0x0) {
          *(undefined8 *)this = 0;
        }
        else {
          sVar4 = strlen(__s);
          uVar2 = (uint)sVar4;
          if (0x7ffffffd < uVar2) {
            uVar2 = 0x7ffffffe;
          }
          __dest = malloc((ulong)(uVar2 + 1));
          if (__dest == (void *)0x0) {
            memcpy(&DAT_0000029a,
                   "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",
                   0x4f);
                    /* WARNING: Subroutine does not return */
            exit(0x7b);
          }
          memcpy(__dest,__s,(ulong)uVar2);
          *(undefined1 *)((long)__dest + (ulong)uVar2) = 0;
          *(void **)this = __dest;
          uVar6 = *(ushort *)(this + 8) | 0x100;
        }
        *(ushort *)(this + 8) = uVar6;
      }
      else {
        pmVar3 = (map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                  *)operator_new(0x18);
        puVar5 = *(undefined8 **)param_1;
        *(undefined8 *)(pmVar3 + 8) = 0;
        *(undefined8 *)(pmVar3 + 0x10) = 0;
        *(map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          **)pmVar3 = pmVar3 + 8;
        std::
        map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
        ::
        insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>
                  (pmVar3,*puVar5,puVar5 + 1);
        *(map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          **)this = pmVar3;
      }
    }
    else {
      *(undefined8 *)this = *(undefined8 *)param_1;
    }
  }
  if (*(long *)(param_1 + 0x10) != 0) {
    puVar5 = (undefined8 *)operator_new__(0x20);
    lVar7 = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *puVar5 = 3;
    puVar5[1] = 0;
    *(undefined8 **)(this + 0x10) = puVar5 + 1;
    do {
      if (*(char **)(*(long *)(param_1 + 0x10) + lVar7) != (char *)0x0) {
        CommentInfo::setComment
                  ((CommentInfo *)(*(long *)(this + 0x10) + lVar7),
                   *(char **)(*(long *)(param_1 + 0x10) + lVar7));
      }
      lVar7 = lVar7 + 8;
    } while (lVar7 != 0x18);
  }
  return;
}


// ==== 001251ec  ~Value  size=156

/* Json::Value::~Value() */

void __thiscall Json::Value::~Value(Value *this)

{
  uint uVar1;
  long *plVar2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *this_00;
  long lVar3;
  
  uVar1 = *(ushort *)(this + 8) & 0xff;
  if (uVar1 - 6 < 2) {
    this_00 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                **)this;
    if (this_00 !=
        (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
         *)0x0) {
      std::
      __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      ::destroy(this_00,*(__tree_node **)(this_00 + 8));
      operator_delete(this_00);
    }
  }
  else if ((uVar1 == 4) && ((*(ushort *)(this + 8) >> 8 & 1) != 0)) {
    free(*(void **)this);
  }
  if (*(long *)(this + 0x10) != 0) {
    plVar2 = (long *)(*(long *)(this + 0x10) + -8);
    if (*plVar2 != 0) {
      lVar3 = *plVar2 << 3;
      do {
        if (*(void **)((long)plVar2 + lVar3) != (void *)0x0) {
          free(*(void **)((long)plVar2 + lVar3));
        }
        lVar3 = lVar3 + -8;
      } while (lVar3 != 0);
    }
    operator_delete__(plVar2);
    return;
  }
  return;
}


// ==== 00125288  operator=  size=36

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value) */

Value * __thiscall Json::Value::operator=(Value *this,Value *param_2)

{
  swap(this,param_2);
  return this;
}


// ==== 001252ac  swap  size=112

/* Json::Value::swap(Json::Value&) */

void __thiscall Json::Value::swap(Value *this,Value *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined2 *)(this + 8);
  this[8] = param_1[8];
  param_1[8] = SUB21(uVar1,0);
  uVar3 = *(undefined8 *)this;
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = uVar3;
  uVar2 = *(ushort *)(this + 8);
  *(ushort *)(this + 8) = *(ushort *)(param_1 + 8) & 0x100 | uVar2 & 0xfeff;
  *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xfeff | uVar2 & 0x100;
  uVar3 = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  uVar3 = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  return;
}


// ==== 0012531c  type  size=8

/* Json::Value::type() const */

Value __thiscall Json::Value::type(Value *this)

{
  return this[8];
}


// ==== 00125324  compare  size=64

/* Json::Value::compare(Json::Value const&) const */

uint __thiscall Json::Value::compare(Value *this,Value *param_1)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = operator<(this,param_1);
  if ((uVar2 & 1) == 0) {
    uVar1 = operator<(param_1,this);
    uVar1 = uVar1 & 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


// ==== 00125364  operator<  size=320

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator<(Value *this,Value *param_1)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  char *__s2;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char *__s1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = (uint)(byte)this[8] - (uint)(byte)param_1[8];
  if (uVar3 != 0) {
LAB_00125390:
    uVar3 = uVar3 >> 0x1f;
    goto LAB_00125394;
  }
  switch((uint)(byte)this[8]) {
  case 1:
    uVar3 = (uint)(*(long *)this < *(long *)param_1);
    break;
  case 2:
    bVar2 = *(ulong *)param_1 <= *(ulong *)this;
    goto LAB_00125444;
  case 3:
    uVar3 = (uint)(*(double *)this < *(double *)param_1);
    break;
  case 4:
    __s1 = *(char **)this;
    __s2 = *(char **)param_1;
    if (__s1 == (char *)0x0) {
      uVar3 = (uint)(__s2 != (char *)0x0);
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return uVar3;
      }
      goto LAB_001254a0;
    }
    uVar3 = 0;
    if ((__s1 != (char *)0x0) && (__s2 != (char *)0x0)) {
      uVar3 = strcmp(__s1,__s2);
      uVar3 = uVar3 >> 0x1f;
    }
    break;
  case 5:
    bVar2 = (byte)*param_1 <= (byte)*this;
LAB_00125444:
    uVar3 = (uint)!bVar2;
    break;
  case 6:
  case 7:
    puVar5 = *(undefined8 **)this;
    puVar4 = *(undefined8 **)param_1;
    uVar3 = *(int *)(puVar5 + 2) - *(int *)(puVar4 + 2);
    if (uVar3 != 0) goto LAB_00125390;
    bVar2 = std::
            __lexicographical_compare<std::__less<std::pair<Json::Value::CZString_const,Json::Value>,std::pair<Json::Value::CZString_const,Json::Value>>&,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>
                      (*puVar5,puVar5 + 1,*puVar4,puVar4 + 1,auStack_30);
    uVar3 = (uint)bVar2;
    break;
  default:
    uVar3 = 0;
  }
LAB_00125394:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar3;
  }
LAB_001254a0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 001254a4  operator>  size=16

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

void __thiscall Json::Value::operator>(Value *this,Value *param_1)

{
  operator<(param_1,this);
  return;
}


// ==== 001254b4  operator<=  size=40

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator<=(Value *this,Value *param_1)

{
  uint uVar1;
  
  uVar1 = operator<(param_1,this);
  return ~uVar1 & 1;
}


// ==== 001254dc  operator>=  size=28

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator>=(Value *this,Value *param_1)

{
  uint uVar1;
  
  uVar1 = operator<(this,param_1);
  return ~uVar1 & 1;
}


// ==== 001254f8  operator==  size=472

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

bool __thiscall Json::Value::operator==(Value *this,Value *param_1)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  char *__s2;
  long *plVar4;
  char *__s1;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  
  if (((*(ushort *)(this + 8) ^ *(ushort *)(param_1 + 8)) & 0xff) != 0) {
switchD_0012555c_caseD_0:
    return false;
  }
  bVar1 = true;
  switch(*(ushort *)(this + 8) & 0xff) {
  case 0:
    break;
  case 1:
  case 2:
    bVar1 = *(long *)this == *(long *)param_1;
    break;
  case 3:
    bVar1 = *(double *)this == *(double *)param_1;
    break;
  case 4:
    __s1 = *(char **)this;
    __s2 = *(char **)param_1;
    if (__s1 != __s2) {
      if (__s1 == (char *)0x0) {
        return false;
      }
      if (__s2 != (char *)0x0) {
        iVar2 = strcmp(__s1,__s2);
        return iVar2 == 0;
      }
      return false;
    }
    goto LAB_001256c8;
  case 5:
    bVar1 = *this == *param_1;
    break;
  case 6:
  case 7:
    puVar8 = *(undefined8 **)this;
    if (puVar8[2] != (*(undefined8 **)param_1)[2]) {
      return false;
    }
    if ((long *)*puVar8 != puVar8 + 1) {
      plVar4 = (long *)*puVar8;
      plVar9 = (long *)**(undefined8 **)param_1;
      while( true ) {
        if ((char *)plVar4[4] == (char *)0x0) {
          if ((int)plVar4[5] != (int)plVar9[5]) {
            return false;
          }
        }
        else {
          iVar2 = strcmp((char *)plVar4[4],(char *)plVar9[4]);
          if (iVar2 != 0) {
            return false;
          }
        }
        uVar3 = operator==((Value *)(plVar4 + 6),(Value *)(plVar9 + 6));
        if ((uVar3 & 1) == 0) break;
        plVar6 = (long *)plVar4[1];
        if ((long *)plVar4[1] == (long *)0x0) {
          plVar6 = plVar4 + 2;
          plVar5 = (long *)*plVar6;
          if ((long *)*plVar5 != plVar4) {
            do {
              lVar7 = *plVar6;
              plVar6 = (long *)(lVar7 + 0x10);
              plVar5 = (long *)*plVar6;
            } while (*plVar5 != lVar7);
          }
        }
        else {
          do {
            plVar5 = plVar6;
            plVar6 = (long *)*plVar5;
          } while ((long *)*plVar5 != (long *)0x0);
        }
        plVar4 = (long *)plVar9[1];
        if ((long *)plVar9[1] == (long *)0x0) {
          plVar4 = plVar9 + 2;
          plVar6 = (long *)*plVar4;
          if ((long *)*plVar6 != plVar9) {
            do {
              lVar7 = *plVar4;
              plVar4 = (long *)(lVar7 + 0x10);
              plVar6 = (long *)*plVar4;
            } while (*plVar6 != lVar7);
          }
        }
        else {
          do {
            plVar6 = plVar4;
            plVar4 = (long *)*plVar6;
          } while ((long *)*plVar6 != (long *)0x0);
        }
        plVar4 = plVar5;
        plVar9 = plVar6;
        if (plVar5 == puVar8 + 1) {
          return true;
        }
      }
      return false;
    }
LAB_001256c8:
    bVar1 = true;
    break;
  default:
    goto switchD_0012555c_caseD_0;
  }
  return bVar1;
}


// ==== 001256d0  operator!=  size=28

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator!=(Value *this,Value *param_1)

{
  uint uVar1;
  
  uVar1 = operator==(this,param_1);
  return ~uVar1 & 1;
}


// ==== 001256ec  asCString  size=92

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asCString() const */

undefined8 __thiscall Json::Value::asCString(Value *this)

{
  if (this[8] == (Value)0x4) {
    return *(undefined8 *)this;
  }
  uRam00000000000002c2 = s_in_Json__Value__asCString____req_0011171c._40_8_;
  _DAT_000002ba = s_in_Json__Value__asCString____req_0011171c._32_8_;
  uRam00000000000002b2 = s_in_Json__Value__asCString____req_0011171c._24_8_;
  _DAT_000002aa = s_in_Json__Value__asCString____req_0011171c._16_8_;
  uRam00000000000002a2 = s_in_Json__Value__asCString____req_0011171c._8_8_;
  _DAT_0000029a = s_in_Json__Value__asCString____req_0011171c._0_8_;
  _DAT_000002ca = 0x65;
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00125748  asString  size=204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asString() const */

void Json::Value::asString(void)

{
  double *in_x0;
  ulonglong in_x1;
  char *pcVar1;
  string *in_x8;
  
  switch(*(char *)(in_x0 + 1)) {
  case '\0':
    pcVar1 = "";
    break;
  case '\x01':
    valueToString((Json *)*in_x0,in_x1);
    return;
  case '\x02':
    valueToString((Json *)*in_x0,in_x1);
    return;
  case '\x03':
    valueToString(*in_x0);
    return;
  case '\x04':
    pcVar1 = "";
    if ((char *)*in_x0 != (char *)0x0) {
      pcVar1 = (char *)*in_x0;
    }
    break;
  case '\x05':
    pcVar1 = "false";
    if (*(char *)in_x0 != '\0') {
      pcVar1 = "true";
    }
    break;
  default:
    uRam00000000000002b2 = s_Type_is_not_convertible_to_strin_00111bf6._24_8_;
    _DAT_000002aa = s_Type_is_not_convertible_to_strin_00111bf6._16_8_;
    uRam00000000000002a2 = s_Type_is_not_convertible_to_strin_00111bf6._8_8_;
    _DAT_0000029a = s_Type_is_not_convertible_to_strin_00111bf6._0_8_;
    _DAT_000002ba = 0x67;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  std::string::string<decltype(nullptr)>(in_x8,pcVar1);
  return;
}


// ==== 00125814  asInt  size=296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asInt() const */

uint __thiscall Json::Value::asInt(Value *this)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    uVar2 = isInt(this);
    if ((uVar2 & 1) == 0) {
      uVar5 = CONCAT44(s_LargestInt_out_of_Int_range_00111618._16_4_,
                       s_LargestInt_out_of_Int_range_00111618._12_4_);
      uRam00000000000002a2 =
           CONCAT44(s_LargestInt_out_of_Int_range_00111618._12_4_,
                    s_LargestInt_out_of_Int_range_00111618._8_4_);
      puVar3 = (undefined8 *)&DAT_000002a6;
      uVar6 = s_LargestInt_out_of_Int_range_00111618._20_8_;
      _DAT_0000029a = s_LargestInt_out_of_Int_range_00111618._0_8_;
LAB_00125928:
      puVar3[1] = uVar6;
      *puVar3 = uVar5;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    goto LAB_001258a8;
  case (Value)0x2:
    uVar2 = isInt(this);
    if ((uVar2 & 1) == 0) {
      uVar5 = CONCAT53(s_LargestUInt_out_of_Int_range_00111ff3._16_5_,
                       s_LargestUInt_out_of_Int_range_00111ff3._13_3_);
      uRam00000000000002a2 =
           CONCAT35(s_LargestUInt_out_of_Int_range_00111ff3._13_3_,
                    s_LargestUInt_out_of_Int_range_00111ff3._8_5_);
      puVar3 = (undefined8 *)&DAT_000002a7;
      uVar6 = s_LargestUInt_out_of_Int_range_00111ff3._21_8_;
      _DAT_0000029a = s_LargestUInt_out_of_Int_range_00111ff3._0_8_;
      goto LAB_00125928;
    }
LAB_001258a8:
    uVar1 = *(uint *)this;
    break;
  case (Value)0x3:
    dVar4 = *(double *)this;
    if ((DAT_001124c0 < dVar4) || (dVar4 < -2147483648.0)) {
      _DAT_000002aa = s_double_out_of_Int_range_00111db4._16_8_;
      uRam00000000000002a2 = s_double_out_of_Int_range_00111db4._8_8_;
      _DAT_0000029a = s_double_out_of_Int_range_00111db4._0_8_;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    uVar1 = (uint)dVar4;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_Int__00111c18._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_Int__00111c18._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_Int__00111c18._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_Int__00111c18._0_8_;
    DAT_000002ba = 0;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar1 = (uint)(byte)*this;
  }
  return uVar1;
}


// ==== 0012593c  isInt  size=144

/* Json::Value::isInt() const */

bool __thiscall Json::Value::isInt(Value *this)

{
  Value VVar1;
  bool bVar2;
  double dVar3;
  double dStack_18;
  
  VVar1 = this[8];
  if (VVar1 == (Value)0x3) {
    dVar3 = *(double *)this;
    bVar2 = false;
    if ((-2147483648.0 <= dVar3) && (dVar3 <= DAT_001124c0)) {
      dVar3 = modf(dVar3,&dStack_18);
      bVar2 = dVar3 == 0.0;
    }
  }
  else if (VVar1 == (Value)0x2) {
    bVar2 = *(ulong *)this >> 0x1f == 0;
  }
  else if (VVar1 == (Value)0x1) {
    bVar2 = *(long *)this == (long)(int)*(long *)this;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


// ==== 001259cc  asUInt  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asUInt() const */

uint __thiscall Json::Value::asUInt(Value *this)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    uVar2 = isUInt(this);
    if ((uVar2 & 1) == 0) {
      uVar5 = CONCAT53(s_LargestInt_out_of_UInt_range_0011194e._16_5_,
                       s_LargestInt_out_of_UInt_range_0011194e._13_3_);
      uRam00000000000002a2 =
           CONCAT35(s_LargestInt_out_of_UInt_range_0011194e._13_3_,
                    s_LargestInt_out_of_UInt_range_0011194e._8_5_);
      puVar3 = (undefined8 *)&DAT_000002a7;
      uVar6 = s_LargestInt_out_of_UInt_range_0011194e._21_8_;
      _DAT_0000029a = s_LargestInt_out_of_UInt_range_0011194e._0_8_;
LAB_00125acc:
      puVar3[1] = uVar6;
      *puVar3 = uVar5;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    goto LAB_00125a58;
  case (Value)0x2:
    uVar2 = isUInt(this);
    if ((uVar2 & 1) == 0) {
      uVar5 = CONCAT62(s_LargestUInt_out_of_UInt_range_00111887._16_6_,
                       s_LargestUInt_out_of_UInt_range_00111887._14_2_);
      uRam00000000000002a2 =
           CONCAT26(s_LargestUInt_out_of_UInt_range_00111887._14_2_,
                    s_LargestUInt_out_of_UInt_range_00111887._8_6_);
      puVar3 = (undefined8 *)&DAT_000002a8;
      uVar6 = s_LargestUInt_out_of_UInt_range_00111887._22_8_;
      _DAT_0000029a = s_LargestUInt_out_of_UInt_range_00111887._0_8_;
      goto LAB_00125acc;
    }
LAB_00125a58:
    uVar1 = *(uint *)this;
    break;
  case (Value)0x3:
    dVar4 = *(double *)this;
    if ((DAT_001124b0 < dVar4) || (dVar4 < 0.0)) {
      uVar5 = CONCAT17(s_double_out_of_UInt_range_001119b3[0x10],
                       s_double_out_of_UInt_range_001119b3._9_7_);
      uRam00000000000002a2 =
           CONCAT71(s_double_out_of_UInt_range_001119b3._9_7_,s_double_out_of_UInt_range_001119b3[8]
                   );
      puVar3 = (undefined8 *)&DAT_000002a3;
      uVar6 = s_double_out_of_UInt_range_001119b3._17_8_;
      _DAT_0000029a = s_double_out_of_UInt_range_001119b3._0_8_;
      goto LAB_00125acc;
    }
    uVar1 = (uint)dVar4;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_UInt_00111634._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_UInt_00111634._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_UInt_00111634._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_UInt_00111634._0_8_;
    _DAT_000002ba = 0x2e;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar1 = (uint)(byte)*this;
  }
  return uVar1;
}


// ==== 00125ae0  isUInt  size=120

/* Json::Value::isUInt() const */

bool __thiscall Json::Value::isUInt(Value *this)

{
  Value VVar1;
  bool bVar2;
  double dVar3;
  double dStack_18;
  
  VVar1 = this[8];
  if (VVar1 == (Value)0x3) {
    dVar3 = *(double *)this;
    bVar2 = false;
    if ((0.0 <= dVar3) && (dVar3 <= DAT_001124b0)) {
      dVar3 = modf(dVar3,&dStack_18);
      bVar2 = dVar3 == 0.0;
    }
  }
  else if ((VVar1 == (Value)0x2) || (VVar1 == (Value)0x1)) {
    bVar2 = *(int *)(this + 4) == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


// ==== 00125b58  asInt64  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asInt64() const */

ulong __thiscall Json::Value::asInt64(Value *this)

{
  ulong uVar1;
  undefined8 *puVar2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x2:
    uVar1 = isInt64(this);
    if ((uVar1 & 1) == 0) {
      uVar4 = CONCAT71(s_LargestUInt_out_of_Int64_range_00111926._16_7_,
                       s_LargestUInt_out_of_Int64_range_00111926[0xf]);
      uRam00000000000002a2 =
           CONCAT17(s_LargestUInt_out_of_Int64_range_00111926[0xf],
                    s_LargestUInt_out_of_Int64_range_00111926._8_7_);
      puVar2 = (undefined8 *)&DAT_000002a9;
      uVar5 = s_LargestUInt_out_of_Int64_range_00111926._23_8_;
      _DAT_0000029a = s_LargestUInt_out_of_Int64_range_00111926._0_8_;
LAB_00125c40:
      puVar2[1] = uVar5;
      *puVar2 = uVar4;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
  case (Value)0x1:
    uVar1 = *(ulong *)this;
    break;
  case (Value)0x3:
    dVar3 = *(double *)this;
    if ((9.223372036854776e+18 < dVar3) || (dVar3 < -9.223372036854776e+18)) {
      uVar4 = CONCAT26(s_double_out_of_Int64_range_00111656._16_2_,
                       s_double_out_of_Int64_range_00111656._10_6_);
      uRam00000000000002a2 =
           CONCAT62(s_double_out_of_Int64_range_00111656._10_6_,
                    s_double_out_of_Int64_range_00111656._8_2_);
      puVar2 = (undefined8 *)&DAT_000002a4;
      uVar5 = s_double_out_of_Int64_range_00111656._18_8_;
      _DAT_0000029a = s_double_out_of_Int64_range_00111656._0_8_;
      goto LAB_00125c40;
    }
    uVar1 = (ulong)dVar3;
    break;
  default:
    uRam00000000000002b2 = (undefined7)s_Value_is_not_convertible_to_Int6_00111e08._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_Int6_00111e08._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_Int6_00111e08._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_Int6_00111e08._0_8_;
    _DAT_000002b9 = 0x2e3436;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar1 = (ulong)(byte)*this;
  }
  return uVar1;
}


// ==== 00125c54  isInt64  size=140

/* Json::Value::isInt64() const */

uint __thiscall Json::Value::isInt64(Value *this)

{
  Value VVar1;
  uint uVar2;
  double dVar3;
  double dStack_18;
  
  VVar1 = this[8];
  if (VVar1 == (Value)0x1) {
    uVar2 = 1;
  }
  else if (VVar1 == (Value)0x3) {
    dVar3 = *(double *)this;
    uVar2 = 0;
    if ((-9.223372036854776e+18 <= dVar3) && (dVar3 < 9.223372036854776e+18)) {
      dVar3 = modf(dVar3,&dStack_18);
      uVar2 = (uint)(dVar3 == 0.0);
    }
  }
  else if (VVar1 == (Value)0x2) {
    uVar2 = (uint)((ulong)*(undefined8 *)this >> 0x3f) ^ 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 00125ce0  asUInt64  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asUInt64() const */

ulong __thiscall Json::Value::asUInt64(Value *this)

{
  ulong uVar1;
  undefined8 *puVar2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    uVar1 = isUInt64(this);
    if ((uVar1 & 1) == 0) {
      uVar4 = CONCAT71(s_LargestInt_out_of_UInt64_range_00111f41._16_7_,
                       s_LargestInt_out_of_UInt64_range_00111f41[0xf]);
      uRam00000000000002a2 =
           CONCAT17(s_LargestInt_out_of_UInt64_range_00111f41[0xf],
                    s_LargestInt_out_of_UInt64_range_00111f41._8_7_);
      puVar2 = (undefined8 *)&DAT_000002a9;
      uVar5 = s_LargestInt_out_of_UInt64_range_00111f41._23_8_;
      _DAT_0000029a = s_LargestInt_out_of_UInt64_range_00111f41._0_8_;
LAB_00125dc0:
      puVar2[1] = uVar5;
      *puVar2 = uVar4;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
  case (Value)0x2:
    uVar1 = *(ulong *)this;
    break;
  case (Value)0x3:
    dVar3 = *(double *)this;
    if ((1.8446744073709552e+19 < dVar3) || (dVar3 < 0.0)) {
      uVar4 = CONCAT35(s_double_out_of_UInt64_range_00111f60._16_3_,
                       s_double_out_of_UInt64_range_00111f60._11_5_);
      uRam00000000000002a2 =
           CONCAT53(s_double_out_of_UInt64_range_00111f60._11_5_,
                    s_double_out_of_UInt64_range_00111f60._8_3_);
      puVar2 = (undefined8 *)&DAT_000002a5;
      uVar5 = s_double_out_of_UInt64_range_00111f60._19_8_;
      _DAT_0000029a = s_double_out_of_UInt64_range_00111f60._0_8_;
      goto LAB_00125dc0;
    }
    uVar1 = (ulong)dVar3;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_UInt_00111670._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_UInt_00111670._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_UInt_00111670._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_UInt_00111670._0_8_;
    _DAT_000002ba = 0x2e3436;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar1 = (ulong)(byte)*this;
  }
  return uVar1;
}


// ==== 00125dd4  isUInt64  size=132

/* Json::Value::isUInt64() const */

uint __thiscall Json::Value::isUInt64(Value *this)

{
  Value VVar1;
  uint uVar2;
  double dVar3;
  double dStack_18;
  
  VVar1 = this[8];
  if (VVar1 == (Value)0x3) {
    dVar3 = *(double *)this;
    uVar2 = 0;
    if ((0.0 <= dVar3) && (dVar3 < 1.8446744073709552e+19)) {
      dVar3 = modf(dVar3,&dStack_18);
      uVar2 = (uint)(dVar3 == 0.0);
    }
  }
  else if (VVar1 == (Value)0x2) {
    uVar2 = 1;
  }
  else if (VVar1 == (Value)0x1) {
    uVar2 = (uint)((ulong)*(undefined8 *)this >> 0x3f) ^ 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 00125e58  asLargestInt  size=4

/* Json::Value::asLargestInt() const */

void Json::Value::asLargestInt(void)

{
  (*(code *)PTR_asInt64_0012f640)();
  return;
}


// ==== 00125e5c  asLargestUInt  size=4

/* Json::Value::asLargestUInt() const */

void Json::Value::asLargestUInt(void)

{
  (*(code *)PTR_asUInt64_0012f648)();
  return;
}


// ==== 00125e60  asDouble  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asDouble() const */

undefined1  [16] __thiscall Json::Value::asDouble(Value *this)

{
  double dVar1;
  undefined1 auVar2 [16];
  
  dVar1 = 0.0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    dVar1 = (double)*(long *)this;
    break;
  case (Value)0x2:
    dVar1 = (double)NEON_ucvtf(*(undefined8 *)this);
    break;
  case (Value)0x3:
    dVar1 = *(double *)this;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_doub_001117ee._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_doub_001117ee._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_doub_001117ee._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_doub_001117ee._0_8_;
    _DAT_000002ba = 0x2e656c;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    dVar1 = 0.0;
    if (*this != (Value)0x0) {
      dVar1 = 1.0;
    }
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = dVar1;
  return auVar2;
}


// ==== 00125f00  asFloat  size=164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asFloat() const */

float __thiscall Json::Value::asFloat(Value *this)

{
  float fVar1;
  
  fVar1 = 0.0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    fVar1 = (float)*(long *)this;
    break;
  case (Value)0x2:
    fVar1 = (float)*(ulong *)this;
    break;
  case (Value)0x3:
    fVar1 = (float)*(double *)this;
    break;
  default:
    uRam00000000000002b2 = (undefined7)s_Value_is_not_convertible_to_floa_0011196b._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_floa_0011196b._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_floa_0011196b._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_floa_0011196b._0_8_;
    _DAT_000002b9 = 0x2e7461;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    fVar1 = 0.0;
    if (*this != (Value)0x0) {
      fVar1 = 1.0;
    }
  }
  return fVar1;
}


// ==== 00125fa4  asBool  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asBool() const */

bool __thiscall Json::Value::asBool(Value *this)

{
  bool bVar1;
  
  bVar1 = false;
  switch(this[8]) {
  case (Value)0x0:
    goto switchD_00125fd4_caseD_0;
  case (Value)0x1:
  case (Value)0x2:
    bVar1 = *(long *)this == 0;
    break;
  case (Value)0x3:
    bVar1 = *(double *)this == 0.0;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_bool_00111eb6._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_bool_00111eb6._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_bool_00111eb6._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_bool_00111eb6._0_8_;
    _DAT_000002ba = 0x2e;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    bVar1 = *this == (Value)0x0;
  }
  bVar1 = !bVar1;
switchD_00125fd4_caseD_0:
  return bVar1;
}


// ==== 00126034  isConvertibleTo  size=632

/* Json::Value::isConvertibleTo(Json::ValueType) const */

uint __thiscall Json::Value::isConvertibleTo(Value *this,undefined4 param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  Value VVar5;
  uint uVar6;
  double dVar7;
  byte local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  switch(param_2) {
  case 0:
    uVar4 = isNumeric(this);
    if (((uVar4 & 1) != 0) && (dVar7 = (double)asDouble(this), dVar7 == 0.0)) break;
    if (this[8] == (Value)0x4) {
      asString();
      uVar4 = (ulong)(local_50[0] >> 1);
      if ((local_50[0] & 1) != 0) {
        uVar4 = local_48;
      }
      if (uVar4 != 0) {
        bVar2 = true;
        goto LAB_0012625c;
      }
      iVar3 = std::string::compare((ulong)local_50,0,(char *)0xffffffffffffffff,0x111f7e);
      bVar2 = true;
      uVar6 = 1;
      if (iVar3 != 0) goto LAB_0012625c;
LAB_00126294:
      if ((local_50[0] & 1) != 0) {
        operator_delete(local_40);
      }
    }
    else {
      if ((this[8] == (Value)0x5) && (*this == (Value)0x0)) break;
      bVar2 = false;
LAB_0012625c:
      VVar5 = this[8];
      if (((VVar5 == (Value)0x7) || (VVar5 == (Value)0x6)) && (*(long *)(*(long *)this + 0x10) == 0)
         ) {
        uVar6 = 1;
      }
      else {
        uVar6 = (uint)(VVar5 == (Value)0x0);
      }
      if (bVar2) goto LAB_00126294;
    }
    goto LAB_001261e0;
  case 1:
    uVar4 = isInt(this);
    if (((uVar4 & 1) == 0) &&
       (((VVar5 = this[8], VVar5 != (Value)0x3 || (DAT_001124c0 < *(double *)this)) ||
        (*(double *)this < -2147483648.0)))) {
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return (uint)(VVar5 == (Value)0x5 || VVar5 == (Value)0x0);
      }
      goto LAB_001262a8;
    }
    break;
  case 2:
    uVar4 = isUInt(this);
    if (((uVar4 & 1) == 0) &&
       (((VVar5 = this[8], VVar5 != (Value)0x3 || (DAT_001124b0 < *(double *)this)) ||
        (*(double *)this < 0.0)))) {
LAB_001260c4:
      bVar2 = VVar5 == (Value)0x5;
      goto LAB_00126198;
    }
    break;
  case 3:
  case 5:
    uVar4 = isNumeric(this);
    if ((uVar4 & 1) == 0) {
      VVar5 = this[8];
      goto LAB_001260c4;
    }
    break;
  case 4:
    uVar4 = isNumeric(this);
    if ((uVar4 & 1) == 0) {
      if ((*(ushort *)(this + 8) & 0xff) < 6) {
        if (*(long *)(lVar1 + 0x28) == local_38) {
          return 0x31U >> (ulong)(*(ushort *)(this + 8) & 0x1f) & 1;
        }
        goto LAB_001262a8;
      }
      goto switchD_00126078_default;
    }
    break;
  case 6:
    VVar5 = this[8];
    bVar2 = VVar5 == (Value)0x6;
    goto LAB_00126198;
  case 7:
    VVar5 = this[8];
    bVar2 = VVar5 == (Value)0x7;
LAB_00126198:
    uVar6 = (uint)(byte)(bVar2 | VVar5 == (Value)0x0);
    goto LAB_001261e0;
  default:
switchD_00126078_default:
    uVar6 = 0;
    goto LAB_001261e0;
  }
  uVar6 = 1;
LAB_001261e0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar6;
  }
LAB_001262a8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001262ac  isNumeric  size=68

/* Json::Value::isNumeric() const */

undefined8 __thiscall Json::Value::isNumeric(Value *this)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = isInt64(this);
  if (((uVar1 & 1) == 0) && (uVar1 = isUInt64(this), (uVar1 & 1) == 0)) {
    uVar2 = isDouble(this);
    return uVar2;
  }
  return 1;
}


// ==== 001262f0  size  size=108

/* Json::Value::size() const */

int __thiscall Json::Value::size(Value *this)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  if (this[8] == (Value)0x7) {
    return *(int *)(*(long *)this + 0x10);
  }
  if ((this[8] == (Value)0x6) && (*(long *)(*(long *)this + 0x10) != 0)) {
    plVar2 = (long *)(*(long *)this + 8);
    plVar4 = (long *)*plVar2;
    if (plVar4 == (long *)0x0) {
      do {
        plVar3 = (long *)plVar2[2];
        bVar1 = (long *)*plVar3 == plVar2;
        plVar2 = plVar3;
      } while (bVar1);
    }
    else {
      do {
        plVar3 = plVar4;
        plVar4 = (long *)plVar3[1];
      } while ((long *)plVar3[1] != (long *)0x0);
    }
    return (int)plVar3[5] + 1;
  }
  return 0;
}


// ==== 0012635c  empty  size=72

/* Json::Value::empty() const */

bool __thiscall Json::Value::empty(Value *this)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  if (((byte)this[8] < 8) && ((1 << (ulong)((byte)this[8] & 0x1f) & 0xc1U) != 0)) {
    iVar2 = size(this);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


// ==== 001263a4  isNull  size=16

/* Json::Value::isNull() const */

bool __thiscall Json::Value::isNull(Value *this)

{
  return this[8] == (Value)0x0;
}


// ==== 001263b4  isArray  size=16

/* Json::Value::isArray() const */

bool __thiscall Json::Value::isArray(Value *this)

{
  return this[8] == (Value)0x6;
}


// ==== 001263c4  isObject  size=16

/* Json::Value::isObject() const */

bool __thiscall Json::Value::isObject(Value *this)

{
  return this[8] == (Value)0x7;
}


// ==== 001263d4  operator!  size=16

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE() const */

bool __thiscall Json::Value::operator!(Value *this)

{
  return this[8] == (Value)0x0;
}


// ==== 001263e4  clear  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::clear() */

void __thiscall Json::Value::clear(Value *this)

{
  ushort uVar1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *this_00;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var2;
  
  uVar1 = *(ushort *)(this + 8);
  if ((1 < (uVar1 & 0xff) - 6) && ((uVar1 & 0xff) != 0)) {
    uRam00000000000002c2 = s_in_Json__Value__clear____require_00111cd7._40_8_;
    _DAT_000002ba = s_in_Json__Value__clear____require_00111cd7._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__clear____require_00111cd7._24_8_;
    _DAT_000002aa = s_in_Json__Value__clear____require_00111cd7._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__clear____require_00111cd7._8_8_;
    _DAT_0000029a = s_in_Json__Value__clear____require_00111cd7._0_8_;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  if ((uVar1 & 0xfe) == 6) {
    this_00 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                **)this;
    p_Var2 = this_00 + 8;
    std::
    __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
    ::destroy(this_00,*(__tree_node **)p_Var2);
    *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      **)this_00 = p_Var2;
    *(undefined8 *)(this_00 + 0x10) = 0;
    *(undefined8 *)p_Var2 = 0;
  }
  return;
}


// ==== 00126474  resize  size=340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::resize(unsigned int) */

void __thiscall Json::Value::resize(Value *this,uint param_1)

{
  ushort uVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 local_70;
  ushort local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  void *local_48;
  uint local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(ushort *)(this + 8);
  if ((uVar1 & 0xff) == 0) {
    local_60 = 0;
    puVar4 = (undefined8 *)operator_new(0x18);
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = puVar4 + 1;
    local_70 = *(undefined8 *)this;
    local_68 = uVar1 & 0x1ff;
    *(undefined8 **)this = puVar4;
    *(ushort *)(this + 8) = uVar1 & 0xfe00 | 6;
    uStack_50 = *(undefined8 *)(this + 0x20);
    local_58 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    ~Value((Value *)&local_70);
  }
  else if ((uVar1 & 0xff) != 6) {
    uRam00000000000002c0 = s_in_Json__Value__resize____requir_00111d20._38_8_;
    _DAT_000002ba = s_in_Json__Value__resize____requir_00111d20._32_6_;
    uRam00000000000002b2 = s_in_Json__Value__resize____requir_00111d20._24_6_;
    _DAT_000002b8 = s_in_Json__Value__resize____requir_00111d20._30_2_;
    _DAT_000002aa = s_in_Json__Value__resize____requir_00111d20._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__resize____requir_00111d20._8_8_;
    _DAT_0000029a = s_in_Json__Value__resize____requir_00111d20._0_8_;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  uVar3 = size(this);
  if (param_1 == 0) {
    clear(this);
  }
  else if (uVar3 < param_1) {
    operator[](this,param_1 - 1);
  }
  else if (param_1 < uVar3) {
    do {
      local_48 = (void *)0x0;
      local_40 = param_1;
      std::
      __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      ::__erase_unique<Json::Value::CZString>
                (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   **)this,(CZString *)&local_48);
      if ((local_48 != (void *)0x0) && (local_40 == 1)) {
        free(local_48);
      }
      param_1 = param_1 + 1;
    } while (uVar3 != param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001265c8  operator[]  size=472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::operator[](unsigned int) */

undefined8 * __thiscall Json::Value::operator[](Value *this,uint param_1)

{
  ushort uVar1;
  long lVar2;
  char *__ptr;
  int iVar3;
  long lVar4;
  __tree_end_node *p_Var5;
  undefined8 *puVar6;
  undefined8 local_b8;
  ushort local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  void *local_90;
  int local_88;
  Value aVStack_80 [40];
  char *local_58;
  uint local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(ushort *)(this + 8);
  if ((uVar1 & 0xff) == 0) {
    local_a8 = 0;
    puVar6 = (undefined8 *)operator_new(0x18);
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = puVar6 + 1;
    local_b8 = *(undefined8 *)this;
    local_b0 = uVar1 & 0x1ff;
    *(undefined8 **)this = puVar6;
    *(ushort *)(this + 8) = uVar1 & 0xfe00 | 6;
    uStack_98 = *(undefined8 *)(this + 0x20);
    local_a0 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    ~Value((Value *)&local_b8);
  }
  else if ((uVar1 & 0xff) != 6) {
    uRam00000000000002ce = s_in_Json__Value__operator___Array_001118a5._52_8_;
    _DAT_000002ca = s_in_Json__Value__operator___Array_001118a5._48_4_;
    uRam00000000000002c2 = s_in_Json__Value__operator___Array_001118a5._40_4_;
    _DAT_000002c6 = s_in_Json__Value__operator___Array_001118a5._44_4_;
    _DAT_000002ba = s_in_Json__Value__operator___Array_001118a5._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__operator___Array_001118a5._24_8_;
    _DAT_000002aa = s_in_Json__Value__operator___Array_001118a5._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__operator___Array_001118a5._8_8_;
    _DAT_0000029a = s_in_Json__Value__operator___Array_001118a5._0_8_;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  local_58 = (char *)0x0;
  p_Var5 = (__tree_end_node *)
           (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
              **)this + 8);
  local_50 = param_1;
  lVar4 = std::
          __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          ::__lower_bound<Json::Value::CZString>
                    (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                       **)this,(CZString *)&local_58,*(__tree_node **)p_Var5,p_Var5);
  __ptr = local_58;
  if (*(long *)this + 8 != lVar4) {
    puVar6 = (undefined8 *)(lVar4 + 0x20);
    if ((char *)*puVar6 == (char *)0x0) {
      if (*(uint *)(lVar4 + 0x28) == local_50) goto joined_r0x00126758;
    }
    else {
      iVar3 = strcmp((char *)*puVar6,local_58);
      if (iVar3 == 0) goto joined_r0x00126758;
    }
  }
  CZString::CZString((CZString *)&local_90,(CZString *)&local_58);
  Value(aVStack_80,(Value *)&DAT_00112502);
  lVar4 = std::
          __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          ::
          __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
                    (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                       **)this,lVar4,&local_90,&local_90);
  puVar6 = (undefined8 *)(lVar4 + 0x20);
  ~Value(aVStack_80);
  __ptr = local_58;
  if ((local_90 != (void *)0x0) && (local_88 == 1)) {
    free(local_90);
    __ptr = local_58;
  }
joined_r0x00126758:
  if ((__ptr != (char *)0x0) && (local_50 == 1)) {
    free(__ptr);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar6 + 2;
}


// ==== 001267a0  operator[]  size=72

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::operator[](int) */

void __thiscall Json::Value::operator[](Value *this,int param_1)

{
  if (-1 < param_1) {
    operator[](this,param_1);
    return;
  }
  uRam00000000000002d2 = s_in_Json__Value__operator___int_i_00112010._56_8_;
  _DAT_000002ca = s_in_Json__Value__operator___int_i_00112010._48_8_;
  uRam00000000000002c2 = s_in_Json__Value__operator___int_i_00112010._40_8_;
  _DAT_000002ba = s_in_Json__Value__operator___int_i_00112010._32_8_;
  uRam00000000000002b2 = s_in_Json__Value__operator___int_i_00112010._24_8_;
  _DAT_000002aa = s_in_Json__Value__operator___int_i_00112010._16_8_;
  uRam00000000000002a2 = s_in_Json__Value__operator___int_i_00112010._8_8_;
  _DAT_0000029a = s_in_Json__Value__operator___int_i_00112010._0_8_;
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 001267e8  operator[]  size=200

/* Json::Value::operator[](unsigned int) const */

undefined * __thiscall Json::Value::operator[](Value *this,uint param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  void *local_48;
  uint local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = &DAT_00112502;
  if (this[8] != (Value)0x0) {
    if (this[8] != (Value)0x6) {
      memcpy(&DAT_0000029a,"in Json::Value::operator[](ArrayIndex)const: requires arrayValue",0x41);
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    local_48 = (void *)0x0;
    local_40 = param_1;
    lVar2 = std::
            __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            ::find<Json::Value::CZString>
                      (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                         **)this,(CZString *)&local_48);
    if (*(long *)this + 8 != lVar2) {
      puVar3 = (undefined *)(lVar2 + 0x30);
    }
    if ((local_48 != (void *)0x0) && (local_40 == 1)) {
      free(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return puVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001268b0  operator[]  size=44

/* Json::Value::operator[](int) const */

void __thiscall Json::Value::operator[](Value *this,int param_1)

{
  if (-1 < param_1) {
    operator[](this,param_1);
    return;
  }
  memcpy(&DAT_0000029a,"in Json::Value::operator[](int index) const: index cannot be negative",0x46)
  ;
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 001268dc  operator[]  size=8

/* Json::Value::operator[](char const*) */

void __thiscall Json::Value::operator[](Value *this,char *param_1)

{
  resolveReference(this,param_1,false);
  return;
}


// ==== 001268e4  resolveReference  size=480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::resolveReference(char const*, bool) */

undefined8 * __thiscall Json::Value::resolveReference(Value *this,char *param_1,bool param_2)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  __tree_end_node *p_Var5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 local_b8;
  ushort local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  void *local_90;
  int local_88;
  Value aVStack_80 [40];
  char *local_58;
  int local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(ushort *)(this + 8);
  if ((uVar1 & 0xff) == 0) {
    local_a8 = 0;
    puVar7 = (undefined8 *)operator_new(0x18);
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = puVar7 + 1;
    local_b8 = *(undefined8 *)this;
    local_b0 = uVar1 & 0x1ff;
    *(undefined8 **)this = puVar7;
    *(ushort *)(this + 8) = uVar1 & 0xfe00 | 7;
    uStack_98 = *(undefined8 *)(this + 0x20);
    local_a0 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    ~Value((Value *)&local_b8);
  }
  else if ((uVar1 & 0xff) != 7) {
    uRam00000000000002cb = s_in_Json__Value__resolveReference_00111b1e._49_8_;
    DAT_000002ca = s_in_Json__Value__resolveReference_00111b1e[0x30];
    cRam00000000000002c2 = s_in_Json__Value__resolveReference_00111b1e[0x28];
    _DAT_000002c3 = s_in_Json__Value__resolveReference_00111b1e._41_7_;
    _DAT_000002ba = s_in_Json__Value__resolveReference_00111b1e._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__resolveReference_00111b1e._24_8_;
    _DAT_000002aa = s_in_Json__Value__resolveReference_00111b1e._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__resolveReference_00111b1e._8_8_;
    _DAT_0000029a = s_in_Json__Value__resolveReference_00111b1e._0_8_;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  uVar6 = 0;
  if (!param_2) {
    uVar6 = 2;
  }
  CZString::CZString((CZString *)&local_58,param_1,uVar6);
  p_Var5 = (__tree_end_node *)
           (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
              **)this + 8);
  lVar4 = std::
          __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          ::__lower_bound<Json::Value::CZString>
                    (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                       **)this,(CZString *)&local_58,*(__tree_node **)p_Var5,p_Var5);
  if (*(long *)this + 8 != lVar4) {
    puVar7 = (undefined8 *)(lVar4 + 0x20);
    if ((char *)*puVar7 == (char *)0x0) {
      if (*(int *)(lVar4 + 0x28) == local_50) goto LAB_00126a7c;
    }
    else {
      iVar3 = strcmp((char *)*puVar7,local_58);
      if (iVar3 == 0) goto LAB_00126a7c;
    }
  }
  CZString::CZString((CZString *)&local_90,(CZString *)&local_58);
  Value(aVStack_80,(Value *)&DAT_00112502);
  lVar4 = std::
          __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          ::
          __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
                    (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                       **)this,lVar4,&local_90,&local_90);
  puVar7 = (undefined8 *)(lVar4 + 0x20);
  ~Value(aVStack_80);
  if ((local_90 != (void *)0x0) && (local_88 == 1)) {
    free(local_90);
  }
LAB_00126a7c:
  if ((local_58 != (char *)0x0) && (local_50 == 1)) {
    free(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar7 + 2;
}


// ==== 00126ac4  get  size=56

/* Json::Value::get(unsigned int, Json::Value const&) const */

void Json::Value::get(uint param_1,Value *param_2)

{
  Value *pVVar1;
  Value *in_x2;
  Value *in_x8;
  
  pVVar1 = (Value *)operator[]((Value *)(ulong)param_1,(uint)param_2);
  if (pVVar1 != (Value *)&DAT_00112502) {
    in_x2 = pVVar1;
  }
  Value(in_x8,in_x2);
  return;
}


// ==== 00126afc  isValidIndex  size=40

/* Json::Value::isValidIndex(unsigned int) const */

bool __thiscall Json::Value::isValidIndex(Value *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = size(this);
  return param_1 < uVar1;
}


// ==== 00126b24  operator[]  size=200

/* Json::Value::operator[](char const*) const */

undefined * __thiscall Json::Value::operator[](Value *this,char *param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  char *local_48;
  int local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = &DAT_00112502;
  if (this[8] != (Value)0x0) {
    if (this[8] != (Value)0x7) {
      memcpy(&DAT_0000029a,"in Json::Value::operator[](char const*)const: requires objectValue",0x43
            );
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    local_40 = 0;
    local_48 = param_1;
    lVar2 = std::
            __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            ::find<Json::Value::CZString>
                      (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                         **)this,(CZString *)&local_48);
    if (*(long *)this + 8 != lVar2) {
      puVar3 = (undefined *)(lVar2 + 0x30);
    }
    if ((local_48 != (char *)0x0) && (local_40 == 1)) {
      free(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return puVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00126bec  operator[]  size=24

/* Json::Value::operator[](std::string const&) */

void __thiscall Json::Value::operator[](Value *this,string *param_1)

{
  string *psVar1;
  
  psVar1 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar1 = param_1 + 1;
  }
  resolveReference(this,(char *)psVar1,false);
  return;
}


// ==== 00126c04  operator[]  size=20

/* Json::Value::operator[](std::string const&) const */

void __thiscall Json::Value::operator[](Value *this,string *param_1)

{
  string *psVar1;
  
  psVar1 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar1 = param_1 + 1;
  }
  operator[](this,(char *)psVar1);
  return;
}


// ==== 00126c18  operator[]  size=12

/* Json::Value::operator[](Json::StaticString const&) */

void __thiscall Json::Value::operator[](Value *this,StaticString *param_1)

{
  resolveReference(this,*(char **)param_1,true);
  return;
}


// ==== 00126c24  append  size=160

/* Json::Value::append(Json::Value const&) */

undefined8 * __thiscall Json::Value::append(Value *this,Value *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_48;
  ushort local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  
  Value((Value *)&local_48,param_1);
  uVar4 = size(this);
  puVar5 = (undefined8 *)operator[](this,uVar4);
  uVar1 = *(ushort *)(puVar5 + 1);
  uVar6 = *puVar5;
  *puVar5 = local_48;
  uVar2 = local_40 & 0x100;
  uVar3 = local_40 & 0xff;
  local_40 = local_40 & 0xfe00 | uVar1 & 0xff | uVar1 & 0x100;
  *(ushort *)(puVar5 + 1) = uVar1 & 0xfe00 | uVar3 | uVar2;
  uVar8 = puVar5[4];
  uVar7 = puVar5[3];
  puVar5[4] = uStack_28;
  puVar5[3] = local_30;
  local_48 = uVar6;
  local_30 = uVar7;
  uStack_28 = uVar8;
  ~Value((Value *)&local_48);
  return puVar5;
}


// ==== 00126cc4  get  size=56

/* Json::Value::get(char const*, Json::Value const&) const */

void Json::Value::get(char *param_1,Value *param_2)

{
  Value *pVVar1;
  Value *in_x2;
  Value *in_x8;
  
  pVVar1 = (Value *)operator[]((Value *)param_1,(char *)param_2);
  if (pVVar1 != (Value *)&DAT_00112502) {
    in_x2 = pVVar1;
  }
  Value(in_x8,in_x2);
  return;
}


// ==== 00126cfc  get  size=72

/* Json::Value::get(std::string const&, Json::Value const&) const */

void Json::Value::get(string *param_1,Value *param_2)

{
  Value *in_x2;
  Value *in_x8;
  Value *pVVar1;
  
  pVVar1 = *(Value **)(param_2 + 0x10);
  if (((byte)*param_2 & 1) == 0) {
    pVVar1 = param_2 + 1;
  }
  pVVar1 = (Value *)operator[]((Value *)param_1,(char *)pVVar1);
  if (pVVar1 != (Value *)&DAT_00112502) {
    in_x2 = pVVar1;
  }
  Value(in_x8,in_x2);
  return;
}


// ==== 00126d44  removeMember  size=304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::removeMember(char const*) */

void Json::Value::removeMember(char *param_1)

{
  long lVar1;
  long lVar2;
  void *in_x1;
  Value *in_x8;
  Value aVStack_70 [40];
  void *local_48;
  int local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1[8] == '\0') {
    Value(in_x8,(Value *)&DAT_00112502);
  }
  else {
    if (param_1[8] != '\a') {
      _DAT_000002ca = s_in_Json__Value__removeMember____r_001119cf._48_5_;
      uRam00000000000002c2 = s_in_Json__Value__removeMember____r_001119cf._40_5_;
      _DAT_000002c7 = s_in_Json__Value__removeMember____r_001119cf._45_3_;
      _DAT_000002ba = s_in_Json__Value__removeMember____r_001119cf._32_8_;
      uRam00000000000002b2 = s_in_Json__Value__removeMember____r_001119cf._24_8_;
      _DAT_000002aa = s_in_Json__Value__removeMember____r_001119cf._16_8_;
      uRam00000000000002a2 = s_in_Json__Value__removeMember____r_001119cf._8_8_;
      _DAT_0000029a = s_in_Json__Value__removeMember____r_001119cf._0_8_;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    local_40 = 0;
    local_48 = in_x1;
    lVar2 = std::
            __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            ::find<Json::Value::CZString>
                      (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                         **)param_1,(CZString *)&local_48);
    if (*(long *)param_1 + 8 == lVar2) {
      Value(in_x8,(Value *)&DAT_00112502);
    }
    else {
      Value(aVStack_70,(Value *)(lVar2 + 0x30));
      std::
      __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      ::erase(*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                **)param_1,lVar2);
      Value(in_x8,aVStack_70);
      ~Value(aVStack_70);
    }
    if ((local_48 != (void *)0x0) && (local_40 == 1)) {
      free(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00126e74  removeMember  size=20

/* Json::Value::removeMember(std::string const&) */

void Json::Value::removeMember(string *param_1)

{
  removeMember((char *)param_1);
  return;
}


// ==== 00126e88  isMember  size=36

/* Json::Value::isMember(char const*) const */

bool __thiscall Json::Value::isMember(Value *this,char *param_1)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)operator[](this,param_1);
  return puVar1 != &DAT_00112502;
}


// ==== 00126eac  isMember  size=52

/* Json::Value::isMember(std::string const&) const */

bool __thiscall Json::Value::isMember(Value *this,string *param_1)

{
  undefined *puVar1;
  string *psVar2;
  
  psVar2 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar2 = param_1 + 1;
  }
  puVar1 = (undefined *)operator[](this,(char *)psVar2);
  return puVar1 != &DAT_00112502;
}


// ==== 00126ee0  getMemberNames  size=412

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::getMemberNames() const */

void Json::Value::getMemberNames(void)

{
  long lVar1;
  undefined8 uVar2;
  ulong *puVar3;
  bool bVar4;
  long *in_x0;
  undefined8 *in_x8;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  ulong local_68;
  ulong uStack_60;
  void *local_58;
  undefined8 local_50;
  ulong *puStack_48;
  ulong *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((char)in_x0[1] == '\0') {
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
  }
  else {
    if ((char)in_x0[1] != '\a') {
      uRam00000000000002ce = s_in_Json__Value__getMemberNames___00111e2b._52_8_;
      _DAT_000002ca = s_in_Json__Value__getMemberNames___00111e2b._48_4_;
      uRam00000000000002c2 = s_in_Json__Value__getMemberNames___00111e2b._40_4_;
      _DAT_000002c6 = s_in_Json__Value__getMemberNames___00111e2b._44_4_;
      _DAT_000002ba = s_in_Json__Value__getMemberNames___00111e2b._32_8_;
      uRam00000000000002b2 = s_in_Json__Value__getMemberNames___00111e2b._24_8_;
      _DAT_000002aa = s_in_Json__Value__getMemberNames___00111e2b._16_8_;
      uRam00000000000002a2 = s_in_Json__Value__getMemberNames___00111e2b._8_8_;
      _DAT_0000029a = s_in_Json__Value__getMemberNames___00111e2b._0_8_;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    puStack_48 = (ulong *)0x0;
    local_40 = (ulong *)0x0;
    local_50 = 0;
    std::vector<std::string,std::allocator<std::string>>::reserve
              ((vector<std::string,std::allocator<std::string>> *)&local_50,
               *(ulong *)(*in_x0 + 0x10));
    puVar7 = (undefined8 *)*in_x0;
    plVar8 = (long *)*puVar7;
    while (puVar3 = puStack_48, uVar2 = local_50, plVar8 != puVar7 + 1) {
      std::string::string<decltype(nullptr)>((string *)&local_68,(char *)plVar8[4]);
      if (puStack_48 < local_40) {
        puStack_48[2] = (ulong)local_58;
        puStack_48[1] = uStack_60;
        *puStack_48 = local_68;
        uStack_60 = 0;
        local_58 = (void *)0x0;
        local_68 = 0;
        puStack_48 = puStack_48 + 3;
      }
      else {
        std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
                  ((vector<std::string,std::allocator<std::string>> *)&local_50,(string *)&local_68)
        ;
        if ((local_68 & 1) != 0) {
          operator_delete(local_58);
        }
      }
      plVar5 = (long *)plVar8[1];
      if ((long *)plVar8[1] == (long *)0x0) {
        plVar5 = plVar8 + 2;
        bVar4 = *(long **)*plVar5 != plVar8;
        plVar8 = (long *)*plVar5;
        if (bVar4) {
          do {
            lVar6 = *plVar5;
            plVar5 = (long *)(lVar6 + 0x10);
            plVar8 = (long *)*plVar5;
          } while (*plVar8 != lVar6);
        }
      }
      else {
        do {
          plVar8 = plVar5;
          plVar5 = (long *)*plVar8;
        } while ((long *)*plVar8 != (long *)0x0);
      }
    }
    local_50 = 0;
    puStack_48 = (ulong *)0x0;
    in_x8[1] = puVar3;
    *in_x8 = uVar2;
    in_x8[2] = local_40;
    local_40 = (ulong *)0x0;
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012707c  reserve  size=244

/* std::vector<std::string, std::allocator<std::string > >::reserve(unsigned long) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::reserve
          (vector<std::string,std::allocator<std::string>> *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long local_50;
  long local_48;
  long local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((ulong)((*(long *)(this + 0x10) - *(long *)this >> 3) * -0x5555555555555555) < param_1) {
    __split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_50,param_1,
               (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555,
               (allocator *)(this + 0x10));
    local_50 = *(long *)this;
    lVar2 = *(long *)(this + 8);
    if (lVar2 != local_50) {
      do {
        uVar4 = *(undefined8 *)(lVar2 + -0x10);
        uVar3 = *(undefined8 *)(lVar2 + -0x18);
        *(undefined8 *)(local_48 + -8) = *(undefined8 *)(lVar2 + -8);
        *(undefined8 *)(local_48 + -0x10) = uVar4;
        *(undefined8 *)(local_48 + -0x18) = uVar3;
        *(undefined8 *)(lVar2 + -0x10) = 0;
        *(undefined8 *)(lVar2 + -8) = 0;
        *(undefined8 *)(lVar2 + -0x18) = 0;
        lVar2 = lVar2 + -0x18;
        local_48 = local_48 + -0x18;
      } while (local_50 != lVar2);
      local_50 = *(long *)this;
      lVar2 = *(long *)(this + 8);
    }
    *(long *)this = local_48;
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = uStack_38;
    *(long *)(this + 8) = local_40;
    local_48 = local_50;
    local_40 = lVar2;
    uStack_38 = uVar3;
    __split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00127170  isBool  size=16

/* Json::Value::isBool() const */

bool __thiscall Json::Value::isBool(Value *this)

{
  return this[8] == (Value)0x5;
}


// ==== 00127180  isIntegral  size=56

/* Json::Value::isIntegral() const */

undefined8 __thiscall Json::Value::isIntegral(Value *this)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = isInt64(this);
  if ((uVar1 & 1) != 0) {
    return 1;
  }
  uVar2 = isUInt64(this);
  return uVar2;
}


// ==== 001271b8  isDouble  size=68

/* Json::Value::isDouble() const */

undefined8 __thiscall Json::Value::isDouble(Value *this)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if ((this[8] != (Value)0x3) && (uVar1 = isInt64(this), (uVar1 & 1) == 0)) {
    uVar2 = isUInt64(this);
    return uVar2;
  }
  return 1;
}


// ==== 001271fc  isString  size=16

/* Json::Value::isString() const */

bool __thiscall Json::Value::isString(Value *this)

{
  return this[8] == (Value)0x4;
}


// ==== 0012720c  setComment  size=88

/* Json::Value::setComment(char const*, Json::CommentPlacement) */

void __thiscall Json::Value::setComment(Value *this,char *param_1,uint param_3)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(this + 0x10);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)operator_new__(0x20);
    *puVar1 = 3;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
    *(undefined8 **)(this + 0x10) = puVar1;
  }
  CommentInfo::setComment((CommentInfo *)(puVar1 + param_3),param_1);
  return;
}


// ==== 00127264  setComment  size=20

/* Json::Value::setComment(std::string const&, Json::CommentPlacement) */

void Json::Value::setComment(Value *param_1,byte *param_2)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
  }
  setComment(param_1,pbVar1);
  return;
}


// ==== 00127278  hasComment  size=32

/* Json::Value::hasComment(Json::CommentPlacement) const */

bool __thiscall Json::Value::hasComment(Value *this,uint param_2)

{
  if (*(long *)(this + 0x10) != 0) {
    return *(long *)(*(long *)(this + 0x10) + (ulong)param_2 * 8) != 0;
  }
  return false;
}


// ==== 00127298  getComment  size=36

/* Json::Value::getComment(Json::CommentPlacement) const */

void Json::Value::getComment(string *param_1,long param_2,ulong param_3)

{
  char *pcVar1;
  
  if ((*(long *)(param_2 + 0x10) != 0) &&
     (pcVar1 = *(char **)(*(long *)(param_2 + 0x10) + (param_3 & 0xffffffff) * 8),
     pcVar1 != (char *)0x0)) {
    std::string::string<decltype(nullptr)>(param_1,pcVar1);
    return;
  }
  std::string::string<decltype(nullptr)>(param_1,"");
  return;
}


// ==== 001272bc  setOffsetStart  size=8

/* Json::Value::setOffsetStart(unsigned long) */

void __thiscall Json::Value::setOffsetStart(Value *this,ulong param_1)

{
  *(ulong *)(this + 0x18) = param_1;
  return;
}


// ==== 001272c4  setOffsetLimit  size=8

/* Json::Value::setOffsetLimit(unsigned long) */

void __thiscall Json::Value::setOffsetLimit(Value *this,ulong param_1)

{
  *(ulong *)(this + 0x20) = param_1;
  return;
}


// ==== 001272cc  getOffsetStart  size=8

/* Json::Value::getOffsetStart() const */

undefined8 __thiscall Json::Value::getOffsetStart(Value *this)

{
  return *(undefined8 *)(this + 0x18);
}


// ==== 001272d4  getOffsetLimit  size=8

/* Json::Value::getOffsetLimit() const */

undefined8 __thiscall Json::Value::getOffsetLimit(Value *this)

{
  return *(undefined8 *)(this + 0x20);
}


// ==== 001272dc  toStyledString  size=112

/* Json::Value::toStyledString() const */

void Json::Value::toStyledString(void)

{
  long lVar1;
  StyledWriter aSStack_98 [96];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  StyledWriter::StyledWriter(aSStack_98);
  StyledWriter::write((Value *)aSStack_98);
  StyledWriter::~StyledWriter(aSStack_98);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012734c  ~StyledWriter  size=88

/* Json::StyledWriter::~StyledWriter() */

void __thiscall Json::StyledWriter::~StyledWriter(StyledWriter *this)

{
  *(undefined **)this = PTR_vtable_0012ee90 + 0x10;
  if (((byte)this[0x38] & 1) != 0) {
    operator_delete(*(void **)(this + 0x48));
  }
  if (((byte)this[0x20] & 1) != 0) {
    operator_delete(*(void **)(this + 0x30));
  }
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)(this + 8));
  Writer::~Writer((Writer *)this);
  return;
}


// ==== 001273a4  begin  size=48

/* Json::Value::begin() const */

undefined1  [16] __thiscall Json::Value::begin(Value *this)

{
  undefined1 auVar1 [16];
  
  if (((*(ushort *)(this + 8) & 0xfe) == 6) && (*(ulong **)this != (ulong *)0x0)) {
    auVar1._0_8_ = **(ulong **)this;
    auVar1._8_8_ = 0;
    return auVar1;
  }
  return ZEXT816(1) << 0x40;
}


// ==== 001273d4  end  size=48

/* Json::Value::end() const */

undefined1  [16] __thiscall Json::Value::end(Value *this)

{
  undefined1 auVar1 [16];
  
  if (((*(ushort *)(this + 8) & 0xfe) == 6) && (*(long *)this != 0)) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = *(long *)this + 8;
    return auVar1;
  }
  return ZEXT816(1) << 0x40;
}


// ==== 00127404  begin  size=56

/* Json::Value::begin() */

void Json::Value::begin(void)

{
  long *in_x0;
  undefined8 *in_x8;
  undefined1 uVar1;
  
  if (((*(ushort *)(in_x0 + 1) & 0xfe) == 6) && ((undefined8 *)*in_x0 != (undefined8 *)0x0)) {
    uVar1 = 0;
    *in_x8 = *(undefined8 *)*in_x0;
  }
  else {
    uVar1 = 1;
    *in_x8 = 0;
  }
  *(undefined1 *)(in_x8 + 1) = uVar1;
  return;
}


// ==== 0012743c  end  size=56

/* Json::Value::end() */

void Json::Value::end(void)

{
  long *in_x0;
  long *in_x8;
  undefined1 uVar1;
  
  if (((*(ushort *)(in_x0 + 1) & 0xfe) == 6) && (*in_x0 != 0)) {
    uVar1 = 0;
    *in_x8 = *in_x0 + 8;
  }
  else {
    uVar1 = 1;
    *in_x8 = 0;
  }
  *(undefined1 *)(in_x8 + 1) = uVar1;
  return;
}


// ==== 00127474  PathArgument  size=12

/* Json::PathArgument::PathArgument() */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// ==== 00127480  PathArgument  size=20

/* Json::PathArgument::PathArgument(unsigned int) */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this,uint param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(uint *)(this + 0x18) = param_1;
  *(undefined4 *)(this + 0x1c) = 1;
  return;
}


// ==== 00127494  PathArgument  size=44

/* Json::PathArgument::PathArgument(char const*) */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this,char *param_1)

{
  std::string::string<decltype(nullptr)>((string *)this,param_1);
  *(undefined8 *)(this + 0x18) = DAT_001124b8;
  return;
}


// ==== 001274c0  PathArgument  size=60

/* Json::PathArgument::PathArgument(std::string const&) */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this,string *param_1)

{
  string *psVar1;
  
  psVar1 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar1 = param_1 + 1;
  }
  std::string::string<decltype(nullptr)>((string *)this,(char *)psVar1);
  *(undefined8 *)(this + 0x18) = DAT_001124b8;
  return;
}


// ==== 001274fc  Path  size=376

/* Json::Path::Path(std::string const&, Json::PathArgument const&, Json::PathArgument const&,
   Json::PathArgument const&, Json::PathArgument const&, Json::PathArgument const&) */

void __thiscall
Json::Path::Path(Path *this,string *param_1,PathArgument *param_2,PathArgument *param_3,
                PathArgument *param_4,PathArgument *param_5,PathArgument *param_6)

{
  long lVar1;
  PathArgument *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  local_68 = (undefined8 *)0x0;
  local_60 = (undefined8 *)0x0;
  local_70 = (undefined8 *)0x0;
  local_78 = param_2;
  std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
  __push_back_slow_path<Json::PathArgument_const*>
            ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
             &local_70,&local_78);
  if (local_68 < local_60) {
    *local_68 = param_3;
    local_68 = local_68 + 1;
  }
  else {
    local_78 = param_3;
    std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
    __push_back_slow_path<Json::PathArgument_const*>
              ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
               &local_70,&local_78);
  }
  if (local_68 < local_60) {
    *local_68 = param_4;
    local_68 = local_68 + 1;
  }
  else {
    local_78 = param_4;
    std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
    __push_back_slow_path<Json::PathArgument_const*>
              ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
               &local_70,&local_78);
  }
  if (local_68 < local_60) {
    *local_68 = param_5;
    local_68 = local_68 + 1;
  }
  else {
    local_78 = param_5;
    std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
    __push_back_slow_path<Json::PathArgument_const*>
              ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
               &local_70,&local_78);
  }
  local_78 = param_6;
  if (local_68 < local_60) {
    *local_68 = param_6;
    local_68 = local_68 + 1;
  }
  else {
    std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
    __push_back_slow_path<Json::PathArgument_const*>
              ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
               &local_70,&local_78);
  }
  makePath(this,param_1,(vector *)&local_70);
  if (local_70 != (undefined8 *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00127674  makePath  size=824

/* Json::Path::makePath(std::string const&, std::vector<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*> > const&) */

void __thiscall Json::Path::makePath(Path *this,string *param_1,vector *param_2)

{
  string *psVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  string *psVar5;
  string sVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  string *psVar10;
  int iVar11;
  string *psVar12;
  ulong uVar13;
  string *psVar14;
  ulong uVar15;
  undefined8 local_b8;
  ulong local_b0;
  ulong local_a8;
  string *local_a0;
  ulong local_98;
  ulong uStack_90;
  void *local_88;
  undefined8 local_80;
  long local_78;
  
  uVar8 = DAT_001124b8;
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  uVar2 = *(ulong *)(param_1 + 8);
  psVar5 = *(string **)(param_1 + 0x10);
  local_b8 = *(undefined8 *)param_2;
  if (((byte)*param_1 & 1) == 0) {
    psVar5 = param_1 + 1;
    uVar2 = (ulong)((byte)*param_1 >> 1);
  }
  if (uVar2 != 0) {
    psVar1 = psVar5 + uVar2;
    psVar14 = psVar5;
    do {
      sVar6 = *psVar14;
      if (sVar6 == (string)0x25) {
        addPathInArg(this,0x25,param_2,&local_b8,2);
LAB_00127750:
        psVar12 = psVar14 + 1;
      }
      else {
        if (sVar6 == (string)0x2e) goto LAB_00127750;
        if (sVar6 == (string)0x5b) {
          psVar12 = psVar14 + 1;
          sVar6 = *psVar12;
          if ((byte)sVar6 == 0x25) {
            addPathInArg(this,0x5b,param_2,&local_b8,1);
          }
          else {
            if (psVar12 == psVar1) {
              iVar11 = 0;
              psVar12 = psVar1;
            }
            else if ((byte)sVar6 - 0x30 < 10) {
              iVar11 = 0;
              psVar14 = psVar14 + 2;
              do {
                psVar10 = psVar14;
                iVar11 = iVar11 * 10 + (uint)(byte)sVar6 + -0x30;
                psVar12 = psVar1;
                if (psVar1 == psVar10) break;
                sVar6 = *psVar10;
                psVar14 = psVar10 + 1;
                psVar12 = psVar10;
              } while ((byte)sVar6 - 0x30 < 10);
            }
            else {
              iVar11 = 0;
            }
            uStack_90 = 0;
            local_88 = (void *)0x0;
            local_98 = 0;
            local_80 = CONCAT44(1,iVar11);
            puVar3 = *(undefined8 **)(this + 8);
            if (puVar3 < *(undefined8 **)(this + 0x10)) {
              puVar3[2] = 0;
              puVar3[1] = 0;
              *puVar3 = 0;
              uStack_90 = 0;
              local_88 = (void *)0x0;
              local_98 = 0;
              puVar3[3] = local_80;
              *(long *)(this + 8) = *(long *)(this + 8) + 0x20;
            }
            else {
              std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
              __push_back_slow_path<Json::PathArgument>
                        ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,
                         (PathArgument *)&local_98);
              if ((local_98 & 1) != 0) {
                operator_delete(local_88);
              }
            }
          }
          if (psVar12 != psVar1) {
            psVar12 = psVar12 + 1;
          }
        }
        else {
          psVar12 = psVar1;
          if (psVar14 != psVar1) {
            lVar9 = __strchr_chk(&DAT_00111a8d,sVar6,3);
            for (psVar10 = psVar14;
                (psVar12 = psVar10, lVar9 == 0 &&
                (psVar12 = psVar1, psVar5 + (uVar2 - 1) != psVar10)); psVar10 = psVar10 + 1) {
              lVar9 = __strchr_chk(&DAT_00111a8d,psVar10[1],3);
            }
          }
          uVar15 = (long)psVar12 - (long)psVar14;
          local_a8 = 0;
          local_a0 = (string *)0x0;
          local_b0 = 0;
          if (0xffffffffffffffef < uVar15) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (uVar15 < 0x17) {
            local_b0 = (ulong)(byte)((int)uVar15 << 1);
            psVar10 = (string *)((ulong)&local_b0 | 1);
            uVar15 = 0;
          }
          else {
            uVar13 = uVar15 + 0x10 & 0xfffffffffffffff0;
            psVar10 = (string *)operator_new(uVar13);
            local_b0 = uVar13 | 1;
            local_a0 = psVar10;
            local_a8 = uVar15;
            uVar15 = local_b0;
          }
          for (; psVar14 != psVar12; psVar14 = psVar14 + 1) {
            *psVar10 = *psVar14;
            psVar10 = psVar10 + 1;
          }
          *psVar10 = (string)0x0;
          psVar14 = (string *)((ulong)&local_b0 | 1);
          if ((uVar15 & 1) != 0) {
            psVar14 = local_a0;
          }
          std::string::string<decltype(nullptr)>((string *)&local_98,(char *)psVar14);
          local_80 = uVar8;
          puVar4 = *(ulong **)(this + 8);
          if (puVar4 < *(ulong **)(this + 0x10)) {
            puVar4[2] = (ulong)local_88;
            puVar4[1] = uStack_90;
            *puVar4 = local_98;
            uStack_90 = 0;
            local_88 = (void *)0x0;
            local_98 = 0;
            puVar4[3] = uVar8;
            *(long *)(this + 8) = *(long *)(this + 8) + 0x20;
          }
          else {
            std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
            __push_back_slow_path<Json::PathArgument>
                      ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,
                       (PathArgument *)&local_98);
            if ((local_98 & 1) != 0) {
              operator_delete(local_88);
            }
          }
          if ((local_b0 & 1) != 0) {
            operator_delete(local_a0);
          }
        }
      }
      psVar14 = psVar12;
    } while (psVar12 != psVar1);
  }
  if (*(long *)(lVar7 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001279ac  addPathInArg  size=136

/* Json::Path::addPathInArg(std::string const&, std::vector<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*> > const&, std::__wrap_iter<Json::PathArgument const*
   const*>&, Json::PathArgument::Kind) */

void __thiscall
Json::Path::addPathInArg(Path *this,undefined8 param_2_00,long param_2,long *param_3,int param_5)

{
  string *this_00;
  string *psVar1;
  
  if (((undefined8 *)*param_3 != *(undefined8 **)(param_2 + 8)) &&
     (psVar1 = *(string **)*param_3, *(int *)(psVar1 + 0x1c) == param_5)) {
    this_00 = *(string **)(this + 8);
    if (this_00 == *(string **)(this + 0x10)) {
      std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
      __push_back_slow_path<Json::PathArgument_const&>
                ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,
                 (PathArgument *)psVar1);
      return;
    }
    std::string::string(this_00,psVar1);
    *(undefined8 *)(this_00 + 0x18) = *(undefined8 *)(psVar1 + 0x18);
    *(long *)(this + 8) = *(long *)(this + 8) + 0x20;
  }
  return;
}


// ==== 00127a34  invalidPath  size=4

/* Json::Path::invalidPath(std::string const&, int) */

void Json::Path::invalidPath(string *param_1,int param_2)

{
  return;
}


// ==== 00127a38  resolve  size=112

/* Json::Path::resolve(Json::Value const&) const */

void __thiscall Json::Path::resolve(Path *this,Value *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)this;
  if (pbVar2 != *(byte **)(this + 8)) {
    do {
      if (*(int *)(pbVar2 + 0x1c) == 2) {
        pbVar1 = *(byte **)(pbVar2 + 0x10);
        if ((*pbVar2 & 1) == 0) {
          pbVar1 = pbVar2 + 1;
        }
        param_1 = (Value *)Value::operator[](param_1,(char *)pbVar1);
      }
      else if (*(int *)(pbVar2 + 0x1c) == 1) {
        param_1 = (Value *)Value::operator[](param_1,*(uint *)(pbVar2 + 0x18));
      }
      pbVar2 = pbVar2 + 0x20;
    } while (pbVar2 != *(byte **)(this + 8));
  }
  return;
}


// ==== 00127aa8  resolve  size=240

/* Json::Path::resolve(Json::Value const&, Json::Value const&) const */

void Json::Path::resolve(Value *param_1,Value *param_2)

{
  uint uVar1;
  uint uVar2;
  Value *this;
  Value *in_x2;
  Value *in_x8;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)param_1;
  this = param_2;
  if (pbVar4 != *(byte **)(param_1 + 8)) {
    do {
      param_2 = in_x2;
      if (*(int *)(pbVar4 + 0x1c) == 2) {
        if (this[8] != (Value)0x7) break;
        pbVar3 = *(byte **)(pbVar4 + 0x10);
        if ((*pbVar4 & 1) == 0) {
          pbVar3 = pbVar4 + 1;
        }
        this = (Value *)Value::operator[](this,(char *)pbVar3);
        if (this == (Value *)&DAT_00112502) break;
      }
      else if (*(int *)(pbVar4 + 0x1c) == 1) {
        if (this[8] != (Value)0x6) break;
        uVar1 = *(uint *)(pbVar4 + 0x18);
        uVar2 = Value::size(this);
        if (uVar2 <= uVar1) break;
        this = (Value *)Value::operator[](this,uVar1);
      }
      param_2 = this;
      pbVar4 = pbVar4 + 0x20;
      this = param_2;
    } while (pbVar4 != *(byte **)(param_1 + 8));
  }
  Value::Value(in_x8,param_2);
  return;
}


// ==== 00127b98  make  size=116

/* Json::Path::make(Json::Value&) const */

void __thiscall Json::Path::make(Path *this,Value *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)this;
  if (pbVar2 != *(byte **)(this + 8)) {
    do {
      if (*(int *)(pbVar2 + 0x1c) == 2) {
        pbVar1 = *(byte **)(pbVar2 + 0x10);
        if ((*pbVar2 & 1) == 0) {
          pbVar1 = pbVar2 + 1;
        }
        param_1 = (Value *)Value::resolveReference(param_1,(char *)pbVar1,false);
      }
      else if (*(int *)(pbVar2 + 0x1c) == 1) {
        param_1 = (Value *)Value::operator[](param_1,*(uint *)(pbVar2 + 0x18));
      }
      pbVar2 = pbVar2 + 0x20;
    } while (pbVar2 != *(byte **)(this + 8));
  }
  return;
}


// ==== 00127c0c  destroy  size=76

/* std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::destroy(std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::destroy(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          *this,__tree_node *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (__tree_node *)0x0) {
    destroy(this,*(__tree_node **)param_1);
    uVar1 = destroy(this,*(__tree_node **)(param_1 + 8));
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>
    ::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>(uVar1,this + 8,param_1 + 0x20);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00127c58  __destroy<std::pair<Json::Value::CZString_const,Json::Value>>  size=68

/* void 
   std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,
   Json::Value>, void*> > >::__destroy<std::pair<Json::Value::CZString const, Json::Value>
   >(std::integral_constant<bool, false>,
   std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*> >&,
   std::pair<Json::Value::CZString const, Json::Value>*) */

void std::
     allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>
     ::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>
               (undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  Json::Value::~Value((Value *)(param_3 + 2));
  if (((void *)*param_3 != (void *)0x0) && (*(int *)(param_3 + 1) == 1)) {
    free((void *)*param_3);
    return;
  }
  return;
}


// ==== 00127c9c  ~__vector_base  size=56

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


// ==== 00127cd4  clear  size=84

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


// ==== 00127d28  operator++  size=60

/* std::__tree_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::
__tree_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>
::operator++(__tree_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>
             *this)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = *(long *)this;
  plVar1 = *(long **)(lVar3 + 8);
  if (*(long **)(lVar3 + 8) == (long *)0x0) {
    while( true ) {
      plVar2 = *(long **)(lVar3 + 0x10);
      if (*plVar2 == lVar3) break;
      lVar3 = *(long *)(lVar3 + 0x10);
    }
  }
  else {
    do {
      plVar2 = plVar1;
      plVar1 = (long *)*plVar2;
    } while ((long *)*plVar2 != (long *)0x0);
  }
  *(long **)this = plVar2;
  return;
}


// ==== 00127d64  insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>  size=160

/* void std::map<Json::Value::CZString, Json::Value, std::less<Json::Value::CZString>,
   std::allocator<std::pair<Json::Value::CZString const, Json::Value> >
   >::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >
   >(std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >) */

void __thiscall
std::
map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::
insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>
          (map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
           *this,long *param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  if (param_2 != param_3) {
    do {
      __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      ::
      __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
                ((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                  *)this,this + 8,param_2 + 4,param_2 + 4);
      plVar1 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar1 = param_2 + 2;
        plVar2 = (long *)*plVar1;
        if ((long *)*plVar2 != param_2) {
          do {
            lVar3 = *plVar1;
            plVar1 = (long *)(lVar3 + 0x10);
            plVar2 = (long *)*plVar1;
          } while (*plVar2 != lVar3);
        }
      }
      else {
        do {
          plVar2 = plVar1;
          plVar1 = (long *)*plVar2;
        } while ((long *)*plVar2 != (long *)0x0);
      }
      param_2 = plVar2;
    } while (plVar2 != param_3);
  }
  return;
}


// ==== 00127e04  __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>  size=192

/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00127e3c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::__tree_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*, long>
   std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__emplace_hint_unique_key_args<Json::Value::CZString, std::pair<Json::Value::CZString const,
   Json::Value> const&>(std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long>, Json::Value::CZString const&, std::pair<Json::Value::CZString const, Json::Value> const&)
    */

__tree_node_base * __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::
__emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,undefined8 param_2,undefined8 param_3,CZString *param_4)

{
  long lVar1;
  __tree_node_base **pp_Var2;
  __tree_node_base *p_Var3;
  undefined1 auStack_70 [8];
  __tree_end_node *local_68;
  __tree_node_base *local_60;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Stack_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pp_Var2 = __find_equal<Json::Value::CZString>(this,param_2,&local_68,auStack_70,param_3);
  p_Var3 = *pp_Var2;
  if (p_Var3 == (__tree_node_base *)0x0) {
    p_Var3 = (__tree_node_base *)operator_new(0x58);
    local_60 = p_Var3;
    p_Stack_58 = this + 8;
    Json::Value::CZString::CZString((CZString *)(p_Var3 + 0x20),param_4);
    Json::Value::Value((Value *)(p_Var3 + 0x30),(Value *)(param_4 + 0x10));
    p_Var3 = local_60;
    local_50 = 1;
    __insert_node_at(this,local_68,pp_Var2,local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return p_Var3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00127ec4  __find_equal<Json::Value::CZString>  size=496

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__find_equal<Json::Value::CZString>(std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long>, std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::__tree_node_base<void*>*&,
   Json::Value::CZString const&) */

__tree_node_base ** __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__find_equal<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 *param_2,__tree_end_node **param_3,__tree_node_base **param_4,CZString *param_5)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  bool bVar2;
  int iVar3;
  __tree_node_base **pp_Var4;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var5;
  long lVar6;
  char *__s1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var7;
  char *__s2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var8;
  
  if (this + 8 == param_2) {
LAB_00127f58:
    p_Var8 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
               **)param_2;
    p_Var5 = param_2;
    if (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          **)this != param_2) {
      p_Var1 = p_Var8;
      p_Var7 = param_2;
      if (p_Var8 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     *)0x0) {
        do {
          p_Var5 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)(p_Var7 + 0x10);
          bVar2 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                    **)p_Var5 == p_Var7;
          p_Var7 = p_Var5;
        } while (bVar2);
      }
      else {
        do {
          p_Var5 = p_Var1;
          p_Var1 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)(p_Var5 + 8);
        } while (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   **)(p_Var5 + 8) !=
                 (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                  *)0x0);
      }
      if (*(char **)(p_Var5 + 0x20) == (char *)0x0) {
        if (*(uint *)(param_5 + 8) <= *(uint *)(p_Var5 + 0x28)) goto LAB_00128070;
      }
      else {
        iVar3 = strcmp(*(char **)(p_Var5 + 0x20),*(char **)param_5);
        if (-1 < iVar3) goto LAB_00128070;
      }
    }
    if (p_Var8 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   *)0x0) {
      *param_3 = (__tree_end_node *)param_2;
    }
    else {
      *param_3 = (__tree_end_node *)p_Var5;
      param_2 = p_Var5 + 8;
    }
  }
  else {
    __s1 = *(char **)param_5;
    if (__s1 == (char *)0x0) {
      if (*(uint *)(param_5 + 8) < *(uint *)(param_2 + 0x28)) goto LAB_00127f58;
      __s2 = *(char **)(param_2 + 0x20);
      if (__s2 == (char *)0x0) goto LAB_00127fe8;
LAB_00127f1c:
      iVar3 = strcmp(__s2,__s1);
      if (-1 < iVar3) {
LAB_00127ff8:
        *param_3 = (__tree_end_node *)param_2;
        *param_4 = (__tree_node_base *)param_2;
        return param_4;
      }
    }
    else {
      __s2 = *(char **)(param_2 + 0x20);
      iVar3 = strcmp(__s1,__s2);
      if (iVar3 < 0) goto LAB_00127f58;
      if (__s2 != (char *)0x0) goto LAB_00127f1c;
LAB_00127fe8:
      if (*(uint *)(param_5 + 8) <= *(uint *)(param_2 + 0x28)) goto LAB_00127ff8;
    }
    p_Var5 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
               **)(param_2 + 8);
    if (p_Var5 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   *)0x0) {
      p_Var5 = param_2 + 0x10;
      p_Var8 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 **)p_Var5;
      if (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            **)p_Var8 != param_2) {
        do {
          lVar6 = *(long *)p_Var5;
          p_Var5 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                    *)(lVar6 + 0x10);
          p_Var8 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)p_Var5;
        } while (*(long *)p_Var8 != lVar6);
      }
    }
    else {
      do {
        p_Var8 = p_Var5;
        p_Var5 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   **)p_Var8;
      } while (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 **)p_Var8 !=
               (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                *)0x0);
    }
    if (p_Var8 != this + 8) {
      if (__s1 == (char *)0x0) {
        if (*(uint *)(p_Var8 + 0x28) <= *(uint *)(param_5 + 8)) goto LAB_00128070;
      }
      else {
        iVar3 = strcmp(__s1,*(char **)(p_Var8 + 0x20));
        if (-1 < iVar3) {
LAB_00128070:
          pp_Var4 = __find_equal<Json::Value::CZString>(this,param_3,param_5);
          return pp_Var4;
        }
      }
    }
    if (*(long *)(param_2 + 8) == 0) {
      *param_3 = (__tree_end_node *)param_2;
      param_2 = param_2 + 8;
    }
    else {
      *param_3 = (__tree_end_node *)p_Var8;
      param_2 = p_Var8;
    }
  }
  return (__tree_node_base **)param_2;
}


// ==== 001280b4  __insert_node_at  size=84

/* std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__insert_node_at(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   *this,__tree_end_node *param_1,__tree_node_base **param_2,
                  __tree_node_base *param_3)

{
  *(undefined8 *)param_3 = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  *(__tree_end_node **)(param_3 + 0x10) = param_1;
  *param_2 = param_3;
  if (**(long **)this != 0) {
    *(long *)this = **(long **)this;
    param_3 = *param_2;
  }
  __tree_balance_after_insert<std::__tree_node_base<void*>*>
            (*(__tree_node_base **)(this + 8),param_3);
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return;
}


// ==== 00128108  __find_equal<Json::Value::CZString>  size=224

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__find_equal<Json::Value::CZString>(std::__tree_end_node<std::__tree_node_base<void*>*>*&,
   Json::Value::CZString const&) */

__tree_node_base ** __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__find_equal<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,__tree_end_node **param_1,CZString *param_2)

{
  int iVar1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var2;
  char *__s1;
  char *__s2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var3;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var4;
  
  p_Var2 = this + 8;
  p_Var3 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
             **)p_Var2;
  if (p_Var3 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 *)0x0) {
    *param_1 = (__tree_end_node *)p_Var2;
  }
  else {
    __s1 = *(char **)param_2;
    p_Var2 = this + 8;
    if (__s1 == (char *)0x0) goto LAB_00128168;
LAB_0012813c:
    __s2 = *(char **)(p_Var3 + 0x20);
    iVar1 = strcmp(__s1,__s2);
    if (iVar1 < 0) goto LAB_00128178;
    if (__s2 == (char *)0x0) goto LAB_00128190;
    while (iVar1 = strcmp(__s2,__s1), p_Var4 = p_Var3, iVar1 < 0) {
      while( true ) {
        p_Var2 = p_Var4 + 8;
        p_Var3 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   **)p_Var2;
        if (p_Var3 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                       *)0x0) goto LAB_001281b8;
        while( true ) {
          if (__s1 != (char *)0x0) goto LAB_0012813c;
LAB_00128168:
          if (*(uint *)(p_Var3 + 0x28) <= *(uint *)(param_2 + 8)) break;
LAB_00128178:
          p_Var2 = p_Var3;
          p_Var3 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)p_Var2;
          if (p_Var3 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                         *)0x0) {
            *param_1 = (__tree_end_node *)p_Var2;
            return (__tree_node_base **)p_Var2;
          }
        }
        __s2 = *(char **)(p_Var3 + 0x20);
        if (__s2 != (char *)0x0) break;
LAB_00128190:
        p_Var4 = p_Var3;
        if (*(uint *)(param_2 + 8) <= *(uint *)(p_Var3 + 0x28)) goto LAB_001281b8;
      }
    }
LAB_001281b8:
    *param_1 = (__tree_end_node *)p_Var4;
  }
  return (__tree_node_base **)p_Var2;
}


// ==== 001281e8  __tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(std::__tree_node_base<void*>*,
   std::__tree_node_base<void*>*) */

void std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
               (__tree_node_base *param_1,__tree_node_base *param_2)

{
  __tree_node_base _Var1;
  __tree_node_base *p_Var2;
  __tree_node_base *p_Var3;
  long *plVar4;
  long lVar5;
  __tree_node_base *p_Var6;
  
  _Var1 = (__tree_node_base)(param_2 == param_1);
  param_2[0x18] = _Var1;
  do {
    if (((bool)_Var1) ||
       (p_Var3 = *(__tree_node_base **)(param_2 + 0x10), p_Var3[0x18] != (__tree_node_base)0x0)) {
      return;
    }
    p_Var2 = *(__tree_node_base **)(p_Var3 + 0x10);
    p_Var6 = *(__tree_node_base **)p_Var2;
    if (p_Var6 == p_Var3) {
      if ((*(long *)(p_Var2 + 8) == 0) ||
         (p_Var6 = (__tree_node_base *)(*(long *)(p_Var2 + 8) + 0x18),
         *p_Var6 != (__tree_node_base)0x0)) {
        if (*(__tree_node_base **)p_Var3 != param_2) {
          p_Var6 = *(__tree_node_base **)(p_Var3 + 8);
          lVar5 = *(long *)p_Var6;
          *(long *)(p_Var3 + 8) = lVar5;
          if (lVar5 != 0) {
            *(__tree_node_base **)(lVar5 + 0x10) = p_Var3;
            p_Var2 = *(__tree_node_base **)(p_Var3 + 0x10);
          }
          *(__tree_node_base **)(p_Var6 + 0x10) = p_Var2;
          (*(undefined8 **)(p_Var3 + 0x10))
          [(__tree_node_base *)**(undefined8 **)(p_Var3 + 0x10) != p_Var3] = p_Var6;
          *(__tree_node_base **)p_Var6 = p_Var3;
          *(__tree_node_base **)(p_Var3 + 0x10) = p_Var6;
          p_Var2 = *(__tree_node_base **)(p_Var6 + 0x10);
          p_Var3 = p_Var6;
        }
        p_Var3[0x18] = (__tree_node_base)0x1;
        plVar4 = *(long **)p_Var2;
        p_Var2[0x18] = (__tree_node_base)0x0;
        lVar5 = plVar4[1];
        *(long *)p_Var2 = lVar5;
        if (lVar5 != 0) {
          *(__tree_node_base **)(lVar5 + 0x10) = p_Var2;
        }
        plVar4[2] = *(long *)(p_Var2 + 0x10);
        (*(undefined8 **)(p_Var2 + 0x10))
        [(__tree_node_base *)**(undefined8 **)(p_Var2 + 0x10) != p_Var2] = plVar4;
        plVar4[1] = (long)p_Var2;
LAB_00128378:
        *(long **)(p_Var2 + 0x10) = plVar4;
        return;
      }
    }
    else if ((p_Var6 == (__tree_node_base *)0x0) ||
            (p_Var6 = p_Var6 + 0x18, *p_Var6 != (__tree_node_base)0x0)) {
      if (*(__tree_node_base **)p_Var3 == param_2) {
        lVar5 = *(long *)(param_2 + 8);
        *(long *)p_Var3 = lVar5;
        if (lVar5 != 0) {
          *(__tree_node_base **)(lVar5 + 0x10) = p_Var3;
          p_Var2 = *(__tree_node_base **)(p_Var3 + 0x10);
        }
        *(__tree_node_base **)(param_2 + 0x10) = p_Var2;
        (*(undefined8 **)(p_Var3 + 0x10))
        [(__tree_node_base *)**(undefined8 **)(p_Var3 + 0x10) != p_Var3] = param_2;
        *(__tree_node_base **)(param_2 + 8) = p_Var3;
        *(__tree_node_base **)(p_Var3 + 0x10) = param_2;
        p_Var2 = *(__tree_node_base **)(param_2 + 0x10);
        p_Var3 = param_2;
      }
      p_Var3[0x18] = (__tree_node_base)0x1;
      plVar4 = *(long **)(p_Var2 + 8);
      p_Var2[0x18] = (__tree_node_base)0x0;
      lVar5 = *plVar4;
      *(long *)(p_Var2 + 8) = lVar5;
      if (lVar5 != 0) {
        *(__tree_node_base **)(lVar5 + 0x10) = p_Var2;
      }
      plVar4[2] = *(long *)(p_Var2 + 0x10);
      (*(undefined8 **)(p_Var2 + 0x10))
      [(__tree_node_base *)**(undefined8 **)(p_Var2 + 0x10) != p_Var2] = plVar4;
      *plVar4 = (long)p_Var2;
      goto LAB_00128378;
    }
    _Var1 = (__tree_node_base)(p_Var2 == param_1);
    p_Var3[0x18] = (__tree_node_base)0x1;
    p_Var2[0x18] = _Var1;
    *p_Var6 = (__tree_node_base)0x1;
    param_2 = p_Var2;
  } while( true );
}


// ==== 00128380  __lexicographical_compare<std::__less<std::pair<Json::Value::CZString_const,Json::Value>,std::pair<Json::Value::CZString_const,Json::Value>>&,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>  size=476

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::__lexicographical_compare<std::__less<std::pair<Json::Value::CZString const,
   Json::Value>, std::pair<Json::Value::CZString const, Json::Value> >&,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >
   >(std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >, std::__less<std::pair<Json::Value::CZString const, Json::Value>,
   std::pair<Json::Value::CZString const, Json::Value> >&) */

bool std::
     __lexicographical_compare<std::__less<std::pair<Json::Value::CZString_const,Json::Value>,std::pair<Json::Value::CZString_const,Json::Value>>&,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>
               (long *param_1,long *param_2,long *param_3,long *param_4)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  char *__s2;
  char *pcVar7;
  
  if (param_3 != param_4) {
    do {
      if (param_1 == param_2) {
        return true;
      }
      pcVar7 = (char *)param_1[4];
      plVar3 = param_3 + 4;
      if (pcVar7 == (char *)0x0) {
        if (*(uint *)(param_1 + 5) < *(uint *)(param_3 + 5)) {
          return true;
        }
        __s2 = (char *)*plVar3;
        if (__s2 != (char *)0x0) goto LAB_001283dc;
LAB_00128408:
        if (*(uint *)(param_1 + 5) <= *(uint *)(param_3 + 5)) {
LAB_00128418:
          uVar2 = Json::Value::operator<((Value *)(param_1 + 6),(Value *)(param_3 + 6));
          if ((uVar2 & 1) != 0) {
            return true;
          }
          __s2 = (char *)*plVar3;
          if (__s2 != (char *)0x0) goto LAB_00128430;
        }
        if (*(uint *)(param_3 + 5) < *(uint *)(param_1 + 5)) {
          return false;
        }
        pcVar7 = (char *)param_1[4];
        __s2 = (char *)0x0;
        if (pcVar7 != (char *)0x0) goto LAB_00128448;
LAB_00128478:
        if (*(uint *)(param_3 + 5) <= *(uint *)(param_1 + 5)) goto LAB_00128488;
      }
      else {
        __s2 = (char *)*plVar3;
        iVar1 = strcmp(pcVar7,__s2);
        if (iVar1 < 0) {
          return true;
        }
        if (__s2 == (char *)0x0) goto LAB_00128408;
LAB_001283dc:
        iVar1 = strcmp(__s2,pcVar7);
        if (-1 < iVar1) goto LAB_00128418;
LAB_00128430:
        pcVar7 = (char *)param_1[4];
        iVar1 = strcmp(__s2,pcVar7);
        if (iVar1 < 0) {
          return false;
        }
        if (pcVar7 == (char *)0x0) goto LAB_00128478;
LAB_00128448:
        iVar1 = strcmp(pcVar7,__s2);
        if (-1 < iVar1) {
LAB_00128488:
          uVar2 = Json::Value::operator<((Value *)(param_3 + 6),(Value *)(param_1 + 6));
          if ((uVar2 & 1) != 0) {
            return false;
          }
        }
      }
      plVar3 = (long *)param_1[1];
      if ((long *)param_1[1] == (long *)0x0) {
        plVar3 = param_1 + 2;
        plVar4 = (long *)*plVar3;
        if ((long *)*plVar4 != param_1) {
          do {
            lVar6 = *plVar3;
            plVar3 = (long *)(lVar6 + 0x10);
            plVar4 = (long *)*plVar3;
          } while (*plVar4 != lVar6);
        }
      }
      else {
        do {
          plVar4 = plVar3;
          plVar3 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      plVar3 = (long *)param_3[1];
      if ((long *)param_3[1] == (long *)0x0) {
        plVar3 = param_3 + 2;
        plVar5 = (long *)*plVar3;
        if ((long *)*plVar5 != param_3) {
          do {
            lVar6 = *plVar3;
            plVar3 = (long *)(lVar6 + 0x10);
            plVar5 = (long *)*plVar3;
          } while (*plVar5 != lVar6);
        }
      }
      else {
        do {
          plVar5 = plVar3;
          plVar3 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
      param_3 = plVar5;
      param_1 = plVar4;
    } while (plVar5 != param_4);
  }
  return false;
}


// ==== 0012855c  __erase_unique<Json::Value::CZString>  size=68

/* unsigned long std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__erase_unique<Json::Value::CZString>(Json::Value::CZString const&) */

ulong __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__erase_unique<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,CZString *param_1)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  
  p_Var1 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            *)find<Json::Value::CZString>(this,param_1);
  if (this + 8 != p_Var1) {
    erase(this,p_Var1);
  }
  return (ulong)(this + 8 != p_Var1);
}


// ==== 001285a0  find<Json::Value::CZString>  size=112

/* std::__tree_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*, long>
   std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::find<Json::Value::CZString>(Json::Value::CZString const&) */

__tree_end_node * __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::find<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,CZString *param_1)

{
  int iVar1;
  __tree_end_node *p_Var2;
  __tree_end_node *p_Var3;
  
  p_Var3 = (__tree_end_node *)(this + 8);
  p_Var2 = (__tree_end_node *)
           __lower_bound<Json::Value::CZString>(this,param_1,*(__tree_node **)p_Var3,p_Var3);
  if (p_Var3 != p_Var2) {
    if (*(char **)param_1 == (char *)0x0) {
      if (*(uint *)(p_Var2 + 0x28) <= *(uint *)(param_1 + 8)) {
        return p_Var2;
      }
    }
    else {
      iVar1 = strcmp(*(char **)param_1,*(char **)(p_Var2 + 0x20));
      if (-1 < iVar1) {
        return p_Var2;
      }
    }
  }
  return p_Var3;
}


// ==== 00128610  erase  size=72

/* std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::erase(std::__tree_const_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*, long>) */

undefined8 __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::erase(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
        *this,__tree_node *param_2)

{
  undefined8 uVar1;
  
  uVar1 = __remove_node_pointer(this,param_2);
  allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>
  ::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>(uVar1,this + 8,param_2 + 0x20);
  operator_delete(param_2);
  return uVar1;
}


// ==== 00128658  __lower_bound<Json::Value::CZString>  size=116

/* std::__tree_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*, long>
   std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__lower_bound<Json::Value::CZString>(Json::Value::CZString const&,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   std::__tree_end_node<std::__tree_node_base<void*>*>*) */

__tree_node * __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__lower_bound<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,CZString *param_1,__tree_node *param_2,__tree_end_node *param_3)

{
  long lVar1;
  uint uVar2;
  
  if (param_2 != (__tree_node *)0x0) {
    do {
      if (*(char **)(param_2 + 0x20) == (char *)0x0) {
        uVar2 = (uint)(*(uint *)(param_2 + 0x28) < *(uint *)(param_1 + 8));
      }
      else {
        uVar2 = strcmp(*(char **)(param_2 + 0x20),*(char **)param_1);
        uVar2 = uVar2 >> 0x1f;
      }
      lVar1 = 8;
      if (uVar2 == 0) {
        lVar1 = 0;
        param_3 = (__tree_end_node *)param_2;
      }
      param_2 = *(__tree_node **)(param_2 + lVar1);
    } while (param_2 != (__tree_node *)0x0);
  }
  return (__tree_node *)param_3;
}


// ==== 001286cc  __remove_node_pointer  size=132

/* std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__remove_node_pointer(std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>,
   void*>*) */

long * __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__remove_node_pointer
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,__tree_node *param_1)

{
  long *plVar1;
  __tree_node *p_Var2;
  long lVar3;
  long *plVar4;
  
  plVar1 = *(long **)(param_1 + 8);
  if (*(long **)(param_1 + 8) == (long *)0x0) {
    p_Var2 = param_1 + 0x10;
    plVar4 = *(long **)p_Var2;
    if ((__tree_node *)*plVar4 != param_1) {
      do {
        lVar3 = *(long *)p_Var2;
        p_Var2 = (__tree_node *)(lVar3 + 0x10);
        plVar4 = *(long **)p_Var2;
      } while (*plVar4 != lVar3);
    }
  }
  else {
    do {
      plVar4 = plVar1;
      plVar1 = (long *)*plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
  }
  if (*(__tree_node **)this == param_1) {
    *(long **)this = plVar4;
  }
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + -1;
  __tree_remove<std::__tree_node_base<void*>*>
            (*(__tree_node_base **)(this + 8),(__tree_node_base *)param_1);
  return plVar4;
}


// ==== 00128750  __tree_remove<std::__tree_node_base<void*>*>  size=948

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__tree_remove<std::__tree_node_base<void*>*>(std::__tree_node_base<void*>*,
   std::__tree_node_base<void*>*) */

void std::__tree_remove<std::__tree_node_base<void*>*>
               (__tree_node_base *param_1,__tree_node_base *param_2)

{
  __tree_node_base _Var1;
  bool bVar2;
  undefined8 *puVar3;
  __tree_node_base *p_Var4;
  __tree_node_base *p_Var5;
  __tree_node_base *p_Var6;
  long *plVar7;
  __tree_node_base *p_Var8;
  long *plVar9;
  long lVar10;
  long lVar11;
  
  p_Var5 = *(__tree_node_base **)param_2;
  p_Var6 = param_2;
  if (p_Var5 == (__tree_node_base *)0x0) {
LAB_00128770:
    p_Var5 = *(__tree_node_base **)(p_Var6 + 8);
    if (p_Var5 != (__tree_node_base *)0x0) goto LAB_00128784;
    bVar2 = false;
  }
  else {
    p_Var4 = *(__tree_node_base **)(param_2 + 8);
    if (*(__tree_node_base **)(param_2 + 8) != (__tree_node_base *)0x0) {
      do {
        p_Var6 = p_Var4;
        p_Var4 = *(__tree_node_base **)p_Var6;
      } while (*(__tree_node_base **)p_Var6 != (__tree_node_base *)0x0);
      goto LAB_00128770;
    }
LAB_00128784:
    bVar2 = true;
    *(undefined8 *)(p_Var5 + 0x10) = *(undefined8 *)(p_Var6 + 0x10);
  }
  puVar3 = *(undefined8 **)(p_Var6 + 0x10);
  if ((__tree_node_base *)*puVar3 == p_Var6) {
    *puVar3 = p_Var5;
    if (p_Var6 == param_1) {
      p_Var4 = (__tree_node_base *)0x0;
      param_1 = p_Var5;
      goto LAB_001287c4;
    }
    puVar3 = (undefined8 *)(*(long *)(p_Var6 + 0x10) + 8);
  }
  else {
    puVar3[1] = p_Var5;
    puVar3 = *(undefined8 **)(p_Var6 + 0x10);
  }
  p_Var4 = (__tree_node_base *)*puVar3;
LAB_001287c4:
  _Var1 = p_Var6[0x18];
  p_Var8 = param_1;
  if (p_Var6 != param_2) {
    lVar11 = *(long *)(param_2 + 0x10);
    *(long *)(p_Var6 + 0x10) = lVar11;
    *(__tree_node_base **)
     (lVar11 + (ulong)((__tree_node_base *)**(undefined8 **)(param_2 + 0x10) != param_2) * 8) =
         p_Var6;
    lVar11 = *(long *)param_2;
    *(long *)p_Var6 = lVar11;
    *(__tree_node_base **)(lVar11 + 0x10) = p_Var6;
    lVar11 = *(long *)(param_2 + 8);
    *(long *)(p_Var6 + 8) = lVar11;
    if (lVar11 != 0) {
      *(__tree_node_base **)(lVar11 + 0x10) = p_Var6;
    }
    p_Var8 = p_Var6;
    if (param_1 != param_2) {
      p_Var8 = param_1;
    }
    p_Var6[0x18] = param_2[0x18];
  }
  if ((_Var1 != (__tree_node_base)0x0) && (p_Var8 != (__tree_node_base *)0x0)) {
    if (!bVar2) {
      while( true ) {
        puVar3 = *(undefined8 **)(p_Var4 + 0x10);
        p_Var6 = p_Var8;
        if ((__tree_node_base *)*puVar3 == p_Var4) break;
        if (p_Var4[0x18] == (__tree_node_base)0x0) {
          p_Var4[0x18] = (__tree_node_base)0x1;
          *(undefined1 *)(puVar3 + 3) = 0;
          lVar11 = *(long *)(p_Var4 + 0x10);
          plVar9 = *(long **)(lVar11 + 8);
          lVar10 = *plVar9;
          *(long *)(lVar11 + 8) = lVar10;
          if (lVar10 != 0) {
            *(long *)(lVar10 + 0x10) = lVar11;
          }
          plVar9[2] = *(long *)(lVar11 + 0x10);
          (*(long **)(lVar11 + 0x10))[**(long **)(lVar11 + 0x10) != lVar11] = (long)plVar9;
          *plVar9 = lVar11;
          *(long **)(lVar11 + 0x10) = plVar9;
          p_Var6 = p_Var4;
          if (p_Var8 != *(__tree_node_base **)p_Var4) {
            p_Var6 = p_Var8;
          }
          p_Var4 = *(__tree_node_base **)(*(__tree_node_base **)p_Var4 + 8);
        }
        lVar11 = *(long *)p_Var4;
        if ((lVar11 != 0) && (*(char *)(lVar11 + 0x18) == '\0')) {
          lVar10 = *(long *)(p_Var4 + 8);
          if (lVar10 != 0) goto LAB_001289a0;
LAB_001289a8:
          *(undefined1 *)(lVar11 + 0x18) = 1;
          p_Var6 = *(__tree_node_base **)p_Var4;
          p_Var4[0x18] = (__tree_node_base)0x0;
          lVar11 = *(long *)(p_Var6 + 8);
          *(long *)p_Var4 = lVar11;
          if (lVar11 != 0) {
            *(__tree_node_base **)(lVar11 + 0x10) = p_Var4;
          }
          *(undefined8 *)(p_Var6 + 0x10) = *(undefined8 *)(p_Var4 + 0x10);
          (*(undefined8 **)(p_Var4 + 0x10))
          [(__tree_node_base *)**(undefined8 **)(p_Var4 + 0x10) != p_Var4] = p_Var6;
          *(__tree_node_base **)(p_Var6 + 8) = p_Var4;
          *(__tree_node_base **)(p_Var4 + 0x10) = p_Var6;
          p_Var4 = p_Var6;
LAB_00128aa8:
          p_Var4[0x18] = *(__tree_node_base *)(*(long *)(p_Var4 + 0x10) + 0x18);
          *(undefined1 *)(*(long *)(p_Var4 + 0x10) + 0x18) = 1;
          *(undefined1 *)(*(long *)(p_Var4 + 8) + 0x18) = 1;
          plVar9 = *(long **)(p_Var4 + 0x10);
          plVar7 = (long *)plVar9[1];
          lVar11 = *plVar7;
          plVar9[1] = lVar11;
          if (lVar11 != 0) {
            *(long **)(lVar11 + 0x10) = plVar9;
          }
          plVar7[2] = plVar9[2];
          ((undefined8 *)plVar9[2])[*(long **)plVar9[2] != plVar9] = plVar7;
          *plVar7 = (long)plVar9;
LAB_00128afc:
          plVar9[2] = (long)plVar7;
          return;
        }
        lVar10 = *(long *)(p_Var4 + 8);
        if ((lVar10 != 0) && (*(char *)(lVar10 + 0x18) == '\0')) {
LAB_001289a0:
          if (*(char *)(lVar10 + 0x18) != '\0') goto LAB_001289a8;
          goto LAB_00128aa8;
        }
        p_Var8 = *(__tree_node_base **)(p_Var4 + 0x10);
        p_Var4[0x18] = (__tree_node_base)0x0;
        p_Var5 = p_Var6;
        if (p_Var8 == p_Var6) goto LAB_0012898c;
LAB_0012895c:
        p_Var5 = p_Var8;
        if (p_Var8[0x18] == (__tree_node_base)0x0) goto LAB_0012898c;
        p_Var4 = (__tree_node_base *)
                 (*(undefined8 **)(p_Var8 + 0x10))
                 [(__tree_node_base *)**(undefined8 **)(p_Var8 + 0x10) == p_Var8];
        p_Var8 = p_Var6;
      }
      if (p_Var4[0x18] == (__tree_node_base)0x0) {
        p_Var4[0x18] = (__tree_node_base)0x1;
        *(undefined1 *)(puVar3 + 3) = 0;
        plVar9 = *(long **)(p_Var4 + 0x10);
        lVar11 = *plVar9;
        lVar10 = *(long *)(lVar11 + 8);
        *plVar9 = lVar10;
        if (lVar10 != 0) {
          *(long **)(lVar10 + 0x10) = plVar9;
        }
        *(long *)(lVar11 + 0x10) = plVar9[2];
        ((undefined8 *)plVar9[2])[*(long **)plVar9[2] != plVar9] = lVar11;
        *(long **)(lVar11 + 8) = plVar9;
        plVar9[2] = lVar11;
        p_Var6 = p_Var4;
        if (p_Var8 != *(__tree_node_base **)(p_Var4 + 8)) {
          p_Var6 = p_Var8;
        }
        p_Var4 = *(__tree_node_base **)*(__tree_node_base **)(p_Var4 + 8);
      }
      lVar11 = *(long *)p_Var4;
      if ((lVar11 == 0) || (*(char *)(lVar11 + 0x18) != '\0')) {
        lVar10 = *(long *)(p_Var4 + 8);
        if ((lVar10 == 0) || (*(char *)(lVar10 + 0x18) != '\0')) {
          p_Var8 = *(__tree_node_base **)(p_Var4 + 0x10);
          p_Var4[0x18] = (__tree_node_base)0x0;
          p_Var5 = p_Var8;
          if (p_Var8 != p_Var6) goto LAB_0012895c;
LAB_0012898c:
          p_Var5[0x18] = (__tree_node_base)0x1;
          return;
        }
        if (lVar11 != 0) {
          if (*(char *)(lVar11 + 0x18) == '\0') goto LAB_00128a4c;
          lVar10 = *(long *)(p_Var4 + 8);
        }
        *(undefined1 *)(lVar10 + 0x18) = 1;
        p_Var6 = *(__tree_node_base **)(p_Var4 + 8);
        p_Var4[0x18] = (__tree_node_base)0x0;
        lVar11 = *(long *)p_Var6;
        *(long *)(p_Var4 + 8) = lVar11;
        if (lVar11 != 0) {
          *(__tree_node_base **)(lVar11 + 0x10) = p_Var4;
        }
        *(undefined8 *)(p_Var6 + 0x10) = *(undefined8 *)(p_Var4 + 0x10);
        (*(undefined8 **)(p_Var4 + 0x10))
        [(__tree_node_base *)**(undefined8 **)(p_Var4 + 0x10) != p_Var4] = p_Var6;
        *(__tree_node_base **)p_Var6 = p_Var4;
        *(__tree_node_base **)(p_Var4 + 0x10) = p_Var6;
        p_Var4 = p_Var6;
      }
LAB_00128a4c:
      p_Var4[0x18] = *(__tree_node_base *)(*(long *)(p_Var4 + 0x10) + 0x18);
      *(undefined1 *)(*(long *)(p_Var4 + 0x10) + 0x18) = 1;
      *(undefined1 *)(*(long *)p_Var4 + 0x18) = 1;
      plVar9 = *(long **)(p_Var4 + 0x10);
      plVar7 = (long *)*plVar9;
      lVar11 = plVar7[1];
      *plVar9 = lVar11;
      if (lVar11 != 0) {
        *(long **)(lVar11 + 0x10) = plVar9;
      }
      plVar7[2] = plVar9[2];
      ((undefined8 *)plVar9[2])[*(long **)plVar9[2] != plVar9] = plVar7;
      plVar7[1] = (long)plVar9;
      goto LAB_00128afc;
    }
    p_Var5[0x18] = (__tree_node_base)0x1;
  }
  return;
}


// ==== 00128b04  __split_buffer  size=116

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


// ==== 00128b78  ~__split_buffer  size=56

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


// ==== 00128bb0  __destruct_at_end  size=84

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


// ==== 00128c04  __push_back_slow_path<std::string>  size=352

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


// ==== 00128d64  __push_back_slow_path<Json::PathArgument_const*>  size=284

/* void std::vector<Json::PathArgument const*, std::allocator<Json::PathArgument const*>
   >::__push_back_slow_path<Json::PathArgument const*>(Json::PathArgument const*&&) */

void __thiscall
std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
__push_back_slow_path<Json::PathArgument_const*>
          (vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *this,
          PathArgument **param_1)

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
  vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3d != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_00128e7c;
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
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
      goto LAB_00128de8;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0x1fffffffffffffff;
LAB_00128de8:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 3);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar4 * 8);
  local_58 = (void *)((long)local_70 + uVar5 * 8);
  local_60 = local_68 + 1;
  *local_68 = *param_1;
  __swap_out_circular_buffer(this,(__split_buffer *)&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 8U >> 3 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00128e7c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00128e80  __swap_out_circular_buffer  size=120

/* std::vector<Json::PathArgument const*, std::allocator<Json::PathArgument const*>
   >::__swap_out_circular_buffer(std::__split_buffer<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*>&>&) */

void __thiscall
std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
__swap_out_circular_buffer
          (vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *this,
          __split_buffer *param_1)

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


// ==== 00128ef8  __push_back_slow_path<Json::PathArgument>  size=276

/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::__push_back_slow_path<Json::PathArgument>(Json::PathArgument&&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
__push_back_slow_path<Json::PathArgument>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,PathArgument *param_1
          )

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  void *local_58;
  vector<Json::PathArgument,std::allocator<Json::PathArgument>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 5;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3b != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_00129008;
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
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
      goto LAB_00128f7c;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0x7ffffffffffffff;
LAB_00128f7c:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 5);
  }
  puStack_68 = (undefined8 *)((long)local_70 + lVar4 * 0x20);
  local_58 = (void *)((long)local_70 + uVar5 * 0x20);
  uVar7 = *(undefined8 *)(param_1 + 8);
  uVar6 = *(undefined8 *)param_1;
  local_60 = puStack_68 + 4;
  puStack_68[2] = *(undefined8 *)(param_1 + 0x10);
  puStack_68[1] = uVar7;
  *puStack_68 = uVar6;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)param_1 = 0;
  puStack_68[3] = *(undefined8 *)(param_1 + 0x18);
  __swap_out_circular_buffer(this,(__split_buffer *)&local_70);
  __split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::~__split_buffer
            ((__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00129008:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012900c  __swap_out_circular_buffer  size=136

/* std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::__swap_out_circular_buffer(std::__split_buffer<Json::PathArgument,
   std::allocator<Json::PathArgument>&>&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::__swap_out_circular_buffer
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,
          __split_buffer *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  lVar2 = *(long *)this;
  lVar5 = *(long *)(this + 8);
  if (lVar5 == lVar2) {
    lVar4 = *(long *)(param_1 + 8);
  }
  else {
    lVar4 = *(long *)(param_1 + 8);
    do {
      uVar6 = *(undefined8 *)(lVar5 + -0x18);
      uVar3 = *(undefined8 *)(lVar5 + -0x20);
      *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar5 + -0x10);
      *(undefined8 *)(lVar4 + -0x18) = uVar6;
      *(undefined8 *)(lVar4 + -0x20) = uVar3;
      puVar1 = (undefined8 *)(lVar5 + -8);
      *(undefined8 *)(lVar5 + -0x18) = 0;
      *(undefined8 *)(lVar5 + -0x10) = 0;
      *(undefined8 *)(lVar5 + -0x20) = 0;
      lVar5 = lVar5 + -0x20;
      *(undefined8 *)(lVar4 + -8) = *puVar1;
      lVar4 = *(long *)(param_1 + 8) + -0x20;
      *(long *)(param_1 + 8) = lVar4;
    } while (lVar2 != lVar5);
    lVar2 = *(long *)this;
  }
  *(long *)this = lVar4;
  *(long *)(param_1 + 8) = lVar2;
  uVar3 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  uVar3 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00129094  ~__split_buffer  size=56

/* std::__split_buffer<Json::PathArgument, std::allocator<Json::PathArgument>&>::~__split_buffer()
    */

void __thiscall
std::__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::~__split_buffer
          (__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *this)

{
  __destruct_at_end(this,*(PathArgument **)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 001290cc  __destruct_at_end  size=84

/* std::__split_buffer<Json::PathArgument,
   std::allocator<Json::PathArgument>&>::__destruct_at_end(Json::PathArgument*) */

void __thiscall
std::__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::__destruct_at_end
          (__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *this,
          PathArgument *param_1)

{
  PathArgument *pPVar1;
  PathArgument *pPVar2;
  
  pPVar2 = *(PathArgument **)(this + 0x10);
  while (pPVar1 = pPVar2, pPVar1 != param_1) {
    *(PathArgument **)(this + 0x10) = pPVar1 + -0x20;
    pPVar2 = pPVar1 + -0x20;
    if (((byte)pPVar1[-0x20] & 1) != 0) {
      operator_delete(*(void **)(pPVar1 + -0x10));
      pPVar2 = *(PathArgument **)(this + 0x10);
    }
  }
  return;
}


// ==== 00129120  __push_back_slow_path<Json::PathArgument_const&>  size=264

/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::__push_back_slow_path<Json::PathArgument const&>(Json::PathArgument const&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
__push_back_slow_path<Json::PathArgument_const&>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,PathArgument *param_1
          )

{
  string *this_00;
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  string *psStack_68;
  string *local_60;
  void *local_58;
  vector<Json::PathArgument,std::allocator<Json::PathArgument>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 5;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3b != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_00129224;
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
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
      goto LAB_001291a4;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0x7ffffffffffffff;
LAB_001291a4:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 5);
  }
  this_00 = (string *)((long)local_70 + lVar4 * 0x20);
  local_58 = (void *)((long)local_70 + uVar5 * 0x20);
  psStack_68 = this_00;
  std::string::string(this_00,(string *)param_1);
  local_60 = this_00 + 0x20;
  *(undefined8 *)(this_00 + 0x18) = *(undefined8 *)(param_1 + 0x18);
  __swap_out_circular_buffer(this,(__split_buffer *)&local_70);
  __split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::~__split_buffer
            ((__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00129224:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00129228  valueToString  size=160

/* Json::valueToString(long long) */

void __thiscall Json::valueToString(Json *this,longlong param_1)

{
  bool bVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  string *in_x8;
  Json *pJVar5;
  byte local_2e [6];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pJVar5 = (Json *)-(long)this;
  if (-1 < (long)this) {
    pJVar5 = this;
  }
  local_2e[2] = 0;
  pbVar3 = local_2e + 1;
  do {
    pbVar4 = pbVar3;
    pbVar3 = pbVar4 + -1;
    *pbVar4 = (char)pJVar5 + (char)(Json *)((ulong)pJVar5 / 10) * -10 | 0x30;
    bVar1 = (Json *)0x9 < pJVar5;
    pJVar5 = (Json *)((ulong)pJVar5 / 10);
  } while (bVar1);
  if ((long)this < 0) {
    *pbVar3 = 0x2d;
    pbVar4 = pbVar3;
  }
  std::string::string<decltype(nullptr)>(in_x8,(char *)pbVar4);
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001292c8  valueToString  size=132

/* Json::valueToString(unsigned long long) */

void __thiscall Json::valueToString(Json *this,ulonglong param_1)

{
  bool bVar1;
  long lVar2;
  byte *pbVar3;
  string *in_x8;
  byte local_2d [5];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pbVar3 = local_2d + 1;
  local_2d[1] = 0;
  do {
    pbVar3 = pbVar3 + -1;
    *pbVar3 = (char)this + (char)(Json *)((ulong)this / 10) * -10 | 0x30;
    bVar1 = (Json *)0x9 < this;
    this = (Json *)((ulong)this / 10);
  } while (bVar1);
  std::string::string<decltype(nullptr)>(in_x8,(char *)pbVar3);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012934c  valueToString  size=8

/* Json::valueToString(int) */

void __thiscall Json::valueToString(Json *this,int param_1)

{
  valueToString((Json *)(long)(int)this,(ulong)(uint)param_1);
  return;
}


// ==== 00129354  valueToString  size=136

/* Json::valueToString(unsigned int) */

void __thiscall Json::valueToString(Json *this,uint param_1)

{
  bool bVar1;
  long lVar2;
  byte *pbVar3;
  string *in_x8;
  ulong uVar4;
  byte local_2d [5];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pbVar3 = local_2d + 1;
  local_2d[1] = 0;
  uVar4 = (ulong)this & 0xffffffff;
  do {
    pbVar3 = pbVar3 + -1;
    *pbVar3 = (char)uVar4 + (char)(uVar4 / 10) * -10 | 0x30;
    bVar1 = 9 < uVar4;
    uVar4 = uVar4 / 10;
  } while (bVar1);
  std::string::string<decltype(nullptr)>(in_x8,(char *)pbVar3);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001293dc  valueToString  size=232

/* Json::valueToString(double) */

void Json::valueToString(double param_1)

{
  long lVar1;
  int iVar2;
  ulong in_x1;
  char *in_x2;
  char *pcVar3;
  string *in_x8;
  long lVar4;
  char local_48 [32];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((ABS(param_1) == INFINITY) || (NAN(ABS(param_1)))) {
    if (NAN(param_1)) {
      pcVar3 = "null";
    }
    else if (0.0 <= param_1) {
      pcVar3 = "1e+9999";
    }
    else {
      pcVar3 = "-1e+9999";
    }
    iVar2 = snprintf(local_48,in_x1,in_x2,pcVar3);
  }
  else {
    iVar2 = snprintf(local_48,in_x1,in_x2,"%.16g");
  }
  if (0 < iVar2) {
    lVar4 = (long)iVar2;
    pcVar3 = local_48;
    do {
      if (*pcVar3 == ',') {
        *pcVar3 = '.';
      }
      lVar4 = lVar4 + -1;
      pcVar3 = pcVar3 + 1;
    } while (lVar4 != 0);
  }
  std::string::string<decltype(nullptr)>(in_x8,local_48);
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001294c4  snprintf  size=152

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,ulong param_2,char *param_3,...)

{
  long lVar1;
  int iVar2;
  char *in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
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
  local_90 = in_x4;
  uStack_88 = in_x5;
  local_80 = in_x6;
  uStack_78 = in_x7;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x20,in_x3,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0012955c  valueToString  size=32

/* Json::valueToString(bool) */

void __thiscall Json::valueToString(Json *this,bool param_1)

{
  char *pcVar1;
  string *in_x8;
  
  pcVar1 = "true";
  if (((ulong)this & 1) == 0) {
    pcVar1 = "false";
  }
  std::string::string<decltype(nullptr)>(in_x8,pcVar1);
  return;
}


// ==== 0012957c  valueToQuotedString  size=1060

/* Json::valueToQuotedString(char const*) */

void __thiscall Json::valueToQuotedString(Json *this,char *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  void *pvVar4;
  Json JVar5;
  long lVar6;
  char *pcVar7;
  ostream *this_00;
  undefined8 *puVar8;
  uint uVar9;
  string *in_x8;
  Json *pJVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_1b0 [16];
  void *local_1a0;
  ulong local_198;
  undefined8 uStack_190;
  void *local_188;
  undefined *local_180;
  undefined *puStack_178;
  void *local_170;
  byte local_138;
  undefined8 uStack_130;
  void *local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined *local_110 [17];
  undefined8 local_88;
  undefined4 local_80;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  if (this != (Json *)0x0) {
    pcVar7 = strpbrk((char *)this,"\"\\\b\f\n\r\t");
    pJVar10 = this;
    if (pcVar7 == (char *)0x0) {
      do {
        JVar5 = *pJVar10;
        if ((byte)JVar5 == 0) {
          std::string::string<decltype(nullptr)>((string *)&local_198,"\"");
          puVar8 = (undefined8 *)std::string::append((char *)&local_198);
          puStack_178 = (undefined *)puVar8[1];
          local_180 = (undefined *)*puVar8;
          local_170 = (void *)puVar8[2];
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8 = (undefined8 *)std::string::append((char *)&local_180);
          uVar12 = puVar8[1];
          uVar11 = *puVar8;
          *(undefined8 *)(in_x8 + 0x10) = puVar8[2];
          *(undefined8 *)(in_x8 + 8) = uVar12;
          *(undefined8 *)in_x8 = uVar11;
          puVar8[1] = 0;
          puVar8[2] = 0;
          *puVar8 = 0;
          if (((ulong)local_180 & 1) != 0) {
            operator_delete(local_170);
          }
          if ((local_198 & 1) != 0) {
            operator_delete(local_188);
          }
          goto LAB_001298ec;
        }
        pJVar10 = pJVar10 + 1;
      } while (0x1e < (byte)JVar5 - 1);
    }
    strlen((char *)this);
    uStack_190 = 0;
    local_188 = (void *)0x0;
    local_198 = 0;
    std::string::reserve((ulong)&local_198);
    std::string::append((char *)&local_198);
    puVar1 = PTR_vtable_0012ed18 + 0x10;
    do {
      uVar9 = (uint)(byte)*this;
      switch(*this) {
      case (Json)0x0:
        goto switchD_0012969c_caseD_0;
      case (Json)0x1:
      case (Json)0x2:
      case (Json)0x3:
      case (Json)0x4:
      case (Json)0x5:
      case (Json)0x6:
      case (Json)0x7:
      case (Json)0xb:
        goto switchD_0012969c_caseD_1;
      case (Json)0x8:
        break;
      case (Json)0x9:
        break;
      case (Json)0xa:
        break;
      case (Json)0xc:
        break;
      case (Json)0xd:
        break;
      default:
        if ((uVar9 == 0x22) || (uVar9 == 0x5c)) break;
        goto switchD_0012969c_caseD_1;
      }
      std::string::append((char *)&local_198);
LAB_001298a0:
      this = this + 1;
    } while( true );
  }
  std::string::string<decltype(nullptr)>(in_x8,"");
LAB_001298ec:
  if (*(long *)(lVar6 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
switchD_0012969c_caseD_1:
  if (uVar9 - 1 < 0x1f) {
    local_180 = PTR_construction_vtable_0012eea0 + 0x18;
    local_110[0] = PTR_construction_vtable_0012eea0 + 0x40;
    std::ios_base::init((ios *)local_110);
    local_80 = 0xffffffff;
    local_88 = 0;
    puVar2 = PTR_vtable_0012eea8 + 0x18;
    puVar3 = PTR_vtable_0012eea8 + 0x40;
    local_180 = puVar2;
    local_110[0] = puVar3;
    std::streambuf::streambuf((streambuf *)&puStack_178);
    uStack_130 = 0;
    local_138 = 0;
    uStack_120 = 0;
    local_128 = (void *)0x0;
    local_118 = 0x10;
    puStack_178 = puVar1;
    this_00 = std::__put_character_sequence<char,std::char_traits<char>>
                        ((ostream *)&local_180,"\\u",2);
    *(uint *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 8) =
         *(uint *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 8) & 0xffffffb5 | 8;
    *(uint *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 8) =
         *(uint *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 8) | 0x4000;
    *(undefined4 *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 0x90) = 0x30;
    *(undefined8 *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 0x18) = 4;
    std::ostream::operator<<(this_00,(uint)(byte)*this);
    std::stringbuf::str();
    pvVar4 = (void *)((ulong)local_1b0 | 1);
    if ((local_1b0[0] & 1) != 0) {
      pvVar4 = local_1a0;
    }
    std::string::append((char *)&local_198,(ulong)pvVar4);
    if ((local_1b0[0] & 1) != 0) {
      operator_delete(local_1a0);
    }
    puStack_178 = PTR_vtable_0012ed18 + 0x10;
    local_180 = puVar2;
    local_110[0] = puVar3;
    if ((local_138 & 1) != 0) {
      operator_delete(local_128);
    }
    std::streambuf::~streambuf((streambuf *)&puStack_178);
    std::ostream::~ostream((ostream *)&local_180);
    std::ios::~ios((ios *)local_110);
  }
  else {
    std::string::push_back((char)&local_198);
  }
  goto LAB_001298a0;
switchD_0012969c_caseD_0:
  std::string::append((char *)&local_198);
  *(undefined8 *)(in_x8 + 8) = uStack_190;
  *(ulong *)in_x8 = local_198;
  *(void **)(in_x8 + 0x10) = local_188;
  goto LAB_001298ec;
}


// ==== 001299a0  ~ostringstream  size=132

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_0012eea8 + 0x40;
  puVar2 = PTR_vtable_0012ed18 + 0x10;
  *(undefined **)this = PTR_vtable_0012eea8 + 0x18;
  *(undefined **)(this + 0x70) = puVar1;
  *(undefined **)(this + 8) = puVar2;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::ostream::~ostream((ostream *)this);
  std::ios::~ios((ios *)(this + 0x70));
  return;
}


// ==== 00129a24  ~Writer  size=4

/* Json::Writer::~Writer() */

void __thiscall Json::Writer::~Writer(Writer *this)

{
  return;
}


// ==== 00129a28  ~Writer  size=4

/* Json::Writer::~Writer() */

void __thiscall Json::Writer::~Writer(Writer *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x129a2c);
  (*pcVar1)();
}


// ==== 00129a2c  FastWriter  size=28

/* Json::FastWriter::FastWriter() */

void __thiscall Json::FastWriter::FastWriter(FastWriter *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_0012eeb0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1f) = 0;
  *(undefined **)this = puVar1 + 0x10;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ==== 00129a48  enableYAMLCompatibility  size=12

/* Json::FastWriter::enableYAMLCompatibility() */

void __thiscall Json::FastWriter::enableYAMLCompatibility(FastWriter *this)

{
  this[0x20] = (FastWriter)0x1;
  return;
}


// ==== 00129a54  dropNullPlaceholders  size=12

/* Json::FastWriter::dropNullPlaceholders() */

void __thiscall Json::FastWriter::dropNullPlaceholders(FastWriter *this)

{
  this[0x21] = (FastWriter)0x1;
  return;
}


// ==== 00129a60  omitEndingLineFeed  size=12

/* Json::FastWriter::omitEndingLineFeed() */

void __thiscall Json::FastWriter::omitEndingLineFeed(FastWriter *this)

{
  this[0x22] = (FastWriter)0x1;
  return;
}


// ==== 00129a6c  write  size=108

/* Json::FastWriter::write(Json::Value const&) */

void Json::FastWriter::write(Value *param_1)

{
  string *psVar1;
  Value *in_x1;
  string *in_x8;
  
  psVar1 = (string *)(param_1 + 8);
  std::string::assign((char *)psVar1);
  writeValue((FastWriter *)param_1,in_x1);
  if (param_1[0x22] == (Value)0x0) {
    std::string::append((char *)psVar1);
  }
  std::string::string(in_x8,psVar1);
  return;
}


// ==== 00129ad8  writeValue  size=828

/* Json::FastWriter::writeValue(Json::Value const&) */

void __thiscall Json::FastWriter::writeValue(FastWriter *this,Value *param_1)

{
  bool bVar1;
  FastWriter *pFVar2;
  long lVar3;
  void *pvVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  Json *this_00;
  Value *pVVar8;
  ulong uVar9;
  byte *pbVar10;
  char *extraout_x1;
  char *pcVar11;
  char *extraout_x1_00;
  char *extraout_x1_01;
  string *psVar12;
  string *psVar13;
  int iVar14;
  double dVar15;
  undefined1 auVar16 [16];
  string local_90 [16];
  void *local_80;
  __vector_base<std::string,std::allocator<std::string>> local_78;
  undefined7 uStack_77;
  string *local_70;
  undefined8 local_68;
  byte local_60 [8];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar6 = Value::type(param_1);
  switch(uVar6) {
  case 0:
    if (this[0x21] == (FastWriter)0x0) {
      std::string::append((char *)(this + 8));
    }
    goto switchD_00129b30_default;
  case 1:
    auVar16 = Value::asLargestInt();
    valueToString(auVar16._0_8_,auVar16._8_8_);
    break;
  case 2:
    uVar9 = Value::asLargestUInt();
    pbVar10 = local_60;
    local_60[0] = 0;
    do {
      pbVar10 = pbVar10 + -1;
      *pbVar10 = (char)uVar9 + (char)(uVar9 / 10) * -10 | 0x30;
      bVar1 = 9 < uVar9;
      uVar9 = uVar9 / 10;
    } while (bVar1);
    std::string::string<decltype(nullptr)>(local_90,(char *)pbVar10);
    pvVar4 = (void *)((ulong)local_90 | 1);
    if (((byte)local_90[0] & 1) != 0) {
      pvVar4 = local_80;
    }
    std::string::append((char *)(this + 8),(ulong)pvVar4);
    if (((byte)local_90[0] & 1) == 0) goto switchD_00129b30_default;
    goto LAB_00129d74;
  case 3:
    dVar15 = (double)Value::asDouble(param_1);
    valueToString(dVar15);
    break;
  case 4:
    auVar16 = Value::asCString(param_1);
    valueToQuotedString(auVar16._0_8_,auVar16._8_8_);
    break;
  case 5:
    uVar9 = Value::asBool(param_1);
    pcVar11 = "true";
    if ((uVar9 & 1) == 0) {
      pcVar11 = "false";
    }
    std::string::string<decltype(nullptr)>((string *)&local_78,pcVar11);
    break;
  case 6:
    cVar5 = (char)this + '\b';
    std::string::push_back(cVar5);
    iVar7 = Value::size(param_1);
    if (0 < iVar7) {
      iVar14 = 0;
      do {
        if (iVar14 != 0) {
          std::string::push_back(cVar5);
        }
        pVVar8 = (Value *)Value::operator[](param_1,iVar14);
        writeValue(this,pVVar8);
        iVar14 = iVar14 + 1;
      } while (iVar7 != iVar14);
    }
    std::string::push_back(cVar5);
    goto switchD_00129b30_default;
  case 7:
    Value::getMemberNames();
    pFVar2 = this + 8;
    cVar5 = (char)pFVar2;
    std::string::push_back(cVar5);
    psVar12 = (string *)CONCAT71(uStack_77,local_78);
    if (psVar12 != local_70) {
      pcVar11 = extraout_x1;
      psVar13 = psVar12;
      while( true ) {
        if (psVar13 != psVar12) {
          std::string::push_back(cVar5);
          pcVar11 = extraout_x1_00;
        }
        if (((byte)*psVar13 & 1) == 0) {
          this_00 = (Json *)(psVar13 + 1);
        }
        else {
          this_00 = *(Json **)(psVar13 + 0x10);
        }
        valueToQuotedString(this_00,pcVar11);
        pvVar4 = (void *)((ulong)local_90 | 1);
        if (((byte)local_90[0] & 1) != 0) {
          pvVar4 = local_80;
        }
        std::string::append((char *)pFVar2,(ulong)pvVar4);
        if (((byte)local_90[0] & 1) != 0) {
          operator_delete(local_80);
        }
        std::string::append((char *)pFVar2);
        pVVar8 = (Value *)Value::operator[](param_1,psVar13);
        writeValue(this,pVVar8);
        psVar13 = psVar13 + 0x18;
        if (psVar13 == local_70) break;
        psVar12 = (string *)CONCAT71(uStack_77,local_78);
        pcVar11 = extraout_x1_01;
      }
    }
    std::string::push_back(cVar5);
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base(&local_78);
  default:
    goto switchD_00129b30_default;
  }
  pvVar4 = (void *)((ulong)&local_78 | 1);
  if (((byte)local_78 & 1) != 0) {
    pvVar4 = local_68;
  }
  std::string::append((char *)(this + 8),(ulong)pvVar4);
  local_80 = local_68;
  if (((byte)local_78 & 1) != 0) {
LAB_00129d74:
    operator_delete(local_80);
  }
switchD_00129b30_default:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00129e14  StyledWriter  size=60

/* Json::StyledWriter::StyledWriter() */

void __thiscall Json::StyledWriter::StyledWriter(StyledWriter *this)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  uVar2 = DAT_001124c8;
  puVar1 = PTR_vtable_0012ee90 + 0x10;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined **)this = puVar1;
  *(undefined8 *)(this + 0x50) = uVar2;
  this[0x58] = (StyledWriter)0x0;
  return;
}


// ==== 00129e50  write  size=152

/* Json::StyledWriter::write(Json::Value const&) */

void Json::StyledWriter::write(Value *param_1)

{
  string *psVar1;
  Value *in_x1;
  string *in_x8;
  
  psVar1 = (string *)(param_1 + 0x20);
  std::string::assign((char *)psVar1);
  param_1[0x58] = (Value)0x0;
  std::string::assign((char *)(param_1 + 0x38));
  writeCommentBeforeValue((StyledWriter *)param_1,in_x1);
  writeValue((StyledWriter *)param_1,in_x1);
  writeCommentAfterValueOnSameLine((StyledWriter *)param_1,in_x1);
  std::string::append((char *)psVar1);
  std::string::string(in_x8,psVar1);
  return;
}


// ==== 00129ee8  writeCommentBeforeValue  size=332

/* Json::StyledWriter::writeCommentBeforeValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeCommentBeforeValue(StyledWriter *this,Value *param_1)

{
  StyledWriter *pSVar1;
  long lVar2;
  char *pcVar3;
  bool bVar4;
  ulong uVar5;
  string *extraout_x1;
  char *pcVar6;
  StyledWriter local_78 [16];
  void *local_68;
  byte local_60 [8];
  ulong local_58;
  char *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = Value::hasComment(param_1,0);
  if ((uVar5 & 1) != 0) {
    pSVar1 = this + 0x20;
    std::string::append((char *)pSVar1);
    writeIndent(this);
    Value::getComment(local_78,param_1,0);
    normalizeEOL(local_78,extraout_x1);
    if (((byte)local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
    bVar4 = (local_60[0] & 1) != 0;
    uVar5 = (ulong)(local_60[0] >> 1);
    if (bVar4) {
      uVar5 = local_58;
    }
    if (uVar5 != 0) {
      pcVar6 = (char *)((ulong)local_60 | 1);
      if (bVar4) {
        pcVar6 = local_50;
      }
      do {
        std::string::push_back((char)pSVar1);
        if ((*pcVar6 == '\n') && (pcVar6[1] == '/')) {
          writeIndent(this);
        }
        pcVar6 = pcVar6 + 1;
        uVar5 = (ulong)(local_60[0] >> 1);
        pcVar3 = (char *)((ulong)local_60 | 1);
        if ((local_60[0] & 1) != 0) {
          uVar5 = local_58;
          pcVar3 = local_50;
        }
      } while (pcVar6 != pcVar3 + uVar5);
    }
    std::string::append((char *)pSVar1);
    if ((local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012a034  writeValue  size=748

/* Json::StyledWriter::writeValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeValue(StyledWriter *this,Value *param_1)

{
  bool bVar1;
  long lVar2;
  undefined4 uVar3;
  Value *pVVar4;
  Json *this_00;
  ulong uVar5;
  byte *pbVar6;
  char *extraout_x1;
  char *pcVar7;
  string *psVar8;
  double dVar9;
  undefined1 auVar10 [16];
  string local_90 [16];
  void *local_80;
  string local_78;
  undefined7 uStack_77;
  string *local_70;
  undefined8 local_68;
  byte local_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar3 = Value::type(param_1);
  switch(uVar3) {
  case 0:
    pcVar7 = "null";
    goto LAB_0012a250;
  case 1:
    auVar10 = Value::asLargestInt();
    valueToString(auVar10._0_8_,auVar10._8_8_);
    break;
  case 2:
    uVar5 = Value::asLargestUInt();
    pbVar6 = local_60;
    local_60[0] = 0;
    do {
      pbVar6 = pbVar6 + -1;
      *pbVar6 = (char)uVar5 + (char)(uVar5 / 10) * -10 | 0x30;
      bVar1 = 9 < uVar5;
      uVar5 = uVar5 / 10;
    } while (bVar1);
    std::string::string<decltype(nullptr)>(local_90,(char *)pbVar6);
    pushValue(this,local_90);
    if (((byte)local_90[0] & 1) == 0) goto switchD_0012a08c_default;
    goto LAB_0012a270;
  case 3:
    dVar9 = (double)Value::asDouble(param_1);
    valueToString(dVar9);
    break;
  case 4:
    auVar10 = Value::asCString(param_1);
    valueToQuotedString(auVar10._0_8_,auVar10._8_8_);
    break;
  case 5:
    uVar5 = Value::asBool(param_1);
    pcVar7 = "true";
    if ((uVar5 & 1) == 0) {
      pcVar7 = "false";
    }
LAB_0012a250:
    std::string::string<decltype(nullptr)>(&local_78,pcVar7);
    break;
  case 6:
    writeArrayValue(this,param_1);
    goto switchD_0012a08c_default;
  case 7:
    Value::getMemberNames();
    if ((string *)CONCAT71(uStack_77,local_78) == local_70) {
      std::string::string<decltype(nullptr)>(local_90,"{}");
      pushValue(this,local_90);
    }
    else {
      std::string::string<decltype(nullptr)>(local_90,"{");
      writeWithIndent(this,local_90);
      if (((byte)local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
      indent(this);
      psVar8 = (string *)CONCAT71(uStack_77,local_78);
      while( true ) {
        pVVar4 = (Value *)Value::operator[](param_1,psVar8);
        writeCommentBeforeValue(this,pVVar4);
        if (((byte)*psVar8 & 1) == 0) {
          this_00 = (Json *)(psVar8 + 1);
        }
        else {
          this_00 = *(Json **)(psVar8 + 0x10);
        }
        valueToQuotedString(this_00,extraout_x1);
        writeWithIndent(this,local_90);
        if (((byte)local_90[0] & 1) != 0) {
          operator_delete(local_80);
        }
        std::string::append((char *)(this + 0x20));
        writeValue(this,pVVar4);
        psVar8 = psVar8 + 0x18;
        if (psVar8 == local_70) break;
        std::string::push_back((char)(this + 0x20));
        writeCommentAfterValueOnSameLine(this,pVVar4);
      }
      writeCommentAfterValueOnSameLine(this,pVVar4);
      unindent(this);
      std::string::string<decltype(nullptr)>(local_90,"}");
      writeWithIndent(this,local_90);
    }
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_78);
  default:
    goto switchD_0012a08c_default;
  }
  pushValue(this,&local_78);
  local_80 = local_68;
  if (((byte)local_78 & 1) != 0) {
LAB_0012a270:
    operator_delete(local_80);
  }
switchD_0012a08c_default:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012a320  writeCommentAfterValueOnSameLine  size=412

/* Json::StyledWriter::writeCommentAfterValueOnSameLine(Json::Value const&) */

void __thiscall
Json::StyledWriter::writeCommentAfterValueOnSameLine(StyledWriter *this,Value *param_1)

{
  StyledWriter *pSVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  ulong *puVar5;
  string *extraout_x1;
  string *extraout_x1_00;
  StyledWriter local_80 [16];
  void *local_70;
  StyledWriter local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar4 = Value::hasComment(param_1,1);
  if ((uVar4 & 1) != 0) {
    Value::getComment(local_80,param_1,1);
    normalizeEOL(local_80,extraout_x1);
    puVar5 = (ulong *)std::string::insert((ulong)local_68,(char *)0x0);
    uStack_48 = puVar5[1];
    local_50 = *puVar5;
    local_40 = (void *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    pvVar3 = (void *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      pvVar3 = local_40;
    }
    std::string::append((char *)(this + 0x20),(ulong)pvVar3);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
  }
  uVar4 = Value::hasComment(param_1,2);
  if ((uVar4 & 1) != 0) {
    pSVar1 = this + 0x20;
    std::string::append((char *)pSVar1);
    Value::getComment(local_68,param_1,2);
    normalizeEOL(local_68,extraout_x1_00);
    pvVar3 = (void *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      pvVar3 = local_40;
    }
    std::string::append((char *)pSVar1,(ulong)pvVar3);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    std::string::append((char *)pSVar1);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012a4bc  pushValue  size=116

/* Json::StyledWriter::pushValue(std::string const&) */

void __thiscall Json::StyledWriter::pushValue(StyledWriter *this,string *param_1)

{
  string *psVar1;
  
  if (this[0x58] == (StyledWriter)0x0) {
    psVar1 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar1 = param_1 + 1;
    }
    std::string::append((char *)(this + 0x20),(ulong)psVar1);
  }
  else {
    if (*(string **)(this + 0x10) == *(string **)(this + 0x18)) {
      std::vector<std::string,std::allocator<std::string>>::
      __push_back_slow_path<std::string_const&>
                ((vector<std::string,std::allocator<std::string>> *)(this + 8),param_1);
      return;
    }
    std::string::string(*(string **)(this + 0x10),param_1);
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + 0x18;
  }
  return;
}


// ==== 0012a530  writeArrayValue  size=552

/* Json::StyledWriter::writeArrayValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeArrayValue(StyledWriter *this,Value *param_1)

{
  StyledWriter *pSVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  Value *pVVar9;
  long lVar10;
  string local_80 [16];
  void *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar7 = Value::size(param_1);
  if (uVar7 == 0) {
    std::string::string<decltype(nullptr)>(local_80,"[]");
    pushValue(this,local_80);
  }
  else {
    uVar8 = isMultineArray(this,param_1);
    if ((uVar8 & 1) == 0) {
      pSVar1 = this + 0x20;
      std::string::append((char *)pSVar1);
      lVar10 = 0;
      do {
        if (lVar10 != 0) {
          std::string::append((char *)pSVar1);
        }
        pbVar2 = (byte *)(*(long *)(this + 8) + lVar10);
        pbVar5 = *(byte **)(pbVar2 + 0x10);
        if ((*pbVar2 & 1) == 0) {
          pbVar5 = pbVar2 + 1;
        }
        std::string::append((char *)pSVar1,(ulong)pbVar5);
        lVar10 = lVar10 + 0x18;
      } while ((ulong)uVar7 * 0x18 - lVar10 != 0);
      std::string::append((char *)pSVar1);
      goto LAB_0012a724;
    }
    std::string::string<decltype(nullptr)>(local_80,"[");
    writeWithIndent(this,local_80);
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    indent(this);
    lVar3 = *(long *)(this + 8);
    lVar4 = *(long *)(this + 0x10);
    lVar10 = 0;
    uVar8 = 0;
    while( true ) {
      pVVar9 = (Value *)Value::operator[](param_1,(uint)uVar8);
      writeCommentBeforeValue(this,pVVar9);
      if (lVar3 == lVar4) {
        writeIndent(this);
        writeValue(this,pVVar9);
      }
      else {
        writeWithIndent(this,(string *)(*(long *)(this + 8) + lVar10));
      }
      if (uVar7 - 1 == uVar8) break;
      std::string::push_back((char)this + ' ');
      writeCommentAfterValueOnSameLine(this,pVVar9);
      uVar8 = uVar8 + 1;
      lVar10 = lVar10 + 0x18;
    }
    writeCommentAfterValueOnSameLine(this,pVVar9);
    unindent(this);
    std::string::string<decltype(nullptr)>(local_80,"]");
    writeWithIndent(this,local_80);
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
LAB_0012a724:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012a758  writeWithIndent  size=64

/* Json::StyledWriter::writeWithIndent(std::string const&) */

void __thiscall Json::StyledWriter::writeWithIndent(StyledWriter *this,string *param_1)

{
  string *psVar1;
  
  writeIndent(this);
  psVar1 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar1 = param_1 + 1;
  }
  std::string::append((char *)(this + 0x20),(ulong)psVar1);
  return;
}


// ==== 0012a798  indent  size=248

/* Json::StyledWriter::indent() */

void __thiscall Json::StyledWriter::indent(StyledWriter *this)

{
  uint uVar1;
  long lVar2;
  size_t __n;
  void *pvVar3;
  ulong uVar4;
  undefined8 local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(uint *)(this + 0x54);
  __n = (size_t)(int)uVar1;
  local_58 = 0;
  local_50 = (void *)0x0;
  local_60 = 0;
  if (0xffffffef < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar1 < 0x17) {
    pvVar3 = (void *)((ulong)&local_60 | 1);
    local_60 = (ulong)(byte)(uVar1 << 1);
    if (uVar1 == 0) goto LAB_0012a828;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_60 = uVar4 | 1;
    local_58 = __n;
    local_50 = pvVar3;
  }
  memset(pvVar3,0x20,__n);
LAB_0012a828:
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = local_50;
  if ((local_60 & 1) == 0) {
    pvVar3 = (void *)((long)&local_60 + 1);
  }
  std::string::append((char *)(this + 0x38),(ulong)pvVar3);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012a890  unindent  size=40

/* Json::StyledWriter::unindent() */

void __thiscall Json::StyledWriter::unindent(StyledWriter *this)

{
  StyledWriter SVar1;
  byte bVar2;
  
  SVar1 = this[0x38];
  if (((byte)SVar1 & 1) == 0) {
    bVar2 = (byte)SVar1 >> 1;
  }
  else {
    bVar2 = (byte)*(undefined8 *)(this + 0x40);
  }
  std::string::resize((ulong)(this + 0x38),bVar2 - (char)*(undefined4 *)(this + 0x54));
  return;
}


// ==== 0012a8b8  isMultineArray  size=348

/* Json::StyledWriter::isMultineArray(Json::Value const&) */

bool __thiscall Json::StyledWriter::isMultineArray(StyledWriter *this,Value *param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  Value *pVVar5;
  ulong uVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  
  uVar3 = Value::size(param_1);
  iVar9 = *(int *)(this + 0x50);
  bVar2 = iVar9 <= (int)(uVar3 * 3);
  std::__vector_base<std::string,std::allocator<std::string>>::clear
            ((__vector_base<std::string,std::allocator<std::string>> *)(this + 8));
  if ((0 < (int)uVar3) && ((int)(uVar3 * 3) < iVar9)) {
    iVar9 = 0;
    do {
      pVVar5 = (Value *)Value::operator[](param_1,iVar9);
      if (bVar2) {
        return true;
      }
      uVar6 = Value::isArray(pVVar5);
      if (((uVar6 & 1) == 0) && (uVar6 = Value::isObject(pVVar5), (uVar6 & 1) == 0)) {
        bVar2 = false;
      }
      else {
        iVar4 = Value::size(pVVar5);
        bVar2 = iVar4 != 0;
      }
      iVar9 = iVar9 + 1;
    } while ((iVar9 < (int)uVar3) && (!bVar2));
  }
  bVar8 = true;
  if (!bVar2) {
    std::vector<std::string,std::allocator<std::string>>::reserve
              ((vector<std::string,std::allocator<std::string>> *)(this + 8),(long)(int)uVar3);
    this[0x58] = (StyledWriter)0x1;
    iVar9 = uVar3 * 2 + 2;
    if (0 < (int)uVar3) {
      lVar10 = 0;
      uVar6 = 0;
      do {
        pVVar5 = (Value *)Value::operator[](param_1,(int)uVar6);
        writeValue(this,pVVar5);
        bVar1 = *(byte *)(*(long *)(this + 8) + lVar10);
        if ((bVar1 & 1) == 0) {
          uVar7 = (uint)(bVar1 >> 1);
        }
        else {
          uVar7 = (uint)*(undefined8 *)(*(long *)(this + 8) + lVar10 + 8);
        }
        uVar6 = uVar6 + 1;
        iVar9 = iVar9 + uVar7;
        lVar10 = lVar10 + 0x18;
      } while (uVar3 != uVar6);
    }
    this[0x58] = (StyledWriter)0x0;
    bVar8 = *(int *)(this + 0x50) <= iVar9;
  }
  return bVar8;
}


// ==== 0012aa14  writeIndent  size=152

/* Json::StyledWriter::writeIndent() */

void __thiscall Json::StyledWriter::writeIndent(StyledWriter *this)

{
  StyledWriter SVar1;
  ulong uVar2;
  StyledWriter *pSVar3;
  StyledWriter *pSVar4;
  
  pSVar4 = this + 0x20;
  SVar1 = *pSVar4;
  if (((byte)SVar1 & 1) == 0) {
    if ((byte)SVar1 >> 1 == 0) goto LAB_0012aa7c;
  }
  else if (*(long *)(this + 0x28) == 0) goto LAB_0012aa7c;
  if (((byte)SVar1 & 1) == 0) {
    uVar2 = (ulong)((byte)SVar1 >> 1);
    pSVar3 = this + 0x21;
  }
  else {
    uVar2 = *(ulong *)(this + 0x28);
    pSVar3 = *(StyledWriter **)(this + 0x30);
  }
  if (pSVar3[uVar2 - 1] != (StyledWriter)0xa) {
    if (pSVar3[uVar2 - 1] == (StyledWriter)0x20) {
      return;
    }
    std::string::push_back((char)pSVar4);
  }
LAB_0012aa7c:
  pSVar3 = this + 0x39;
  if (((byte)this[0x38] & 1) != 0) {
    pSVar3 = *(StyledWriter **)(this + 0x48);
  }
  std::string::append((char *)pSVar4,(ulong)pSVar3);
  return;
}


// ==== 0012aaac  normalizeEOL  size=168

/* Json::StyledWriter::normalizeEOL(std::string const&) */

void __thiscall Json::StyledWriter::normalizeEOL(StyledWriter *this,string *param_1)

{
  ulong uVar1;
  StyledWriter *pSVar2;
  undefined8 *in_x8;
  StyledWriter *pSVar3;
  StyledWriter *pSVar4;
  
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  std::string::reserve((ulong)in_x8);
  uVar1 = *(ulong *)(this + 8);
  pSVar2 = *(StyledWriter **)(this + 0x10);
  if (((byte)*this & 1) == 0) {
    pSVar2 = this + 1;
    uVar1 = (ulong)((byte)*this >> 1);
  }
  if (uVar1 != 0) {
    pSVar3 = pSVar2;
    do {
      pSVar4 = pSVar3 + 1;
      if ((*pSVar3 == (StyledWriter)0xd) && (pSVar4 = pSVar3 + 2, pSVar3[1] != (StyledWriter)0xa)) {
        pSVar4 = pSVar3 + 1;
      }
      std::string::push_back((char)in_x8);
      pSVar3 = pSVar4;
    } while (pSVar4 != pSVar2 + uVar1);
  }
  return;
}


// ==== 0012ab54  hasCommentForValue  size=84

/* Json::StyledWriter::hasCommentForValue(Json::Value const&) */

undefined8 __thiscall Json::StyledWriter::hasCommentForValue(StyledWriter *this,Value *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = Value::hasComment(param_1,0);
  if (((uVar1 & 1) == 0) && (uVar1 = Value::hasComment(param_1,1), (uVar1 & 1) == 0)) {
    uVar2 = Value::hasComment(param_1,2);
    return uVar2;
  }
  return 1;
}


// ==== 0012aba8  StyledStreamWriter  size=64

/* Json::StyledStreamWriter::StyledStreamWriter(std::string) */

void __thiscall
Json::StyledStreamWriter::StyledStreamWriter(StyledStreamWriter *this,string *param_2)

{
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0x38) = 0x4a;
  std::string::string((string *)(this + 0x40),param_2);
  this[0x58] = (StyledStreamWriter)0x0;
  return;
}


// ==== 0012abe8  write  size=116

/* Json::StyledStreamWriter::write(std::ostream&, Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::write(StyledStreamWriter *this,ostream *param_1,Value *param_2)

{
  *(ostream **)(this + 0x18) = param_1;
  this[0x58] = (StyledStreamWriter)0x0;
  std::string::assign((char *)(this + 0x20));
  writeCommentBeforeValue(this,param_2);
  writeValue(this,param_2);
  writeCommentAfterValueOnSameLine(this,param_2);
  std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),"\n",1);
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// ==== 0012ac5c  writeCommentBeforeValue  size=220

/* Json::StyledStreamWriter::writeCommentBeforeValue(Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::writeCommentBeforeValue(StyledStreamWriter *this,Value *param_1)

{
  long lVar1;
  char *pcVar2;
  ulong uVar3;
  string *extraout_x1;
  ostream *poVar4;
  StyledStreamWriter local_68 [16];
  void *local_58;
  byte local_50 [8];
  ulong local_48;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = Value::hasComment(param_1,0);
  if ((uVar3 & 1) != 0) {
    poVar4 = *(ostream **)(this + 0x18);
    Value::getComment(local_68,param_1,0);
    normalizeEOL(local_68,extraout_x1);
    uVar3 = (ulong)(local_50[0] >> 1);
    pcVar2 = (char *)((ulong)local_50 | 1);
    if ((local_50[0] & 1) != 0) {
      uVar3 = local_48;
      pcVar2 = local_40;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar4,pcVar2,uVar3);
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),"\n",1);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012ad38  writeValue  size=788

/* Json::StyledStreamWriter::writeValue(Json::Value const&) */

void __thiscall Json::StyledStreamWriter::writeValue(StyledStreamWriter *this,Value *param_1)

{
  bool bVar1;
  long lVar2;
  StyledStreamWriter *pSVar3;
  undefined4 uVar4;
  Value *pVVar5;
  Json *this_00;
  ulong uVar6;
  byte *pbVar7;
  char *extraout_x1;
  char *pcVar8;
  string *psVar9;
  double dVar10;
  undefined1 auVar11 [16];
  string local_90 [16];
  void *local_80;
  string local_78;
  undefined7 uStack_77;
  string *local_70;
  undefined8 local_68;
  byte local_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar4 = Value::type(param_1);
  switch(uVar4) {
  case 0:
    pcVar8 = "null";
    goto LAB_0012af7c;
  case 1:
    auVar11 = Value::asLargestInt();
    valueToString(auVar11._0_8_,auVar11._8_8_);
    break;
  case 2:
    uVar6 = Value::asLargestUInt();
    pbVar7 = local_60;
    local_60[0] = 0;
    do {
      pbVar7 = pbVar7 + -1;
      *pbVar7 = (char)uVar6 + (char)(uVar6 / 10) * -10 | 0x30;
      bVar1 = 9 < uVar6;
      uVar6 = uVar6 / 10;
    } while (bVar1);
    std::string::string<decltype(nullptr)>(local_90,(char *)pbVar7);
    pushValue(this,local_90);
    if (((byte)local_90[0] & 1) == 0) goto switchD_0012ad90_default;
    goto LAB_0012af9c;
  case 3:
    dVar10 = (double)Value::asDouble(param_1);
    valueToString(dVar10);
    break;
  case 4:
    auVar11 = Value::asCString(param_1);
    valueToQuotedString(auVar11._0_8_,auVar11._8_8_);
    break;
  case 5:
    uVar6 = Value::asBool(param_1);
    pcVar8 = "true";
    if ((uVar6 & 1) == 0) {
      pcVar8 = "false";
    }
LAB_0012af7c:
    std::string::string<decltype(nullptr)>(&local_78,pcVar8);
    break;
  case 6:
    writeArrayValue(this,param_1);
    goto switchD_0012ad90_default;
  case 7:
    Value::getMemberNames();
    if ((string *)CONCAT71(uStack_77,local_78) == local_70) {
      std::string::string<decltype(nullptr)>(local_90,"{}");
      pushValue(this,local_90);
    }
    else {
      std::string::string<decltype(nullptr)>(local_90,"{");
      writeWithIndent(this,local_90);
      if (((byte)local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
      pSVar3 = this + 0x41;
      if (((byte)this[0x40] & 1) != 0) {
        pSVar3 = *(StyledStreamWriter **)(this + 0x50);
      }
      std::string::append((char *)(this + 0x20),(ulong)pSVar3);
      psVar9 = (string *)CONCAT71(uStack_77,local_78);
      while( true ) {
        pVVar5 = (Value *)Value::operator[](param_1,psVar9);
        writeCommentBeforeValue(this,pVVar5);
        if (((byte)*psVar9 & 1) == 0) {
          this_00 = (Json *)(psVar9 + 1);
        }
        else {
          this_00 = *(Json **)(psVar9 + 0x10);
        }
        valueToQuotedString(this_00,extraout_x1);
        writeWithIndent(this,local_90);
        if (((byte)local_90[0] & 1) != 0) {
          operator_delete(local_80);
        }
        std::__put_character_sequence<char,std::char_traits<char>>
                  (*(ostream **)(this + 0x18)," : ",3);
        writeValue(this,pVVar5);
        psVar9 = psVar9 + 0x18;
        if (psVar9 == local_70) break;
        std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),",",1)
        ;
        writeCommentAfterValueOnSameLine(this,pVVar5);
      }
      writeCommentAfterValueOnSameLine(this,pVVar5);
      unindent(this);
      std::string::string<decltype(nullptr)>(local_90,"}");
      writeWithIndent(this,local_90);
    }
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_78);
  default:
    goto switchD_0012ad90_default;
  }
  pushValue(this,&local_78);
  local_80 = local_68;
  if (((byte)local_78 & 1) != 0) {
LAB_0012af9c:
    operator_delete(local_80);
  }
switchD_0012ad90_default:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012b04c  writeCommentAfterValueOnSameLine  size=420

/* Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(StyledStreamWriter *this,Value *param_1)

{
  long lVar1;
  char *pcVar2;
  ulong uVar3;
  ulong *puVar4;
  string *extraout_x1;
  string *extraout_x1_00;
  ostream *poVar5;
  StyledStreamWriter local_80 [16];
  void *local_70;
  StyledStreamWriter local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = Value::hasComment(param_1,1);
  if ((uVar3 & 1) != 0) {
    poVar5 = *(ostream **)(this + 0x18);
    Value::getComment(local_80,param_1,1);
    normalizeEOL(local_80,extraout_x1);
    puVar4 = (ulong *)std::string::insert((ulong)local_68,(char *)0x0);
    uStack_48 = puVar4[1];
    local_50 = *puVar4;
    local_40 = (char *)puVar4[2];
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    uVar3 = local_50 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      uVar3 = uStack_48;
      pcVar2 = local_40;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar5,pcVar2,uVar3);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
  }
  uVar3 = Value::hasComment(param_1,2);
  if ((uVar3 & 1) != 0) {
    std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),"\n",1);
    poVar5 = *(ostream **)(this + 0x18);
    Value::getComment(local_68,param_1,2);
    normalizeEOL(local_68,extraout_x1_00);
    uVar3 = local_50 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      uVar3 = uStack_48;
      pcVar2 = local_40;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar5,pcVar2,uVar3);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),"\n",1);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012b1f0  pushValue  size=116

/* Json::StyledStreamWriter::pushValue(std::string const&) */

void __thiscall Json::StyledStreamWriter::pushValue(StyledStreamWriter *this,string *param_1)

{
  ulong uVar1;
  string *psVar2;
  
  if (this[0x58] == (StyledStreamWriter)0x0) {
    uVar1 = *(ulong *)(param_1 + 8);
    psVar2 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar2 = param_1 + 1;
      uVar1 = (ulong)((byte)*param_1 >> 1);
    }
    std::__put_character_sequence<char,std::char_traits<char>>
              (*(ostream **)(this + 0x18),(char *)psVar2,uVar1);
  }
  else {
    if (*(string **)(this + 8) == *(string **)(this + 0x10)) {
      std::vector<std::string,std::allocator<std::string>>::
      __push_back_slow_path<std::string_const&>
                ((vector<std::string,std::allocator<std::string>> *)this,param_1);
      return;
    }
    std::string::string(*(string **)(this + 8),param_1);
    *(long *)(this + 8) = *(long *)(this + 8) + 0x18;
  }
  return;
}


// ==== 0012b264  writeArrayValue  size=596

/* Json::StyledStreamWriter::writeArrayValue(Json::Value const&) */

void __thiscall Json::StyledStreamWriter::writeArrayValue(StyledStreamWriter *this,Value *param_1)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  long lVar5;
  StyledStreamWriter *pSVar6;
  uint uVar7;
  ulong uVar8;
  Value *pVVar9;
  long lVar10;
  string local_80 [16];
  void *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = Value::size(param_1);
  if (uVar7 == 0) {
    std::string::string<decltype(nullptr)>(local_80,"[]");
    pushValue(this,local_80);
  }
  else {
    uVar8 = isMultineArray(this,param_1);
    if ((uVar8 & 1) == 0) {
      std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),"[ ",2);
      lVar10 = 0;
      do {
        if (lVar10 != 0) {
          std::__put_character_sequence<char,std::char_traits<char>>
                    (*(ostream **)(this + 0x18),", ",2);
        }
        pbVar1 = (byte *)(*(long *)this + lVar10);
        uVar8 = *(ulong *)(pbVar1 + 8);
        pbVar4 = *(byte **)(pbVar1 + 0x10);
        if ((*pbVar1 & 1) == 0) {
          pbVar4 = pbVar1 + 1;
          uVar8 = (ulong)(*pbVar1 >> 1);
        }
        std::__put_character_sequence<char,std::char_traits<char>>
                  (*(ostream **)(this + 0x18),(char *)pbVar4,uVar8);
        lVar10 = lVar10 + 0x18;
      } while ((ulong)uVar7 * 0x18 - lVar10 != 0);
      std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18)," ]",2);
      goto LAB_0012b484;
    }
    std::string::string<decltype(nullptr)>(local_80,"[");
    writeWithIndent(this,local_80);
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    pSVar6 = this + 0x41;
    if (((byte)this[0x40] & 1) != 0) {
      pSVar6 = *(StyledStreamWriter **)(this + 0x50);
    }
    std::string::append((char *)(this + 0x20),(ulong)pSVar6);
    lVar2 = *(long *)this;
    lVar3 = *(long *)(this + 8);
    lVar10 = 0;
    uVar8 = 0;
    while( true ) {
      pVVar9 = (Value *)Value::operator[](param_1,(uint)uVar8);
      writeCommentBeforeValue(this,pVVar9);
      if (lVar2 == lVar3) {
        writeIndent(this);
        writeValue(this,pVVar9);
      }
      else {
        writeWithIndent(this,(string *)(*(long *)this + lVar10));
      }
      if (uVar7 - 1 == uVar8) break;
      std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),",",1);
      writeCommentAfterValueOnSameLine(this,pVVar9);
      uVar8 = uVar8 + 1;
      lVar10 = lVar10 + 0x18;
    }
    writeCommentAfterValueOnSameLine(this,pVVar9);
    unindent(this);
    std::string::string<decltype(nullptr)>(local_80,"]");
    writeWithIndent(this,local_80);
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
LAB_0012b484:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012b4b8  writeWithIndent  size=64

/* Json::StyledStreamWriter::writeWithIndent(std::string const&) */

void __thiscall Json::StyledStreamWriter::writeWithIndent(StyledStreamWriter *this,string *param_1)

{
  ulong uVar1;
  string *psVar2;
  bool bVar3;
  
  writeIndent(this);
  psVar2 = *(string **)(param_1 + 0x10);
  bVar3 = ((byte)*param_1 & 1) == 0;
  if (bVar3) {
    psVar2 = param_1 + 1;
  }
  uVar1 = (ulong)((byte)*param_1 >> 1);
  if (!bVar3) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  std::__put_character_sequence<char,std::char_traits<char>>
            (*(ostream **)(this + 0x18),(char *)psVar2,uVar1);
  return;
}


// ==== 0012b4f8  indent  size=40

/* Json::StyledStreamWriter::indent() */

void __thiscall Json::StyledStreamWriter::indent(StyledStreamWriter *this)

{
  StyledStreamWriter *pSVar1;
  
  pSVar1 = this + 0x41;
  if (((byte)this[0x40] & 1) != 0) {
    pSVar1 = *(StyledStreamWriter **)(this + 0x50);
  }
  std::string::append((char *)(this + 0x20),(ulong)pSVar1);
  return;
}


// ==== 0012b520  unindent  size=56

/* Json::StyledStreamWriter::unindent() */

void __thiscall Json::StyledStreamWriter::unindent(StyledStreamWriter *this)

{
  StyledStreamWriter SVar1;
  byte bVar2;
  byte bVar3;
  
  SVar1 = this[0x20];
  if (((byte)SVar1 & 1) == 0) {
    bVar3 = (byte)SVar1 >> 1;
  }
  else {
    bVar3 = (byte)*(undefined8 *)(this + 0x28);
  }
  if (((byte)this[0x40] & 1) == 0) {
    bVar2 = (byte)this[0x40] >> 1;
  }
  else {
    bVar2 = (byte)*(undefined8 *)(this + 0x48);
  }
  std::string::resize((ulong)(this + 0x20),bVar3 - bVar2);
  return;
}


// ==== 0012b558  isMultineArray  size=336

/* Json::StyledStreamWriter::isMultineArray(Json::Value const&) */

bool __thiscall Json::StyledStreamWriter::isMultineArray(StyledStreamWriter *this,Value *param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  Value *pVVar5;
  ulong uVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  
  uVar3 = Value::size(param_1);
  iVar9 = *(int *)(this + 0x38);
  bVar2 = iVar9 <= (int)(uVar3 * 3);
  std::__vector_base<std::string,std::allocator<std::string>>::clear
            ((__vector_base<std::string,std::allocator<std::string>> *)this);
  if ((0 < (int)uVar3) && ((int)(uVar3 * 3) < iVar9)) {
    iVar9 = 0;
    do {
      pVVar5 = (Value *)Value::operator[](param_1,iVar9);
      if (bVar2) {
        return true;
      }
      uVar6 = Value::isArray(pVVar5);
      if (((uVar6 & 1) == 0) && (uVar6 = Value::isObject(pVVar5), (uVar6 & 1) == 0)) {
        bVar2 = false;
      }
      else {
        iVar4 = Value::size(pVVar5);
        bVar2 = iVar4 != 0;
      }
      iVar9 = iVar9 + 1;
    } while ((iVar9 < (int)uVar3) && (!bVar2));
  }
  bVar8 = true;
  if (!bVar2) {
    std::vector<std::string,std::allocator<std::string>>::reserve
              ((vector<std::string,std::allocator<std::string>> *)this,(long)(int)uVar3);
    iVar9 = uVar3 * 2 + 2;
    this[0x58] = (StyledStreamWriter)0x1;
    if (0 < (int)uVar3) {
      lVar10 = 0;
      uVar6 = 0;
      do {
        pVVar5 = (Value *)Value::operator[](param_1,(int)uVar6);
        writeValue(this,pVVar5);
        bVar1 = *(byte *)(*(long *)this + lVar10);
        if ((bVar1 & 1) == 0) {
          uVar7 = (uint)(bVar1 >> 1);
        }
        else {
          uVar7 = (uint)*(undefined8 *)(*(long *)this + lVar10 + 8);
        }
        uVar6 = uVar6 + 1;
        iVar9 = iVar9 + uVar7;
        lVar10 = lVar10 + 0x18;
      } while (uVar3 != uVar6);
    }
    this[0x58] = (StyledStreamWriter)0x0;
    bVar8 = *(int *)(this + 0x38) <= iVar9;
  }
  return bVar8;
}


// ==== 0012b6a8  writeIndent  size=124

/* Json::StyledStreamWriter::writeIndent() */

void __thiscall Json::StyledStreamWriter::writeIndent(StyledStreamWriter *this)

{
  ulong uVar1;
  long lVar2;
  StyledStreamWriter *pSVar3;
  ostream *poVar4;
  char local_2c [4];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_2c[0] = '\n';
  poVar4 = std::__put_character_sequence<char,std::char_traits<char>>
                     (*(ostream **)(this + 0x18),local_2c,1);
  uVar1 = (ulong)((byte)this[0x20] >> 1);
  pSVar3 = this + 0x21;
  if (((byte)this[0x20] & 1) != 0) {
    uVar1 = *(ulong *)(this + 0x28);
    pSVar3 = *(StyledStreamWriter **)(this + 0x30);
  }
  std::__put_character_sequence<char,std::char_traits<char>>(poVar4,(char *)pSVar3,uVar1);
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012b724  normalizeEOL  size=168

/* Json::StyledStreamWriter::normalizeEOL(std::string const&) */

void __thiscall Json::StyledStreamWriter::normalizeEOL(StyledStreamWriter *this,string *param_1)

{
  ulong uVar1;
  StyledStreamWriter *pSVar2;
  undefined8 *in_x8;
  StyledStreamWriter *pSVar3;
  StyledStreamWriter *pSVar4;
  
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  std::string::reserve((ulong)in_x8);
  uVar1 = *(ulong *)(this + 8);
  pSVar2 = *(StyledStreamWriter **)(this + 0x10);
  if (((byte)*this & 1) == 0) {
    pSVar2 = this + 1;
    uVar1 = (ulong)((byte)*this >> 1);
  }
  if (uVar1 != 0) {
    pSVar3 = pSVar2;
    do {
      pSVar4 = pSVar3 + 1;
      if ((*pSVar3 == (StyledStreamWriter)0xd) &&
         (pSVar4 = pSVar3 + 2, pSVar3[1] != (StyledStreamWriter)0xa)) {
        pSVar4 = pSVar3 + 1;
      }
      std::string::push_back((char)in_x8);
      pSVar3 = pSVar4;
    } while (pSVar4 != pSVar2 + uVar1);
  }
  return;
}


// ==== 0012b7cc  hasCommentForValue  size=84

/* Json::StyledStreamWriter::hasCommentForValue(Json::Value const&) */

undefined8 __thiscall
Json::StyledStreamWriter::hasCommentForValue(StyledStreamWriter *this,Value *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = Value::hasComment(param_1,0);
  if (((uVar1 & 1) == 0) && (uVar1 = Value::hasComment(param_1,1), (uVar1 & 1) == 0)) {
    uVar2 = Value::hasComment(param_1,2);
    return uVar2;
  }
  return 1;
}


// ==== 0012b820  operator<<  size=184

/* Json::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, Json::Value const&) */

ostream * Json::operator<<(ostream *param_1,Value *param_2)

{
  long lVar1;
  string local_b8 [16];
  void *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  string asStack_60 [24];
  undefined1 local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::string::string<decltype(nullptr)>(local_b8,"\t");
  local_70 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  local_68 = 0x4a;
  std::string::string(asStack_60,local_b8);
  local_48 = 0;
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  StyledStreamWriter::write((StyledStreamWriter *)&local_a0,param_1,param_2);
  StyledStreamWriter::~StyledStreamWriter((StyledStreamWriter *)&local_a0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012b8d8  ~StyledStreamWriter  size=64

/* Json::StyledStreamWriter::~StyledStreamWriter() */

void __thiscall Json::StyledStreamWriter::~StyledStreamWriter(StyledStreamWriter *this)

{
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  if (((byte)this[0x20] & 1) != 0) {
    operator_delete(*(void **)(this + 0x30));
  }
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)this);
  return;
}


// ==== 0012b918  ~FastWriter  size=36

/* Json::FastWriter::~FastWriter() */

void __thiscall Json::FastWriter::~FastWriter(FastWriter *this)

{
  *(undefined **)this = PTR_vtable_0012eeb0 + 0x10;
  if (((byte)this[8] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x18));
  return;
}


// ==== 0012b93c  ~FastWriter  size=64

/* Json::FastWriter::~FastWriter() */

void __thiscall Json::FastWriter::~FastWriter(FastWriter *this)

{
  *(undefined **)this = PTR_vtable_0012eeb0 + 0x10;
  if (((byte)this[8] & 1) != 0) {
    operator_delete(*(void **)(this + 0x18));
  }
  operator_delete(this);
  return;
}


// ==== 0012b97c  ~StyledWriter  size=36

/* Json::StyledWriter::~StyledWriter() */

void __thiscall Json::StyledWriter::~StyledWriter(StyledWriter *this)

{
  ~StyledWriter(this);
  operator_delete(this);
  return;
}


// ==== 0012b9a0  ~ostringstream  size=140

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_0012eea8 + 0x40;
  puVar2 = PTR_vtable_0012ed18 + 0x10;
  *(undefined **)this_00 = PTR_vtable_0012eea8 + 0x18;
  *(undefined **)(this_00 + 0x70) = puVar1;
  *(undefined **)(this_00 + 8) = puVar2;
  if (((byte)this_00[0x48] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 8));
  std::ostream::~ostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x70));
  return;
}


// ==== 0012ba2c  ~ostringstream  size=140

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_0012eea8 + 0x40;
  puVar2 = PTR_vtable_0012ed18 + 0x10;
  *(undefined **)this = PTR_vtable_0012eea8 + 0x18;
  *(undefined **)(this + 0x70) = puVar1;
  *(undefined **)(this + 8) = puVar2;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::ostream::~ostream((ostream *)this);
  std::ios::~ios((ios *)(this + 0x70));
  operator_delete(this);
  return;
}


// ==== 0012bab8  ~ostringstream  size=148

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_0012eea8 + 0x40;
  puVar2 = PTR_vtable_0012ed18 + 0x10;
  *(undefined **)this_00 = PTR_vtable_0012eea8 + 0x18;
  *(undefined **)(this_00 + 0x70) = puVar1;
  *(undefined **)(this_00 + 8) = puVar2;
  if (((byte)this_00[0x48] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 8));
  std::ostream::~ostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x70));
  operator_delete(this_00);
  return;
}


// ==== 0012bb4c  __put_character_sequence<char,std::char_traits<char>>  size=304

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::__put_character_sequence<char, std::char_traits<char> >(std::ostream&, char
   const*, unsigned long) */

ostream * std::__put_character_sequence<char,std::char_traits<char>>
                    (ostream *param_1,char *param_2,ulong param_3)

{
  ostream *poVar1;
  char *pcVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  sentry local_70 [16];
  id aiStack_60 [8];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  std::ostream::sentry::sentry(local_70,param_1);
  if (local_70[0] != (sentry)0x0) {
    poVar1 = param_1 + *(long *)(*(long *)param_1 + -0x18);
    uVar7 = *(undefined8 *)(poVar1 + 0x28);
    pcVar2 = param_2 + param_3;
    if ((*(uint *)(poVar1 + 8) & 0xb0) != 0x20) {
      pcVar2 = param_2;
    }
    if (*(int *)(poVar1 + 0x90) == -1) {
      std::ios_base::getloc();
      plVar5 = (long *)std::locale::use_facet(aiStack_60);
      uVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,0x20);
      std::locale::~locale((locale *)aiStack_60);
      *(uint *)(poVar1 + 0x90) = uVar4 & 0xff;
    }
    lVar6 = __pad_and_output<char,std::char_traits<char>>
                      (uVar7,param_2,pcVar2,param_2 + param_3,poVar1);
    if (lVar6 == 0) {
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


// ==== 0012bc7c  __pad_and_output<char,std::char_traits<char>>  size=400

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
  if (param_1 == (long *)0x0) goto LAB_0012bdd4;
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
      if (uVar3 != __n) goto LAB_0012bdd0;
    }
    param_4 = param_4 - param_3;
    if ((param_4 < 1) ||
       (lVar4 = (**(code **)(*param_1 + 0x60))(param_1,param_3,param_4), lVar4 == param_4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_0012bdd4;
    }
  }
LAB_0012bdd0:
  param_1 = (long *)0x0;
LAB_0012bdd4:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012be0c  __push_back_slow_path<std::string_const&>  size=336

/* void std::vector<std::string, std::allocator<std::string > >::__push_back_slow_path<std::string
   const&>(std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string_const&>
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  ulong uVar1;
  string *psVar2;
  long lVar3;
  ulong uVar4;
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


// ==== 0012bf60  FUN_0012bf60  size=20

void FUN_0012bf60(void)

{
  (*(code *)PTR_0012eed0)();
  return;
}

