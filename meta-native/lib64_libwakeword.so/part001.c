// lib64_libwakeword.so decompiled by Ghidra; functions in address order

// ==== 00105024  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00108930);
  return;
}


// ==== 00105030  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00105038  WakeWord::getKWSEngineObject  size=108

/* WakeWord::getKWSEngineObject(void (*)(facebook::langtech::kws::KWSEngineBase*,
   facebook::langtech::kws::KWSResult), int, char const*, double, void*, void
   (*)(facebook::langtech::kws::KWSEngineBase*, facebook::langtech::kws::KWSResult)) */

void __thiscall
WakeWord::getKWSEngineObject
          (undefined8 *param_1,double param_2,WakeWord *this,uint param_4_00,char *param_5_00,
          void *param_6,_func_void_KWSEngineBase_ptr_KWSResult *param_7)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  if (param_4_00 < 3) {
    lVar2 = facebook::langtech::kws::createKWSEngineObject
                      ((&PTR_s__vendor_etc_assistant_kwsEngine__00108d48)[(int)param_4_00],
                       (_func_void_KWSEngineBase_ptr_KWSResult *)this,param_5_00,param_2,param_6,
                       param_7);
    *param_1 = lVar2;
    plVar3 = (long *)operator_new(0x20);
    puVar1 = PTR_vtable_00108f60;
    plVar3[2] = 0;
    plVar3[3] = lVar2;
    param_1[1] = plVar3;
    *plVar3 = (long)(puVar1 + 0x10);
    plVar3[1] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  exit(1);
}


// ==== 001050a4  WakeWord::fallbackKWSEngineInfo  size=120

/* WakeWord::fallbackKWSEngineInfo(char const*, char const*) */

void WakeWord::fallbackKWSEngineInfo(undefined8 *param_1_00,char *param_2,char *param_3)

{
  long lVar1;
  undefined8 local_48;
  undefined8 local_40;
  char *pcStack_38;
  char *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = "unknown";
  if (param_2 != (char *)0x0) {
    local_30 = param_2;
  }
  pcStack_38 = "unknown";
  if (param_3 != (char *)0x0) {
    pcStack_38 = param_3;
  }
  local_40 = 0;
  local_48 = 0;
  std::shared_ptr<WakeWord::KWSEngineInfo>::make_shared<char_const*,char_const*,double,double>
            (param_1_00,&local_30,&pcStack_38,&local_40,&local_48);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010511c  WakeWord::getDoubleValue  size=168

/* WakeWord::getDoubleValue(char const*, char const*, Json::Value const&, char const*, double) */

undefined1  [16]
WakeWord::getDoubleValue
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,char *param_4,
          undefined8 param_5)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  undefined8 uVar3;
  
  uVar3 = param_1_00._8_8_;
  uVar2 = Json::Value::isMember(param_4);
  if ((uVar2 & 1) != 0) {
    Json::Value::operator[](param_4);
    uVar2 = Json::Value::isDouble();
    if ((uVar2 & 1) != 0) {
      Json::Value::operator[](param_4);
      auVar1 = Json::Value::asDouble();
      return auVar1;
    }
  }
  __android_log_print(5,"KWSWakeWord",
                      "KWSEngineInfo: %s locale \'%s\' does not have a valid value for \'%s\'",
                      param_2,param_3,param_5);
  auVar1._8_8_ = uVar3;
  auVar1._0_8_ = param_1_00._0_8_;
  return auVar1;
}


// ==== 001051c4  WakeWord::getKWSEngineInfoFromFile  size=1388

/* WakeWord::getKWSEngineInfoFromFile(char const*, char const*, char const*, double) */

void WakeWord::getKWSEngineInfoFromFile
               (undefined8 *param_1_00,undefined **param_2,char *param_3,undefined **param_4,
               undefined **param_5)

