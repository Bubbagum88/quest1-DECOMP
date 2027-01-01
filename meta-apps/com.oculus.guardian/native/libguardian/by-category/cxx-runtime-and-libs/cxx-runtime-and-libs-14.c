// cxx-runtime-and-libs part 14 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004a6480  double_conversion::Bignum::AssignPowerUInt16  [symbol]
//   004a57c4  double_conversion::Bignum::AssignUInt16  [symbol]
//   004a5848  double_conversion::Bignum::AssignUInt64  [symbol]
//   004a6a80  double_conversion::Bignum::BigitAt  [symbol]
//   004a60e0  double_conversion::Bignum::BigitsShiftLeft  [symbol]
//   004a576c  double_conversion::Bignum::Bignum  [symbol]
//   004a58d4  double_conversion::Bignum::Clamp  [symbol]
//   004a6ab4  double_conversion::Bignum::Compare  [symbol]
//   004a663c  double_conversion::Bignum::DivideModuloIntBignum  [symbol]
//   004a6cc4  double_conversion::Bignum::IsClamped  [symbol]
//   004a5b00  double_conversion::Bignum::MultiplyByPowerOfTen  [symbol]
//   004a6144  double_conversion::Bignum::MultiplyByUInt32  [symbol]
//   004a6208  double_conversion::Bignum::MultiplyByUInt64  [symbol]
//   004a6b70  double_conversion::Bignum::PlusCompare  [symbol]
//   004a6084  double_conversion::Bignum::ShiftLeft  [symbol]
//   004a62e0  double_conversion::Bignum::Square  [symbol]
//   004a5fa4  double_conversion::Bignum::SubtractBignum  [symbol]
//   004a67e0  double_conversion::Bignum::SubtractTimes  [symbol]
//   004a692c  double_conversion::Bignum::ToHexString  [symbol]
//   004a5814  double_conversion::Bignum::Zero  [symbol]
//   004a50f4  double_conversion::BignumDtoa  [symbol]
//   004a751c  double_conversion::DiyFp::Multiply  [symbol]
//   004a1b70  double_conversion::DoubleToStringConverter::CreateDecimalRepresentation  [symbol]
//   004a19c0  double_conversion::DoubleToStringConverter::CreateExponentialRepresentation  [symbol]
//   004a1eec  double_conversion::DoubleToStringConverter::DoubleToAscii  [symbol]
//   004a1884  double_conversion::DoubleToStringConverter::EcmaScriptConverter  [symbol]
//   004a1904  double_conversion::DoubleToStringConverter::HandleSpecialValues  [symbol]
//   004a21cc  double_conversion::DoubleToStringConverter::ToExponential  [symbol]
//   004a2080  double_conversion::DoubleToStringConverter::ToFixed  [symbol]
//   004a2348  double_conversion::DoubleToStringConverter::ToPrecision  [symbol]
//   004a1d9c  double_conversion::DoubleToStringConverter::ToShortestIeeeNumber  [symbol]
//   004a6cec  double_conversion::FastDtoa  [symbol]
//   004a7580  double_conversion::FastFixedDtoa  [symbol]
//   004a748c  double_conversion::PowersOfTenCache::GetCachedPowerForBinaryExponentRange  [symbol]
//   004a74e0  double_conversion::PowersOfTenCache::GetCachedPowerForDecimalExponent  [symbol]
//   004a24f4  double_conversion::StringToDoubleConverter::StringToDouble  [symbol]
//   004a3588  double_conversion::StringToDoubleConverter::StringToDouble  [symbol]
//   004a4814  double_conversion::StringToDoubleConverter::StringToFloat  [symbol]
//   004a4834  double_conversion::StringToDoubleConverter::StringToFloat  [symbol]
//   004a2500  double_conversion::StringToDoubleConverter::StringToIeee<char_const*>  [symbol]
//   004a3594  double_conversion::StringToDoubleConverter::StringToIeee<unsigned_short_const*>  [symbol]
//   004a7e98  double_conversion::Strtod  [symbol]
//   004a8614  double_conversion::Strtof  [symbol]
//   0043e394  dumpsys_log::BasicDumpsysEvent::BasicDumpsysEvent  [symbol]
//   0043e3bc  dumpsys_log::BasicDumpsysEvent::BasicDumpsysEvent  [symbol]
//   0043e3d4  dumpsys_log::BasicDumpsysEvent::getEvent  [symbol]
//   0043e3cc  dumpsys_log::BasicDumpsysEvent::getService  [symbol]
//   0043e3dc  dumpsys_log::BasicDumpsysEvent::getTimestamp  [symbol]
//   0043e3b4  dumpsys_log::BasicDumpsysEvent::setTimestamp  [symbol]
//   0043e36c  dumpsys_log::DumpsysEvent::getEvent  [symbol]
//   0043e364  dumpsys_log::DumpsysEvent::getService  [symbol]
//   0043e38c  dumpsys_log::DumpsysEvent::getThreadId  [symbol]
//   0043e37c  dumpsys_log::DumpsysEvent::getTimestamp  [symbol]
//   0043e384  dumpsys_log::DumpsysEvent::setThreadId  [symbol]
//   0043e374  dumpsys_log::DumpsysEvent::setTimestamp  [symbol]
//   0043e360  dumpsys_log::DumpsysEvent::~DumpsysEvent  [symbol]
//   0043e4ec  dumpsys_log::DumpsysLogger::Data::Data  [symbol]
//   0043e430  dumpsys_log::DumpsysLogger::DumpsysLogger  [symbol]
//   0043e8f8  dumpsys_log::DumpsysLogger::getThreadId  [symbol]
//   0043e560  dumpsys_log::DumpsysLogger::log  [symbol]
//   0043e8fc  dumpsys_log::DumpsysLogger::logBasic  [symbol]
//   0043e8cc  dumpsys_log::enum_wrapper_::toString  [symbol]
//   0048f6d4  fmt::v8::basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>>::grow  [symbol]
//   0031f3f4  fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>  [symbol]
//   0031f648  fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>  [symbol]
//   003203f0  fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>  [symbol]
//   00320644  fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>  [symbol]
//   00320ae8  fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>  [symbol]
//   00321784  fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>  [symbol]
//   003219cc  fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>  [symbol]
//   00325888  fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>  [symbol]

// ==== 004a6480  double_conversion::Bignum::AssignPowerUInt16  size=444

/* double_conversion::Bignum::AssignPowerUInt16(unsigned short, int) */

void __thiscall
double_conversion::Bignum::AssignPowerUInt16(Bignum *this,ulong param_2_00,uint param_2)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  
  if (param_2 == 0) {
    if (0 < *(int *)(this + 0x210)) {
      lVar7 = 0;
      do {
        *(undefined4 *)(*(long *)(this + 0x200) + lVar7 * 4) = 0;
        lVar7 = lVar7 + 1;
      } while (lVar7 < *(int *)(this + 0x210));
    }
    *(undefined4 *)(this + 0x214) = 0;
    **(undefined4 **)(this + 0x200) = 1;
    *(undefined4 *)(this + 0x210) = 1;
    return;
  }
  if (0 < *(int *)(this + 0x210)) {
    lVar7 = 0;
    do {
      *(undefined4 *)(*(long *)(this + 0x200) + lVar7 * 4) = 0;
      lVar7 = lVar7 + 1;
    } while (lVar7 < *(int *)(this + 0x210));
  }
  iVar11 = 0;
  *(undefined8 *)(this + 0x210) = 0;
  if ((param_2_00 & 1) == 0) {
    do {
      uVar5 = param_2_00 >> 1;
      uVar10 = (uint)param_2_00 >> 1 & 0x7fff;
      param_2_00 = (ulong)uVar10;
      iVar11 = iVar11 + 1;
    } while ((uVar5 & 1) == 0);
  }
  else {
    uVar10 = (uint)param_2_00 & 0xffff;
  }
  iVar6 = 0;
  for (uVar12 = uVar10; uVar12 != 0; uVar12 = (int)uVar12 >> 1) {
    iVar6 = iVar6 + 1;
  }
  if (0xde3 < (int)(iVar6 * param_2)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar3 = 1;
  do {
    iVar9 = iVar3;
    iVar3 = iVar9 << 1;
  } while (iVar9 <= (int)param_2);
  uVar12 = iVar9 >> 2;
  uVar5 = param_2_00 & 0xffff;
  if (uVar12 == 0) {
    AssignUInt64(this,uVar5);
  }
  else {
    bVar2 = false;
    uVar8 = uVar5;
    do {
      uVar8 = uVar8 * uVar8;
      if ((uVar12 & param_2) != 0) {
        bVar4 = (uVar8 & -1L << ((ulong)(uint)-iVar6 & 0x3f)) != 0;
        uVar1 = uVar5;
        if (bVar4) {
          uVar1 = 1;
        }
        uVar8 = uVar1 * uVar8;
        bVar2 = (bool)(bVar2 | bVar4);
      }
      uVar12 = (int)uVar12 >> 1;
    } while ((uVar12 != 0) && (uVar8 >> 0x20 == 0));
    AssignUInt64(this,uVar8);
    if (bVar2) {
      MultiplyByUInt32(this,uVar10);
    }
    for (; uVar12 != 0; uVar12 = (int)uVar12 >> 1) {
      Square(this);
      if ((uVar12 & param_2) != 0) {
        MultiplyByUInt32(this,uVar10);
      }
    }
  }
  ShiftLeft(this,iVar11 * param_2);
  return;
}


// ==== 004a57c4  double_conversion::Bignum::AssignUInt16  size=80

/* double_conversion::Bignum::AssignUInt16(unsigned short) */

void __thiscall double_conversion::Bignum::AssignUInt16(Bignum *this,ushort param_1)

{
  long lVar1;
  
  if (0 < *(int *)(this + 0x210)) {
    lVar1 = 0;
    do {
      *(undefined4 *)(*(long *)(this + 0x200) + lVar1 * 4) = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x210));
  }
  *(undefined8 *)(this + 0x210) = 0;
  if (param_1 != 0) {
    **(uint **)(this + 0x200) = (uint)param_1;
    *(undefined4 *)(this + 0x210) = 1;
  }
  return;
}


// ==== 004a5848  double_conversion::Bignum::AssignUInt64  size=140

/* double_conversion::Bignum::AssignUInt64(unsigned long) */

void __thiscall double_conversion::Bignum::AssignUInt64(Bignum *this,ulong param_1)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  
  if (0 < *(int *)(this + 0x210)) {
    lVar3 = 0;
    do {
      *(undefined4 *)(*(long *)(this + 0x200) + lVar3 * 4) = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x210));
  }
  *(undefined8 *)(this + 0x210) = 0;
  if (param_1 != 0) {
    lVar3 = 0;
    do {
      uVar2 = (uint)param_1;
      param_1 = param_1 >> 0x1c;
      *(uint *)(*(long *)(this + 0x200) + lVar3) = uVar2 & 0xfffffff;
      lVar3 = lVar3 + 4;
    } while (lVar3 != 0xc);
    *(undefined4 *)(this + 0x210) = 3;
    lVar3 = 2;
    do {
      if (*(int *)(*(long *)(this + 0x200) + lVar3 * 4) != 0) {
        return;
      }
      uVar1 = lVar3 + 1;
      *(int *)(this + 0x210) = (int)lVar3;
      lVar3 = lVar3 + -1;
    } while (1 < uVar1);
    *(undefined4 *)(this + 0x214) = 0;
  }
  return;
}


// ==== 004a6a80  double_conversion::Bignum::BigitAt  size=52

/* double_conversion::Bignum::BigitAt(int) const */

undefined4 __thiscall double_conversion::Bignum::BigitAt(Bignum *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(this + 0x214);
  uVar2 = 0;
  if ((iVar1 <= param_1) && (param_1 < iVar1 + *(int *)(this + 0x210))) {
    uVar2 = *(undefined4 *)(*(long *)(this + 0x200) + (long)(param_1 - iVar1) * 4);
  }
  return uVar2;
}


// ==== 004a60e0  double_conversion::Bignum::BigitsShiftLeft  size=100

/* double_conversion::Bignum::BigitsShiftLeft(int) */

void __thiscall double_conversion::Bignum::BigitsShiftLeft(Bignum *this,uint param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  
  if (0 < *(int *)(this + 0x210)) {
    lVar2 = 0;
    uVar3 = 0;
    do {
      uVar1 = *(uint *)(*(long *)(this + 0x200) + lVar2 * 4);
      *(uint *)(*(long *)(this + 0x200) + lVar2 * 4) =
           (uVar1 << (ulong)(param_1 & 0x1f)) + uVar3 & 0xfffffff;
      lVar2 = lVar2 + 1;
      uVar3 = uVar1 >> (ulong)(0x1c - param_1 & 0x1f);
    } while (lVar2 < *(int *)(this + 0x210));
    if (uVar3 != 0) {
      *(uint *)(*(long *)(this + 0x200) + (long)*(int *)(this + 0x210) * 4) = uVar3;
      *(int *)(this + 0x210) = *(int *)(this + 0x210) + 1;
    }
  }
  return;
}


// ==== 004a576c  double_conversion::Bignum::Bignum  size=88

/* double_conversion::Bignum::Bignum() */

void __thiscall double_conversion::Bignum::Bignum(Bignum *this)

{
  long lVar1;
  
  memset(this,0,0x200);
  *(undefined4 *)(this + 0x208) = 0x80;
  lVar1 = 4;
  *(Bignum **)(this + 0x200) = this;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 0x210) = 0;
  do {
    *(undefined4 *)(*(long *)(this + 0x200) + lVar1) = 0;
    lVar1 = lVar1 + 4;
  } while (lVar1 != 0x200);
  return;
}


// ==== 004a58d4  double_conversion::Bignum::Clamp  size=76

/* double_conversion::Bignum::Clamp() */

void __thiscall double_conversion::Bignum::Clamp(Bignum *this)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar2 = *(uint *)(this + 0x210);
  if (0 < (int)uVar2) {
    uVar3 = (ulong)uVar2;
    do {
      if (*(int *)(*(long *)(this + 0x200) + -4 + uVar3 * 4) != 0) {
        return;
      }
      uVar4 = uVar3 - 1;
      *(int *)(this + 0x210) = (int)uVar3 + -1;
      bVar1 = 1 < (long)uVar3;
      uVar3 = uVar4;
    } while (bVar1);
    uVar2 = (uint)uVar4;
  }
  if (uVar2 != 0) {
    return;
  }
  *(undefined4 *)(this + 0x214) = 0;
  return;
}


// ==== 004a6ab4  double_conversion::Bignum::Compare  size=188

/* double_conversion::Bignum::Compare(double_conversion::Bignum const&, double_conversion::Bignum
   const&) */

ulong double_conversion::Bignum::Compare(ulong param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  
  iVar4 = *(int *)(param_1 + 0x214);
  iVar5 = *(int *)(param_2 + 0x214);
  uVar8 = (ulong)iVar5;
  iVar2 = iVar4 + *(int *)(param_1 + 0x210);
  lVar3 = uVar8 + (long)*(int *)(param_2 + 0x210);
  iVar9 = (int)lVar3;
  if (iVar2 < iVar9) {
    return 0xffffffff;
  }
  if (iVar9 < iVar2) {
    return 1;
  }
  plVar1 = (long *)(param_1 + 0x200);
  iVar9 = iVar4;
  if (iVar5 <= iVar4) {
    iVar9 = iVar5;
  }
  lVar10 = (long)iVar2;
  do {
    if (lVar10 <= iVar9) {
      return 0;
    }
    uVar11 = 0;
    if ((iVar4 < lVar10) && (lVar10 <= iVar2)) {
      uVar11 = *(uint *)(*plVar1 + ~(long)iVar4 * 4 + lVar10 * 4);
    }
    uVar7 = 0;
    if (((long)uVar8 < lVar10) && (lVar10 <= lVar3)) {
      uVar7 = *(uint *)(*(long *)(param_2 + 0x200) + ~uVar8 * 4 + lVar10 * 4);
    }
    uVar6 = (uint)param_1;
    if (uVar11 >= uVar7 && uVar11 != uVar7) {
      uVar6 = 1;
    }
    if (uVar11 < uVar7) {
      uVar6 = 0xffffffff;
    }
    param_1 = (ulong)uVar6;
    lVar10 = lVar10 + -1;
  } while (uVar11 == uVar7);
  return param_1;
}


// ==== 004a663c  double_conversion::Bignum::DivideModuloIntBignum  size=420

/* double_conversion::Bignum::DivideModuloIntBignum(double_conversion::Bignum const&) */

int __thiscall double_conversion::Bignum::DivideModuloIntBignum(Bignum *this,ulong param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  
  if (*(int *)(this + 0x214) + *(int *)(this + 0x210) <
      *(int *)(param_1 + 0x214) + *(int *)(param_1 + 0x210)) {
    iVar8 = 0;
  }
  else {
    Align(this,param_1);
    iVar8 = *(int *)(this + 0x210);
    iVar5 = *(int *)(param_1 + 0x210);
    if (*(int *)(param_1 + 0x214) + iVar5 < *(int *)(this + 0x214) + iVar8) {
      uVar7 = 0;
      do {
        uVar2 = *(uint *)(*(long *)(this + 0x200) + (long)(iVar8 + -1) * 4);
        SubtractTimes(this,param_1,uVar2);
        iVar8 = *(int *)(this + 0x210);
        iVar5 = *(int *)(param_1 + 0x210);
        uVar7 = uVar2 + uVar7 & 0xffff;
      } while (*(int *)(param_1 + 0x214) + iVar5 < *(int *)(this + 0x214) + iVar8);
    }
    else {
      uVar7 = 0;
    }
    uVar2 = *(uint *)(*(long *)(this + 0x200) + (long)(iVar8 + -1) * 4);
    uVar3 = *(uint *)(*(long *)(param_1 + 0x200) + (long)(iVar5 + -1) * 4);
    if (iVar5 + -1 == 0) {
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = uVar2 / uVar3;
      }
      *(uint *)(*(long *)(this + 0x200) + (long)(iVar8 + -1) * 4) = uVar2 - uVar4 * uVar3;
      uVar2 = *(uint *)(this + 0x210);
      iVar8 = uVar4 + uVar7;
      if ((int)uVar2 < 1) {
        if (uVar2 != 0) {
          return iVar8;
        }
      }
      else {
        uVar6 = (ulong)uVar2;
        do {
          if (*(int *)(*(long *)(this + 0x200) + -4 + uVar6 * 4) != 0) {
            return iVar8;
          }
          *(int *)(this + 0x210) = (int)uVar6 + -1;
          bVar1 = 1 < (long)uVar6;
          uVar6 = uVar6 - 1;
        } while (bVar1);
      }
      *(undefined4 *)(this + 0x214) = 0;
    }
    else {
      uVar4 = 0;
      if (uVar3 + 1 != 0) {
        uVar4 = uVar2 / (uVar3 + 1);
      }
      iVar8 = uVar4 + uVar7;
      SubtractTimes(this,param_1,uVar4);
      if ((uVar4 + 1) * uVar3 <= uVar2) {
        uVar6 = Compare(param_1,(long)this);
        iVar5 = (int)uVar6;
        while (iVar5 < 1) {
          SubtractBignum(this,param_1);
          iVar8 = iVar8 + 1;
          uVar6 = Compare(param_1,(long)this);
          iVar5 = (int)uVar6;
        }
      }
    }
  }
  return iVar8;
}


// ==== 004a6cc4  double_conversion::Bignum::IsClamped  size=40

/* double_conversion::Bignum::IsClamped() const */

bool __thiscall double_conversion::Bignum::IsClamped(Bignum *this)

{
  if (*(int *)(this + 0x210) != 0) {
    return *(int *)(*(long *)(this + 0x200) + (long)(*(int *)(this + 0x210) + -1) * 4) != 0;
  }
  return true;
}


// ==== 004a5b00  double_conversion::Bignum::MultiplyByPowerOfTen  size=208

/* double_conversion::Bignum::MultiplyByPowerOfTen(int) */

void __thiscall double_conversion::Bignum::MultiplyByPowerOfTen(Bignum *this,int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 != 0) && (*(int *)(this + 0x210) != 0)) {
    iVar2 = param_1;
    iVar3 = param_1;
    if (0x1a < param_1) {
      do {
        MultiplyByUInt64(this,0x6765c793fa10079d);
        iVar2 = iVar3 + -0x1b;
        bVar1 = 0x35 < iVar3;
        iVar3 = iVar2;
      } while (bVar1);
    }
    iVar3 = iVar2;
    if (0xc < iVar2) {
      do {
        MultiplyByUInt32(this,0x48c27395);
        iVar2 = iVar3 + -0xd;
        bVar1 = 0x19 < iVar3;
        iVar3 = iVar2;
      } while (bVar1);
    }
    if (0 < iVar2) {
      MultiplyByUInt32(this,*(uint *)(&DAT_00259e24 + (ulong)(iVar2 - 1) * 4));
    }
    ShiftLeft(this,param_1);
    return;
  }
  return;
}


// ==== 004a6144  double_conversion::Bignum::MultiplyByUInt32  size=196

/* double_conversion::Bignum::MultiplyByUInt32(unsigned int) */

void __thiscall double_conversion::Bignum::MultiplyByUInt32(Bignum *this,uint param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (param_1 != 1) {
    if (param_1 == 0) {
      if (0 < *(int *)(this + 0x210)) {
        lVar1 = 0;
        do {
          *(undefined4 *)(*(long *)(this + 0x200) + lVar1 * 4) = 0;
          lVar1 = lVar1 + 1;
        } while (lVar1 < *(int *)(this + 0x210));
      }
      *(undefined8 *)(this + 0x210) = 0;
    }
    else if (0 < *(int *)(this + 0x210)) {
      lVar1 = 0;
      uVar2 = 0;
      do {
        uVar2 = uVar2 + (ulong)*(uint *)(*(long *)(this + 0x200) + lVar1 * 4) * (ulong)param_1;
        *(uint *)(*(long *)(this + 0x200) + lVar1 * 4) = (uint)uVar2 & 0xfffffff;
        uVar3 = (ulong)*(int *)(this + 0x210);
        lVar1 = lVar1 + 1;
        uVar2 = uVar2 >> 0x1c;
      } while (lVar1 < (long)uVar3);
      for (; uVar2 != 0; uVar2 = uVar2 >> 0x1c) {
        if (0x7f < (int)uVar3) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        *(uint *)(*(long *)(this + 0x200) + (long)(int)uVar3 * 4) = (uint)uVar2 & 0xfffffff;
        uVar3 = (ulong)(*(int *)(this + 0x210) + 1U);
        *(uint *)(this + 0x210) = *(int *)(this + 0x210) + 1U;
      }
    }
  }
  return;
}


// ==== 004a6208  double_conversion::Bignum::MultiplyByUInt64  size=216

/* double_conversion::Bignum::MultiplyByUInt64(unsigned long) */

void __thiscall double_conversion::Bignum::MultiplyByUInt64(Bignum *this,ulong param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (param_1 != 1) {
    if (param_1 == 0) {
      if (0 < *(int *)(this + 0x210)) {
        lVar1 = 0;
        do {
          *(undefined4 *)(*(long *)(this + 0x200) + lVar1 * 4) = 0;
          lVar1 = lVar1 + 1;
        } while (lVar1 < *(int *)(this + 0x210));
      }
      *(undefined8 *)(this + 0x210) = 0;
    }
    else if (0 < *(int *)(this + 0x210)) {
      lVar1 = 0;
      uVar2 = 0;
      do {
        uVar4 = (ulong)*(uint *)(*(long *)(this + 0x200) + lVar1 * 4);
        uVar5 = (uVar2 & 0xfffffff) + (param_1 & 0xffffffff) * uVar4;
        *(uint *)(*(long *)(this + 0x200) + lVar1 * 4) = (uint)uVar5 & 0xfffffff;
        uVar3 = (ulong)*(int *)(this + 0x210);
        lVar1 = lVar1 + 1;
        uVar2 = (param_1 >> 0x1c & 0xffffffff0) * uVar4 + (uVar2 >> 0x1c) + (uVar5 >> 0x1c);
      } while (lVar1 < (long)uVar3);
      for (; uVar2 != 0; uVar2 = uVar2 >> 0x1c) {
        if (0x7f < (int)uVar3) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        *(uint *)(*(long *)(this + 0x200) + (long)(int)uVar3 * 4) = (uint)uVar2 & 0xfffffff;
        uVar3 = (ulong)(*(int *)(this + 0x210) + 1U);
        *(uint *)(this + 0x210) = *(int *)(this + 0x210) + 1U;
      }
    }
  }
  return;
}


// ==== 004a6b70  double_conversion::Bignum::PlusCompare  size=340

/* double_conversion::Bignum::PlusCompare(double_conversion::Bignum const&,
   double_conversion::Bignum const&, double_conversion::Bignum const&) */

int double_conversion::Bignum::PlusCompare(long param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar12 = *(int *)(param_1 + 0x210);
  iVar4 = *(int *)(param_1 + 0x214);
  do {
    iVar13 = iVar4;
    lVar7 = param_2;
    param_2 = param_1;
    iVar1 = iVar13 + iVar12;
    iVar12 = *(int *)(lVar7 + 0x210);
    iVar4 = *(int *)(lVar7 + 0x214);
    iVar2 = iVar4 + iVar12;
    param_1 = lVar7;
  } while (iVar1 < iVar2);
  iVar5 = *(int *)(param_3 + 0x214);
  iVar12 = iVar5 + *(int *)(param_3 + 0x210);
  if (iVar1 + 1 < iVar12) {
    return -1;
  }
  if (iVar1 <= iVar12) {
    if ((iVar2 <= iVar13) && (iVar1 < iVar12)) {
      return -1;
    }
    iVar3 = iVar13;
    if (iVar4 <= iVar13) {
      iVar3 = iVar4;
    }
    if (iVar5 <= iVar3) {
      iVar3 = iVar5;
    }
    if (iVar12 <= iVar3) {
      return 0;
    }
    iVar14 = 0;
    lVar8 = (long)iVar12;
    while( true ) {
      iVar9 = 0;
      if ((iVar13 < lVar8) && (lVar8 <= iVar1)) {
        iVar9 = *(int *)(*(long *)(param_2 + 0x200) + (long)iVar13 * -4 + -4 + lVar8 * 4);
      }
      iVar10 = 0;
      if ((iVar4 < lVar8) && (lVar8 <= iVar2)) {
        iVar10 = *(int *)(*(long *)(lVar7 + 0x200) + (long)iVar4 * -4 + -4 + lVar8 * 4);
      }
      iVar11 = 0;
      if ((iVar5 < lVar8) && (lVar8 <= iVar12)) {
        iVar11 = *(int *)(*(long *)(param_3 + 0x200) + ~(long)iVar5 * 4 + lVar8 * 4);
      }
      uVar6 = (iVar11 + iVar14) - (iVar10 + iVar9);
      if ((uint)(iVar11 + iVar14) < (uint)(iVar10 + iVar9)) break;
      if (1 < uVar6) {
        return -1;
      }
      lVar8 = lVar8 + -1;
      iVar14 = uVar6 * 0x10000000;
      if (lVar8 <= iVar3) {
        return -(uint)(uVar6 != 0);
      }
    }
  }
  return 1;
}


// ==== 004a6084  double_conversion::Bignum::ShiftLeft  size=92

/* double_conversion::Bignum::ShiftLeft(int) */

void __thiscall double_conversion::Bignum::ShiftLeft(Bignum *this,int param_1)

