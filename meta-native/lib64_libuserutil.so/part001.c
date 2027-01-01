// lib64_libuserutil.so decompiled by Ghidra; functions in address order

// ==== 001044cc  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00107700);
  return;
}


// ==== 001044d8  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 001044e0  OVR::OS::UserUtil::UserUtil  size=148

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::OS::UserUtil::UserUtil() */

void __thiscall OVR::OS::UserUtil::UserUtil(UserUtil *this)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong local_40;
  undefined8 uStack_38;
  char *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = (char *)operator_new(0x20);
  uVar4 = s__data_system_users_userlist_xml_00102cef._0_8_;
  uStack_38 = _UNK_00102cb8;
  local_40 = _DAT_00102cb0;
  uVar3 = CONCAT71(s__data_system_users_userlist_xml_00102cef._16_7_,
                   s__data_system_users_userlist_xml_00102cef[0xf]);
  uVar2 = CONCAT17(s__data_system_users_userlist_xml_00102cef[0xf],
                   s__data_system_users_userlist_xml_00102cef._8_7_);
  *(undefined8 *)(local_30 + 0x17) = s__data_system_users_userlist_xml_00102cef._23_8_;
  *(undefined8 *)(local_30 + 0xf) = uVar3;
  *(undefined8 *)(local_30 + 8) = uVar2;
  *(undefined8 *)local_30 = uVar4;
  local_30[0x1f] = '\0';
  UserUtil(this,(string *)&local_40);
  if ((local_40 & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104574  OVR::OS::UserUtil::UserUtil  size=420

/* OVR::OS::UserUtil::UserUtil(std::string const&) */

void __thiscall OVR::OS::UserUtil::UserUtil(UserUtil *this,string *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  code *pcVar7;
  long *plVar8;
  byte local_98;
  undefined7 uStack_97;
  char cStack_90;
  undefined7 uStack_8f;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined **local_80;
  UserUtil *pUStack_78;
  undefined ***local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  std::string::string((string *)(this + 0x28),param_1);
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x60) = 0x3f800000;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  plVar5 = (long *)operator_new(0x50);
  plVar5[2] = 0;
  *plVar5 = (long)(PTR_vtable_00107bf8 + 0x10);
  plVar5[1] = 0;
  facebook::aloha::FileObserver::FileObserver((FileObserver *)(plVar5 + 3));
  plVar8 = *(long **)(this + 0x70);
  *(FileObserver **)(this + 0x68) = (FileObserver *)(plVar5 + 3);
  *(long **)(this + 0x70) = plVar5;
  if (plVar8 != (long *)0x0) {
    plVar5 = plVar8 + 1;
    do {
      lVar6 = *plVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar5,0x10);
      if (bVar2) {
        *plVar5 = lVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar6 == 0) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      std::__shared_weak_count::__release_weak();
    }
  }
  local_98 = 0x26;
  uStack_84 = 0;
  local_80 = &PTR____base_001079b0;
  uStack_8f = (undefined7)s__data_system_users__00102d57._8_8_;
  uStack_88 = CONCAT31(0x2f7372,SUB81(s__data_system_users__00102d57._8_8_,7));
  uStack_97 = (undefined7)s__data_system_users__00102d57._0_8_;
  cStack_90 = SUB81(s__data_system_users__00102d57._0_8_,7);
  pUStack_78 = this;
  local_60 = &local_80;
  iVar4 = facebook::aloha::FileObserver::addWatch
                    (*(undefined8 *)(this + 0x68),&local_98,0x302,&local_80,0);
  if (&local_80 == local_60) {
    pcVar7 = (code *)(*local_60)[4];
  }
  else {
    if (local_60 == (undefined ***)0x0) goto LAB_001046b8;
    pcVar7 = (code *)(*local_60)[5];
  }
  (*pcVar7)(local_60);
LAB_001046b8:
  if ((local_98 & 1) != 0) {
    operator_delete((void *)CONCAT44(uStack_84,uStack_88));
  }
  if (iVar4 < 0) {
    __android_log_print(6,"libuserutils","Failed to add watch @%s","/data/system/users/");
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104718  OVR::OS::UserUtil::getUserIds  size=344

/* OVR::OS::UserUtil::getUserIds() */

void OVR::OS::UserUtil::getUserIds
               (unordered_set<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *param_1,
               __hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *param_2)

{
  int iVar1;
  FILE *__stream;
  undefined8 uVar2;
  void *__ptr;
  size_t sVar3;
  __hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *p_Var4;
  char *pcVar5;
  
  std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::clear(param_2);
  if (((byte)param_2[0x28] & 1) == 0) {
    p_Var4 = param_2 + 0x29;
  }
  else {
    p_Var4 = *(__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> **)
              (param_2 + 0x38);
  }
  __stream = fopen((char *)p_Var4,"r");
  if (__stream == (FILE *)0x0) {
    if (((byte)param_2[0x28] & 1) == 0) {
      p_Var4 = param_2 + 0x29;
    }
    else {
      p_Var4 = *(__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> **)
                (param_2 + 0x38);
    }
    __android_log_print(6,"libuserutils","Could not open %s",p_Var4);
  }
  else {
    uVar2 = XML_ParserCreate(0);
    XML_SetUserData(uVar2,param_2);
    XML_SetElementHandler(uVar2,PTR_startElementHandlerForUserList_00107c00,0);
    do {
      iVar1 = feof(__stream);
      if (iVar1 != 0) goto LAB_00104840;
      __ptr = (void *)XML_GetBuffer(uVar2,0x200);
      pcVar5 = "XML_GetBuffer failed";
      if (__ptr == (void *)0x0) break;
      sVar3 = fread(__ptr,1,0x200,__stream);
      if ((int)sVar3 < 0) {
        pcVar5 = "fread failed";
        break;
      }
      iVar1 = XML_ParseBuffer(uVar2,sVar3,(int)sVar3 == 0);
      pcVar5 = "XML_ParseBuffer failed";
    } while (iVar1 != 0);
    __android_log_print(6,"libuserutils",pcVar5);
LAB_00104840:
    XML_ParserFree(uVar2);
    fclose(__stream);
  }
  std::unordered_set<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::unordered_set
            (param_1,(long)param_2);
  return;
}


// ==== 00104870  std::unordered_set<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::unordered_set  size=88

/* std::unordered_set<int, std::hash<int>, std::equal_to<int>, std::allocator<int>
   >::unordered_set(std::unordered_set<int, std::hash<int>, std::equal_to<int>, std::allocator<int>
   > const&) */

void __thiscall
std::unordered_set<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::unordered_set
          (unordered_set<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *this,
          long param_1)

{
  long *plVar1;
  
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  __hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::rehash
            ((__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *)this,
             *(ulong *)(param_1 + 8));
  for (plVar1 = *(long **)(param_1 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    __hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::
    __emplace_unique_key_args<int,int_const&>
              ((__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *)this,
               (int *)(plVar1 + 2),(undefined4 *)(plVar1 + 2));
  }
  return;
}


// ==== 001048c8  OVR::OS::UserUtil::startElementHandlerForUserList  size=144

/* OVR::OS::UserUtil::startElementHandlerForUserList(void*, char const*, char const**) */

void OVR::OS::UserUtil::startElementHandlerForUserList
               (__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *param_1,
               char *param_2,undefined8 *param_3)

{
  long lVar1;
  int iVar2;
  int local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = strcmp("user",param_2);
  if (iVar2 == 0) {
    iVar2 = strcmp("id",(char *)*param_3);
    if (iVar2 == 0) {
      local_3c = atoi((char *)param_3[1]);
      std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::
      __emplace_unique_key_args<int,int_const&>(param_1,&local_3c,&local_3c);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104958  OVR::OS::UserUtil::getSerialNumberForUser  size=840

/* OVR::OS::UserUtil::getSerialNumberForUser(int) */

long __thiscall
OVR::OS::UserUtil::getSerialNumberForUser
          (UserUtil *this,int param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined *puVar1;
  ulong uVar2;
  char *pcVar3;
  long lVar4;
  undefined *puVar5;
  int iVar6;
  long *plVar7;
  ostream *poVar8;
  FILE *__stream;
  undefined8 uVar9;
  void *__ptr;
  size_t sVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar11;
  long lVar12;
  char *pcVar13;
  ulong local_1c8;
  ulong local_1c0;
  char *local_1b8;
  long local_1b0;
  int local_1a4 [3];
  int *local_198;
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
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  local_1a4[0] = param_1;
  plVar7 = std::
           __hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
           ::find<int>((__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
                        *)(this + 0x40),local_1a4);
  puVar5 = PTR_vtable_00107c08;
  if (plVar7 == (long *)0x0) {
    lVar12 = -1;
    local_1b0 = -1;
    if (-1 < local_1a4[0]) {
      local_110[0] = PTR_construction_vtable_00107c10 + 0x40;
      local_190 = PTR_construction_vtable_00107c10 + 0x18;
      puVar1 = PTR_vtable_00107c08 + 0x40;
      uStack_188 = 0;
      local_180 = puVar1;
      std::ios_base::init((ios *)local_110);
      local_190 = puVar5 + 0x18;
      local_110[0] = puVar5 + 0x68;
      local_80 = 0xffffffff;
      local_88 = 0;
      local_180 = puVar1;
      std::streambuf::streambuf((streambuf *)local_178);
      puVar1 = PTR_vtable_00107c18;
      local_178[0] = PTR_vtable_00107c18 + 0x10;
      uStack_130 = 0;
      local_138 = 0;
      uStack_120 = 0;
      local_128 = (void *)0x0;
      local_118 = 0x18;
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_180,0x102d57,0x13);
      std::to_string(local_1a4[0]);
      pcVar13 = (char *)((ulong)&local_1c8 | 1);
      uVar2 = (ulong)((byte)local_1c8 >> 1);
      pcVar3 = pcVar13;
      if (((byte)local_1c8 & 1) != 0) {
        uVar2 = local_1c0;
        pcVar3 = local_1b8;
      }
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,(long)pcVar3,uVar2)
      ;
      uVar11 = 4;
      std::__put_character_sequence<char,std::char_traits<char>>(poVar8,0x102d45,4);
      uVar9 = extraout_x1;
      if (((byte)local_1c8 & 1) != 0) {
        operator_delete(local_1b8);
        uVar9 = extraout_x1_00;
      }
      std::stringbuf::str(&local_1c8,(long *)local_178,uVar9,uVar11,param_3);
      pcVar3 = pcVar13;
      if (((byte)local_1c8 & 1) != 0) {
        pcVar3 = local_1b8;
      }
      __stream = fopen(pcVar3,"r");
      if (__stream == (FILE *)0x0) {
        if (((byte)local_1c8 & 1) != 0) {
          pcVar13 = local_1b8;
        }
        __android_log_print(6,"libuserutils","Could not open %s",pcVar13);
      }
      else {
        uVar9 = XML_ParserCreate(0);
        XML_SetUserData(uVar9,&local_1b0);
        XML_SetElementHandler(uVar9,PTR_startElementHandlerForUserSerialNumber_00107c20,0);
        do {
          iVar6 = feof(__stream);
          if (iVar6 != 0) goto LAB_00104bc0;
          __ptr = (void *)XML_GetBuffer(uVar9,0x200);
          pcVar13 = "XML_GetBuffer failed";
          if (__ptr == (void *)0x0) break;
          sVar10 = fread(__ptr,1,0x200,__stream);
          if ((int)sVar10 < 0) {
            pcVar13 = "fread failed";
            break;
          }
          iVar6 = XML_ParseBuffer(uVar9,sVar10,(int)sVar10 == 0);
          pcVar13 = "XML_ParseBuffer failed";
        } while (iVar6 != 0);
        __android_log_print(6,"libuserutils",pcVar13);
LAB_00104bc0:
        XML_ParserFree(uVar9);
        fclose(__stream);
        lVar12 = local_1b0;
        if (-1 < local_1b0) {
          local_198 = local_1a4;
          plVar7 = std::
                   __hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
                   ::
                   __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                             ((__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
                               *)(this + 0x40),local_1a4,&DAT_00102d80,&local_198);
          plVar7[3] = lVar12;
        }
      }
      lVar12 = local_1b0;
      if (((byte)local_1c8 & 1) != 0) {
        operator_delete(local_1b8);
      }
      local_190 = puVar5 + 0x18;
      local_180 = puVar5 + 0x40;
      local_110[0] = puVar5 + 0x68;
      local_178[0] = puVar1 + 0x10;
      if ((local_138 & 1) != 0) {
        operator_delete(local_128);
      }
      std::streambuf::~streambuf((streambuf *)local_178);
      std::iostream::~iostream((iostream *)&local_190);
      std::ios::~ios((ios *)local_110);
    }
  }
  else {
    lVar12 = plVar7[3];
  }
  if (*(long *)(lVar4 + 0x28) == local_78) {
    return lVar12;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104ca0  OVR::OS::UserUtil::startElementHandlerForUserSerialNumber  size=80

/* OVR::OS::UserUtil::startElementHandlerForUserSerialNumber(void*, char const*, char const**) */

void OVR::OS::UserUtil::startElementHandlerForUserSerialNumber
               (longlong *param_1,char *param_2,long param_3)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = strcmp("user",param_2);
  if ((iVar1 == 0) && (iVar1 = strcmp("serialNumber",*(char **)(param_3 + 0x10)), iVar1 == 0)) {
    lVar2 = atoll(*(char **)(param_3 + 0x18));
    *param_1 = lVar2;
  }
  return;
}


// ==== 00104cf0  std::stringstream::~stringstream  size=140

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_vtable_00107c08 + 0x68;
  puVar2 = PTR_vtable_00107c08 + 0x40;
  puVar3 = PTR_vtable_00107c18 + 0x10;
  *(undefined **)this = PTR_vtable_00107c08 + 0x18;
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


// ==== 00104d7c  OVR::OS::UserUtil::addUserId  size=80

/* OVR::OS::UserUtil::addUserId(int) */

void __thiscall OVR::OS::UserUtil::addUserId(UserUtil *this,int param_1)

{
  long lVar1;
  int local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_1;
  std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::
  __emplace_unique_key_args<int,int_const&>
            ((__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *)this,
             &local_2c,&local_2c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104dcc  std::stringstream::~stringstream  size=140

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_00107c08;
  *(undefined **)(this + -0x10) = PTR_vtable_00107c08 + 0x18;
  *(undefined **)(this + 0x70) = puVar1 + 0x68;
  puVar2 = PTR_vtable_00107c18;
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


// ==== 00104e58  std::stringstream::~stringstream  size=148

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  iostream *this_00;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_00107c08;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00107c08 + 0x68;
  *(undefined **)this_00 = PTR_vtable_00107c08 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar1;
  puVar1 = PTR_vtable_00107c18;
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


// ==== 00104eec  std::stringstream::~stringstream  size=148

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_vtable_00107c08 + 0x68;
  puVar2 = PTR_vtable_00107c08 + 0x40;
  puVar3 = PTR_vtable_00107c18 + 0x10;
  *(undefined **)this = PTR_vtable_00107c08 + 0x18;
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


// ==== 00104f80  std::stringstream::~stringstream  size=148

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  iostream *this_00;
  
  puVar1 = PTR_vtable_00107c08;
  this_00 = (iostream *)(this + -0x10);
  *(undefined **)this_00 = PTR_vtable_00107c08 + 0x18;
  *(undefined **)(this + 0x70) = puVar1 + 0x68;
  puVar2 = PTR_vtable_00107c18;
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


// ==== 00105014  std::stringstream::~stringstream  size=156

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  iostream *this_00;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_00107c08;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00107c08 + 0x68;
  *(undefined **)this_00 = PTR_vtable_00107c08 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar1;
  puVar1 = PTR_vtable_00107c18;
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


// ==== 001050b0  std::stringbuf::~stringbuf  size=64

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_00107c18 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 001050f0  std::stringbuf::~stringbuf  size=72

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_00107c18 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 00105138  std::stringbuf::seekoff  size=244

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
      if (param_2 != 0) goto LAB_0010519c;
LAB_00105188:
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
      if (param_2 == 0) goto LAB_00105188;
LAB_0010519c:
      lVar8 = lVar7;
      if (param_2 != 2) {
        if (param_2 != 1) goto LAB_001051f8;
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
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_001051fc;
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
      goto LAB_001051fc;
    }
  }
LAB_001051f8:
  uVar3 = 0xffffffffffffffff;
LAB_001051fc:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 0010522c  std::stringbuf::seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0010523c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_2,0);
  return;
}


// ==== 00105240  std::stringbuf::underflow  size=80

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


// ==== 00105290  std::stringbuf::pbackfail  size=112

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


// ==== 00105300  std::stringbuf::overflow  size=384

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
                    /* WARNING: Could not recover jumptable at 0x0010547c. Too many branches */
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


// ==== 00105480  std::__shared_ptr_emplace<facebook::aloha::FileObserver,std::allocator<facebook::aloha::FileObserver>>::~__shared_ptr_emplace  size=52

/* std::__shared_ptr_emplace<facebook::aloha::FileObserver,
   std::allocator<facebook::aloha::FileObserver> >::~__shared_ptr_emplace() */

void __thiscall
std::
__shared_ptr_emplace<facebook::aloha::FileObserver,std::allocator<facebook::aloha::FileObserver>>::
~__shared_ptr_emplace
          (__shared_ptr_emplace<facebook::aloha::FileObserver,std::allocator<facebook::aloha::FileObserver>>
           *this)

{
  *(undefined **)this = PTR_vtable_00107bf8 + 0x10;
  facebook::aloha::FileObserver::~FileObserver((FileObserver *)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 001054b4  std::__shared_ptr_emplace<facebook::aloha::FileObserver,std::allocator<facebook::aloha::FileObserver>>::~__shared_ptr_emplace  size=60

/* std::__shared_ptr_emplace<facebook::aloha::FileObserver,
   std::allocator<facebook::aloha::FileObserver> >::~__shared_ptr_emplace() */

void __thiscall
std::
__shared_ptr_emplace<facebook::aloha::FileObserver,std::allocator<facebook::aloha::FileObserver>>::
~__shared_ptr_emplace
          (__shared_ptr_emplace<facebook::aloha::FileObserver,std::allocator<facebook::aloha::FileObserver>>
           *this)

{
  *(undefined **)this = PTR_vtable_00107bf8 + 0x10;
  facebook::aloha::FileObserver::~FileObserver((FileObserver *)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 001054f0  std::__shared_ptr_emplace<facebook::aloha::FileObserver,std::allocator<facebook::aloha::FileObserver>>::__on_zero_shared  size=8

/* std::__shared_ptr_emplace<facebook::aloha::FileObserver,
   std::allocator<facebook::aloha::FileObserver> >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_emplace<facebook::aloha::FileObserver,std::allocator<facebook::aloha::FileObserver>>::
__on_zero_shared(__shared_ptr_emplace<facebook::aloha::FileObserver,std::allocator<facebook::aloha::FileObserver>>
                 *this)

{
  facebook::aloha::FileObserver::~FileObserver((FileObserver *)(this + 0x18));
  return;
}


// ==== 001054f8  std::__shared_ptr_emplace<facebook::aloha::FileObserver,std::allocator<facebook::aloha::FileObserver>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_emplace<facebook::aloha::FileObserver,
   std::allocator<facebook::aloha::FileObserver> >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_emplace<facebook::aloha::FileObserver,std::allocator<facebook::aloha::FileObserver>>::
__on_zero_shared_weak
          (__shared_ptr_emplace<facebook::aloha::FileObserver,std::allocator<facebook::aloha::FileObserver>>
           *this)

{
  (*(code *)PTR_operator_delete_00107c68)();
  return;
}


// ==== 001054fc  std::__function::__func<OVR::OS::UserUtil::UserUtil(std::string_const&)::$_0,std::allocator<OVR::OS::UserUtil::UserUtil(std::string_const&)::$_0>,void(inotify_event*,void*)>::~__func  size=4

/* std::__function::__func<OVR::OS::UserUtil::UserUtil(std::string const&)::$_0,
   std::allocator<OVR::OS::UserUtil::UserUtil(std::string const&)::$_0>, void (inotify_event*,
   void*)>::~__func() */

void __thiscall
std::__function::
__func<OVR::OS::UserUtil::UserUtil(std::string_const&)::$_0,std::allocator<OVR::OS::UserUtil::UserUtil(std::string_const&)::$_0>,void(inotify_event*,void*)>
::~__func(__func<OVR::OS::UserUtil::UserUtil(std::string_const&)::__0,std::allocator<OVR::OS::UserUtil::UserUtil(std::string_const&)::__0>,void(inotify_event*,void*)>
          *this)

{
  (*(code *)PTR_operator_delete_00107c68)();
  return;
}


// ==== 00105500  std::__function::__func<OVR::OS::UserUtil::UserUtil(std::string_const&)::$_0,std::allocator<OVR::OS::UserUtil::UserUtil(std::string_const&)::$_0>,void(inotify_event*,void*)>::__clone  size=56

/* std::__function::__func<OVR::OS::UserUtil::UserUtil(std::string const&)::$_0,
   std::allocator<OVR::OS::UserUtil::UserUtil(std::string const&)::$_0>, void (inotify_event*,
   void*)>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::UserUtil::UserUtil(std::string_const&)::$_0,std::allocator<OVR::OS::UserUtil::UserUtil(std::string_const&)::$_0>,void(inotify_event*,void*)>
::__clone(__func<OVR::OS::UserUtil::UserUtil(std::string_const&)::__0,std::allocator<OVR::OS::UserUtil::UserUtil(std::string_const&)::__0>,void(inotify_event*,void*)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_001079b0;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00105538  std::__function::__func<OVR::OS::UserUtil::UserUtil(std::string_const&)::$_0,std::allocator<OVR::OS::UserUtil::UserUtil(std::string_const&)::$_0>,void(inotify_event*,void*)>::__clone  size=24

/* std::__function::__func<OVR::OS::UserUtil::UserUtil(std::string const&)::$_0,
   std::allocator<OVR::OS::UserUtil::UserUtil(std::string const&)::$_0>, void (inotify_event*,
   void*)>::__clone(std::__function::__base<void (inotify_event*, void*)>*) const */

void __thiscall
std::__function::
__func<OVR::OS::UserUtil::UserUtil(std::string_const&)::$_0,std::allocator<OVR::OS::UserUtil::UserUtil(std::string_const&)::$_0>,void(inotify_event*,void*)>
::__clone(__func<OVR::OS::UserUtil::UserUtil(std::string_const&)::__0,std::allocator<OVR::OS::UserUtil::UserUtil(std::string_const&)::__0>,void(inotify_event*,void*)>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR____base_001079b0;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00105550  std::__function::__base<void(inotify_event*,void*)>::~__base  size=4

/* std::__function::__base<void (inotify_event*, void*)>::~__base() */

void __thiscall std::__function::__base<void(inotify_event*,void*)>::~__base(void)

{
  return;
}


// ==== 00105554  std::__function::__func<OVR::OS::UserUtil::UserUtil(std::string_const&)::$_0,std::allocator<OVR::OS::UserUtil::UserUtil(std::string_const&)::$_0>,void(inotify_event*,void*)>::operator()  size=12

/* std::__function::__func<OVR::OS::UserUtil::UserUtil(std::string const&)::$_0,
   std::allocator<OVR::OS::UserUtil::UserUtil(std::string const&)::$_0>, void (inotify_event*,
   void*)>::TEMPNAMEPLACEHOLDERVALUE(inotify_event*&&, void*&&) */

void std::__function::
     __func<OVR::OS::UserUtil::UserUtil(std::string_const&)::$_0,std::allocator<OVR::OS::UserUtil::UserUtil(std::string_const&)::$_0>,void(inotify_event*,void*)>
     ::operator()(long param_1)

{
  __hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
  ::clear((__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
           *)(*(long *)(param_1 + 8) + 0x40));
  return;
}


// ==== 00105560  std::__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>::clear  size=100

/* std::__hash_table<std::__hash_value_type<int, long>, std::__unordered_map_hasher<int,
   std::__hash_value_type<int, long>, std::hash<int>, true>, std::__unordered_map_equal<int,
   std::__hash_value_type<int, long>, std::equal_to<int>, true>,
   std::allocator<std::__hash_value_type<int, long> > >::clear() */

void __thiscall
std::
__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
::clear(__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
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


// ==== 001055c4  std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::clear  size=100

/* std::__hash_table<int, std::hash<int>, std::equal_to<int>, std::allocator<int> >::clear() */

void __thiscall
std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::clear
          (__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *this)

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


// ==== 00105628  std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::rehash  size=228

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
      if (uVar1 < uVar2) goto LAB_001056ec;
    }
    return;
  }
LAB_001056ec:
  __rehash(this,param_1);
  return;
}


// ==== 0010570c  std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::__rehash  size=368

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


// ==== 0010587c  std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::__emplace_unique_key_args<int,int_const&>  size=500

/* std::pair<std::__hash_iterator<std::__hash_node<int, void*>*>, bool> std::__hash_table<int,
   std::hash<int>, std::equal_to<int>, std::allocator<int> >::__emplace_unique_key_args<int, int
   const&>(int const&, int const&) */

long * __thiscall
std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::
__emplace_unique_key_args<int,int_const&>
          (__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *this,
          int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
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
        if ((int)plVar8[2] == *param_1) {
          return plVar8;
        }
      }
    }
  }
  plVar8 = (long *)operator_new(0x18);
  uVar1 = *param_2;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  *(undefined4 *)(plVar8 + 2) = uVar1;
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
    if (*plVar8 == 0) goto LAB_00105a48;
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
LAB_00105a48:
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return plVar8;
}


// ==== 00105a70  std::__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>::find<int>  size=180

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<int, long>, void*>*>
   std::__hash_table<std::__hash_value_type<int, long>, std::__unordered_map_hasher<int,
   std::__hash_value_type<int, long>, std::hash<int>, true>, std::__unordered_map_equal<int,
   std::__hash_value_type<int, long>, std::equal_to<int>, true>,
   std::allocator<std::__hash_value_type<int, long> > >::find<int>(int const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
::find<int>(__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
            *this,int *param_1)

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


// ==== 00105b24  std::__put_character_sequence<char,std::char_traits<char>>  size=304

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


// ==== 00105c54  std::__pad_and_output<char,std::char_traits<char>>  size=400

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
  if (param_1 == (long *)0x0) goto LAB_00105dac;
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
      if (uVar3 != __n) goto LAB_00105da8;
    }
    lVar4 = param_4 - param_3;
    if ((lVar4 < 1) ||
       (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_3,lVar4), lVar2 == lVar4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_00105dac;
    }
  }
LAB_00105da8:
  param_1 = (long *)0x0;
LAB_00105dac:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00105de4  std::stringbuf::str  size=312

/* std::stringbuf::str() const */

long * std::stringbuf::str(ulong *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                          undefined8 *param_5)

{
  undefined4 uVar1;
  ulong uVar2;
  __hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
  *this;
  long *plVar3;
  __hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
  *p_Var4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  ulong uVar12;
  ulong unaff_x24;
  undefined2 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  
  if ((*(uint *)(param_2 + 0xc) >> 4 & 1) == 0) {
    if ((*(uint *)(param_2 + 0xc) >> 3 & 1) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return param_2;
    }
    puVar10 = (undefined1 *)param_2[2];
    puVar11 = (undefined1 *)param_2[4];
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar12 = (long)puVar11 - (long)puVar10;
    if (uVar12 < 0xfffffffffffffff0) {
      if (uVar12 < 0x17) {
        plVar8 = (long *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)uVar12 << 1);
      }
      else {
        uVar9 = uVar12 + 0x10 & 0xfffffffffffffff0;
        plVar8 = (long *)operator_new(uVar9);
        param_1[1] = uVar12;
        param_1[2] = (ulong)plVar8;
        *param_1 = uVar9 | 1;
        param_2 = plVar8;
      }
      for (; puVar10 != puVar11; puVar10 = puVar10 + 1) {
        *(undefined1 *)plVar8 = *puVar10;
        plVar8 = (long *)((long)plVar8 + 1);
      }
LAB_00105efc:
      *(undefined1 *)plVar8 = 0;
      return param_2;
    }
  }
  else {
    puVar11 = (undefined1 *)param_2[6];
    puVar10 = (undefined1 *)param_2[0xb];
    if ((undefined1 *)param_2[0xb] < puVar11) {
      param_2[0xb] = (long)puVar11;
      puVar10 = puVar11;
    }
    puVar11 = (undefined1 *)param_2[5];
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar12 = (long)puVar10 - (long)puVar11;
    if (uVar12 < 0xfffffffffffffff0) {
      if (uVar12 < 0x17) {
        plVar8 = (long *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)uVar12 << 1);
      }
      else {
        uVar9 = uVar12 + 0x10 & 0xfffffffffffffff0;
        plVar8 = (long *)operator_new(uVar9);
        param_1[1] = uVar12;
        param_1[2] = (ulong)plVar8;
        *param_1 = uVar9 | 1;
        param_2 = plVar8;
      }
      for (; puVar11 != puVar10; puVar11 = puVar11 + 1) {
        *(undefined1 *)plVar8 = *puVar11;
        plVar8 = (long *)((long)plVar8 + 1);
      }
      goto LAB_00105efc;
    }
  }
  auVar15 = std::__basic_string_common<true>::__throw_length_error();
  this = auVar15._0_8_;
  uVar12 = *(ulong *)(this + 8);
  uVar9 = (ulong)*auVar15._8_8_;
  if (uVar12 != 0) {
    uVar14 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar12 
                                                  >> 8)),POPCOUNT((char)uVar12))))))));
    uVar13 = NEON_uaddlv(uVar14,1);
    uVar5 = CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = uVar12 - 1 & uVar9;
    }
    else {
      unaff_x24 = uVar9;
      if (uVar12 <= uVar9) {
        uVar7 = 0;
        if (uVar12 != 0) {
          uVar7 = uVar9 / uVar12;
        }
        unaff_x24 = uVar9 - uVar7 * uVar12;
      }
    }
    plVar8 = *(long **)(*(long *)this + unaff_x24 * 8);
    if (plVar8 != (long *)0x0) {
      while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
        uVar7 = plVar8[1];
        if (uVar7 != uVar9) {
          if (uVar5 < 2) {
            uVar7 = uVar7 & uVar12 - 1;
          }
          else if (uVar12 <= uVar7) {
            uVar2 = 0;
            if (uVar12 != 0) {
              uVar2 = uVar7 / uVar12;
            }
            uVar7 = uVar7 - uVar2 * uVar12;
          }
          if (uVar7 != unaff_x24) break;
        }
        if ((int)plVar8[2] == *auVar15._8_8_) {
          return plVar8;
        }
      }
    }
  }
  plVar8 = (long *)operator_new(0x20);
  uVar1 = *(undefined4 *)*param_5;
  plVar8[3] = 0;
  *plVar8 = 0;
  plVar8[1] = uVar9;
  *(undefined4 *)(plVar8 + 2) = uVar1;
  if ((uVar12 == 0) ||
     (*(float *)(this + 0x20) * (float)uVar12 < (float)(*(long *)(this + 0x18) + 1))) {
    uVar12 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar5 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar5 <= uVar12) {
      uVar5 = uVar12;
    }
    __hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
    ::rehash(this,uVar5);
    uVar12 = *(ulong *)(this + 8);
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x24 = uVar12 - 1 & uVar9;
    }
    else {
      unaff_x24 = uVar9;
      if (uVar12 <= uVar9) {
        uVar5 = 0;
        if (uVar12 != 0) {
          uVar5 = uVar9 / uVar12;
        }
        unaff_x24 = uVar9 - uVar5 * uVar12;
      }
    }
  }
  lVar6 = *(long *)this;
  plVar3 = *(long **)(lVar6 + unaff_x24 * 8);
  if (plVar3 == (long *)0x0) {
    p_Var4 = this + 0x10;
    *plVar8 = *(long *)p_Var4;
    *(long **)p_Var4 = plVar8;
    *(__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
      **)(lVar6 + unaff_x24 * 8) = p_Var4;
    if (*plVar8 == 0) goto LAB_001060f0;
    uVar9 = *(ulong *)(*plVar8 + 8);
    if ((uVar12 & uVar12 - 1) == 0) {
      uVar9 = uVar9 & uVar12 - 1;
    }
    else if (uVar12 <= uVar9) {
      uVar5 = 0;
      if (uVar12 != 0) {
        uVar5 = uVar9 / uVar12;
      }
      uVar9 = uVar9 - uVar5 * uVar12;
    }
    plVar3 = (long *)(*(long *)this + uVar9 * 8);
  }
  else {
    *plVar8 = *plVar3;
  }
  *plVar3 = (long)plVar8;
