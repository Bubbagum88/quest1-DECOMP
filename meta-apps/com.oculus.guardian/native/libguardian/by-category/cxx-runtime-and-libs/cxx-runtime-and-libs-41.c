// cxx-runtime-and-libs part 41 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004ea7b0  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert  [symbol]
//   004e94ec  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=  [symbol]
//   004ea4d0  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=  [symbol]
//   004e9e5c  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back  [symbol]
//   004e8ca8  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::replace  [symbol]
//   004e9178  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::replace  [symbol]
//   004e9764  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::replace  [symbol]
//   004ea640  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::replace  [symbol]
//   004e9938  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve  [symbol]
//   004ea764  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize  [symbol]
//   004e8f90  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::rfind  [symbol]
//   004e9fc8  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::rfind  [symbol]
//   004e925c  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string  [symbol]
//   004eafcc  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::__grow_by  [symbol]
//   004ea9d4  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::__grow_by_and_replace  [symbol]
//   004eabf8  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::__init  [symbol]
//   004eb11c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::__init  [symbol]
//   004eb9b8  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::__init  [symbol]
//   004eb71c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::append  [symbol]
//   004ebb9c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::append  [symbol]
//   004ebe88  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::append  [symbol]
//   004ec304  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::append  [symbol]
//   004eb4b0  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::assign  [symbol]
//   004eb7e8  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::assign  [symbol]
//   004ebcc0  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::assign  [symbol]
//   004ec018  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::assign  [symbol]
//   004eb1a8  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::at  [symbol]
//   004ebfd8  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::at  [symbol]
//   004eac88  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::basic_string  [symbol]
//   004ead7c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::basic_string  [symbol]
//   004eb898  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::basic_string  [symbol]
//   004ebed0  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::compare  [symbol]
//   004ebf10  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::compare  [symbol]
//   004ebf90  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::compare  [symbol]
//   004ec11c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::compare  [symbol]
//   004eb834  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::copy  [symbol]
//   004ebd94  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::erase  [symbol]
//   004eb95c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::find  [symbol]
//   004ec048  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::find  [symbol]
//   004eae3c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::find_first_not_of  [symbol]
//   004eb304  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::find_first_of  [symbol]
//   004eada4  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::find_last_not_of  [symbol]
//   004eba7c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::find_last_of  [symbol]
//   004eaec4  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::insert  [symbol]
//   004eb1e8  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::insert  [symbol]
//   004eba44  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::insert  [symbol]
//   004ec37c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::insert  [symbol]
//   004ec4b0  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::insert  [symbol]
//   004eb0f0  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::operator=  [symbol]
//   004ec1b8  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::operator=  [symbol]
//   004ebb00  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::push_back  [symbol]
//   004ea7f4  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::replace  [symbol]
//   004ead34  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::replace  [symbol]
//   004eb384  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::replace  [symbol]
//   004ec334  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::replace  [symbol]
//   004eb56c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::reserve  [symbol]
//   004ec464  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::resize  [symbol]
//   004eab2c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::rfind  [symbol]
//   004ebc6c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::rfind  [symbol]
//   004eae28  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::~basic_string  [symbol]
//   004c6840  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_stringbuf  [symbol]
//   002e6b20  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>  [symbol]
//   002fd7e0  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>  [symbol]
//   002fd910  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>  [symbol]
//   004c6a3c  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=  [symbol]
//   004c7230  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::overflow  [symbol]
//   004c71c0  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::pbackfail  [symbol]
//   004c7398  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::seekoff  [symbol]
//   004c6f20  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str  [symbol]
//   004c703c  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str  [symbol]
//   004c6c30  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::swap  [symbol]
//   004c7170  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::underflow  [symbol]
//   002e3408  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>  [symbol]
//   002fc82c  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>  [symbol]
//   002fd018  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>  [symbol]

// ==== 004ea7b0  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert  size=68

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::insert(unsigned long, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long, unsigned long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_10,byte *param_11,ulong param_12,ulong param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  byte *pbVar4;
  
  bVar3 = *param_11;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_11 + 8);
  }
  if (param_12 <= uVar1) {
    pbVar4 = *(byte **)(param_11 + 0x10);
    if ((bVar3 & 1) == 0) {
      pbVar4 = param_11 + 1;
    }
    uVar2 = uVar1 - param_12;
    if (param_13 <= uVar1 - param_12) {
      uVar2 = param_13;
    }
    insert(param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,this,param_10
           ,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (pbVar4 + param_12),uVar2,param_13,param_14,param_15,param_16);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range
            (param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,this,
             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004e94ec  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=  size=48

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::TEMPNAMEPLACEHOLDERVALUE(char) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
operator=(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> param_2)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  
  if (((byte)*this & 1) == 0) {
    pbVar1 = this + 1;
    *this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x2;
  }
  else {
    pbVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
    *(undefined8 *)(this + 8) = 1;
  }
  *pbVar1 = param_2;
  pbVar1[1] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  return;
}


// ==== 004ea4d0  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=  size=80

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
operator=(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
         undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (this != param_10) {
    bVar3 = *param_10;
    if (((byte)*this & 1) != 0) {
      uVar1 = *(ulong *)(param_10 + 8);
      pbVar2 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                (param_10 + 0x10);
      if (((byte)bVar3 & 1) == 0) {
        pbVar2 = param_10 + 1;
        uVar1 = (ulong)((byte)bVar3 >> 1);
      }
      FUN_004ea594(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,pbVar2,
                   uVar1);
      return;
    }
    if (((byte)bVar3 & 1) != 0) {
      FUN_004ea520(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                   *(void **)(param_10 + 0x10),*(ulong *)(param_10 + 8));
      return;
    }
    uVar5 = *(undefined8 *)(param_10 + 8);
    uVar4 = *(undefined8 *)param_10;
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_10 + 0x10);
    *(undefined8 *)(this + 8) = uVar5;
    *(undefined8 *)this = uVar4;
  }
  return;
}


// ==== 004e9e5c  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back  size=160

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::push_back(char) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
push_back(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
         undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> param_10)

{
  byte bVar1;
  ulong uVar2;
  undefined8 in_x7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  ulong uVar4;
  
  if (((byte)*this & 1) == 0) {
    bVar1 = (byte)*this >> 1;
    uVar4 = (ulong)bVar1;
    if (bVar1 == 0x16) {
      uVar4 = 0x16;
      uVar2 = 0x16;
LAB_004e9ea0:
      __grow_by(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,uVar2,1,
                uVar2,uVar2,0,0,in_x7);
      if (((byte)*this & 1) != 0) goto LAB_004e9ed4;
    }
    pbVar3 = this + 1;
    *this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
            ((char)uVar4 * '\x02' + '\x02');
  }
  else {
    uVar4 = *(ulong *)(this + 8);
    uVar2 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
    if (uVar4 == uVar2) goto LAB_004e9ea0;
LAB_004e9ed4:
    pbVar3 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
    *(ulong *)(this + 8) = uVar4 + 1;
  }
  pbVar3[uVar4] = param_10;
  (pbVar3 + uVar4)[1] =
       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  return;
}


// ==== 004e8ca8  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::replace  size=436

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::replace(unsigned long, unsigned long, char const*, unsigned long) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::replace
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_10,ulong param_11,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_12,
          size_t param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  ulong uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar6;
  ulong __n;
  ulong uVar7;
  size_t __n_00;
  
  bVar3 = *this;
  uVar2 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  uVar4 = uVar2 - param_10;
  if (uVar2 < param_10) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_out_of_range
              (param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,this,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  __n = uVar4;
  if (param_11 <= uVar4) {
    __n = param_11;
  }
  uVar7 = 0x16;
  if (((byte)bVar3 & 1) != 0) {
    uVar7 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if ((__n - uVar2) + uVar7 < param_13) {
    __grow_by_and_replace
              (param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,this,
               uVar7,((uVar2 + param_13) - uVar7) - __n,uVar2,param_10,__n,param_13,param_12);
    return this;
  }
  pbVar6 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if ((*(ulong *)this & 1) == 0) {
    pbVar6 = this + 1;
  }
  __n_00 = param_13;
  uVar7 = param_13;
  if ((__n == param_13) || (uVar7 = __n, uVar4 <= param_11)) {
LAB_004e8e00:
    param_13 = __n_00;
    if (__n_00 == 0) goto LAB_004e8e14;
    pbVar5 = pbVar6 + param_10;
  }
  else {
    __n_00 = uVar4 - __n;
    pbVar5 = pbVar6 + param_10;
    if (__n <= param_13) {
      if ((pbVar5 < param_12) && (param_12 < pbVar6 + uVar2)) {
        if (param_12 < pbVar5 + __n) {
          if (__n != 0) {
            memmove(pbVar5,param_12,__n);
          }
          param_10 = __n + param_10;
          param_12 = param_12 + param_13;
          param_13 = param_13 - __n;
          __n = 0;
        }
        else {
          param_12 = param_12 + (param_13 - __n);
        }
      }
      memmove(pbVar6 + param_13 + param_10,pbVar6 + __n + param_10,__n_00);
      __n_00 = param_13;
      uVar7 = __n;
      goto LAB_004e8e00;
    }
    if (param_13 != 0) {
      memmove(pbVar5,param_12,param_13);
    }
    param_12 = pbVar5 + __n;
    pbVar5 = pbVar5 + param_13;
  }
  memmove(pbVar5,param_12,__n_00);
LAB_004e8e14:
  lVar1 = (param_13 - uVar7) + uVar2;
  if (((byte)*this & 1) == 0) {
    *this = SUB41((int)lVar1 << 1,0);
  }
  else {
    *(long *)(this + 8) = lVar1;
  }
  pbVar6[lVar1] =
       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  return this;
}


// ==== 004e9178  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::replace  size=72

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::replace(unsigned long, unsigned long, char const*) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::replace
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_10,ulong param_11,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  size_t sVar1;
  undefined1 extraout_q0 [16];
  
  sVar1 = strlen((char *)param_12);
  replace(extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this,param_10,
          param_11,param_12,sVar1,param_14,param_15,param_16);
  return;
}


// ==== 004e9764  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::replace  size=288

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::replace(unsigned long, unsigned long, unsigned long, char) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::replace
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_10,ulong param_11,ulong param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar5;
  ulong uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  
  bVar5 = *this;
  uVar2 = (ulong)((byte)bVar5 >> 1);
  if (((byte)bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  uVar6 = uVar2 - param_10;
  if (uVar2 < param_10) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_out_of_range
              (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  uVar3 = uVar6;
  if (param_11 <= uVar6) {
    uVar3 = param_11;
  }
  uVar4 = 0x16;
  if (((byte)bVar5 & 1) != 0) {
    uVar4 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if ((uVar3 - uVar2) + uVar4 < param_12) {
    __grow_by(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this,uVar4,
              ((uVar2 + param_12) - uVar4) - uVar3,uVar2,param_10,uVar3,param_12,param_16);
    pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
  }
  else {
    pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
    if ((*(ulong *)this & 1) == 0) {
      pbVar7 = this + 1;
    }
    if ((param_11 < uVar6) && (uVar3 != param_12)) {
      memmove(pbVar7 + param_12 + param_10,pbVar7 + uVar3 + param_10,uVar6 - uVar3);
    }
    if (param_12 == 0) goto LAB_004e9840;
  }
  memset(pbVar7 + param_10,(int)param_13,param_12);
LAB_004e9840:
  lVar1 = (param_12 - uVar3) + uVar2;
  if (((byte)*this & 1) == 0) {
    *this = SUB41((int)lVar1 << 1,0);
  }
  else {
    *(long *)(this + 8) = lVar1;
  }
  pbVar7[lVar1] =
       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  return this;
}


// ==== 004ea640  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::replace  size=68

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::replace(unsigned long, unsigned long, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, unsigned long, unsigned
   long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::replace
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_10,ulong param_11,byte *param_12,ulong param_13,ulong param_14,
          undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  size_t sVar2;
  byte bVar3;
  byte *pbVar4;
  
  bVar3 = *param_12;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_12 + 8);
  }
  if (param_13 <= uVar1) {
    pbVar4 = *(byte **)(param_12 + 0x10);
    if ((bVar3 & 1) == 0) {
      pbVar4 = param_12 + 1;
    }
    sVar2 = uVar1 - param_13;
    if (param_14 <= uVar1 - param_13) {
      sVar2 = param_14;
    }
    replace(param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,this,
            param_10,param_11,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (pbVar4 + param_13),sVar2,param_14,param_15,param_16);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range
            (param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,this,
             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004e9938  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve  size=128

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::reserve(unsigned long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::reserve
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (0xffffffffffffffef < param_10) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  uVar4 = *(ulong *)this;
  uVar3 = (uVar4 & 0xfffffffffffffffe) - 1;
  uVar1 = 0x16;
  if (((byte)*this & 1) != 0) {
    uVar1 = uVar3;
  }
  if (uVar1 < param_10) {
    bVar2 = (uVar4 & 1) != 0;
    uVar1 = uVar4 >> 1 & 0x7f;
    if (bVar2) {
      uVar1 = *(ulong *)(this + 8);
    }
    uVar4 = 0x16;
    if (bVar2) {
      uVar4 = uVar3;
    }
    if (uVar1 <= param_10) {
      uVar1 = param_10;
    }
    uVar3 = (uVar1 + 0x10 & 0xfffffffffffffff0) - 1;
    if (uVar1 < 0x17) {
      uVar3 = 0x16;
    }
    if (uVar3 != uVar4) {
      FUN_004e99b8(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)this,
                   uVar3,param_11,param_12,param_13,param_14,param_15,param_16);
      return;
    }
  }
  return;
}


// ==== 004ea764  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize  size=76

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::resize(unsigned long, char) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_10,int param_11)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  
  bVar2 = *this;
  uVar1 = (ulong)((byte)bVar2 >> 1);
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (uVar1 < param_10) {
    append(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10 - uVar1,
           param_11);
    return;
  }
  if (((byte)bVar2 & 1) == 0) {
    this[param_10 + 1] =
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
    *this = SUB41((int)param_10 << 1,0);
    return;
  }
  *(undefined1 *)(*(long *)(this + 0x10) + param_10) = 0;
  *(ulong *)(this + 8) = param_10;
  return;
}


// ==== 004e8f90  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::rfind  size=192

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::rfind(char const*, unsigned long, unsigned long) const */

long __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::rfind
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          long param_1,ulong param_2,ulong param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar6;
  long lVar7;
  long lVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar10;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar11;
  
  uVar5 = *(ulong *)(this + 8);
  pbVar6 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if (((byte)*this & 1) == 0) {
    pbVar6 = this + 1;
    uVar5 = (ulong)((byte)*this >> 1);
  }
  uVar3 = uVar5;
  if (param_2 <= uVar5) {
    uVar3 = param_2;
  }
  uVar4 = uVar3 + param_3;
  if (uVar5 - uVar3 <= param_3) {
    uVar4 = uVar5;
  }
  pbVar2 = pbVar6 + uVar4;
  pbVar9 = pbVar2;
  if ((param_3 != 0) && ((long)param_3 <= (long)uVar4)) {
    pbVar11 = pbVar2;
    while (pbVar10 = pbVar11, pbVar6 + (param_3 - 1) != pbVar10) {
      pbVar11 = pbVar10 + -1;
      if (*pbVar11 ==
          *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (param_1 + param_3 + -1)) {
        lVar8 = 0;
        do {
          if (1 - param_3 == lVar8) {
            pbVar9 = pbVar11 + (1 - param_3);
            goto LAB_004e903c;
          }
          pbVar1 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )(param_1 + param_3 + -2 + lVar8);
          lVar7 = lVar8 + -2;
          lVar8 = lVar8 + -1;
        } while (pbVar10[lVar7] == *pbVar1);
      }
    }
  }
LAB_004e903c:
  lVar8 = (long)pbVar9 - (long)pbVar6;
  if (pbVar9 == pbVar2 && param_3 != 0) {
    lVar8 = -1;
  }
  return lVar8;
}


// ==== 004e9fc8  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::rfind  size=72

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::rfind(char, unsigned long) const */

ulong __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::rfind
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> param_2,
          ulong param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  long lVar2;
  ulong uVar3;
  
  uVar3 = *(ulong *)(this + 8);
  pbVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if (((byte)*this & 1) == 0) {
    pbVar1 = this + 1;
    uVar3 = (ulong)((byte)*this >> 1);
  }
  if (uVar3 != 0) {
    if (param_3 < uVar3) {
      uVar3 = param_3 + 1;
    }
    while (uVar3 != 0) {
      lVar2 = uVar3 - 1;
      uVar3 = uVar3 - 1;
      if (pbVar1[lVar2] == param_2) {
        return uVar3;
      }
    }
  }
  return 0xffffffffffffffff;
}


// ==== 004e925c  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_string  size=20

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::~basic_string() */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
~basic_string(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this)

{
  if (((byte)*this & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x10));
  return;
}