{
  if (*(int *)(this + 0x210) == 0) {
    return;
  }
  *(int *)(this + 0x214) = *(int *)(this + 0x214) + param_1 / 0x1c;
  if (*(int *)(this + 0x210) < 0x80) {
    BigitsShiftLeft(this,param_1 % 0x1c);
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 004a62e0  double_conversion::Bignum::Square  size=416

/* double_conversion::Bignum::Square() */

void __thiscall double_conversion::Bignum::Square(Bignum *this)

{
  bool bVar1;
  long lVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  uint *puVar14;
  long lVar15;
  
  uVar4 = *(uint *)(this + 0x210);
  if (0x40 < (int)uVar4) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar7 = (long)(int)uVar4;
  uVar6 = uVar4 * 2;
  uVar9 = 0;
  uVar12 = uVar4;
  if (0 < (int)uVar4) {
    do {
      *(undefined4 *)(*(long *)(this + 0x200) + (ulong)uVar4 * 4 + uVar9 * 4) =
           *(undefined4 *)(*(long *)(this + 0x200) + uVar9 * 4);
      uVar12 = *(uint *)(this + 0x210);
      uVar9 = uVar9 + 1;
    } while ((long)uVar9 < (long)(int)uVar12);
    if ((int)uVar12 < 1) {
      uVar9 = 0;
    }
    else {
      lVar10 = 0;
      lVar11 = 0;
      uVar9 = 0;
      do {
        puVar5 = (uint *)(*(long *)(this + 0x200) + lVar7 * 4);
        lVar13 = lVar10;
        puVar14 = puVar5;
        do {
          puVar3 = (uint *)((long)puVar5 + lVar13);
          lVar13 = lVar13 + -4;
          uVar9 = uVar9 + (ulong)*puVar14 * (ulong)*puVar3;
          puVar14 = puVar14 + 1;
        } while (lVar13 != -4);
        *(uint *)(*(long *)(this + 0x200) + lVar11 * 4) = (uint)uVar9 & 0xfffffff;
        uVar12 = *(uint *)(this + 0x210);
        lVar11 = lVar11 + 1;
        uVar9 = uVar9 >> 0x1c;
        lVar10 = lVar10 + 4;
      } while (lVar11 < (int)uVar12);
    }
  }
  if ((int)(uVar12 + uVar4 * -2) < 0 != SBORROW4(uVar12,uVar6)) {
    lVar11 = (long)(int)uVar12;
    while( true ) {
      lVar13 = *(long *)(this + 0x200);
      lVar10 = lVar11 + 1;
      if ((int)(((int)lVar11 - uVar12) + 1) < (int)uVar12) {
        lVar15 = (long)(int)((int)lVar10 - uVar12);
        puVar5 = (uint *)(lVar13 + (lVar7 + (int)uVar12) * 4);
        do {
          puVar5 = puVar5 + -1;
          lVar2 = lVar15 * 4;
          lVar15 = lVar15 + 1;
          uVar9 = uVar9 + (ulong)*(uint *)(lVar13 + lVar7 * 4 + lVar2) * (ulong)*puVar5;
        } while (lVar15 < (int)uVar12);
      }
      *(uint *)(lVar13 + lVar11 * 4) = (uint)uVar9 & 0xfffffff;
      if (lVar10 == (int)uVar6) break;
      uVar12 = *(uint *)(this + 0x210);
      uVar9 = uVar9 >> 0x1c;
      lVar11 = lVar10;
    }
  }
  *(uint *)(this + 0x210) = uVar6;
  *(int *)(this + 0x214) = *(int *)(this + 0x214) << 1;
  if (0 < (int)uVar4) {
    uVar9 = (ulong)uVar6;
    do {
      if (*(int *)(*(long *)(this + 0x200) + -4 + uVar9 * 4) != 0) {
        return;
      }
      uVar8 = uVar9 - 1;
      *(int *)(this + 0x210) = (int)uVar9 + -1;
      bVar1 = 1 < (long)uVar9;
      uVar9 = uVar8;
    } while (bVar1);
    uVar6 = (uint)uVar8;
  }
  if (uVar6 == 0) {
    *(undefined4 *)(this + 0x214) = 0;
  }
  return;
}


// ==== 004a5fa4  double_conversion::Bignum::SubtractBignum  size=224

/* double_conversion::Bignum::SubtractBignum(double_conversion::Bignum const&) */

void __thiscall double_conversion::Bignum::SubtractBignum(Bignum *this,long param_1)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  
  Align(this,param_1);
  if (0 < *(int *)(param_1 + 0x210)) {
    lVar7 = 0;
    iVar6 = 0;
    uVar5 = *(int *)(param_1 + 0x214) - *(int *)(this + 0x214);
    do {
      iVar3 = uVar5 + (int)lVar7;
      lVar2 = lVar7 * 4;
      lVar7 = lVar7 + 1;
      uVar4 = (*(int *)(*(long *)(this + 0x200) + (long)iVar3 * 4) -
              *(int *)(*(long *)(param_1 + 0x200) + lVar2)) + iVar6;
      *(uint *)(*(long *)(this + 0x200) + (long)iVar3 * 4) = uVar4 & 0xfffffff;
      iVar6 = (int)uVar4 >> 0x1f;
    } while (lVar7 < *(int *)(param_1 + 0x210));
    if ((int)uVar4 < 0) {
      uVar8 = (ulong)uVar5 + lVar7;
      do {
        iVar6 = (int)uVar8;
        uVar5 = *(int *)(*(long *)(this + 0x200) + (long)iVar6 * 4) - 1;
        *(uint *)(*(long *)(this + 0x200) + (long)iVar6 * 4) = uVar5 & 0xfffffff;
        uVar8 = (ulong)(iVar6 + 1);
      } while ((int)uVar5 < 0);
    }
  }
  uVar5 = *(uint *)(this + 0x210);
  if ((int)uVar5 < 1) {
    if (uVar5 != 0) {
      return;
    }
  }
  else {
    uVar8 = (ulong)uVar5;
    do {
      if (*(int *)(*(long *)(this + 0x200) + -4 + uVar8 * 4) != 0) {
        return;
      }
      *(int *)(this + 0x210) = (int)uVar8 + -1;
      bVar1 = 1 < (long)uVar8;
      uVar8 = uVar8 - 1;
    } while (bVar1);
  }
  *(undefined4 *)(this + 0x214) = 0;
  return;
}


// ==== 004a67e0  double_conversion::Bignum::SubtractTimes  size=332

/* double_conversion::Bignum::SubtractTimes(double_conversion::Bignum const&, int) */

void __thiscall double_conversion::Bignum::SubtractTimes(Bignum *this,long param_1,uint param_2)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  
  uVar11 = (ulong)param_2;
  if ((int)param_2 < 3) {
    if (0 < (int)param_2) {
      do {
        SubtractBignum(this,param_1);
        uVar7 = (int)uVar11 - 1;
        uVar11 = (ulong)uVar7;
      } while (uVar7 != 0);
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x214);
    iVar10 = *(int *)(param_1 + 0x210);
    iVar5 = *(int *)(this + 0x214);
    iVar6 = iVar4 - iVar5;
    if (iVar10 < 1) {
      uVar7 = 0;
    }
    else {
      lVar9 = 0;
      uVar7 = 0;
      do {
        iVar10 = iVar6 + (int)lVar9;
        lVar2 = lVar9 * 4;
        lVar9 = lVar9 + 1;
        uVar3 = *(uint *)(*(long *)(param_1 + 0x200) + lVar2) * uVar11 + (ulong)uVar7;
        uVar7 = *(int *)(*(long *)(this + 0x200) + (long)iVar10 * 4) - ((uint)uVar3 & 0xfffffff);
        *(uint *)(*(long *)(this + 0x200) + (long)iVar10 * 4) = uVar7 & 0xfffffff;
        iVar10 = *(int *)(param_1 + 0x210);
        uVar7 = (int)(uVar3 >> 0x1c) - ((int)uVar7 >> 0x1f);
      } while (lVar9 < iVar10);
    }
    uVar8 = *(uint *)(this + 0x210);
    if (iVar10 + iVar6 < (int)uVar8) {
      lVar9 = (long)((iVar10 + iVar4) - iVar5);
      do {
        if (uVar7 == 0) {
          return;
        }
        uVar7 = *(int *)(*(long *)(this + 0x200) + lVar9 * 4) - uVar7;
        *(uint *)(*(long *)(this + 0x200) + lVar9 * 4) = uVar7 & 0xfffffff;
        uVar8 = *(uint *)(this + 0x210);
        lVar9 = lVar9 + 1;
        uVar7 = uVar7 >> 0x1f;
      } while (lVar9 < (int)uVar8);
    }
    if ((int)uVar8 < 1) {
      if (uVar8 != 0) {
        return;
      }
    }
    else {
      uVar11 = (ulong)uVar8;
      do {
        if (*(int *)(*(long *)(this + 0x200) + -4 + uVar11 * 4) != 0) {
          return;
        }
        *(int *)(this + 0x210) = (int)uVar11 + -1;
        bVar1 = 1 < (long)uVar11;
        uVar11 = uVar11 - 1;
      } while (bVar1);
    }
    *(undefined4 *)(this + 0x214) = 0;
  }
  return;
}


// ==== 004a692c  double_conversion::Bignum::ToHexString  size=340

/* double_conversion::Bignum::ToHexString(char*, int) const */

undefined8 __thiscall
double_conversion::Bignum::ToHexString(Bignum *this,undefined2 *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  char cVar7;
  long lVar8;
  uint uVar9;
  
  iVar4 = *(int *)(this + 0x210);
  if (iVar4 == 0) {
    if (param_2 < 2) {
      return 0;
    }
    *param_1 = 0x30;
  }
  else {
    iVar6 = 0;
    for (uVar9 = *(uint *)(*(long *)(this + 0x200) + (long)(iVar4 + -1) * 4); uVar9 != 0;
        uVar9 = uVar9 >> 4) {
      iVar6 = iVar6 + 1;
    }
    iVar6 = (*(int *)(this + 0x214) + iVar4) * 7 + -7 + iVar6;
    if (param_2 <= iVar6) {
      return 0;
    }
    *(undefined1 *)((long)param_1 + (long)iVar6) = 0;
    iVar6 = iVar6 + -1;
    if (0 < *(int *)(this + 0x214)) {
      iVar4 = 0;
      do {
        puVar1 = (undefined4 *)((long)param_1 + (long)iVar6 + -6);
        *(undefined4 *)((long)puVar1 + 3) = 0x30303030;
        *puVar1 = 0x30303030;
        iVar4 = iVar4 + 1;
        iVar6 = iVar6 + -7;
      } while (iVar4 < *(int *)(this + 0x214));
    }
    if (*(int *)(this + 0x210) < 2) {
      lVar8 = (long)*(int *)(this + 0x210) + -1;
    }
    else {
      lVar5 = 0;
      do {
        iVar4 = iVar6;
        lVar8 = 0;
        uVar9 = *(uint *)(*(long *)(this + 0x200) + lVar5 * 4);
        do {
          cVar7 = '0';
          if (9 < (uVar9 & 0xf)) {
            cVar7 = '7';
          }
          *(char *)((long)param_1 + lVar8 + iVar4) = cVar7 + (char)(uVar9 & 0xf);
          lVar8 = lVar8 + -1;
          uVar9 = uVar9 >> 4;
        } while ((int)lVar8 != -7);
        lVar5 = lVar5 + 1;
        lVar8 = (long)*(int *)(this + 0x210) + -1;
        iVar6 = iVar4 + -7;
      } while (lVar5 < lVar8);
      iVar6 = iVar4 + -7;
    }
    uVar9 = *(uint *)(*(long *)(this + 0x200) + lVar8 * 4);
    if (uVar9 != 0) {
      pcVar3 = (char *)((long)param_1 + (long)iVar6);
      do {
        uVar2 = uVar9 & 0xf;
        cVar7 = '0';
        if (9 < uVar2) {
          cVar7 = '7';
        }
        uVar9 = uVar9 >> 4;
        *pcVar3 = cVar7 + (char)uVar2;
        pcVar3 = pcVar3 + -1;
      } while (uVar9 != 0);
    }
  }
  return 1;
}


// ==== 004a5814  double_conversion::Bignum::Zero  size=52

/* double_conversion::Bignum::Zero() */

void __thiscall double_conversion::Bignum::Zero(Bignum *this)

{
  long lVar1;
  
  if (0 < *(int *)(this + 0x210)) {
    lVar1 = 0;
    do {
      *(undefined4 *)(*(long *)(this + 0x200) + lVar1 * 4) = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x210));
  }
  *(undefined8 *)(this + 0x210) = 0;
  return;
}


// ==== 004a50f4  double_conversion::BignumDtoa  size=1372

/* double_conversion::BignumDtoa(double, double_conversion::BignumDtoaMode, int,
   double_conversion::Vector<char>, int*, int*) */

void __thiscall
double_conversion::BignumDtoa
          (double param_1,uint param_2,uint param_3,char *param_4,undefined8 param_5,uint *param_6,
          uint *param_7)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  Bignum *pBVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  float fVar13;
  Bignum aBStack_8d0 [536];
  Bignum aBStack_6b8 [536];
  Bignum aBStack_4a0 [536];
  Bignum aBStack_288 [536];
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  if (param_2 == 1) {
    fVar13 = (float)param_1;
    uVar10 = (uint)fVar13 & 0x7fffff;
    bVar4 = uVar10 == 0;
    bVar5 = ((uint)fVar13 & 0x7f800000) != 0;
    if (bVar5) {
      uVar10 = uVar10 | 0x800000;
    }
    uVar11 = (ulong)uVar10;
    iVar6 = -0x95;
    if (bVar5) {
      iVar6 = ((uint)fVar13 >> 0x17 & 0xff) - 0x96;
    }
    bVar5 = ((uint)fVar13 & 0x7f000000) == 0;
  }
  else {
    uVar11 = (ulong)param_1 & 0xfffffffffffff;
    bVar4 = uVar11 == 0;
    bVar5 = ((ulong)param_1 & 0x7ff0000000000000) != 0;
    if (bVar5) {
      uVar11 = uVar11 | 0x10000000000000;
    }
    iVar6 = -0x432;
    if (bVar5) {
      iVar6 = ((uint)((ulong)param_1 >> 0x34) & 0x7ff) - 0x433;
    }
    bVar5 = ((ulong)param_1 & 0x7fe0000000000000) == 0;
  }
  iVar7 = (iVar6 - (int)LZCOUNT(uVar11 & 0xfffffffffffff)) + 0xb;
  if ((uVar11 & 0x10000000000000) != 0) {
    iVar7 = iVar6;
  }
  uVar10 = (uint)(DAT_0020f908 + DAT_0020f960 * (double)(iVar7 + 0x34));
  if ((param_2 == 2) && ((int)param_3 < (int)~uVar10)) {
    *param_4 = '\0';
    *param_6 = 0;
    *param_7 = -param_3;
    goto LAB_004a5618;
  }
  uVar12 = uVar11 & 1;
  Bignum::Bignum(aBStack_288);
  Bignum::Bignum(aBStack_4a0);
  Bignum::Bignum(aBStack_6b8);
  Bignum::Bignum(aBStack_8d0);
  if (iVar6 < 0) {
    if ((int)uVar10 < 0) {
      Bignum::AssignPowerUInt16(aBStack_288,10,-uVar10);
      if (param_2 < 2) {
        Bignum::AssignBignum(aBStack_8d0,(long)aBStack_288);
        Bignum::AssignBignum(aBStack_6b8,(long)aBStack_288);
        Bignum::MultiplyByUInt64(aBStack_288,uVar11);
        Bignum::AssignUInt16(aBStack_4a0,1);
        Bignum::ShiftLeft(aBStack_4a0,-iVar6);
        Bignum::ShiftLeft(aBStack_288,1);
        pBVar9 = aBStack_4a0;
        iVar6 = 1;
        goto LAB_004a52a4;
      }
      Bignum::MultiplyByUInt64(aBStack_288,uVar11);
      Bignum::AssignUInt16(aBStack_4a0,1);
      iVar6 = -iVar6;
      pBVar9 = aBStack_4a0;
LAB_004a53d4:
      Bignum::ShiftLeft(pBVar9,iVar6);
    }
    else {
      Bignum::AssignUInt64(aBStack_288,uVar11);
      Bignum::AssignPowerUInt16(aBStack_4a0,10,uVar10);
      Bignum::ShiftLeft(aBStack_4a0,-iVar6);
      if (param_2 < 2) {
        Bignum::ShiftLeft(aBStack_4a0,1);
        Bignum::ShiftLeft(aBStack_288,1);
        Bignum::AssignUInt16(aBStack_8d0,1);
        Bignum::AssignUInt16(aBStack_6b8,1);
        goto LAB_004a5310;
      }
    }
  }
  else {
    Bignum::AssignUInt64(aBStack_288,uVar11);
    Bignum::ShiftLeft(aBStack_288,iVar6);
    Bignum::AssignPowerUInt16(aBStack_4a0,10,uVar10);
    if (param_2 < 2) {
      Bignum::ShiftLeft(aBStack_4a0,1);
      Bignum::ShiftLeft(aBStack_288,1);
      Bignum::AssignUInt16(aBStack_8d0,1);
      Bignum::ShiftLeft(aBStack_8d0,iVar6);
      Bignum::AssignUInt16(aBStack_6b8,1);
      pBVar9 = aBStack_6b8;
LAB_004a52a4:
      Bignum::ShiftLeft(pBVar9,iVar6);
LAB_004a5310:
      if (!(bool)(1 < param_2 | bVar4 & !bVar5 ^ 1U)) {
        Bignum::ShiftLeft(aBStack_4a0,1);
        Bignum::ShiftLeft(aBStack_288,1);
        pBVar9 = aBStack_8d0;
        iVar6 = 1;
        goto LAB_004a53d4;
      }
    }
  }
  iVar6 = Bignum::PlusCompare((long)aBStack_288,(long)aBStack_8d0,(long)aBStack_4a0);
  if (uVar12 == 0) {
    if (-1 < iVar6) goto LAB_004a5438;
LAB_004a53f0:
    *param_7 = uVar10;
    Bignum::MultiplyByUInt32(aBStack_288,10);
    uVar11 = Bignum::Compare((ulong)aBStack_6b8,(long)aBStack_8d0);
    Bignum::MultiplyByUInt32(aBStack_6b8,10);
    if ((int)uVar11 == 0) {
      Bignum::AssignBignum(aBStack_8d0,(long)aBStack_6b8);
    }
    else {
      Bignum::MultiplyByUInt32(aBStack_8d0,10);
    }
  }
  else {
    if (iVar6 < 1) goto LAB_004a53f0;
LAB_004a5438:
    *param_7 = uVar10 + 1;
  }
  if (param_2 < 2) {
    uVar11 = Bignum::Compare((ulong)aBStack_6b8,(long)aBStack_8d0);
    pBVar9 = aBStack_6b8;
    if ((int)uVar11 != 0) {
      pBVar9 = aBStack_8d0;
    }
    uVar1 = (uint)uVar12 ^ 1;
    uVar10 = (uint)(uVar12 == 0);
    iVar6 = -uVar10;
    *param_6 = 0;
    while( true ) {
      iVar7 = Bignum::DivideModuloIntBignum(aBStack_288,(ulong)aBStack_4a0);
      uVar2 = *param_6;
      *param_6 = uVar2 + 1;
      param_4[(int)uVar2] = (char)iVar7 + '0';
      uVar12 = Bignum::Compare((ulong)aBStack_288,(long)aBStack_6b8);
      iVar7 = (int)uVar12;
      iVar8 = Bignum::PlusCompare((long)aBStack_288,(long)pBVar9,(long)aBStack_4a0);
      if ((iVar7 < (int)uVar1) ||
         (iVar8 != iVar6 && (int)(iVar8 + uVar10) < 0 == SBORROW4(iVar8,iVar6))) break;
      Bignum::MultiplyByUInt32(aBStack_288,10);
      Bignum::MultiplyByUInt32(aBStack_6b8,10);
      if ((int)uVar11 != 0) {
        Bignum::MultiplyByUInt32(pBVar9,10);
      }
    }
    if ((iVar7 < (int)uVar1) &&
       (iVar8 != iVar6 && (int)(iVar8 + uVar10) < 0 == SBORROW4(iVar8,iVar6))) {
      iVar6 = Bignum::PlusCompare((long)aBStack_288,(long)aBStack_288,(long)aBStack_4a0);
      if (-1 < iVar6) {
        if ((iVar6 != 0) || ((param_4[(long)(int)*param_6 + -1] & 1U) != 0)) {
          param_4[(long)(int)*param_6 + -1] = param_4[(long)(int)*param_6 + -1] + 1;
        }
      }
    }
    else if ((int)uVar1 <= iVar7) {
      param_4[(long)(int)*param_6 + -1] = param_4[(long)(int)*param_6 + -1] + '\x01';
    }
  }
  else if (param_2 == 2) {
    uVar10 = -*param_7;
    if ((int)param_3 < (int)uVar10) {
      *param_7 = -param_3;
    }
    else {
      if (uVar10 != param_3) {
        param_3 = *param_7 + param_3;
        goto LAB_004a55f8;
      }
      Bignum::MultiplyByUInt32(aBStack_4a0,10);
      iVar6 = Bignum::PlusCompare((long)aBStack_288,(long)aBStack_288,(long)aBStack_4a0);
      if (-1 < iVar6) {
        *param_4 = '1';
        *param_6 = 1;
        *param_7 = *param_7 + 1;
        goto LAB_004a5610;
      }
    }
    *param_6 = 0;
  }
  else {
    if (param_2 != 3) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
LAB_004a55f8:
    FUN_004a5650(param_3,(int *)param_7,aBStack_288,(ulong)aBStack_4a0,param_4,param_5,param_6);
  }
LAB_004a5610:
  param_4[(int)*param_6] = '\0';
