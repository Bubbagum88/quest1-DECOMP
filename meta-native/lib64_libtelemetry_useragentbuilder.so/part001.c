// lib64_libtelemetry_useragentbuilder.so decompiled by Ghidra; functions in address order

// ==== 00102eec  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00105180);
  return;
}


// ==== 00102ef8  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00102f00  OVR::OS::Telemetry::Helper::sanitize  size=680

/* OVR::OS::Telemetry::Helper::sanitize(std::string const&) */

void OVR::OS::Telemetry::Helper::sanitize(ulong *param_1_00,string *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  string sVar6;
  long lVar7;
  void *pvVar8;
  bool bVar9;
  ostream *poVar10;
  string *psVar11;
  long lVar12;
  ulong uVar13;
  string local_1b0 [8];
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
  long local_70;
  
  puVar3 = PTR_vtable_001055c8;
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  local_190 = PTR_construction_vtable_001055d0 + 0x18;
  puVar1 = PTR_vtable_001055c8 + 0x40;
  local_110[0] = PTR_construction_vtable_001055d0 + 0x40;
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
  std::streambuf::streambuf((streambuf *)local_178);
  puVar4 = PTR_vtable_001055d8 + 0x10;
  uStack_130 = 0;
  local_138 = 0;
  uStack_120 = 0;
  local_128 = (void *)0x0;
  local_118 = 0x18;
  local_178[0] = puVar4;
  std::stringbuf::str((stringbuf *)local_178,param_2);
  bVar9 = ((byte)*param_2 & 1) == 0;
  uVar13 = (ulong)((byte)*param_2 >> 1);
  if (!bVar9) {
    uVar13 = *(ulong *)(param_2 + 8);
  }
  if (uVar13 != 0) {
    uVar13 = 0;
    do {
      psVar11 = param_2 + 1;
      if (!bVar9) {
        psVar11 = *(string **)(param_2 + 0x10);
      }
      sVar6 = psVar11[uVar13];
      if ((byte)sVar6 == 0x26) {
        lVar12 = 5;
        psVar11 = (string *)"&amp;";
LAB_0010306c:
        std::__put_character_sequence<char,std::char_traits<char>>
                  ((ostream *)&local_180,(long)psVar11,lVar12);
      }
      else {
        if ((byte)sVar6 - 0x20 < 0x5f) {
          psVar11 = local_1b0;
          lVar12 = 1;
          local_1b0[0] = sVar6;
          goto LAB_0010306c;
        }
        poVar10 = std::__put_character_sequence<char,std::char_traits<char>>
                            ((ostream *)&local_180,0x101abe,2);
        psVar11 = param_2 + 1;
        if (((byte)*param_2 & 1) != 0) {
          psVar11 = *(string **)(param_2 + 0x10);
        }
        std::to_string((uint)(byte)psVar11[uVar13]);
        uVar5 = (ulong)((byte)local_1b0[0] >> 1);
        pvVar8 = (void *)((ulong)local_1b0 | 1);
        if (((byte)local_1b0[0] & 1) != 0) {
          uVar5 = local_1a8;
          pvVar8 = local_1a0;
        }
        poVar10 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar10,(long)pvVar8,uVar5);
        local_194[0] = 0x3b;
        std::__put_character_sequence<char,std::char_traits<char>>(poVar10,(long)local_194,1);
        if (((byte)local_1b0[0] & 1) != 0) {
          operator_delete(local_1a0);
        }
      }
      uVar13 = uVar13 + 1;
      bVar9 = ((byte)*param_2 & 1) == 0;
      uVar5 = (ulong)((byte)*param_2 >> 1);
      if (!bVar9) {
        uVar5 = *(ulong *)(param_2 + 8);
      }
    } while (uVar13 < uVar5);
  }
  std::stringbuf::str(param_1_00,(long)local_178);
  local_190 = puVar2;
  local_180 = puVar1;
  local_178[0] = puVar4;
  local_110[0] = puVar3;
  if ((local_138 & 1) != 0) {
    operator_delete(local_128);
  }
  std::streambuf::~streambuf((streambuf *)local_178);
  std::iostream::~iostream((iostream *)&local_190);
  std::ios::~ios((ios *)local_110);
  if (*(long *)(lVar7 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001031a8  std::stringstream::~stringstream  size=140

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_vtable_001055c8 + 0x68;
  puVar2 = PTR_vtable_001055c8 + 0x40;
  puVar3 = PTR_vtable_001055d8 + 0x10;
  *(undefined **)this = PTR_vtable_001055c8 + 0x18;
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


// ==== 00103234  OVR::OS::Telemetry::UserAgentBuilder  size=8

/* OVR::OS::Telemetry::UserAgentBuilder() */

void __thiscall OVR::OS::Telemetry::UserAgentBuilder(UserAgentBuilderImpl<0> *param_1)

{
  UserAgentBuilderImpl<0>::UserAgentBuilderImpl(param_1);
  return;
}


// ==== 0010323c  OVR::OS::Telemetry::UserAgentBuilderImpl<0>::UserAgentBuilderImpl  size=268

/* OVR::OS::Telemetry::UserAgentBuilderImpl<0>::UserAgentBuilderImpl() */

void __thiscall
OVR::OS::Telemetry::UserAgentBuilderImpl<0>::UserAgentBuilderImpl(UserAgentBuilderImpl<0> *this)

{
  UserAgentBuilderImpl<0> *pUVar1;
  
  std::string::string<decltype(nullptr)>((string *)this,"FBAN");
  std::string::string<decltype(nullptr)>((string *)(this + 0x18),"FBAV");
  std::string::string<decltype(nullptr)>((string *)(this + 0x30),"FBBD");
  std::string::string<decltype(nullptr)>((string *)(this + 0x48),"FBBV");
  std::string::string<decltype(nullptr)>((string *)(this + 0x60),"FBCR");
  std::string::string<decltype(nullptr)>((string *)(this + 0x78),"FBCA");
  std::string::string<decltype(nullptr)>((string *)(this + 0x90),"FBDV");
  std::string::string<decltype(nullptr)>((string *)(this + 0xa8),"FBLC");
  std::string::string<decltype(nullptr)>((string *)(this + 0xc0),"FBMF");
  std::string::string<decltype(nullptr)>((string *)(this + 0xd8),"FBPN");
  std::string::string<decltype(nullptr)>((string *)(this + 0xf0),"FBSV");
  std::string::string<decltype(nullptr)>((string *)(this + 0x108),"FBDW");
  std::string::string<decltype(nullptr)>((string *)(this + 0x120),"FBVM");
  pUVar1 = this + 0x150;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  do {
    *pUVar1 = (UserAgentBuilderImpl<0>)0x0;
    pUVar1[0x18] = (UserAgentBuilderImpl<0>)0x0;
    pUVar1 = pUVar1 + 0x20;
  } while (pUVar1 != this + 0x2f0);
  return;
}


// ==== 00103348  std::stringstream::~stringstream  size=140

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_001055c8;
  *(undefined **)(this + -0x10) = PTR_vtable_001055c8 + 0x18;
  *(undefined **)(this + 0x70) = puVar1 + 0x68;
  puVar2 = PTR_vtable_001055d8;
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


// ==== 001033d4  std::stringstream::~stringstream  size=148

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  iostream *this_00;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_001055c8;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_001055c8 + 0x68;
  *(undefined **)this_00 = PTR_vtable_001055c8 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar1;
  puVar1 = PTR_vtable_001055d8;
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


// ==== 00103468  std::stringstream::~stringstream  size=148

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_vtable_001055c8 + 0x68;
  puVar2 = PTR_vtable_001055c8 + 0x40;
  puVar3 = PTR_vtable_001055d8 + 0x10;
  *(undefined **)this = PTR_vtable_001055c8 + 0x18;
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


// ==== 001034fc  std::stringstream::~stringstream  size=148

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  iostream *this_00;
  
  puVar1 = PTR_vtable_001055c8;
  this_00 = (iostream *)(this + -0x10);
  *(undefined **)this_00 = PTR_vtable_001055c8 + 0x18;
  *(undefined **)(this + 0x70) = puVar1 + 0x68;
  puVar2 = PTR_vtable_001055d8;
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


// ==== 00103590  std::stringstream::~stringstream  size=156

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  iostream *this_00;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_001055c8;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_001055c8 + 0x68;
  *(undefined **)this_00 = PTR_vtable_001055c8 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar1;
  puVar1 = PTR_vtable_001055d8;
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


// ==== 0010362c  std::stringbuf::~stringbuf  size=64

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_001055d8 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 0010366c  std::stringbuf::~stringbuf  size=72

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_001055d8 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 001036b4  std::stringbuf::seekoff  size=244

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
      if (param_2 != 0) goto LAB_00103718;
LAB_00103704:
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
      if (param_2 == 0) goto LAB_00103704;
LAB_00103718:
      lVar8 = lVar7;
      if (param_2 != 2) {
        if (param_2 != 1) goto LAB_00103774;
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
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_00103778;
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
      goto LAB_00103778;
    }
  }
LAB_00103774:
  uVar3 = 0xffffffffffffffff;
LAB_00103778:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 001037a8  std::stringbuf::seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x001037b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_2,0);
  return;
}