// ==== 004eafcc  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::__grow_by  size=284

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__grow_by(unsigned long, unsigned long, unsigned long,
   unsigned long, unsigned long, unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__grow_by(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
           undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7,
           undefined8 param_8,
           basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
           *this,ulong param_10,ulong param_11,long param_12,size_t param_13,long param_14,
           long param_15,undefined8 param_16)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s2;
  ulong uVar1;
  wchar_t *__s1;
  ulong uVar2;
  
  uVar2 = 0x3fffffffffffffef;
  if (0x3fffffffffffffef - param_10 < param_11) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error
              (param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,
               this,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  __s2 = this + 4;
  if (((byte)*this & 1) != 0) {
    __s2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
             **)(this + 0x10);
  }
  if (param_10 < 0x1fffffffffffffe7) {
    uVar1 = param_11 + param_10;
    if (param_11 + param_10 <= param_10 * 2) {
      uVar1 = param_10 << 1;
    }
    uVar2 = 5;
    if (4 < uVar1) {
      uVar2 = uVar1 + 4 & 0xfffffffffffffffc;
    }
    if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8
                   ,"allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10
                   ,param_11,param_12,param_13,param_14,param_15,param_16);
    }
  }
  __s1 = (wchar_t *)
         operator_new(param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,
                      param_8,uVar2 << 2,param_10,param_11,param_12,param_13,param_14,param_15,
                      param_16);
  if (param_13 != 0) {
                    /* try { // try from 004eb06c to 004eb07b has its CatchHandler @ 004eb0ec */
    wmemcpy(__s1,(wchar_t *)__s2,param_13);
  }
  if (param_14 + param_13 != param_12) {
                    /* try { // try from 004eb09c to 004eb09f has its CatchHandler @ 004eb0e8 */
    wmemcpy(__s1 + param_13 + param_15,(wchar_t *)(__s2 + param_14 * 4 + param_13 * 4),
            param_12 - (param_14 + param_13));
  }
  if (param_10 != 4) {
    operator_delete(__s2);
  }
  *(wchar_t **)(this + 0x10) = __s1;
  *(ulong *)this = uVar2 | 1;
  return;
}


// ==== 004ea9d4  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::__grow_by_and_replace  size=332

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__grow_by_and_replace(unsigned long, unsigned long, unsigned
   long, unsigned long, unsigned long, unsigned long, wchar_t const*) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__grow_by_and_replace
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7_00,
          undefined8 param_8,
          basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
          *this,ulong param_10,ulong param_11,long param_12,size_t param_13,long param_14,
          size_t param_15,wchar_t *param_16)

{
  long lVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s2;
  ulong uVar2;
  size_t __n;
  wchar_t *__s1;
  ulong uVar3;
  
  if (0x3fffffffffffffee - param_10 < param_11) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error
              (param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7_00,param_8,
               this,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  __s2 = this + 4;
  if (((byte)*this & 1) != 0) {
    __s2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
             **)(this + 0x10);
  }
  if (param_10 < 0x1fffffffffffffe7) {
    uVar2 = param_11 + param_10;
    if (param_11 + param_10 <= param_10 * 2) {
      uVar2 = param_10 << 1;
    }
    uVar3 = 5;
    if (4 < uVar2) {
      uVar3 = uVar2 + 4 & 0xfffffffffffffffc;
    }
    if (uVar3 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7_00,
                   param_8,"allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",
                   param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    }
  }
  else {
    uVar3 = 0x3fffffffffffffef;
  }
  __s1 = (wchar_t *)
         operator_new(param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7_00,
                      param_8,uVar3 << 2,param_10,param_11,param_12,param_13,param_14,param_15,
                      param_16);
  if (param_13 != 0) {
                    /* try { // try from 004eaa8c to 004eaa9b has its CatchHandler @ 004eab28 */
    wmemcpy(__s1,(wchar_t *)__s2,param_13);
  }
  if (param_15 != 0) {
                    /* try { // try from 004eaaa4 to 004eaaaf has its CatchHandler @ 004eab24 */
    wmemcpy(__s1 + param_13,param_16,param_15);
  }
  __n = param_12 - (param_14 + param_13);
  if (__n != 0) {
                    /* try { // try from 004eaacc to 004eaad3 has its CatchHandler @ 004eab20 */
    wmemcpy(__s1 + param_13 + param_15,(wchar_t *)(__s2 + param_14 * 4 + param_13 * 4),__n);
  }
  if (param_10 != 4) {
    operator_delete(__s2);
  }
  lVar1 = param_15 + param_13 + __n;
  *(ulong *)this = uVar3 | 1;
  *(long *)(this + 8) = lVar1;
  *(wchar_t **)(this + 0x10) = __s1;
  __s1[lVar1] = L'\0';
  return;
}


// ==== 004eabf8  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::__init  size=140

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__init(wchar_t const*, unsigned long, unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__init(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,wchar_t *param_10,size_t param_11,ulong param_12,undefined8 param_13,
        undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s1;
  ulong uVar1;
  
  if (param_12 < 0x3ffffffffffffff0) {
    if (param_12 < 5) {
      __s1 = this + 4;
      *this = SUB41((int)param_11 << 1,0);
    }
    else {
      uVar1 = param_12 + 4 & 0xfffffffffffffffc;
      __s1 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              *)operator_new(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                             param_8,uVar1 << 2,param_10,param_11,param_12,param_13,param_14,
                             param_15,param_16);
      *(size_t *)(this + 8) = param_11;
      *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> **)
       (this + 0x10) = __s1;
      *(ulong *)this = uVar1 | 1;
    }
    if (param_11 != 0) {
                    /* try { // try from 004eac58 to 004eac67 has its CatchHandler @ 004eac84 */
      wmemcpy((wchar_t *)__s1,param_10,param_11);
    }
    *(undefined4 *)(__s1 + param_11 * 4) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_length_error
            (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004eb11c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::__init  size=136

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__init(wchar_t const*, unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__init(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,wchar_t *param_10,ulong param_11,undefined8 param_12,undefined8 param_13,
        undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s1;
  ulong uVar1;
  
  if (0x3fffffffffffffef < param_11) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error
              (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (param_11 < 5) {
    __s1 = this + 4;
    *this = SUB41((int)param_11 << 1,0);
    if (param_11 == 0) goto LAB_004eb188;
  }
  else {
    uVar1 = param_11 + 4 & 0xfffffffffffffffc;
    __s1 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            *)operator_new(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                           uVar1 << 2,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                          );
    *(ulong *)(this + 8) = param_11;
    *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> **)
     (this + 0x10) = __s1;
    *(ulong *)this = uVar1 | 1;
  }
                    /* try { // try from 004eb178 to 004eb187 has its CatchHandler @ 004eb1a4 */
  wmemcpy((wchar_t *)__s1,param_10,param_11);
LAB_004eb188:
  *(undefined4 *)(__s1 + param_11 * 4) = 0;
  return;
}


// ==== 004eb9b8  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::__init  size=136

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__init(unsigned long, wchar_t) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__init(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
        undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s;
  ulong uVar1;
  
  if (0x3fffffffffffffef < param_10) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (param_10 < 5) {
    __s = this + 4;
    *this = SUB41((int)param_10 << 1,0);
    if (param_10 == 0) goto LAB_004eba24;
  }
  else {
    uVar1 = param_10 + 4 & 0xfffffffffffffffc;
    __s = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *
          )operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        uVar1 << 2,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    *(ulong *)(this + 8) = param_10;
    *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> **)
     (this + 0x10) = __s;
    *(ulong *)this = uVar1 | 1;
  }
                    /* try { // try from 004eba14 to 004eba23 has its CatchHandler @ 004eba40 */
  wmemset((wchar_t *)__s,(wchar_t)param_11,param_10);
LAB_004eba24:
  *(undefined4 *)(__s + param_10 * 4) = 0;
  return;
}


// ==== 004eb71c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::append  size=200

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::append(wchar_t const*, unsigned long) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::append(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,wchar_t *param_10,ulong param_11)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar4;
  ulong uVar5;
  
  uVar5 = *(ulong *)this;
  uVar2 = 4;
  if (((byte)*this & 1) != 0) {
    uVar2 = (uVar5 & 0xfffffffffffffffe) - 1;
  }
  uVar3 = uVar5 >> 1 & 0x7f;
  if ((uVar5 & 1) != 0) {
    uVar3 = *(ulong *)(this + 8);
  }
  if (uVar2 - uVar3 < param_11) {
    __grow_by_and_replace
              (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,uVar2,
               (uVar3 + param_11) - uVar2,uVar3,uVar3,0,param_11,param_10);
  }
  else if (param_11 != 0) {
    pbVar4 = this + 4;
    if ((uVar5 & 1) != 0) {
      pbVar4 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
                    /* try { // try from 004eb7a4 to 004eb7af has its CatchHandler @ 004eb7e4 */
    wmemcpy((wchar_t *)(pbVar4 + uVar3 * 4),param_10,param_11);
    lVar1 = uVar3 + param_11;
    if (((byte)*this & 1) == 0) {
      *this = SUB41((int)lVar1 << 1,0);
    }
    else {
      *(long *)(this + 8) = lVar1;
    }
    *(undefined4 *)(pbVar4 + lVar1 * 4) = 0;
  }
  return this;
}


// ==== 004ebb9c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::append  size=204

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::append(unsigned long, wchar_t) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::append(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,ulong param_10,wchar_t param_11)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar4;
  ulong uVar5;
  undefined8 in_x7;
  uint uVar6;
  
  if (param_10 != 0) {
    uVar5 = *(ulong *)this;
    uVar2 = 4;
    if (((byte)*this & 1) != 0) {
      uVar2 = (uVar5 & 0xfffffffffffffffe) - 1;
    }
    uVar6 = (uint)uVar5;
    uVar3 = uVar5 >> 1 & 0x7f;
    if ((uVar5 & 1) != 0) {
      uVar3 = *(ulong *)(this + 8);
    }
    if (uVar2 - uVar3 < param_10) {
      __grow_by(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,uVar2,
                (uVar3 + param_10) - uVar2,uVar3,uVar3,0,0,in_x7);
      uVar6 = (uint)(byte)*this;
    }
    pbVar4 = this + 4;
    if ((uVar6 & 1) != 0) {
      pbVar4 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
                    /* try { // try from 004ebc28 to 004ebc33 has its CatchHandler @ 004ebc68 */
    wmemset((wchar_t *)(pbVar4 + uVar3 * 4),param_11,param_10);
    lVar1 = uVar3 + param_10;
    if (((byte)*this & 1) == 0) {
      *this = SUB41((int)lVar1 << 1,0);
    }
    else {
      *(long *)(this + 8) = lVar1;
    }
    *(undefined4 *)(pbVar4 + lVar1 * 4) = 0;
  }
  return this;
}