LAB_004a5618:
  if (*(long *)(lVar3 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004a751c  double_conversion::DiyFp::Multiply  size=100

/* double_conversion::DiyFp::Multiply(double_conversion::DiyFp const&) */

void __thiscall double_conversion::DiyFp::Multiply(DiyFp *this,ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar1 = *(ulong *)this;
  uVar2 = *param_1;
  uVar3 = (uVar2 & 0xffffffff) * (uVar1 >> 0x20);
  uVar4 = (uVar2 >> 0x20) * (uVar1 & 0xffffffff);
  *(int *)(this + 8) = (int)param_1[1] + *(int *)(this + 8) + 0x40;
  *(ulong *)this =
       (uVar2 >> 0x20) * (uVar1 >> 0x20) + (uVar3 >> 0x20) + (uVar4 >> 0x20) +
       (((uVar2 & 0xffffffff) * (uVar1 & 0xffffffff) >> 0x20) + (uVar3 & 0xffffffff) +
        (uVar4 & 0xffffffff) + 0x80000000 >> 0x20);
  return;
}


// ==== 004a1b70  double_conversion::DoubleToStringConverter::CreateDecimalRepresentation  size=556

/* double_conversion::DoubleToStringConverter::CreateDecimalRepresentation(char const*, int, int,
   int, double_conversion::StringBuilder*) const */

void __thiscall
double_conversion::DoubleToStringConverter::CreateDecimalRepresentation
          (DoubleToStringConverter *this,void *param_1,int param_2,uint param_3,int param_4,
          long *param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  
  uVar4 = (ulong)param_3;
  if ((int)param_3 < 1) {
    lVar1 = param_5[2];
    *(int *)(param_5 + 2) = (int)lVar1 + 1;
    *(undefined1 *)(*param_5 + (long)(int)lVar1) = 0x30;
    if (0 < param_4) {
      lVar1 = param_5[2];
      *(int *)(param_5 + 2) = (int)lVar1 + 1;
      *(undefined1 *)(*param_5 + (long)(int)lVar1) = 0x2e;
      if ((int)param_3 < 0) {
        do {
          lVar1 = param_5[2];
          iVar3 = (int)uVar4;
          uVar4 = (ulong)(iVar3 + 1);
          *(int *)(param_5 + 2) = (int)lVar1 + 1;
          *(undefined1 *)(*param_5 + (long)(int)lVar1) = 0x30;
        } while (iVar3 != -1);
      }
      FUN_004a1b30(param_5,param_1,param_2);
      iVar3 = (param_3 - param_2) + param_4;
      if (0 < iVar3) {
        do {
          lVar1 = param_5[2];
          iVar3 = iVar3 + -1;
          *(int *)(param_5 + 2) = (int)lVar1 + 1;
          *(undefined1 *)(*param_5 + (long)(int)lVar1) = 0x30;
        } while (iVar3 != 0);
      }
    }
  }
  else {
    iVar3 = param_3 - param_2;
    if ((int)param_3 < param_2) {
      FUN_004a1b30(param_5,param_1,param_3);
      lVar1 = param_5[2];
      *(int *)(param_5 + 2) = (int)lVar1 + 1;
      *(undefined1 *)(*param_5 + (long)(int)lVar1) = 0x2e;
      FUN_004a1b30(param_5,(void *)((long)param_1 + uVar4),param_2 - param_3);
      if (0 < (int)(param_4 - (param_2 - param_3))) {
        iVar3 = (param_4 + param_3) - param_2;
        do {
          lVar1 = param_5[2];
          iVar3 = iVar3 + -1;
          *(int *)(param_5 + 2) = (int)lVar1 + 1;
          *(undefined1 *)(*param_5 + (long)(int)lVar1) = 0x30;
        } while (iVar3 != 0);
      }
    }
    else {
      FUN_004a1b30(param_5,param_1,param_2);
      if (0 < iVar3) {
        do {
          lVar1 = param_5[2];
          iVar3 = iVar3 + -1;
          *(int *)(param_5 + 2) = (int)lVar1 + 1;
          *(undefined1 *)(*param_5 + (long)(int)lVar1) = 0x30;
        } while (iVar3 != 0);
      }
      if (0 < param_4) {
        lVar1 = param_5[2];
        *(int *)(param_5 + 2) = (int)lVar1 + 1;
        *(undefined1 *)(*param_5 + (long)(int)lVar1) = 0x2e;
        iVar3 = param_4;
        do {
          lVar1 = param_5[2];
          iVar3 = iVar3 + -1;
          *(int *)(param_5 + 2) = (int)lVar1 + 1;
          *(undefined1 *)(*param_5 + (long)(int)lVar1) = 0x30;
        } while (iVar3 != 0);
      }
    }
  }
  if (param_4 == 0) {
    uVar2 = *(uint *)this;
    if ((uVar2 >> 1 & 1) != 0) {
      lVar1 = param_5[2];
      *(int *)(param_5 + 2) = (int)lVar1 + 1;
      *(undefined1 *)(*param_5 + (long)(int)lVar1) = 0x2e;
      uVar2 = *(uint *)this;
    }
    if ((uVar2 >> 2 & 1) != 0) {
      lVar1 = param_5[2];
      *(int *)(param_5 + 2) = (int)lVar1 + 1;
      *(undefined1 *)(*param_5 + (long)(int)lVar1) = 0x30;
    }
  }
  return;
}


// ==== 004a19c0  double_conversion::DoubleToStringConverter::CreateExponentialRepresentation  size=368

/* double_conversion::DoubleToStringConverter::CreateExponentialRepresentation(char const*, int,
   int, double_conversion::StringBuilder*) const */

void __thiscall
double_conversion::DoubleToStringConverter::CreateExponentialRepresentation
          (DoubleToStringConverter *this,undefined1 *param_1,int param_2,uint param_3,long *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  DoubleToStringConverter DVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_40 [4];
  byte local_3c [4];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  lVar6 = param_4[2];
  uVar2 = *param_1;
  *(int *)(param_4 + 2) = (int)lVar6 + 1;
  *(undefined1 *)(*param_4 + (long)(int)lVar6) = uVar2;
  if (param_2 + -1 != 0) {
    lVar6 = param_4[2];
    *(int *)(param_4 + 2) = (int)lVar6 + 1;
    *(undefined1 *)(*param_4 + (long)(int)lVar6) = 0x2e;
    FUN_004a1b30(param_4,param_1 + 1,param_2 + -1);
  }
  lVar6 = param_4[2];
  DVar3 = this[0x18];
  *(int *)(param_4 + 2) = (int)lVar6 + 1;
  *(DoubleToStringConverter *)(*param_4 + (long)(int)lVar6) = DVar3;
  if ((int)param_3 < 0) {
    lVar6 = param_4[2];
    param_3 = -param_3;
    *(int *)(param_4 + 2) = (int)lVar6 + 1;
    *(undefined1 *)(*param_4 + (long)(int)lVar6) = 0x2d;
  }
  else {
    if (((byte)*this & 1) != 0) {
      lVar6 = param_4[2];
      *(int *)(param_4 + 2) = (int)lVar6 + 1;
      *(undefined1 *)(*param_4 + (long)(int)lVar6) = 0x2b;
    }
    if (param_3 == 0) {
      lVar6 = param_4[2];
      *(int *)(param_4 + 2) = (int)lVar6 + 1;
      *(undefined1 *)(*param_4 + (long)(int)lVar6) = 0x30;
      goto LAB_004a1b08;
    }
  }
  lVar5 = 0;
  lVar6 = 0x500000000;
  local_3c[1] = 0;
  do {
    lVar6 = lVar6 + -0x100000000;
    local_3c[lVar5] = (char)param_3 + (char)(param_3 / 10) * -10 | 0x30;
    lVar5 = lVar5 + -1;
    bVar1 = 9 < param_3;
    param_3 = param_3 / 10;
  } while (bVar1);
  FUN_004a1b30(param_4,auStack_40 + (lVar6 >> 0x20),-(int)lVar5);
LAB_004a1b08:
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a1eec  double_conversion::DoubleToStringConverter::DoubleToAscii  size=404

/* double_conversion::DoubleToStringConverter::DoubleToAscii(double,
   double_conversion::DoubleToStringConverter::DtoaMode, int, char*, int, bool*, int*, int*) */

void double_conversion::DoubleToStringConverter::DoubleToAscii
               (double param_1,uint param_2,uint param_3,char *param_4,ulong param_5,
               undefined1 *param_6,uint *param_7,uint *param_8)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if ((long)param_1 < 0) {
    *param_6 = 1;
    param_1 = -param_1;
  }
  else {
    *param_6 = 0;
  }
  if ((param_2 == 3) && (param_3 == 0)) {
    *param_4 = '\0';
    *param_7 = 0;
    return;
  }
  if (param_1 == 0.0) {
    param_4[0] = '0';
    param_4[1] = '\0';
    *param_7 = 1;
    *param_8 = 1;
    return;
  }
  if (3 < param_2) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar3 = param_5 & 0xffffffff;
  switch(param_2) {
  case 0:
    uVar2 = FastDtoa(param_1,0,0,param_4,uVar3,param_7,(int *)param_8);
    uVar1 = 0;
    break;
  case 1:
    uVar1 = 1;
    uVar2 = FastDtoa(param_1,1,0,param_4,uVar3,param_7,(int *)param_8);
    break;
  case 2:
    uVar1 = FastFixedDtoa((ulong)param_1,param_3,param_4,uVar3,param_7,param_8);
    if ((uVar1 & 1) != 0) {
      return;
    }
    uVar1 = 2;
    goto LAB_004a203c;
  case 3:
    uVar2 = FastDtoa(param_1,2,param_3,param_4,uVar3,param_7,(int *)param_8);
    if ((uVar2 & 1) != 0) {
      return;
    }
    uVar1 = 3;
    goto LAB_004a203c;
  }
  if ((uVar2 & 1) != 0) {
    return;
  }
LAB_004a203c:
  BignumDtoa(param_1,uVar1,param_3,param_4,uVar3,param_7,param_8);
  param_4[(int)*param_7] = '\0';
  return;
}


// ==== 004a1884  double_conversion::DoubleToStringConverter::EcmaScriptConverter  size=128

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* double_conversion::DoubleToStringConverter::EcmaScriptConverter() */

undefined4 *
double_conversion::DoubleToStringConverter::EcmaScriptConverter
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00563fe0 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00563fe0,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    DAT_00563fb0 = 9;
    DAT_00563fb8 = "Infinity";
    DAT_00563fc0 = &DAT_00226795;
    DAT_00563fc8 = 0x65;
    uRam0000000000563fd4 = _UNK_0020f088;
    _DAT_00563fcc = _DAT_0020f080;
    __cxa_guard_release((undefined4 *)&DAT_00563fe0,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
  return &DAT_00563fb0;
}


// ==== 004a1904  double_conversion::DoubleToStringConverter::HandleSpecialValues  size=136

/* double_conversion::DoubleToStringConverter::HandleSpecialValues(double,
   double_conversion::StringBuilder*) const */

ulong __thiscall
double_conversion::DoubleToStringConverter::HandleSpecialValues
          (double param_1,DoubleToStringConverter *this,long *param_3)

{
  long lVar1;
  char *pcVar2;
  
  if (ABS(param_1) == INFINITY) {
    pcVar2 = *(char **)(this + 8);
    if (pcVar2 == (char *)0x0) goto LAB_004a1980;
    if (param_1 < 0.0) {
      lVar1 = param_3[2];
      *(int *)(param_3 + 2) = (int)lVar1 + 1;
      *(undefined1 *)(*param_3 + (long)(int)lVar1) = 0x2d;
      pcVar2 = *(char **)(this + 8);
    }
  }
  else {
    pcVar2 = (char *)0x0;
    if ((((~(ulong)param_1 & 0x7ff0000000000000) != 0) || (((ulong)param_1 & 0xfffffffffffff) == 0))
       || (pcVar2 = *(char **)(this + 0x10), pcVar2 == (char *)0x0)) goto LAB_004a1980;
  }
  FUN_004a198c(param_3,pcVar2);
  pcVar2 = (char *)0x1;
LAB_004a1980:
  return (ulong)pcVar2 & 0xffffffff;
}


// ==== 004a21cc  double_conversion::DoubleToStringConverter::ToExponential  size=380

/* double_conversion::DoubleToStringConverter::ToExponential(double, int,
   double_conversion::StringBuilder*) const */

ulong __thiscall
double_conversion::DoubleToStringConverter::ToExponential
          (double param_1,DoubleToStringConverter *this,int param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  uint local_e0;
  char local_dc [4];
  uint local_d8;
  char acStack_d4 [124];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((~(ulong)param_1 & 0x7ff0000000000000) == 0) {
    uVar4 = HandleSpecialValues(param_1,this,param_4);
    if (*(long *)(lVar2 + 0x28) != local_58) {
LAB_004a2344:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar4 = (ulong)((uint)uVar4 & 1);
  }
  else {
    uVar1 = param_3 + 1;
    if (uVar1 < 0x7a) {
      if (param_3 == -1) {
        DoubleToAscii(param_1,0,0,acStack_d4,0x7a,local_dc,&local_e0,&local_d8);
        uVar1 = local_e0;
      }
      else {
        DoubleToAscii(param_1,3,uVar1,acStack_d4,0x7a,local_dc,&local_e0,&local_d8);
        if ((int)local_e0 <= param_3) {
          memset(acStack_d4 + (int)local_e0,0x30,(ulong)(param_3 - local_e0) + 1);
        }
      }
      local_e0 = uVar1;
      if ((local_dc[0] != '\0') && (param_1 != 0.0 || ((byte)*this & 8) == 0)) {
        lVar3 = param_4[2];
        *(int *)(param_4 + 2) = (int)lVar3 + 1;
        *(undefined1 *)(*param_4 + (long)(int)lVar3) = 0x2d;
      }
      CreateExponentialRepresentation(this,acStack_d4,local_e0,local_d8 - 1,param_4);
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_004a2344;
  }
  return uVar4;
}


// ==== 004a2080  double_conversion::DoubleToStringConverter::ToFixed  size=332

/* double_conversion::DoubleToStringConverter::ToFixed(double, int,
   double_conversion::StringBuilder*) const */

ulong __thiscall
double_conversion::DoubleToStringConverter::ToFixed
          (double param_1,DoubleToStringConverter *this,uint param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  uint local_d0;
  char local_cc [4];
  uint local_c8;
  char acStack_c4 [124];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((~(ulong)param_1 & 0x7ff0000000000000) == 0) {
    uVar3 = HandleSpecialValues(param_1,this,param_4);
    if (*(long *)(lVar1 + 0x28) != local_48) {
LAB_004a21c8:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar3 = (ulong)((uint)uVar3 & 1);
  }
  else {
    if ((int)param_3 < 0x3d) {
      uVar3 = 0;
      if ((param_1 < DAT_0020f958) && (DAT_0020f820 < param_1)) {
        DoubleToAscii(param_1,2,param_3,acStack_c4,0x79,local_cc,&local_d0,&local_c8);
        if ((local_cc[0] != '\0') && (param_1 != 0.0 || ((byte)*this & 8) == 0)) {
          lVar2 = param_4[2];
          *(int *)(param_4 + 2) = (int)lVar2 + 1;
          *(undefined1 *)(*param_4 + (long)(int)lVar2) = 0x2d;
        }
        CreateDecimalRepresentation(this,acStack_c4,local_d0,local_c8,param_3,param_4);
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 0;
    }
    if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_004a21c8;
  }
  return uVar3;
}


// ==== 004a2348  double_conversion::DoubleToStringConverter::ToPrecision  size=428

/* double_conversion::DoubleToStringConverter::ToPrecision(double, int,
   double_conversion::StringBuilder*) const */

ulong __thiscall
double_conversion::DoubleToStringConverter::ToPrecision
          (double param_1,DoubleToStringConverter *this,uint param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  uint local_e0;
  char local_dc [4];
  uint local_d8;
  char acStack_d4 [124];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((~(ulong)param_1 & 0x7ff0000000000000) == 0) {
    uVar3 = HandleSpecialValues(param_1,this,param_4);
    if (*(long *)(lVar1 + 0x28) != local_58) {
LAB_004a24f0:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar3 = (ulong)((uint)uVar3 & 1);
  }
  else {
    if (param_3 - 1 < 0x78) {
      DoubleToAscii(param_1,3,param_3,acStack_d4,0x79,local_dc,&local_e0,&local_d8);
      if ((local_dc[0] != '\0') && (param_1 != 0.0 || ((byte)*this & 8) == 0)) {
        lVar2 = param_4[2];
        *(int *)(param_4 + 2) = (int)lVar2 + 1;
        *(undefined1 *)(*param_4 + (long)(int)lVar2) = 0x2d;
      }
      if ((*(int *)(this + 0x24) < (int)(1 - local_d8)) ||
         (*(int *)(this + 0x28) < (int)((local_d8 - param_3) + (*(uint *)this >> 2 & 1)))) {
        if ((int)local_e0 < (int)param_3) {
          memset(acStack_d4 + (int)local_e0,0x30,(ulong)((param_3 - 1) - local_e0) + 1);
        }
        CreateExponentialRepresentation(this,acStack_d4,param_3,local_d8 - 1,param_4);
      }
      else {
        CreateDecimalRepresentation
                  (this,acStack_d4,local_e0,local_d8,
                   param_3 - local_d8 & ((int)(param_3 - local_d8) >> 0x1f ^ 0xffffffffU),param_4);
      }
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_004a24f0;
  }
  return uVar3;
}


// ==== 004a1d9c  double_conversion::DoubleToStringConverter::ToShortestIeeeNumber  size=336

/* double_conversion::DoubleToStringConverter::ToShortestIeeeNumber(double,
   double_conversion::StringBuilder*, double_conversion::DoubleToStringConverter::DtoaMode) const */

uint __thiscall
double_conversion::DoubleToStringConverter::ToShortestIeeeNumber
          (double param_1,DoubleToStringConverter *this,long *param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  uint local_58;
  char local_54 [4];
  uint local_50;
  char acStack_4c [20];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((~(ulong)param_1 & 0x7ff0000000000000) == 0) {
    uVar4 = HandleSpecialValues(param_1,this,param_3);
    if (*(long *)(lVar1 + 0x28) != local_38) {
LAB_004a1ee8:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar3 = (uint)uVar4 & 1;
  }
  else {
    DoubleToAscii(param_1,param_4,0,acStack_4c,0x12,local_54,&local_58,&local_50);
    if ((local_54[0] != '\0') && (param_1 != 0.0 || ((byte)*this & 8) == 0)) {
      lVar2 = param_3[2];
      *(int *)(param_3 + 2) = (int)lVar2 + 1;
      *(undefined1 *)(*param_3 + (long)(int)lVar2) = 0x2d;
    }
    if ((*(int *)(this + 0x1c) < (int)local_50) && ((int)local_50 <= *(int *)(this + 0x20))) {
      CreateDecimalRepresentation
                (this,acStack_4c,local_58,local_50,
                 local_58 - local_50 & ((int)(local_58 - local_50) >> 0x1f ^ 0xffffffffU),param_3);
    }
    else {
      CreateExponentialRepresentation(this,acStack_4c,local_58,local_50 - 1,param_3);
    }
    if (*(long *)(lVar1 + 0x28) != local_38) goto LAB_004a1ee8;
    uVar3 = 1;
  }
  return uVar3;
}


// ==== 004a6cec  double_conversion::FastDtoa  size=1148

/* double_conversion::FastDtoa(double, double_conversion::FastDtoaMode, int,
   double_conversion::Vector<char>, int*, int*) */

void __thiscall
double_conversion::FastDtoa
          (double param_1,uint param_2,int param_3,char *param_4,undefined8 param_5,uint *param_6,
          int *param_7)

{
  ulong uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  bool bVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  undefined1 auVar21 [16];
  int local_b4;
  ulong local_b0;
  undefined4 local_a8;
  ulong local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  double local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 local_80 [16];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_90 = param_1;
  if (param_2 < 2) {
    auVar21 = FUN_004a7168((ulong *)&local_90);
    local_90 = 0.0;
    uStack_88 = 0;
    local_a0 = 0;
    uStack_98 = 0;
    if (param_2 == 0) {
      local_80._0_8_ = param_1;
      FUN_004a71b8((ulong *)local_80,(long *)&local_90,&local_a0);
    }
    else {
      local_80._0_4_ = (float)param_1;
      FUN_004a7258((uint *)local_80,(long *)&local_90,&local_a0);
    }
    local_b0 = 0;
    local_a8 = 0;
    PowersOfTenCache::GetCachedPowerForBinaryExponentRange
              (-0x7c - auVar21._8_4_,(ulong)(-auVar21._8_4_ - 0x60),&local_b0,&local_b4);
    local_80 = auVar21;
    DiyFp::Multiply((DiyFp *)local_80,&local_b0);
    auVar21 = local_80;
    local_80._12_4_ = uStack_84;
    local_80._8_4_ = uStack_88;
    uVar4 = local_80._8_8_;
    local_80._0_8_ = auVar21._0_8_;
    uVar7 = local_80._0_8_;
    local_80._8_4_ = auVar21._8_4_;
    uVar3 = local_80._8_4_;
    local_80._0_8_ = local_90;
    local_80 = CONCAT88(uVar4,local_80._0_8_);
    DiyFp::Multiply((DiyFp *)local_80,&local_b0);
    auVar21 = local_80;
    local_80._12_4_ = uStack_94;
    local_80._8_4_ = uStack_98;
    local_80._0_8_ = auVar21._0_8_;
    uVar4 = local_80._0_8_;
    local_80._0_8_ = local_a0;
    DiyFp::Multiply((DiyFp *)local_80,&local_b0);
    uVar6 = uVar3 * 0x4d1 + 0x13911;
    lVar11 = ((long)((ulong)uVar6 << 0x20) >> 0x2c) + 1;
    uVar12 = (ulong)(uint)-uVar3;
    uVar8 = local_80._0_8_ + 1;
    uVar19 = uVar8 >> (uVar12 & 0x3f);
    uVar10 = 1L << (uVar12 & 0x3f);
    iVar16 = (int)uVar6 >> 0xc;
    uVar15 = uVar10 - 1;
    if (*(uint *)(&DAT_00259e54 + lVar11 * 4) <= (uint)uVar19) {
      iVar16 = (int)lVar11;
    }
    uVar14 = (uVar8 - uVar4) + 1;
    uVar9 = uVar8 & uVar15;
    *param_6 = 0;
    if (iVar16 < 1) {
      uVar6 = 0;
    }
    else {
      uVar18 = (ulong)*(uint *)(&DAT_00259e54 + (long)iVar16 * 4);
      uVar19 = uVar19 & 0xffffffff;
      uVar6 = 0;
      iVar20 = iVar16;
      while( true ) {
        uVar13 = 0;
        uVar17 = (uint)uVar18;
        if (uVar17 != 0) {
          uVar13 = (uint)uVar19 / uVar17;
        }
        param_4[(int)uVar6] = (char)uVar13 + '0';
        uVar19 = (ulong)((uint)uVar19 - uVar13 * uVar17);
        uVar1 = (uVar19 << (uVar12 & 0x3f)) + uVar9;
        uVar6 = *param_6 + 1;
        iVar16 = iVar20 + -1;
        *param_6 = uVar6;
        if (uVar1 < uVar14) {
          bVar5 = FUN_004a72f8((long)param_4,param_5,uVar6,uVar8 - uVar7,uVar14,uVar1,
                               uVar18 << (uVar12 & 0x3f),1);
          goto joined_r0x004a705c;
        }
        if (iVar20 < 2) break;
        uVar18 = uVar18 / 10;
        iVar20 = iVar16;
      }
      iVar16 = 0;
    }
    lVar11 = 1;
    do {
      lVar11 = lVar11 * 10;
      param_4[(int)uVar6] = (char)(uVar9 * 10 >> (uVar12 & 0x3f)) + '0';
      uVar9 = uVar15 & uVar9 * 10;
      uVar18 = uVar14 * 10;
      uVar19 = uVar14 * 10;
      uVar6 = *param_6 + 1;
      iVar16 = iVar16 + -1;
      *param_6 = uVar6;
      uVar14 = uVar18;
    } while (uVar19 <= uVar9);
    bVar5 = FUN_004a72f8((long)param_4,param_5,uVar6,lVar11 * (uVar8 - uVar7),uVar18,uVar9,uVar10,
                         lVar11);
joined_r0x004a705c:
    if (!bVar5) goto LAB_004a7124;
    iVar16 = iVar16 - local_b4;
LAB_004a7108:
    uVar7 = 1;
    *param_7 = *param_6 + iVar16;
    param_4[(int)*param_6] = '\0';
  }
  else {
    if (param_2 != 2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    auVar21 = FUN_004a7168((ulong *)&local_90);
    local_90 = 0.0;
    uStack_88 = 0;
    PowersOfTenCache::GetCachedPowerForBinaryExponentRange
              (-0x7c - auVar21._8_4_,(ulong)(-auVar21._8_4_ - 0x60),&local_90,(int *)&local_a0);
    local_80 = auVar21;
    DiyFp::Multiply((DiyFp *)local_80,(ulong *)&local_90);
    uVar6 = local_80._8_4_ * 0x4d1 + 0x13911;
    uVar12 = (ulong)(uint)-local_80._8_4_;
    lVar11 = ((long)((ulong)uVar6 << 0x20) >> 0x2c) + 1;
    uVar10 = 1L << (uVar12 & 0x3f);
    uVar15 = (ulong)local_80._0_8_ >> (uVar12 & 0x3f);
    uVar8 = uVar10 - 1 & local_80._0_8_;
    iVar16 = (int)uVar6 >> 0xc;
    if (*(uint *)(&DAT_00259e54 + lVar11 * 4) <= (uint)uVar15) {
      iVar16 = (int)lVar11;
    }
    uVar14 = (ulong)*(uint *)(&DAT_00259e54 + (long)iVar16 * 4);
    uVar19 = 0;
    local_80._0_4_ = iVar16;
    *param_6 = 0;
    if (0 < iVar16) {
      do {
        uVar6 = 0;
        uVar13 = (uint)uVar14;
        if (uVar13 != 0) {
          uVar6 = (uint)uVar15 / uVar13;
        }
        param_4[(int)uVar19] = (char)uVar6 + '0';
        uVar15 = (ulong)((uint)uVar15 - uVar6 * uVar13);
        param_3 = param_3 + -1;
        uVar19 = (ulong)(*param_6 + 1);
        *param_6 = *param_6 + 1;
        uVar3 = local_80._0_4_;
        local_80._0_4_ = local_80._0_4_ - 1;
        if (param_3 == 0) goto LAB_004a70d0;
        uVar14 = uVar14 / 10;
      } while (1 < (int)uVar3);
    }
    if (param_3 == 0) {
LAB_004a70d0:
      uVar8 = ((uVar15 & 0xffffffff) << (uVar12 & 0x3f)) + uVar8;
      uVar10 = uVar14 << (uVar12 & 0x3f);
      uVar15 = 1;
LAB_004a70ec:
      uVar6 = FUN_004a73d0(param_4,param_5,uVar19,uVar8,uVar10,uVar15,(int *)local_80);
      if ((uVar6 & 1) != 0) {
        iVar16 = local_80._0_4_ - (int)local_a0;
        goto LAB_004a7108;
      }
    }
    else if ((1 < uVar8) && (0 < param_3)) {
      uVar15 = 1;
      do {
        param_4[(int)uVar19] = (char)(uVar8 * 10 >> (uVar12 & 0x3f)) + '0';
        uVar15 = uVar15 * 10;
        uVar19 = (ulong)(*param_6 + 1);
        *param_6 = *param_6 + 1;
        iVar16 = param_3 + -1;
        uVar8 = uVar10 - 1 & uVar8 * 10;
        local_80._0_4_ = local_80._0_4_ - 1;
        if (param_3 < 2) break;
        param_3 = iVar16;
      } while (uVar15 < uVar8);
      if (iVar16 == 0) goto LAB_004a70ec;
    }
LAB_004a7124:
    uVar7 = 0;
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}


// ==== 004a7580  double_conversion::FastFixedDtoa  size=1056

/* double_conversion::FastFixedDtoa(double, int, double_conversion::Vector<char>, int*, int*) */

undefined4 __thiscall
double_conversion::FastFixedDtoa
          (ulong param_1,int param_2,char *param_3,undefined8 param_4,uint *param_5,uint *param_6)

{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar6;
  
  bVar2 = (param_1 & 0x7ff0000000000000) != 0;
  uVar8 = param_1 & 0xfffffffffffff;
  if (bVar2) {
    uVar8 = param_1 & 0xfffffffffffff | 0x10000000000000;
  }
  uVar7 = 0xfffffbce;
  if (bVar2) {
    uVar7 = ((uint)(param_1 >> 0x34) & 0x7ff) - 0x433;
  }
  if (0x14 < param_2) {
    return 0;
  }
  if (0x14 < (int)uVar7) {
    return 0;
  }
  *param_5 = 0;
  if ((int)uVar7 < 0xc) {
    if (-1 < (int)uVar7) {
      FUN_004a7a28(uVar8 << ((ulong)uVar7 & 0x3f),(long)param_3,param_4,(int *)param_5);
      uVar7 = *param_5;
      goto LAB_004a77fc;
    }
    if ((int)(uVar7 + 0x34) < 0 == SCARRY4(uVar7,0x34)) {
      uVar3 = uVar8 >> ((ulong)-uVar7 & 0x3f);
      uVar8 = uVar8 - (uVar3 << ((ulong)-uVar7 & 0x3f));
      if (uVar3 >> 0x20 == 0) {
        FUN_004a79a0((uint)uVar3,(long)param_3,param_4,(int *)param_5);
      }
      else {
        FUN_004a7a28(uVar3,(long)param_3,param_4,(int *)param_5);
      }
      *param_6 = *param_5;
    }
    else {
      if (uVar7 == 0xffffff7f || (int)(uVar7 + 0x81) < 0 != SCARRY4(uVar7,0x81)) {
        uVar7 = -param_2;
        *param_3 = '\0';
        *param_5 = 0;
        goto LAB_004a77fc;
      }
      *param_6 = 0;
    }
    FUN_004a7bd0(uVar8,uVar7,param_2,param_3,param_4,param_5,(int *)param_6);
  }
  else {
    if ((int)uVar7 < 0x12) {
      uVar5 = 0xb1a2bc2ec5 << ((ulong)(0x11 - uVar7) & 0x3f);
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = uVar8 / uVar5;
      }
      uVar8 = uVar8 - uVar3 * uVar5 << ((ulong)uVar7 & 0x3f);
    }
    else {
      uVar8 = uVar8 << ((ulong)(uVar7 - 0x11) & 0x3f);
      uVar3 = uVar8 / 0xb1a2bc2ec5;
      uVar8 = (uVar8 % 0xb1a2bc2ec5) * 0x20000;
    }
    FUN_004a79a0((uint)uVar3,(long)param_3,param_4,(int *)param_5);
    uVar7 = 4;
    uVar3 = uVar8 / 100000000000000;
    do {
      iVar4 = uVar7 + *param_5;
      uVar7 = uVar7 - 1;
      param_3[iVar4 + -2] = (char)uVar3 + (char)(uVar3 / 10) * -10 | 0x30;
      uVar3 = uVar3 / 10;
    } while (1 < uVar7);
    uVar7 = *param_5;
    uVar3 = (uVar8 / 10000000) % 10000000;
    *param_5 = uVar7 + 3;
    uVar8 = uVar8 % 10000000;
    param_3[(long)(int)uVar7 + 9] = (char)uVar3 + (char)(uVar3 / 10) * -10 | 0x30;
    iVar4 = 5;
    do {
      uVar7 = iVar4 + 1;
      iVar1 = iVar4 + *param_5;
      iVar4 = iVar4 + -1;
      param_3[iVar1] = (char)(uVar3 / 10) + (char)((uVar3 / 10) / 10) * -10 | 0x30;
      uVar3 = uVar3 / 10;
    } while (1 < uVar7);
    uVar7 = *param_5;
    *param_5 = uVar7 + 7;
    param_3[(long)(int)uVar7 + 0xd] = (char)uVar8 + (char)(uVar8 / 10) * -10 | 0x30;
    iVar4 = 5;
    do {
      uVar7 = iVar4 + 1;
      iVar1 = iVar4 + *param_5;
      iVar4 = iVar4 + -1;
      param_3[iVar1] = (char)(uVar8 / 10) + (char)((uVar8 / 10) / 10) * -10 | 0x30;
      uVar8 = uVar8 / 10;
    } while (1 < uVar7);
    uVar7 = *param_5 + 7;
    *param_5 = uVar7;
LAB_004a77fc:
    *param_6 = uVar7;
  }
  uVar7 = *param_5;
  uVar8 = (ulong)uVar7;
  if (0 < (int)uVar7) {
    uVar3 = uVar8;
    if (param_3[uVar8 - 1] == '0') {
      do {
        uVar3 = uVar8 - 1;
        *param_5 = (int)uVar8 - 1;
        if (uVar3 == 0 || (long)uVar8 < 1) {
          uVar7 = (int)uVar8 - 1;
          goto LAB_004a7924;
        }
        lVar9 = uVar8 - 2;
        uVar8 = uVar3;
      } while (param_3[lVar9] == '0');
      uVar7 = (uint)uVar3;
      if ((int)uVar7 < 1) goto LAB_004a7924;
      uVar8 = uVar3 & 0xffffffff;
    }
    uVar7 = (uint)uVar8;
    uVar5 = 0;
    do {
      uVar6 = uVar5;
      if (param_3[uVar5] != '0') break;
      uVar5 = uVar5 + 1;
      uVar6 = uVar8;
    } while ((uVar3 & 0xffffffff) != uVar5);
    iVar4 = (int)uVar6;
    if (iVar4 != 0) {
      if (iVar4 < (int)uVar7) {
        lVar9 = 0;
        do {
          param_3[lVar9] = param_3[lVar9 + (uVar6 & 0xffffffff)];
          uVar7 = *param_5;
          lVar9 = lVar9 + 1;
        } while (iVar4 + (int)lVar9 < (int)uVar7);
      }
      *param_5 = uVar7 - iVar4;
      *param_6 = *param_6 - iVar4;
      uVar7 = *param_5;
    }
  }
LAB_004a7924:
  param_3[(int)uVar7] = '\0';
  if (*param_5 == 0) {
    *param_6 = -param_2;
  }
  return 1;
}


// ==== 004a748c  double_conversion::PowersOfTenCache::GetCachedPowerForBinaryExponentRange  size=84

/* double_conversion::PowersOfTenCache::GetCachedPowerForBinaryExponentRange(int, int,
   double_conversion::DiyFp*, int*) */

void double_conversion::PowersOfTenCache::GetCachedPowerForBinaryExponentRange
               (int param_1,undefined8 param_2,undefined8 *param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = (int)((double)(param_1 + 0x3f) * DAT_0020f960);
  iVar2 = iVar4 + 0x15b;
  iVar4 = iVar4 + 0x162;
  if (-1 < iVar2) {
    iVar4 = iVar2;
  }
  lVar1 = (long)(iVar4 >> 3) * 0x10;
  uVar5 = *(undefined8 *)(&DAT_00259ea0 + lVar1);
  sVar3 = *(short *)(&DAT_00259ea8 + lVar1);
  *param_4 = (int)*(short *)(&DAT_00259eaa + lVar1);
  *param_3 = uVar5;
  *(int *)(param_3 + 1) = (int)sVar3;
  return;
}


// ==== 004a74e0  double_conversion::PowersOfTenCache::GetCachedPowerForDecimalExponent  size=60

/* double_conversion::PowersOfTenCache::GetCachedPowerForDecimalExponent(int,
   double_conversion::DiyFp*, int*) */

void double_conversion::PowersOfTenCache::GetCachedPowerForDecimalExponent
               (int param_1,undefined8 *param_2,int *param_3)

{
  long lVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  iVar2 = param_1 + 0x163;
  if (-1 < param_1 + 0x15c) {
    iVar2 = param_1 + 0x15c;
  }
  lVar1 = (long)(iVar2 >> 3) * 0x10;
  sVar3 = *(short *)(&DAT_00259e98 + lVar1);
  sVar4 = *(short *)(&DAT_00259e9a + lVar1);
  *param_2 = *(undefined8 *)(&DAT_00259e90 + lVar1);
  *(int *)(param_2 + 1) = (int)sVar3;
  *param_3 = (int)sVar4;
  return;
}


// ==== 004a24f4  double_conversion::StringToDoubleConverter::StringToDouble  size=12

/* double_conversion::StringToDoubleConverter::StringToDouble(char const*, int, int*) const */

void __thiscall
double_conversion::StringToDoubleConverter::StringToDouble
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3_00,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          StringToDoubleConverter *this,byte *******param_10,undefined8 param_11,int *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  StringToIeee<char_const*>
            (param_1_00,param_2,param_3_00,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,1,param_12,param_14,param_15,param_16);
  return;
}


// ==== 004a3588  double_conversion::StringToDoubleConverter::StringToDouble  size=12

/* double_conversion::StringToDoubleConverter::StringToDouble(unsigned short const*, int, int*)
   const */

void __thiscall
double_conversion::StringToDoubleConverter::StringToDouble
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3_00,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          StringToDoubleConverter *this,ushort *******param_10,undefined8 param_11,int *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  StringToIeee<unsigned_short_const*>
            (param_1_00,param_2,param_3_00,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,1,param_12,param_14,param_15,param_16);
  return;
}


// ==== 004a4814  double_conversion::StringToDoubleConverter::StringToFloat  size=32

/* double_conversion::StringToDoubleConverter::StringToFloat(char const*, int, int*) const */

void __thiscall
double_conversion::StringToDoubleConverter::StringToFloat
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3_00,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          StringToDoubleConverter *this,byte *******param_10,undefined8 param_11,int *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  StringToIeee<char_const*>
            (param_1_00,param_2,param_3_00,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,0,param_12,param_14,param_15,param_16);
  return;
}


// ==== 004a4834  double_conversion::StringToDoubleConverter::StringToFloat  size=32

/* double_conversion::StringToDoubleConverter::StringToFloat(unsigned short const*, int, int*) const
    */

void __thiscall
double_conversion::StringToDoubleConverter::StringToFloat
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3_00,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          StringToDoubleConverter *this,ushort *******param_10,undefined8 param_11,int *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  StringToIeee<unsigned_short_const*>
            (param_1_00,param_2,param_3_00,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,0,param_12,param_14,param_15,param_16);
  return;
}


// ==== 004a2500  double_conversion::StringToDoubleConverter::StringToIeee<char_const*>  size=4204

/* WARNING: Type propagation algorithm not settling */
/* double double_conversion::StringToDoubleConverter::StringToIeee<char const*>(char const*, int,
   bool, int*) const */

undefined1  [16] __thiscall
double_conversion::StringToDoubleConverter::StringToIeee<char_const*>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4_00,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          StringToDoubleConverter *this,byte *******param_10,undefined8 param_11,ulong param_12,
          int *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  long lVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  ulong uVar9;
  locale *plVar10;
  int iVar11;
  byte *************extraout_x1;
  byte *************pppppppppppppbVar12;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  int iVar13;
  int *piVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  double dVar19;
  double dVar20;
  long lVar21;
  byte *************pppppppppppppbVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  byte *pbVar26;
  ulong uVar27;
  float fVar28;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined8 uVar31;
  int local_3b0;
  undefined1 auStack_3ac [4];
  byte *************local_3a8;
  byte *************local_3a0;
  byte *************local_398;
  byte *************local_390 [98];
  long local_80;
  
  lVar4 = tpidr_el0;
  local_80 = *(long *)(lVar4 + 0x28);
  iVar13 = (int)param_11;
  pppppppppppppbVar12 = (byte *************)((long)param_10 + (long)iVar13);
  *param_13 = 0;
  local_3a0 = (byte *************)param_10;
  local_3a8 = pppppppppppppbVar12;
  if (iVar13 == 0) {
LAB_004a2618:
    dVar20 = *(double *)(this + 8);
    uVar31 = 0;
    goto LAB_004a2f7c;
  }
  uVar2 = *(uint *)this;
  uVar15 = uVar2 >> 4 & 1;
  if (((uVar2 >> 3 & 1) != 0) || (uVar15 != 0)) {
    do {
      bVar5 = *(byte *)local_3a0;
      lVar18 = 0;
      while ((&DAT_00259df4)[lVar18] != bVar5) {
        lVar18 = lVar18 + 1;
        if (lVar18 == 6) {
          if (((uVar2 >> 3 & 1) != 0) ||
             (pppppppppppppbVar22 = local_3a0, local_3a0 == (byte *************)param_10))
          goto LAB_004a256c;
          goto LAB_004a2f78;
        }
      }
      local_3a0 = (byte *************)((long)local_3a0 + 1);
    } while (local_3a0 != pppppppppppppbVar12);
    *param_13 = iVar13;
    goto LAB_004a2618;
  }
  bVar5 = *(byte *)param_10;
LAB_004a256c:
  if ((bVar5 == 0x2d) || (bVar5 == 0x2b)) {
    pppppppppppppbVar22 = (byte *************)((long)local_3a0 + 1);
    uVar24 = (uint)(bVar5 == 0x2d);
    if (pppppppppppppbVar22 != pppppppppppppbVar12) {
      lVar18 = 1;
      do {
        lVar21 = 0;
        while ((&DAT_00259df4)[lVar21] != *(byte *)((long)local_3a0 + lVar18)) {
          lVar21 = lVar21 + 1;
          if (lVar21 == 6) {
            if (((uVar2 >> 5 & 1) == 0) && (lVar18 != 1)) goto LAB_004a2f78;
            local_3a0 = (byte *************)((long)local_3a0 + lVar18);
            goto LAB_004a264c;
          }
        }
        lVar18 = lVar18 + 1;
      } while ((byte *************)((long)local_3a0 + lVar18) != pppppppppppppbVar12);
    }
    goto LAB_004a2f78;
  }
  uVar24 = 0;
LAB_004a264c:
  pbVar26 = *(byte **)(this + 0x18);
  iVar13 = (int)param_10;
  uVar9 = param_12;
  piVar14 = param_13;
  if (pbVar26 == (byte *)0x0) {
    pbVar26 = *(byte **)(this + 0x20);
    if (pbVar26 == (byte *)0x0) goto LAB_004a27a4;
    bVar5 = *(byte *)local_3a0;
    if ((uVar2 >> 6 & 1) != 0) {
LAB_004a2730:
      if ((DAT_00563ff0 & 1) == 0) {
        uVar17 = __cxa_guard_acquire((char *)&DAT_00563ff0,pppppppppppppbVar12,param_11,uVar9,
                                     piVar14,param_14,param_15,param_16);
        if (uVar17 != 0) {
                    /* try { // try from 004a3540 to 004a354f has its CatchHandler @ 004a356c */
          plVar10 = (locale *)
                    std::__ndk1::locale::classic
                              (extraout_q0_03,param_2,param_3,param_4_00,param_5,param_6,param_7,
                               param_8,(ulong)uVar17,extraout_x1_01,param_11,uVar9,piVar14,param_14,
                               param_15,param_16);
          auVar29 = std::__ndk1::locale::use_facet
                              (extraout_q0_04,param_2,param_3,param_4_00,param_5,param_6,param_7,
                               param_8,plVar10,(id *)PTR_id_00523140,param_11,uVar9,piVar14,param_14
                               ,param_15,param_16);
          DAT_00563fe8 = auVar29._0_8_;
          __cxa_guard_release((undefined4 *)&DAT_00563ff0,auVar29._8_8_,param_11,uVar9,piVar14,
                              param_14,param_15,param_16);
        }
      }
      bVar5 = (**(code **)(*DAT_00563fe8 + 0x28))(DAT_00563fe8,bVar5);
      if (*pbVar26 == bVar5) {
        pbVar26 = *(byte **)(this + 0x20);
        param_1_00 = extraout_q0_00;
        goto LAB_004a276c;
      }
      goto LAB_004a27a4;
    }
LAB_004a270c:
    if (*pbVar26 != bVar5) goto LAB_004a27a4;
LAB_004a276c:
    uVar9 = FUN_004a4854(param_1_00,param_2,param_3,param_4_00,param_5,param_6,param_7,param_8,
                         (long *)&local_3a0,(char *)local_3a8,(long)pbVar26,(ulong)(uVar2 >> 6 & 1),
                         piVar14,param_14,param_15,param_16);
    pppppppppppppbVar22 = local_3a0;
    if (((uVar9 & 1) == 0) || ((uVar15 == 0 && (uVar2 & 4) == 0 && (local_3a0 != local_3a8))))
    goto LAB_004a2f78;
    pppppppppppppbVar12 = local_3a0;
    if ((uVar2 >> 2 & 1) == 0) {
      for (; pppppppppppppbVar12 = local_3a8, local_3a0 != local_3a8;
          local_3a0 = (byte *************)((long)local_3a0 + 1)) {
        lVar18 = 0;
        while ((&DAT_00259df4)[lVar18] != *(byte *)local_3a0) {
          lVar18 = lVar18 + 1;
          pppppppppppppbVar22 = local_3a0;
          if (lVar18 == 6) goto LAB_004a2f78;
        }
      }
    }
    iVar13 = (int)pppppppppppppbVar12 - iVar13;
    dVar19 = NAN;
    dVar20 = -NAN;
LAB_004a2acc:
    *param_13 = iVar13;
LAB_004a2d64:
    if (uVar24 == 0) {
      dVar20 = dVar19;
    }
    uVar31 = 0;
    goto LAB_004a2f7c;
  }
  bVar5 = *(byte *)local_3a0;
  if ((uVar2 >> 6 & 1) == 0) {
    if (*pbVar26 == bVar5) {
LAB_004a26c8:
      uVar9 = FUN_004a4854(param_1_00,param_2,param_3,param_4_00,param_5,param_6,param_7,param_8,
                           (long *)&local_3a0,(char *)local_3a8,(long)pbVar26,
                           (ulong)(uVar2 >> 6 & 1),piVar14,param_14,param_15,param_16);
      pppppppppppppbVar22 = local_3a0;
      if (((uVar9 & 1) != 0) && ((uVar15 != 0 || (uVar2 & 4) != 0 || (local_3a0 == local_3a8)))) {
        pppppppppppppbVar12 = local_3a0;
        if ((uVar2 >> 2 & 1) == 0) {
          for (; pppppppppppppbVar12 = local_3a8, local_3a0 != local_3a8;
              local_3a0 = (byte *************)((long)local_3a0 + 1)) {
            lVar18 = 0;
            while ((&DAT_00259df4)[lVar18] != *(byte *)local_3a0) {
              lVar18 = lVar18 + 1;
              pppppppppppppbVar22 = local_3a0;
              if (lVar18 == 6) goto LAB_004a2f78;
            }
          }
        }
        iVar13 = (int)pppppppppppppbVar12 - iVar13;
        dVar19 = INFINITY;
        dVar20 = -INFINITY;
        goto LAB_004a2acc;
      }
      goto LAB_004a2f78;
    }
    pbVar26 = *(byte **)(this + 0x20);
    if (pbVar26 != (byte *)0x0) goto LAB_004a270c;
  }
  else {
    if ((DAT_00563ff0 & 1) == 0) {
      uVar17 = __cxa_guard_acquire((char *)&DAT_00563ff0,pppppppppppppbVar12,param_11,param_12,
                                   param_13,param_14,param_15,param_16);
      if (uVar17 != 0) {
                    /* try { // try from 004a350c to 004a351b has its CatchHandler @ 004a3570 */
        plVar10 = (locale *)
                  std::__ndk1::locale::classic
                            (extraout_q0_01,param_2,param_3,param_4_00,param_5,param_6,param_7,
                             param_8,(ulong)uVar17,extraout_x1_00,param_11,uVar9,piVar14,param_14,
                             param_15,param_16);
        auVar29 = std::__ndk1::locale::use_facet
                            (extraout_q0_02,param_2,param_3,param_4_00,param_5,param_6,param_7,
                             param_8,plVar10,(id *)PTR_id_00523140,param_11,uVar9,piVar14,param_14,
                             param_15,param_16);
        DAT_00563fe8 = auVar29._0_8_;
        __cxa_guard_release((undefined4 *)&DAT_00563ff0,auVar29._8_8_,param_11,uVar9,piVar14,
                            param_14,param_15,param_16);
      }
    }
    bVar5 = (**(code **)(*DAT_00563fe8 + 0x28))(DAT_00563fe8,bVar5);
    if (*pbVar26 == bVar5) {
      pbVar26 = *(byte **)(this + 0x18);
      param_1_00 = extraout_q0;
      goto LAB_004a26c8;
    }
    pbVar26 = *(byte **)(this + 0x20);
    if (pbVar26 != (byte *)0x0) {
      bVar5 = *(byte *)local_3a0;
      pppppppppppppbVar12 = extraout_x1;
      goto LAB_004a2730;
    }
  }
LAB_004a27a4:
  bVar5 = *(byte *)local_3a0;
  uVar17 = (uint)bVar5;
  if (uVar17 == 0x30) {
    bVar6 = FUN_004a4970((long *)&local_3a0,*(ushort *)(this + 0x28),10,&local_3a8);
    pppppppppppppbVar12 = local_3a8;
    if (bVar6) {
LAB_004a27cc:
      dVar19 = 0.0;
      dVar20 = -0.0;
      *param_13 = (int)local_3a0 - iVar13;
      goto LAB_004a2d64;
    }
    if (((*(uint *)this & 0x81) == 0) || ((*(byte *)local_3a0 | 0x20) != 0x78)) {
      do {
        uVar17 = (uint)*(byte *)local_3a0;
        if (uVar17 != 0x30) {
          bVar6 = (bool)((byte)*this >> 1 & 1);
          goto LAB_004a27f8;
        }
        bVar6 = FUN_004a4970((long *)&local_3a0,*(ushort *)(this + 0x28),10,&local_3a8);
      } while (!bVar6);
      goto LAB_004a27cc;
    }
    local_3a0 = (byte *************)((long)local_3a0 + 1);
    if ((*(uint *)this >> 7 & 1) != 0) {
      uVar3 = *(ushort *)(this + 0x28);
      bVar6 = false;
      local_390[0] = local_3a8;
      local_398 = local_3a0;
      do {
        bVar5 = *(byte *)local_398;
        if (('?' < (char)bVar5) || (9 < (int)(char)bVar5 - 0x30U)) {
          uVar15 = bVar5 - 0x2e;
          if (0x38 < uVar15) goto LAB_004a2eb8;
          if ((1L << ((ulong)uVar15 & 0x3f) & 0x1f8000001f80000U) == 0) {
            if ((ulong)uVar15 != 0) goto LAB_004a2eb8;
            bVar7 = FUN_004a4970((long *)&local_398,uVar3,0x10,local_390);
            if (!bVar7) goto LAB_004a2db4;
            goto LAB_004a2ee0;
          }
        }
        bVar6 = FUN_004a4970((long *)&local_398,uVar3,0x10,local_390);
        if (bVar6) goto LAB_004a2ee0;
        bVar6 = true;
      } while( true );
    }
    pppppppppppppbVar22 = local_3a0;
    if (local_3a0 == local_3a8) goto LAB_004a2f78;
    goto LAB_004a2f04;
  }
  bVar6 = false;
LAB_004a27f8:
  if (uVar17 - 0x30 < 10) {
    uVar25 = 0;
    iVar23 = 0;
    bVar7 = false;
    local_3b0 = 0;
    do {
      if (iVar23 < 0x304) {
        *(char *)((long)local_390 + (long)(int)uVar25) = (char)uVar17;
        uVar25 = uVar25 + 1;
        iVar23 = iVar23 + 1;
        if (bVar6 == false) goto LAB_004a2838;
LAB_004a2860:
        bVar6 = (char)*(byte *)local_3a0 < '8';
      }
      else {
        local_3b0 = local_3b0 + 1;
        bVar7 = (bool)(bVar7 | uVar17 != 0x30);
        if (bVar6 != false) goto LAB_004a2860;
LAB_004a2838:
        bVar6 = false;
      }
      bVar8 = FUN_004a4970((long *)&local_3a0,*(ushort *)(this + 0x28),10,&local_3a8);
      if (bVar8) {
        iVar11 = 0;
        goto LAB_004a29d0;
      }
      uVar17 = (uint)*(byte *)local_3a0;
    } while (uVar17 - 0x30 < 10);
  }
  else {
    bVar7 = false;
    local_3b0 = 0;
    iVar23 = 0;
    uVar25 = 0;
  }
  bVar6 = (bool)(bVar6 & iVar23 != 0);
  if (uVar17 == 0x2e) {
    if (((uVar2 >> 2 & 1) != 0) || (pppppppppppppbVar22 = local_3a0, bVar6 != true)) {
      if (bVar6 != false) {
LAB_004a29d4:
        local_398 = (byte *************)local_390;
        auVar29._0_8_ = *(ulong *)(this + 0x10);
        auVar29._8_8_ = 0;
        auVar29 = FUN_004a4aa4(auVar29,(long *)&local_398,
                               (char *)((long)local_398 + (long)(int)uVar25),uVar24,
                               (uint)*(ushort *)(this + 0x28),uVar2 >> 2 & 1,(uint)param_12 & 1,
                               auStack_3ac);
        uVar31 = auVar29._8_8_;
        dVar20 = auVar29._0_8_;
        *param_13 = (int)local_3a0 - iVar13;
        goto LAB_004a2f7c;
      }
      bVar8 = FUN_004a4970((long *)&local_3a0,*(ushort *)(this + 0x28),10,&local_3a8);
      if (bVar8) {
        pppppppppppppbVar22 = local_3a0;
        if (bVar5 != 0x30 && iVar23 == 0) goto LAB_004a2f78;
        iVar11 = 0;
      }
      else {
        if ((iVar23 == 0) && (*(byte *)local_3a0 == 0x30)) {
          iVar11 = 0;
          do {
            bVar8 = FUN_004a4970((long *)&local_3a0,*(ushort *)(this + 0x28),10,&local_3a8);
            if (bVar8) {
              dVar19 = 0.0;
              dVar20 = -0.0;
              *param_13 = (int)local_3a0 - iVar13;
              goto LAB_004a2d64;
            }
            iVar11 = iVar11 + -1;
          } while (*(byte *)local_3a0 == 0x30);
        }
        else {
          iVar11 = 0;
        }
        do {
          uVar17 = (uint)*(byte *)local_3a0;
          if (9 < uVar17 - 0x30) goto LAB_004a2954;
          if (iVar23 < 0x304) {
            iVar11 = iVar11 + -1;
            *(byte *)((long)local_390 + (long)(int)uVar25) = *(byte *)local_3a0;
            uVar25 = uVar25 + 1;
            iVar23 = iVar23 + 1;
          }
          else {
            bVar7 = (bool)(bVar7 | uVar17 != 0x30);
          }
          bVar8 = FUN_004a4970((long *)&local_3a0,*(ushort *)(this + 0x28),10,&local_3a8);
        } while (!bVar8);
      }
      goto LAB_004a2d04;
    }
  }
  else {
    iVar11 = 0;
LAB_004a2954:
    pppppppppppppbVar12 = local_3a0;
    pppppppppppppbVar22 = local_3a0;
    if ((bVar5 == 0x30) || (iVar11 != 0 || iVar23 != 0)) {
      if ((uVar17 | 0x20) == 0x65) {
        if (((uVar2 >> 2 & 1) != 0) || (bVar6 != true)) {
          if (bVar6 != false) goto LAB_004a29d4;
          pppppppppppppbVar22 = (byte *************)((long)local_3a0 + 1);
          if (pppppppppppppbVar22 != local_3a8) {
            bVar5 = *(byte *)pppppppppppppbVar22;
            if ((bVar5 == 0x2d) || (bVar5 == 0x2b)) {
              pppppppppppppbVar22 = (byte *************)((long)local_3a0 + 2);
              if (pppppppppppppbVar22 == local_3a8) goto LAB_004a2d88;
            }
            else {
              bVar5 = 0x2b;
            }
            if ((pppppppppppppbVar22 != local_3a8) &&
               (uVar17 = (uint)*(byte *)pppppppppppppbVar22,
               *(byte *)pppppppppppppbVar22 - 0x30 < 10)) {
              iVar23 = 0;
              do {
                pppppppppppppbVar22 = (byte *************)((long)pppppppppppppbVar22 + 1);
                if ((iVar23 < 0x6666666) ||
                   ((iVar1 = 0x3fffffff, iVar23 == 0x6666666 && ((char)uVar17 < '4')))) {
                  iVar1 = uVar17 + iVar23 * 10 + -0x30;
                }
                iVar23 = iVar1;
              } while ((local_3a8 != pppppppppppppbVar22) &&
                      (uVar17 = (uint)*(byte *)pppppppppppppbVar22, uVar17 - 0x30 < 10));
              iVar1 = -iVar23;
              if (bVar5 != 0x2d) {
                iVar1 = iVar23;
              }
              iVar11 = iVar1 + iVar11;
              local_3a0 = pppppppppppppbVar22;
              goto LAB_004a2b8c;
            }
          }
LAB_004a2d88:
          local_3a0 = pppppppppppppbVar22;
          pppppppppppppbVar22 = local_3a0;
          local_3a0 = pppppppppppppbVar12;
          if ((uVar2 >> 2 & 1) != 0) goto LAB_004a2d04;
        }
      }
      else {
LAB_004a2b8c:
        if ((uVar15 != 0 || (uVar2 & 4) != 0) ||
           (pppppppppppppbVar22 = local_3a0, local_3a0 == local_3a8)) {
          pppppppppppppbVar12 = local_3a0;
          if ((uVar2 >> 2 & 1) == 0) {
            for (; local_3a0 != local_3a8; local_3a0 = (byte *************)((long)local_3a0 + 1)) {
              lVar18 = 0;
              while ((&DAT_00259df4)[lVar18] != *(byte *)local_3a0) {
                lVar18 = lVar18 + 1;
                pppppppppppppbVar22 = local_3a0;
                if (lVar18 == 6) goto LAB_004a2f78;
              }
              pppppppppppppbVar12 = local_3a8;
            }
          }
          if ((uVar2 >> 4 & 1) != 0) {
            while (pppppppppppppbVar12 != local_3a8) {
              lVar18 = 0;
              while ((&DAT_00259df4)[lVar18] != *(byte *)pppppppppppppbVar12) {
                lVar18 = lVar18 + 1;
                if (lVar18 == 6) goto LAB_004a29d0;
              }
              pppppppppppppbVar12 = (byte *************)((long)pppppppppppppbVar12 + 1);
              local_3a0 = pppppppppppppbVar12;
            }
          }
LAB_004a29d0:
          if (bVar6 != false) goto LAB_004a29d4;
LAB_004a2d04:
          iVar11 = iVar11 + local_3b0;
          if (bVar7) {
            *(undefined1 *)((long)local_390 + (long)(int)uVar25) = 0x31;
            uVar25 = uVar25 + 1;
            iVar11 = iVar11 + -1;
          }
          *(undefined1 *)((long)local_390 + (long)(int)uVar25) = 0;
          if ((param_12 & 1) == 0) {
            fVar28 = (float)Strtof((char *)local_390,uVar25,iVar11);
            dVar19 = (double)fVar28;
          }
          else {
            auVar29 = Strtod((char *)local_390,uVar25,iVar11);
            dVar19 = auVar29._0_8_;
          }
          dVar20 = -dVar19;
          *param_13 = (int)local_3a0 - iVar13;
          goto LAB_004a2d64;
        }
      }
    }
  }
  goto LAB_004a2f78;
LAB_004a2eb8:
  if (((bVar5 | 0x20) != 0x70) ||
     (bVar6 = FUN_004a4970((long *)&local_398,uVar3,0x10,local_390), bVar6)) {
LAB_004a2ee0:
    bVar7 = false;
  }
  else {
    bVar5 = *(byte *)local_398;
    if ((bVar5 == 0x2d) || (bVar5 == 0x2b)) {
      bVar6 = FUN_004a4970((long *)&local_398,uVar3,0x10,local_390);
      if (bVar6) {
        bVar7 = false;
        goto LAB_004a2ee4;
      }
      bVar5 = *(byte *)local_398;
    }
    bVar7 = false;
    if (((char)bVar5 < 0x3a) && (bVar7 = false, (int)(char)bVar5 - 0x30U < 10)) {
      bVar6 = FUN_004a4970((long *)&local_398,uVar3,0x10,local_390);
      if (bVar6) goto LAB_004a3454;
      do {
        bVar5 = *(byte *)local_398;
        if (bVar5 != 0x39 && 0x38 < (char)bVar5 || 9 < (int)(char)bVar5 - 0x30U) {
          bVar7 = true;
          if (((uVar2 >> 2 & 1) == 0) &&
             (pppppppppppppbVar22 = local_398, local_398 != pppppppppppppbVar12)) goto LAB_004a34bc;
          break;
        }
        bVar6 = FUN_004a4970((long *)&local_398,uVar3,0x10,local_390);
        bVar7 = true;
      } while (!bVar6);
    }
  }
  goto LAB_004a2ee4;
LAB_004a34bc:
  while( true ) {
    lVar18 = 0;
    while ((&DAT_00259df4)[lVar18] != bVar5) {
      lVar18 = lVar18 + 1;
      bVar7 = false;
      if (lVar18 == 6) goto LAB_004a2ee4;
    }
    pppppppppppppbVar22 = (byte *************)((long)pppppppppppppbVar22 + 1);
    if (pppppppppppppbVar22 == pppppppppppppbVar12) break;
    bVar5 = *(byte *)pppppppppppppbVar22;
  }
LAB_004a3454:
  bVar7 = true;
  goto LAB_004a2ee4;
LAB_004a2fd8:
  iVar11 = (int)(char)bVar5;
  uVar15 = iVar11 - 0x30;
  if (9 < uVar15) {
    if ((byte)(bVar5 + 0x9f) < 6) {
      uVar15 = iVar11 - 0x57;
      goto LAB_004a3014;
    }
    if ((byte)(bVar5 + 0xbf) < 6) {
      uVar15 = iVar11 - 0x37;
      goto LAB_004a3014;
    }
    if (!bVar6) {
LAB_004a3210:
      if (((uVar2 >> 2 & 1) == 0) && (local_3a0 != pppppppppppppbVar12)) {
        while( true ) {
          lVar18 = 0;
          while ((&DAT_00259df4)[lVar18] != bVar5) {
            lVar18 = lVar18 + 1;
            if (lVar18 == 6) goto LAB_004a2f7c;
          }
          local_3a0 = (byte *************)((long)local_3a0 + 1);
          if (local_3a0 == pppppppppppppbVar12) break;
          bVar5 = *(byte *)local_3a0;
        }
      }
      goto LAB_004a3288;
    }
    if (bVar5 != 0x2e) {
      if ((bVar5 != 0x50) && (bVar5 != 0x70)) goto LAB_004a3210;
      goto LAB_004a3290;
    }
    FUN_004a4970((long *)&local_3a0,uVar3,0x10,local_390);
    bVar7 = true;
LAB_004a3048:
    bVar5 = *(byte *)local_3a0;
    goto LAB_004a2fd8;
  }
LAB_004a3014:
  uVar9 = uVar9 * 0x10 + (ulong)uVar15;
  uVar16 = (long)uVar9 >> lVar18;
  iVar11 = iVar23 + -4;
  if (!bVar7) {
    iVar11 = iVar23;
  }
  if ((int)uVar16 == 0) {
    bVar8 = FUN_004a4970((long *)&local_3a0,uVar3,0x10,local_390);
    iVar23 = iVar11;
    if (!bVar8) goto LAB_004a3048;
    goto LAB_004a3288;
  }
  uVar27 = 1;
  if (1 < (int)uVar16) {
    do {
      uVar15 = (uint)uVar16;
      uVar16 = uVar16 >> 1 & 0x7fffffff;
      uVar27 = (ulong)((int)uVar27 + 1);
    } while (3 < uVar15);
  }
  uVar17 = (uint)uVar27;
  iVar11 = uVar17 + iVar11;
  bVar8 = FUN_004a4970((long *)&local_3a0,uVar3,0x10,local_390);
  uVar15 = 1;
  while (!bVar8) {
    if ((bVar6) && (*(byte *)local_3a0 == 0x2e)) {
      FUN_004a4970((long *)&local_3a0,uVar3,0x10,local_390);
      bVar7 = true;
    }
    bVar5 = *(byte *)local_3a0;
    if ((('?' < (char)bVar5) || (9 < (int)(char)bVar5 - 0x30U)) &&
       ((uVar25 = bVar5 - 0x41, 0x25 < uVar25 ||
        ((1L << ((ulong)uVar25 & 0x3f) & 0x3f0000003fU) == 0)))) break;
    uVar15 = uVar15 & bVar5 == 0x30;
    if (!bVar7) {
      iVar11 = iVar11 + 4;
    }
    bVar8 = FUN_004a4970((long *)&local_3a0,uVar3,0x10,local_390);
  }
  if (!bVar6 && (uVar2 & 4) == 0) {
    for (; local_3a0 != pppppppppppppbVar12; local_3a0 = (byte *************)((long)local_3a0 + 1))
    {
      lVar21 = 0;
      while ((&DAT_00259df4)[lVar21] != *(byte *)local_3a0) {
        lVar21 = lVar21 + 1;
        if (lVar21 == 6) goto LAB_004a2f7c;
      }
    }
  }
  uVar25 = (uint)uVar9 & (-1 << (ulong)(uVar17 & 0x1f) ^ 0xffffffffU);
  uVar17 = 1 << (ulong)(uVar17 - 1 & 0x1f);
  uVar9 = (long)uVar9 >> (uVar27 & 0x3f);
  if ((int)uVar17 < (int)uVar25) {
    uVar9 = uVar9 + 1;
  }
  else if (uVar25 == uVar17) {
    uVar9 = uVar9 + ((ulong)((uint)uVar9 | uVar15 ^ 0xffffffff) & 1);
  }
  uVar16 = uVar9 >> lVar18 & 1;
  iVar23 = iVar11 + (int)uVar16;
  uVar9 = (long)uVar9 >> uVar16;
LAB_004a3288:
  if (bVar6) {
LAB_004a3290:
    FUN_004a4970((long *)&local_3a0,uVar3,0x10,local_390);
    bVar6 = false;
    if (*(byte *)local_3a0 == 0x2b) {
LAB_004a32c4:
      FUN_004a4970((long *)&local_3a0,uVar3,0x10,local_390);
    }
    else if (*(byte *)local_3a0 == 0x2d) {
      bVar6 = true;
      goto LAB_004a32c4;
    }
    iVar11 = 0;
    do {
      if (9 < (int)(char)*(byte *)local_3a0 - 0x30U) break;
      iVar11 = ((int)(char)*(byte *)local_3a0 - 0x30U) + iVar11 * 10;
      bVar7 = FUN_004a4970((long *)&local_3a0,uVar3,0x10,local_390);
    } while (!bVar7);
    iVar1 = -iVar11;
    if (!bVar6) {
      iVar1 = iVar11;
    }
    iVar23 = iVar1 + iVar23;
  }
  if ((uVar9 != 0) && (iVar23 != 0)) {
    dVar19 = (double)FUN_004a4dac(uVar9,iVar23);
    dVar20 = -dVar19;
    goto LAB_004a3348;
  }
  pppppppppppppbVar12 = local_3a0;
  if (uVar24 == 0) {
LAB_004a3364:
    dVar20 = (double)(long)uVar9;
  }
  else {
    if (uVar9 != 0) {
      uVar9 = -uVar9;
      goto LAB_004a3364;
    }
    dVar20 = -0.0;
  }
  goto joined_r0x004a3368;
  while( true ) {
    bVar8 = FUN_004a4970((long *)&local_398,uVar3,0x10,local_390);
    bVar7 = false;
    bVar6 = true;
    if (bVar8) break;
LAB_004a2db4:
    bVar5 = *(byte *)local_398;
    if ((('?' < (char)bVar5) || (9 < (int)(char)bVar5 - 0x30U)) &&
       ((0x25 < bVar5 - 0x41 || ((1L << ((ulong)(bVar5 - 0x41) & 0x3f) & 0x3f0000003fU) == 0)))) {
      if (bVar6) goto LAB_004a2eb8;
      goto LAB_004a2ee0;
    }
  }
LAB_004a2ee4:
  pppppppppppppbVar22 = local_3a0;
  if (local_3a0 == local_3a8) {
LAB_004a2f78:
    local_3a0 = pppppppppppppbVar22;
    dVar20 = *(double *)(this + 0x10);
    uVar31 = 0;
  }
  else {
    if (bVar7) {
      bVar6 = true;
    }
    else {
LAB_004a2f04:
      bVar5 = *(byte *)local_3a0;
      if ((('?' < (char)bVar5) || (9 < (int)(char)bVar5 - 0x30U)) &&
         ((pppppppppppppbVar22 = local_3a0, 0x25 < bVar5 - 0x41 ||
          ((1L << ((ulong)(bVar5 - 0x41) & 0x3f) & 0x3f0000003fU) == 0)))) goto LAB_004a2f78;
      bVar6 = false;
    }
    pppppppppppppbVar12 = local_3a8;
    uVar3 = *(ushort *)(this + 0x28);
    dVar20 = *(double *)(this + 0x10);
    uVar31 = 0;
    local_390[0] = local_3a8;
    do {
      bVar5 = *(byte *)local_3a0;
      if (bVar5 != 0x30) {
        bVar7 = false;
        iVar23 = 0;
        uVar9 = 0;
        lVar18 = 0x35;
        if ((param_12 & 1) == 0) {
          lVar18 = 0x18;
        }
        goto LAB_004a2fd8;
      }
      bVar7 = FUN_004a4970((long *)&local_3a0,uVar3,0x10,local_390);
    } while (!bVar7);
    dVar19 = 0.0;
    dVar20 = -0.0;
LAB_004a3348:
    pppppppppppppbVar12 = local_3a0;
    if (uVar24 == 0) {
      dVar20 = dVar19;
    }
joined_r0x004a3368:
    local_3a0 = pppppppppppppbVar12;
    if ((uVar2 >> 4 & 1) != 0) {
      for (; pppppppppppppbVar12 = local_3a8, local_3a0 != local_3a8;
          local_3a0 = (byte *************)((long)local_3a0 + 1)) {
        lVar18 = 0;
        while ((&DAT_00259df4)[lVar18] != *(byte *)local_3a0) {
          lVar18 = lVar18 + 1;
          pppppppppppppbVar12 = local_3a0;
          if (lVar18 == 6) goto LAB_004a33bc;
        }
      }
    }
LAB_004a33bc:
    uVar31 = 0;
    *param_13 = (int)pppppppppppppbVar12 - iVar13;
  }
LAB_004a2f7c:
  if (*(long *)(lVar4 + 0x28) == local_80) {
    auVar30._8_8_ = uVar31;
    auVar30._0_8_ = dVar20;
    return auVar30;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a3594  double_conversion::StringToDoubleConverter::StringToIeee<unsigned_short_const*>  size=4708

/* WARNING: Type propagation algorithm not settling */
/* double double_conversion::StringToDoubleConverter::StringToIeee<unsigned short const*>(unsigned
   short const*, int, bool, int*) const */

undefined1  [16] __thiscall
double_conversion::StringToDoubleConverter::StringToIeee<unsigned_short_const*>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4_00,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          StringToDoubleConverter *this,ushort *******param_10,undefined8 param_11,ulong param_12,
          int *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  ulong uVar8;
  locale *plVar9;
  int iVar10;
  ushort *************extraout_x1;
  ushort *************pppppppppppppuVar11;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  int iVar12;
  int *piVar13;
  ushort uVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  double dVar18;
  double dVar19;
  uint uVar20;
  long lVar21;
  ushort *************pppppppppppppuVar22;
  uint uVar23;
  ushort uVar24;
  uint uVar25;
  char *pcVar26;
  ulong uVar27;
  float fVar28;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined8 uVar31;
  int local_3b0;
  undefined1 auStack_3ac [4];
  ushort *************local_3a8;
  ushort *************local_3a0;
  ushort *************local_398;
  ushort *************local_390 [98];
  long local_80;
  
  lVar3 = tpidr_el0;
  local_80 = *(long *)(lVar3 + 0x28);
  iVar12 = (int)param_11;
  pppppppppppppuVar11 = (ushort *************)((long)param_10 + (long)iVar12 * 2);
  *param_13 = 0;
  local_3a0 = (ushort *************)param_10;
  local_3a8 = pppppppppppppuVar11;
  if (iVar12 != 0) {
    uVar2 = *(uint *)this;
    uVar20 = uVar2 >> 4 & 1;
    if (((uVar2 >> 3 & 1) == 0) && (uVar20 == 0)) {
      uVar24 = *(ushort *)param_10;
      goto LAB_004a3600;
    }
    do {
      uVar24 = *(ushort *)local_3a0;
      if (uVar24 < 0x80) {
        lVar17 = 0;
        while ((int)(char)(&DAT_00259df4)[lVar17] != (uint)uVar24) {
          lVar17 = lVar17 + 1;
          if (lVar17 == 6) goto LAB_004a3714;
        }
      }
      else {
        lVar17 = 0;
        while (*(ushort *)((long)&DAT_00259dfa + lVar17) != uVar24) {
          lVar17 = lVar17 + 2;
          if (lVar17 == 0x28) goto LAB_004a3714;
        }
      }
      local_3a0 = (ushort *************)((long)local_3a0 + 2);
    } while (local_3a0 != pppppppppppppuVar11);
    *param_13 = iVar12;
  }
  dVar19 = *(double *)(this + 8);
  uVar31 = 0;
  goto LAB_004a4134;
LAB_004a3714:
  if (((uVar2 >> 3 & 1) != 0) ||
     (pppppppppppppuVar22 = local_3a0, local_3a0 == (ushort *************)param_10)) {
LAB_004a3600:
    if ((uVar24 != 0x2d) && (uVar24 != 0x2b)) {
      uVar23 = 0;
      goto LAB_004a3740;
    }
    pppppppppppppuVar22 = (ushort *************)((long)local_3a0 + 2);
    uVar23 = (uint)(uVar24 == 0x2d);
    if (pppppppppppppuVar22 != pppppppppppppuVar11) {
      lVar17 = 1;
      do {
        uVar24 = *(ushort *)((long)local_3a0 + lVar17 * 2);
        if (uVar24 < 0x80) {
          lVar21 = 0;
          while ((int)(char)(&DAT_00259df4)[lVar21] != (uint)uVar24) {
            lVar21 = lVar21 + 1;
            if (lVar21 == 6) goto LAB_004a3724;
          }
        }
        else {
          lVar21 = 0;
          while (*(ushort *)((long)&DAT_00259dfa + lVar21) != uVar24) {
            lVar21 = lVar21 + 2;
            if (lVar21 == 0x28) goto LAB_004a3724;
          }
        }
        lVar17 = lVar17 + 1;
      } while ((ushort *************)((long)local_3a0 + lVar17 * 2) != pppppppppppppuVar11);
    }
  }
  goto LAB_004a4130;
LAB_004a3724:
  if (((uVar2 >> 5 & 1) == 0) && (lVar17 != 1)) goto LAB_004a4130;
  local_3a0 = (ushort *************)((long)local_3a0 + lVar17 * 2);
LAB_004a3740:
  pcVar26 = *(char **)(this + 0x18);
  uVar8 = param_12;
  piVar13 = param_13;
  if (pcVar26 == (char *)0x0) {
    pcVar26 = *(char **)(this + 0x20);
    if (pcVar26 == (char *)0x0) goto LAB_004a3898;
    uVar24 = (ushort)*(byte *)local_3a0;
    if ((uVar2 >> 6 & 1) != 0) {
LAB_004a3824:
      if ((DAT_00563ff0 & 1) == 0) {
        uVar16 = __cxa_guard_acquire((char *)&DAT_00563ff0,pppppppppppppuVar11,param_11,uVar8,
                                     piVar13,param_14,param_15,param_16);
        if (uVar16 != 0) {
                    /* try { // try from 004a47cc to 004a47db has its CatchHandler @ 004a47f8 */
          plVar9 = (locale *)
                   std::__ndk1::locale::classic
                             (extraout_q0_03,param_2,param_3,param_4_00,param_5,param_6,param_7,
                              param_8,(ulong)uVar16,extraout_x1_01,param_11,uVar8,piVar13,param_14,
                              param_15,param_16);
          auVar29 = std::__ndk1::locale::use_facet
                              (extraout_q0_04,param_2,param_3,param_4_00,param_5,param_6,param_7,
                               param_8,plVar9,(id *)PTR_id_00523140,param_11,uVar8,piVar13,param_14,
                               param_15,param_16);
          DAT_00563fe8 = auVar29._0_8_;
          __cxa_guard_release((undefined4 *)&DAT_00563ff0,auVar29._8_8_,param_11,uVar8,piVar13,
                              param_14,param_15,param_16);
        }
      }
      cVar4 = (**(code **)(*DAT_00563fe8 + 0x28))(DAT_00563fe8,uVar24);
      if (*pcVar26 == cVar4) {
        pcVar26 = *(char **)(this + 0x20);
        param_1_00 = extraout_q0_00;
        goto LAB_004a3860;
      }
      goto LAB_004a3898;
    }
LAB_004a3800:
    if (*pcVar26 != (char)uVar24) goto LAB_004a3898;
LAB_004a3860:
    uVar8 = FUN_004a4f04(param_1_00,param_2,param_3,param_4_00,param_5,param_6,param_7,param_8,
                         (long *)&local_3a0,(char *)local_3a8,(long)pcVar26,(ulong)(uVar2 >> 6 & 1),
                         piVar13,param_14,param_15,param_16);
    pppppppppppppuVar22 = local_3a0;
    if (((uVar8 & 1) == 0) || ((uVar20 == 0 && (uVar2 & 4) == 0 && (local_3a0 != local_3a8))))
    goto LAB_004a4130;
    pppppppppppppuVar11 = local_3a0;
    if ((uVar2 >> 2 & 1) == 0) {
      for (; pppppppppppppuVar11 = local_3a8, local_3a0 != local_3a8;
          local_3a0 = (ushort *************)((long)local_3a0 + 2)) {
        uVar24 = *(ushort *)local_3a0;
        pppppppppppppuVar22 = local_3a0;
        if (uVar24 < 0x80) {
          lVar17 = 0;
          while ((int)(char)(&DAT_00259df4)[lVar17] != (uint)uVar24) {
            lVar17 = lVar17 + 1;
            if (lVar17 == 6) goto LAB_004a4130;
          }
        }
        else {
          lVar17 = 0;
          while (*(ushort *)((long)&DAT_00259dfa + lVar17) != uVar24) {
            lVar17 = lVar17 + 2;
            if (lVar17 == 0x28) goto LAB_004a4130;
          }
        }
      }
    }
    uVar8 = (long)pppppppppppppuVar11 - (long)param_10;
    dVar18 = NAN;
    dVar19 = -NAN;
LAB_004a3c28:
    iVar12 = (int)(uVar8 >> 1);
LAB_004a3c34:
    *param_13 = iVar12;
LAB_004a3c38:
    if (uVar23 == 0) {
      dVar19 = dVar18;
    }
    uVar31 = 0;
    goto LAB_004a4134;
  }
  uVar24 = *(ushort *)local_3a0;
  if ((uVar2 >> 6 & 1) == 0) {
    if (*pcVar26 == (char)uVar24) {
LAB_004a37bc:
      uVar8 = FUN_004a4f04(param_1_00,param_2,param_3,param_4_00,param_5,param_6,param_7,param_8,
                           (long *)&local_3a0,(char *)local_3a8,(long)pcVar26,
                           (ulong)(uVar2 >> 6 & 1),piVar13,param_14,param_15,param_16);
      pppppppppppppuVar22 = local_3a0;
      if (((uVar8 & 1) != 0) && ((uVar20 != 0 || (uVar2 & 4) != 0 || (local_3a0 == local_3a8)))) {
        pppppppppppppuVar11 = local_3a0;
        if ((uVar2 >> 2 & 1) == 0) {
          for (; pppppppppppppuVar11 = local_3a8, local_3a0 != local_3a8;
              local_3a0 = (ushort *************)((long)local_3a0 + 2)) {
            uVar24 = *(ushort *)local_3a0;
            pppppppppppppuVar22 = local_3a0;
            if (uVar24 < 0x80) {
              lVar17 = 0;
              while ((int)(char)(&DAT_00259df4)[lVar17] != (uint)uVar24) {
                lVar17 = lVar17 + 1;
                if (lVar17 == 6) goto LAB_004a4130;
              }
            }
            else {
              lVar17 = 0;
              while (*(ushort *)((long)&DAT_00259dfa + lVar17) != uVar24) {
                lVar17 = lVar17 + 2;
                if (lVar17 == 0x28) goto LAB_004a4130;
              }
            }
          }
        }
        uVar8 = (long)pppppppppppppuVar11 - (long)param_10;
        dVar18 = INFINITY;
        dVar19 = -INFINITY;
        goto LAB_004a3c28;
      }
      goto LAB_004a4130;
    }
    pcVar26 = *(char **)(this + 0x20);
    if (pcVar26 != (char *)0x0) goto LAB_004a3800;
  }
  else {
    if ((DAT_00563ff0 & 1) == 0) {
      uVar16 = __cxa_guard_acquire((char *)&DAT_00563ff0,pppppppppppppuVar11,param_11,param_12,
                                   param_13,param_14,param_15,param_16);
      if (uVar16 != 0) {
                    /* try { // try from 004a4798 to 004a47a7 has its CatchHandler @ 004a47fc */
        plVar9 = (locale *)
                 std::__ndk1::locale::classic
                           (extraout_q0_01,param_2,param_3,param_4_00,param_5,param_6,param_7,
                            param_8,(ulong)uVar16,extraout_x1_00,param_11,uVar8,piVar13,param_14,
                            param_15,param_16);
        auVar29 = std::__ndk1::locale::use_facet
                            (extraout_q0_02,param_2,param_3,param_4_00,param_5,param_6,param_7,
                             param_8,plVar9,(id *)PTR_id_00523140,param_11,uVar8,piVar13,param_14,
                             param_15,param_16);
        DAT_00563fe8 = auVar29._0_8_;
        __cxa_guard_release((undefined4 *)&DAT_00563ff0,auVar29._8_8_,param_11,uVar8,piVar13,
                            param_14,param_15,param_16);
      }
    }
    cVar4 = (**(code **)(*DAT_00563fe8 + 0x28))(DAT_00563fe8,uVar24);
    if (*pcVar26 == cVar4) {
      pcVar26 = *(char **)(this + 0x18);
      param_1_00 = extraout_q0;
      goto LAB_004a37bc;
    }
    pcVar26 = *(char **)(this + 0x20);
    if (pcVar26 != (char *)0x0) {
      uVar24 = (ushort)*(byte *)local_3a0;
      pppppppppppppuVar11 = extraout_x1;
      goto LAB_004a3824;
    }
  }
LAB_004a3898:
  uVar24 = *(ushort *)local_3a0;
  uVar16 = (uint)uVar24;
  if (uVar16 != 0x30) {
    bVar5 = false;
LAB_004a38ec:
    if (uVar16 - 0x30 < 10) {
      uVar25 = 0;
      iVar12 = 0;
      bVar6 = false;
      local_3b0 = 0;
      do {
        if (iVar12 < 0x304) {
          *(char *)((long)local_390 + (long)(int)uVar25) = (char)uVar16;
          uVar25 = uVar25 + 1;
          iVar12 = iVar12 + 1;
          if (bVar5 == false) goto LAB_004a392c;
LAB_004a3954:
          bVar5 = *(ushort *)local_3a0 < 0x38;
        }
        else {
          local_3b0 = local_3b0 + 1;
          bVar6 = (bool)(bVar6 | uVar16 != 0x30);
          if (bVar5 != false) goto LAB_004a3954;
LAB_004a392c:
          bVar5 = false;
        }
        bVar7 = FUN_004a5020((long *)&local_3a0,*(ushort *)(this + 0x28),10,&local_3a8);
        if (bVar7) {
          iVar10 = 0;
          goto LAB_004a3ac8;
        }
        uVar16 = (uint)*(ushort *)local_3a0;
      } while (uVar16 - 0x30 < 10);
    }
    else {
      bVar6 = false;
      local_3b0 = 0;
      iVar12 = 0;
      uVar25 = 0;
    }
    bVar5 = (bool)(bVar5 & iVar12 != 0);
    if (uVar16 == 0x2e) {
      if (((uVar2 >> 2 & 1) != 0) || (pppppppppppppuVar22 = local_3a0, bVar5 != true)) {
        if (bVar5 != false) {
LAB_004a3acc:
          local_398 = (ushort *************)local_390;
          auVar29._0_8_ = *(ulong *)(this + 0x10);
          auVar29._8_8_ = 0;
          auVar29 = FUN_004a4aa4(auVar29,(long *)&local_398,
                                 (char *)((long)local_398 + (long)(int)uVar25),uVar23,
                                 (uint)*(ushort *)(this + 0x28),uVar2 >> 2 & 1,(uint)param_12 & 1,
                                 auStack_3ac);
          uVar31 = auVar29._8_8_;
          dVar19 = auVar29._0_8_;
          *param_13 = (int)((ulong)((long)local_3a0 - (long)param_10) >> 1);
          goto LAB_004a4134;
        }
        bVar7 = FUN_004a5020((long *)&local_3a0,*(ushort *)(this + 0x28),10,&local_3a8);
        if (bVar7) {
          pppppppppppppuVar22 = local_3a0;
          if (uVar24 != 0x30 && iVar12 == 0) goto LAB_004a4130;
          iVar10 = 0;
        }
        else {
          if ((iVar12 == 0) && (*(ushort *)local_3a0 == 0x30)) {
            iVar10 = 0;
            do {
              bVar7 = FUN_004a5020((long *)&local_3a0,*(ushort *)(this + 0x28),10,&local_3a8);
              if (bVar7) {
                dVar18 = 0.0;
                dVar19 = -0.0;
                *param_13 = (int)((ulong)((long)local_3a0 - (long)param_10) >> 1);
                goto LAB_004a3c38;
              }
              iVar10 = iVar10 + -1;
            } while (*(ushort *)local_3a0 == 0x30);
          }
          else {
            iVar10 = 0;
          }
          do {
            uVar16 = (uint)*(ushort *)local_3a0;
            if (9 < uVar16 - 0x30) goto LAB_004a3a4c;
            if (iVar12 < 0x304) {
              iVar10 = iVar10 + -1;
              *(char *)((long)local_390 + (long)(int)uVar25) = (char)*(ushort *)local_3a0;
              uVar25 = uVar25 + 1;
              iVar12 = iVar12 + 1;
            }
            else {
              bVar6 = (bool)(bVar6 | uVar16 != 0x30);
            }
            bVar7 = FUN_004a5020((long *)&local_3a0,*(ushort *)(this + 0x28),10,&local_3a8);
          } while (!bVar7);
        }
        goto LAB_004a3ec4;
      }
    }
    else {
      iVar10 = 0;
LAB_004a3a4c:
      pppppppppppppuVar11 = local_3a0;
      pppppppppppppuVar22 = local_3a0;
      if ((uVar24 == 0x30) || (iVar10 != 0 || iVar12 != 0)) {
        if ((uVar16 | 0x20) == 0x65) {
          if (((uVar2 >> 2 & 1) != 0) || (bVar5 != true)) {
            if (bVar5 != false) goto LAB_004a3acc;
            pppppppppppppuVar22 = (ushort *************)((long)local_3a0 + 2);
            if (pppppppppppppuVar22 != local_3a8) {
              uVar24 = *(ushort *)pppppppppppppuVar22;
              if ((uVar24 == 0x2d) || (uVar24 == 0x2b)) {
                pppppppppppppuVar22 = (ushort *************)((long)local_3a0 + 4);
                if (pppppppppppppuVar22 == local_3a8) goto LAB_004a3f48;
              }
              else {
                uVar24 = 0x2b;
              }
              if ((pppppppppppppuVar22 != local_3a8) &&
                 (uVar16 = (uint)*(ushort *)pppppppppppppuVar22,
                 *(ushort *)pppppppppppppuVar22 - 0x30 < 10)) {
                iVar12 = 0;
                do {
                  pppppppppppppuVar22 = (ushort *************)((long)pppppppppppppuVar22 + 2);
                  if ((iVar12 < 0x6666666) ||
                     ((iVar1 = 0x3fffffff, iVar12 == 0x6666666 && (uVar16 < 0x34)))) {
                    iVar1 = uVar16 + iVar12 * 10 + -0x30;
                  }
                  iVar12 = iVar1;
                } while ((local_3a8 != pppppppppppppuVar22) &&
                        (uVar16 = (uint)*(ushort *)pppppppppppppuVar22, uVar16 - 0x30 < 10));
                iVar1 = -iVar12;
                if ((uVar24 & 0xff) != 0x2d) {
                  iVar1 = iVar12;
                }
                iVar10 = iVar1 + iVar10;
                local_3a0 = pppppppppppppuVar22;
                goto LAB_004a3cec;
              }
            }
LAB_004a3f48:
            local_3a0 = pppppppppppppuVar22;
            pppppppppppppuVar22 = local_3a0;
            local_3a0 = pppppppppppppuVar11;
            if ((uVar2 >> 2 & 1) != 0) goto LAB_004a3ec4;
          }
          goto LAB_004a4130;
        }
LAB_004a3cec:
        if ((uVar20 == 0 && (uVar2 & 4) == 0) &&
           (pppppppppppppuVar22 = local_3a0, local_3a0 != local_3a8)) goto LAB_004a4130;
        pppppppppppppuVar11 = local_3a0;
        if ((uVar2 >> 2 & 1) == 0) {
          for (; local_3a0 != local_3a8; local_3a0 = (ushort *************)((long)local_3a0 + 2)) {
            uVar24 = *(ushort *)local_3a0;
            pppppppppppppuVar22 = local_3a0;
            if (uVar24 < 0x80) {
              lVar17 = 0;
              while ((int)(char)(&DAT_00259df4)[lVar17] != (uint)uVar24) {
                lVar17 = lVar17 + 1;
                if (lVar17 == 6) goto LAB_004a4130;
              }
            }
            else {
              lVar17 = 0;
              while (*(ushort *)((long)&DAT_00259dfa + lVar17) != uVar24) {
                lVar17 = lVar17 + 2;
                if (lVar17 == 0x28) goto LAB_004a4130;
              }
            }
            pppppppppppppuVar11 = local_3a8;
          }
        }
        if ((uVar2 >> 4 & 1) != 0) {
          while (pppppppppppppuVar11 != local_3a8) {
            uVar24 = *(ushort *)pppppppppppppuVar11;
            if (uVar24 < 0x80) {
              lVar17 = 0;
              while ((int)(char)(&DAT_00259df4)[lVar17] != (uint)uVar24) {
                lVar17 = lVar17 + 1;
                if (lVar17 == 6) goto LAB_004a3ac8;
              }
            }
            else {
              lVar17 = 0;
              while (*(ushort *)((long)&DAT_00259dfa + lVar17) != uVar24) {
                lVar17 = lVar17 + 2;
                if (lVar17 == 0x28) goto LAB_004a3ac8;
              }
            }
            pppppppppppppuVar11 = (ushort *************)((long)pppppppppppppuVar11 + 2);
            local_3a0 = pppppppppppppuVar11;
          }
        }
LAB_004a3ac8:
        if (bVar5 != false) goto LAB_004a3acc;
LAB_004a3ec4:
        iVar10 = iVar10 + local_3b0;
        if (bVar6) {
          *(undefined1 *)((long)local_390 + (long)(int)uVar25) = 0x31;
          uVar25 = uVar25 + 1;
          iVar10 = iVar10 + -1;
        }
        *(undefined1 *)((long)local_390 + (long)(int)uVar25) = 0;
        if ((param_12 & 1) == 0) {
          fVar28 = (float)Strtof((char *)local_390,uVar25,iVar10);
          dVar18 = (double)fVar28;
        }
        else {
          auVar29 = Strtod((char *)local_390,uVar25,iVar10);
          dVar18 = auVar29._0_8_;
        }
        dVar19 = -dVar18;
        *param_13 = (int)((ulong)((long)local_3a0 - (long)param_10) >> 1);
        goto LAB_004a3c38;
      }
    }
    goto LAB_004a4130;
  }
  bVar5 = FUN_004a5020((long *)&local_3a0,*(ushort *)(this + 0x28),10,&local_3a8);
  pppppppppppppuVar11 = local_3a8;
  if (bVar5) {
LAB_004a38c0:
    dVar18 = 0.0;
    dVar19 = -0.0;
    iVar12 = (int)((ulong)((long)local_3a0 - (long)param_10) >> 1);
    goto LAB_004a3c34;
  }
  if (((*(uint *)this & 0x81) == 0) || ((*(ushort *)local_3a0 | 0x20) != 0x78)) {
    do {
      uVar16 = (uint)*(ushort *)local_3a0;
      if (uVar16 != 0x30) {
        bVar5 = (bool)((byte)*this >> 1 & 1);
        goto LAB_004a38ec;
      }
      bVar5 = FUN_004a5020((long *)&local_3a0,*(ushort *)(this + 0x28),10,&local_3a8);
    } while (!bVar5);
    goto LAB_004a38c0;
  }
  local_3a0 = (ushort *************)((long)local_3a0 + 2);
  if ((*(uint *)this >> 7 & 1) != 0) {
    uVar24 = *(ushort *)(this + 0x28);
    bVar5 = false;
    local_390[0] = local_3a8;
    local_398 = local_3a0;
    do {
      uVar14 = *(ushort *)local_398;
      if ((0x3f < uVar14) || (9 < uVar14 - 0x30)) {
        uVar20 = uVar14 - 0x2e;
        if (0x38 < uVar20) goto LAB_004a4074;
        if ((1L << ((ulong)uVar20 & 0x3f) & 0x1f8000001f80000U) == 0) {
          if ((ulong)uVar20 != 0) goto LAB_004a4074;
          bVar6 = FUN_004a5020((long *)&local_398,uVar24,0x10,local_390);
          if (!bVar6) goto LAB_004a3f74;
          goto LAB_004a4098;
        }
      }
      bVar5 = FUN_004a5020((long *)&local_398,uVar24,0x10,local_390);
      if (bVar5) goto LAB_004a4098;
      bVar5 = true;
    } while( true );
  }
  pppppppppppppuVar22 = local_3a0;
  if (local_3a0 == local_3a8) goto LAB_004a4130;
  goto LAB_004a40c0;
LAB_004a4074:
  if (((uVar14 | 0x20) != 0x70) ||
     (bVar5 = FUN_004a5020((long *)&local_398,uVar24,0x10,local_390), bVar5)) {
LAB_004a4098:
    bVar6 = false;
  }
  else {
    uVar14 = *(ushort *)local_398;
    if ((uVar14 == 0x2d) || (uVar14 == 0x2b)) {
      bVar5 = FUN_004a5020((long *)&local_398,uVar24,0x10,local_390);
      if (bVar5) {
        bVar6 = false;
        goto LAB_004a409c;
      }
      uVar14 = *(ushort *)local_398;
    }
    bVar6 = false;
    if ((uVar14 < 0x3a) && (bVar6 = false, uVar14 - 0x30 < 10)) {
      bVar5 = FUN_004a5020((long *)&local_398,uVar24,0x10,local_390);
      if (bVar5) goto LAB_004a46a0;
      do {
        uVar14 = *(ushort *)local_398;
        if (0x39 < uVar14 || 9 < uVar14 - 0x30) {
          bVar6 = true;
          if (((uVar2 >> 2 & 1) == 0) &&
             (pppppppppppppuVar22 = local_398, local_398 != pppppppppppppuVar11)) goto LAB_004a4710;
          break;
        }
        bVar5 = FUN_004a5020((long *)&local_398,uVar24,0x10,local_390);
        bVar6 = true;
      } while (!bVar5);
    }
  }
  goto LAB_004a409c;
LAB_004a4710:
  while( true ) {
    uVar20 = (uint)uVar14;
    if (uVar20 < 0x80) {
      lVar17 = 0;
      while ((int)(char)(&DAT_00259df4)[lVar17] != uVar20) {
        lVar17 = lVar17 + 1;
        bVar6 = false;
        if (lVar17 == 6) goto LAB_004a409c;
      }
    }
    else {
      lVar17 = 0;
      while (*(ushort *)((long)&DAT_00259dfa + lVar17) != uVar20) {
        lVar17 = lVar17 + 2;
        bVar6 = false;
        if (lVar17 == 0x28) goto LAB_004a409c;
      }
    }
    pppppppppppppuVar22 = (ushort *************)((long)pppppppppppppuVar22 + 2);
    if (pppppppppppppuVar22 == pppppppppppppuVar11) break;
    uVar14 = *(ushort *)pppppppppppppuVar22;
  }
LAB_004a46a0:
  bVar6 = true;
  goto LAB_004a409c;
LAB_004a4190:
  uVar16 = (uint)uVar14;
  uVar20 = uVar16 - 0x30;
  if (9 < uVar20) {
    if ((uVar16 - 0x61 & 0xffff) < 6) {
      uVar20 = uVar16 - 0x57;
      goto LAB_004a41cc;
    }
    if ((uVar16 - 0x41 & 0xffff) < 6) {
      uVar20 = uVar16 - 0x37;
      goto LAB_004a41cc;
    }
    if (!bVar5) {
LAB_004a43f4:
      if (((uVar2 >> 2 & 1) == 0) && (local_3a0 != pppppppppppppuVar11)) {
        while( true ) {
          if (uVar16 < 0x80) {
            lVar17 = 0;
            while ((int)(char)(&DAT_00259df4)[lVar17] != uVar16) {
              lVar17 = lVar17 + 1;
              if (lVar17 == 6) goto LAB_004a4134;
            }
          }
          else {
            lVar17 = 0;
            while (*(ushort *)((long)&DAT_00259dfa + lVar17) != uVar16) {
              lVar17 = lVar17 + 2;
              if (lVar17 == 0x28) goto LAB_004a4134;
            }
          }
          local_3a0 = (ushort *************)((long)local_3a0 + 2);
          if (local_3a0 == pppppppppppppuVar11) break;
          uVar16 = (uint)*(ushort *)local_3a0;
        }
      }
      goto LAB_004a4498;
    }
    if (uVar16 != 0x2e) {
      if ((uVar16 != 0x50) && (uVar16 != 0x70)) goto LAB_004a43f4;
      goto LAB_004a44a0;
    }
    FUN_004a5020((long *)&local_3a0,uVar24,0x10,local_390);
    bVar6 = true;
LAB_004a4200:
    uVar14 = *(ushort *)local_3a0;
    goto LAB_004a4190;
  }
LAB_004a41cc:
  uVar8 = uVar8 * 0x10 + (ulong)uVar20;
  uVar15 = (long)uVar8 >> lVar17;
  iVar10 = iVar12 + -4;
  if (!bVar6) {
    iVar10 = iVar12;
  }
  if ((int)uVar15 == 0) {
    bVar7 = FUN_004a5020((long *)&local_3a0,uVar24,0x10,local_390);
    iVar12 = iVar10;
    if (!bVar7) goto LAB_004a4200;
    goto LAB_004a4498;
  }
  uVar27 = 1;
  if (1 < (int)uVar15) {
    do {
      uVar20 = (uint)uVar15;
      uVar15 = uVar15 >> 1 & 0x7fffffff;
      uVar27 = (ulong)((int)uVar27 + 1);
    } while (3 < uVar20);
  }
  uVar16 = (uint)uVar27;
  iVar10 = uVar16 + iVar10;
  bVar7 = FUN_004a5020((long *)&local_3a0,uVar24,0x10,local_390);
  uVar20 = 1;
  while (!bVar7) {
    if ((bVar5) && (*(ushort *)local_3a0 == 0x2e)) {
      FUN_004a5020((long *)&local_3a0,uVar24,0x10,local_390);
      bVar6 = true;
    }
    uVar25 = (uint)*(ushort *)local_3a0;
    if (((0x3f < *(ushort *)local_3a0) || (9 < uVar25 - 0x30)) &&
       ((0x25 < uVar25 - 0x41 || ((1L << ((ulong)(uVar25 - 0x41) & 0x3f) & 0x3f0000003fU) == 0))))
    break;
    uVar20 = uVar20 & uVar25 == 0x30;
    if (!bVar6) {
      iVar10 = iVar10 + 4;
    }
    bVar7 = FUN_004a5020((long *)&local_3a0,uVar24,0x10,local_390);
  }
  if (!bVar5 && (uVar2 & 4) == 0) {
    for (; local_3a0 != pppppppppppppuVar11; local_3a0 = (ushort *************)((long)local_3a0 + 2)
        ) {
      uVar14 = *(ushort *)local_3a0;
      if (uVar14 < 0x80) {
        lVar21 = 0;
        while ((int)(char)(&DAT_00259df4)[lVar21] != (uint)uVar14) {
          lVar21 = lVar21 + 1;
          if (lVar21 == 6) goto LAB_004a4134;
        }
      }
      else {
        lVar21 = 0;
        while (*(ushort *)((long)&DAT_00259dfa + lVar21) != uVar14) {
          lVar21 = lVar21 + 2;
          if (lVar21 == 0x28) goto LAB_004a4134;
        }
      }
    }
  }
  uVar25 = (uint)uVar8 & (-1 << (ulong)(uVar16 & 0x1f) ^ 0xffffffffU);
  uVar16 = 1 << (ulong)(uVar16 - 1 & 0x1f);
  uVar8 = (long)uVar8 >> (uVar27 & 0x3f);
  if ((int)uVar16 < (int)uVar25) {
    uVar8 = uVar8 + 1;
  }
  else if (uVar25 == uVar16) {
    uVar8 = uVar8 + ((ulong)((uint)uVar8 | uVar20 ^ 0xffffffff) & 1);
  }
  uVar15 = uVar8 >> lVar17 & 1;
  iVar12 = iVar10 + (int)uVar15;
  uVar8 = (long)uVar8 >> uVar15;
LAB_004a4498:
  if (bVar5) {
LAB_004a44a0:
    FUN_004a5020((long *)&local_3a0,uVar24,0x10,local_390);
    bVar5 = false;
    if (*(ushort *)local_3a0 == 0x2b) {
LAB_004a44d4:
      FUN_004a5020((long *)&local_3a0,uVar24,0x10,local_390);
    }
    else if (*(ushort *)local_3a0 == 0x2d) {
      bVar5 = true;
      goto LAB_004a44d4;
    }
    iVar10 = 0;
    do {
      if (9 < *(ushort *)local_3a0 - 0x30) break;
      iVar10 = (*(ushort *)local_3a0 - 0x30) + iVar10 * 10;
      bVar6 = FUN_004a5020((long *)&local_3a0,uVar24,0x10,local_390);
    } while (!bVar6);
    iVar1 = -iVar10;
    if (!bVar5) {
      iVar1 = iVar10;
    }
    iVar12 = iVar1 + iVar12;
  }
  if ((uVar8 != 0) && (iVar12 != 0)) {
    dVar18 = (double)FUN_004a4dac(uVar8,iVar12);
    dVar19 = -dVar18;
    goto LAB_004a4558;
  }
  pppppppppppppuVar11 = local_3a0;
  if (uVar23 == 0) {
LAB_004a4580:
    dVar19 = (double)(long)uVar8;
  }
  else {
    if (uVar8 != 0) {
      uVar8 = -uVar8;
      goto LAB_004a4580;
    }
    dVar19 = -0.0;
  }
  goto joined_r0x004a4584;
  while( true ) {
    bVar7 = FUN_004a5020((long *)&local_398,uVar24,0x10,local_390);
    bVar6 = false;
    bVar5 = true;
    if (bVar7) break;
LAB_004a3f74:
    uVar14 = *(ushort *)local_398;
    if ((0x3f < uVar14 || 9 < uVar14 - 0x30) &&
       ((0x25 < uVar14 - 0x41 || ((1L << ((ulong)(uVar14 - 0x41) & 0x3f) & 0x3f0000003fU) == 0)))) {
      if (bVar5) goto LAB_004a4074;
      goto LAB_004a4098;
    }
  }
LAB_004a409c:
  pppppppppppppuVar22 = local_3a0;
  if (local_3a0 == local_3a8) {
LAB_004a4130:
    local_3a0 = pppppppppppppuVar22;
    dVar19 = *(double *)(this + 0x10);
    uVar31 = 0;
  }
  else {
    if (bVar6) {
      bVar5 = true;
    }
    else {
LAB_004a40c0:
      uVar24 = *(ushort *)local_3a0;
      if (((0x3f < uVar24) || (9 < uVar24 - 0x30)) &&
         ((uVar20 = uVar24 - 0x41, pppppppppppppuVar22 = local_3a0, 0x25 < uVar20 ||
          ((1L << ((ulong)uVar20 & 0x3f) & 0x3f0000003fU) == 0)))) goto LAB_004a4130;
      bVar5 = false;
    }
    pppppppppppppuVar11 = local_3a8;
    uVar24 = *(ushort *)(this + 0x28);
    dVar19 = *(double *)(this + 0x10);
    uVar31 = 0;
    local_390[0] = local_3a8;
    do {
      uVar14 = *(ushort *)local_3a0;
      if (uVar14 != 0x30) {
        bVar6 = false;
        iVar12 = 0;
        uVar8 = 0;
        lVar17 = 0x35;
        if ((param_12 & 1) == 0) {
          lVar17 = 0x18;
        }
        goto LAB_004a4190;
      }
      bVar6 = FUN_004a5020((long *)&local_3a0,uVar24,0x10,local_390);
    } while (!bVar6);
    dVar18 = 0.0;
    dVar19 = -0.0;
LAB_004a4558:
    pppppppppppppuVar11 = local_3a0;
    if (uVar23 == 0) {
      dVar19 = dVar18;
    }
joined_r0x004a4584:
    local_3a0 = pppppppppppppuVar11;
    if ((uVar2 >> 4 & 1) != 0) {
      for (; pppppppppppppuVar11 = local_3a8, local_3a0 != local_3a8;
          local_3a0 = (ushort *************)((long)local_3a0 + 2)) {
        uVar24 = *(ushort *)local_3a0;
        pppppppppppppuVar11 = local_3a0;
        if (uVar24 < 0x80) {
          lVar17 = 0;
          while ((int)(char)(&DAT_00259df4)[lVar17] != (uint)uVar24) {
            lVar17 = lVar17 + 1;
            if (lVar17 == 6) goto LAB_004a4608;
          }
        }
        else {
          lVar17 = 0;
          while (*(ushort *)((long)&DAT_00259dfa + lVar17) != uVar24) {
            lVar17 = lVar17 + 2;
            if (lVar17 == 0x28) goto LAB_004a4608;
          }
        }
      }
    }
LAB_004a4608:
    uVar31 = 0;
    *param_13 = (int)((ulong)((long)pppppppppppppuVar11 - (long)param_10) >> 1);
  }
LAB_004a4134:
  if (*(long *)(lVar3 + 0x28) == local_80) {
    auVar30._8_8_ = uVar31;
    auVar30._0_8_ = dVar19;
    return auVar30;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a7e98  double_conversion::Strtod  size=348

/* double_conversion::Strtod(double_conversion::Vector<char const>, int) */

undefined1  [16] double_conversion::Strtod(char *param_1,uint param_2,int param_3)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  long lVar6;
  bool bVar7;
  int iVar8;
  double dVar9;
  undefined8 uVar10;
  double local_388;
  uint local_37c;
  long local_378;
  int local_370;
  undefined1 auStack_364 [780];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  local_378 = 0;
  local_370 = 0;
  FUN_004a7ff4(param_1,param_2,param_3,(long)auStack_364,&local_378,(int *)&local_37c);
  iVar8 = local_370;
  lVar6 = local_378;
  bVar7 = FUN_004a80c8(local_378,local_370,local_37c,&local_388);
  uVar10 = 0;
  if (bVar7) goto LAB_004a7fb0;
  uVar1 = (ulong)local_388 & 0x7ff0000000000000;
  uVar3 = ((ulong)local_388 & 0xfffffffffffff) << 1;
  if (uVar1 != 0) {
    uVar3 = ((ulong)local_388 & 0xfffffffffffff) << 1 | 0x20000000000000;
  }
  iVar2 = -0x433;
  if (uVar1 != 0) {
    iVar2 = ((uint)((ulong)local_388 >> 0x34) & 0x7ff) - 0x434;
  }
  iVar8 = FUN_004a8534(lVar6,iVar8,local_37c,uVar3 | 1,iVar2);
  if (iVar8 < 0) goto LAB_004a7fb0;
  if (iVar8 == 0) {
    uVar3 = (ulong)local_388 & 0xfffffffffffff;
    if (uVar1 != 0) {
      uVar3 = (ulong)local_388 & 0xfffffffffffff | 0x10000000000000;
    }
    if ((uVar3 & 1) == 0) goto LAB_004a7fb0;
    if (local_388 == INFINITY) {
      local_388 = INFINITY;
      uVar10 = 0;
      goto LAB_004a7fb0;
    }
    if (-1 < (long)local_388) goto LAB_004a7fa8;
joined_r0x004a7fe4:
    if (uVar3 == 0) {
      local_388 = 0.0;
      uVar10 = 0;
      goto LAB_004a7fb0;
    }
    dVar9 = (double)((long)local_388 - 1);
  }
  else {
    dVar9 = INFINITY;
    if (local_388 != INFINITY) {
      if ((long)local_388 < 0) {
        uVar3 = (ulong)local_388 & 0xfffffffffffff;
        if (uVar1 != 0) {
          uVar3 = (ulong)local_388 & 0xfffffffffffff | 0x10000000000000;
        }
        goto joined_r0x004a7fe4;
      }
LAB_004a7fa8:
      dVar9 = (double)((long)local_388 + 1);
    }
  }
  uVar10 = 0;
  local_388 = dVar9;
LAB_004a7fb0:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    auVar5._8_8_ = uVar10;
    auVar5._0_8_ = local_388;
    return auVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a8614  double_conversion::Strtof  size=736

/* double_conversion::Strtof(double_conversion::Vector<char const>, int) */

void double_conversion::Strtof(char *param_1,uint param_2,int param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  double local_388;
  uint local_37c;
  long local_378;
  int local_370;
  undefined1 auStack_364 [780];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_378 = 0;
  local_370 = 0;
  FUN_004a7ff4(param_1,param_2,param_3,(long)auStack_364,&local_378,(int *)&local_37c);
  iVar5 = local_370;
  lVar3 = local_378;
  bVar4 = FUN_004a80c8(local_378,local_370,local_37c,&local_388);
  if (DAT_0020f780 <= local_388) {
    if (DAT_0020f948 <= local_388) {
      fVar9 = INFINITY;
    }
    else {
      fVar9 = 3.4028235e+38;
    }
  }
  else {
    fVar9 = (float)local_388;
  }
  if (local_388 == (double)fVar9) goto LAB_004a884c;
  if (local_388 == INFINITY) {
    dVar10 = INFINITY;
LAB_004a8734:
    uVar6 = (ulong)local_388 & 0xfffffffffffff;
    if (((ulong)local_388 & 0x7ff0000000000000) != 0) {
      uVar6 = (ulong)local_388 & 0xfffffffffffff | 0x10000000000000;
    }
    if (uVar6 == 0) {
      local_388 = -0.0;
      goto LAB_004a8780;
    }
    lVar8 = -1;
LAB_004a8750:
    local_388 = (double)(lVar8 + (long)local_388);
    if (local_388 < DAT_0020f780) goto LAB_004a8780;
    if (DAT_0020f948 <= local_388) {
      fVar11 = INFINITY;
    }
    else {
      fVar11 = 3.4028235e+38;
    }
  }
  else {
    iVar7 = (int)((long)local_388 >> 0x3f);
    if (iVar7 < 0) {
      uVar6 = (ulong)local_388 & 0xfffffffffffff;
      if (((ulong)local_388 & 0x7ff0000000000000) != 0) {
        uVar6 = (ulong)local_388 & 0xfffffffffffff | 0x10000000000000;
      }
      dVar10 = 0.0;
      if (uVar6 != 0) {
        dVar10 = (double)((long)local_388 + -1);
      }
      if (local_388 != -INFINITY) {
        if (-1 < iVar7) goto LAB_004a8734;
        lVar8 = 1;
        goto LAB_004a8750;
      }
      local_388 = -INFINITY;
    }
    else {
      dVar10 = (double)((long)local_388 + 1);
      if (local_388 != -INFINITY) goto LAB_004a8734;
      local_388 = -INFINITY;
    }
LAB_004a8780:
    fVar11 = (float)local_388;
  }
  if (DAT_0020f780 <= dVar10) {
    if (DAT_0020f948 <= dVar10) {
      fVar12 = INFINITY;
    }
    else {
      fVar12 = 3.4028235e+38;
    }
  }
  else {
    fVar12 = (float)dVar10;
  }
  if (!bVar4) {
    if (dVar10 == INFINITY) {
LAB_004a87d8:
      fVar12 = INFINITY;
    }
    else {
      if ((long)dVar10 < 0) {
        uVar6 = (ulong)dVar10 & 0xfffffffffffff;
        if (((ulong)dVar10 & 0x7ff0000000000000) != 0) {
          uVar6 = (ulong)dVar10 & 0xfffffffffffff | 0x10000000000000;
        }
        if (uVar6 != 0) {
          lVar8 = -1;
          goto LAB_004a880c;
        }
        dVar10 = 0.0;
      }
      else {
        lVar8 = 1;
LAB_004a880c:
        dVar10 = (double)(lVar8 + (long)dVar10);
        if (DAT_0020f780 <= dVar10) {
          if (dVar10 < DAT_0020f948) {
            fVar12 = 3.4028235e+38;
            goto LAB_004a8844;
          }
          goto LAB_004a87d8;
        }
      }
      fVar12 = (float)dVar10;
    }
  }
LAB_004a8844:
  if (fVar11 != fVar12) {
    if (fVar11 == 0.0) {
      uVar6 = 0x10000000000000;
      iVar7 = -0xca;
    }
    else {
      bVar4 = ((uint)fVar11 & 0x7f800000) != 0;
      uVar1 = ((uint)fVar11 & 0x7fffff) << 1;
      if (bVar4) {
        uVar1 = ((uint)fVar11 & 0x7fffff) << 1 | 0x1000000;
      }
      uVar6 = (ulong)(uVar1 | 1);
      iVar7 = -0x96;
      if (bVar4) {
        iVar7 = ((uint)fVar11 >> 0x17 & 0xff) - 0x97;
      }
    }
    iVar5 = FUN_004a8534(lVar3,iVar5,local_37c,uVar6,iVar7);
    fVar9 = fVar11;
    if (((-1 < iVar5) && (fVar9 = fVar12, iVar5 == 0)) && (fVar9 = fVar11, ((uint)fVar11 & 1) != 0))
    {
      fVar9 = fVar12;
    }
  }
LAB_004a884c:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(fVar9);
  }
  return;
}


// ==== 0043e394  dumpsys_log::BasicDumpsysEvent::BasicDumpsysEvent  size=32

/* dumpsys_log::BasicDumpsysEvent::BasicDumpsysEvent(dumpsys_log::DumpsysEvent&) */

void __thiscall
dumpsys_log::BasicDumpsysEvent::BasicDumpsysEvent(BasicDumpsysEvent *this,long param_1)

{
  *(undefined4 *)this = *(undefined4 *)(param_1 + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  return;
}


// ==== 0043e3bc  dumpsys_log::BasicDumpsysEvent::BasicDumpsysEvent  size=16

/* dumpsys_log::BasicDumpsysEvent::BasicDumpsysEvent() */

void __thiscall dumpsys_log::BasicDumpsysEvent::BasicDumpsysEvent(BasicDumpsysEvent *this)

{
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0xffffffffffffffff;
  return;
}


// ==== 0043e3d4  dumpsys_log::BasicDumpsysEvent::getEvent  size=8

/* dumpsys_log::BasicDumpsysEvent::getEvent() const */

undefined8 __thiscall dumpsys_log::BasicDumpsysEvent::getEvent(BasicDumpsysEvent *this)

{
  return *(undefined8 *)(this + 8);
}


// ==== 0043e3cc  dumpsys_log::BasicDumpsysEvent::getService  size=8

/* dumpsys_log::BasicDumpsysEvent::getService() const */

undefined4 __thiscall dumpsys_log::BasicDumpsysEvent::getService(BasicDumpsysEvent *this)

{
  return *(undefined4 *)this;
}


// ==== 0043e3dc  dumpsys_log::BasicDumpsysEvent::getTimestamp  size=8

/* dumpsys_log::BasicDumpsysEvent::getTimestamp() const */

undefined8 __thiscall dumpsys_log::BasicDumpsysEvent::getTimestamp(BasicDumpsysEvent *this)

{
  return *(undefined8 *)(this + 0x10);
}


// ==== 0043e3b4  dumpsys_log::BasicDumpsysEvent::setTimestamp  size=8

/* dumpsys_log::BasicDumpsysEvent::setTimestamp(OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>)
    */

void __thiscall
dumpsys_log::BasicDumpsysEvent::setTimestamp(BasicDumpsysEvent *this,undefined8 param_1)

{
  *(undefined8 *)(this + 0x10) = param_1;
  return;
}


// ==== 0043e36c  dumpsys_log::DumpsysEvent::getEvent  size=8

/* dumpsys_log::DumpsysEvent::getEvent() const */

DumpsysEvent_vftable * __thiscall dumpsys_log::DumpsysEvent::getEvent(DumpsysEvent *this)

{
  return this[2].vftablePtr;
}


// ==== 0043e364  dumpsys_log::DumpsysEvent::getService  size=8

/* dumpsys_log::DumpsysEvent::getService() const */

undefined4 __thiscall dumpsys_log::DumpsysEvent::getService(DumpsysEvent *this)

{
  return *(undefined4 *)&this[1].vftablePtr;
}


// ==== 0043e38c  dumpsys_log::DumpsysEvent::getThreadId  size=8

/* dumpsys_log::DumpsysEvent::getThreadId() const */

DumpsysEvent_vftable * __thiscall dumpsys_log::DumpsysEvent::getThreadId(DumpsysEvent *this)

{
  return this[4].vftablePtr;
}


// ==== 0043e37c  dumpsys_log::DumpsysEvent::getTimestamp  size=8

/* dumpsys_log::DumpsysEvent::getTimestamp() const */

DumpsysEvent_vftable * __thiscall dumpsys_log::DumpsysEvent::getTimestamp(DumpsysEvent *this)

{
  return this[3].vftablePtr;
}


// ==== 0043e384  dumpsys_log::DumpsysEvent::setThreadId  size=8

/* dumpsys_log::DumpsysEvent::setThreadId(std::__ndk1::__thread_id) */

void __thiscall
dumpsys_log::DumpsysEvent::setThreadId(DumpsysEvent *this,DumpsysEvent_vftable *param_1)

{
  this[4].vftablePtr = param_1;
  return;
}


// ==== 0043e374  dumpsys_log::DumpsysEvent::setTimestamp  size=8

/* dumpsys_log::DumpsysEvent::setTimestamp(OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>)
    */

void __thiscall
dumpsys_log::DumpsysEvent::setTimestamp(DumpsysEvent *this,DumpsysEvent_vftable *param_1)

{
  this[3].vftablePtr = param_1;
  return;
}


// ==== 0043e360  dumpsys_log::DumpsysEvent::~DumpsysEvent  size=4

/* dumpsys_log::DumpsysEvent::~DumpsysEvent() */

void __thiscall dumpsys_log::DumpsysEvent::~DumpsysEvent(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x43e364);
  (*pcVar1)();
}


// ==== 0043e4ec  dumpsys_log::DumpsysLogger::Data::Data  size=96

/* dumpsys_log::DumpsysLogger::Data::Data(unsigned int) */

void __thiscall
dumpsys_log::DumpsysLogger::Data::Data
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,Data *this,
          ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
                    /* try { // try from 0043e514 to 0043e517 has its CatchHandler @ 0043e54c */
  std::__ndk1::
  vector<dumpsys_log::BasicDumpsysEvent,std::__ndk1::allocator<dumpsys_log::BasicDumpsysEvent>>::
  vector(ZEXT816(0),param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (vector<dumpsys_log::BasicDumpsysEvent,std::__ndk1::allocator<dumpsys_log::BasicDumpsysEvent>>
          *)(this + 0x28),param_10 & 0xffffffff,param_11,param_12,param_13,param_14,param_15,
         param_16);
  this[0x68] = (Data)0x0;
  lVar2 = *(long *)(this + 0x30) - *(long *)(this + 0x28);
  lVar1 = 0;
  if (lVar2 != 0) {
    lVar1 = *(long *)(this + 0x28);
  }
  *(long *)(this + 0x40) = lVar1;
  *(undefined8 *)(this + 0x48) = 0;
  *(long *)(this + 0x50) = (lVar2 >> 3) * -0x5555555555555555;
  *(undefined8 *)(this + 0x58) = 0;
  return;
}


// ==== 0043e430  dumpsys_log::DumpsysLogger::DumpsysLogger  size=188

/* dumpsys_log::DumpsysLogger::DumpsysLogger(unsigned int, unsigned int) */

void __thiscall
dumpsys_log::DumpsysLogger::DumpsysLogger
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          DumpsysLogger *this,undefined4 param_10,ulong param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  long lVar3;
  Data aDStack_98 [40];
  long local_70;
  long local_68;
  undefined8 uStack_60;
  undefined8 local_50;
  undefined8 local_40;
  DumpsysLogger local_30;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  *(undefined4 *)this = param_10;
  Data::Data(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aDStack_98,
             param_11 & 0xffffffff,param_11,param_12,param_13,param_14,param_15,param_16);
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent...::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
  ::__hash_table((__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent___::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
                  *)(this + 8),(undefined8 *)aDStack_98);
  *(long *)(this + 0x30) = local_70;
  lVar2 = local_68 - local_70;
  *(undefined8 *)(this + 0x40) = uStack_60;
  *(long *)(this + 0x38) = local_68;
  lVar1 = 0;
  if (lVar2 != 0) {
    lVar1 = local_70;
  }
  local_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  *(long *)(this + 0x48) = lVar1;
  *(undefined8 *)(this + 0x50) = local_50;
  *(long *)(this + 0x58) = (lVar2 >> 3) * -0x5555555555555555;
  *(undefined8 *)(this + 0x60) = local_40;
  local_50 = 0;
  *(undefined4 *)(this + 0x78) = 0;
  this[0x70] = local_30;
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent...::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
  ::~__hash_table((__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent___::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
                   *)aDStack_98);
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043e8f8  dumpsys_log::DumpsysLogger::getThreadId  size=4

/* dumpsys_log::DumpsysLogger::getThreadId() */

void dumpsys_log::DumpsysLogger::getThreadId(void)

{
  (*(code *)PTR_pthread_self_00524d08)();
  return;
}


// ==== 0043e560  dumpsys_log::DumpsysLogger::log  size=768

/* dumpsys_log::DumpsysLogger::log(std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >) */

void __thiscall
dumpsys_log::DumpsysLogger::log
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,DumpsysLogger *this,undefined8 *param_10,char *param_11,
          undefined8 param_12,char *param_13,size_t param_14,void *param_15,ulong param_16)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint uVar7;
  undefined4 uVar8;
  char *__s;
  long lVar9;
  pthread_t pVar10;
  long *plVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  DumpsysEvent *pDVar17;
  DumpsysLogger *pDVar18;
  undefined8 extraout_d0;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar19 [16];
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  ulong in_stack_ffffffffffffff10;
  void *in_stack_ffffffffffffff18;
  undefined8 in_stack_ffffffffffffff20;
  undefined8 *in_stack_ffffffffffffff28;
  uint in_stack_ffffffffffffff30;
  long ****in_stack_ffffffffffffff38;
  undefined1 (*in_stack_ffffffffffffff40) [16];
  undefined8 in_stack_ffffffffffffff48;
  ulong in_stack_ffffffffffffff50;
  undefined4 uVar24;
  ulong uVar23;
  ulong in_stack_ffffffffffffff58;
  void *in_stack_ffffffffffffff60;
  DumpsysLogger *local_68;
  char local_60;
  DumpsysLogger *local_58;
  char local_50;
  long local_48;
  
  uVar12 = param_3._8_8_;
  uVar20 = param_3._0_8_;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_58 = this + 0x78;
  local_50 = '\0';
  folly::detail::
  lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
  ::lock<false,0>(param_1,param_2._0_8_,uVar20,param_4,param_5,param_6,param_7,param_8,
                  (lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
                   *)&local_58,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar19._8_8_ = extraout_var;
  auVar19._0_8_ = extraout_d0;
  lVar9 = 0;
  if (local_58 != (DumpsysLogger *)0x0) {
    lVar9 = -0x70;
  }
  if (local_58[lVar9 + 0x68] == (DumpsysLogger)0x0) {
    pDVar17 = (DumpsysEvent *)*param_10;
                    /* try { // try from 0043e650 to 0043e673 has its CatchHandler @ 0043e8b8 */
    lVar9 = visiontypes::ProcessingClock::now();
    DumpsysEvent::setTimestamp(pDVar17,lVar9);
    pDVar17 = (DumpsysEvent *)*param_10;
    pVar10 = pthread_self();
    auVar19 = DumpsysEvent::setThreadId(pDVar17,pVar10);
    pDVar18 = local_58;
    if (local_58 == (DumpsysLogger *)0x0) {
      local_60 = '\0';
      __s = param_13;
    }
    else {
      local_60 = local_50;
      if (local_50 != '\0') {
                    /* try { // try from 0043e684 to 0043e693 has its CatchHandler @ 0043e880 */
        param_11 = &stack0xffffffffffffff50;
        FUN_00441108(auVar19,param_2._0_8_,uVar20,param_4,param_5,param_6,param_7,param_8,
                     (ulong *)local_58,0,param_11,param_12,param_13,param_14,param_15,param_16);
        local_60 = '\x01';
        pDVar18 = local_58;
      }
      local_50 = '\0';
      local_58 = (DumpsysLogger *)0x0;
      __s = param_13;
    }
    uVar24 = 0;
    in_stack_ffffffffffffff58 = in_stack_ffffffffffffff58 & 0xffffffffffffff00;
    local_68 = pDVar18;
    FUN_0043f8a8((undefined8 *)&stack0xffffffffffffff50);
                    /* try { // try from 0043e6c8 to 0043e6eb has its CatchHandler @ 0043e8a4 */
    uVar8 = DumpsysEvent::getService((DumpsysEvent *)*param_10);
    lVar9 = 0;
    if (pDVar18 != (DumpsysLogger *)0x0) {
      lVar9 = -0x70;
    }
    uVar23 = CONCAT44(uVar24,uVar8);
    plVar11 = std::__ndk1::
              __hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent...::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
              ::find<dumpsys_log::enum_wrapper_::ServiceImpl>
                        ((__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent___::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
                          *)(pDVar18 + lVar9),(int *)&stack0xffffffffffffff50);
    pDVar18 = local_68;
    if (plVar11 == (long *)0x0) {
      lVar9 = 0;
      if (local_68 != (DumpsysLogger *)0x0) {
        lVar9 = -0x70;
      }
                    /* try { // try from 0043e708 to 0043e70b has its CatchHandler @ 0043e87c */
      uVar8 = DumpsysEvent::getService((DumpsysEvent *)*param_10);
      uVar24 = (undefined4)(uVar23 >> 0x20);
      auVar3._8_8_ = extraout_var_02;
      auVar3._0_8_ = extraout_d0_02;
                    /* try { // try from 0043e714 to 0043e71b has its CatchHandler @ 0043e878 */
      std::__ndk1::
      vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
      ::vector(auVar3,param_2._0_8_,uVar20,param_4,param_5,param_6,param_7,param_8,
               (vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
                *)&stack0xffffffffffffff10,(ulong)*(uint *)this,param_11,param_12,__s,param_14,
               param_15,param_16);
      auVar6._8_8_ = in_stack_ffffffffffffff20;
      auVar6._0_8_ = in_stack_ffffffffffffff18;
      uVar23 = CONCAT44(uVar24,uVar8);
                    /* try { // try from 0043e75c to 0043e76b has its CatchHandler @ 0043e860 */
      param_11 = &stack0xffffffffffffff50;
      auVar5._8_8_ = uVar12;
      auVar5._0_8_ = uVar20;
      plVar11 = std::__ndk1::
                __hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent...::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
                ::
                __emplace_unique_key_args<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::pair<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>
                          (auVar6,param_2._0_8_,auVar5,param_4,param_5,param_6,param_7,param_8,
                           (__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent___::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
                            *)(pDVar18 + lVar9),(int *)&stack0xffffffffffffff50,
                           (undefined4 *)param_11,param_12,__s,param_14,param_15,param_16);
      std::__ndk1::
      __vector_base<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
      ::~__vector_base((__vector_base<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
                        *)&stack0xffffffffffffff58);
      std::__ndk1::
      __vector_base<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
      ::~__vector_base((__vector_base<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
                        *)&stack0xffffffffffffff10);
      in_stack_ffffffffffffff58 = in_stack_ffffffffffffff10;
      in_stack_ffffffffffffff60 = in_stack_ffffffffffffff18;
    }
    uVar14 = plVar11[7];
    if (uVar14 == plVar11[8]) {
      uVar1 = 0;
      if (uVar14 != 0) {
        uVar1 = (ulong)plVar11[9] / uVar14;
      }
                    /* try { // try from 0043e7a0 to 0043e7a7 has its CatchHandler @ 0043e884 */
      BasicDumpsysEvent::BasicDumpsysEvent
                ((BasicDumpsysEvent *)&stack0xffffffffffffff50,
                 *(long *)(plVar11[6] + (plVar11[9] - uVar1 * uVar14) * 8));
      lVar9 = 0;
      if (local_68 != (DumpsysLogger *)0x0) {
        lVar9 = -0x70;
      }
      uVar14 = *(ulong *)(local_68 + lVar9 + 0x48);
      uVar1 = *(ulong *)(local_68 + lVar9 + 0x50);
      if (uVar14 == uVar1) {
        uVar15 = 0;
        if (uVar14 != 0) {
          uVar15 = (*(long *)(local_68 + lVar9 + 0x58) + 1U) / uVar14;
        }
        lVar16 = (*(long *)(local_68 + lVar9 + 0x58) + 1U) - uVar15 * uVar14;
        *(long *)(local_68 + lVar9 + 0x58) = lVar16;
      }
      else {
        lVar16 = *(long *)(local_68 + lVar9 + 0x58);
        uVar14 = uVar14 + 1;
        *(ulong *)(local_68 + lVar9 + 0x48) = uVar14;
      }
      uVar15 = (uVar14 + lVar16) - 1;
      uVar14 = 0;
      if (uVar1 != 0) {
        uVar14 = uVar15 / uVar1;
      }
      puVar13 = (ulong *)(*(long *)(local_68 + lVar9 + 0x40) + (uVar15 - uVar14 * uVar1) * 0x18);
      puVar13[2] = (ulong)in_stack_ffffffffffffff60;
      puVar13[1] = in_stack_ffffffffffffff58;
      *puVar13 = uVar23;
    }
    ring_view<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,0ul,move_popper<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
    ::push_back<true,void>
              ((ring_view<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,0ul,move_popper<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
                *)(plVar11 + 6),param_10);
    auVar19 = FUN_0043f8a8(&local_68);
    uVar12 = extraout_x1_03;
  }
  else {
    uVar12 = extraout_x1;
    __s = param_13;
    if ((PTR_channel_005233d0[0x10] & 0xe) != 0) {
                    /* try { // try from 0043e5d4 to 0043e5d7 has its CatchHandler @ 0043e8a0 */
      __s = (char *)DumpsysEvent::getEvent((DumpsysEvent *)*param_10);
                    /* try { // try from 0043e5e0 to 0043e5ef has its CatchHandler @ 0043e8b4 */
      uVar7 = DumpsysEvent::getService((DumpsysEvent *)*param_10);
      auVar4._8_8_ = extraout_var_00;
      auVar4._0_8_ = extraout_d0_00;
      enum_wrapper_::toString
                ((ulong *)&stack0xffffffffffffff50,auVar4,param_2._0_8_,uVar20,param_4,param_5,
                 param_6,param_7,param_8,uVar7,extraout_x1_00,param_11,param_12,param_13,param_14,
                 param_15,param_16);
      param_14 = strlen(__s);
      param_16 = in_stack_ffffffffffffff50 >> 1 & 0x7f;
      param_15 = (void *)((ulong)&stack0xffffffffffffff50 | 1);
      if ((in_stack_ffffffffffffff50 & 1) != 0) {
        param_16 = in_stack_ffffffffffffff58;
        param_15 = in_stack_ffffffffffffff60;
      }
                    /* try { // try from 0043e618 to 0043e637 has its CatchHandler @ 0043e888 */
      param_11 = "Throwing away event {} from service {} as we are currently dumping the state.";
      auVar21._8_8_ =
           "Throwing away event {} from service {} as we are currently dumping the state.";
      auVar21._0_8_ = 2;
      auVar22._8_8_ = __s;
      auVar22._0_8_ = 0x4d;
      param_12 = 0x4d;
      auVar19 = FUN_0033406c(PTR_channel_005233d0,auVar21,auVar22,param_14,param_15,param_16,
                             in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,
                             in_stack_ffffffffffffff20,in_stack_ffffffffffffff28,
                             in_stack_ffffffffffffff30,in_stack_ffffffffffffff38,
                             in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,
                             in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,
                             in_stack_ffffffffffffff60);
      uVar12 = extraout_x1_01;
      if ((in_stack_ffffffffffffff50 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffff60);
        auVar19._8_8_ = extraout_var_01;
        auVar19._0_8_ = extraout_d0_01;
        uVar12 = extraout_x1_02;
      }
    }
  }
  folly::detail::
  lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
  ::~lock_base(auVar19,param_2._0_8_,uVar20,param_4,param_5,param_6,param_7,param_8,
               (lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
                *)&local_58,uVar12,param_11,param_12,__s,param_14,param_15,param_16);
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0043e8fc  dumpsys_log::DumpsysLogger::logBasic  size=488

/* dumpsys_log::DumpsysLogger::logBasic(dumpsys_log::BasicDumpsysEvent) */

void __thiscall
dumpsys_log::DumpsysLogger::logBasic
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          DumpsysLogger *this,BasicDumpsysEvent *param_10,char *param_11,undefined8 param_12,
          char *param_13,size_t param_14,void *param_15,ulong param_16)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  char *__s;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  DumpsysLogger *pDVar11;
  undefined8 unaff_x21;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_d0_01;
  undefined8 uVar12;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar13 [16];
  undefined8 extraout_var_01;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 in_stack_ffffffffffffff90;
  undefined1 in_stack_ffffffffffffff98;
  undefined7 in_stack_ffffffffffffff99;
  ulong in_stack_ffffffffffffffa0;
  undefined1 in_stack_ffffffffffffffa8;
  undefined7 in_stack_ffffffffffffffa9;
  uint in_stack_ffffffffffffffb0;
  undefined4 uStack_4c;
  char cVar17;
  undefined7 in_stack_ffffffffffffffc1;
  
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  pDVar11 = this + 0x78;
  cVar17 = '\0';
  folly::detail::
  lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
  ::lock<false,0>(param_1,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
                  (lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
                   *)&stack0xffffffffffffffb8,param_10,param_11,param_12,param_13,param_14,param_15,
                  param_16);
  auVar13._8_8_ = extraout_var;
  auVar13._0_8_ = extraout_d0;
  lVar5 = 0;
  if (pDVar11 != (DumpsysLogger *)0x0) {
    lVar5 = -0x70;
  }
  if (pDVar11[lVar5 + 0x68] == (DumpsysLogger)0x0) {
                    /* try { // try from 0043e9e0 to 0043e9ef has its CatchHandler @ 0043eb04 */
    lVar5 = visiontypes::ProcessingClock::now();
    auVar13 = BasicDumpsysEvent::setTimestamp(param_10,lVar5);
    __s = param_13;
    if ((pDVar11 != (DumpsysLogger *)0x0) && (cVar17 != '\0')) {
                    /* try { // try from 0043ea00 to 0043ea0f has its CatchHandler @ 0043eae4 */
      param_11 = &stack0xffffffffffffffa0;
      FUN_00441108(auVar13,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)pDVar11,0,param_11,param_12,param_13,param_14,param_15,param_16);
      __s = param_13;
    }
    FUN_0043f8a8((undefined8 *)&stack0xffffffffffffffa0);
    lVar5 = 0;
    if (pDVar11 != (DumpsysLogger *)0x0) {
      lVar5 = -0x70;
    }
    uVar8 = *(ulong *)(pDVar11 + lVar5 + 0x48);
    uVar1 = *(ulong *)(pDVar11 + lVar5 + 0x50);
    if (uVar8 == uVar1) {
      uVar9 = 0;
      if (uVar8 != 0) {
        uVar9 = (*(long *)(pDVar11 + lVar5 + 0x58) + 1U) / uVar8;
      }
      lVar10 = (*(long *)(pDVar11 + lVar5 + 0x58) + 1U) - uVar9 * uVar8;
      *(long *)(pDVar11 + lVar5 + 0x58) = lVar10;
    }
    else {
      lVar10 = *(long *)(pDVar11 + lVar5 + 0x58);
      uVar8 = uVar8 + 1;
      *(ulong *)(pDVar11 + lVar5 + 0x48) = uVar8;
    }
    uVar14 = *(undefined8 *)(param_10 + 8);
    uVar12 = *(undefined8 *)param_10;
    uVar9 = (uVar8 + lVar10) - 1;
    uVar8 = 0;
    if (uVar1 != 0) {
      uVar8 = uVar9 / uVar1;
    }
    puVar7 = (undefined8 *)(*(long *)(pDVar11 + lVar5 + 0x40) + (uVar9 - uVar8 * uVar1) * 0x18);
    puVar7[2] = *(undefined8 *)(param_10 + 0x10);
    puVar7[1] = uVar14;
    *puVar7 = uVar12;
    auVar13 = FUN_0043f8a8((undefined8 *)&stack0xffffffffffffff90);
    uVar12 = extraout_x1_03;
  }
  else {
    uVar12 = extraout_x1;
    __s = param_13;
    if ((PTR_channel_005233d0[0x10] & 0xe) != 0) {
                    /* try { // try from 0043e964 to 0043e96b has its CatchHandler @ 0043eb00 */
      __s = (char *)BasicDumpsysEvent::getEvent(param_10);
                    /* try { // try from 0043e970 to 0043e983 has its CatchHandler @ 0043eb08 */
      uVar4 = BasicDumpsysEvent::getService(param_10);
      auVar3._8_8_ = extraout_var_00;
      auVar3._0_8_ = extraout_d0_00;
      enum_wrapper_::toString
                ((ulong *)&stack0xffffffffffffffa0,auVar3,param_2._0_8_,param_3,param_4,param_5,
                 param_6,param_7,param_8,uVar4,extraout_x1_00,param_11,param_12,param_13,param_14,
                 param_15,param_16);
      param_14 = strlen(__s);
      param_16 = in_stack_ffffffffffffffa0 >> 1 & 0x7f;
      param_15 = (void *)((ulong)&stack0xffffffffffffffa0 | 1);
      if ((in_stack_ffffffffffffffa0 & 1) != 0) {
        param_16 = CONCAT71(in_stack_ffffffffffffffa9,in_stack_ffffffffffffffa8);
        param_15 = (void *)CONCAT44(uStack_4c,in_stack_ffffffffffffffb0);
      }
                    /* try { // try from 0043e9ac to 0043e9cb has its CatchHandler @ 0043eae8 */
      param_11 = "Throwing away event {} from service {} as we are currently dumping the state.";
      auVar15._8_8_ =
           "Throwing away event {} from service {} as we are currently dumping the state.";
      auVar15._0_8_ = 2;
      auVar16._8_8_ = __s;
      auVar16._0_8_ = 0x4d;
      param_12 = 0x4d;
      auVar13 = FUN_0033406c(PTR_channel_005233d0,auVar15,auVar16,param_14,param_15,param_16,
                             in_stack_ffffffffffffff90,
                             CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98),
                             in_stack_ffffffffffffffa0,
                             (undefined8 *)
                             CONCAT71(in_stack_ffffffffffffffa9,in_stack_ffffffffffffffa8),
                             in_stack_ffffffffffffffb0,(long ****)pDVar11,
                             (undefined1 (*) [16])CONCAT71(in_stack_ffffffffffffffc1,cVar17),lVar6,
                             unaff_x29,unaff_x30,unaff_x21);
      uVar12 = extraout_x1_01;
      if ((in_stack_ffffffffffffffa0 & 1) != 0) {
        operator_delete((void *)CONCAT44(uStack_4c,in_stack_ffffffffffffffb0));
        auVar13._8_8_ = extraout_var_01;
        auVar13._0_8_ = extraout_d0_01;
        uVar12 = extraout_x1_02;
      }
    }
  }
  folly::detail::
  lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
  ::~lock_base(auVar13,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
               (lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
                *)&stack0xffffffffffffffb8,uVar12,param_11,param_12,__s,param_14,param_15,param_16);
  if (*(long *)(lVar2 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043e8cc  dumpsys_log::enum_wrapper_::toString  size=44

/* dumpsys_log::enum_wrapper_::toString(dumpsys_log::enum_wrapper_::ServiceImpl) */

void __thiscall
dumpsys_log::enum_wrapper_::toString
          (ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,uint param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  if (param_10 < 8) {
    FUN_002ca5f0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                 *(char **)(&DAT_00518f78 + (long)(int)param_10 * 8),param_12,param_13,param_14,
                 param_15,param_16,param_17);
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0048f6d4  fmt::v8::basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>>::grow  size=136

/* fmt::v8::basic_memory_buffer<char, 128ul, std::__ndk1::allocator<char> >::grow(unsigned long) */

void __thiscall
fmt::v8::basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>>::grow
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>> *this,ulong param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  size_t sVar2;
  basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>> *pbVar3;
  basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>> *pbVar4;
  basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>> *pbVar5;
  long lVar6;
  basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>> *this_00;
  
  this_00 = *(basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>> **)(this + 8);
  uVar1 = *(ulong *)(this + 0x18) + (*(ulong *)(this + 0x18) >> 1);
  sVar2 = param_10;
  if (param_10 <= uVar1) {
    sVar2 = uVar1;
  }
  pbVar5 = (basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>> *)
           operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,sVar2,
                        param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  pbVar3 = this_00;
  pbVar4 = pbVar5;
  for (lVar6 = *(long *)(this + 0x10); lVar6 != 0; lVar6 = lVar6 + -1) {
    *pbVar4 = *pbVar3;
    pbVar3 = pbVar3 + 1;
    pbVar4 = pbVar4 + 1;
  }
  *(basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>> **)(this + 8) = pbVar5;
  *(size_t *)(this + 0x18) = sVar2;
  if (this_00 != this + 0x20) {
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 0031f3f4  fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> * __thiscall
fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
          (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *this,uint param_1,
          int param_2,int param_3,byte *param_4)

{
  long lVar1;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar2;
  undefined8 *puVar3;
  undefined1 *extraout_x1;
  undefined1 *extraout_x1_00;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>_vftable *local_280;
  undefined1 *local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [508];
  undefined1 local_64 [12];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_4[0x18] == 0) {
    FUN_0031c734((long)local_64,param_1,param_2);
    puVar3 = FUN_0031c7ac(local_64,extraout_x1_00,&this->vftablePtr);
    local_280 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>_vftable *)
                CONCAT71(local_280._1_7_,0x30);
    pbVar2 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             FUN_0031f02c(puVar3,param_3,(undefined1 *)&local_280);
  }
  else {
    local_280 = &vftable;
    uStack_268 = _UNK_0020f5f8;
    local_270 = _DAT_0020f5f0;
                    /* try { // try from 0031f450 to 0031f463 has its CatchHandler @ 0031f50c */
    local_278 = auStack_260;
    FUN_0031c734((long)local_64,param_1,param_2);
    FUN_0031c7ac(local_64,extraout_x1,&local_280);
    local_64[0] = 0x30;
                    /* try { // try from 0031f46c to 0031f47b has its CatchHandler @ 0031f508 */
    FUN_0031f02c(&local_280,param_3,local_64);
                    /* try { // try from 0031f480 to 0031f48b has its CatchHandler @ 0031f50c */
    pbVar2 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>>::
             basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>>
                       ((basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>> *)param_4,
                        &this->vftablePtr,local_278,(uint)local_270);
    local_280 = &vftable;
    if (local_278 != auStack_260) {
      operator_delete(local_278);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return pbVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031f648  fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>  size=632

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> * __thiscall
fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
          (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *this,uint param_1,
          int param_2,uint param_3,byte param_4,byte *param_5)

{
  uint uVar1;
  long lVar2;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar3;
  uint uVar4;
  byte *extraout_x1;
  byte *extraout_x1_00;
  ulong uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>_vftable *local_280;
  undefined1 *local_278;
  long local_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [508];
  undefined1 uStack_64;
  byte abStack_63 [11];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (param_5[0x18] == 0) {
    if (param_4 == 0) {
      FUN_0031c734((long)&uStack_64,param_1,param_2);
      pbVar8 = extraout_x1_00;
    }
    else {
      uVar1 = param_2 - param_3;
      pbVar8 = abStack_63 + param_2;
      pbVar6 = pbVar8;
      if ((int)uVar1 < 2) {
        uVar5 = (ulong)param_1;
      }
      else {
        iVar7 = (uVar1 >> 1) + 1;
        uVar4 = param_1;
        do {
          uVar5 = (ulong)uVar4 / 100;
          param_1 = uVar4 / 100;
          iVar7 = iVar7 + -1;
          pbVar6 = pbVar6 + -2;
          *(undefined2 *)pbVar6 = *(undefined2 *)(&DAT_00228729 + (ulong)(uVar4 % 100) * 2);
          uVar4 = uVar4 / 100;
        } while (1 < iVar7);
      }
      if ((uVar1 & 1) != 0) {
        param_1 = (uint)(uVar5 / 10);
        pbVar6 = pbVar6 + -1;
        *pbVar6 = (char)uVar5 + (char)(uVar5 / 10) * -10 | 0x30;
      }
      pbVar6[-1] = param_4;
      FUN_0031c734((long)(pbVar6 + -1) - (long)(int)param_3,param_1,param_3);
    }
    pbVar3 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             FUN_0031c7ac(&uStack_64,pbVar8,&this->vftablePtr);
  }
  else {
    local_280 = &vftable;
    uStack_268 = _UNK_0020f5f8;
    local_270 = _DAT_0020f5f0;
    local_278 = auStack_260;
    if (param_4 == 0) {
                    /* try { // try from 0031f7ec to 0031f82f has its CatchHandler @ 0031f8c0 */
      FUN_0031c734((long)&uStack_64,param_1,param_2);
      pbVar8 = extraout_x1;
    }
    else {
      uVar1 = param_2 - param_3;
      pbVar8 = abStack_63 + param_2;
      pbVar6 = pbVar8;
      if ((int)uVar1 < 2) {
        uVar5 = (ulong)param_1;
      }
      else {
        iVar7 = (uVar1 >> 1) + 1;
        uVar4 = param_1;
        do {
          uVar5 = (ulong)uVar4 / 100;
          param_1 = uVar4 / 100;
          iVar7 = iVar7 + -1;
          pbVar6 = pbVar6 + -2;
          *(undefined2 *)pbVar6 = *(undefined2 *)(&DAT_00228729 + (ulong)(uVar4 % 100) * 2);
          uVar4 = uVar4 / 100;
        } while (1 < iVar7);
      }
      if ((uVar1 & 1) != 0) {
        param_1 = (uint)(uVar5 / 10);
        pbVar6 = pbVar6 + -1;
        *pbVar6 = (char)uVar5 + (char)(uVar5 / 10) * -10 | 0x30;
      }
      pbVar6[-1] = param_4;
                    /* try { // try from 0031f738 to 0031f743 has its CatchHandler @ 0031f8c0 */
      FUN_0031c734((long)(pbVar6 + -1) - (long)(int)param_3,param_1,param_3);
    }
    FUN_0031c7ac(&uStack_64,pbVar8,&local_280);
    basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>>::
    basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>>
              ((basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>> *)param_5,
               &this->vftablePtr,local_278,param_3);
    pbVar3 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             FUN_0031c7ac(local_278 + (int)param_3,local_278 + local_270,&this->vftablePtr);
    local_280 = &vftable;
    if (local_278 != auStack_260) {
      operator_delete(local_278);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pbVar3;
}


// ==== 003203f0  fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> * __thiscall
fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
          (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *this,ulong param_1,
          int param_2,int param_3,byte *param_4)

{
  long lVar1;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar2;
  undefined8 *puVar3;
  undefined1 *extraout_x1;
  undefined1 *extraout_x1_00;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>_vftable *local_288;
  undefined1 *local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [508];
  undefined1 local_6c [20];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_4[0x18] == 0) {
    FUN_0031ca54((long)local_6c,param_1,param_2);
    puVar3 = FUN_0031c7ac(local_6c,extraout_x1_00,&this->vftablePtr);
    local_288 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>_vftable *)
                CONCAT71(local_288._1_7_,0x30);
    pbVar2 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             FUN_0031f02c(puVar3,param_3,(undefined1 *)&local_288);
  }
  else {
    local_288 = &vftable;
    uStack_270 = _UNK_0020f5f8;
    local_278 = _DAT_0020f5f0;
                    /* try { // try from 0032044c to 0032045f has its CatchHandler @ 00320508 */
    local_280 = auStack_268;
    FUN_0031ca54((long)local_6c,param_1,param_2);
    FUN_0031c7ac(local_6c,extraout_x1,&local_288);
    local_6c[0] = 0x30;
                    /* try { // try from 00320468 to 00320477 has its CatchHandler @ 00320504 */
    FUN_0031f02c(&local_288,param_3,local_6c);
                    /* try { // try from 0032047c to 00320487 has its CatchHandler @ 00320508 */
    pbVar2 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>>::
             basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>>
                       ((basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>> *)param_4,
                        &this->vftablePtr,local_280,(uint)local_278);
    local_288 = &vftable;
    if (local_280 != auStack_268) {
      operator_delete(local_280);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return pbVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00320644  fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>  size=656

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> * __thiscall
fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
          (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *this,ulong param_1,
          int param_2,uint param_3,byte param_4,byte *param_5)

{
  uint uVar1;
  long lVar2;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar3;
  byte *extraout_x1;
  byte *extraout_x1_00;
  byte *pbVar4;
  ulong uVar5;
  int iVar6;
  byte *pbVar7;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>_vftable *local_288;
  undefined1 *local_280;
  long local_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [504];
  undefined1 uStack_70;
  byte abStack_6f [23];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (param_5[0x18] == 0) {
    if (param_4 == 0) {
      FUN_0031ca54((long)&uStack_70,param_1,param_2);
      pbVar7 = extraout_x1_00;
    }
    else {
      uVar1 = param_2 - param_3;
      pbVar7 = abStack_6f + param_2;
      pbVar4 = pbVar7;
      if (1 < (int)uVar1) {
        iVar6 = (uVar1 >> 1) + 1;
        uVar5 = param_1;
        do {
          param_1 = uVar5 / 100;
          iVar6 = iVar6 + -1;
          pbVar4 = pbVar4 + -2;
          *(undefined2 *)pbVar4 = *(undefined2 *)(&DAT_00228729 + (uVar5 % 100) * 2);
          uVar5 = param_1;
        } while (1 < iVar6);
      }
      uVar5 = param_1;
      if ((uVar1 & 1) != 0) {
        uVar5 = param_1 / 10;
        pbVar4 = pbVar4 + -1;
        *pbVar4 = (char)param_1 + (char)uVar5 * -10 | 0x30;
      }
      pbVar4[-1] = param_4;
      FUN_0031ca54((long)(pbVar4 + -1) - (long)(int)param_3,uVar5,param_3);
    }
    pbVar3 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             FUN_0031c7ac(&uStack_70,pbVar7,&this->vftablePtr);
  }
  else {
    local_288 = &vftable;
    uStack_270 = _UNK_0020f5f8;
    local_278 = _DAT_0020f5f0;
    local_280 = auStack_268;
    if (param_4 == 0) {
                    /* try { // try from 00320800 to 00320843 has its CatchHandler @ 003208d4 */
      FUN_0031ca54((long)&uStack_70,param_1,param_2);
      pbVar7 = extraout_x1;
    }
    else {
      uVar1 = param_2 - param_3;
      pbVar7 = abStack_6f + param_2;
      pbVar4 = pbVar7;
      if (1 < (int)uVar1) {
        iVar6 = (uVar1 >> 1) + 1;
        uVar5 = param_1;
        do {
          param_1 = uVar5 / 100;
          iVar6 = iVar6 + -1;
          pbVar4 = pbVar4 + -2;
          *(undefined2 *)pbVar4 = *(undefined2 *)(&DAT_00228729 + (uVar5 % 100) * 2);
          uVar5 = param_1;
        } while (1 < iVar6);
      }
      uVar5 = param_1;
      if ((uVar1 & 1) != 0) {
        uVar5 = param_1 / 10;
        pbVar4 = pbVar4 + -1;
        *pbVar4 = (char)param_1 + (char)uVar5 * -10 | 0x30;
      }
      pbVar4[-1] = param_4;
                    /* try { // try from 00320740 to 0032074b has its CatchHandler @ 003208d4 */
      FUN_0031ca54((long)(pbVar4 + -1) - (long)(int)param_3,uVar5,param_3);
    }
    FUN_0031c7ac(&uStack_70,pbVar7,&local_288);
    basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>>::
    basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>>
              ((basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>> *)param_5,
               &this->vftablePtr,local_280,param_3);
    pbVar3 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             FUN_0031c7ac(local_280 + (int)param_3,local_280 + local_278,&this->vftablePtr);
    local_288 = &vftable;
    if (local_280 != auStack_268) {
      operator_delete(local_280);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pbVar3;
}


// ==== 00320ae8  fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>  size=748

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> * __thiscall
fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
          (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *this,
          undefined1 param_1 [16],detail *param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 *param_9,long param_10,ulong param_11,detail *param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  ushort uVar13;
  byte bVar14;
  ulong uVar15;
  ulong uVar16;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar17;
  undefined8 *puVar18;
  ulong extraout_x1;
  detail *pdVar19;
  uint uVar20;
  long lVar21;
  uint uVar22;
  ulong uVar23;
  long in_d0;
  undefined8 extraout_d0;
  ulong in_register_00005008;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined8 uVar24;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar25 [16];
  undefined8 uVar26;
  undefined8 uVar27;
  long lVar28;
  long lVar29;
  undefined7 uVar30;
  byte bVar31;
  long in_stack_fffffffffffffd40;
  ulong in_stack_fffffffffffffd48;
  undefined8 local_298;
  undefined1 *local_290;
  undefined8 local_288;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>_vftable *local_280;
  undefined1 *local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined1 local_260 [504];
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  auVar3._8_8_ = in_register_00005008;
  auVar3._0_8_ = in_d0;
  pdVar19 = param_2;
  local_68 = param_1._0_8_;
  local_60 = param_1._8_8_;
  uVar15 = FUN_00320e00(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)&local_68,&local_280,
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  uVar13 = local_60._1_2_;
  uVar20 = (uint)(uVar15 >> 0x20);
  uVar22 = uVar20 & 0xffff0000 | uVar20 & 0xff | (local_60._1_2_ >> 4 & 7) << 8;
  uVar23 = (ulong)uVar22;
  local_298._0_4_ = (undefined4)uVar15;
  local_298 = (undefined8 ***)CONCAT44(uVar22,(undefined4)local_298);
  if ((long)in_register_00005008 < 0) {
    uVar23 = (ulong)(uVar20 & 0xffff00ff | 0x100);
    local_298 = (undefined8 ***)(uVar15 & 0xffff00ffffffffff | 0x10000000000);
    in_register_00005008 = in_register_00005008 ^ 0x8000000000000000;
    in_stack_fffffffffffffd40 = in_d0;
    in_stack_fffffffffffffd48 = in_register_00005008;
  }
  else if ((local_60._1_2_ & 0x70) == 0x10) {
    uVar23 = (ulong)(uVar20 & 0xffff00ff);
    local_298 = (undefined8 ***)(uVar15 & 0xffff00ffffffffff);
  }
  uVar30 = (undefined7)in_register_00005008;
  bVar31 = (byte)(in_register_00005008 >> 0x38) & 0x7f;
  uVar15 = in_register_00005008 & 0x7fffffffffffffff;
  auVar12._8_7_ = uVar30;
  auVar12._0_8_ = in_d0;
  auVar12[0xf] = bVar31;
  auVar5._8_8_ = _UNK_0020f498;
  auVar5._0_8_ = _DAT_0020f490;
  uVar24 = _DAT_0020f490;
  uVar27 = _UNK_0020f498;
  lVar28 = in_d0;
  lVar29 = in_d0;
  uVar16 = FUN_005053fc(auVar12,auVar5);
  auVar6._8_8_ = uVar27;
  auVar6._0_8_ = uVar24;
  auVar8._8_8_ = uVar15;
  auVar8._0_8_ = in_d0;
  uVar26 = uVar24;
  bVar14 = FUN_005054e0(auVar8,auVar6);
  if (bVar14 != 0 || (int)uVar16 == 0) {
    auVar7._8_8_ = uVar27;
    auVar7._0_8_ = uVar26;
    auVar9._8_8_ = uVar15;
    auVar9._0_8_ = in_d0;
    uVar15 = FUN_005053fc(auVar9,auVar7);
    pbVar17 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
              FUN_0031e7dc(&this->vftablePtr,(ulong)((int)uVar15 == 0),local_68,local_60,
                           (long)&local_298);
    goto LAB_00320da0;
  }
  uVar16 = extraout_x1;
  if (((uVar13 & 0xf) == 4) && ((uVar23 & 0xff00) != 0)) {
    lVar21 = *(long *)&(this->data).field_0x8;
    uVar1 = (&DAT_0023aeb5)[uVar23 >> 8 & 0xff];
    uVar16 = lVar21 + 1;
    if (*(ulong *)&(this->data).field_0x10 < uVar16) {
      auVar25._8_8_ = param_1._8_8_;
      auVar25._0_8_ = uVar16;
      (*this->vftablePtr->vfunction1)
                (this,auVar25,pdVar19,param_3,param_4,param_5,param_6,uVar26,uVar27,in_d0,uVar15,
                 lVar28,in_register_00005008,lVar29,CONCAT17(bVar31,uVar30),
                 in_stack_fffffffffffffd40,in_stack_fffffffffffffd48);
      lVar21 = *(long *)&(this->data).field_0x8;
      uVar16 = lVar21 + 1;
    }
    *(ulong *)&(this->data).field_0x8 = uVar16;
    *(undefined1 *)((long)(this->data).offset_0x0 + lVar21) = uVar1;
    uVar23 = (ulong)(local_298._4_4_ & 0xffff00ff);
    local_298 = (undefined8 ***)((ulong)local_298 & 0xffff00ffffffffff);
    if ((uint)local_68 != 0) {
      local_68 = CONCAT44(local_68._4_4_,(uint)local_68 - 1);
    }
  }
  uVar22 = (uint)uVar23;
  local_280 = &vftable;
  uStack_268 = _UNK_0020f5f8;
  local_270 = _DAT_0020f5f0;
  local_278 = local_260;
  if ((uVar22 & 0xff) == 3) {
    if ((uVar23 & 0xff00) != 0) {
      local_260[0] = (&DAT_0023aeb5)[uVar23 >> 8 & 0xff];
      local_270 = 1;
    }
                    /* try { // try from 00320cac to 00320ccf has its CatchHandler @ 00320de0 */
    detail::snprintf_float<long_double>(lVar28,local_68._4_4_,(ulong)local_298,&local_280);
    local_290 = local_278;
    local_288 = local_270;
    pbVar17 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
              FUN_00320ec0(&this->vftablePtr,(uint *)&local_68,local_270,local_270,&local_290);
  }
  else {
    auVar11._8_8_ = in_register_00005008;
    auVar11._0_8_ = lVar28;
    auVar10._8_8_ = in_register_00005008;
    auVar10._0_8_ = lVar28;
    if ((local_68 < 0) && ((char)local_60 != '\0')) {
      uVar20 = 6;
      if ((uVar22 & 0xff) == 1) goto LAB_00320d44;
    }
    else {
      uVar20 = local_68._4_4_;
      if ((uVar22 & 0xff) == 1) {
        if (local_68._4_4_ == 0x7fffffff) {
                    /* try { // try from 00320d20 to 00320d2b has its CatchHandler @ 00320dd4 */
                    /* WARNING: Subroutine does not return */
          detail::throw_format_error
                    (auVar10,uVar24,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,"number is too big",uVar16,
                     param_1._8_8_,pdVar19,param_3,param_4,param_5,param_6);
        }
LAB_00320d44:
        uVar20 = uVar20 + 1;
      }
    }
    local_298 = (undefined8 ***)(CONCAT44(uVar22,(undefined4)local_298) | 0x8000000000000);
                    /* try { // try from 00320d54 to 00320d5f has its CatchHandler @ 00320ddc */
    puVar18 = detail::format_float<long_double>(auVar11,uVar20,(ulong)local_298,&local_280);
    local_298 = (undefined8 ***)CONCAT44(local_298._4_4_,uVar20);
    local_290 = local_278;
    local_288 = CONCAT44((int)puVar18,(int)local_270);
                    /* try { // try from 00320d74 to 00320d87 has its CatchHandler @ 00320dd8 */
    auVar4._8_8_ = extraout_var;
    auVar4._0_8_ = extraout_d0;
    pbVar17 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
              FUN_00320f5c(auVar4,uVar24,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&this->vftablePtr,
                           (long *)&local_290,(uint *)&local_68,local_298,param_2,param_4,param_5,
                           param_6);
  }
  local_280 = &vftable;
  if (local_278 != local_260) {
    operator_delete(local_278);
  }
LAB_00320da0:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return pbVar17;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00321784  fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> * __thiscall
fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
          (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *this,undefined1 *param_1,
          int param_2,int param_3,byte *param_4)

{
  long lVar1;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar2;
  undefined1 local_274 [4];
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>_vftable *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_4[0x18] == 0) {
    FUN_0031c7dc(&this->vftablePtr,param_1,param_1 + param_2);
    local_270 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>_vftable *)
                CONCAT71(local_270._1_7_,0x30);
    pbVar2 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             FUN_0031f02c(&this->vftablePtr,param_3,(undefined1 *)&local_270);
  }
  else {
    local_270 = &vftable;
    uStack_258 = _UNK_0020f5f8;
    local_260 = _DAT_0020f5f0;
                    /* try { // try from 003217e4 to 003217eb has its CatchHandler @ 00321890 */
    local_268 = auStack_250;
    FUN_0031c7dc(&local_270,param_1,param_1 + param_2);
    local_274[0] = 0x30;
                    /* try { // try from 003217f4 to 00321803 has its CatchHandler @ 0032188c */
    FUN_0031f02c(&local_270,param_3,local_274);
                    /* try { // try from 00321808 to 00321813 has its CatchHandler @ 00321890 */
    pbVar2 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>>::
             basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>>
                       ((basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>> *)param_4,
                        &this->vftablePtr,local_268,(uint)local_260);
    local_270 = &vftable;
    if (local_268 != auStack_250) {
      operator_delete(local_268);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return pbVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003219cc  fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> * __thiscall
fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
          (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *this,undefined1 *param_1,
          int param_2,uint param_3,char param_4,byte *param_5)

{
  long lVar1;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar2;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>_vftable *local_270;
  undefined1 *local_268;
  long local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_5[0x18] == 0) {
    pbVar2 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             FUN_00321550(&this->vftablePtr,param_1,param_2,param_3,param_4);
    if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_00321ac4;
  }
  else {
    local_270 = &vftable;
    uStack_258 = _UNK_0020f5f8;
    local_260 = _DAT_0020f5f0;
    local_268 = auStack_250;
                    /* try { // try from 00321a28 to 00321a5b has its CatchHandler @ 00321ac8 */
    FUN_00321550(&local_270,param_1,param_2,param_3,param_4);
    basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>>::
    basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>>
              ((basic_memory_buffer<int,500ul,std::__ndk1::allocator<int>> *)param_5,
               &this->vftablePtr,local_268,param_3);
    pbVar2 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             FUN_0031c7ac(local_268 + (int)param_3,local_268 + local_260,&this->vftablePtr);
    local_270 = &vftable;
    if (local_268 != auStack_250) {
      operator_delete(local_268);
    }
    if (*(long *)(lVar1 + 0x28) != local_58) {
LAB_00321ac4:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return pbVar2;
}


// ==== 00325888  fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>  size=684

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> * __thiscall
fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
          (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *this,
          undefined1 param_1 [16],detail *param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 *param_9,long param_10,ulong param_11,detail *param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong uVar7;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar8;
  ulong extraout_x1;
  detail *pdVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  undefined4 uVar14;
  float in_s0;
  float fVar15;
  undefined4 extraout_s0;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined8 in_register_00005008;
  undefined8 extraout_var_00;
  undefined4 in_s1;
  undefined4 in_register_00005024;
  undefined4 uVar16;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar17 [16];
  undefined8 in_stack_fffffffffffffd60;
  ulong uVar18;
  long in_stack_fffffffffffffd70;
  ulong in_stack_fffffffffffffd78;
  undefined8 in_stack_fffffffffffffd80;
  undefined8 in_stack_fffffffffffffd88;
  undefined1 *puVar19;
  undefined8 in_stack_fffffffffffffd90;
  undefined8 uVar20;
  undefined8 in_stack_fffffffffffffd98;
  undefined1 in_stack_fffffffffffffda0;
  undefined7 in_stack_fffffffffffffda1;
  undefined8 in_stack_fffffffffffffda8;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  auVar3._4_4_ = in_register_00005004;
  auVar3._0_4_ = in_s0;
  pdVar9 = param_2;
  auVar3._8_8_ = in_register_00005008;
  local_68 = param_1._0_8_;
  local_60 = param_1._8_8_;
  uVar7 = FUN_00320e00(auVar3,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,
                       in_d7,(long)&local_68,&stack0xfffffffffffffd80,param_1._8_8_,param_2,param_3,
                       param_4,param_5,param_6);
  uVar10 = (uint)(uVar7 >> 0x20);
  uVar11 = uVar10 & 0xffff0000 | uVar10 & 0xff | (local_60._1_2_ >> 4 & 7) << 8;
  uVar12 = (ulong)uVar11;
  uVar18 = CONCAT44(uVar11,(int)uVar7);
  if ((int)in_s0 < 0) {
    uVar12 = (ulong)(uVar10 & 0xffff00ff | 0x100);
    uVar18 = uVar7 & 0xffff00ffffffffff | 0x10000000000;
    in_s0 = -in_s0;
  }
  else if ((local_60._1_2_ & 0x70) == 0x10) {
    uVar12 = (ulong)(uVar10 & 0xffff00ff);
    uVar18 = uVar7 & 0xffff00ffffffffff;
  }
  fVar15 = ABS(in_s0);
  uVar14 = 0x7f800000;
  uVar16 = 0;
  if ((INFINITY <= fVar15) && (fVar15 <= INFINITY)) {
    pbVar8 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             FUN_0031e7dc(&this->vftablePtr,(ulong)(fVar15 == INFINITY),local_68,local_60,
                          (long)&stack0xfffffffffffffd68);
    goto LAB_00325afc;
  }
  uVar7 = extraout_x1;
  if (((local_60._1_2_ & 0xf) == 4) && ((uVar12 & 0xff00) != 0)) {
    lVar13 = *(long *)&(this->data).field_0x8;
    uVar1 = (&DAT_0023aeb5)[uVar12 >> 8 & 0xff];
    uVar7 = lVar13 + 1;
    if (*(ulong *)&(this->data).field_0x10 < uVar7) {
      auVar17._8_8_ = param_1._8_8_;
      auVar17._0_8_ = uVar7;
      (*this->vftablePtr->vfunction1)
                (this,auVar17,pdVar9,param_3,param_4,param_5,param_6,in_stack_fffffffffffffd60,
                 uVar18,in_stack_fffffffffffffd70,in_stack_fffffffffffffd78,
                 in_stack_fffffffffffffd80,in_stack_fffffffffffffd88,in_stack_fffffffffffffd90,
                 in_stack_fffffffffffffd98,
                 CONCAT71(in_stack_fffffffffffffda1,in_stack_fffffffffffffda0),
                 in_stack_fffffffffffffda8);
      lVar13 = *(long *)&(this->data).field_0x8;
      uVar7 = lVar13 + 1;
    }
    *(ulong *)&(this->data).field_0x8 = uVar7;
    *(undefined1 *)((long)(this->data).offset_0x0 + lVar13) = uVar1;
    uVar12 = (ulong)((uint)(uVar18 >> 0x20) & 0xffff00ff);
    uVar18 = uVar18 & 0xffff00ffffffffff;
    if ((uint)local_68 != 0) {
      local_68 = CONCAT44(local_68._4_4_,(uint)local_68 - 1);
    }
  }
  auVar6._8_8_ = _UNK_0020f5f8;
  auVar6._0_8_ = _DAT_0020f5f0;
  uVar11 = (uint)uVar12;
  puVar19 = &stack0xfffffffffffffda0;
  if ((uVar11 & 0xff) == 3) {
    uVar20 = _DAT_0020f5f0;
    if ((uVar12 & 0xff00) != 0) {
      uVar20 = 1;
    }
                    /* try { // try from 00325a30 to 00325a53 has its CatchHandler @ 00325b40 */
    detail::snprintf_float<double>
              ((double)in_s0,local_68._4_4_,uVar18,(undefined8 *)&stack0xfffffffffffffd80);
    pbVar8 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             FUN_00320ec0(&this->vftablePtr,(uint *)&local_68,uVar20,uVar20,
                          (undefined8 *)&stack0xfffffffffffffd70);
  }
  else {
    if ((local_68 < 0) && ((char)local_60 != '\0')) {
      uVar10 = 6;
      if ((uVar11 & 0xff) == 1) {
LAB_00325a9c:
        uVar10 = uVar10 + 1;
      }
    }
    else {
      uVar10 = local_68._4_4_;
      if ((uVar11 & 0xff) == 1) {
        if (local_68._4_4_ == 0x7fffffff) {
                    /* try { // try from 00325a78 to 00325a83 has its CatchHandler @ 00325b34 */
                    /* WARNING: Subroutine does not return */
          detail::throw_format_error
                    (auVar6,CONCAT44(uVar16,uVar14),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                     "number is too big",uVar7,param_1._8_8_,pdVar9,param_3,param_4,param_5,param_6)
          ;
        }
        goto LAB_00325a9c;
      }
    }
    uVar7 = CONCAT44(uVar11,(int)uVar18) | 0x4000000000000;
                    /* try { // try from 00325ab0 to 00325abb has its CatchHandler @ 00325b3c */
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (double)in_s0;
    detail::format_float<double>
              (auVar4,CONCAT44(uVar16,uVar14),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (undefined8 *)(ulong)uVar10,uVar7,(undefined8 *)&stack0xfffffffffffffd80,pdVar9,
               param_3,param_4,param_5,param_6);
                    /* try { // try from 00325ad0 to 00325ae3 has its CatchHandler @ 00325b38 */
    auVar5._4_4_ = extraout_var;
    auVar5._0_4_ = extraout_s0;
    auVar5._8_8_ = extraout_var_00;
    pbVar8 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             FUN_00320f5c(auVar5,CONCAT44(uVar16,uVar14),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          &this->vftablePtr,(long *)&stack0xfffffffffffffd70,(uint *)&local_68,
                          (undefined8 ***)CONCAT44((int)(uVar7 >> 0x20),uVar10),param_2,param_4,
                          param_5,param_6);
  }
  if (puVar19 != &stack0xfffffffffffffda0) {
    operator_delete(puVar19);
  }
LAB_00325afc:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return pbVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