// ==== 001037bc  std::stringbuf::underflow  size=80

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


// ==== 0010380c  std::stringbuf::pbackfail  size=112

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


// ==== 0010387c  std::stringbuf::overflow  size=384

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
                    /* WARNING: Could not recover jumptable at 0x001039f8. Too many branches */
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


// ==== 001039fc  std::stringbuf::str  size=308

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


// ==== 00103b30  std::__put_character_sequence<char,std::char_traits<char>>  size=304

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


// ==== 00103c60  std::__pad_and_output<char,std::char_traits<char>>  size=400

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
  if (param_1 == (long *)0x0) goto LAB_00103db8;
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
      if (uVar3 != __n) goto LAB_00103db4;
    }
    lVar4 = param_4 - param_3;
    if ((lVar4 < 1) ||
       (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_3,lVar4), lVar2 == lVar4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_00103db8;
    }
  }
LAB_00103db4:
  param_1 = (long *)0x0;
LAB_00103db8:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00103df0  std::stringbuf::str  size=312

/* std::stringbuf::str() const */

void std::stringbuf::str(ulong *param_1,long param_2)

{
  ulong *puVar1;
  size_t __n;
  undefined1 *puVar2;
  void *__dest;
  ulong uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  
  if ((*(uint *)(param_2 + 0x60) >> 4 & 1) == 0) {
    if ((*(uint *)(param_2 + 0x60) >> 3 & 1) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    puVar4 = *(undefined1 **)(param_2 + 0x10);
    puVar5 = *(undefined1 **)(param_2 + 0x20);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar6 = (long)puVar5 - (long)puVar4;
    if (uVar6 < 0xfffffffffffffff0) {
      if (uVar6 < 0x17) {
        puVar2 = (undefined1 *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)uVar6 << 1);
      }
      else {
        uVar3 = uVar6 + 0x10 & 0xfffffffffffffff0;
        puVar2 = (undefined1 *)operator_new(uVar3);
        param_1[1] = uVar6;
        param_1[2] = (ulong)puVar2;
        *param_1 = uVar3 | 1;
      }
      for (; puVar4 != puVar5; puVar4 = puVar4 + 1) {
        *puVar2 = *puVar4;
        puVar2 = puVar2 + 1;
      }
LAB_00103f08:
      *puVar2 = 0;
      return;
    }
  }
  else {
    puVar5 = *(undefined1 **)(param_2 + 0x30);
    puVar4 = *(undefined1 **)(param_2 + 0x58);
    if (*(undefined1 **)(param_2 + 0x58) < puVar5) {
      *(undefined1 **)(param_2 + 0x58) = puVar5;
      puVar4 = puVar5;
    }
    puVar5 = *(undefined1 **)(param_2 + 0x28);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar6 = (long)puVar4 - (long)puVar5;
    if (uVar6 < 0xfffffffffffffff0) {
      if (uVar6 < 0x17) {
        puVar2 = (undefined1 *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)uVar6 << 1);
      }
      else {
        uVar3 = uVar6 + 0x10 & 0xfffffffffffffff0;
        puVar2 = (undefined1 *)operator_new(uVar3);
        param_1[1] = uVar6;
        param_1[2] = (ulong)puVar2;
        *param_1 = uVar3 | 1;
      }
      for (; puVar5 != puVar4; puVar5 = puVar5 + 1) {
        *puVar2 = *puVar5;
        puVar2 = puVar2 + 1;
      }
      goto LAB_00103f08;
    }
  }
  auVar7 = std::__basic_string_common<true>::__throw_length_error();
  puVar1 = auVar7._0_8_;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  __n = strlen(auVar7._8_8_);
  if (0xffffffffffffffef < __n) {
    std::__basic_string_common<true>::__throw_length_error();
    (*(code *)PTR_00105600)();
    return;
  }
  if (__n < 0x17) {
    __dest = (void *)((long)puVar1 + 1);
    *(char *)puVar1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00103fa4;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar6);
    puVar1[1] = __n;
    puVar1[2] = (ulong)__dest;
    *puVar1 = uVar6 | 1;
  }
  memcpy(__dest,auVar7._8_8_,__n);
LAB_00103fa4:
  *(undefined1 *)((long)__dest + __n) = 0;
  return;
}


// ==== 00103f28  std::string::string<decltype(nullptr)>  size=172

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
    std::__basic_string_common<true>::__throw_length_error();
    (*(code *)PTR_00105600)();
    return;
  }
  if (__n < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)__n << 1,0);
    if (__n == 0) goto LAB_00103fa4;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar1);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_00103fa4:
  __dest[__n] = (string)0x0;
  return;
}