LAB_001060f0:
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return plVar8;
}


// ==== 00105f1c  std::__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>::__emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>  size=508

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<int, long>, void*>*>,
   bool> std::__hash_table<std::__hash_value_type<int, long>, std::__unordered_map_hasher<int,
   std::__hash_value_type<int, long>, std::hash<int>, true>, std::__unordered_map_equal<int,
   std::__hash_value_type<int, long>, std::equal_to<int>, true>,
   std::allocator<std::__hash_value_type<int, long> > >::__emplace_unique_key_args<int,
   std::piecewise_construct_t const&, std::tuple<int const&>, std::tuple<> >(int const&,
   std::piecewise_construct_t const&, std::tuple<int const&>&&, std::tuple<>&&) */

long * std::
       __hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
       ::
       __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                 (__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
                  *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  long *plVar3;
  __hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
  *p_Var4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar9 = *(ulong *)(param_1 + 8);
  uVar10 = (ulong)*param_2;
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
    plVar8 = *(long **)(*(long *)param_1 + unaff_x24 * 8);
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
        if ((int)plVar8[2] == *param_2) {
          return plVar8;
        }
      }
    }
  }
  plVar8 = (long *)operator_new(0x20);
  uVar1 = *(undefined4 *)*param_4;
  plVar8[3] = 0;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  *(undefined4 *)(plVar8 + 2) = uVar1;
  if ((uVar9 == 0) ||
     (*(float *)(param_1 + 0x20) * (float)uVar9 < (float)(*(long *)(param_1 + 0x18) + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar5 = (ulong)((float)(*(long *)(param_1 + 0x18) + 1) / *(float *)(param_1 + 0x20));
    if (uVar5 <= uVar9) {
      uVar5 = uVar9;
    }
    rehash(param_1,uVar5);
    uVar9 = *(ulong *)(param_1 + 8);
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
  lVar6 = *(long *)param_1;
  plVar3 = *(long **)(lVar6 + unaff_x24 * 8);
  if (plVar3 == (long *)0x0) {
    p_Var4 = param_1 + 0x10;
    *plVar8 = *(long *)p_Var4;
    *(long **)p_Var4 = plVar8;
    *(__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
      **)(lVar6 + unaff_x24 * 8) = p_Var4;
    if (*plVar8 == 0) goto LAB_001060f0;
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
    plVar3 = (long *)(*(long *)param_1 + uVar10 * 8);
  }
  else {
    *plVar8 = *plVar3;
  }
  *plVar3 = (long)plVar8;
LAB_001060f0:
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  return plVar8;
}


// ==== 00106118  std::__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>::rehash  size=228

/* std::__hash_table<std::__hash_value_type<int, long>, std::__unordered_map_hasher<int,
   std::__hash_value_type<int, long>, std::hash<int>, true>, std::__unordered_map_equal<int,
   std::__hash_value_type<int, long>, std::equal_to<int>, true>,
   std::allocator<std::__hash_value_type<int, long> > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
::rehash(__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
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
      if (uVar1 < uVar2) goto LAB_001061dc;
    }
    return;
  }
LAB_001061dc:
  __rehash(this,param_1);
  return;
}


// ==== 001061fc  std::__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>::__rehash  size=368

/* std::__hash_table<std::__hash_value_type<int, long>, std::__unordered_map_hasher<int,
   std::__hash_value_type<int, long>, std::hash<int>, true>, std::__unordered_map_equal<int,
   std::__hash_value_type<int, long>, std::equal_to<int>, true>,
   std::allocator<std::__hash_value_type<int, long> > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
::__rehash(__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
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
      *(__hash_table<std::__hash_value_type<int,long>,std::__unordered_map_hasher<int,std::__hash_value_type<int,long>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,long>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,long>>>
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


// ==== 00106370  FUN_00106370  size=20

void FUN_00106370(void)

{
  (*(code *)PTR_00107c48)();
  return;
}


