// lib64_libtelemetry_schemafetcher.so decompiled by Ghidra; functions in address order

// ==== 00101d6c  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00103220);
  return;
}


// ==== 00101d78  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00101d80  fetchSchema  size=488

/* OVR::OS::Telemetry::CurlSender::fetchSchema(char const*) const */

void OVR::OS::Telemetry::CurlSender::fetchSchema(char *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  optional<std::string> *in_x8;
  ulong local_58 [2];
  void *local_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = (optional<std::string>)0x0;
  in_x8[0x18] = (optional<std::string>)0x0;
  local_40 = 0;
  local_58[1] = 0;
  local_48 = (void *)0x0;
  local_58[0] = 0;
  lVar3 = curl_easy_init();
  if (lVar3 == 0) {
    __android_log_print(6,"telemetry-schemafetcher","Failed to init curl handle.");
  }
  else {
    curl_easy_setopt(lVar3,0x2727,0);
    curl_easy_setopt(lVar3,0x2712);
    curl_easy_setopt(lVar3,0xb5,3);
    curl_easy_setopt(lVar3,0xb6,3);
    curl_easy_setopt(lVar3,0x51,2);
    curl_easy_setopt(lVar3,0x40,1);
    curl_easy_setopt(lVar3,0x2751,PTR_kCACertFileName_00103440);
    curl_easy_setopt(lVar3,0x2763,PTR_kCipherList_00103448);
    curl_easy_setopt(lVar3,0x20,6);
    curl_easy_setopt(lVar3,0x2722,PTR_kUserAgent_00103450);
    curl_easy_setopt(lVar3,0x4e2b,PTR_serverReply_00103458);
    curl_easy_setopt(lVar3,0x2711,local_58);
    iVar2 = curl_easy_perform(lVar3);
    if (iVar2 == 0) {
      curl_easy_getinfo(lVar3,0x200002,&local_40);
      if (local_40 == 200) {
        std::optional<std::string>::operator=(in_x8,(string *)local_58);
      }
      else {
        __android_log_print(6,"telemetry-schemafetcher","HTTP request failed with error code: %d");
      }
    }
    else {
      uVar4 = curl_easy_strerror();
      __android_log_print(6,"telemetry-schemafetcher","Failed to perform the request, reason: %s",
                          uVar4);
    }
    curl_easy_cleanup(lVar3);
    if ((local_58[0] & 1) != 0) {
      operator_delete(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00101f68  serverReply  size=272

/* OVR::OS::Telemetry::CurlSender::serverReply(void*, unsigned long, unsigned long, std::string*) */

byte * OVR::OS::Telemetry::CurlSender::serverReply
                 (void *param_1,ulong param_2,ulong param_3,string *param_4)

{
  long lVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  ulong __n;
  void *pvVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined8 local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((param_1 == (void *)0x0) || (param_4 == (string *)0x0)) goto LAB_00102040;
  __n = param_3 * param_2;
  local_58 = 0;
  local_50 = (void *)0x0;
  local_60 = 0;
  if (0xffffffffffffffef < __n) {
    auVar8 = std::__basic_string_common<true>::__throw_length_error();
    puVar3 = auVar8._8_8_;
    pbVar2 = auVar8._0_8_;
    if (pbVar2[0x18] == 0) {
      uVar7 = puVar3[1];
      uVar6 = *puVar3;
      *(undefined8 *)(pbVar2 + 0x10) = puVar3[2];
      *(undefined8 *)(pbVar2 + 8) = uVar7;
      *(undefined8 *)pbVar2 = uVar6;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      pbVar2[0x18] = 1;
    }
    else {
      if ((*pbVar2 & 1) == 0) {
        pbVar2[0] = 0;
        pbVar2[1] = 0;
      }
      else {
        **(undefined1 **)(pbVar2 + 0x10) = 0;
        pbVar2[8] = 0;
        pbVar2[9] = 0;
        pbVar2[10] = 0;
        pbVar2[0xb] = 0;
        pbVar2[0xc] = 0;
        pbVar2[0xd] = 0;
        pbVar2[0xe] = 0;
        pbVar2[0xf] = 0;
        if ((*pbVar2 & 1) != 0) {
          operator_delete(*(void **)(pbVar2 + 0x10));
          pbVar2[0] = 0;
          pbVar2[1] = 0;
          pbVar2[2] = 0;
          pbVar2[3] = 0;
          pbVar2[4] = 0;
          pbVar2[5] = 0;
          pbVar2[6] = 0;
          pbVar2[7] = 0;
        }
      }
      uVar7 = puVar3[1];
      uVar6 = *puVar3;
      *(undefined8 *)(pbVar2 + 0x10) = puVar3[2];
      *(undefined8 *)(pbVar2 + 8) = uVar7;
      *(undefined8 *)pbVar2 = uVar6;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
    }
    return pbVar2;
  }
  if (__n < 0x17) {
    pvVar4 = (void *)((ulong)&local_60 | 1);
    local_60 = (ulong)(byte)((int)__n << 1);
    if (__n != 0) goto LAB_00101ffc;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(uVar5);
    local_60 = uVar5 | 1;
    local_58 = __n;
    local_50 = pvVar4;
LAB_00101ffc:
    memcpy(pvVar4,param_1,__n);
  }
  *(undefined1 *)((long)pvVar4 + __n) = 0;
  pvVar4 = local_50;
  if ((local_60 & 1) == 0) {
    pvVar4 = (void *)((long)&local_60 + 1);
  }
  std::string::append((char *)param_4,(ulong)pvVar4);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
LAB_00102040:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return (byte *)(param_3 * param_2);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00102078  operator=  size=152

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
  return (optional *)this;
}


// ==== 00102110  ~ISender  size=4

/* OVR::OS::Telemetry::ISender::~ISender() */

void __thiscall OVR::OS::Telemetry::ISender::~ISender(ISender *this)

{
  return;
}


// ==== 00102114  ~CurlSender  size=4

/* OVR::OS::Telemetry::CurlSender::~CurlSender() */

void __thiscall OVR::OS::Telemetry::CurlSender::~CurlSender(CurlSender *this)

{
  (*(code *)PTR_operator_delete_001034b8)();
  return;
}


// ==== 00102120  FUN_00102120  size=20

void FUN_00102120(void)

{
  (*(code *)PTR_00103470)();
  return;
}