// ==== 004ebe88  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::append  size=72

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::append(std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&, unsigned long,
   unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::append(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,byte *param_10,ulong param_11,ulong param_12,undefined8 param_13,undefined8 param_14,
        undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  byte *pbVar2;
  ulong uVar3;
  byte bVar4;
  
  bVar4 = *param_10;
  uVar1 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(param_10 + 8);
  }
  if (param_11 <= uVar1) {
    pbVar2 = param_10 + 4;
    if ((bVar4 & 1) != 0) {
      pbVar2 = *(byte **)(param_10 + 0x10);
    }
    uVar3 = uVar1 - param_11;
    if (param_12 <= uVar1 - param_11) {
      uVar3 = param_12;
    }
    append(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this,
           (wchar_t *)(pbVar2 + param_11 * 4),uVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range
            (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004ec304  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::append  size=48

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::append(wchar_t const*) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::append(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,wchar_t *param_10)

{
  size_t sVar1;
  undefined1 extraout_q0 [16];
  
  sVar1 = wcslen(param_10);
  append(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,sVar1);
  return;
}


// ==== 004eb4b0  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::assign  size=4

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::assign(wchar_t const*, unsigned long) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::assign(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,wchar_t *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s1;
  ulong uVar3;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar3 = *(ulong *)this;
  uVar1 = 4;
  if (((byte)*this & 1) != 0) {
    uVar1 = (uVar3 & 0xfffffffffffffffe) - 1;
  }
  if (uVar1 < param_2) {
    uVar2 = uVar3 >> 1 & 0x7f;
    if ((uVar3 & 1) != 0) {
      uVar2 = *(ulong *)(this + 8);
    }
    __grow_by_and_replace
              (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this,uVar1,param_2 - uVar1,uVar2,0,
               uVar2,param_2,param_1);
  }
  else {
    __s1 = this + 4;
    if ((uVar3 & 1) != 0) {
      __s1 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    }
    if (param_2 != 0) {
      wmemmove((wchar_t *)__s1,param_1,param_2);
    }
    *(undefined4 *)(__s1 + param_2 * 4) = 0;
    if (((byte)*this & 1) == 0) {
      *this = SUB41((int)param_2 << 1,0);
    }
    else {
      *(ulong *)(this + 8) = param_2;
    }
  }
  return this;
}


// ==== 004eb7e8  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::assign  size=76

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::assign(std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&, unsigned long,
   unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::assign(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,byte *param_10,ulong param_11,ulong param_12,undefined8 param_13,undefined8 param_14,
        undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  ulong uVar2;
  byte *pbVar3;
  byte bVar4;
  
  bVar4 = *param_10;
  uVar1 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(param_10 + 8);
  }
  if (param_11 <= uVar1) {
    uVar2 = uVar1 - param_11;
    if (param_12 <= uVar1 - param_11) {
      uVar2 = param_12;
    }
    pbVar3 = param_10 + 4;
    if ((bVar4 & 1) != 0) {
      pbVar3 = *(byte **)(param_10 + 0x10);
    }
    FUN_004eb4b4(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this,
                 (wchar_t *)(pbVar3 + param_11 * 4),uVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range
            (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004ebcc0  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::assign  size=208

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::assign(unsigned long, wchar_t) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::assign(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,ulong param_10,wchar_t param_11)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 in_x7;
  ulong uVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s;
  
  uVar3 = *(ulong *)this;
  uVar1 = 4;
  if (((byte)*this & 1) != 0) {
    uVar1 = (uVar3 & 0xfffffffffffffffe) - 1;
  }
  if (uVar1 < param_10) {
    uVar2 = uVar3 >> 1 & 0x7f;
    if ((uVar3 & 1) != 0) {
      uVar2 = *(ulong *)(this + 8);
    }
    __grow_by(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,uVar1,
              param_10 - uVar1,uVar2,0,uVar2,0,in_x7);
    __s = this + 4;
    if (((byte)*this & 1) != 0) {
      __s = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              **)(this + 0x10);
    }
  }
  else {
    __s = this + 4;
    if ((uVar3 & 1) != 0) {
      __s = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              **)(this + 0x10);
    }
    if (param_10 == 0) goto LAB_004ebd60;
  }
                    /* try { // try from 004ebd50 to 004ebd5f has its CatchHandler @ 004ebd90 */
  wmemset((wchar_t *)__s,param_11,param_10);
LAB_004ebd60:
  *(undefined4 *)(__s + param_10 * 4) = 0;
  if (((byte)*this & 1) == 0) {
    *this = SUB41((int)param_10 << 1,0);
  }
  else {
    *(ulong *)(this + 8) = param_10;
  }
  return this;
}


// ==== 004ec018  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::assign  size=48

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::assign(wchar_t const*) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::assign(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,wchar_t *param_10)

{
  size_t sVar1;
  undefined1 extraout_q0 [16];
  
  sVar1 = wcslen(param_10);
  FUN_004eb4b4(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
               sVar1);
  return;
}


// ==== 004eb1a8  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::at  size=64

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::at(unsigned long) const */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::at(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
    undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
    basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *this,
    ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
    undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar3;
  
  bVar3 = *this;
  uVar1 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (param_10 < uVar1) {
    pbVar2 = this + 4;
    if (((byte)bVar3 & 1) != 0) {
      pbVar2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
    return pbVar2 + param_10 * 4;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004ebfd8  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::at  size=64

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::at(unsigned long) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::at(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
    undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
    basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *this,
    ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
    undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar3;
  
  bVar3 = *this;
  uVar1 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (param_10 < uVar1) {
    pbVar2 = this + 4;
    if (((byte)bVar3 & 1) != 0) {
      pbVar2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
    return pbVar2 + param_10 * 4;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004eac88  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::basic_string  size=40

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::basic_string(std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::basic_string(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              *this,byte *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
              undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*param_10 & 1) == 0) {
    uVar2 = *(undefined8 *)(param_10 + 8);
    uVar1 = *(undefined8 *)param_10;
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_10 + 0x10);
    *(undefined8 *)(this + 8) = uVar2;
    *(undefined8 *)this = uVar1;
    return;
  }
  FUN_004eacb0(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)this,
               *(wchar_t **)(param_10 + 0x10),*(ulong *)(param_10 + 8),param_12,param_13,param_14,
               param_15,param_16);
  return;
}


// ==== 004ead7c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::basic_string  size=40

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::basic_string(std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&,
   std::__ndk1::allocator<wchar_t> const&) */

void std::__ndk1::
     basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
     basic_string(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,ulong *param_9,ulong *param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  ulong uVar1;
  ulong uVar2;
  
  if ((*param_10 & 1) == 0) {
    uVar2 = param_10[1];
    uVar1 = *param_10;
    param_9[2] = param_10[2];
    param_9[1] = uVar2;
    *param_9 = uVar1;
    return;
  }
  FUN_004eacb0(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (wchar_t *)param_10[2],param_10[1],param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 004eb898  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::basic_string  size=192

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::basic_string(std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&, unsigned long,
   unsigned long, std::__ndk1::allocator<wchar_t> const&) */

void std::__ndk1::
     basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
     basic_string(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
                 undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,ulong *param_9,byte *param_10,ulong param_11,ulong param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  ulong __n;
  byte bVar2;
  wchar_t *__s1;
  ulong uVar3;
  
  bVar2 = *param_10;
  uVar3 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar3 = *(ulong *)(param_10 + 8);
  }
  if (uVar3 < param_11) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_out_of_range
              (param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,param_9,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  pbVar1 = param_10 + 4;
  if ((bVar2 & 1) != 0) {
    pbVar1 = *(byte **)(param_10 + 0x10);
  }
  __n = uVar3 - param_11;
  if (param_12 <= uVar3 - param_11) {
    __n = param_12;
  }
  if (0x3fffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error
              (param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,param_9,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 5) {
    __s1 = (wchar_t *)((long)param_9 + 4);
    *(char *)param_9 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_004eb934;
  }
  else {
    uVar3 = __n + 4 & 0xfffffffffffffffc;
    __s1 = (wchar_t *)
           operator_new(param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,
                        uVar3 << 2,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    param_9[1] = __n;
    param_9[2] = (ulong)__s1;
    *param_9 = uVar3 | 1;
  }
                    /* try { // try from 004eb924 to 004eb933 has its CatchHandler @ 004eb958 */
  wmemcpy(__s1,(wchar_t *)(pbVar1 + param_11 * 4),__n);
LAB_004eb934:
  __s1[__n] = L'\0';
  return;
}


// ==== 004ebed0  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::compare  size=60

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::compare(wchar_t const*) const */

uint __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::compare(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
         undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
         basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,wchar_t *param_10)

{
  uint uVar1;
  size_t sVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 extraout_q0 [16];
  
  sVar2 = wcslen(param_10);
                    /* try { // try from 004ebeec to 004ebeff has its CatchHandler @ 004ebf0c */
  uVar1 = compare(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,0,
                  0xffffffffffffffff,param_10,sVar2,in_x5,in_x6,in_x7);
  return uVar1;
}


// ==== 004ebf10  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::compare  size=128

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::compare(unsigned long, unsigned long, wchar_t const*, unsigned
   long) const */

uint __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::compare(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
         undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
         undefined8 param_8,
         basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_10,ulong param_11,wchar_t *param_12,ulong param_13,undefined8 param_14,
         undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar4;
  uint uVar5;
  
  bVar4 = *this;
  uVar1 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if ((param_13 == 0xffffffffffffffff) || (uVar1 < param_10)) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_out_of_range
              (param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,this,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  uVar2 = uVar1 - param_10;
  if (param_11 <= uVar1 - param_10) {
    uVar2 = param_11;
  }
  __n = uVar2;
  if (param_13 <= uVar2) {
    __n = param_13;
  }
  if (__n != 0) {
    pbVar3 = this + 4;
    if (((byte)bVar4 & 1) != 0) {
      pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
    uVar5 = wmemcmp((wchar_t *)(pbVar3 + param_10 * 4),param_12,__n);
    if (uVar5 != 0) {
      return uVar5;
    }
  }
  uVar5 = (uint)(param_13 < uVar2);
  if (uVar2 < param_13) {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


// ==== 004ebf90  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::compare  size=72

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::compare(unsigned long, unsigned long, wchar_t const*) const */

uint __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::compare(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4,
         undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
         basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_10,ulong param_11,wchar_t *param_12,undefined8 param_13,
         undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  undefined1 extraout_q0 [16];
  
  sVar2 = wcslen(param_12);
  uVar1 = compare(extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this,
                  param_10,param_11,param_12,sVar2,param_14,param_15,param_16);
  return uVar1;
}


// ==== 004ec11c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::compare  size=156

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::compare(unsigned long, unsigned long,
   std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long, unsigned long) const */

int __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::compare(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
         undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
         undefined8 param_8,
         basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_10,ulong param_11,byte *param_12,ulong param_13,ulong param_14,
         undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  byte *pbVar2;
  ulong uVar3;
  byte bVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar5;
  int iVar6;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *local_20;
  ulong uStack_18;
  
  bVar4 = *param_12;
  bVar5 = *this;
  uVar1 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(param_12 + 8);
  }
  uVar3 = (ulong)((byte)bVar5 >> 1);
  if (((byte)bVar5 & 1) != 0) {
    uVar3 = *(ulong *)(this + 8);
  }
  if (param_10 <= uVar3) {
    local_20 = this + 4;
    if (((byte)bVar5 & 1) != 0) {
      local_20 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   **)(this + 0x10);
    }
    local_20 = local_20 + param_10 * 4;
    uStack_18 = uVar3 - param_10;
    if (param_11 <= uVar3 - param_10) {
      uStack_18 = param_11;
    }
    if (param_13 <= uVar1) {
      pbVar2 = param_12 + 4;
      if ((bVar4 & 1) != 0) {
        pbVar2 = *(byte **)(param_12 + 0x10);
      }
      uVar3 = uVar1 - param_13;
      if (param_14 <= uVar1 - param_13) {
        uVar3 = param_14;
      }
      iVar6 = FUN_004ee724(&local_20,(wchar_t *)(pbVar2 + param_13 * 4),uVar3);
      return iVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4aac(param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,
               "string_view::substr",param_10,param_11,param_12,param_13,param_14,param_15,param_16)
  ;
}


// ==== 004eb834  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::copy  size=96

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::copy(wchar_t*, unsigned long, unsigned long) const */

size_t __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::copy(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4,
      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *this,
      wchar_t *param_10,ulong param_11,ulong param_12,undefined8 param_13,undefined8 param_14,
      undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  size_t __n;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar3;
  
  bVar3 = *this;
  uVar1 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (param_12 <= uVar1) {
    __n = uVar1 - param_12;
    if (param_11 <= uVar1 - param_12) {
      __n = param_11;
    }
    if (__n != 0) {
      pbVar2 = this + 4;
      if (((byte)bVar3 & 1) != 0) {
        pbVar2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   **)(this + 0x10);
      }
                    /* try { // try from 004eb874 to 004eb883 has its CatchHandler @ 004eb894 */
      wmemcpy(param_10,(wchar_t *)(pbVar2 + param_12 * 4),__n);
    }
    return __n;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range
            (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004ebd94  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::erase  size=112

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::erase(unsigned long, unsigned long) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::erase(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
       basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *this
       ,ulong param_10,ulong param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
       undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar2;
  
  bVar2 = *this;
  uVar1 = (ulong)((byte)bVar2 >> 1);
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (param_10 <= uVar1) {
    if (param_11 == 0xffffffffffffffff) {
      if (((byte)bVar2 & 1) == 0) {
        *(undefined4 *)(this + param_10 * 4 + 4) = 0;
        *this = SUB41((int)param_10 << 1,0);
      }
      else {
        *(undefined4 *)(*(long *)(this + 0x10) + param_10 * 4) = 0;
        *(ulong *)(this + 8) = param_10;
      }
    }
    else {
      FUN_004ebe04((byte *)this,param_10,param_11);
    }
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004eb95c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::find  size=92

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::find(wchar_t, unsigned long) const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::find(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *this
      ,wchar_t param_1,ulong param_2)

{
  ulong uVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar3;
  wchar_t *pwVar4;
  long lVar5;
  
  bVar3 = *this;
  uVar1 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (uVar1 < param_2 || uVar1 - param_2 == 0) {
    lVar5 = -1;
  }
  else {
    pbVar2 = this + 4;
    if (((byte)bVar3 & 1) != 0) {
      pbVar2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
    pwVar4 = wmemchr((wchar_t *)(pbVar2 + param_2 * 4),param_1,uVar1 - param_2);
    lVar5 = (long)pwVar4 - (long)pbVar2 >> 2;
    if (pwVar4 == (wchar_t *)0x0) {
      lVar5 = -1;
    }
  }
  return lVar5;
}


// ==== 004ec048  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::find  size=212

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::find(wchar_t const*, unsigned long, unsigned long) const */

ulong __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::find(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *this
      ,wchar_t *param_1,ulong param_2,size_t param_3)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  ulong uVar2;
  wchar_t __c;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  int iVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar5;
  long lVar6;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar7;
  
  uVar2 = (ulong)((byte)*this >> 1);
  pbVar3 = this + 4;
  if (((byte)*this & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
    pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  if (uVar2 < param_2) {
    param_2 = 0xffffffffffffffff;
  }
  else if (param_3 != 0) {
    pbVar5 = pbVar3 + param_2 * 4;
    pbVar1 = pbVar3 + uVar2 * 4;
    lVar6 = (long)pbVar1 - (long)pbVar5 >> 2;
    pbVar7 = pbVar1;
    if ((long)param_3 <= lVar6) {
      __c = *param_1;
      do {
        pbVar7 = pbVar1;
        if (((0xfffffffffffffffe < lVar6 - param_3) ||
            (pbVar5 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                       *)wmemchr((wchar_t *)pbVar5,__c,(lVar6 - param_3) + 1),
            pbVar5 == (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                       *)0x0)) ||
           (iVar4 = wmemcmp((wchar_t *)pbVar5,param_1,param_3), pbVar7 = pbVar5, iVar4 == 0)) break;
        pbVar5 = pbVar5 + 4;
        lVar6 = (long)pbVar1 - (long)pbVar5 >> 2;
        pbVar7 = pbVar1;
      } while ((long)param_3 <= lVar6);
    }
    param_2 = (long)pbVar7 - (long)pbVar3 >> 2;
    if (pbVar7 == pbVar1) {
      param_2 = 0xffffffffffffffff;
    }
  }
  return param_2;
}


// ==== 004eae3c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::find_first_not_of  size=136

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::find_first_not_of(wchar_t const*, unsigned long, unsigned
   long) const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::find_first_not_of(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                    *this,wchar_t *param_1,ulong param_2,size_t param_3)

{
  ulong uVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar2;
  wchar_t *pwVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar4;
  long lVar5;
  
  uVar1 = (ulong)((byte)*this >> 1);
  pbVar2 = this + 4;
  if (((byte)*this & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
    pbVar2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  if (param_2 < uVar1) {
    pbVar4 = pbVar2 + param_2 * 4;
    if (param_3 == 0) {
LAB_004eaeac:
      return (long)pbVar4 - (long)pbVar2 >> 2;
    }
    lVar5 = uVar1 * 4 + param_2 * -4;
    do {
      pwVar3 = wmemchr(param_1,*(wchar_t *)pbVar4,param_3);
      if (pwVar3 == (wchar_t *)0x0) goto LAB_004eaeac;
      pbVar4 = pbVar4 + 4;
      lVar5 = lVar5 + -4;
    } while (lVar5 != 0);
  }
  return -1;
}


// ==== 004eb304  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::find_first_of  size=128

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::find_first_of(wchar_t const*, unsigned long, unsigned long)
   const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::find_first_of(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *this,int *param_1,ulong param_2,long param_3)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  long lVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar5;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar6;
  int *piVar7;
  
  lVar4 = -1;
  uVar2 = (ulong)((byte)*this >> 1);
  pbVar3 = this + 4;
  if (((byte)*this & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
    pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  if ((param_3 != 0) && (param_2 < uVar2)) {
    pbVar5 = pbVar3 + param_2 * 4;
    pbVar1 = pbVar3 + uVar2 * 4;
    do {
      lVar4 = param_3 << 2;
      piVar7 = param_1;
      do {
        pbVar6 = pbVar5;
        if (*(int *)pbVar5 == *piVar7) goto LAB_004eb370;
        piVar7 = piVar7 + 1;
        lVar4 = lVar4 + -4;
      } while (lVar4 != 0);
      pbVar5 = pbVar5 + 4;
      pbVar6 = pbVar1;
    } while (pbVar5 != pbVar1);
LAB_004eb370:
    lVar4 = (long)pbVar6 - (long)pbVar3 >> 2;
    if (pbVar6 == pbVar1) {
      lVar4 = -1;
    }
  }
  return lVar4;
}


// ==== 004eada4  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::find_last_not_of  size=132

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::find_last_not_of(wchar_t const*, unsigned long, unsigned long)
   const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::find_last_not_of(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   *this,wchar_t *param_1,ulong param_2,size_t param_3)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  ulong uVar2;
  wchar_t *pwVar3;
  long lVar4;
  
  pbVar1 = this + 4;
  uVar2 = (ulong)((byte)*this >> 1);
  if (((byte)*this & 1) != 0) {
    pbVar1 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    uVar2 = *(ulong *)(this + 8);
  }
  if (param_2 < uVar2) {
    uVar2 = param_2 + 1;
  }
  lVar4 = uVar2 * 4;
  do {
    lVar4 = lVar4 + -4;
    if (lVar4 == -4) {
      return -1;
    }
  } while ((param_3 != 0) &&
          (pwVar3 = wmemchr(param_1,*(wchar_t *)(pbVar1 + lVar4),param_3), pwVar3 != (wchar_t *)0x0)
          );
  return lVar4 >> 2;
}


// ==== 004eba7c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::find_last_of  size=132

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::find_last_of(wchar_t const*, unsigned long, unsigned long)
   const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::find_last_of(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *this,wchar_t *param_1,ulong param_2,size_t param_3)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar3;
  wchar_t *pwVar4;
  long lVar5;
  
  bVar3 = *this;
  pbVar1 = this + 4;
  if (((byte)bVar3 & 1) != 0) {
    pbVar1 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  if (param_3 == 0) {
LAB_004ebaec:
    lVar5 = -1;
  }
  else {
    uVar2 = (ulong)((byte)bVar3 >> 1);
    if (((byte)bVar3 & 1) != 0) {
      uVar2 = *(ulong *)(this + 8);
    }
    if (param_2 < uVar2) {
      uVar2 = param_2 + 1;
    }
    lVar5 = uVar2 << 2;
    do {
      if (lVar5 == 0) goto LAB_004ebaec;
      pwVar4 = wmemchr(param_1,*(wchar_t *)(pbVar1 + lVar5 + -4),param_3);
      lVar5 = lVar5 + -4;
    } while (pwVar4 == (wchar_t *)0x0);
    lVar5 = lVar5 >> 2;
  }
  return lVar5;
}


// ==== 004eaec4  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::insert  size=256

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::insert(unsigned long, unsigned long, wchar_t) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::insert(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,ulong param_10,ulong param_11,undefined8 param_12,undefined8 param_13,
        undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar5;
  
  bVar4 = *this;
  uVar2 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  if (param_10 <= uVar2) {
    if (param_11 != 0) {
      uVar3 = 4;
      if (((byte)bVar4 & 1) != 0) {
        uVar3 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
      }
      if (uVar3 - uVar2 < param_11) {
        __grow_by(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,uVar3,
                  (uVar2 + param_11) - uVar3,uVar2,param_10,0,param_11,param_16);
        pbVar5 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   **)(this + 0x10);
      }
      else {
        pbVar5 = this + 4;
        if ((*(ulong *)this & 1) != 0) {
          pbVar5 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                     **)(this + 0x10);
        }
        if (uVar2 - param_10 != 0) {
                    /* try { // try from 004eaf70 to 004eaf73 has its CatchHandler @ 004eafc4 */
          wmemmove((wchar_t *)(pbVar5 + param_10 * 4 + param_11 * 4),
                   (wchar_t *)(pbVar5 + param_10 * 4),uVar2 - param_10);
        }
      }
                    /* try { // try from 004eaf78 to 004eaf83 has its CatchHandler @ 004eafc8 */
      wmemset((wchar_t *)(pbVar5 + param_10 * 4),(wchar_t)param_12,param_11);
      lVar1 = uVar2 + param_11;
      if (((byte)*this & 1) == 0) {
        *this = SUB41((int)lVar1 << 1,0);
      }
      else {
        *(long *)(this + 8) = lVar1;
      }
      *(undefined4 *)(pbVar5 + lVar1 * 4) = 0;
    }
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004eb1e8  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::insert  size=276

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::insert(unsigned long, wchar_t const*, unsigned long) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::insert(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,ulong param_10,
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *param_11,ulong param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
        undefined8 param_16)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s2;
  long lVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  ulong uVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar5;
  
  bVar5 = *this;
  uVar2 = (ulong)((byte)bVar5 >> 1);
  if (((byte)bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  if (param_10 <= uVar2) {
    uVar4 = 4;
    if (((byte)bVar5 & 1) != 0) {
      uVar4 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
    }
    if (uVar4 - uVar2 < param_12) {
      __grow_by_and_replace
                (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this,uVar4
                 ,(uVar2 + param_12) - uVar4,uVar2,param_10,0,param_12,(wchar_t *)param_11);
    }
    else if (param_12 != 0) {
      pbVar3 = this + 4;
      if ((*(ulong *)this & 1) != 0) {
        pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   **)(this + 0x10);
      }
      if (uVar2 - param_10 != 0) {
        __s2 = pbVar3 + param_10 * 4;
        uVar4 = param_12;
        if (pbVar3 + uVar2 * 4 <= param_11 || param_11 < __s2) {
          uVar4 = 0;
        }
                    /* try { // try from 004eb2a4 to 004eb2a7 has its CatchHandler @ 004eb2fc */
        wmemmove((wchar_t *)(__s2 + param_12 * 4),(wchar_t *)__s2,uVar2 - param_10);
        param_11 = param_11 + uVar4 * 4;
      }
                    /* try { // try from 004eb2b0 to 004eb2bb has its CatchHandler @ 004eb300 */
      wmemmove((wchar_t *)(pbVar3 + param_10 * 4),(wchar_t *)param_11,param_12);
      lVar1 = uVar2 + param_12;
      if (((byte)*this & 1) == 0) {
        *this = SUB41((int)lVar1 << 1,0);
      }
      else {
        *(long *)(this + 8) = lVar1;
      }
      *(undefined4 *)(pbVar3 + lVar1 * 4) = 0;
    }
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range
            (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004eba44  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::insert  size=56

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::insert(unsigned long, wchar_t const*) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::insert(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,ulong param_10,
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
        undefined8 param_16)

{
  size_t sVar1;
  undefined1 extraout_q0 [16];
  
  sVar1 = wcslen((wchar_t *)param_11);
  insert(extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
         param_11,sVar1,param_13,param_14,param_15,param_16);
  return;
}


// ==== 004ec37c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::insert  size=228

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::insert(std::__ndk1::__wrap_iter<wchar_t const*>, wchar_t) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::insert(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,long param_10,undefined4 param_11)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  long lVar2;
  ulong uVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar4;
  ulong uVar5;
  bool bVar6;
  undefined8 in_x7;
  size_t sVar7;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar8;
  
  pbVar1 = this + 4;
  bVar6 = ((byte)*this & 1) != 0;
  pbVar8 = pbVar1;
  uVar5 = (ulong)((byte)*this >> 1);
  if (bVar6) {
    pbVar8 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    uVar5 = *(ulong *)(this + 8);
  }
  sVar7 = param_10 - (long)pbVar8 >> 2;
  uVar3 = 4;
  if (bVar6) {
    uVar3 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if (uVar3 == uVar5) {
    __grow_by(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,uVar5,1,uVar5,
              sVar7,0,1,in_x7);
    pbVar8 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  else {
    pbVar8 = pbVar1;
    if ((*(ulong *)this & 1) != 0) {
      pbVar8 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
    if (uVar5 - sVar7 != 0) {
                    /* try { // try from 004ec414 to 004ec417 has its CatchHandler @ 004ec460 */
      wmemmove((wchar_t *)(pbVar8 + sVar7 * 4 + 4),(wchar_t *)(pbVar8 + sVar7 * 4),uVar5 - sVar7);
    }
  }
  lVar2 = uVar5 + 1;
  *(undefined4 *)(pbVar8 + sVar7 * 4) = param_11;
  *(undefined4 *)(pbVar8 + lVar2 * 4) = 0;
  bVar4 = *this;
  if (((byte)bVar4 & 1) == 0) {
    *this = SUB41((int)lVar2 << 1,0);
  }
  else {
    *(long *)(this + 8) = lVar2;
  }
  if (((byte)bVar4 & 1) != 0) {
    pbVar1 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  return pbVar1 + sVar7 * 4;
}


// ==== 004ec4b0  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::insert  size=72

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::insert(unsigned long, std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&, unsigned long,
   unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::insert(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
        undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
        undefined8 param_8,
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,ulong param_10,byte *param_11,ulong param_12,ulong param_13,undefined8 param_14,
        undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  byte *pbVar2;
  ulong uVar3;
  byte bVar4;
  
  bVar4 = *param_11;
  uVar1 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(param_11 + 8);
  }
  if (param_12 <= uVar1) {
    pbVar2 = param_11 + 4;
    if ((bVar4 & 1) != 0) {
      pbVar2 = *(byte **)(param_11 + 0x10);
    }
    uVar3 = uVar1 - param_12;
    if (param_13 <= uVar1 - param_12) {
      uVar3 = param_13;
    }
    insert(param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,this,param_10
           ,(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
             *)(pbVar2 + param_12 * 4),uVar3,param_13,param_14,param_15,param_16);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range
            (param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,this,
             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004eb0f0  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::operator=  size=44

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::TEMPNAMEPLACEHOLDERVALUE(wchar_t) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::operator=(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            *this,undefined4 param_1)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  
  if (((byte)*this & 1) == 0) {
    pbVar1 = this + 4;
    *this = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            )0x2;
  }
  else {
    pbVar1 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    *(undefined8 *)(this + 8) = 1;
  }
  *(undefined4 *)pbVar1 = param_1;
  *(undefined4 *)(pbVar1 + 4) = 0;
  return;
}


// ==== 004ec1b8  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::operator=  size=84

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::operator=(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
           undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
           basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
           *this,basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 *param_10)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (this != param_10) {
    bVar2 = *param_10;
    if (((byte)*this & 1) != 0) {
      pbVar1 = param_10 + 4;
      uVar3 = (ulong)((byte)bVar2 >> 1);
      if (((byte)bVar2 & 1) != 0) {
        pbVar1 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   **)(param_10 + 0x10);
        uVar3 = *(ulong *)(param_10 + 8);
      }
      FUN_004ec284(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                   (wchar_t *)pbVar1,uVar3);
      return;
    }
    if (((byte)bVar2 & 1) != 0) {
      FUN_004ec20c(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                   *(wchar_t **)(param_10 + 0x10),*(ulong *)(param_10 + 8));
      return;
    }
    uVar5 = *(undefined8 *)(param_10 + 8);
    uVar4 = *(undefined8 *)param_10;
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_10 + 0x10);
    *(undefined8 *)(this + 8) = uVar5;
    *(undefined8 *)this = uVar4;
  }
  return;
}


// ==== 004ebb00  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::push_back  size=156

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::push_back(wchar_t) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::push_back(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
           undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
           basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
           *this,undefined4 param_10)

{
  byte bVar1;
  ulong uVar2;
  undefined8 in_x7;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  ulong uVar4;
  
  if (((byte)*this & 1) == 0) {
    bVar1 = (byte)*this >> 1;
    uVar4 = (ulong)bVar1;
    if (bVar1 == 4) {
      uVar4 = 4;
      uVar2 = 4;
LAB_004ebb44:
      __grow_by(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,uVar2,1,
                uVar2,uVar2,0,0,in_x7);
      if (((byte)*this & 1) != 0) goto LAB_004ebb78;
    }
    pbVar3 = this + 4;
    *this = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            )((char)uVar4 * '\x02' + '\x02');
  }
  else {
    uVar4 = *(ulong *)(this + 8);
    uVar2 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
    if (uVar4 == uVar2) goto LAB_004ebb44;
LAB_004ebb78:
    pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    *(ulong *)(this + 8) = uVar4 + 1;
  }
  *(undefined4 *)(pbVar3 + uVar4 * 4) = param_10;
  *(undefined4 *)(pbVar3 + uVar4 * 4 + 4) = 0;
  return;
}


// ==== 004ea7f4  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::replace  size=440

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::replace(unsigned long, unsigned long, wchar_t const*, unsigned
   long) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::replace(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
         undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
         undefined8 param_8,
         basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_10,ulong param_11,
         basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *param_12,ulong param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s1;
  long lVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  size_t __n;
  
  bVar4 = *this;
  uVar2 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  uVar5 = uVar2 - param_10;
  if (uVar2 < param_10) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_out_of_range
              (param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,this,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  uVar6 = uVar5;
  if (param_11 <= uVar5) {
    uVar6 = param_11;
  }
  uVar7 = 4;
  if (((byte)bVar4 & 1) != 0) {
    uVar7 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if ((uVar6 - uVar2) + uVar7 < param_13) {
    __grow_by_and_replace
              (param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,this,
               uVar7,((uVar2 + param_13) - uVar7) - uVar6,uVar2,param_10,uVar6,param_13,
               (wchar_t *)param_12);
    return this;
  }
  pbVar3 = this + 4;
  if ((*(ulong *)this & 1) != 0) {
    pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  uVar7 = param_13;
  if ((uVar6 != param_13) && (uVar7 = uVar6, param_11 < uVar5)) {
    __n = uVar5 - uVar6;
    __s1 = pbVar3 + param_10 * 4;
    if (param_13 < uVar6) {
      if (param_13 != 0) {
                    /* try { // try from 004ea8cc to 004ea8db has its CatchHandler @ 004ea9ac */
        wmemmove((wchar_t *)__s1,(wchar_t *)param_12,param_13);
      }
                    /* try { // try from 004ea8e4 to 004ea8eb has its CatchHandler @ 004ea9b4 */
      wmemmove((wchar_t *)(__s1 + param_13 * 4),(wchar_t *)(__s1 + uVar6 * 4),__n);
      goto LAB_004ea964;
    }
    if ((__s1 < param_12) && (param_12 < pbVar3 + uVar2 * 4)) {
      if (param_12 < __s1 + uVar6 * 4) {
        FUN_004ea9bc((wchar_t *)__s1,(wchar_t *)param_12,uVar6);
        param_10 = uVar6 + param_10;
        param_12 = param_12 + param_13 * 4;
        param_13 = param_13 - uVar6;
        uVar6 = 0;
      }
      else {
        param_12 = param_12 + (param_13 - uVar6) * 4;
      }
    }
                    /* try { // try from 004ea948 to 004ea94f has its CatchHandler @ 004ea9b0 */
    wmemmove((wchar_t *)(pbVar3 + param_13 * 4 + param_10 * 4),
             (wchar_t *)(pbVar3 + uVar6 * 4 + param_10 * 4),__n);
    uVar7 = uVar6;
  }
  uVar6 = uVar7;
  if (param_13 != 0) {
                    /* try { // try from 004ea958 to 004ea963 has its CatchHandler @ 004ea9b8 */
    wmemmove((wchar_t *)(pbVar3 + param_10 * 4),(wchar_t *)param_12,param_13);
  }
LAB_004ea964:
  lVar1 = (param_13 - uVar6) + uVar2;
  if (((byte)*this & 1) == 0) {
    *this = SUB41((int)lVar1 << 1,0);
  }
  else {
    *(long *)(this + 8) = lVar1;
  }
  *(undefined4 *)(pbVar3 + lVar1 * 4) = 0;
  return this;
}


// ==== 004ead34  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::replace  size=72

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::replace(unsigned long, unsigned long, wchar_t const*) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::replace(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4,
         undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
         basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_10,ulong param_11,
         basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  size_t sVar1;
  undefined1 extraout_q0 [16];
  
  sVar1 = wcslen((wchar_t *)param_12);
  replace(extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this,param_10,
          param_11,param_12,sVar1,param_14,param_15,param_16);
  return;
}


// ==== 004eb384  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::replace  size=292

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::replace(unsigned long, unsigned long, unsigned long, wchar_t)
    */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::replace(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4,
         undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
         basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_10,ulong param_11,ulong param_12,undefined8 param_13,undefined8 param_14,
         undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar5;
  ulong uVar6;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar7;
  
  bVar5 = *this;
  uVar2 = (ulong)((byte)bVar5 >> 1);
  if (((byte)bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  uVar6 = uVar2 - param_10;
  if (uVar2 < param_10) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_out_of_range
              (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  uVar3 = uVar6;
  if (param_11 <= uVar6) {
    uVar3 = param_11;
  }
  uVar4 = 4;
  if (((byte)bVar5 & 1) != 0) {
    uVar4 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if ((uVar3 - uVar2) + uVar4 < param_12) {
    __grow_by(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this,uVar4,
              ((uVar2 + param_12) - uVar4) - uVar3,uVar2,param_10,uVar3,param_12,param_16);
    pbVar7 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  else {
    pbVar7 = this + 4;
    if ((*(ulong *)this & 1) != 0) {
      pbVar7 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
    if ((param_11 < uVar6) && (uVar3 != param_12)) {
                    /* try { // try from 004eb44c to 004eb44f has its CatchHandler @ 004eb4a8 */
      wmemmove((wchar_t *)(pbVar7 + param_12 * 4 + param_10 * 4),
               (wchar_t *)(pbVar7 + uVar3 * 4 + param_10 * 4),uVar6 - uVar3);
    }
    if (param_12 == 0) goto LAB_004eb464;
  }
                    /* try { // try from 004eb458 to 004eb463 has its CatchHandler @ 004eb4ac */
  wmemset((wchar_t *)(pbVar7 + param_10 * 4),(wchar_t)param_13,param_12);
LAB_004eb464:
  lVar1 = (param_12 - uVar3) + uVar2;
  if (((byte)*this & 1) == 0) {
    *this = SUB41((int)lVar1 << 1,0);
  }
  else {
    *(long *)(this + 8) = lVar1;
  }
  *(undefined4 *)(pbVar7 + lVar1 * 4) = 0;
  return this;
}


// ==== 004ec334  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::replace  size=72

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::replace(unsigned long, unsigned long,
   std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long, unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::replace(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
         undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
         undefined8 param_8,
         basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_10,ulong param_11,byte *param_12,ulong param_13,ulong param_14,
         undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  byte *pbVar2;
  ulong uVar3;
  byte bVar4;
  
  bVar4 = *param_12;
  uVar1 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(param_12 + 8);
  }
  if (param_13 <= uVar1) {
    pbVar2 = param_12 + 4;
    if ((bVar4 & 1) != 0) {
      pbVar2 = *(byte **)(param_12 + 0x10);
    }
    uVar3 = uVar1 - param_13;
    if (param_14 <= uVar1 - param_13) {
      uVar3 = param_14;
    }
    replace(param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,this,
            param_10,param_11,
            (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
             *)(pbVar2 + param_13 * 4),uVar3,param_14,param_15,param_16);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range
            (param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,this,
             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004eb56c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::reserve  size=132

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::reserve(unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::reserve(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
         undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
         basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
         undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (0x3fffffffffffffef < param_10) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  uVar4 = *(ulong *)this;
  uVar3 = (uVar4 & 0xfffffffffffffffe) - 1;
  uVar1 = 4;
  if (((byte)*this & 1) != 0) {
    uVar1 = uVar3;
  }
  if (uVar1 < param_10) {
    bVar2 = (uVar4 & 1) != 0;
    uVar1 = uVar4 >> 1 & 0x7f;
    if (bVar2) {
      uVar1 = *(ulong *)(this + 8);
    }
    uVar4 = 4;
    if (bVar2) {
      uVar4 = uVar3;
    }
    if (uVar1 <= param_10) {
      uVar1 = param_10;
    }
    uVar3 = (uVar1 + 4 & 0xfffffffffffffffc) - 1;
    if (uVar1 < 5) {
      uVar3 = 4;
    }
    if (uVar3 != uVar4) {
      FUN_004eb5f0(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)this,
                   uVar3,param_11,param_12,param_13,param_14,param_15,param_16);
      return;
    }
  }
  return;
}


// ==== 004ec464  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::resize  size=76

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::resize(unsigned long, wchar_t) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::resize(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,ulong param_10,wchar_t param_11)

{
  ulong uVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar2;
  
  bVar2 = *this;
  uVar1 = (ulong)((byte)bVar2 >> 1);
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (uVar1 < param_10) {
    append(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,
           param_10 - uVar1,param_11);
    return;
  }
  if (((byte)bVar2 & 1) == 0) {
    *(undefined4 *)(this + param_10 * 4 + 4) = 0;
    *this = SUB41((int)param_10 << 1,0);
    return;
  }
  *(undefined4 *)(*(long *)(this + 0x10) + param_10 * 4) = 0;
  *(ulong *)(this + 8) = param_10;
  return;
}


// ==== 004eab2c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::rfind  size=204

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::rfind(wchar_t const*, unsigned long, unsigned long) const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::rfind(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,long param_1,ulong param_2,ulong param_3)

{
  int *piVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar9;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar10;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar11;
  long lVar12;
  
  pbVar3 = this + 4;
  uVar6 = (ulong)((byte)*this >> 1);
  if (((byte)*this & 1) != 0) {
    pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    uVar6 = *(ulong *)(this + 8);
  }
  uVar4 = uVar6;
  if (param_2 <= uVar6) {
    uVar4 = param_2;
  }
  uVar5 = uVar4 + param_3;
  if (uVar6 - uVar4 <= param_3) {
    uVar5 = uVar6;
  }
  pbVar2 = pbVar3 + uVar5 * 4;
  pbVar9 = pbVar2;
  if ((param_3 != 0) && ((long)param_3 <= (long)uVar5)) {
    lVar8 = param_1 + param_3 * 4;
    pbVar11 = pbVar2;
    while (pbVar10 = pbVar11, pbVar3 + param_3 * 4 + -4 != pbVar10) {
      pbVar11 = pbVar10 + -4;
      if (*(int *)pbVar11 == *(int *)(lVar8 + -4)) {
        lVar12 = 0;
        do {
          if (param_3 * -4 + 4 == lVar12) {
            pbVar9 = pbVar10 + lVar12 + -4;
            goto LAB_004eabe0;
          }
          piVar1 = (int *)(lVar8 + -8 + lVar12);
          lVar7 = lVar12 + -8;
          lVar12 = lVar12 + -4;
        } while (*(int *)(pbVar10 + lVar7) == *piVar1);
      }
    }
  }
LAB_004eabe0:
  lVar8 = (long)pbVar9 - (long)pbVar3 >> 2;
  if (pbVar9 == pbVar2 && param_3 != 0) {
    lVar8 = -1;
  }
  return lVar8;
}


// ==== 004ebc6c  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::rfind  size=84

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::rfind(wchar_t, unsigned long) const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::rfind(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,int param_1,ulong param_2)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  pbVar1 = this + 4;
  uVar2 = (ulong)((byte)*this >> 1);
  if (((byte)*this & 1) != 0) {
    pbVar1 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    uVar2 = *(ulong *)(this + 8);
  }
  if (uVar2 != 0) {
    if (param_2 < uVar2) {
      uVar2 = param_2 + 1;
    }
    lVar4 = uVar2 << 2;
    while (lVar4 != 0) {
      lVar3 = lVar4 + -4;
      lVar4 = lVar4 + -4;
      if (*(int *)(pbVar1 + lVar3) == param_1) {
        return lVar4 >> 2;
      }
    }
  }
  return -1;
}


// ==== 004eae28  std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::~basic_string  size=20

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::~basic_string() */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::~basic_string(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *this)

{
  if (((byte)*this & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x10));
  return;
}


// ==== 004c6840  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_stringbuf  size=456

/* std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::basic_stringbuf(std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >&&) */

bool __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
basic_stringbuf(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *this,long param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
               undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  locale *this_00;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  undefined *puVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  locale alStack_40 [8];
  locale alStack_38 [8];
  
  this_00 = (locale *)(this + 8);
  *(undefined **)this = PTR_vtable_00524668 + 0x10;
  locale::locale(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this_00,param_10
                 ,param_11,param_12,param_13,param_14,param_15,param_16);
  puVar3 = PTR_vtable_00522d60;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined **)this = puVar3 + 0x10;
  *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_10 + 0x60);
  lVar6 = *(long *)(param_10 + 0x50);
  if ((*(byte *)(param_10 + 0x40) & 1) == 0) {
    lVar6 = param_10 + 0x41;
  }
  if (*(long *)(param_10 + 0x10) == 0) {
    lVar5 = -1;
    lVar7 = -1;
    lVar8 = -1;
  }
  else {
    lVar8 = *(long *)(param_10 + 0x10) - lVar6;
    lVar7 = *(long *)(param_10 + 0x18) - lVar6;
    lVar5 = *(long *)(param_10 + 0x20) - lVar6;
  }
  if (*(long *)(param_10 + 0x28) == 0) {
    lVar9 = -1;
    lVar10 = -1;
    lVar11 = -1;
  }
  else {
    lVar9 = *(long *)(param_10 + 0x28) - lVar6;
    lVar10 = *(long *)(param_10 + 0x30) - lVar6;
    lVar11 = *(long *)(param_10 + 0x38) - lVar6;
  }
  uVar14 = *(undefined8 *)(param_10 + 0x48);
  uVar13 = *(undefined8 *)(param_10 + 0x40);
  lVar12 = *(long *)(param_10 + 0x58);
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_10 + 0x50);
  *(undefined8 *)(this + 0x48) = uVar14;
  *(undefined8 *)(this + 0x40) = uVar13;
  *(undefined2 *)(param_10 + 0x40) = 0;
  lVar6 = lVar12 - lVar6;
  if (lVar12 == 0) {
    lVar6 = -1;
  }
  pbVar1 = this + 0x41;
  if (((byte)this[0x40] & 1) != 0) {
    pbVar1 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x50);
  }
  if (lVar8 != -1) {
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x10) = pbVar1 + lVar8;
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x18) = pbVar1 + lVar7;
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x20) = pbVar1 + lVar5;
  }
  if (lVar9 != -1) {
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x28) = pbVar1 + lVar9;
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x30) = pbVar1 + lVar9 + lVar10;
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x38) = pbVar1 + lVar11;
  }
  pbVar2 = (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
  if (lVar6 != -1) {
    pbVar2 = pbVar1 + lVar6;
  }
  *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
   (this + 0x58) = pbVar2;
  lVar6 = param_10 + 0x41;
  if ((*(byte *)(param_10 + 0x40) & 1) != 0) {
    lVar6 = *(long *)(param_10 + 0x50);
  }
  *(long *)(param_10 + 0x10) = lVar6;
  *(long *)(param_10 + 0x18) = lVar6;
  *(long *)(param_10 + 0x20) = lVar6;
  *(long *)(param_10 + 0x28) = lVar6;
  *(long *)(param_10 + 0x30) = lVar6;
  *(long *)(param_10 + 0x38) = lVar6;
  *(long *)(param_10 + 0x58) = lVar6;
  locale::locale(alStack_40,(undefined8 *)(param_10 + 8));
                    /* try { // try from 004c69c0 to 004c69cb has its CatchHandler @ 004c6a08 */
  (**(code **)(*(long *)this + 0x10))(this,alStack_40);
  locale::locale(alStack_38,(undefined8 *)this_00);
  locale::operator=(this_00,(undefined8 *)alStack_40);
  locale::~locale(alStack_38);
  bVar4 = locale::~locale(alStack_40);
  return bVar4;
}


// ==== 002e6b20  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>  size=96

void __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
          (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          basic_streambuf<char,std::__ndk1::char_traits<char>> *param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  auVar1._8_8_ = in_register_00005008;
  auVar1._0_8_ = in_d0;
  basic_streambuf<char,std::__ndk1::char_traits<char>>::
  basic_streambuf<char,std::__ndk1::char_traits<char>>
            (auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (basic_streambuf<char,std::__ndk1::char_traits<char>> *)this,param_1._0_8_,
             param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  puVar2 = PTR_vtable_00522d60;
  *(undefined8 *)&(this->data).field_0x50 = 0;
  (this->data).offset_0x48 = 0;
  this->vftablePtr =
       (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *)
       (puVar2 + 0x10);
  (this->data).offset_0x40 = 0;
  (this->data).offset_0x38 = 0;
  *(int *)&(this->data).offset_0x58 = (int)param_1._8_8_;
                    /* try { // try from 002e6b64 to 002e6b6f has its CatchHandler @ 002e6b80 */
  str(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
      (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)this,
      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
      param_1._0_8_);
  return;
}


// ==== 002fd7e0  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>  size=264

void __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
          (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long *param_9,
          undefined4 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  undefined *puVar2;
  long *this_00;
  ios_base *this_01;
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  undefined8 extraout_x1;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *pbVar6;
  long lVar7;
  long *plVar8;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar5 = PTR_vtable_00522f18;
  puVar4 = PTR_VTT_00522f08;
  puVar1 = PTR_vtable_00522f18 + 0x68;
  pbVar6 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
             **)(PTR_VTT_00522f08 + 0x10);
  puVar2 = PTR_vtable_00522f18 + 0x40;
  (this->data).offset_0x78 = puVar1;
  (this->data).offset_0x8 = (long)puVar2;
  this->vftablePtr = pbVar6;
  this_00 = &(this->data).offset_0x10;
  *(undefined8 *)((long)&this->vftablePtr + (long)pbVar6[-2].vfunction2) =
       *(undefined8 *)(puVar4 + 0x18);
  *(undefined8 *)&this->data = 0;
  this_01 = (ios_base *)((long)&this->vftablePtr + (long)this->vftablePtr[-2].vfunction2);
  auVar3._8_8_ = in_register_00005008;
  auVar3._0_8_ = in_d0;
                    /* try { // try from 002fd850 to 002fd85b has its CatchHandler @ 002fd8fc */
  auVar3 = ios_base::init(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_01,(long)this_00,
                          param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  lVar7 = *(long *)(puVar4 + 0x20);
  *(undefined8 *)(this_01 + 0x88) = 0;
  *(undefined4 *)(this_01 + 0x90) = 0xffffffff;
  plVar8 = &(this->data).offset_0x8;
  *plVar8 = lVar7;
  pbVar6 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
             **)(puVar4 + 8);
  *(undefined8 *)((long)plVar8 + *(long *)(lVar7 + -0x18)) = *(undefined8 *)(puVar4 + 0x28);
  this->vftablePtr = pbVar6;
  *(undefined8 *)((long)&this->vftablePtr + (long)pbVar6[-2].vfunction2) =
       *(undefined8 *)(puVar4 + 0x30);
  this->vftablePtr =
       (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *)
       (puVar5 + 0x18);
  (this->data).offset_0x78 = puVar1;
  *plVar8 = (long)puVar2;
                    /* try { // try from 002fd8a4 to 002fd8ab has its CatchHandler @ 002fd8e8 */
  basic_streambuf<char,std::__ndk1::char_traits<char>>::
  basic_streambuf<char,std::__ndk1::char_traits<char>>
            (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (basic_streambuf<char,std::__ndk1::char_traits<char>> *)this_00,extraout_x1,
             param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  puVar1 = PTR_vtable_00522d60;
  (this->data).offset_0x58 = 0;
  *(undefined8 *)&(this->data).field_0x50 = 0;
  (this->data).offset_0x68 = 0;
  (this->data).offset_0x60 = 0;
  (this->data).offset_0x10 = (long)(puVar1 + 0x10);
  *(undefined4 *)&(this->data).offset_0x70 = param_1._0_4_;
  return;
}


// ==== 002fd910  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>  size=196

void __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
          (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long *param_9,
          uint param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  ios_base *this_00;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *pbVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  undefined8 extraout_x1;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar5 = PTR_vtable_00522f20;
  puVar1 = PTR_vtable_00522f20 + 0x40;
  pbVar2 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
             **)(PTR_VTT_00522f10 + 8);
  uVar3 = *(undefined8 *)(PTR_VTT_00522f10 + 0x10);
  (this->data).offset_0x68 = puVar1;
  this->vftablePtr = pbVar2;
  *(undefined8 *)((long)&this->vftablePtr + (long)pbVar2[-2].vfunction2) = uVar3;
  this_00 = (ios_base *)((long)&this->vftablePtr + (long)this->vftablePtr[-2].vfunction2);
  auVar4._8_8_ = in_register_00005008;
  auVar4._0_8_ = in_d0;
                    /* try { // try from 002fd96c to 002fd977 has its CatchHandler @ 002fd9e8 */
  auVar4 = ios_base::init(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_00,(long)&this->data
                          ,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  *(undefined8 *)(this_00 + 0x88) = 0;
  *(undefined4 *)(this_00 + 0x90) = 0xffffffff;
  this->vftablePtr =
       (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *)
       (puVar5 + 0x18);
  (this->data).offset_0x68 = puVar1;
                    /* try { // try from 002fd990 to 002fd997 has its CatchHandler @ 002fd9d4 */
  basic_streambuf<char,std::__ndk1::char_traits<char>>::
  basic_streambuf<char,std::__ndk1::char_traits<char>>
            (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (basic_streambuf<char,std::__ndk1::char_traits<char>> *)&this->data,extraout_x1,
             param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  puVar1 = PTR_vtable_00522d60;
  (this->data).offset_0x48 = 0;
  (this->data).offset_0x40 = 0;
  (this->data).offset_0x58 = 0;
  *(undefined8 *)&(this->data).field_0x50 = 0;
  *(undefined **)&this->data = puVar1 + 0x10;
  *(uint *)&(this->data).offset_0x60 = param_1._0_4_ | 0x10;
  return;
}


// ==== 004c6a3c  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=  size=480

/* std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >&&) */

basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
operator=(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
         long param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  bool bVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined1 *puVar7;
  long *plVar8;
  long lVar9;
  byte *pbVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  locale alStack_70 [8];
  locale alStack_68 [8];
  
  pbVar10 = (byte *)(param_1 + 0x40);
  lVar6 = *(long *)(param_1 + 0x50);
  if ((*pbVar10 & 1) == 0) {
    lVar6 = param_1 + 0x41;
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    lVar12 = -1;
    lVar9 = -1;
    lVar4 = -1;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x10) - lVar6;
    lVar9 = *(long *)(param_1 + 0x18) - lVar6;
    lVar12 = *(long *)(param_1 + 0x20) - lVar6;
  }
  if (*(long *)(param_1 + 0x28) == 0) {
    lVar13 = -1;
    lVar14 = -1;
    lVar11 = -1;
  }
  else {
    lVar13 = *(long *)(param_1 + 0x28) - lVar6;
    lVar14 = *(long *)(param_1 + 0x30) - lVar6;
    lVar11 = *(long *)(param_1 + 0x38) - lVar6;
  }
  lVar6 = *(long *)(param_1 + 0x58) - lVar6;
  plVar8 = &(this->data).offset_0x38;
  if (*(long *)(param_1 + 0x58) == 0) {
    lVar6 = -1;
  }
  if ((*plVar8 & 1) != 0) {
    operator_delete((void *)(this->data).offset_0x48);
  }
  lVar16 = *(long *)(param_1 + 0x48);
  lVar15 = *(long *)pbVar10;
  (this->data).offset_0x48 = *(long *)(param_1 + 0x50);
  (this->data).offset_0x40 = lVar16;
  *plVar8 = lVar15;
  *pbVar10 = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  puVar2 = (undefined1 *)((long)&(this->data).offset_0x38 + 1);
  if (((this->data).offset_0x38 & 1) != 0) {
    puVar2 = (undefined1 *)(this->data).offset_0x48;
  }
  bVar3 = lVar4 != -1;
  puVar5 = (undefined1 *)0x0;
  if (bVar3) {
    puVar5 = puVar2 + lVar4;
  }
  puVar7 = (undefined1 *)0x0;
  if (bVar3) {
    puVar7 = puVar2 + lVar9;
  }
  puVar1 = (undefined1 *)0x0;
  if (bVar3) {
    puVar1 = puVar2 + lVar12;
  }
  (this->data).offset_0x8 = (long)puVar5;
  (this->data).offset_0x10 = (long)puVar7;
  (this->data).offset_0x18 = (long)puVar1;
  if (lVar13 == -1) {
    puVar5 = (undefined1 *)0x0;
    puVar7 = (undefined1 *)0x0;
    (this->data).offset_0x28 = 0;
  }
  else {
    puVar5 = puVar2 + lVar13;
    puVar7 = puVar2 + lVar11;
    (this->data).offset_0x28 = (long)(puVar5 + lVar14);
  }
  puVar1 = (undefined1 *)0x0;
  if (lVar6 != -1) {
    puVar1 = puVar2 + lVar6;
  }
  (this->data).offset_0x20 = (long)puVar5;
  (this->data).offset_0x30 = (long)puVar7;
  *(undefined1 **)&(this->data).field_0x50 = puVar1;
  *(undefined4 *)&(this->data).offset_0x58 = *(undefined4 *)(param_1 + 0x60);
  puVar2 = (undefined1 *)(param_1 + 0x41);
  if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
    puVar2 = *(undefined1 **)(param_1 + 0x50);
  }
  *(undefined1 **)(param_1 + 0x10) = puVar2;
  *(undefined1 **)(param_1 + 0x18) = puVar2;
  *(undefined1 **)(param_1 + 0x20) = puVar2;
  *(undefined1 **)(param_1 + 0x28) = puVar2;
  *(undefined1 **)(param_1 + 0x30) = puVar2;
  *(undefined1 **)(param_1 + 0x38) = puVar2;
  *(undefined1 **)(param_1 + 0x58) = puVar2;
  locale::locale(alStack_70,(undefined8 *)(param_1 + 8));
                    /* try { // try from 004c6bc0 to 004c6bcb has its CatchHandler @ 004c6c1c */
  (*this->vftablePtr[1].vfunction1)(this);
  locale::locale(alStack_68,(undefined8 *)&this->data);
  locale::operator=((locale *)&this->data,(undefined8 *)alStack_70);
  locale::~locale(alStack_68);
  locale::~locale(alStack_70);
  return (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)this;
}


// ==== 004c7230  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::overflow  size=348

/* std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::overflow(int) */

ulong __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
overflow(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
        uint param_10)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar6;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  
  if (param_10 == 0xffffffff) {
    uVar4 = 0;
  }
  else {
    pbVar7 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x30);
    pbVar5 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x38);
    lVar2 = *(long *)(this + 0x10);
    lVar3 = *(long *)(this + 0x18);
    if (pbVar7 == pbVar5) {
      if (((byte)this[0x60] >> 4 & 1) == 0) {
        return 0xffffffff;
      }
      lVar8 = *(long *)(this + 0x28);
      this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                (this + 0x40);
      lVar9 = *(long *)(this + 0x58);
                    /* try { // try from 004c7290 to 004c72c3 has its CatchHandler @ 004c738c */
      auVar10 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                push_back(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this_00
                          ,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            )0x0);
      uVar4 = 0x16;
      if (((byte)*this_00 & 1) != 0) {
        uVar4 = (*(ulong *)this_00 & 0xfffffffffffffffe) - 1;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                (auVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this_00,uVar4,0);
      uVar4 = (ulong)((byte)this[0x40] >> 1);
      pbVar1 = this + 0x41;
      if (((byte)this[0x40] & 1) != 0) {
        uVar4 = *(ulong *)(this + 0x48);
        pbVar1 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                   **)(this + 0x50);
      }
      pbVar5 = pbVar1 + uVar4;
      pbVar7 = pbVar1 + ((long)pbVar7 - lVar8);
      pbVar6 = pbVar1 + (lVar9 - lVar8);
      *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (this + 0x28) = pbVar1;
      *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (this + 0x30) = pbVar7;
      *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (this + 0x38) = pbVar5;
    }
    else {
      pbVar6 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 **)(this + 0x58);
    }
    if (pbVar6 <= pbVar7 + 1) {
      pbVar6 = pbVar7 + 1;
    }
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x58) = pbVar6;
    if (((byte)this[0x60] >> 3 & 1) != 0) {
      *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (this + 0x20) = pbVar6;
      pbVar1 = this + 0x41;
      if (((byte)this[0x40] & 1) != 0) {
        pbVar1 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                   **)(this + 0x50);
      }
      *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (this + 0x10) = pbVar1;
      *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (this + 0x18) = pbVar1 + (lVar3 - lVar2);
    }
    if (pbVar7 == pbVar5) {
                    /* WARNING: Could not recover jumptable at 0x004c7388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*(long *)this + 0x68))(this,param_10 & 0xff);
      return uVar4;
    }
    uVar4 = (ulong)(param_10 & 0xff);
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x30) = pbVar7 + 1;
    *pbVar7 = SUB41(param_10,0);
  }
  return uVar4;
}


// ==== 004c71c0  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::pbackfail  size=112

/* std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::pbackfail(int) */

uint __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
pbackfail(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
         uint param_1)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = *(ulong *)&(this->data).field_0x50;
  uVar2 = (this->data).offset_0x28;
  if (uVar1 < uVar2) {
    *(ulong *)&(this->data).field_0x50 = uVar2;
    uVar1 = uVar2;
  }
  uVar2 = (this->data).offset_0x10;
  if ((ulong)(this->data).offset_0x8 < uVar2) {
    if (param_1 == 0xffffffff) {
      (this->data).offset_0x10 = uVar2 - 1;
      (this->data).offset_0x18 = uVar1;
      return 0;
    }
    if (((*(byte *)&(this->data).offset_0x58 >> 4 & 1) != 0) ||
       ((uint)*(byte *)(uVar2 - 1) == (param_1 & 0xff))) {
      (this->data).offset_0x10 = uVar2 - 1;
      (this->data).offset_0x18 = uVar1;
      *(char *)(uVar2 - 1) = (char)param_1;
      return param_1;
    }
  }
  return 0xffffffff;
}


// ==== 004c7398  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::seekoff  size=248

/* std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::seekoff(long long, std::__ndk1::ios_base::seekdir, unsigned int) */

undefined1  [16] __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
seekoff(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
       long param_1,uint param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar4 = *(ulong *)&(this->data).field_0x50;
  uVar5 = (this->data).offset_0x28;
  if (uVar4 < uVar5) {
    *(ulong *)&(this->data).field_0x50 = uVar5;
    uVar4 = uVar5;
  }
  if (((param_3 & 0x18) != 0) && ((param_2 != 1 || ((param_3 & 0x18) != 0x18)))) {
    if (uVar4 == 0) {
      uVar6 = 0;
      if (param_2 != 0) goto LAB_004c73f4;
LAB_004c741c:
      uVar7 = (ulong)param_2;
    }
    else {
      puVar1 = (undefined1 *)((long)&(this->data).offset_0x38 + 1);
      if (((this->data).offset_0x38 & 1) != 0) {
        puVar1 = (undefined1 *)(this->data).offset_0x48;
      }
      uVar6 = uVar4 - (long)puVar1;
      if (param_2 == 0) goto LAB_004c741c;
LAB_004c73f4:
      uVar7 = uVar6;
      if (param_2 != 2) {
        if (param_2 != 1) goto LAB_004c73c8;
        if ((param_3 >> 3 & 1) == 0) {
          uVar7 = uVar5 - (this->data).offset_0x20;
        }
        else {
          uVar7 = (this->data).offset_0x10 - (this->data).offset_0x8;
        }
      }
    }
    uVar7 = uVar7 + param_1;
    uVar3 = 0xffffffffffffffff;
    if (((long)uVar7 < 0) || ((long)uVar6 < (long)uVar7)) goto LAB_004c73cc;
    if ((uVar7 == 0) ||
       ((((param_3 >> 3 & 1) == 0 || ((this->data).offset_0x10 != 0)) &&
        (((param_3 >> 4 & 1) == 0 || (uVar5 != 0)))))) {
      if ((param_3 >> 3 & 1) != 0) {
        (this->data).offset_0x10 = (this->data).offset_0x8 + uVar7;
        (this->data).offset_0x18 = uVar4;
      }
      uVar3 = uVar7;
      if ((param_3 >> 4 & 1) != 0) {
        (this->data).offset_0x28 = (this->data).offset_0x20 + (long)(int)uVar7;
      }
      goto LAB_004c73cc;
    }
  }
LAB_004c73c8:
  uVar3 = 0xffffffffffffffff;
LAB_004c73cc:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 004c6f20  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str  size=284

/* std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::str() const */

void std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
     ::str(ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,long param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ulong uVar5;
  
  if ((*(uint *)(param_10 + 0x60) >> 4 & 1) == 0) {
    if ((*(uint *)(param_10 + 0x60) >> 3 & 1) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    puVar3 = *(undefined1 **)(param_10 + 0x10);
    puVar4 = *(undefined1 **)(param_10 + 0x20);
    uVar5 = (long)puVar4 - (long)puVar3;
    if (0xffffffffffffffef < uVar5) {
LAB_004c7034:
                    /* WARNING: Subroutine does not return */
      __basic_string_common<true>::__throw_length_error
                (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,param_11,
                 param_12,param_13,param_14,param_15,param_16,param_17);
    }
    if (uVar5 < 0x17) {
      puVar1 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar5 << 1);
    }
    else {
      uVar2 = uVar5 + 0x10 & 0xfffffffffffffff0;
      puVar1 = (undefined1 *)
               operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,
                            param_11,param_12,param_13,param_14,param_15,param_16,param_17);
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
    puVar4 = *(undefined1 **)(param_10 + 0x30);
    puVar3 = *(undefined1 **)(param_10 + 0x58);
    if (*(undefined1 **)(param_10 + 0x58) < puVar4) {
      *(undefined1 **)(param_10 + 0x58) = puVar4;
      puVar3 = puVar4;
    }
    puVar4 = *(undefined1 **)(param_10 + 0x28);
    uVar5 = (long)puVar3 - (long)puVar4;
    if (0xffffffffffffffef < uVar5) goto LAB_004c7034;
    if (uVar5 < 0x17) {
      puVar1 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar5 << 1);
    }
    else {
      uVar2 = uVar5 + 0x10 & 0xfffffffffffffff0;
      puVar1 = (undefined1 *)
               operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,
                            param_11,param_12,param_13,param_14,param_15,param_16,param_17);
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


// ==== 004c703c  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str  size=308

/* std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::str(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10)

{
  ulong uVar1;
  bool bVar2;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  auVar6 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                     (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(this + 0x40),param_10);
  *(undefined8 *)(this + 0x58) = 0;
  if ((*(uint *)(this + 0x60) >> 3 & 1) != 0) {
    uVar5 = (ulong)((byte)this[0x40] >> 1);
    pbVar3 = this + 0x41;
    if (((byte)this[0x40] & 1) != 0) {
      uVar5 = *(ulong *)(this + 0x48);
      pbVar3 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 **)(this + 0x50);
    }
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x10) = pbVar3;
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x18) = pbVar3;
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x58) = pbVar3 + uVar5;
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x20) = pbVar3 + uVar5;
  }
  if ((*(uint *)(this + 0x60) >> 4 & 1) != 0) {
    bVar2 = ((byte)this[0x40] & 1) != 0;
    pbVar3 = this + 0x41;
    uVar5 = (ulong)((byte)this[0x40] >> 1);
    if (bVar2) {
      pbVar3 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 **)(this + 0x50);
      uVar5 = *(ulong *)(this + 0x48);
    }
    uVar1 = 0x16;
    if (bVar2) {
      uVar1 = (*(ulong *)(this + 0x40) & 0xfffffffffffffffe) - 1;
    }
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x58) = pbVar3 + uVar5;
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
              (auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 0x40),uVar1,0);
    bVar2 = ((byte)this[0x40] & 1) != 0;
    pbVar3 = this + 0x41;
    if (bVar2) {
      pbVar3 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 **)(this + 0x50);
    }
    uVar1 = (ulong)((byte)this[0x40] >> 1);
    if (bVar2) {
      uVar1 = *(ulong *)(this + 0x48);
    }
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x28) = pbVar3;
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x30) = pbVar3;
    *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x38) = pbVar3 + uVar1;
    if (((byte)this[0x60] & 3) != 0) {
      if (uVar5 >> 0x1f != 0) {
        lVar4 = ((uVar5 - 0x80000000) / 0x7fffffff) * 0x80000000 - (uVar5 - 0x80000000) / 0x7fffffff
        ;
        pbVar3 = pbVar3 + lVar4 + 0x7fffffff;
        uVar5 = (uVar5 - lVar4) - 0x7fffffff;
        *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
         (this + 0x30) = pbVar3;
      }
      if (uVar5 != 0) {
        *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
         (this + 0x30) = pbVar3 + (uVar5 & 0xffffffff);
      }
    }
  }
  return;
}


// ==== 004c6c30  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::swap  size=716

/* std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::swap(std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >&) */

bool __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::swap
          (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          long *param_1)

{
  locale *this_00;
  basic_streambuf<char,std::__ndk1::char_traits<char>>_data *this_01;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  bool bVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  byte *pbVar13;
  long lVar14;
  long lVar15;
  undefined1 *puVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  locale alStack_78 [8];
  locale alStack_70 [8];
  locale alStack_68 [40];
  locale alStack_38 [8];
  
  pbVar13 = (byte *)(param_1 + 8);
  lVar14 = param_1[10];
  if ((*pbVar13 & 1) == 0) {
    lVar14 = (long)param_1 + 0x41;
  }
  if (param_1[2] == 0) {
    lVar15 = -1;
    lVar17 = -1;
    lVar18 = -1;
  }
  else {
    lVar18 = param_1[2] - lVar14;
    lVar15 = param_1[3] - lVar14;
    lVar17 = param_1[4] - lVar14;
  }
  lVar19 = param_1[5];
  if (lVar19 == 0) {
    lVar19 = -1;
    lVar20 = -1;
    lVar21 = -1;
  }
  else {
    lVar19 = lVar19 - lVar14;
    lVar20 = param_1[6] - lVar14;
    lVar21 = param_1[7] - lVar14;
  }
  plVar11 = &(this->data).offset_0x38;
  puVar6 = (undefined1 *)(this->data).offset_0x48;
  lVar14 = param_1[0xb] - lVar14;
  lVar22 = (this->data).offset_0x8;
  if (param_1[0xb] == 0) {
    lVar14 = -1;
  }
  if ((*plVar11 & 1) == 0) {
    puVar6 = (undefined1 *)((long)&(this->data).offset_0x38 + 1);
  }
  if (lVar22 == 0) {
    lVar22 = -1;
    lVar5 = -1;
    lVar7 = -1;
  }
  else {
    lVar22 = lVar22 - (long)puVar6;
    lVar5 = (this->data).offset_0x10 - (long)puVar6;
    lVar7 = (this->data).offset_0x18 - (long)puVar6;
  }
  plVar12 = &(this->data).offset_0x20;
  lVar8 = *plVar12;
  if (lVar8 == 0) {
    lVar8 = -1;
    lVar9 = -1;
    lVar10 = -1;
  }
  else {
    lVar8 = lVar8 - (long)puVar6;
    lVar9 = (this->data).offset_0x28 - (long)puVar6;
    lVar10 = (this->data).offset_0x30 - (long)puVar6;
  }
  uVar3 = *(undefined4 *)&(this->data).offset_0x58;
  lVar25 = *(long *)&(this->data).field_0x50;
  *(int *)&(this->data).offset_0x58 = (int)param_1[0xc];
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  lVar26 = *(long *)pbVar13;
  lVar23 = param_1[10];
  lVar28 = (this->data).offset_0x40;
  lVar27 = *plVar11;
  lVar24 = (this->data).offset_0x48;
  (this->data).offset_0x40 = param_1[9];
  *plVar11 = lVar26;
  (this->data).offset_0x48 = lVar23;
  lVar23 = lVar25 - (long)puVar6;
  param_1[9] = lVar28;
  *(long *)pbVar13 = lVar27;
  if (lVar25 == 0) {
    lVar23 = -1;
  }
  param_1[10] = lVar24;
  puVar6 = (undefined1 *)((long)&(this->data).offset_0x38 + 1);
  if (((this->data).offset_0x38 & 1) != 0) {
    puVar6 = (undefined1 *)(this->data).offset_0x48;
  }
  bVar4 = lVar18 != -1;
  puVar16 = (undefined1 *)0x0;
  if (bVar4) {
    puVar16 = puVar6 + lVar18;
  }
  puVar2 = (undefined1 *)0x0;
  if (bVar4) {
    puVar2 = puVar6 + lVar15;
  }
  puVar1 = (undefined1 *)0x0;
  if (bVar4) {
    puVar1 = puVar6 + lVar17;
  }
  (this->data).offset_0x8 = (long)puVar16;
  (this->data).offset_0x10 = (long)puVar2;
  (this->data).offset_0x18 = (long)puVar1;
  if (lVar19 == -1) {
    puVar16 = (undefined1 *)0x0;
    *plVar12 = 0;
    (this->data).offset_0x28 = 0;
  }
  else {
    puVar16 = puVar6 + lVar21;
    (this->data).offset_0x20 = (long)(puVar6 + lVar19);
    (this->data).offset_0x28 = (long)(puVar6 + lVar19 + lVar20);
  }
  puVar2 = (undefined1 *)0x0;
  if (lVar14 != -1) {
    puVar2 = puVar6 + lVar14;
  }
  (this->data).offset_0x30 = (long)puVar16;
  *(undefined1 **)&(this->data).field_0x50 = puVar2;
  lVar14 = (long)param_1 + 0x41;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    lVar14 = param_1[10];
  }
  bVar4 = lVar22 != -1;
  lVar15 = 0;
  if (bVar4) {
    lVar15 = lVar14 + lVar22;
  }
  lVar17 = 0;
  if (bVar4) {
    lVar17 = lVar14 + lVar5;
  }
  lVar18 = 0;
  if (bVar4) {
    lVar18 = lVar14 + lVar7;
  }
  param_1[2] = lVar15;
  param_1[3] = lVar17;
  param_1[4] = lVar18;
  if (lVar8 == -1) {
    lVar10 = 0;
    param_1[5] = 0;
    param_1[6] = 0;
  }
  else {
    lVar10 = lVar14 + lVar10;
    param_1[5] = lVar14 + lVar8;
    param_1[6] = lVar14 + lVar8 + lVar9;
  }
  this_00 = (locale *)(param_1 + 1);
  lVar15 = 0;
  if (lVar23 != -1) {
    lVar15 = lVar14 + lVar23;
  }
  param_1[7] = lVar10;
  param_1[0xb] = lVar15;
  locale::locale(alStack_38,(undefined8 *)this_00);
  this_01 = &this->data;
  locale::locale(alStack_70,(undefined8 *)this_01);
                    /* try { // try from 004c6e74 to 004c6e7f has its CatchHandler @ 004c6f04 */
  (**(code **)(*param_1 + 0x10))(param_1,alStack_70);
  locale::locale(alStack_68,(undefined8 *)this_00);
  locale::operator=(this_00,(undefined8 *)alStack_70);
  locale::~locale(alStack_68);
  locale::~locale(alStack_70);
                    /* try { // try from 004c6eb0 to 004c6ebb has its CatchHandler @ 004c6efc */
  (*this->vftablePtr[1].vfunction1)(this);
  locale::locale(alStack_78,(undefined8 *)this_01);
  locale::operator=((locale *)this_01,(undefined8 *)alStack_38);
  locale::~locale(alStack_78);
  bVar4 = locale::~locale(alStack_38);
  return bVar4;
}


// ==== 004c7170  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::underflow  size=80

/* std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::underflow() */

ulong __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
underflow(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar1 = *(byte **)&(this->data).field_0x50;
  pbVar2 = (byte *)(this->data).offset_0x28;
  if (pbVar1 < pbVar2) {
    *(byte **)&(this->data).field_0x50 = pbVar2;
    pbVar1 = pbVar2;
  }
  if ((*(byte *)&(this->data).offset_0x58 >> 3 & 1) != 0) {
    pbVar2 = (byte *)(this->data).offset_0x18;
    if (pbVar2 < pbVar1) {
      (this->data).offset_0x18 = (long)pbVar1;
      pbVar2 = pbVar1;
    }
    pbVar1 = (byte *)(this->data).offset_0x10;
    if (pbVar1 < pbVar2) {
      return (ulong)*pbVar1;
    }
  }
  return 0xffffffff;
}


// ==== 002e3408  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>  size=768

void __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
          (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,
          int *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  undefined4 uVar7;
  long *plVar8;
  undefined8 extraout_x1;
  undefined8 uVar9;
  ulong uVar10;
  char cVar11;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar12;
  undefined8 in_register_00005008;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar15;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  char *local_1d0;
  char *pcStack_1c8;
  undefined8 local_1c0;
  void *pvStack_1b8;
  void *local_1b0;
  undefined8 uStack_1a8;
  ulong local_1a0 [2];
  void *local_190;
  undefined4 *local_188;
  undefined4 *local_180;
  undefined4 *local_178;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_170 [16];
  void *local_160;
  long local_158 [2];
  undefined1 local_148 [256];
  long local_48;
  
  auVar13._8_8_ = in_register_00005008;
  auVar13._0_8_ = in_d0;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_1d0 = "request";
  pcStack_1c8 = "";
                    /* try { // try from 002e3454 to 002e345f has its CatchHandler @ 002e370c */
  if ((((*(int *)param_1._0_8_ == 5) &&
       (auVar13 = FUN_002e4584(local_158,(long *)(param_1._0_8_ + 8),(long *)&local_1d0),
       local_148[8] != '\0')) && (local_158[0] != 0)) && (*(int *)(local_158[0] + 0x40) == 6)) {
    auVar13 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_170,
                           (byte *)(local_158[0] + 0x48),param_1._8_8_,param_2,param_3,param_4,
                           param_5,param_6);
  }
  else {
    auVar13 = FUN_002ca5f0(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_170,"",
                           param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  }
  local_1d0 = "sceneApi";
  pcStack_1c8 = "";
                    /* try { // try from 002e34bc to 002e34c7 has its CatchHandler @ 002e3708 */
  if (((*(int *)param_1._0_8_ == 5) &&
      (auVar13 = FUN_002e4584(local_158,(long *)(param_1._0_8_ + 8),(long *)&local_1d0),
      local_148[8] != '\0')) && ((local_158[0] != 0 && (*(int *)(local_158[0] + 0x40) == 2)))) {
    cVar11 = *(char *)(local_158[0] + 0x48);
  }
  else {
    cVar11 = '\0';
  }
  local_188 = (undefined4 *)0x0;
  local_180 = (undefined4 *)0x0;
  local_178 = (undefined4 *)0x0;
                    /* try { // try from 002e34f8 to 002e3507 has its CatchHandler @ 002e373c */
  auVar14 = FUN_002e37ec(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_158,local_170,8,
                         param_2,param_3,param_4,param_5,param_6);
  local_1a0[0] = 0;
  local_1a0[1] = 0;
  local_190 = (void *)0x0;
  do {
    while( true ) {
                    /* try { // try from 002e3514 to 002e3523 has its CatchHandler @ 002e374c */
      uVar9 = 0x2c;
      plVar8 = FUN_002e38cc(auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_158,
                            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                             *)local_1a0,0x2c,param_2,param_3,param_4,param_5,param_6);
      if ((*(byte *)((long)plVar8 + *(long *)(*plVar8 + -0x18) + 0x20) & 5) != 0) {
        uVar10 = (ulong)((long)local_180 - (long)local_188) >> 2;
        if (cVar11 == '\0') {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                       "ProcessJsonCmd_PartialRoomCapture through guardian SDK, %d surfaces requested"
                       ,uVar10,param_3,param_4,param_5,param_6);
          pvStack_1b8 = (void *)0x0;
          local_1c0 = 0;
          uStack_1a8 = 0;
          local_1b0 = (void *)0x0;
          pcStack_1c8 = (char *)0x0;
          local_1d0 = (char *)0x0;
                    /* try { // try from 002e3610 to 002e362b has its CatchHandler @ 002e3710 */
          FUN_002e6cf8(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_1d0,
                       local_188,local_180,uVar10,param_3,param_4,param_5,param_6);
          (**(code **)((this[2].vftablePtr)->vfunction1 + 0x450))(this[2].vftablePtr,&local_1d0);
          if (pvStack_1b8 != (void *)0x0) {
            local_1b0 = pvStack_1b8;
            operator_delete(pvStack_1b8);
          }
          if (local_1d0 != (char *)0x0) {
            pcStack_1c8 = local_1d0;
            operator_delete(local_1d0);
          }
        }
        else {
                    /* try { // try from 002e35b0 to 002e35ff has its CatchHandler @ 002e3744 */
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                       "ProcessJsonCmd_PartialRoomCapture through scene api, %d surfaces requested",
                       uVar10,param_3,param_4,param_5,param_6);
          (**(code **)((this[2].vftablePtr)->vfunction1 + 0x448))(this[2].vftablePtr,0,0,&local_188)
          ;
        }
        if ((local_1a0[0] & 1) != 0) {
          operator_delete(local_190);
        }
        local_158[0] = *(long *)PTR_VTT_00522d58;
        *(undefined8 *)((long)local_158 + *(long *)(local_158[0] + -0x18)) =
             *(undefined8 *)(PTR_VTT_00522d58 + 0x18);
        local_148._0_8_ = PTR_vtable_00522d60 + 0x10;
        if ((local_148[0x40] & 1) != 0) {
          operator_delete((void *)local_148._80_8_);
        }
        google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)local_148);
        basic_istream<char,std::__ndk1::char_traits<char>>::~basic_istream();
        basic_ios<char,std::__ndk1::char_traits<char>>::
        ~basic_ios<char,std::__ndk1::char_traits<char>>
                  ((basic_ios<char,std::__ndk1::char_traits<char>> *)(local_148 + 0x68));
        if (local_188 != (undefined4 *)0x0) {
          local_180 = local_188;
          operator_delete(local_188);
        }
        if (((byte)local_170[0] & 1) != 0) {
          operator_delete(local_160);
        }
        if (*(long *)(lVar1 + 0x28) == local_48) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      if (cVar11 == '\0') break;
                    /* try { // try from 002e3540 to 002e3567 has its CatchHandler @ 002e3750 */
      auVar4._8_8_ = extraout_var;
      auVar4._0_8_ = extraout_d0;
      iVar6 = OVR::Guardian::GetSurfaceTypeFromString
                        (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(byte *)local_1a0,
                         extraout_x1,uVar9,param_2,param_3,param_4,param_5,param_6);
      uVar7 = OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrSemanticLabel(iVar6);
      local_1d0 = (char *)CONCAT44(local_1d0._4_4_,uVar7);
      uVar12 = extraout_d0_00;
      uVar15 = extraout_var_00;
      if (local_180 < local_178) {
LAB_002e3584:
        auVar14._8_8_ = uVar15;
        auVar14._0_8_ = uVar12;
        *local_180 = uVar7;
        local_180 = local_180 + 1;
      }
      else {
        auVar5._8_8_ = extraout_var_00;
        auVar5._0_8_ = extraout_d0_00;
        auVar14 = FUN_002e6ba4(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_188,
                               (undefined4 *)&local_1d0,uVar9,param_2,param_3,param_4,param_5,
                               param_6);
      }
    }
                    /* try { // try from 002e356c to 002e359b has its CatchHandler @ 002e3748 */
    auVar2._8_8_ = extraout_var;
    auVar2._0_8_ = extraout_d0;
    uVar7 = OVR::Guardian::GetSurfaceTypeFromString
                      (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(byte *)local_1a0,
                       extraout_x1,uVar9,param_2,param_3,param_4,param_5,param_6);
    local_1d0 = (char *)CONCAT44(local_1d0._4_4_,uVar7);
    uVar12 = extraout_d0_01;
    uVar15 = extraout_var_01;
    if (local_180 < local_178) goto LAB_002e3584;
    auVar3._8_8_ = extraout_var_01;
    auVar3._0_8_ = extraout_d0_01;
    auVar14 = FUN_002e6ba4(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_188,
                           (undefined4 *)&local_1d0,uVar9,param_2,param_3,param_4,param_5,param_6);
  } while( true );
}


// ==== 002fc82c  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>  size=1136

void __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
          (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          undefined8 param_1,basic_ostream<char,std::__ndk1::char_traits<char>> *param_2,
          ulong param_3,ulong param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          long param_8,undefined8 param_9,
          basic_ostream<char,std::__ndk1::char_traits<char>> *param_10,ulong param_11,ulong param_12
          ,undefined8 param_13,undefined8 param_14,undefined8 param_15)

{
  LogStreamBuf_vftable *pLVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  void *pvVar13;
  long *plVar14;
  ulong uVar15;
  tm *ptVar16;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar18;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable *pbVar19
  ;
  double in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  ulong uVar20;
  ulong extraout_d0_02;
  ulong extraout_d0_03;
  ulong extraout_d0_04;
  ulong extraout_d0_05;
  ulong extraout_d0_06;
  ulong extraout_d0_07;
  ulong extraout_d0_08;
  ulong extraout_d0_09;
  ulong extraout_d0_10;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar21;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 in_d1;
  double dVar22;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_fffffffffffffc00;
  undefined7 in_stack_fffffffffffffc01;
  undefined8 in_stack_fffffffffffffc08;
  long *in_stack_fffffffffffffc10;
  byte bVar28;
  undefined4 in_stack_fffffffffffffc18;
  undefined8 in_stack_fffffffffffffc20;
  void *in_stack_fffffffffffffc28;
  byte in_stack_fffffffffffffc30;
  undefined7 in_stack_fffffffffffffc31;
  ulong in_stack_fffffffffffffc38;
  void *in_stack_fffffffffffffc40;
  byte in_stack_fffffffffffffc48;
  undefined7 in_stack_fffffffffffffc49;
  ulong local_3b0;
  void *local_3a8;
  byte local_3a0 [8];
  ulong local_398;
  void *local_390;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_388 [16];
  void *local_378;
  ulong local_370;
  undefined8 uStack_368;
  void *local_360;
  ulong local_350;
  undefined8 uStack_348;
  void *local_340;
  ulong local_330;
  undefined8 uStack_328;
  void *local_320;
  ulong local_310;
  undefined8 uStack_308;
  void *local_300;
  ulong local_2f0;
  undefined8 uStack_2e8;
  void *local_2e0;
  ulong local_2d0;
  undefined8 uStack_2c8;
  void *local_2c0;
  long local_2b8;
  long local_2b0;
  undefined1 local_2a8 [16];
  long local_298;
  undefined1 auStack_290 [136];
  undefined4 auStack_208 [30];
  undefined1 local_190 [16];
  long local_180;
  undefined1 local_178 [136];
  undefined4 auStack_f0 [30];
  long local_78;
  undefined1 (*pauVar17) [16];
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  plVar14 = (long *)(this->data).offset_0x8;
  uVar15 = (**(code **)(*plVar14 + 0x58))(plVar14,0);
  if (((uVar15 & 1) != 0) &&
     (uVar15 = (**(code **)(*(long *)(this->data).offset_0x10 + 8))(), (uVar15 & 1) != 0)) {
    auVar9._8_8_ = extraout_var;
    auVar9._0_8_ = extraout_d0;
    local_2b0 = chrono::system_clock::now
                          (auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar15,extraout_x1,
                           param_2,param_3,param_4,param_5,param_6,param_7);
    local_2b8 = chrono::system_clock::to_time_t(&local_2b0);
    ptVar16 = localtime(&local_2b8);
    uVar2 = ptVar16->tm_sec;
    uVar3 = ptVar16->tm_min;
    uVar5 = ptVar16->tm_hour;
    auVar25._8_8_ = param_2;
    auVar25._0_8_ = 0x18;
    basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
              ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               local_190,auVar25,param_3,param_4,param_5,param_6,param_7,
               CONCAT71(in_stack_fffffffffffffc01,in_stack_fffffffffffffc00),
               in_stack_fffffffffffffc08,in_stack_fffffffffffffc10,in_stack_fffffffffffffc18,
               in_stack_fffffffffffffc20,in_stack_fffffffffffffc28,
               CONCAT71(in_stack_fffffffffffffc31,in_stack_fffffffffffffc30),
               in_stack_fffffffffffffc38,in_stack_fffffffffffffc40,
               CONCAT71(in_stack_fffffffffffffc49,in_stack_fffffffffffffc48));
    *(undefined8 *)(local_178 + *(long *)(local_180 + -0x18) + 0x10) = 2;
    *(undefined4 *)((long)auStack_f0 + *(long *)(local_180 + -0x18)) = 0x30;
    auVar27._8_8_ = extraout_var_00;
    auVar27._0_8_ = extraout_d0_00;
                    /* try { // try from 002fc8f0 to 002fc8f7 has its CatchHandler @ 002fce90 */
    basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              (auVar27,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_180,uVar2,param_2,
               param_3,param_4,param_5,param_6,param_7);
                    /* try { // try from 002fc8f8 to 002fc907 has its CatchHandler @ 002fce8c */
    auVar26._8_8_ = param_2;
    auVar26._0_8_ = 0x18;
    basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
              ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               local_2a8,auVar26,param_3,param_4,param_5,param_6,param_7,
               CONCAT71(in_stack_fffffffffffffc01,in_stack_fffffffffffffc00),
               in_stack_fffffffffffffc08,in_stack_fffffffffffffc10,in_stack_fffffffffffffc18,
               in_stack_fffffffffffffc20,in_stack_fffffffffffffc28,
               CONCAT71(in_stack_fffffffffffffc31,in_stack_fffffffffffffc30),
               in_stack_fffffffffffffc38,in_stack_fffffffffffffc40,
               CONCAT71(in_stack_fffffffffffffc49,in_stack_fffffffffffffc48));
    bVar28 = (byte)in_stack_fffffffffffffc18;
    dVar22 = in_d0 - (double)(int)in_d0;
    *(undefined8 *)(auStack_290 + *(long *)(local_298 + -0x18) + 0x10) = 3;
    *(undefined4 *)((long)auStack_208 + *(long *)(local_298 + -0x18)) = 0x30;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = dVar22 * DAT_0020f850;
                    /* try { // try from 002fc950 to 002fc953 has its CatchHandler @ 002fcdbc */
    basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              (auVar7,dVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_298,
               (int)(dVar22 * DAT_0020f850),param_2,param_3,param_4,param_5,param_6,param_7);
                    /* try { // try from 002fc954 to 002fc95f has its CatchHandler @ 002fcdb8 */
    auVar8._8_8_ = extraout_var_01;
    auVar8._0_8_ = extraout_d0_01;
    auVar9 = to_string((ulong *)local_388,auVar8,dVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar5,
                       extraout_x1_00,param_2,param_3,param_4,param_5,param_6,param_7);
                    /* try { // try from 002fc960 to 002fc96f has its CatchHandler @ 002fcdb0 */
    auVar27 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar9,dVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_388,":");
    pauVar17 = auVar27._0_8_;
    local_360 = *(void **)pauVar17[1];
    uStack_368 = *(undefined8 *)(*pauVar17 + 8);
    local_370 = *(ulong *)*pauVar17;
    auVar9 = *pauVar17;
    *(undefined8 *)(*pauVar17 + 8) = 0;
    *(undefined8 *)pauVar17[1] = 0;
    *(undefined8 *)*pauVar17 = 0;
                    /* try { // try from 002fc988 to 002fc997 has its CatchHandler @ 002fcd88 */
    auVar9 = to_string((ulong *)local_3a0,auVar9,dVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar3,
                       auVar27._8_8_,param_2,param_3,param_4,param_5,param_6,param_7);
    uVar15 = (ulong)(local_3a0[0] >> 1);
    pvVar13 = (void *)((ulong)local_3a0 | 1);
    if ((local_3a0[0] & 1) != 0) {
      uVar15 = local_398;
      pvVar13 = local_390;
    }
                    /* try { // try from 002fc9b4 to 002fc9bb has its CatchHandler @ 002fcd70 */
    pbVar18 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar9,dVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_370,pvVar13,uVar15);
    local_340 = *(void **)(pbVar18 + 0x10);
    uStack_348 = *(undefined8 *)(pbVar18 + 8);
    local_350 = *(ulong *)pbVar18;
    auVar9 = *(undefined1 (*) [16])pbVar18;
    *(undefined8 *)(pbVar18 + 8) = 0;
    *(undefined8 *)(pbVar18 + 0x10) = 0;
    *(undefined8 *)pbVar18 = 0;
                    /* try { // try from 002fc9d4 to 002fc9e3 has its CatchHandler @ 002fcd58 */
    auVar27 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar9,dVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_350,":");
    pauVar17 = auVar27._0_8_;
    local_320 = *(void **)pauVar17[1];
    uStack_328 = *(undefined8 *)(*pauVar17 + 8);
    local_330 = *(ulong *)*pauVar17;
    auVar9 = *pauVar17;
    *(undefined8 *)(*pauVar17 + 8) = 0;
    *(undefined8 *)pauVar17[1] = 0;
    *(undefined8 *)*pauVar17 = 0;
                    /* try { // try from 002fca04 to 002fca13 has its CatchHandler @ 002fcd40 */
    auVar9 = str((ulong *)&stack0xfffffffffffffc48,auVar9,dVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7
                 ,(long)local_178,auVar27._8_8_,uVar15,param_3,param_4,param_5,param_6,param_7);
    uVar15 = (ulong)(in_stack_fffffffffffffc48 >> 1);
    pvVar13 = (void *)((ulong)&stack0xfffffffffffffc48 | 1);
    if ((in_stack_fffffffffffffc48 & 1) != 0) {
      uVar15 = local_3b0;
      pvVar13 = local_3a8;
    }
                    /* try { // try from 002fca30 to 002fca37 has its CatchHandler @ 002fcd28 */
    pbVar18 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar9,dVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_330,pvVar13,uVar15);
    local_300 = *(void **)(pbVar18 + 0x10);
    uStack_308 = *(undefined8 *)(pbVar18 + 8);
    local_310 = *(ulong *)pbVar18;
    auVar9 = *(undefined1 (*) [16])pbVar18;
    *(undefined8 *)(pbVar18 + 8) = 0;
    *(undefined8 *)(pbVar18 + 0x10) = 0;
    *(undefined8 *)pbVar18 = 0;
                    /* try { // try from 002fca50 to 002fca5f has its CatchHandler @ 002fcd10 */
    auVar27 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar9,dVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_310,":");
    pauVar17 = auVar27._0_8_;
    local_2e0 = *(void **)pauVar17[1];
    uStack_2e8 = *(undefined8 *)(*pauVar17 + 8);
    local_2f0 = *(ulong *)*pauVar17;
    auVar9 = *pauVar17;
    *(undefined8 *)(*pauVar17 + 8) = 0;
    *(undefined8 *)pauVar17[1] = 0;
    *(undefined8 *)*pauVar17 = 0;
                    /* try { // try from 002fca80 to 002fca8f has its CatchHandler @ 002fccf8 */
    auVar9 = str((ulong *)&stack0xfffffffffffffc30,auVar9,dVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7
                 ,(long)auStack_290,auVar27._8_8_,uVar15,param_3,param_4,param_5,param_6,param_7);
    uVar15 = (ulong)(in_stack_fffffffffffffc30 >> 1);
    pvVar13 = (void *)((ulong)&stack0xfffffffffffffc30 | 1);
    if ((in_stack_fffffffffffffc30 & 1) != 0) {
      uVar15 = in_stack_fffffffffffffc38;
      pvVar13 = in_stack_fffffffffffffc40;
    }
                    /* try { // try from 002fcaac to 002fcab3 has its CatchHandler @ 002fcce0 */
    pbVar18 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar9,dVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_2f0,pvVar13,uVar15);
    local_2c0 = *(void **)(pbVar18 + 0x10);
    uVar21 = *(undefined8 *)(pbVar18 + 8);
    uVar20 = *(ulong *)pbVar18;
    *(undefined8 *)(pbVar18 + 8) = 0;
    *(undefined8 *)(pbVar18 + 0x10) = 0;
    *(undefined8 *)pbVar18 = 0;
    local_2d0 = uVar20;
    uStack_2c8 = uVar21;
    if ((in_stack_fffffffffffffc30 & 1) != 0) {
      operator_delete(in_stack_fffffffffffffc40);
      uVar20 = extraout_d0_02;
      uVar21 = extraout_var_02;
    }
    if ((local_2f0 & 1) != 0) {
      operator_delete(local_2e0);
      uVar20 = extraout_d0_03;
      uVar21 = extraout_var_03;
    }
    if ((local_310 & 1) != 0) {
      operator_delete(local_300);
      uVar20 = extraout_d0_04;
      uVar21 = extraout_var_04;
    }
    if ((in_stack_fffffffffffffc48 & 1) != 0) {
      operator_delete(local_3a8);
      uVar20 = extraout_d0_05;
      uVar21 = extraout_var_05;
    }
    if ((local_330 & 1) != 0) {
      operator_delete(local_320);
      uVar20 = extraout_d0_06;
      uVar21 = extraout_var_06;
    }
    if ((local_350 & 1) != 0) {
      operator_delete(local_340);
      uVar20 = extraout_d0_07;
      uVar21 = extraout_var_07;
    }
    if ((local_3a0[0] & 1) != 0) {
      operator_delete(local_390);
      uVar20 = extraout_d0_08;
      uVar21 = extraout_var_08;
    }
    if ((local_370 & 1) != 0) {
      operator_delete(local_360);
      uVar20 = extraout_d0_09;
      uVar21 = extraout_var_09;
    }
    if (((byte)local_388[0] & 1) != 0) {
      operator_delete(local_378);
      uVar20 = extraout_d0_10;
      uVar21 = extraout_var_10;
    }
    auVar11._4_4_ = 0;
    auVar11._0_4_ = *(uint *)&this->data;
    uVar23 = 0;
    auVar12._4_4_ = 0;
    auVar12._0_4_ = *(uint *)&(this->data).field_0x4;
    uVar24 = 0;
                    /* try { // try from 002fcb60 to 002fcb6f has its CatchHandler @ 002fcccc */
    auVar10._8_8_ = uVar21;
    auVar10._0_8_ = uVar20;
    auVar9 = FUN_002ca5f0(auVar10,dVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (ulong *)&stack0xfffffffffffffc18,"time",uVar15,param_3,param_4,param_5,
                          param_6,param_7);
                    /* try { // try from 002fcb70 to 002fcb7b has its CatchHandler @ 002fccb4 */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_string
              (auVar9,dVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &stack0xfffffffffffffc00,(byte *)&local_2d0,uVar15,param_3,param_4,param_5,param_6,
               param_7);
                    /* try { // try from 002fcb7c to 002fcb8f has its CatchHandler @ 002fcc9c */
    auVar11._8_8_ = uVar23;
    auVar12._8_8_ = uVar24;
    FUN_002fce98(auVar11,auVar12,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&stack0xfffffffffffffc18,
                 &stack0xfffffffffffffc00,uVar15,param_3,param_4,param_5,param_6,param_7);
    if (((byte)in_stack_fffffffffffffc00 & 1) != 0) {
      operator_delete(in_stack_fffffffffffffc10);
    }
    if ((bVar28 & 1) != 0) {
      operator_delete(in_stack_fffffffffffffc28);
    }
    if ((local_2d0 & 1) != 0) {
      operator_delete(local_2c0);
    }
    pbVar19 = *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                **)PTR_VTT_00522f08;
    uVar21 = *(undefined8 *)(PTR_VTT_00522f08 + 0x40);
    lVar4 = *(long *)(PTR_VTT_00522f08 + 0x48);
    local_2a8._0_8_ = pbVar19;
    *(undefined8 *)(local_2a8 + (long)pbVar19[-2].vfunction2) = uVar21;
    pLVar1 = (LogStreamBuf_vftable *)(PTR_vtable_00522d60 + 0x10);
    local_298 = lVar4;
    auStack_290._0_8_ = pLVar1;
    if ((auStack_290[0x40] & 1) != 0) {
      operator_delete((void *)auStack_290._80_8_);
    }
    google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)auStack_290);
    basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream();
    basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios<char,std::__ndk1::char_traits<char>>
              ((basic_ios<char,std::__ndk1::char_traits<char>> *)(auStack_290 + 0x68));
    local_190._0_8_ = pbVar19;
    *(undefined8 *)(local_190 + (long)pbVar19[-2].vfunction2) = uVar21;
    local_180 = lVar4;
    local_178._0_8_ = pLVar1;
    if ((local_178[0x40] & 1) != 0) {
      operator_delete((void *)local_178._80_8_);
    }
    google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)local_178);
    basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream();
    basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios<char,std::__ndk1::char_traits<char>>
              ((basic_ios<char,std::__ndk1::char_traits<char>> *)(local_178 + 0x68));
  }
  if (*(long *)(lVar6 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002fd018  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>  size=816

void __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
          (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          undefined1 param_1 [16],undefined1 param_2 [16],ulong param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,byte *param_9,
          byte *param_10,basic_ostream<char,std::__ndk1::char_traits<char>> *param_11,ulong param_12
          ,long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  void *pvVar12;
  bool bVar13;
  bool bVar14;
  ulong uVar15;
  basic_ostream<char,std::__ndk1::char_traits<char>> *extraout_x0;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar16;
  basic_ostream<char,std::__ndk1::char_traits<char>> *extraout_x0_00;
  long *plVar17;
  long extraout_x0_01;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar18;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  long lVar19;
  uint *puVar20;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar21;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 in_register_00005008;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar22;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  long *in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_register_00005068;
  undefined8 in_d4;
  undefined8 in_register_00005088;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar23 [16];
  uint uVar24;
  undefined8 uVar25;
  uint auStack_1f0 [8];
  ulong uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  ulong local_1b8 [2];
  void *local_1a8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_1a0 [16];
  void *local_190;
  byte local_188 [8];
  basic_ostream<char,std::__ndk1::char_traits<char>> *local_180;
  void *local_178;
  uint *puVar26;
  undefined8 local_158;
  undefined1 local_150 [8];
  undefined1 local_148 [256];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uStack_1d0 = param_3;
  local_1c8 = param_4;
  uStack_1c0 = param_5;
  if (DAT_0052a000 != 0) {
    plVar17 = in_d1;
    uVar18 = in_register_00005028;
    uVar21 = in_d2;
    uVar22 = in_d3;
    uVar25 = in_d4;
    uVar15 = (**(code **)(**(long **)(DAT_0052a000 + 0x10) + 0x58))
                       (*(long **)(DAT_0052a000 + 0x10),0);
    uVar24 = (uint)uVar18;
    if (((uVar15 & 1) != 0) &&
       (uVar15 = (**(code **)(**(long **)(DAT_0052a000 + 0x18) + 8))(), (uVar15 & 1) != 0)) {
      auVar23._8_8_ = param_1._8_8_;
      auVar23._0_8_ = 0x10;
      basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *)local_150,auVar23,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5,in_d0,
                 in_register_00005008,plVar17,uVar24,uVar21,in_register_00005048,uVar22,
                 in_register_00005068,uVar25,in_register_00005088);
      local_158 = -0x7f00000030;
      pbVar16 = extraout_x0;
      uVar18 = extraout_x1;
      uVar21 = extraout_d0;
      uVar22 = extraout_var;
      puVar26 = (uint *)register0x00000008;
LAB_002fd0d8:
      bVar2 = *(byte *)param_1._0_8_;
      if (bVar2 == 0x25) {
        param_1._0_8_ = param_1._0_8_ + 1;
        bVar2 = *(byte *)param_1._0_8_;
        if (bVar2 < 100) {
          if (bVar2 == 99) {
            lVar19 = (long)(int)local_158;
            if (((int)local_158 < 0) &&
               (bVar13 = SCARRY4((int)local_158,8), iVar1 = (int)local_158 + 8,
               bVar14 = (int)local_158 == -8,
               local_158 = CONCAT44(local_158._4_4_,(int)local_158 + 8),
               bVar14 || iVar1 < 0 != bVar13)) {
              puVar20 = (uint *)((long)local_1b8 + lVar19);
            }
            else {
              puVar20 = puVar26;
              puVar26 = puVar26 + 2;
            }
            local_188[0] = (byte)*puVar20;
                    /* try { // try from 002fd1f0 to 002fd1ff has its CatchHandler @ 002fd37c */
            param_1._8_8_ = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x1;
            auVar5._8_8_ = uVar22;
            auVar5._0_8_ = uVar21;
            pbVar16 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
                      __put_character_sequence<char,std::__ndk1::char_traits<char>>
                                (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)local_150,
                                 (long)local_188,1,param_2._0_8_,param_2._8_8_,param_3,param_4,
                                 param_5);
            uVar18 = extraout_x1_03;
            uVar21 = extraout_d0_03;
            uVar22 = extraout_var_03;
          }
          else {
            if (bVar2 == 0) {
              local_188[0] = 0x25;
                    /* try { // try from 002fd258 to 002fd27b has its CatchHandler @ 002fd374 */
              param_1._8_8_ = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x1;
              auVar4._8_8_ = uVar22;
              auVar4._0_8_ = uVar21;
              pbVar16 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
                        __put_character_sequence<char,std::__ndk1::char_traits<char>>
                                  (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                                   (long *)local_150,(long)local_188,1,param_2._0_8_,param_2._8_8_,
                                   param_3,param_4,param_5);
              uVar18 = extraout_x1_06;
              uVar21 = extraout_d0_07;
              uVar22 = extraout_var_07;
LAB_002fd268:
              auVar9._8_8_ = uVar22;
              auVar9._0_8_ = uVar21;
              auVar23 = FUN_002d4c9c(auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pbVar16,uVar18
                                     ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                                     param_5);
              auVar23 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::basic_string(auVar23,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_1a0,
                                       (byte *)this,param_1._8_8_,param_2._0_8_,param_2._8_8_,
                                       param_3,param_4,param_5);
                    /* try { // try from 002fd284 to 002fd28f has its CatchHandler @ 002fd360 */
              auVar23 = str(local_1b8,auVar23,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                            (long)local_148,extraout_x1_07,param_1._8_8_,param_2._0_8_,param_2._8_8_
                            ,param_3,param_4,param_5);
                    /* try { // try from 002fd290 to 002fd29f has its CatchHandler @ 002fd348 */
              auVar11._8_8_ = in_register_00005028;
              auVar11._0_8_ = in_d1;
              FUN_002d6790(auVar23,auVar11,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,extraout_x0_01,
                           local_1a0,(byte *)local_1b8,param_2._0_8_,param_2._8_8_,param_3,param_4,
                           param_5);
              if (((byte)local_1b8[0] & 1) != 0) {
                operator_delete(local_1a8);
              }
              if (((byte)local_1a0[0] & 1) != 0) {
                operator_delete(local_190);
              }
              local_150 = *(undefined1 (*) [8])PTR_VTT_00522f10;
              *(undefined8 *)
               (local_150 +
               (long)((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
                       *)((long)local_150 + -0x20))->vfunction2) =
                   *(undefined8 *)(PTR_VTT_00522f10 + 0x18);
              local_148._0_8_ = PTR_vtable_00522d60 + 0x10;
              if ((local_148[0x40] & 1) != 0) {
                operator_delete((void *)local_148._80_8_);
              }
              google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)local_148);
              basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream();
              basic_ios<char,std::__ndk1::char_traits<char>>::
              ~basic_ios<char,std::__ndk1::char_traits<char>>
                        ((basic_ios<char,std::__ndk1::char_traits<char>> *)(local_148 + 0x68));
              goto LAB_002fd31c;
            }
LAB_002fd224:
            local_188[0] = 0x25;
                    /* try { // try from 002fd228 to 002fd24b has its CatchHandler @ 002fd39c */
            auVar7._8_8_ = uVar22;
            auVar7._0_8_ = uVar21;
            plVar17 = __put_character_sequence<char,std::__ndk1::char_traits<char>>
                                (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)local_150,
                                 (long)local_188,1,param_2._0_8_,param_2._8_8_,param_3,param_4,
                                 param_5);
            local_188[0] = *(byte *)param_1._0_8_;
            param_1._8_8_ = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x1;
            auVar8._8_8_ = extraout_var_05;
            auVar8._0_8_ = extraout_d0_05;
            pbVar16 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
                      __put_character_sequence<char,std::__ndk1::char_traits<char>>
                                (auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar17,
                                 (long)local_188,1,param_2._0_8_,param_2._8_8_,param_3,param_4,
                                 param_5);
            uVar18 = extraout_x1_05;
            uVar21 = extraout_d0_06;
            uVar22 = extraout_var_06;
          }
        }
        else if (bVar2 == 100) {
          lVar19 = (long)(int)local_158;
          if (((int)local_158 < 0) &&
             (bVar13 = SCARRY4((int)local_158,8), iVar1 = (int)local_158 + 8,
             bVar14 = (int)local_158 == -8, local_158 = CONCAT44(local_158._4_4_,(int)local_158 + 8)
             , bVar14 || iVar1 < 0 != bVar13)) {
            puVar20 = (uint *)((long)local_1b8 + lVar19);
          }
          else {
            puVar20 = puVar26;
            puVar26 = puVar26 + 2;
          }
                    /* try { // try from 002fd1a0 to 002fd1a7 has its CatchHandler @ 002fd398 */
          auVar6._8_8_ = uVar22;
          auVar6._0_8_ = uVar21;
          auVar23 = to_string((ulong *)local_188,auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                              *puVar20,uVar18,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,
                              param_4,param_5);
          param_1._8_8_ =
               (basic_ostream<char,std::__ndk1::char_traits<char>> *)(ulong)(local_188[0] >> 1);
          pvVar12 = (void *)((ulong)local_188 | 1);
          if ((local_188[0] & 1) != 0) {
            param_1._8_8_ = local_180;
            pvVar12 = local_178;
          }
                    /* try { // try from 002fd1c0 to 002fd1c7 has its CatchHandler @ 002fd380 */
          pbVar16 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
                    __put_character_sequence<char,std::__ndk1::char_traits<char>>
                              (auVar23,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)local_150,
                               (long)pvVar12,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,
                               param_4,param_5);
          uVar18 = extraout_x1_01;
          uVar21 = extraout_d0_01;
          uVar22 = extraout_var_01;
          if ((local_188[0] & 1) != 0) {
            operator_delete(local_178);
            pbVar16 = extraout_x0_00;
            uVar18 = extraout_x1_02;
            uVar21 = extraout_d0_02;
            uVar22 = extraout_var_02;
          }
        }
        else {
          if (bVar2 != 0x66) goto LAB_002fd224;
          lVar19 = (long)local_158._4_4_;
          if ((local_158 < 0) &&
             (bVar13 = SCARRY4(local_158._4_4_,0x10), iVar1 = local_158._4_4_ + 0x10,
             bVar14 = local_158._4_4_ == -0x10,
             local_158 = CONCAT44(local_158._4_4_ + 0x10,(int)local_158),
             bVar14 || iVar1 < 0 != bVar13)) {
            puVar20 = (uint *)((long)auStack_1f0 + lVar19);
          }
          else {
            puVar20 = puVar26;
            puVar26 = puVar26 + 2;
          }
                    /* try { // try from 002fd214 to 002fd21b has its CatchHandler @ 002fd378 */
          pbVar16 = basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                              (*(undefined8 *)puVar20,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                               (basic_ostream<char,std::__ndk1::char_traits<char>> *)local_150,
                               uVar18,(basic_ostream<char,std::__ndk1::char_traits<char>> *)
                                      param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                               param_5);
          uVar18 = extraout_x1_04;
          uVar21 = extraout_d0_04;
          uVar22 = extraout_var_04;
        }
      }
      else {
        if (bVar2 == 0) goto LAB_002fd268;
                    /* try { // try from 002fd0ec to 002fd0fb has its CatchHandler @ 002fd39c */
        param_1._8_8_ = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x1;
        auVar10._8_8_ = uVar22;
        auVar10._0_8_ = uVar21;
        local_188[0] = bVar2;
        pbVar16 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
                  __put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)local_150,
                             (long)local_188,1,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
        uVar18 = extraout_x1_00;
        uVar21 = extraout_d0_00;
        uVar22 = extraout_var_00;
      }
      param_1._0_8_ = param_1._0_8_ + 1;
      goto LAB_002fd0d8;
    }
  }
LAB_002fd31c:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