{
  long lVar1;
  undefined *puVar2;
  ulong uVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined **local_440 [2];
  void *local_430;
  undefined8 local_428 [5];
  ulong local_400 [2];
  char *local_3f0;
  undefined **local_3e8;
  undefined **ppuStack_3e0;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined **local_3c8;
  undefined **local_3c0 [6];
  __deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> a_Stack_390 [48];
  byte local_360;
  void *local_350;
  byte local_320;
  void *local_310;
  undefined **local_300;
  undefined8 uStack_2f8;
  undefined *local_2f0;
  undefined *local_2e8 [8];
  ulong local_2a8;
  undefined8 uStack_2a0;
  void *local_298;
  undefined8 uStack_290;
  undefined4 local_288;
  undefined *local_280 [17];
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined **local_1e0;
  undefined8 uStack_1d8;
  filebuf afStack_1d0 [120];
  FILE *local_158;
  undefined4 local_138;
  undefined *local_128 [17];
  undefined8 local_a0;
  undefined4 local_98;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  local_3e8 = param_5;
  ppuStack_3e0 = param_4;
  if (param_3 == (char *)0x0) {
    __android_log_print(6,"KWSWakeWord","Unable to read KWSEngineInfo: filename cannot be null");
    local_300 = (undefined **)0x10352d;
    local_1e0 = local_300;
    if (param_4 != (undefined **)0x0) {
      local_1e0 = param_4;
    }
    if (param_5 != (undefined **)0x0) {
      local_300 = param_5;
    }
  }
  else {
    if (param_5 != (undefined **)0x0) {
      local_128[0] = PTR_construction_vtable_00108f68 + 0x40;
      local_1e0 = (undefined **)(PTR_construction_vtable_00108f68 + 0x18);
      uStack_1d8 = 0;
      std::ios_base::init((ios *)local_128);
      puVar5 = PTR_vtable_00108f70;
      local_98 = 0xffffffff;
      local_1e0 = (undefined **)(PTR_vtable_00108f70 + 0x18);
      local_128[0] = PTR_vtable_00108f70 + 0x40;
      local_a0 = 0;
      std::filebuf::filebuf(afStack_1d0);
      if ((local_158 == (FILE *)0x0) && (local_158 = fopen(param_3,"r"), local_158 != (FILE *)0x0))
      {
        local_138 = 8;
LAB_001053b8:
        puVar2 = PTR_vtable_00108f78;
        local_280[0] = PTR_construction_vtable_00108f80 + 0x40;
        local_300 = (undefined **)(PTR_construction_vtable_00108f80 + 0x18);
        puVar5 = PTR_vtable_00108f78 + 0x40;
        uStack_2f8 = 0;
        local_2f0 = puVar5;
        std::ios_base::init((ios *)local_280);
        local_300 = (undefined **)(puVar2 + 0x18);
        local_280[0] = puVar2 + 0x68;
        local_1f0 = 0xffffffff;
        local_1f8 = 0;
        local_2f0 = puVar5;
        std::streambuf::streambuf((streambuf *)local_2e8);
        local_2e8[0] = PTR_vtable_00108f88 + 0x10;
        uStack_2a0 = 0;
        local_2a8 = 0;
        uStack_290 = 0;
        local_298 = (void *)0x0;
        local_288 = 0x18;
        std::ostream::operator<<((ostream *)&local_2f0,(streambuf *)afStack_1d0);
        std::stringbuf::str(local_400,(long)local_2e8);
        pcVar4 = (char *)((ulong)local_400 | 1);
        if ((local_400[0] & 1) != 0) {
          pcVar4 = local_3f0;
        }
        Json::Value::Value((Value *)local_428,0);
        Json::Reader::Reader((Reader *)local_3c0);
        std::string::string<decltype(nullptr)>((string *)local_440,pcVar4);
        uVar3 = Json::Reader::parse((string *)local_3c0,(Value *)local_440,SUB81(local_428,0));
        if (((byte)local_440[0]._0_1_ & 1) != 0) {
          operator_delete(local_430);
        }
        if (((uVar3 & 1) == 0) ||
           (uVar3 = Json::Value::isObject(), ppuVar6 = local_3e8, (uVar3 & 1) == 0)) {
          __android_log_print(6,"KWSWakeWord","Unable to read KWSEngineInfo: %s is not a JSON file",
                              param_3);
          local_440[0] = (undefined **)"unknown";
          if (local_3e8 != (undefined **)0x0) {
            local_440[0] = local_3e8;
          }
          local_3c8 = (undefined **)"unknown";
          if (ppuStack_3e0 != (undefined **)0x0) {
            local_3c8 = ppuStack_3e0;
          }
          local_3d0 = 0;
          local_3d8 = 0;
          std::shared_ptr<WakeWord::KWSEngineInfo>::
          make_shared<char_const*,char_const*,double,double>
                    (param_1_00,local_440,&local_3c8,&local_3d0,&local_3d8);
        }
        else {
          local_440[0] = (undefined **)0x0;
          local_3c8 = (undefined **)0x0;
          uVar3 = Json::Value::isMember((char *)local_428);
          if ((uVar3 & 1) == 0) {
LAB_001055d0:
            __android_log_print(6,"KWSWakeWord",
                                "Unable to read KWSEngineInfo: %s does not have \'%s\' entry",
                                param_3,ppuVar6);
          }
          else {
            Json::Value::operator[]((char *)local_428);
            uVar3 = Json::Value::isObject();
            ppuVar6 = local_3e8;
            if ((uVar3 & 1) == 0) goto LAB_001055d0;
            pcVar4 = (char *)Json::Value::operator[]((char *)local_428);
            auVar7._8_8_ = 0;
            auVar7._0_8_ = local_440[0];
            auVar7 = getDoubleValue(auVar7,param_3,local_3e8,pcVar4,
                                    *(undefined8 *)PTR_kDetectionThresholdKey_00108f90);
            local_440[0] = auVar7._0_8_;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = local_3c8;
            auVar7 = getDoubleValue(auVar8,param_3,local_3e8,pcVar4,
                                    *(undefined8 *)PTR_kNearMissThresholdKey_00108f98);
            local_3c8 = auVar7._0_8_;
          }
          if (0.0 < (double)param_2) {
            local_440[0] = param_2;
          }
          std::shared_ptr<WakeWord::KWSEngineInfo>::
          make_shared<char_const*&,char_const*&,double&,double&>
                    (param_1_00,&ppuStack_3e0,&local_3e8,local_440,&local_3c8);
        }
        if ((local_320 & 1) != 0) {
          operator_delete(local_310);
        }
        if ((local_360 & 1) != 0) {
          operator_delete(local_350);
        }
        std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::
        ~__deque_base(a_Stack_390);
        std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base
                  ((__deque_base<Json::Value*,std::allocator<Json::Value*>> *)local_3c0);
        Json::Value::~Value((Value *)local_428);
        if ((local_400[0] & 1) != 0) {
          operator_delete(local_3f0);
        }
        local_300 = (undefined **)(puVar2 + 0x18);
        local_2f0 = puVar2 + 0x40;
        local_280[0] = puVar2 + 0x68;
        local_2e8[0] = PTR_vtable_00108f88 + 0x10;
        if ((local_2a8 & 1) != 0) {
          operator_delete(local_298);
        }
        std::streambuf::~streambuf((streambuf *)local_2e8);
        std::iostream::~iostream((iostream *)&local_300);
        std::ios::~ios((ios *)local_280);
        puVar5 = PTR_vtable_00108f70;
      }
      else {
        std::ios_base::clear((int)&local_1e0 + (int)local_1e0[-3]);
        if (local_158 != (FILE *)0x0) goto LAB_001053b8;
        __android_log_print(6,"KWSWakeWord","Unable to read KWSEngineInfo: Cannot open open %s",
                            param_3);
        local_300 = (undefined **)"unknown";
        if (ppuStack_3e0 != (undefined **)0x0) {
          local_300 = ppuStack_3e0;
        }
        local_3c0[0] = (undefined **)"unknown";
        if (local_3e8 != (undefined **)0x0) {
          local_3c0[0] = local_3e8;
        }
        local_428[0] = 0;
        local_400[0] = 0;
        std::shared_ptr<WakeWord::KWSEngineInfo>::make_shared<char_const*,char_const*,double,double>
                  (param_1_00,&local_300,local_3c0,local_428,local_400);
      }
      local_1e0 = (undefined **)(puVar5 + 0x18);
      local_128[0] = puVar5 + 0x40;
      std::filebuf::~filebuf(afStack_1d0);
      std::istream::~istream((istream *)&local_1e0);
      std::ios::~ios((ios *)local_128);
      goto LAB_001056f8;
    }
    __android_log_print(6,"KWSWakeWord","Unable to read KWSEngineInfo: Locale cannot be null");
    local_1e0 = (undefined **)0x10352d;
    if (param_4 != (undefined **)0x0) {
      local_1e0 = param_4;
    }
    local_300 = (undefined **)0x10352d;
  }
  local_3c0[0] = (undefined **)0x0;
  local_428[0] = 0;
  std::shared_ptr<WakeWord::KWSEngineInfo>::make_shared<char_const*,char_const*,double,double>
            (param_1_00,&local_1e0,&local_300,local_3c0,local_428);
LAB_001056f8:
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00105730  std::string::string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  size_t __n;
  iostream *this_00;
  string *__dest;
  ulong uVar4;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
    this_00 = (iostream *)std::__basic_string_common<true>::__throw_length_error();
    puVar1 = PTR_vtable_00108f78 + 0x68;
    puVar2 = PTR_vtable_00108f78 + 0x40;
    puVar3 = PTR_vtable_00108f88 + 0x10;
    *(undefined **)this_00 = PTR_vtable_00108f78 + 0x18;
    *(undefined **)(this_00 + 0x80) = puVar1;
    *(undefined **)(this_00 + 0x10) = puVar2;
    *(undefined **)(this_00 + 0x18) = puVar3;
    if (((byte)this_00[0x58] & 1) != 0) {
      operator_delete(*(void **)(this_00 + 0x68));
    }
    std::streambuf::~streambuf((streambuf *)(this_00 + 0x18));
    std::iostream::~iostream(this_00);
    std::ios::~ios((ios *)(this_00 + 0x80));
    return;
  }
  if (__n < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)__n << 1,0);
    if (__n == 0) goto LAB_001057ac;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar4);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar4 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_001057ac:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 001057c8  std::stringstream::~stringstream  size=140

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_vtable_00108f78 + 0x68;
  puVar2 = PTR_vtable_00108f78 + 0x40;
  puVar3 = PTR_vtable_00108f88 + 0x10;
  *(undefined **)this = PTR_vtable_00108f78 + 0x18;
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


// ==== 00105854  std::ifstream::~ifstream  size=84

/* std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00108f70 + 0x40;
  *(undefined **)this = PTR_vtable_00108f70 + 0x18;
  *(undefined **)(this + 0xb8) = puVar1;
  filebuf::~filebuf((filebuf *)(this + 0x10));
  std::istream::~istream((istream *)this);
  std::ios::~ios((ios *)(this + 0xb8));
  return;
}


// ==== 001058a8  WakeWord::getKWSEngineInfo  size=100

/* WakeWord::getKWSEngineInfo(int, char const*, double) */

void WakeWord::getKWSEngineInfo
               (undefined8 *param_1_00,undefined **param_2,int param_3,undefined **param_4)

{
  if (param_3 == 2) {
    getKWSEngineInfoFromFile
              (param_1_00,param_2,"/vendor/etc/assistant/kwsEngine_ng.json",
               (undefined **)"WWnextgen",param_4);
    return;
  }
  if (param_3 != 1) {
    if (param_3 == 0) {
      getKWSEngineInfoFromFile
                (param_1_00,param_2,"/vendor/etc/assistant/kwsEngine_vad.json",
                 (undefined **)&DAT_00103662,param_4);
      return;
    }
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  getKWSEngineInfoFromFile
            (param_1_00,param_2,"/vendor/etc/assistant/kwsEngine.json",(undefined **)"HEY_FACEBOOK",
             param_4);
  return;
}


// ==== 0010590c  WakeWord::getKWSEngineObjectWithInfo  size=132

/* WakeWord::getKWSEngineObjectWithInfo(void (*)(facebook::langtech::kws::KWSEngineBase*,
   facebook::langtech::kws::KWSResult), int, char const*, double, void*, void
   (*)(facebook::langtech::kws::KWSEngineBase*, facebook::langtech::kws::KWSResult)) */

void WakeWord::getKWSEngineObjectWithInfo
               (undefined8 *param_1_00,undefined **param_2,WakeWord *param_3,uint param_4,
               undefined **param_5,void *param_6,_func_void_KWSEngineBase_ptr_KWSResult *param_7)

{
  long lVar1;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  getKWSEngineObject(&local_70,(double)param_2,param_3,param_4,(char *)param_5,param_6,param_7);
  getKWSEngineInfo(&uStack_60,param_2,param_4,param_5);
  param_1_00[1] = uStack_68;
  *param_1_00 = local_70;
  param_1_00[3] = uStack_58;
  param_1_00[2] = uStack_60;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00105990  WakeWord::deleteKWSEngineObject  size=4

/* WakeWord::deleteKWSEngineObject(facebook::langtech::kws::KWSEngineBase*) */

void WakeWord::deleteKWSEngineObject(KWSEngineBase *param_1)

{
  (*(code *)PTR_deleteKWSEngineObject_00109120)();
  return;
}


// ==== 00105994  std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::~__deque_base  size=72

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


// ==== 001059dc  std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::clear  size=300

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


// ==== 00105b08  std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::~__split_buffer  size=48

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


// ==== 00105b38  std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base  size=72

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


// ==== 00105b80  std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::clear  size=224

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


// ==== 00105c60  std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::~__split_buffer  size=48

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


// ==== 00105c90  std::stringstream::~stringstream  size=140

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_00108f78;
  *(undefined **)(this + -0x10) = PTR_vtable_00108f78 + 0x18;
  *(undefined **)(this + 0x70) = puVar1 + 0x68;
  puVar2 = PTR_vtable_00108f88;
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


// ==== 00105d1c  std::stringstream::~stringstream  size=148

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  iostream *this_00;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_00108f78;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00108f78 + 0x68;
  *(undefined **)this_00 = PTR_vtable_00108f78 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar1;
  puVar1 = PTR_vtable_00108f88;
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


// ==== 00105db0  std::stringstream::~stringstream  size=148

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_vtable_00108f78 + 0x68;
  puVar2 = PTR_vtable_00108f78 + 0x40;
  puVar3 = PTR_vtable_00108f88 + 0x10;
  *(undefined **)this = PTR_vtable_00108f78 + 0x18;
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


// ==== 00105e44  std::stringstream::~stringstream  size=148

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  iostream *this_00;
  
  puVar1 = PTR_vtable_00108f78;
  this_00 = (iostream *)(this + -0x10);
  *(undefined **)this_00 = PTR_vtable_00108f78 + 0x18;
  *(undefined **)(this + 0x70) = puVar1 + 0x68;
  puVar2 = PTR_vtable_00108f88;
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


// ==== 00105ed8  std::stringstream::~stringstream  size=156

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  iostream *this_00;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_00108f78;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00108f78 + 0x68;
  *(undefined **)this_00 = PTR_vtable_00108f78 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar1;
  puVar1 = PTR_vtable_00108f88;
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


// ==== 00105f74  std::stringbuf::~stringbuf  size=64

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_00108f88 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 00105fb4  std::stringbuf::~stringbuf  size=72

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_00108f88 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 00105ffc  std::stringbuf::seekoff  size=244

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
      if (param_2 != 0) goto LAB_00106060;
LAB_0010604c:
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
      if (param_2 == 0) goto LAB_0010604c;
LAB_00106060:
      lVar8 = lVar7;
      if (param_2 != 2) {
        if (param_2 != 1) goto LAB_001060bc;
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
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_001060c0;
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
      goto LAB_001060c0;
    }
  }
LAB_001060bc:
  uVar3 = 0xffffffffffffffff;
LAB_001060c0:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 001060f0  std::stringbuf::seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00106100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_2,0);
  return;
}


// ==== 00106104  std::stringbuf::underflow  size=80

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


// ==== 00106154  std::stringbuf::pbackfail  size=112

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


// ==== 001061c4  std::stringbuf::overflow  size=384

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
                    /* WARNING: Could not recover jumptable at 0x00106340. Too many branches */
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


// ==== 00106344  std::ifstream::~ifstream  size=96

/* virtual thunk to std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  undefined *puVar1;
  istream *this_00;
  
  this_00 = (istream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00108f70 + 0x40;
  *(undefined **)this_00 = PTR_vtable_00108f70 + 0x18;
  *(undefined **)(this_00 + 0xb8) = puVar1;
  filebuf::~filebuf((filebuf *)(this_00 + 0x10));
  std::istream::~istream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xb8));
  return;
}


// ==== 001063a4  std::ifstream::~ifstream  size=92

/* std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00108f70 + 0x40;
  *(undefined **)this = PTR_vtable_00108f70 + 0x18;
  *(undefined **)(this + 0xb8) = puVar1;
  filebuf::~filebuf((filebuf *)(this + 0x10));
  std::istream::~istream((istream *)this);
  std::ios::~ios((ios *)(this + 0xb8));
  operator_delete(this);
  return;
}


// ==== 00106400  std::ifstream::~ifstream  size=104

/* virtual thunk to std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  undefined *puVar1;
  istream *this_00;
  
  this_00 = (istream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00108f70 + 0x40;
  *(undefined **)this_00 = PTR_vtable_00108f70 + 0x18;
  *(undefined **)(this_00 + 0xb8) = puVar1;
  filebuf::~filebuf((filebuf *)(this_00 + 0x10));
  std::istream::~istream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xb8));
  operator_delete(this_00);
  return;
}


// ==== 00106468  std::filebuf::~filebuf  size=92

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  *(undefined **)this = PTR_vtable_00108fb0 + 0x10;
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


// ==== 001064c4  std::filebuf::close  size=120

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


// ==== 0010653c  std::filebuf::~filebuf  size=36

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  ~filebuf(this);
  operator_delete(this);
  return;
}


// ==== 00106560  std::filebuf::imbue  size=240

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


// ==== 00106650  std::filebuf::setbuf  size=248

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
      goto LAB_001066e0;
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
LAB_001066e0:
  this[0xa1] = (filebuf)0x0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  return this;
}


// ==== 00106748  std::filebuf::seekoff  size=192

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
      if ((iVar2 != 0) || (2 < param_3)) goto LAB_001067dc;
      _Var3 = iVar1 * param_2;
      if (iVar1 < 1) {
        _Var3 = 0;
      }
      iVar1 = fseeko((FILE *)param_1[0xf],_Var3,param_3);
      if (iVar1 == 0) {
        _Var3 = ftello((FILE *)param_1[0xf]);
        lVar4 = param_1[0x11];
        goto LAB_001067dc;
      }
    }
    lVar4 = 0;
  }
  _Var3 = -1;
LAB_001067dc:
  auVar5._8_8_ = _Var3;
  auVar5._0_8_ = lVar4;
  return auVar5;
}


// ==== 00106808  std::filebuf::seekpos  size=112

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


// ==== 00106878  std::filebuf::sync  size=496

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
        if (iVar3 != 0) goto LAB_00106a08;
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
        if (iVar3 == -1) goto LAB_00106a34;
      }
      do {
        iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x28))
                          (*(long **)(this + 0x80),this + 0x88,*(long *)(this + 0x40),
                           *(long *)(this + 0x40) + *(long *)(this + 0x60),&local_50);
        __n = local_50 - (long)*(void **)(this + 0x40);
        sVar4 = fwrite(*(void **)(this + 0x40),1,__n,*(FILE **)(this + 0x78));
        if (sVar4 != __n) goto LAB_00106a08;
      } while (iVar3 == 1);
      if ((iVar3 == 2) || (iVar3 = fflush(*(FILE **)(this + 0x78)), iVar3 != 0)) {
LAB_00106a08:
        uVar5 = 0xffffffff;
        goto LAB_00106a34;
      }
    }
  }
  uVar5 = 0;
LAB_00106a34:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


// ==== 00106a68  std::filebuf::underflow  size=632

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
    goto LAB_00106ca8;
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
    if (pbVar8 != (byte *)0x0) goto LAB_00106b04;
LAB_00106b14:
    pbVar8 = (byte *)((ulong)local_4c | 1);
    *(undefined1 **)(this + 0x10) = local_4c;
    *(byte **)(this + 0x18) = pbVar8;
    *(byte **)(this + 0x20) = pbVar8;
    if (bVar2) goto LAB_00106b08;
LAB_00106b28:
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
    if (pbVar8 == (byte *)0x0) goto LAB_00106b14;
LAB_00106b04:
    if (!bVar2) goto LAB_00106b28;
LAB_00106b08:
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
          if (local_58 == pbVar8) goto LAB_00106cd0;
        }
LAB_00106c88:
        *(byte **)(this + 0x18) = pbVar8;
        *(byte **)(this + 0x20) = local_58;
        goto LAB_00106c8c;
      }
    }
    else {
      sVar4 = fread((void *)(*(long *)(this + 0x10) + __n),1,
                    (*(long *)(this + 0x20) - *(long *)(this + 0x10)) - __n,*(FILE **)(this + 0x78))
      ;
      if (sVar4 != 0) {
        pbVar8 = (byte *)(*(long *)(this + 0x10) + __n);
        local_58 = pbVar8 + sVar4;
        goto LAB_00106c88;
      }
    }
LAB_00106cd0:
    uVar6 = 0xffffffff;
  }
  else {
LAB_00106c8c:
    uVar6 = (ulong)*pbVar8;
  }
  if (*(undefined1 **)(this + 0x10) == local_4c) {
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
  }
LAB_00106ca8:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 00106ce0  std::filebuf::pbackfail  size=96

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


// ==== 00106d40  std::filebuf::overflow  size=476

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
LAB_00106dec:
      iVar4 = 0;
      if (param_1 != -1) {
        iVar4 = param_1;
      }
      goto LAB_00106ed0;
    }
    if (this[0xa2] == (filebuf)0x0) {
      local_68 = *(long *)(this + 0x40);
      plVar6 = *(long **)(this + 0x80);
      if (plVar6 == (long *)0x0) {
LAB_00106f18:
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
            goto LAB_00106dd4;
          }
          if ((1 < uVar3) ||
             (sVar5 = local_68 - (long)*(void **)(this + 0x40),
             sVar7 = fwrite(*(void **)(this + 0x40),1,sVar5,*(FILE **)(this + 0x78)), sVar7 != sVar5
             )) break;
          if (uVar3 != 1) goto LAB_00106de4;
          plVar6 = *(long **)(this + 0x80);
          *(void **)(this + 0x28) = local_70;
          *(undefined8 *)(this + 0x38) = *(undefined8 *)(this + 0x30);
          if (plVar6 == (long *)0x0) goto LAB_00106f18;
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
LAB_00106dd4:
      sVar5 = fwrite(__ptr,1,sVar7,__s);
      if (sVar5 == sVar7) {
LAB_00106de4:
        *(void **)(this + 0x28) = pvVar9;
        *(void **)(this + 0x30) = pvVar9;
        *(undefined8 *)(this + 0x38) = uVar1;
        goto LAB_00106dec;
      }
    }
  }
  iVar4 = -1;
LAB_00106ed0:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


// ==== 00106f1c  std::__throw_bad_cast  size=12

/* std::__throw_bad_cast() */

void std::__throw_bad_cast(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00106f28  std::filebuf::__write_mode  size=104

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


// ==== 00106f90  std::__shared_ptr_pointer<facebook::langtech::kws::KWSEngineBase*,std::default_delete<facebook::langtech::kws::KWSEngineBase>,std::allocator<facebook::langtech::kws::KWSEngineBase>>::~__shared_ptr_pointer  size=36

/* std::__shared_ptr_pointer<facebook::langtech::kws::KWSEngineBase*,
   std::default_delete<facebook::langtech::kws::KWSEngineBase>,
   std::allocator<facebook::langtech::kws::KWSEngineBase> >::~__shared_ptr_pointer() */

void __thiscall
std::
__shared_ptr_pointer<facebook::langtech::kws::KWSEngineBase*,std::default_delete<facebook::langtech::kws::KWSEngineBase>,std::allocator<facebook::langtech::kws::KWSEngineBase>>
::~__shared_ptr_pointer
          (__shared_ptr_pointer<facebook::langtech::kws::KWSEngineBase*,std::default_delete<facebook::langtech::kws::KWSEngineBase>,std::allocator<facebook::langtech::kws::KWSEngineBase>>
           *this)

{
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 00106fb4  std::__shared_ptr_pointer<facebook::langtech::kws::KWSEngineBase*,std::default_delete<facebook::langtech::kws::KWSEngineBase>,std::allocator<facebook::langtech::kws::KWSEngineBase>>::__on_zero_shared  size=24

/* std::__shared_ptr_pointer<facebook::langtech::kws::KWSEngineBase*,
   std::default_delete<facebook::langtech::kws::KWSEngineBase>,
   std::allocator<facebook::langtech::kws::KWSEngineBase> >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_pointer<facebook::langtech::kws::KWSEngineBase*,std::default_delete<facebook::langtech::kws::KWSEngineBase>,std::allocator<facebook::langtech::kws::KWSEngineBase>>
::__on_zero_shared(__shared_ptr_pointer<facebook::langtech::kws::KWSEngineBase*,std::default_delete<facebook::langtech::kws::KWSEngineBase>,std::allocator<facebook::langtech::kws::KWSEngineBase>>
                   *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00106fc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}


// ==== 00106fcc  std::__shared_ptr_pointer<facebook::langtech::kws::KWSEngineBase*,std::default_delete<facebook::langtech::kws::KWSEngineBase>,std::allocator<facebook::langtech::kws::KWSEngineBase>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_pointer<facebook::langtech::kws::KWSEngineBase*,
   std::default_delete<facebook::langtech::kws::KWSEngineBase>,
   std::allocator<facebook::langtech::kws::KWSEngineBase> >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_pointer<facebook::langtech::kws::KWSEngineBase*,std::default_delete<facebook::langtech::kws::KWSEngineBase>,std::allocator<facebook::langtech::kws::KWSEngineBase>>
::__on_zero_shared_weak
          (__shared_ptr_pointer<facebook::langtech::kws::KWSEngineBase*,std::default_delete<facebook::langtech::kws::KWSEngineBase>,std::allocator<facebook::langtech::kws::KWSEngineBase>>
           *this)

{
  (*(code *)PTR_operator_delete_00109088)();
  return;
}


// ==== 00106fd0  std::shared_ptr<WakeWord::KWSEngineInfo>::make_shared<char_const*,char_const*,double,double>  size=168

/* std::shared_ptr<WakeWord::KWSEngineInfo>
   std::shared_ptr<WakeWord::KWSEngineInfo>::make_shared<char const*, char const*, double,
   double>(char const*&&, char const*&&, double&&, double&&) */

void std::shared_ptr<WakeWord::KWSEngineInfo>::make_shared<char_const*,char_const*,double,double>
               (undefined8 *param_1_00,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  long lVar1;
  long *plVar2;
  undefined8 extraout_x1;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)operator_new(0x58);
  plVar2[2] = 0;
  *plVar2 = (long)(PTR_vtable_00108fc0 + 0x10);
  plVar2[1] = 0;
  local_78 = param_2;
  uStack_70 = param_3;
  local_68 = param_4;
  uStack_60 = param_5;
  __compressed_pair_elem<WakeWord::KWSEngineInfo,1,false>::
  __compressed_pair_elem<char_const*&,char_const*&,double&,double&,0ul,1ul,2ul,3ul>
            ((string *)(plVar2 + 3),extraout_x1,&local_78);
  *param_1_00 = (string *)(plVar2 + 3);
  param_1_00[1] = plVar2;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00107078  std::__shared_ptr_emplace<WakeWord::KWSEngineInfo,std::allocator<WakeWord::KWSEngineInfo>>::~__shared_ptr_emplace  size=80

/* std::__shared_ptr_emplace<WakeWord::KWSEngineInfo, std::allocator<WakeWord::KWSEngineInfo>
   >::~__shared_ptr_emplace() */

void __thiscall
std::__shared_ptr_emplace<WakeWord::KWSEngineInfo,std::allocator<WakeWord::KWSEngineInfo>>::
~__shared_ptr_emplace
          (__shared_ptr_emplace<WakeWord::KWSEngineInfo,std::allocator<WakeWord::KWSEngineInfo>>
           *this)

{
  *(undefined **)this = PTR_vtable_00108fc0 + 0x10;
  if (((byte)this[0x30] & 1) != 0) {
    operator_delete(*(void **)(this + 0x40));
  }
  if (((byte)this[0x18] & 1) != 0) {
    operator_delete(*(void **)(this + 0x28));
  }
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 001070c8  std::__shared_ptr_emplace<WakeWord::KWSEngineInfo,std::allocator<WakeWord::KWSEngineInfo>>::~__shared_ptr_emplace  size=88

/* std::__shared_ptr_emplace<WakeWord::KWSEngineInfo, std::allocator<WakeWord::KWSEngineInfo>
   >::~__shared_ptr_emplace() */

void __thiscall
std::__shared_ptr_emplace<WakeWord::KWSEngineInfo,std::allocator<WakeWord::KWSEngineInfo>>::
~__shared_ptr_emplace
          (__shared_ptr_emplace<WakeWord::KWSEngineInfo,std::allocator<WakeWord::KWSEngineInfo>>
           *this)

{
  *(undefined **)this = PTR_vtable_00108fc0 + 0x10;
  if (((byte)this[0x30] & 1) != 0) {
    operator_delete(*(void **)(this + 0x40));
  }
  if (((byte)this[0x18] & 1) != 0) {
    operator_delete(*(void **)(this + 0x28));
  }
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 00107120  std::__shared_ptr_emplace<WakeWord::KWSEngineInfo,std::allocator<WakeWord::KWSEngineInfo>>::__on_zero_shared  size=68

/* std::__shared_ptr_emplace<WakeWord::KWSEngineInfo, std::allocator<WakeWord::KWSEngineInfo>
   >::__on_zero_shared() */

void __thiscall
std::__shared_ptr_emplace<WakeWord::KWSEngineInfo,std::allocator<WakeWord::KWSEngineInfo>>::
__on_zero_shared(__shared_ptr_emplace<WakeWord::KWSEngineInfo,std::allocator<WakeWord::KWSEngineInfo>>
                 *this)

{
  if (((byte)this[0x30] & 1) != 0) {
    operator_delete(*(void **)(this + 0x40));
  }
  if (((byte)this[0x18] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x28));
  return;
}


// ==== 00107164  std::__shared_ptr_emplace<WakeWord::KWSEngineInfo,std::allocator<WakeWord::KWSEngineInfo>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_emplace<WakeWord::KWSEngineInfo, std::allocator<WakeWord::KWSEngineInfo>
   >::__on_zero_shared_weak() */

void __thiscall
std::__shared_ptr_emplace<WakeWord::KWSEngineInfo,std::allocator<WakeWord::KWSEngineInfo>>::
__on_zero_shared_weak
          (__shared_ptr_emplace<WakeWord::KWSEngineInfo,std::allocator<WakeWord::KWSEngineInfo>>
           *this)

{
  (*(code *)PTR_operator_delete_00109088)();
  return;
}


// ==== 00107168  std::__compressed_pair_elem<WakeWord::KWSEngineInfo,1,false>::__compressed_pair_elem<char_const*&,char_const*&,double&,double&,0ul,1ul,2ul,3ul>  size=184

/* std::__compressed_pair_elem<WakeWord::KWSEngineInfo, 1, false>::__compressed_pair_elem<char
   const*&, char const*&, double&, double&, 0ul, 1ul, 2ul, 3ul>(std::piecewise_construct_t,
   std::tuple<char const*&, char const*&, double&, double&>, std::__tuple_indices<0ul, 1ul, 2ul,
   3ul>) */

void std::__compressed_pair_elem<WakeWord::KWSEngineInfo,1,false>::
     __compressed_pair_elem<char_const*&,char_const*&,double&,double&,0ul,1ul,2ul,3ul>
               (string *param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  string local_68 [16];
  void *local_58;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  string::string<decltype(nullptr)>(local_50,*(char **)*param_3);
  string::string<decltype(nullptr)>(local_68,*(char **)param_3[1]);
  uVar2 = *(undefined8 *)param_3[2];
  uVar3 = *(undefined8 *)param_3[3];
  std::string::string(param_1,local_50);
  std::string::string(param_1 + 0x18,local_68);
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  *(undefined8 *)(param_1 + 0x38) = uVar3;
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00107220  std::filebuf::filebuf  size=256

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
  puVar1 = PTR_vtable_00108fb0 + 0x10;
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


// ==== 00107320  std::stringbuf::str  size=312

/* std::stringbuf::str() const */

void std::stringbuf::str(ulong *param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 extraout_x1;
  undefined8 *extraout_x8;
  undefined1 *puVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 aauStack_b8 [2] [16];
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  if ((*(uint *)(param_2 + 0x60) >> 4 & 1) == 0) {
    if ((*(uint *)(param_2 + 0x60) >> 3 & 1) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    puVar5 = *(undefined1 **)(param_2 + 0x10);
    puVar6 = *(undefined1 **)(param_2 + 0x20);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar7 = (long)puVar6 - (long)puVar5;
    if (0xffffffffffffffef < uVar7) {
LAB_00107450:
      auVar8 = std::__basic_string_common<true>::__throw_length_error();
      pcStack_88 = shared_ptr<WakeWord::KWSEngineInfo>::
                   make_shared<char_const*&,char_const*&,double&,double&>;
      lVar1 = tpidr_el0;
      lStack_98 = *(long *)(lVar1 + 0x28);
      puStack_90 = &stack0xffffffffffffffc0;
      plVar2 = (long *)operator_new(0x58);
      plVar2[2] = 0;
      *plVar2 = (long)(PTR_vtable_00108fc0 + 0x10);
      plVar2[1] = 0;
      aauStack_b8[0] = auVar8;
      __compressed_pair_elem<WakeWord::KWSEngineInfo,1,false>::
      __compressed_pair_elem<char_const*&,char_const*&,double&,double&,0ul,1ul,2ul,3ul>
                ((string *)(plVar2 + 3),extraout_x1,(undefined8 *)aauStack_b8);
      *extraout_x8 = (string *)(plVar2 + 3);
      extraout_x8[1] = plVar2;
      if (*(long *)(lVar1 + 0x28) != lStack_98) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if (uVar7 < 0x17) {
      puVar3 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar7 << 1);
    }
    else {
      uVar4 = uVar7 + 0x10 & 0xfffffffffffffff0;
      puVar3 = (undefined1 *)operator_new(uVar4);
      param_1[1] = uVar7;
      param_1[2] = (ulong)puVar3;
      *param_1 = uVar4 | 1;
    }
    for (; puVar5 != puVar6; puVar5 = puVar5 + 1) {
      *puVar3 = *puVar5;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    puVar6 = *(undefined1 **)(param_2 + 0x30);
    puVar5 = *(undefined1 **)(param_2 + 0x58);
    if (*(undefined1 **)(param_2 + 0x58) < puVar6) {
      *(undefined1 **)(param_2 + 0x58) = puVar6;
      puVar5 = puVar6;
    }
    puVar6 = *(undefined1 **)(param_2 + 0x28);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar7 = (long)puVar5 - (long)puVar6;
    if (0xffffffffffffffef < uVar7) goto LAB_00107450;
    if (uVar7 < 0x17) {
      puVar3 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar7 << 1);
    }
    else {
      uVar4 = uVar7 + 0x10 & 0xfffffffffffffff0;
      puVar3 = (undefined1 *)operator_new(uVar4);
      param_1[1] = uVar7;
      param_1[2] = (ulong)puVar3;
      *param_1 = uVar4 | 1;
    }
    for (; puVar6 != puVar5; puVar6 = puVar6 + 1) {
      *puVar3 = *puVar6;
      puVar3 = puVar3 + 1;
    }
  }
  *puVar3 = 0;
  return;
}


// ==== 00107458  std::shared_ptr<WakeWord::KWSEngineInfo>::make_shared<char_const*&,char_const*&,double&,double&>  size=168

/* std::shared_ptr<WakeWord::KWSEngineInfo>
   std::shared_ptr<WakeWord::KWSEngineInfo>::make_shared<char const*&, char const*&, double&,
   double&>(char const*&, char const*&, double&, double&) */

void std::shared_ptr<WakeWord::KWSEngineInfo>::
     make_shared<char_const*&,char_const*&,double&,double&>
               (undefined8 *param_1_00,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  long lVar1;
  long *plVar2;
  undefined8 extraout_x1;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)operator_new(0x58);
  plVar2[2] = 0;
  *plVar2 = (long)(PTR_vtable_00108fc0 + 0x10);
  plVar2[1] = 0;
  local_78 = param_2;
  uStack_70 = param_3;
  local_68 = param_4;
  uStack_60 = param_5;
  __compressed_pair_elem<WakeWord::KWSEngineInfo,1,false>::
  __compressed_pair_elem<char_const*&,char_const*&,double&,double&,0ul,1ul,2ul,3ul>
            ((string *)(plVar2 + 3),extraout_x1,&local_78);
  *param_1_00 = (string *)(plVar2 + 3);
  param_1_00[1] = plVar2;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00107500  FUN_00107500  size=20

void FUN_00107500(void)

{
  (*(code *)PTR_00108fd8)();
  return;
}


