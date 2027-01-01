// cxx-runtime-and-libs part 19 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0045d400  folly::detail::str_to_integral<long_long>  [symbol]
//   0045c964  folly::detail::str_to_integral<short>  [symbol]
//   0045c5cc  folly::detail::str_to_integral<signed_char>  [symbol]
//   0045c7f4  folly::detail::str_to_integral<unsigned_char>  [symbol]
//   0045cf0c  folly::detail::str_to_integral<unsigned_int>  [symbol]
//   0045d29c  folly::detail::str_to_integral<unsigned_long>  [symbol]
//   0045d620  folly::detail::str_to_integral<unsigned_long_long>  [symbol]
//   0045cb80  folly::detail::str_to_integral<unsigned_short>  [symbol]
//   00440438  folly::detail::throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,folly::ConversionCode>  [symbol]
//   00453c6c  folly::detail::throw_exception_<folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>,folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>  [symbol]
//   00457d58  folly::detail::throw_exception_<folly::BadExpectedAccess<folly::json_pointer::parse_error>,folly::json_pointer::parse_error>  [symbol]
//   00454ce0  folly::detail::throw_exception_<folly::BadFormatArg,char_const*>  [symbol]
//   00455b20  folly::detail::throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*,unsigned_long>  [symbol]
//   00454f94  folly::detail::throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*>  [symbol]
//   0045917c  folly::detail::throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>>  [symbol]
//   00440cfc  folly::detail::throw_exception_<std::__ndk1::bad_function_call>  [symbol]
//   0044e42c  folly::detail::throw_exception_<std::bad_alloc>  [symbol]
//   00455738  folly::detail::uintToBinary<unsigned_char>  [symbol]
//   004379f8  folly::dynamic::array<float_const&,float_const&,float_const&,float_const&>  [symbol]
//   00448b20  folly::dynamic::asImpl<bool>  [symbol]
//   00440538  folly::dynamic::asImpl<long>  [symbol]
//   00452108  folly::dynamic::at  [symbol]
//   0044a96c  folly::dynamic::at<int>  [symbol]
//   0044acb0  folly::dynamic::at<unsigned_long&>  [symbol]
//   00451f20  folly::dynamic::atImpl  [symbol]
//   00451c10  folly::dynamic::destroy  [symbol]
//   0045178c  folly::dynamic::dynamic  [symbol]
//   004518fc  folly::dynamic::dynamic  [symbol]
//   00452738  folly::dynamic::erase  [symbol]
//   00452c0c  folly::dynamic::find<folly::dynamic_const&>  [symbol]
//   0045225c  folly::dynamic::getDefault  [symbol]
//   004522fc  folly::dynamic::getDefault  [symbol]
//   004523a4  folly::dynamic::getDefault  [symbol]
//   0045244c  folly::dynamic::getDefault  [symbol]
//   00452640  folly::dynamic::get_ptr  [symbol]
//   00452fdc  folly::dynamic::get_ptr  [symbol]
//   004524ec  folly::dynamic::get_ptrImpl  [symbol]
//   00452824  folly::dynamic::hash  [symbol]
//   004529a4  folly::dynamic::merge_diff  [symbol]
//   00451a28  folly::dynamic::operator=  [symbol]
//   00451cd8  folly::dynamic::operator=  [symbol]
//   004521d0  folly::dynamic::operator[]  [symbol]
//   00452c50  folly::dynamic::operator[]<folly::dynamic_const&>  [symbol]
//   0043709c  folly::dynamic::operator[]<int>  [symbol]
//   0044aa9c  folly::dynamic::operator[]<unsigned_long&>  [symbol]
//   0043758c  folly::dynamic::push_back  [symbol]
//   00453120  folly::dynamic::reserve  [symbol]
//   004526c8  folly::dynamic::size  [symbol]
//   00452ce4  folly::dynamic::try_get_ptr  [symbol]
//   004560f4  folly::f14::detail::mapsEqual<folly::F14NodeMap<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>>  [symbol]
//   00458aa8  folly::fbstring_core<char>::initLarge  [symbol]
//   00458a0c  folly::fbstring_core<char>::initMedium  [symbol]
//   00455788  folly::format_value::formatNumber<folly::detail::BaseFormatterAppendToString<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>  [symbol]
//   004546e8  folly::format_value::formatString<folly::detail::BaseFormatterAppendToString<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>  [symbol]
//   0048b890  folly::hash::SpookyHashV2::Final  [symbol]

// ==== 0045d400  folly::detail::str_to_integral<long_long>  size=536

/* folly::Expected<long long, folly::ConversionCode> folly::detail::str_to_integral<long
   long>(folly::Range<char const*>*) */

undefined1  [16]
folly::detail::str_to_integral<long_long>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long *param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  byte *pbVar5;
  undefined8 extraout_x1;
  long lVar6;
  byte *pbVar7;
  char *pcVar8;
  int iVar9;
  ulong uVar10;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  byte *pbVar11;
  byte *pbVar12;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 in_stack_ffffffffffffffb0;
  char *pcVar16;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
  pbVar5 = (byte *)*param_9;
  pbVar7 = (byte *)param_9[1];
  if (pbVar5 < pbVar7) {
    iVar9 = 1;
    uVar10 = 2;
    do {
      bVar2 = *pbVar5;
      if ((4 < bVar2 - 9) && (bVar2 != 0x20)) {
        if ((int)(char)bVar2 - 0x30U < 10) {
          bVar4 = false;
        }
        else {
          if ((char)bVar2 == 0x2d) {
            bVar4 = true;
          }
          else {
            if (bVar2 != 0x2b) {
              iVar9 = 6;
              goto LAB_0045d608;
            }
            bVar4 = false;
          }
          pbVar5 = pbVar5 + 1;
        }
        if (pbVar7 <= pbVar5) {
          pcVar8 = (char *)0x0;
          uVar10 = 2;
          iVar9 = 2;
          goto LAB_0045d554;
        }
        if (9 < (int)(char)*pbVar5 - 0x30U) {
          iVar9 = 5;
          goto LAB_0045d608;
        }
        pbVar11 = pbVar5 + 1;
        pbVar12 = pbVar11;
        if (pbVar7 <= pbVar11) goto LAB_0045d4e4;
        goto LAB_0045d4c4;
      }
      pbVar5 = pbVar5 + 1;
    } while (pbVar7 != pbVar5);
    pcVar8 = (char *)0x0;
    goto LAB_0045d554;
  }
  iVar9 = 1;
  goto LAB_0045d608;
  while (pbVar11 = pbVar11 + 1, pbVar12 = pbVar7, pbVar7 != pbVar11) {
LAB_0045d4c4:
    pbVar12 = pbVar11;
    if (9 < (int)(char)*pbVar11 - 0x30U) break;
  }
LAB_0045d4e4:
  auVar15 = digits_to<unsigned_long_long>((char *)pbVar5,(char *)pbVar12);
  auVar14._0_8_ = auVar15._8_8_;
  uVar1 = auVar15._0_4_ & 0xff;
  if (uVar1 == 1) {
                    /* try { // try from 0045d4fc to 0045d5ef has its CatchHandler @ 0045d61c */
    FUN_00454f4c(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 &stack0xffffffffffffffb8,auVar14._0_8_,param_11,param_12,param_13,param_14,param_15
                 ,param_16);
    pcVar16 = auVar15._8_8_;
    if (bVar4) {
      pcVar8 = (char *)-(long)pcVar16;
      if ((long)pcVar16 < 0) {
        pcVar8 = (char *)0x0;
        uVar10 = 2;
        iVar9 = 8;
        goto LAB_0045d554;
      }
    }
    else {
      pcVar8 = pcVar16;
      if ((long)pcVar16 < 0) {
        pcVar8 = (char *)0x0;
        uVar10 = 2;
        iVar9 = 7;
        goto LAB_0045d554;
      }
    }
    if ((ulong)(param_9[1] - *param_9) < (ulong)((long)pbVar12 - *param_9)) {
      auVar13._8_8_ = param_11;
      auVar13._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
      std::out_of_range::out_of_range
                ((out_of_range *)"index out of range",auVar13,param_12,param_13,param_14,param_15,
                 param_16,in_stack_ffffffffffffffb0,auVar15._0_8_,pcVar16,lVar6,unaff_x29,unaff_x30,
                 unaff_x22,unaff_x21,unaff_x20,unaff_x19);
    }
    iVar9 = 0;
    uVar10 = 1;
    *param_9 = (long)pbVar12;
    goto LAB_0045d554;
  }
  if (uVar1 != 2) {
    auVar14._8_8_ = param_11;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0045d610 to 0045d613 has its CatchHandler @ 0045d618 */
    throw_exception_<folly::BadExpectedAccess<void>>
              (auVar15._0_8_,auVar14,param_12,param_13,param_14,param_15,param_16,
               in_stack_ffffffffffffffb0,auVar15._0_8_,auVar14._0_8_,lVar6,unaff_x29,unaff_x30,
               unaff_x22,unaff_x21,unaff_x20,unaff_x19);
  }
  iVar9 = 7;
  if (bVar4) {
    iVar9 = 8;
  }
  if ((auVar15._0_4_ >> 8 & 0xff) != 7) {
    iVar9 = auVar15._1_4_;
  }
LAB_0045d608:
  pcVar8 = (char *)0x0;
  uVar10 = 2;
LAB_0045d554:
  if (*(long *)(lVar3 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar15._0_8_ = (ulong)(uint)(iVar9 << 8) & 0xff00 | uVar10;
  auVar15._8_8_ = pcVar8;
  return auVar15;
}


// ==== 0045c964  folly::detail::str_to_integral<short>  size=532

/* folly::Expected<short, folly::ConversionCode>
   folly::detail::str_to_integral<short>(folly::Range<char const*>*) */

uint folly::detail::str_to_integral<short>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  byte *pbVar4;
  detail *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  int iVar5;
  uint uVar6;
  long lVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  byte *pbVar11;
  byte *pbVar12;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  char *unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined4 in_stack_ffffffffffffffc0;
  undefined2 uVar15;
  short sVar16;
  
  lVar2 = tpidr_el0;
  lVar7 = *(long *)(lVar2 + 0x28);
  pbVar4 = (byte *)*param_9;
  pbVar8 = (byte *)param_9[1];
  if (pbVar4 < pbVar8) {
    do {
      bVar1 = *pbVar4;
      if ((4 < bVar1 - 9) && (bVar1 != 0x20)) {
        if ((int)(char)bVar1 - 0x30U < 10) {
          bVar3 = false;
        }
        else {
          if ((char)bVar1 == 0x2d) {
            bVar3 = true;
          }
          else {
            bVar3 = false;
            if (bVar1 != 0x2b) {
              uVar10 = 6;
              goto LAB_0045caf8;
            }
          }
          pbVar4 = pbVar4 + 1;
        }
        if (pbVar8 <= pbVar4) {
          uVar6 = 0;
          uVar9 = 2;
          uVar10 = 2;
          goto LAB_0045cabc;
        }
        if (9 < (int)(char)*pbVar4 - 0x30U) {
          uVar10 = 5;
          goto LAB_0045caf8;
        }
        pbVar11 = pbVar4 + 1;
        pbVar12 = pbVar11;
        if (pbVar8 <= pbVar11) goto LAB_0045ca40;
        goto LAB_0045ca20;
      }
      pbVar4 = pbVar4 + 1;
    } while (pbVar8 != pbVar4);
  }
  uVar10 = 1;
  goto LAB_0045caf8;
  while (pbVar11 = pbVar11 + 1, pbVar12 = pbVar8, pbVar8 != pbVar11) {
LAB_0045ca20:
    pbVar12 = pbVar11;
    if (9 < (int)(char)*pbVar11 - 0x30U) break;
  }
LAB_0045ca40:
  this = (detail *)digits_to<unsigned_short>((char *)pbVar4,(char *)pbVar12);
  uVar10 = (uint)this & 0xff;
  uVar15 = SUB82(this,0);
  sVar16 = (short)((ulong)this >> 0x10);
  if (uVar10 == 1) {
                    /* try { // try from 0045ca58 to 0045cb53 has its CatchHandler @ 0045cb7c */
    FUN_00454f4c(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 &stack0xffffffffffffffc4,extraout_x1,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    iVar5 = (int)sVar16;
    if (bVar3) {
      iVar5 = (int)-sVar16;
      if (iVar5 < 1) {
LAB_0045ca8c:
        if ((ulong)(param_9[1] - *param_9) < (ulong)((long)pbVar12 - *param_9)) {
          auVar13._8_8_ = param_11;
          auVar13._0_8_ = extraout_x1_00;
                    /* WARNING: Subroutine does not return */
          std::out_of_range::out_of_range
                    ((out_of_range *)"index out of range",auVar13,param_12,param_13,param_14,
                     param_15,param_16,CONCAT26(sVar16,CONCAT24(uVar15,in_stack_ffffffffffffffc0)),
                     lVar7,unaff_x29,unaff_x30,unaff_x22,unaff_x21,unaff_x20,unaff_x19,
                     in_stack_00000000,in_stack_00000008);
        }
        uVar10 = 0;
        uVar6 = iVar5 << 0x10;
        uVar9 = 1;
        *param_9 = (long)pbVar12;
      }
      else {
        uVar6 = 0;
        uVar9 = 2;
        uVar10 = 0x800;
      }
    }
    else {
      if (-1 < iVar5) goto LAB_0045ca8c;
      uVar6 = 0;
      uVar9 = 2;
      uVar10 = 0x700;
    }
    uVar10 = uVar10 >> 8;
    goto LAB_0045cabc;
  }
  if (uVar10 != 2) {
    auVar14._8_8_ = param_11;
    auVar14._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0045cb70 to 0045cb73 has its CatchHandler @ 0045cb78 */
    throw_exception_<folly::BadExpectedAccess<void>>
              (this,auVar14,param_12,param_13,param_14,param_15,param_16,
               CONCAT26(sVar16,CONCAT24(uVar15,in_stack_ffffffffffffffc0)),lVar7,unaff_x29,unaff_x30
               ,unaff_x22,unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008);
  }
  uVar10 = 7;
  if (bVar3) {
    uVar10 = 8;
  }
  if (((uint)this >> 8 & 0xff) != 7) {
    uVar10 = (uint)((ulong)this >> 8) & 0xffffff;
  }
LAB_0045caf8:
  uVar6 = 0;
  uVar9 = 2;
LAB_0045cabc:
  if (*(long *)(lVar2 + 0x28) != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9 | (uVar10 & 0xff) << 8 | uVar6;
}


// ==== 0045c5cc  folly::detail::str_to_integral<signed_char>  size=544

/* folly::Expected<signed char, folly::ConversionCode> folly::detail::str_to_integral<signed
   char>(folly::Range<char const*>*) */

ulong folly::detail::str_to_integral<signed_char>
                (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  byte *pbVar5;
  detail *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  byte *pbVar9;
  ulong uVar10;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  byte *pbVar11;
  byte *pbVar12;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  char *unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined2 uVar15;
  char cVar16;
  undefined5 in_stack_ffffffffffffffc3;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
  pbVar5 = (byte *)*param_9;
  pbVar9 = (byte *)param_9[1];
  if (pbVar5 < pbVar9) {
    uVar7 = 1;
    uVar8 = 2;
    do {
      bVar2 = *pbVar5;
      if ((4 < bVar2 - 9) && (bVar2 != 0x20)) {
        if ((int)(char)bVar2 - 0x30U < 10) {
          bVar4 = false;
        }
        else {
          if ((char)bVar2 == 0x2d) {
            bVar4 = true;
          }
          else {
            if (bVar2 != 0x2b) {
              uVar7 = 6;
              goto LAB_0045c7dc;
            }
            bVar4 = false;
          }
          pbVar5 = pbVar5 + 1;
        }
        if (pbVar9 <= pbVar5) {
          uVar10 = 0;
          uVar8 = 2;
          uVar7 = 2;
          goto LAB_0045c728;
        }
        if (9 < (int)(char)*pbVar5 - 0x30U) {
          uVar7 = 5;
          goto LAB_0045c7dc;
        }
        pbVar11 = pbVar5 + 1;
        pbVar12 = pbVar11;
        if (pbVar9 <= pbVar11) goto LAB_0045c6b0;
        goto LAB_0045c690;
      }
      pbVar5 = pbVar5 + 1;
    } while (pbVar9 != pbVar5);
    uVar10 = 0;
    goto LAB_0045c728;
  }
  uVar7 = 1;
  goto LAB_0045c7dc;
  while (pbVar11 = pbVar11 + 1, pbVar12 = pbVar9, pbVar9 != pbVar11) {
LAB_0045c690:
    pbVar12 = pbVar11;
    if (9 < (int)(char)*pbVar11 - 0x30U) break;
  }
LAB_0045c6b0:
  this = (detail *)digits_to<unsigned_char>((char *)pbVar5,(char *)pbVar12);
  uVar1 = (uint)this & 0xff;
  cVar16 = (char)((ulong)this >> 0x10);
  uVar15 = SUB82(this,0);
  if (uVar1 == 1) {
                    /* try { // try from 0045c6d0 to 0045c7c3 has its CatchHandler @ 0045c7f0 */
    FUN_00454f4c(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 &stack0xffffffffffffffc0,extraout_x1,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    uVar10 = (ulong)cVar16;
    if (bVar4) {
      uVar10 = (ulong)(uint)(int)-cVar16;
      if (-cVar16 < 1) {
LAB_0045c704:
        if ((ulong)(param_9[1] - *param_9) < (ulong)((long)pbVar12 - *param_9)) {
          auVar13._8_8_ = param_11;
          auVar13._0_8_ = extraout_x1_00;
                    /* WARNING: Subroutine does not return */
          std::out_of_range::out_of_range
                    ((out_of_range *)"index out of range",auVar13,param_12,param_13,param_14,
                     param_15,param_16,CONCAT53(in_stack_ffffffffffffffc3,CONCAT12(cVar16,uVar15)),
                     lVar6,unaff_x29,unaff_x30,unaff_x22,unaff_x21,unaff_x20,unaff_x19,
                     in_stack_00000000,in_stack_00000008);
        }
        uVar7 = 0;
        uVar8 = 1;
        *param_9 = (long)pbVar12;
      }
      else {
        uVar10 = 0;
        uVar8 = 2;
        uVar7 = 8;
      }
    }
    else {
      if (-1 < cVar16) goto LAB_0045c704;
      uVar10 = 0;
      uVar8 = 2;
      uVar7 = 7;
    }
    uVar10 = uVar10 & 0xff;
    goto LAB_0045c728;
  }
  if (uVar1 != 2) {
    auVar14._8_8_ = param_11;
    auVar14._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0045c7e4 to 0045c7e7 has its CatchHandler @ 0045c7ec */
    throw_exception_<folly::BadExpectedAccess<void>>
              (this,auVar14,param_12,param_13,param_14,param_15,param_16,
               CONCAT53(in_stack_ffffffffffffffc3,(int3)this),lVar6,unaff_x29,unaff_x30,unaff_x22,
               unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008);
  }
  uVar7 = 7;
  if (bVar4) {
    uVar7 = 8;
  }
  if (((uint)this >> 8 & 0xff) != 7) {
    uVar7 = (ulong)this >> 8;
  }
LAB_0045c7dc:
  uVar10 = 0;
  uVar8 = 2;
LAB_0045c728:
  if (*(long *)(lVar3 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (uVar7 & 0xff) << 8 | uVar10 << 0x10 | uVar8;
}


// ==== 0045c7f4  folly::detail::str_to_integral<unsigned_char>  size=360

/* folly::Expected<unsigned char, folly::ConversionCode> folly::detail::str_to_integral<unsigned
   char>(folly::Range<char const*>*) */

ulong folly::detail::str_to_integral<unsigned_char>
                (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  byte *pbVar3;
  detail *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 unaff_x21;
  char *unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined2 uVar13;
  byte bVar14;
  undefined5 in_stack_ffffffffffffffc3;
  undefined8 in_stack_ffffffffffffffe8;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  pbVar3 = (byte *)*param_9;
  pbVar7 = (byte *)param_9[1];
  if (pbVar3 < pbVar7) {
    uVar5 = 0x100;
    uVar6 = 2;
    do {
      bVar14 = *pbVar3;
      if ((4 < bVar14 - 9) && (bVar14 != 0x20)) {
        if (9 < (int)(char)bVar14 - 0x30U) {
          uVar5 = 0x500;
          goto LAB_0045c940;
        }
        pbVar9 = pbVar3 + 1;
        pbVar10 = pbVar9;
        if (pbVar7 <= pbVar9) goto LAB_0045c894;
        goto LAB_0045c874;
      }
      pbVar3 = pbVar3 + 1;
    } while (pbVar7 != pbVar3);
    uVar8 = 0;
    goto LAB_0045c8e0;
  }
  uVar5 = 0x100;
  goto LAB_0045c940;
  while (pbVar9 = pbVar9 + 1, pbVar10 = pbVar7, pbVar7 != pbVar9) {
LAB_0045c874:
    pbVar10 = pbVar9;
    if (9 < (int)(char)*pbVar9 - 0x30U) break;
  }
LAB_0045c894:
  this = (detail *)digits_to<unsigned_char>((char *)pbVar3,(char *)pbVar10);
  uVar1 = (uint)this & 0xff;
  bVar14 = (byte)((ulong)this >> 0x10);
  uVar13 = SUB82(this,0);
  if (uVar1 == 1) {
                    /* try { // try from 0045c8b4 to 0045c953 has its CatchHandler @ 0045c960 */
    FUN_00454f4c(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 &stack0xffffffffffffffc0,extraout_x1,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    if ((ulong)(param_9[1] - *param_9) < (ulong)((long)pbVar10 - *param_9)) {
      auVar11._8_8_ = param_11;
      auVar11._0_8_ = extraout_x1_00;
                    /* WARNING: Subroutine does not return */
      std::out_of_range::out_of_range
                ((out_of_range *)"index out of range",auVar11,param_12,param_13,param_14,param_15,
                 param_16,CONCAT53(in_stack_ffffffffffffffc3,CONCAT12(bVar14,uVar13)),lVar4,
                 unaff_x29,unaff_x30,unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,
                 in_stack_00000000,in_stack_00000008);
    }
    uVar8 = (ulong)bVar14;
    uVar5 = 0;
    *param_9 = (long)pbVar10;
    uVar6 = 1;
    goto LAB_0045c8e0;
  }
  if (uVar1 != 2) {
    auVar12._8_8_ = param_11;
    auVar12._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0045c954 to 0045c957 has its CatchHandler @ 0045c95c */
    throw_exception_<folly::BadExpectedAccess<void>>
              (this,auVar12,param_12,param_13,param_14,param_15,param_16,
               CONCAT53(in_stack_ffffffffffffffc3,(int3)this),lVar4,unaff_x29,unaff_x30,unaff_x21,
               in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008);
  }
  uVar5 = (ulong)this & 0xffff00;
LAB_0045c940:
  uVar8 = 0;
  uVar6 = 2;
LAB_0045c8e0:
  if (*(long *)(lVar2 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5 & 0xff00 | uVar8 << 0x10 | uVar6;
}


// ==== 0045cf0c  folly::detail::str_to_integral<unsigned_int>  size=360

/* folly::Expected<unsigned int, folly::ConversionCode> folly::detail::str_to_integral<unsigned
   int>(folly::Range<char const*>*) */

ulong folly::detail::str_to_integral<unsigned_int>
                (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  byte *pbVar4;
  detail *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  byte *pbVar10;
  byte *pbVar11;
  undefined8 unaff_x21;
  char *unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_ffffffffffffffe8;
  
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
  pbVar4 = (byte *)*param_9;
  pbVar8 = (byte *)param_9[1];
  if (pbVar4 < pbVar8) {
    uVar6 = 0x100;
    uVar7 = 2;
    do {
      bVar2 = *pbVar4;
      if ((4 < bVar2 - 9) && (bVar2 != 0x20)) {
        if (9 < (int)(char)bVar2 - 0x30U) {
          uVar6 = 0x500;
          goto LAB_0045d058;
        }
        pbVar10 = pbVar4 + 1;
        pbVar11 = pbVar10;
        if (pbVar8 <= pbVar10) goto LAB_0045cfac;
        goto LAB_0045cf8c;
      }
      pbVar4 = pbVar4 + 1;
    } while (pbVar8 != pbVar4);
    uVar9 = 0;
    goto LAB_0045cff4;
  }
  uVar6 = 0x100;
  goto LAB_0045d058;
  while (pbVar10 = pbVar10 + 1, pbVar11 = pbVar8, pbVar8 != pbVar10) {
LAB_0045cf8c:
    pbVar11 = pbVar10;
    if (9 < (int)(char)*pbVar10 - 0x30U) break;
  }
LAB_0045cfac:
  this = (detail *)digits_to<unsigned_int>((char *)pbVar4,(char *)pbVar11);
  uVar1 = (uint)this & 0xff;
  if (uVar1 == 1) {
                    /* try { // try from 0045cfc4 to 0045d06b has its CatchHandler @ 0045d078 */
    FUN_00454f4c(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 &stack0xffffffffffffffc0,extraout_x1,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    if ((ulong)(param_9[1] - *param_9) < (ulong)((long)pbVar11 - *param_9)) {
      auVar12._8_8_ = param_11;
      auVar12._0_8_ = extraout_x1_00;
                    /* WARNING: Subroutine does not return */
      std::out_of_range::out_of_range
                ((out_of_range *)"index out of range",auVar12,param_12,param_13,param_14,param_15,
                 param_16,this,lVar5,unaff_x29,unaff_x30,unaff_x21,in_stack_ffffffffffffffe8,
                 unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008);
    }
    uVar6 = 0;
    *param_9 = (long)pbVar11;
    uVar9 = (ulong)this & 0xffffffff00000000;
    uVar7 = 1;
    goto LAB_0045cff4;
  }
  if (uVar1 != 2) {
    auVar13._8_8_ = param_11;
    auVar13._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0045d06c to 0045d06f has its CatchHandler @ 0045d074 */
    throw_exception_<folly::BadExpectedAccess<void>>
              (this,auVar13,param_12,param_13,param_14,param_15,param_16,this,lVar5,unaff_x29,
               unaff_x30,unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,in_stack_00000000,
               in_stack_00000008);
  }
  uVar6 = (ulong)this & 0xffffffffffffff00;
LAB_0045d058:
  uVar9 = 0;
  uVar7 = 2;
LAB_0045cff4:
  if (*(long *)(lVar3 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6 & 0xff00 | uVar7 | uVar9;
}


// ==== 0045d29c  folly::detail::str_to_integral<unsigned_long>  size=348

/* folly::Expected<unsigned long, folly::ConversionCode> folly::detail::str_to_integral<unsigned
   long>(folly::Range<char const*>*) */

ulong folly::detail::str_to_integral<unsigned_long>
                (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  detail dVar2;
  long lVar3;
  detail *this;
  char *pcVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  detail *pdVar8;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  detail *pdVar9;
  detail *pdVar10;
  undefined8 unaff_x21;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 in_stack_ffffffffffffffb0;
  undefined8 in_stack_ffffffffffffffe8;
  
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
  this = (detail *)*param_9;
  pdVar8 = (detail *)param_9[1];
  if (this < pdVar8) {
    uVar6 = 0x100;
    uVar7 = 2;
    do {
      dVar2 = *this;
      if ((4 < (byte)dVar2 - 9) && ((byte)dVar2 != 0x20)) {
        if (9 < (int)(char)dVar2 - 0x30U) {
          uVar6 = 0x500;
          goto LAB_0045d3dc;
        }
        pdVar9 = this + 1;
        pdVar10 = pdVar9;
        if (pdVar8 <= pdVar9) goto LAB_0045d33c;
        goto LAB_0045d31c;
      }
      this = this + 1;
    } while (pdVar8 != this);
    pcVar4 = (char *)0x0;
    goto LAB_0045d380;
  }
  uVar6 = 0x100;
  goto LAB_0045d3dc;
  while (pdVar9 = pdVar9 + 1, pdVar10 = pdVar8, pdVar8 != pdVar9) {
LAB_0045d31c:
    pdVar10 = pdVar9;
    if (9 < (int)(char)*pdVar9 - 0x30U) break;
  }
LAB_0045d33c:
  auVar12 = digits_to<unsigned_long>((char *)this,(char *)pdVar10);
  auVar13._0_8_ = auVar12._8_8_;
  this = auVar12._0_8_;
  uVar1 = auVar12._0_4_ & 0xff;
  if (uVar1 == 1) {
                    /* try { // try from 0045d354 to 0045d3ef has its CatchHandler @ 0045d3fc */
    auVar13 = FUN_00454f4c(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &stack0xffffffffffffffb8,auVar13._0_8_,param_11,param_12,param_13,
                           param_14,param_15,param_16);
    auVar11._0_8_ = auVar13._8_8_;
    this = auVar13._0_8_;
    pcVar4 = auVar12._8_8_;
    if ((ulong)(param_9[1] - *param_9) < (ulong)((long)pdVar10 - *param_9)) {
      auVar11._8_8_ = param_11;
                    /* WARNING: Subroutine does not return */
      std::out_of_range::out_of_range
                ((out_of_range *)"index out of range",auVar11,param_12,param_13,param_14,param_15,
                 param_16,in_stack_ffffffffffffffb0,auVar12._0_8_,pcVar4,lVar5,unaff_x29,unaff_x30,
                 unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19);
    }
    uVar6 = 0;
    *param_9 = (long)pdVar10;
    uVar7 = 1;
    goto LAB_0045d380;
  }
  if (uVar1 != 2) {
    auVar13._8_8_ = param_11;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0045d3f0 to 0045d3f3 has its CatchHandler @ 0045d3f8 */
    throw_exception_<folly::BadExpectedAccess<void>>
              (this,auVar13,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffffffffffb0,
               this,auVar13._0_8_,lVar5,unaff_x29,unaff_x30,unaff_x21,in_stack_ffffffffffffffe8,
               unaff_x20,unaff_x19);
  }
  uVar6 = (ulong)this & 0xffffffffffffff00;
LAB_0045d3dc:
  pcVar4 = (char *)0x0;
  uVar7 = 2;
LAB_0045d380:
  if (*(long *)(lVar3 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(this,pcVar4);
  }
  return uVar6 & 0xff00 | uVar7;
}


// ==== 0045d620  folly::detail::str_to_integral<unsigned_long_long>  size=348

/* folly::Expected<unsigned long long, folly::ConversionCode>
   folly::detail::str_to_integral<unsigned long long>(folly::Range<char const*>*) */

ulong folly::detail::str_to_integral<unsigned_long_long>
                (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  detail dVar2;
  long lVar3;
  detail *this;
  char *pcVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  detail *pdVar8;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  detail *pdVar9;
  detail *pdVar10;
  undefined8 unaff_x21;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 in_stack_ffffffffffffffb0;
  undefined8 in_stack_ffffffffffffffe8;
  
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
  this = (detail *)*param_9;
  pdVar8 = (detail *)param_9[1];
  if (this < pdVar8) {
    uVar6 = 0x100;
    uVar7 = 2;
    do {
      dVar2 = *this;
      if ((4 < (byte)dVar2 - 9) && ((byte)dVar2 != 0x20)) {
        if (9 < (int)(char)dVar2 - 0x30U) {
          uVar6 = 0x500;
          goto LAB_0045d760;
        }
        pdVar9 = this + 1;
        pdVar10 = pdVar9;
        if (pdVar8 <= pdVar9) goto LAB_0045d6c0;
        goto LAB_0045d6a0;
      }
      this = this + 1;
    } while (pdVar8 != this);
    pcVar4 = (char *)0x0;
    goto LAB_0045d704;
  }
  uVar6 = 0x100;
  goto LAB_0045d760;
  while (pdVar9 = pdVar9 + 1, pdVar10 = pdVar8, pdVar8 != pdVar9) {
LAB_0045d6a0:
    pdVar10 = pdVar9;
    if (9 < (int)(char)*pdVar9 - 0x30U) break;
  }
LAB_0045d6c0:
  auVar12 = digits_to<unsigned_long_long>((char *)this,(char *)pdVar10);
  auVar13._0_8_ = auVar12._8_8_;
  this = auVar12._0_8_;
  uVar1 = auVar12._0_4_ & 0xff;
  if (uVar1 == 1) {
                    /* try { // try from 0045d6d8 to 0045d773 has its CatchHandler @ 0045d780 */
    auVar13 = FUN_00454f4c(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &stack0xffffffffffffffb8,auVar13._0_8_,param_11,param_12,param_13,
                           param_14,param_15,param_16);
    auVar11._0_8_ = auVar13._8_8_;
    this = auVar13._0_8_;
    pcVar4 = auVar12._8_8_;
    if ((ulong)(param_9[1] - *param_9) < (ulong)((long)pdVar10 - *param_9)) {
      auVar11._8_8_ = param_11;
                    /* WARNING: Subroutine does not return */
      std::out_of_range::out_of_range
                ((out_of_range *)"index out of range",auVar11,param_12,param_13,param_14,param_15,
                 param_16,in_stack_ffffffffffffffb0,auVar12._0_8_,pcVar4,lVar5,unaff_x29,unaff_x30,
                 unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19);
    }
    uVar6 = 0;
    *param_9 = (long)pdVar10;
    uVar7 = 1;
    goto LAB_0045d704;
  }
  if (uVar1 != 2) {
    auVar13._8_8_ = param_11;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0045d774 to 0045d777 has its CatchHandler @ 0045d77c */
    throw_exception_<folly::BadExpectedAccess<void>>
              (this,auVar13,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffffffffffb0,
               this,auVar13._0_8_,lVar5,unaff_x29,unaff_x30,unaff_x21,in_stack_ffffffffffffffe8,
               unaff_x20,unaff_x19);
  }
  uVar6 = (ulong)this & 0xffffffffffffff00;
LAB_0045d760:
  pcVar4 = (char *)0x0;
  uVar7 = 2;
LAB_0045d704:
  if (*(long *)(lVar3 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(this,pcVar4);
  }
  return uVar6 & 0xff00 | uVar7;
}


// ==== 0045cb80  folly::detail::str_to_integral<unsigned_short>  size=344

/* folly::Expected<unsigned short, folly::ConversionCode> folly::detail::str_to_integral<unsigned
   short>(folly::Range<char const*>*) */

uint folly::detail::str_to_integral<unsigned_short>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte bVar1;
  long lVar2;
  byte *pbVar3;
  detail *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  long lVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 unaff_x21;
  char *unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined4 in_stack_ffffffffffffffc0;
  undefined2 uVar13;
  ushort uVar14;
  undefined8 in_stack_ffffffffffffffe8;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  pbVar3 = (byte *)*param_9;
  pbVar6 = (byte *)param_9[1];
  if (pbVar3 < pbVar6) {
    do {
      bVar1 = *pbVar3;
      if ((4 < bVar1 - 9) && (bVar1 != 0x20)) {
        if (9 < (int)(char)bVar1 - 0x30U) {
          uVar7 = 0x500;
          goto LAB_0045cc9c;
        }
        pbVar9 = pbVar3 + 1;
        pbVar10 = pbVar9;
        if (pbVar6 <= pbVar9) goto LAB_0045cc18;
        goto LAB_0045cbf8;
      }
      pbVar3 = pbVar3 + 1;
    } while (pbVar6 != pbVar3);
  }
  uVar7 = 0x100;
  goto LAB_0045cc9c;
  while (pbVar9 = pbVar9 + 1, pbVar10 = pbVar6, pbVar6 != pbVar9) {
LAB_0045cbf8:
    pbVar10 = pbVar9;
    if (9 < (int)(char)*pbVar9 - 0x30U) break;
  }
LAB_0045cc18:
  this = (detail *)digits_to<unsigned_short>((char *)pbVar3,(char *)pbVar10);
  uVar7 = (uint)this & 0xff;
  uVar13 = SUB82(this,0);
  uVar14 = (ushort)((ulong)this >> 0x10);
  if (uVar7 == 1) {
                    /* try { // try from 0045cc30 to 0045cccf has its CatchHandler @ 0045ccdc */
    FUN_00454f4c(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 &stack0xffffffffffffffc4,extraout_x1,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    if ((ulong)(param_9[1] - *param_9) < (ulong)((long)pbVar10 - *param_9)) {
      auVar11._8_8_ = param_11;
      auVar11._0_8_ = extraout_x1_00;
                    /* WARNING: Subroutine does not return */
      std::out_of_range::out_of_range
                ((out_of_range *)"index out of range",auVar11,param_12,param_13,param_14,param_15,
                 param_16,CONCAT26(uVar14,CONCAT24(uVar13,in_stack_ffffffffffffffc0)),lVar5,
                 unaff_x29,unaff_x30,unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,
                 in_stack_00000000,in_stack_00000008);
    }
    uVar7 = 0;
    *param_9 = (long)pbVar10;
    uVar4 = (uint)uVar14 << 0x10;
    uVar8 = 1;
    goto LAB_0045cc60;
  }
  if (uVar7 != 2) {
    auVar12._8_8_ = param_11;
    auVar12._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0045ccd0 to 0045ccd3 has its CatchHandler @ 0045ccd8 */
    throw_exception_<folly::BadExpectedAccess<void>>
              (this,auVar12,param_12,param_13,param_14,param_15,param_16,
               CONCAT26(uVar14,CONCAT24(uVar13,in_stack_ffffffffffffffc0)),lVar5,unaff_x29,unaff_x30
               ,unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,in_stack_00000000,
               in_stack_00000008);
  }
  uVar7 = (uint)this & 0xffffff00;
LAB_0045cc9c:
  uVar4 = 0;
  uVar8 = 2;
LAB_0045cc60:
  if (*(long *)(lVar2 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7 & 0xff00 | uVar8 | uVar4;
}


// ==== 00440438  folly::detail::throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,folly::ConversionCode>  size=64

/* void folly::detail::throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,
   folly::ConversionCode>(folly::ConversionCode) */

void __thiscall
folly::detail::
throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,folly::ConversionCode>
          (detail *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined1 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 uVar1;
  undefined8 extraout_x8;
  undefined8 unaff_x19;
  long unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined7 in_stack_00000011;
  undefined7 in_stack_ffffffffffffffd9;
  undefined8 in_stack_fffffffffffffff8;
  
  uVar1 = param_1._8_8_;
                    /* try { // try from 0044045c to 00440463 has its CatchHandler @ 00440464 */
  BadExpectedAccess<folly::ConversionCode>::BadExpectedAccess<folly::ConversionCode>
            ((BadExpectedAccess<folly::ConversionCode> *)&stack0xffffffffffffffd0,param_1,param_2,
             param_3,param_4,param_5,param_6,PTR_vtable_00523428 + 0x10,
             CONCAT71(in_stack_ffffffffffffffd9,(char)this),unaff_x29,unaff_x30,unaff_x19,
             in_stack_fffffffffffffff8,param_7,param_8,CONCAT71(in_stack_00000011,param_9),param_10)
  ;
                    /* catch() { ... } // from try @ 0044045c with catch @ 00440464 */
  BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,extraout_x0,
                 extraout_x1,uVar1,param_2,param_3,param_4,param_5,param_6);
}


// ==== 00453c6c  folly::detail::throw_exception_<folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>,folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>  size=76

/* void 
   folly::detail::throw_exception_<folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic
   const> >, folly::dynamic::json_pointer_resolution_error<folly::dynamic const>
   >(folly::dynamic::json_pointer_resolution_error<folly::dynamic const>) */

void __thiscall
folly::detail::
throw_exception_<folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>,folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>
          (detail *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined1 (*param_9) [16],undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 uVar1;
  undefined8 extraout_x8;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_fffffffffffffff8;
  
  uVar1 = param_1._8_8_;
                    /* try { // try from 00453c9c to 00453ca3 has its CatchHandler @ 00453ca4 */
  BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>::
  BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>
            ((BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>
              *)&stack0xffffffffffffffc0,param_1,param_2,param_3,param_4,param_5,param_6,
             PTR_vtable_00523500 + 0x10,*(undefined8 *)this,*(long *)(this + 8),
             *(undefined8 *)(this + 0x10),unaff_x29,unaff_x30,unaff_x19,in_stack_fffffffffffffff8,
             param_7,param_8);
                    /* catch() { ... } // from try @ 00453c9c with catch @ 00453ca4 */
  BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,extraout_x0,
                 extraout_x1,uVar1,param_2,param_3,param_4,param_5,param_6);
}


// ==== 00457d58  folly::detail::throw_exception_<folly::BadExpectedAccess<folly::json_pointer::parse_error>,folly::json_pointer::parse_error>  size=64

/* void folly::detail::throw_exception_<folly::BadExpectedAccess<folly::json_pointer::parse_error>,
   folly::json_pointer::parse_error>(folly::json_pointer::parse_error) */

void __thiscall
folly::detail::
throw_exception_<folly::BadExpectedAccess<folly::json_pointer::parse_error>,folly::json_pointer::parse_error>
          (detail *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined4 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 uVar1;
  undefined8 extraout_x8;
  undefined8 unaff_x19;
  long unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 in_stack_00000014;
  undefined4 in_stack_ffffffffffffffdc;
  undefined8 in_stack_fffffffffffffff8;
  
  uVar1 = param_1._8_8_;
                    /* try { // try from 00457d7c to 00457d83 has its CatchHandler @ 00457d84 */
  BadExpectedAccess<folly::json_pointer::parse_error>::
  BadExpectedAccess<folly::json_pointer::parse_error>
            ((BadExpectedAccess<folly::json_pointer::parse_error> *)&stack0xffffffffffffffd0,param_1
             ,param_2,param_3,param_4,param_5,param_6,PTR_vtable_00523580 + 0x10,
             CONCAT44(in_stack_ffffffffffffffdc,(int)this),unaff_x29,unaff_x30,unaff_x19,
             in_stack_fffffffffffffff8,param_7,param_8,CONCAT44(in_stack_00000014,param_9),param_10)
  ;
                    /* catch() { ... } // from try @ 00457d7c with catch @ 00457d84 */
  BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,extraout_x0,
                 extraout_x1,uVar1,param_2,param_3,param_4,param_5,param_6);
}


// ==== 00454ce0  folly::detail::throw_exception_<folly::BadFormatArg,char_const*>  size=72

/* void folly::detail::throw_exception_<folly::BadFormatArg, char const*>(char const*) */

void folly::detail::throw_exception_<folly::BadFormatArg,char_const*>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               char *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x8;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  domain_error local_30;
  
  std::logic_error::logic_error
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (logic_error *)&local_30,param_9,param_11,param_12,param_13,param_14,param_15,param_16)
  ;
  local_30.vftablePtr = (domain_error_vftable *)(PTR_vtable_00523528 + 0x10);
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
                    /* try { // try from 00454d0c to 00454d13 has its CatchHandler @ 00454d14 */
  throw_exception<folly::BadFormatArg>
            (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)&local_30,
             extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* catch() { ... } // from try @ 00454d0c with catch @ 00454d14 */
  std::domain_error::~domain_error(&local_30);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 extraout_x0,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00455b20  folly::detail::throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*,unsigned_long>  size=80

/* void folly::detail::throw_exception_<folly::BadFormatArg, folly::BadFormatArg::ErrorStrTag,
   folly::Range<char const*>, char const*, unsigned long>(folly::BadFormatArg::ErrorStrTag,
   folly::Range<char const*>, char const*, unsigned long) */

void __thiscall
folly::detail::
throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*,unsigned_long>
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,ulong *param_12,ulong param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 *puVar2;
  ulong *puVar3;
  undefined8 extraout_x8;
  undefined8 *unaff_x19;
  long unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined1 auVar4 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_ffffffffffffffc0;
  BadFormatArg_vftable *in_stack_ffffffffffffffd0;
  logic_error_data in_stack_ffffffffffffffd8;
  
  puVar2 = (undefined8 *)&stack0xfffffffffffffff8;
  puVar3 = (ulong *)&stack0xffffffffffffffc8;
  auVar4._8_8_ = param_10;
  auVar4._0_8_ = param_10;
  BadFormatArg::BadFormatArg
            ((BadFormatArg *)&stack0xffffffffffffffd0,auVar4,param_11,puVar2,puVar3,param_15,
             param_16,in_stack_ffffffffffffffc0,param_13,(logic_error *)in_stack_ffffffffffffffd0,
             in_stack_ffffffffffffffd8.offset_0x0,unaff_x29,unaff_x30,unaff_x19,param_12,
             in_stack_00000000,in_stack_00000008);
                    /* try { // try from 00455b54 to 00455b5b has its CatchHandler @ 00455b5c */
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  throw_exception<folly::BadFormatArg>
            (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (long)&stack0xffffffffffffffd0,extraout_x1,param_10,param_11,puVar2,puVar3,param_15,
             param_16);
                    /* catch() { ... } // from try @ 00455b54 with catch @ 00455b5c */
  std::domain_error::~domain_error((domain_error *)&stack0xffffffffffffffd0);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 extraout_x0,extraout_x1_00,param_10,param_11,puVar2,puVar3,param_15,param_16);
}


// ==== 00454f94  folly::detail::throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*>  size=72

/* void folly::detail::throw_exception_<folly::BadFormatArg, folly::BadFormatArg::ErrorStrTag,
   folly::Range<char const*>, char const*>(folly::BadFormatArg::ErrorStrTag, folly::Range<char
   const*>, char const*) */

void __thiscall
folly::detail::
throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*>
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 *puVar2;
  undefined8 extraout_x8;
  long unaff_x19;
  logic_error *unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined1 auVar3 [16];
  undefined8 *in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  BadFormatArg_vftable *in_stack_ffffffffffffffd0;
  logic_error_data in_stack_ffffffffffffffd8;
  
  puVar2 = (undefined8 *)&stack0xfffffffffffffff8;
  auVar3._8_8_ = param_10;
  auVar3._0_8_ = param_10;
  BadFormatArg::BadFormatArg
            ((BadFormatArg *)&stack0xffffffffffffffd0,auVar3,param_11,puVar2,param_14,param_15,
             param_16,in_stack_ffffffffffffffd0,in_stack_ffffffffffffffd8.offset_0x0,unaff_x29,
             unaff_x30,unaff_x19,param_12,in_stack_00000000,in_stack_00000008,in_stack_00000010,
             in_stack_00000018);
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
                    /* try { // try from 00454fc0 to 00454fc7 has its CatchHandler @ 00454fc8 */
  throw_exception<folly::BadFormatArg>
            (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (long)&stack0xffffffffffffffd0,extraout_x1,param_10,param_11,puVar2,param_14,param_15,
             param_16);
                    /* catch() { ... } // from try @ 00454fc0 with catch @ 00454fc8 */
  std::domain_error::~domain_error((domain_error *)&stack0xffffffffffffffd0);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 extraout_x0,extraout_x1_00,param_10,param_11,puVar2,param_14,param_15,param_16);
}


// ==== 0045917c  folly::detail::throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>>  size=60

/* void folly::detail::throw_exception_<folly::BadFormatArg, folly::BadFormatArg::ErrorStrTag,
   folly::Range<char const*> >(folly::BadFormatArg::ErrorStrTag, folly::Range<char const*>) */

void __thiscall
folly::detail::
throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x8;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  logic_error *unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  BadFormatArg_vftable *in_stack_ffffffffffffffd0;
  logic_error_data in_stack_ffffffffffffffd8;
  long in_stack_fffffffffffffff8;
  
  auVar2._8_8_ = param_10;
  auVar2._0_8_ = param_10;
  auVar3._8_8_ = param_13;
  auVar3._0_8_ = param_11;
  BadFormatArg::BadFormatArg
            ((BadFormatArg *)&stack0xffffffffffffffd0,auVar2,auVar3,param_14,param_15,param_16,
             in_stack_ffffffffffffffd0,in_stack_ffffffffffffffd8.offset_0x0,unaff_x29,unaff_x30,
             unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
             in_stack_00000010,in_stack_00000018,in_stack_00000020);
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
                    /* try { // try from 0045919c to 004591a3 has its CatchHandler @ 004591a4 */
  throw_exception<folly::BadFormatArg>
            (auVar1,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
             (long)&stack0xffffffffffffffd0,extraout_x1,param_10,param_11,param_13,param_14,param_15
             ,param_16);
                    /* catch() { ... } // from try @ 0045919c with catch @ 004591a4 */
  std::domain_error::~domain_error((domain_error *)&stack0xffffffffffffffd0);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0_00,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,
                 param_8,extraout_x0,extraout_x1_00,param_10,param_11,param_13,param_14,param_15,
                 param_16);
}


// ==== 00440cfc  folly::detail::throw_exception_<std::__ndk1::bad_function_call>  size=56

/* void folly::detail::throw_exception_<std::__ndk1::bad_function_call>() */

void __thiscall
folly::detail::throw_exception_<std::__ndk1::bad_function_call>
          (detail *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 uVar1;
  undefined8 extraout_x8;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
                    /* try { // try from 00440d18 to 00440d1f has its CatchHandler @ 00440d20 */
  uVar1 = param_1._8_8_;
  std::__ndk1::bad_function_call::~bad_function_call
            ((bad_function_call *)&stack0xfffffffffffffff8,param_1,param_2,param_3,param_4,param_5,
             param_6,unaff_x29,unaff_x30,unaff_x19,PTR_vtable_00522ec8 + 0x10,param_7,param_8,
             param_9,param_10,param_11,param_12);
                    /* catch() { ... } // from try @ 00440d18 with catch @ 00440d20 */
  BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,extraout_x0,
                 extraout_x1,uVar1,param_2,param_3,param_4,param_5,param_6);
}


// ==== 0044e42c  folly::detail::throw_exception_<std::bad_alloc>  size=48

/* void folly::detail::throw_exception_<std::bad_alloc>() */

void folly::detail::throw_exception_<std::bad_alloc>
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x8;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined1 auVar1 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  bad_alloc in_stack_fffffffffffffff8;
  
  std::bad_alloc::bad_alloc((bad_alloc *)&stack0xfffffffffffffff8);
                    /* try { // try from 0044e440 to 0044e447 has its CatchHandler @ 0044e448 */
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = extraout_x1;
  std::bad_alloc::~bad_alloc
            ((bad_alloc *)&stack0xfffffffffffffff8,auVar1,param_12,param_13,param_14,param_15,
             param_16,unaff_x29,unaff_x30,unaff_x19,in_stack_fffffffffffffff8.vftablePtr,
             in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
             in_stack_00000020,in_stack_00000028);
                    /* catch() { ... } // from try @ 0044e440 with catch @ 0044e448 */
  BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 extraout_x0,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00455738  folly::detail::uintToBinary<unsigned_char>  size=80

/* unsigned long folly::detail::uintToBinary<unsigned char>(char*, unsigned long, unsigned char) */

long folly::detail::uintToBinary<unsigned_char>(long param_1,long param_2,byte param_3)

{
  long lVar1;
  
  if (param_3 == 0) {
    lVar1 = param_2 + -1;
    *(undefined1 *)(param_1 + lVar1) = 0x30;
  }
  else {
    *(undefined8 *)(param_2 + param_1 + -8) =
         *(undefined8 *)(PTR_formatBinary_00523548 + (ulong)param_3 * 8);
    do {
      lVar1 = param_2;
      param_2 = lVar1 + 1;
    } while (*(char *)(param_1 + -8 + lVar1) == '0');
    lVar1 = lVar1 + -8;
  }
  return lVar1;
}


// ==== 004379f8  folly::dynamic::array<float_const&,float_const&,float_const&,float_const&>  size=300

/* folly::dynamic folly::dynamic::array<float const&, float const&, float const&, float
   const&>(float const&, float const&, float const&, float const&) */

void __thiscall
folly::dynamic::array<float_const&,float_const&,float_const&,float_const&>
          (undefined4 *param_1_00,undefined1 param_2_00 [16],undefined1 param_3_00 [16],
          undefined1 param_4_00 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,dynamic *this,float *param_11,float *param_12,
          float *param_13,long param_14,ulong param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  void *pvVar8;
  void *pvVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar10;
  undefined8 extraout_x1_01;
  long lVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar12;
  undefined4 extraout_s0_02;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar13;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 uVar14;
  undefined8 extraout_var_06;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  void *local_130;
  void *local_128;
  long local_120;
  undefined4 local_118 [2];
  double local_110;
  undefined4 local_e8;
  double local_e0;
  undefined4 local_b8;
  double local_b0;
  undefined4 local_88;
  double local_80;
  long local_58;
  
  uVar17 = param_4_00._8_8_;
  uVar16 = param_4_00._0_8_;
  uVar14 = param_3_00._8_8_;
  uVar15 = param_3_00._0_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_118[0] = 3;
  local_110 = (double)*(float *)this;
  local_e8 = 3;
  local_e0 = (double)*param_11;
  local_b8 = 3;
  local_b0 = (double)*param_12;
  local_88 = 3;
  local_128 = (void *)0x0;
  local_120 = 0;
  local_130 = (void *)0x0;
  local_80 = (double)*param_13;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = local_80;
                    /* try { // try from 00437a70 to 00437a77 has its CatchHandler @ 00437b24 */
  pvVar9 = operator_new(auVar2,uVar15,uVar16,param_5,param_6,param_7,param_8,param_9,0xc0,param_11,
                        param_12,param_13,param_14,param_15,param_16,param_17);
  lVar11 = 0;
  local_120 = (long)pvVar9 + 0xc0;
  uVar12 = extraout_s0;
  uVar13 = extraout_var;
  uVar10 = extraout_var_03;
  local_130 = pvVar9;
  local_128 = pvVar9;
  do {
    auVar3._4_4_ = uVar13;
    auVar3._0_4_ = uVar12;
    auVar3._8_8_ = uVar10;
    auVar6._8_8_ = uVar14;
    auVar6._0_8_ = uVar15;
    auVar7._8_8_ = uVar17;
    auVar7._0_8_ = uVar16;
                    /* try { // try from 00437a98 to 00437a9f has its CatchHandler @ 00437b2c */
    dynamic(auVar3,auVar6,auVar7,param_5,param_6,param_7,param_8,param_9,
            (dynamic *)((long)pvVar9 + lVar11),(undefined4 *)((long)local_118 + lVar11),param_12,
            (long)param_13,param_14,param_15,param_16,param_17);
    pvVar8 = local_130;
    lVar11 = lVar11 + 0x30;
    uVar12 = extraout_s0_00;
    uVar13 = extraout_var_00;
    uVar10 = extraout_var_04;
  } while (lVar11 != 0xc0);
  local_130 = (void *)0x0;
  local_128 = (void *)0x0;
  *param_1_00 = 1;
  *(void **)(param_1_00 + 2) = pvVar8;
  *(long *)(param_1_00 + 4) = (long)pvVar9 + 0xc0;
  *(long *)(param_1_00 + 6) = local_120;
  local_120 = 0;
  auVar4._4_4_ = extraout_var_00;
  auVar4._0_4_ = extraout_s0_00;
  auVar4._8_8_ = extraout_var_04;
  std::__ndk1::__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::~__vector_base
            (auVar4,uVar15,uVar16,param_5,param_6,param_7,param_8,param_9,
             (__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)&local_130,
             extraout_x1,param_12,(long)param_13,param_14,param_15,param_16,param_17);
  lVar11 = 0x90;
  uVar10 = extraout_x1_00;
  uVar12 = extraout_s0_01;
  uVar13 = extraout_var_01;
  uVar14 = extraout_var_05;
  do {
    auVar5._4_4_ = uVar13;
    auVar5._0_4_ = uVar12;
    auVar5._8_8_ = uVar14;
    destroy(auVar5,uVar15,uVar16,param_5,param_6,param_7,param_8,param_9,
            (dynamic *)((long)local_118 + lVar11),uVar10,param_12,(long)param_13,param_14,param_15,
            param_16,param_17);
    lVar11 = lVar11 + -0x30;
    uVar10 = extraout_x1_01;
    uVar12 = extraout_s0_02;
    uVar13 = extraout_var_02;
    uVar14 = extraout_var_06;
  } while (lVar11 != -0x30);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00448b20  folly::dynamic::asImpl<bool>  size=328

/* bool folly::dynamic::asImpl<bool>() const */

byte __thiscall
folly::dynamic::asImpl<bool>
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,dynamic *this,
          undefined8 param_10,undefined8 param_11,long param_12,long param_13,ulong param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  byte bVar5;
  ulong uVar6;
  dynamic *extraout_d0;
  undefined8 extraout_d0_00;
  dynamic *extraout_var;
  dynamic *pdVar7;
  undefined8 extraout_var_00;
  dynamic **local_80;
  undefined1 *puStack_78;
  undefined1 auStack_70 [8];
  undefined2 local_68;
  undefined1 local_66;
  undefined1 local_64 [4];
  dynamic *local_60;
  dynamic *pdStack_58;
  dynamic *local_50;
  dynamic *pdStack_48;
  dynamic *local_40;
  dynamic *pdStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  switch(*(uint *)this) {
  case 2:
    bVar4 = this[8] == (dynamic)0x0;
    break;
  case 3:
    bVar4 = false;
    if (!NAN(*(double *)(this + 8))) {
      bVar4 = *(double *)(this + 8) == 0.0;
    }
    break;
  case 4:
    bVar4 = *(long *)(this + 8) == 0;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 "int/double/bool/string",*(uint *)this,param_11,param_12,param_13,param_14,param_15
                 ,param_16);
  case 6:
    uVar6 = (ulong)((byte)this[8] >> 1);
    local_60 = this + 9;
    if (((byte)this[8] & 1) != 0) {
      uVar6 = *(ulong *)(this + 0x10);
      local_60 = *(dynamic **)(this + 0x18);
    }
    pdStack_58 = local_60 + uVar6;
    local_64[0] = 0;
    local_50 = local_60;
    pdStack_48 = pdStack_58;
    uVar6 = detail::str_to_bool((ulong *)&local_50);
    if (((uint)uVar6 & 0xff) == 1) {
      local_64[0] = (undefined1)(uVar6 >> 0x10);
      local_30 = 1;
      pdStack_38 = pdStack_48;
      local_40 = local_50;
      pdVar7 = pdStack_48;
    }
    else {
      local_40 = (dynamic *)CONCAT71(local_40._1_7_,(char)(uVar6 >> 8));
      local_30 = 2;
      local_50 = extraout_d0;
      pdVar7 = extraout_var;
    }
    auVar2._8_8_ = pdVar7;
    auVar2._0_8_ = local_50;
    local_50 = (dynamic *)&local_60;
    uVar6 = FUN_00448c68(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (runtime_error *)&local_40,auStack_70,&local_50,param_12,param_13,param_14,
                         param_15,param_16);
    local_68 = (undefined2)uVar6;
    local_66 = (undefined1)(uVar6 >> 0x10);
    puStack_78 = local_64;
    auVar3._8_8_ = extraout_var_00;
    auVar3._0_8_ = extraout_d0_00;
    local_80 = &local_40;
    bVar5 = FUN_00448d34(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (char *)&local_68,&puStack_78,&local_80,param_12,param_13,param_14,param_15
                         ,param_16);
    goto LAB_00448c24;
  }
  bVar5 = !bVar4;
LAB_00448c24:
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar5 & 1;
}


// ==== 00440538  folly::dynamic::asImpl<long>  size=372

/* long folly::dynamic::asImpl<long>() const */

undefined8 __thiscall
folly::dynamic::asImpl<long>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,dynamic *this,
          undefined8 param_10,undefined8 param_11,long param_12,long param_13,ulong param_14,
          undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  char *pcVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 extraout_x1;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  dynamic *extraout_d0;
  dynamic *pdVar10;
  undefined8 extraout_d0_00;
  dynamic *extraout_var;
  dynamic *pdVar11;
  undefined8 extraout_var_00;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 *puVar14;
  undefined8 in_stack_ffffffffffffff88;
  undefined1 uVar15;
  dynamic *pdVar16;
  undefined1 *puVar17;
  dynamic *pdVar18;
  undefined8 in_stack_ffffffffffffffb0;
  dynamic *pdVar19;
  dynamic *in_stack_ffffffffffffffb8;
  dynamic *pdVar20;
  undefined1 uVar21;
  undefined7 in_stack_ffffffffffffffc1;
  
  uVar5 = param_2._0_8_;
  lVar2 = tpidr_el0;
  lVar8 = *(long *)(lVar2 + 0x28);
  uVar1 = *(uint *)this;
  switch(uVar1) {
  case 2:
    pcVar4 = FUN_00440ac0(param_1,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,
                          &stack0xffffffffffffffb0,PTR_DAT_00523408,
                          (undefined8 *)&stack0xffffffffffffffa0,param_12,param_13,param_14,param_15
                          ,param_16);
    uVar9 = *(undefined8 *)pcVar4;
    break;
  case 3:
    uVar5 = to<long,double>(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (double *)(this + 8),(ulong)uVar1,param_11,param_12,param_13,param_14,
                            param_15,param_16);
    if (*(long *)(lVar2 + 0x28) == lVar8) {
      return uVar5;
    }
    goto LAB_004406a8;
  case 4:
    uVar9 = *(undefined8 *)(this + 8);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(param_1,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,
                 "int/double/bool/string",uVar1,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  case 6:
    uVar6 = (ulong)((byte)this[8] >> 1);
    pdVar11 = this + 9;
    if (((byte)this[8] & 1) != 0) {
      uVar6 = *(ulong *)(this + 0x10);
      pdVar11 = *(dynamic **)(this + 0x18);
    }
    pdVar16 = pdVar11 + uVar6;
    pdVar10 = pdVar11;
    pdVar18 = pdVar16;
    auVar13 = detail::str_to_integral<long>
                        (param_1,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,
                         (long *)&stack0xffffffffffffffa0,(ulong)uVar1,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar15 = SUB81(pdVar11,0);
    uVar9 = auVar13._8_8_;
    uVar21 = auVar13[0];
    pdVar11 = pdVar18;
    pdVar19 = pdVar10;
    pdVar20 = pdVar18;
    if ((auVar13._0_4_ & 0xff) != 1) {
      uVar9 = 0;
      uVar21 = 2;
      pdVar10 = extraout_d0;
      pdVar11 = extraout_var;
      pdVar19 = (dynamic *)CONCAT71((int7)((ulong)in_stack_ffffffffffffffb0 >> 8),auVar13[1]);
      pdVar20 = in_stack_ffffffffffffffb8;
    }
    puVar17 = &stack0xffffffffffffff90;
    puVar7 = (undefined8 *)&stack0xffffffffffffffa0;
    puVar14 = &stack0xffffffffffffffb0;
    auVar13._8_8_ = pdVar11;
    auVar13._0_8_ = pdVar10;
    uVar6 = FUN_00440bb4(auVar13,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,
                         (runtime_error *)&stack0xffffffffffffffb0,&stack0xffffffffffffff88,puVar7,
                         param_12,param_13,param_14,param_15,param_16);
    if (((uint)uVar6 & 0xff) != 1) {
      auVar3._8_8_ = extraout_var_00;
      auVar3._0_8_ = extraout_d0_00;
      FUN_00440c80(auVar3,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,
                   (undefined8 *)&stack0xffffffffffffff80,uVar6 >> 8 & 0xffffffff,puVar7,param_12,
                   param_13,param_14,param_15,param_16);
      auVar12._8_8_ = puVar7;
      auVar12._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
      detail::
      throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,folly::ConversionCode>
                ((detail *)(uVar6 >> 8 & 0xffffffff),auVar12,param_12,param_13,param_14,param_15,
                 param_16,puVar14,in_stack_ffffffffffffff88,uVar15,pdVar16,puVar17,pdVar18,pdVar19,
                 pdVar20,CONCAT71(in_stack_ffffffffffffffc1,uVar21),lVar8);
    }
  }
  if (*(long *)(lVar2 + 0x28) == lVar8) {
    return uVar9;
  }
LAB_004406a8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00452108  folly::dynamic::at  size=172

/* folly::dynamic::at(folly::Range<char const*>) const & */

undefined *
folly::dynamic::at(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  uint *param_9,long param_10,undefined8 param_11,long param_12,long param_13,
                  ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined8 extraout_x1;
  long lVar2;
  undefined1 auVar3 [16];
  out_of_range_vftable *in_stack_ffffffffffffff90;
  logic_error_data in_stack_ffffffffffffff98;
  byte *in_stack_ffffffffffffffa0;
  undefined8 uVar4;
  long in_stack_ffffffffffffffb8;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  char in_stack_ffffffffffffffd0;
  undefined7 in_stack_ffffffffffffffd1;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (*param_9 != 5) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,"object",*param_9,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  puVar7 = &stack0xffffffffffffffa8;
  uVar4 = param_11;
  auVar3 = FUN_002e4584((long *)&stack0xffffffffffffffb8,(long *)(param_9 + 2),
                        (long *)&stack0xffffffffffffffa8);
  if ((in_stack_ffffffffffffffd0 == '\0') || (in_stack_ffffffffffffffb8 == 0)) {
    pcVar5 = "couldn\'t find key {} in dynamic object";
    pcVar6 = "";
    FUN_0045674c((undefined8 *)&stack0xffffffffffffff90,auVar3,param_2,param_3,param_4,param_5,
                 param_6,param_7,param_8,(undefined8 *)&stack0xffffffffffffffb8);
    auVar3._8_8_ = param_11;
    auVar3._0_8_ = extraout_x1;
                    /* try { // try from 004521a8 to 004521af has its CatchHandler @ 004521b4 */
    std::out_of_range::out_of_range
              ((out_of_range *)&stack0xffffffffffffff90,auVar3,param_12,param_13,param_14,param_15,
               param_16,in_stack_ffffffffffffff90,in_stack_ffffffffffffff98.offset_0x0,
               in_stack_ffffffffffffffa0,param_10,uVar4,pcVar5,pcVar6,puVar7,
               CONCAT71(in_stack_ffffffffffffffd1,in_stack_ffffffffffffffd0),lVar2);
  }
  else if (*(long *)(lVar1 + 0x28) == lVar2) {
    return (undefined *)(in_stack_ffffffffffffffb8 + 0x40);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044a96c  folly::dynamic::at<int>  size=104

/* std::__ndk1::enable_if<(!std::is_convertible<int, folly::Range<char const*>
   >::value)&&std::is_convertible<int, folly::dynamic>::value, folly::dynamic const&>::type
   folly::dynamic::at<int>(int&&) const & */

undefined8 __thiscall
folly::dynamic::at<int>
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,dynamic *this,
          int *param_10,undefined8 param_11,long param_12,long param_13,ulong param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  undefined8 uVar3;
  undefined4 local_58 [2];
  long local_50;
  long local_28;
  
  uVar3 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_50 = (long)*param_10;
  local_58[0] = 4;
                    /* try { // try from 0044a998 to 0044a99f has its CatchHandler @ 0044a9d4 */
  uVar2 = atImpl(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                 (dynamic *)local_58,param_11,param_12,param_13,param_14,param_15,param_16);
  destroy(extraout_q0,uVar3,param_3,param_4,param_5,param_6,param_7,param_8,(dynamic *)local_58,
          extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044acb0  folly::dynamic::at<unsigned_long&>  size=104

/* std::__ndk1::enable_if<(!std::is_convertible<unsigned long&, folly::Range<char const*>
   >::value)&&std::is_convertible<unsigned long&, folly::dynamic>::value, folly::dynamic
   const&>::type folly::dynamic::at<unsigned long&>(unsigned long&) const & */

undefined8 __thiscall
folly::dynamic::at<unsigned_long&>
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,dynamic *this,
          undefined8 *param_10,undefined8 param_11,long param_12,long param_13,ulong param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  undefined8 uVar3;
  undefined4 local_58 [2];
  undefined8 local_50;
  long local_28;
  
  uVar3 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_50 = *param_10;
  local_58[0] = 4;
                    /* try { // try from 0044acdc to 0044ace3 has its CatchHandler @ 0044ad18 */
  uVar2 = atImpl(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                 (dynamic *)local_58,param_11,param_12,param_13,param_14,param_15,param_16);
  destroy(extraout_q0,uVar3,param_3,param_4,param_5,param_6,param_7,param_8,(dynamic *)local_58,
          extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00451f20  folly::dynamic::atImpl  size=392

/* folly::dynamic::atImpl(folly::dynamic const&) const & */

void __thiscall
folly::dynamic::atImpl
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,dynamic *this,
          dynamic *param_10,undefined8 param_11,long param_12,long param_13,ulong param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  uint uVar11;
  long lVar12;
  long *plVar13;
  uint extraout_w1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 uVar14;
  undefined8 extraout_x1_06;
  long lVar15;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  ulong in_stack_ffffffffffffff50;
  undefined8 uVar19;
  undefined8 in_stack_ffffffffffffff58;
  undefined8 uVar20;
  char *in_stack_ffffffffffffff60;
  byte *pbVar21;
  undefined4 in_stack_ffffffffffffff68;
  undefined4 in_stack_ffffffffffffff6c;
  logic_error_data in_stack_ffffffffffffff70;
  undefined8 in_stack_ffffffffffffff78;
  undefined8 in_stack_ffffffffffffff80;
  undefined8 in_stack_ffffffffffffff88;
  undefined8 in_stack_ffffffffffffff90;
  undefined8 in_stack_ffffffffffffff98;
  char *pcVar22;
  
  uVar16 = param_2._0_8_;
  uVar20 = param_2._8_8_;
  uVar14 = param_1_00._0_8_;
  uVar19 = param_1_00._8_8_;
  lVar1 = tpidr_el0;
  lVar15 = *(long *)(lVar1 + 0x28);
  uVar11 = *(uint *)this;
  if (uVar11 == 5) {
    plVar13 = std::__ndk1::
              __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
              ::find<folly::dynamic>
                        (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
                          *)(this + 8),param_10,param_11,param_12,param_13,param_14,param_15,
                         param_16);
    if (plVar13 != (long *)0x0) {
      plVar13 = plVar13 + 8;
LAB_00451ff8:
      if (*(long *)(lVar1 + 0x28) == lVar15) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(plVar13);
    }
    auVar6._8_8_ = extraout_var_01;
    auVar6._0_8_ = extraout_d0_01;
    auVar7._8_8_ = uVar20;
    auVar7._0_8_ = uVar16;
    FUN_002e4b2c((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &stack0xffffffffffffff50,auVar6,auVar7,param_3,param_4,param_5,param_6,param_7,
                 param_8,(uint *)param_10,extraout_x1_03,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    auVar10._8_8_ = in_stack_ffffffffffffff58;
    auVar10._0_8_ = in_stack_ffffffffffffff50;
    uVar19 = 0;
    uVar20 = 0;
    pcVar22 = "couldn\'t find key {} in dynamic object";
    pbVar21 = (byte *)0x0;
                    /* try { // try from 00452060 to 0045206b has its CatchHandler @ 004520bc */
    FUN_00456600((undefined8 *)&stack0xffffffffffffff68,auVar10,uVar16,param_3,param_4,param_5,
                 param_6,param_7,param_8,(undefined8 *)&stack0xffffffffffffff98);
    uVar14 = extraout_x1_04;
    if ((in_stack_ffffffffffffff50 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffff60);
      uVar14 = extraout_x1_05;
    }
                    /* try { // try from 0045207c to 00452083 has its CatchHandler @ 004520a8 */
    auVar17._8_8_ = param_11;
    auVar17._0_8_ = uVar14;
    std::out_of_range::out_of_range
              ((out_of_range *)&stack0xffffffffffffff68,auVar17,param_12,param_13,param_14,param_15,
               param_16,uVar19,uVar20,pbVar21,
               CONCAT44(in_stack_ffffffffffffff6c,in_stack_ffffffffffffff68),
               in_stack_ffffffffffffff70.offset_0x0,in_stack_ffffffffffffff78,
               in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,pcVar22
              );
    uVar14 = extraout_d0_02;
    uVar19 = extraout_var_02;
    uVar11 = extraout_w1;
  }
  else {
    if (uVar11 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490(param_1_00,uVar16,param_3,param_4,param_5,param_6,param_7,param_8,"object/array",
                   uVar11,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    uVar11 = *(uint *)param_10;
    if (uVar11 == 4) {
      uVar14 = CONCAT44((int)((ulong)in_stack_ffffffffffffff98 >> 0x20),4);
                    /* try { // try from 00451f74 to 00451f7f has its CatchHandler @ 004520f4 */
      uVar11 = operator<(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10
                         ,(dynamic *)&stack0xffffffffffffff98,param_11,param_12,param_13,param_14,
                         param_15,param_16);
      if ((uVar11 & 1) == 0) {
        in_stack_ffffffffffffff70.offset_0x0 =
             (size_t *)((*(long *)(this + 0x10) - *(long *)(this + 8) >> 4) * -0x5555555555555555);
        in_stack_ffffffffffffff68 = 4;
                    /* try { // try from 00451fa8 to 00451fb3 has its CatchHandler @ 004520e4 */
        auVar4._8_8_ = extraout_var;
        auVar4._0_8_ = extraout_d0;
        auVar8._8_8_ = uVar20;
        auVar8._0_8_ = uVar16;
        uVar11 = operator<(auVar4,auVar8,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                           (dynamic *)&stack0xffffffffffffff68,param_11,param_12,param_13,param_14,
                           param_15,param_16);
        auVar5._8_8_ = extraout_var_00;
        auVar5._0_8_ = extraout_d0_00;
        auVar6 = destroy(auVar5,uVar16,param_3,param_4,param_5,param_6,param_7,param_8,
                         (dynamic *)&stack0xffffffffffffff68,extraout_x1_00,param_11,param_12,
                         param_13,param_14,param_15,param_16);
        auVar6 = destroy(auVar6,uVar16,param_3,param_4,param_5,param_6,param_7,param_8,
                         (dynamic *)&stack0xffffffffffffff98,extraout_x1_01,param_11,param_12,
                         param_13,param_14,param_15,param_16);
        uVar19 = extraout_x1_02;
        if ((uVar11 & 1) != 0) {
          auVar9._8_8_ = uVar20;
          auVar9._0_8_ = uVar16;
          lVar12 = asImpl<long>(auVar6,auVar9,param_3,param_4,param_5,param_6,param_7,param_8,
                                param_10,extraout_x1_02,param_11,param_12,param_13,param_14,param_15
                                ,param_16);
          plVar13 = (long *)(*(long *)(this + 8) + lVar12 * 0x30);
          goto LAB_00451ff8;
        }
      }
      else {
        auVar3._8_8_ = extraout_var;
        auVar3._0_8_ = extraout_d0;
        destroy(auVar3,uVar16,param_3,param_4,param_5,param_6,param_7,param_8,
                (dynamic *)&stack0xffffffffffffff98,extraout_x1,param_11,param_12,param_13,param_14,
                param_15,param_16);
        uVar19 = extraout_x1_06;
      }
      auVar18._8_8_ = param_11;
      auVar18._0_8_ = uVar19;
                    /* WARNING: Subroutine does not return */
      std::out_of_range::out_of_range
                ((out_of_range *)"out of range in dynamic array",auVar18,param_12,param_13,param_14,
                 param_15,param_16,in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,
                 in_stack_ffffffffffffff60,
                 CONCAT44(in_stack_ffffffffffffff6c,in_stack_ffffffffffffff68),
                 in_stack_ffffffffffffff70.offset_0x0,in_stack_ffffffffffffff78,
                 in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,
                 uVar14);
    }
  }
  auVar2._8_8_ = uVar19;
  auVar2._0_8_ = uVar14;
                    /* WARNING: Subroutine does not return */
  FUN_002e4490(auVar2,uVar16,param_3,param_4,param_5,param_6,param_7,param_8,"int64",uVar11,param_11
               ,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00451c10  folly::dynamic::destroy  size=196

/* folly::dynamic::destroy() */

void __thiscall
folly::dynamic::destroy
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,dynamic *this,
          undefined8 param_10,undefined8 param_11,long param_12,long param_13,ulong param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  undefined8 extraout_x1;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  LogMessageFatal aLStack_38 [16];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  switch(*(undefined4 *)this) {
  case 0:
  case 2:
  case 3:
  case 4:
    break;
  case 1:
    std::__ndk1::__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::
    ~__vector_base(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)
                   (this + 8),param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  case 5:
    std::__ndk1::
    __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
    ::~__hash_table((__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
                     *)(this + 8));
    break;
  case 6:
    if (((byte)this[8] & 1) != 0) {
      operator_delete(*(void **)(this + 0x18));
    }
    break;
  default:
                    /* try { // try from 00451c9c to 00451caf has its CatchHandler @ 00451cd4 */
    uVar3 = 0x17b;
    google::LogMessageFatal::LogMessageFatal
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aLStack_38,
               "xplat/folly/dynamic.cpp",0x17b);
                    /* try { // try from 00451cb0 to 00451cc3 has its CatchHandler @ 00451ccc */
    plVar2 = (long *)google::LogMessage::stream((LogMessage *)aLStack_38);
    std::__ndk1::operator<<
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar2,
               "Check failed: 0 ",uVar3,param_12,param_13,param_14,param_15,param_16);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00451cb0 with catch @ 00451ccc
                        */
                    /* WARNING: Subroutine does not return */
    google::LogMessageFatal::~LogMessageFatal
              (aLStack_38,extraout_x1,uVar3,param_12,param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0045178c  folly::dynamic::dynamic  size=248

/* folly::dynamic::dynamic(folly::dynamic const&) */

void __thiscall
folly::dynamic::dynamic
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,dynamic *this,undefined4 *param_10,undefined8 param_11,long param_12,
          long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 uVar5;
  undefined8 uVar6;
  LogMessageFatal aLStack_38 [16];
  long local_28;
  
  uVar6 = param_3._0_8_;
  uVar5 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)this = *param_10;
  this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (this + 8);
  *(undefined8 *)this_00 = 0;
  switch(*param_10) {
  case 0:
    *(undefined8 *)this_00 = 0;
    break;
  case 1:
    std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::vector
              (param_1_00,uVar5,uVar6,param_4,param_5,param_6,param_7,param_8,
               (vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)(this + 8),
               (long *)(param_10 + 2),param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  case 2:
    *this_00 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                (param_10 + 2);
    break;
  case 3:
    *(undefined8 *)this_00 = *(undefined8 *)(param_10 + 2);
    break;
  case 4:
    *(undefined8 *)this_00 = *(undefined8 *)(param_10 + 2);
    break;
  case 5:
    std::__ndk1::
    unordered_map<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>
    ::unordered_map(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                    (unordered_map<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>
                     *)this_00,(long)(param_10 + 2),param_11,param_12,param_13,param_14,param_15,
                    param_16);
    break;
  case 6:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(param_1_00,uVar5,uVar6,param_4,param_5,param_6,param_7,param_8,this_00,
                 (byte *)(param_10 + 2),param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  default:
    uVar4 = 0x88;
    google::LogMessageFatal::LogMessageFatal
              (param_1_00,uVar5,uVar6,param_4,param_5,param_6,param_7,param_8,aLStack_38,
               "xplat/folly/dynamic.cpp",0x88);
                    /* try { // try from 00451860 to 00451873 has its CatchHandler @ 0045187c */
    plVar3 = (long *)google::LogMessage::stream((LogMessage *)aLStack_38);
    auVar2._8_8_ = extraout_var;
    auVar2._0_8_ = extraout_d0;
    std::__ndk1::operator<<
              (auVar2,uVar5,uVar6,param_4,param_5,param_6,param_7,param_8,plVar3,"Check failed: 0 ",
               uVar4,param_12,param_13,param_14,param_15,param_16);
                    /* catch() { ... } // from try @ 00451860 with catch @ 0045187c */
                    /* WARNING: Subroutine does not return */
    google::LogMessageFatal::~LogMessageFatal
              (aLStack_38,extraout_x1,uVar4,param_12,param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004518fc  folly::dynamic::dynamic  size=296

/* folly::dynamic::dynamic(folly::dynamic&&) */

void __thiscall
folly::dynamic::dynamic
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,dynamic *this,
          undefined4 *param_10,undefined8 param_11,long param_12,long param_13,ulong param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
  *this_00;
  undefined8 extraout_d0;
  undefined8 uVar5;
  undefined8 extraout_var;
  LogMessageFatal aLStack_38 [16];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)this = *param_10;
  this_00 = (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
             *)(this + 8);
  *(undefined8 *)this_00 = 0;
  switch(*param_10) {
  case 0:
    *(undefined8 *)this_00 = 0;
    break;
  case 1:
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_10 + 2);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_10 + 4);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_10 + 6);
    *(undefined8 *)(param_10 + 2) = 0;
    *(undefined8 *)(param_10 + 4) = 0;
    *(undefined8 *)(param_10 + 6) = 0;
    break;
  case 2:
    *this_00 = *(__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
                 *)(param_10 + 2);
    break;
  case 3:
    *(undefined8 *)this_00 = *(undefined8 *)(param_10 + 2);
    break;
  case 4:
    *(undefined8 *)this_00 = *(undefined8 *)(param_10 + 2);
    break;
  case 5:
    std::__ndk1::
    __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
    ::__hash_table(this_00,(undefined8 *)(param_10 + 2));
    break;
  case 6:
    uVar5 = *(undefined8 *)(param_10 + 4);
    uVar4 = *(undefined8 *)(param_10 + 2);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_10 + 6);
    *(undefined8 *)(this + 0x10) = uVar5;
    *(undefined8 *)this_00 = uVar4;
    *(undefined8 *)(param_10 + 4) = 0;
    *(undefined8 *)(param_10 + 6) = 0;
    *(undefined8 *)(param_10 + 2) = 0;
    break;
  default:
                    /* try { // try from 004519ec to 004519ff has its CatchHandler @ 00451a24 */
    uVar4 = 0x8e;
    google::LogMessageFatal::LogMessageFatal
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aLStack_38,
               "xplat/folly/dynamic.cpp",0x8e);
                    /* try { // try from 00451a00 to 00451a13 has its CatchHandler @ 00451a1c */
    plVar3 = (long *)google::LogMessage::stream((LogMessage *)aLStack_38);
    auVar2._8_8_ = extraout_var;
    auVar2._0_8_ = extraout_d0;
    std::__ndk1::operator<<
              (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar3,
               "Check failed: 0 ",uVar4,param_12,param_13,param_14,param_15,param_16);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00451a00 with catch @ 00451a1c
                        */
                    /* WARNING: Subroutine does not return */
    google::LogMessageFatal::~LogMessageFatal
              (aLStack_38,extraout_x1,uVar4,param_12,param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00452738  folly::dynamic::erase  size=48

/* folly::dynamic::erase(std::__ndk1::__wrap_iter<folly::dynamic const*>,
   std::__ndk1::__wrap_iter<folly::dynamic const*>) */

void folly::dynamic::erase
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               uint *param_9,dynamic *param_10,dynamic *param_11,long param_12,long param_13,
               ulong param_14,undefined8 param_15,undefined8 param_16)

{
  if (*param_9 == 1) {
    std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::erase
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)(param_9 + 2),
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4490(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,"array",*param_9,
               param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00452c0c  folly::dynamic::find<folly::dynamic_const&>  size=68

/* std::__ndk1::enable_if<(!std::is_convertible<folly::dynamic const&, folly::Range<char const*>
   >::value)&&std::is_convertible<folly::dynamic const&, folly::dynamic>::value,
   folly::dynamic::const_item_iterator>::type folly::dynamic::find<folly::dynamic
   const&>(folly::dynamic const&) const */

void folly::dynamic::find<folly::dynamic_const&>
               (undefined8 *param_1_00,undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,uint *param_10,dynamic *param_11,
               undefined8 param_12,long param_13,long param_14,ulong param_15,undefined8 param_16,
               undefined8 param_17)

{
  long *plVar1;
  
  if (*param_10 == 5) {
    plVar1 = std::__ndk1::
             __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
             ::find<folly::dynamic>
                       (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
                         *)(param_10 + 2),param_11,param_12,param_13,param_14,param_15,param_16,
                        param_17);
    *param_1_00 = plVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4490(param_2,param_3._0_8_,param_4,param_5,param_6,param_7,param_8,param_9,"object",
               *param_10,param_12,param_13,param_14,param_15,param_16,param_17);
}


// ==== 0045225c  folly::dynamic::getDefault  size=160

/* folly::dynamic::getDefault(folly::Range<char const*>, folly::dynamic const&) const & */

void folly::dynamic::getDefault
               (dynamic *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,uint *param_10,long param_11,
               undefined8 param_12,undefined4 *param_13,long param_14,ulong param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 *puVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long local_68;
  undefined8 uStack_60;
  long local_58 [3];
  char local_40;
  long local_38;
  
  uVar10 = param_4._8_8_;
  uVar9 = param_4._0_8_;
  uVar8 = param_3._8_8_;
  uVar7 = param_3._0_8_;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_68 = param_11;
  uStack_60 = param_12;
  if (*param_10 != 5) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(param_2,uVar7,uVar9,param_5,param_6,param_7,param_8,param_9,"object",*param_10,
                 param_12,(long)param_13,param_14,param_15,param_16,param_17);
  }
  puVar5 = param_13;
  auVar6 = FUN_002e4584(local_58,(long *)(param_10 + 2),&local_68);
  lVar1 = 0;
  if (local_40 != '\0') {
    lVar1 = local_58[0];
  }
  if (lVar1 != 0) {
    param_13 = (undefined4 *)(lVar1 + 0x40);
  }
  auVar3._8_8_ = uVar8;
  auVar3._0_8_ = uVar7;
  auVar4._8_8_ = uVar10;
  auVar4._0_8_ = uVar9;
  dynamic(auVar6,auVar3,auVar4,param_5,param_6,param_7,param_8,param_9,param_1,param_13,param_12,
          (long)puVar5,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004522fc  folly::dynamic::getDefault  size=168

/* folly::dynamic::getDefault(folly::Range<char const*>, folly::dynamic&&) const & */

void folly::dynamic::getDefault
               (dynamic *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,uint *param_10,long param_11,
               undefined8 param_12,undefined4 *param_13,long param_14,ulong param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 *puVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long local_68;
  undefined8 uStack_60;
  long local_58 [3];
  char local_40;
  long local_38;
  
  uVar9 = param_4._8_8_;
  uVar8 = param_4._0_8_;
  uVar7 = param_3._8_8_;
  uVar6 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_68 = param_11;
  uStack_60 = param_12;
  if (*param_10 != 5) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(param_2,uVar6,uVar8,param_5,param_6,param_7,param_8,param_9,"object",*param_10,
                 param_12,(long)param_13,param_14,param_15,param_16,param_17);
  }
  puVar4 = param_13;
  auVar5 = FUN_002e4584(local_58,(long *)(param_10 + 2),&local_68);
  if ((local_40 == '\0') || (local_58[0] == 0)) {
    dynamic(auVar5,uVar6,uVar8,param_5,param_6,param_7,param_8,param_9,param_1,param_13,param_12,
            (long)puVar4,param_14,param_15,param_16,param_17);
  }
  else {
    auVar2._8_8_ = uVar7;
    auVar2._0_8_ = uVar6;
    auVar3._8_8_ = uVar9;
    auVar3._0_8_ = uVar8;
    dynamic(auVar5,auVar2,auVar3,param_5,param_6,param_7,param_8,param_9,param_1,
            (undefined4 *)(local_58[0] + 0x40),param_12,(long)puVar4,param_14,param_15,param_16,
            param_17);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004523a4  folly::dynamic::getDefault  size=168

/* folly::dynamic::getDefault(folly::Range<char const*>, folly::dynamic const&) && */

void folly::dynamic::getDefault
               (dynamic *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,uint *param_10,long param_11,
               undefined8 param_12,undefined4 *param_13,long param_14,ulong param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 *puVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long local_68;
  undefined8 uStack_60;
  long local_58 [3];
  char local_40;
  long local_38;
  
  uVar9 = param_4._8_8_;
  uVar8 = param_4._0_8_;
  uVar7 = param_3._8_8_;
  uVar6 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_68 = param_11;
  uStack_60 = param_12;
  if (*param_10 != 5) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(param_2,uVar6,uVar8,param_5,param_6,param_7,param_8,param_9,"object",*param_10,
                 param_12,(long)param_13,param_14,param_15,param_16,param_17);
  }
  puVar4 = param_13;
  auVar5 = FUN_002e4584(local_58,(long *)(param_10 + 2),&local_68);
  if ((local_40 == '\0') || (local_58[0] == 0)) {
    auVar2._8_8_ = uVar7;
    auVar2._0_8_ = uVar6;
    auVar3._8_8_ = uVar9;
    auVar3._0_8_ = uVar8;
    dynamic(auVar5,auVar2,auVar3,param_5,param_6,param_7,param_8,param_9,param_1,param_13,param_12,
            (long)puVar4,param_14,param_15,param_16,param_17);
  }
  else {
    dynamic(auVar5,uVar6,uVar8,param_5,param_6,param_7,param_8,param_9,param_1,
            (undefined4 *)(local_58[0] + 0x40),param_12,(long)puVar4,param_14,param_15,param_16,
            param_17);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0045244c  folly::dynamic::getDefault  size=160

/* folly::dynamic::getDefault(folly::Range<char const*>, folly::dynamic&&) && */

void folly::dynamic::getDefault
               (dynamic *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,uint *param_10,long param_11,undefined8 param_12,
               undefined4 *param_13,long param_14,ulong param_15,undefined8 param_16,
               undefined8 param_17)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined1 auVar4 [16];
  long local_68;
  undefined8 uStack_60;
  long local_58 [3];
  char local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_68 = param_11;
  uStack_60 = param_12;
  if (*param_10 != 5) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,"object",*param_10,
                 param_12,(long)param_13,param_14,param_15,param_16,param_17);
  }
  puVar3 = param_13;
  auVar4 = FUN_002e4584(local_58,(long *)(param_10 + 2),&local_68);
  lVar1 = 0;
  if (local_40 != '\0') {
    lVar1 = local_58[0];
  }
  if (lVar1 != 0) {
    param_13 = (undefined4 *)(lVar1 + 0x40);
  }
  dynamic(auVar4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,param_13,param_12,
          (long)puVar3,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00452640  folly::dynamic::get_ptr  size=136

/* folly::dynamic::get_ptr(folly::Range<char const*>) const & */

void folly::dynamic::get_ptr
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               uint *param_9,long param_10,undefined8 param_11,long param_12,long param_13,
               ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_58;
  undefined8 uStack_50;
  long local_48 [3];
  char local_30;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  local_58 = param_10;
  uStack_50 = param_11;
  if (*param_9 != 5) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,"object",*param_9,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_002e4584(local_48,(long *)(param_9 + 2),&local_58);
  lVar1 = 0;
  if (local_30 != '\0') {
    lVar1 = local_48[0];
  }
  lVar2 = 0;
  if (lVar1 != 0) {
    lVar2 = lVar1 + 0x40;
  }
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar2);
}


// ==== 00452fdc  folly::dynamic::get_ptr  size=252

/* folly::dynamic::get_ptr(folly::json_pointer const&) const & */

void __thiscall
folly::dynamic::get_ptr
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,dynamic *this,
          undefined8 param_10,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **param_11,
          long param_12,long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  detail *this_00;
  invalid_argument *this_01;
  undefined8 extraout_x1;
  ulong uVar2;
  long lVar3;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 in_stack_ffffffffffffffa0;
  char in_stack_ffffffffffffffa8;
  undefined7 in_stack_ffffffffffffffa9;
  logic_error *in_stack_ffffffffffffffb0;
  uint *in_stack_ffffffffffffffb8;
  undefined8 in_stack_ffffffffffffffc0;
  undefined8 in_stack_ffffffffffffffc8;
  char in_stack_ffffffffffffffd0;
  undefined7 in_stack_ffffffffffffffd1;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  this_00 = (detail *)
            try_get_ptr((undefined8 *)&stack0xffffffffffffffa8,param_1_00,param_2,param_3,param_4,
                        param_5,param_6,param_7,param_8,this,param_10,param_11,param_12,param_13,
                        param_14,param_15,param_16);
  if (in_stack_ffffffffffffffd0 == '\x01') {
    FUN_00453c04(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined1 (*) [16])&stack0xffffffffffffffa8,extraout_x1,param_11,param_12,
                 param_13,param_14,param_15,param_16);
LAB_00453058:
    if (*(long *)(lVar1 + 0x28) == lVar3) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(in_stack_ffffffffffffffb0);
  }
  if (in_stack_ffffffffffffffd0 != '\x02') {
    auVar4._8_8_ = param_11;
    auVar4._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
    detail::throw_exception_<folly::BadExpectedAccess<void>>
              (this_00,auVar4,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffffffffffa0
               ,CONCAT71(in_stack_ffffffffffffffa9,in_stack_ffffffffffffffa8),
               in_stack_ffffffffffffffb0,in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,
               in_stack_ffffffffffffffc8,
               CONCAT71(in_stack_ffffffffffffffd1,in_stack_ffffffffffffffd0),lVar3,unaff_x29,
               unaff_x30);
  }
  if (in_stack_ffffffffffffffb8 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (ulong)*in_stack_ffffffffffffffb8;
  }
  if (in_stack_ffffffffffffffa8 == '\x06') {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,"object/array",
                 (uint)uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (in_stack_ffffffffffffffa8 == '\x05') {
    this_01 = (invalid_argument *)
              __cxa_allocate_exception
                        (0x10,uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
    auVar5._8_8_ = param_11;
    auVar5._0_8_ = "leading zero not allowed when indexing arrays";
                    /* try { // try from 00453094 to 0045309f has its CatchHandler @ 004530dc */
    std::invalid_argument::invalid_argument
              (this_01,auVar5,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffffffffffa0
               ,CONCAT71(in_stack_ffffffffffffffa9,in_stack_ffffffffffffffa8),
               in_stack_ffffffffffffffb0,(char *)in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0
               ,in_stack_ffffffffffffffc8,
               CONCAT71(in_stack_ffffffffffffffd1,in_stack_ffffffffffffffd0),lVar3,unaff_x29,
               unaff_x30);
    auVar4 = extraout_q0_00;
  }
  else {
    if (in_stack_ffffffffffffffa8 != '\x04') {
      in_stack_ffffffffffffffb0 = (logic_error *)0x0;
      goto LAB_00453058;
    }
    this_01 = (invalid_argument *)
              __cxa_allocate_exception
                        (0x10,uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
    auVar6._8_8_ = param_11;
    auVar6._0_8_ = "array index is not numeric";
                    /* try { // try from 004530b0 to 004530bb has its CatchHandler @ 004530d8 */
    std::invalid_argument::invalid_argument
              (this_01,auVar6,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffffffffffa0
               ,CONCAT71(in_stack_ffffffffffffffa9,in_stack_ffffffffffffffa8),
               in_stack_ffffffffffffffb0,(char *)in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0
               ,in_stack_ffffffffffffffc8,
               CONCAT71(in_stack_ffffffffffffffd1,in_stack_ffffffffffffffd0),lVar3,unaff_x29,
               unaff_x30);
    auVar4 = extraout_q0_01;
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this_01,
              PTR_typeinfo_005234e8,PTR__domain_error_005234f0,param_12,param_13,param_14,param_15,
              param_16);
}


// ==== 004524ec  folly::dynamic::get_ptrImpl  size=304

/* folly::dynamic::get_ptrImpl(folly::dynamic const&) const & */

void __thiscall
folly::dynamic::get_ptrImpl
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,dynamic *this,
          dynamic *param_10,undefined8 param_11,long param_12,long param_13,ulong param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  long lVar4;
  long *plVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 local_98 [2];
  long local_90;
  undefined4 local_68 [2];
  undefined8 local_60;
  long local_38;
  
  uVar7 = param_2._0_8_;
  uVar8 = param_2._8_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = *(uint *)this;
  if (uVar3 == 5) {
    plVar5 = std::__ndk1::
             __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
             ::find<folly::dynamic>
                       (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
                         *)(this + 8),param_10,param_11,param_12,param_13,param_14,param_15,param_16
                       );
    if (plVar5 != (long *)0x0) {
      plVar5 = plVar5 + 8;
    }
  }
  else {
    if (uVar3 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490(param_1_00,uVar7,param_3,param_4,param_5,param_6,param_7,param_8,"object/array",
                   uVar3,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    if (*(uint *)param_10 != 4) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490(param_1_00,uVar7,param_3,param_4,param_5,param_6,param_7,param_8,"int64",
                   *(uint *)param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_68[0] = 4;
    local_60 = 0;
                    /* try { // try from 00452540 to 0045254b has its CatchHandler @ 0045262c */
    uVar3 = operator<(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                      (dynamic *)local_68,param_11,param_12,param_13,param_14,param_15,param_16);
    if ((uVar3 & 1) == 0) {
      local_90 = (*(long *)(this + 0x10) - *(long *)(this + 8) >> 4) * -0x5555555555555555;
      local_98[0] = 4;
                    /* try { // try from 00452598 to 004525a3 has its CatchHandler @ 0045261c */
      auVar6._8_8_ = uVar8;
      auVar6._0_8_ = uVar7;
      uVar3 = operator<(extraout_q0,auVar6,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                        (dynamic *)local_98,param_11,param_12,param_13,param_14,param_15,param_16);
      auVar6 = destroy(extraout_q0_00,uVar7,param_3,param_4,param_5,param_6,param_7,param_8,
                       (dynamic *)local_98,extraout_x1_00,param_11,param_12,param_13,param_14,
                       param_15,param_16);
      auVar6 = destroy(auVar6,uVar7,param_3,param_4,param_5,param_6,param_7,param_8,
                       (dynamic *)local_68,extraout_x1_01,param_11,param_12,param_13,param_14,
                       param_15,param_16);
      if ((uVar3 & 1) != 0) {
        auVar2._8_8_ = uVar8;
        auVar2._0_8_ = uVar7;
        lVar4 = asImpl<long>(auVar6,auVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                             extraout_x1_02,param_11,param_12,param_13,param_14,param_15,param_16);
        plVar5 = (long *)(*(long *)(this + 8) + lVar4 * 0x30);
        goto LAB_004525d8;
      }
    }
    else {
      destroy(extraout_q0,uVar7,param_3,param_4,param_5,param_6,param_7,param_8,(dynamic *)local_68,
              extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    plVar5 = (long *)0x0;
  }
LAB_004525d8:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar5);
}


// ==== 00452824  folly::dynamic::hash  size=68

/* folly::dynamic::hash() const */

void __thiscall folly::dynamic::hash(dynamic *this)

{
  undefined8 uVar1;
  
  uVar1 = tpidr_el0;
                    /* WARNING: Could not recover jumptable at 0x00452864. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00452868 + (ulong)(byte)(&DAT_002539db)[*(uint *)this] * 4))();
  return;
}


// ==== 004529a4  folly::dynamic::merge_diff  size=544

/* folly::dynamic::merge_diff(folly::dynamic const&, folly::dynamic const&) */

void __thiscall
folly::dynamic::merge_diff
          (dynamic *param_1_00,undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,dynamic *this,uint *param_11,undefined8 param_12,
          long param_13,long param_14,ulong param_15,undefined8 param_16,undefined8 param_17)

{
  dynamic *pdVar1;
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
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  uint uVar35;
  ulong uVar36;
  dynamic *pdVar37;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar38;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  dynamic *this_00;
  long *plVar39;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 uVar40;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 uVar43;
  undefined1 auVar41 [16];
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  undefined8 extraout_d0_10;
  undefined8 extraout_d0_11;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined1 auVar42 [16];
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  long local_c0;
  int local_b8 [2];
  undefined8 local_b0;
  undefined4 local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  uVar46 = param_4._0_8_;
  uVar47 = param_4._8_8_;
  uVar44 = param_3._0_8_;
  uVar45 = param_3._8_8_;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((*(int *)this == 5) && (*param_11 == 5)) {
    auVar41 = ZEXT816(0);
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    local_60 = 0x3f800000;
    plVar39 = *(long **)(param_11 + 6);
    local_88[0] = 5;
    auVar42 = ZEXT816(0);
    if (plVar39 != (long *)0x0) {
      do {
        pdVar37 = (dynamic *)(plVar39 + 2);
        auVar18._8_8_ = uVar45;
        auVar18._0_8_ = uVar44;
                    /* try { // try from 00452a14 to 00452a23 has its CatchHandler @ 00452bf8 */
        find<folly::dynamic_const&>
                  (&local_c0,auVar41,auVar18,uVar46,param_5,param_6,param_7,param_8,param_9,
                   (uint *)this,pdVar37,param_12,param_13,param_14,param_15,param_16,param_17);
        if (*(uint *)this != 5) {
          auVar3._8_8_ = extraout_var;
          auVar3._0_8_ = extraout_d0;
                    /* try { // try from 00452b9c to 00452ba7 has its CatchHandler @ 00452bf4 */
                    /* WARNING: Subroutine does not return */
          FUN_002e4490(auVar3,uVar44,uVar46,param_5,param_6,param_7,param_8,param_9,"object",
                       *(uint *)this,param_12,param_13,param_14,param_15,param_16,param_17);
        }
        if (local_c0 == 0) {
                    /* try { // try from 00452ac8 to 00452adb has its CatchHandler @ 00452bf8 */
          auVar4._8_8_ = extraout_var;
          auVar4._0_8_ = extraout_d0;
          auVar19._8_8_ = uVar45;
          auVar19._0_8_ = uVar44;
          auVar28._8_8_ = uVar47;
          auVar28._0_8_ = uVar46;
          pdVar37 = (dynamic *)
                    operator[]<folly::dynamic_const&>
                              (auVar4,auVar19,auVar28,param_5,param_6,param_7,param_8,param_9,
                               (dynamic *)local_88,pdVar37,param_12,param_13,param_14,param_15,
                               param_16,param_17);
          auVar5._8_8_ = extraout_var_07;
          auVar5._0_8_ = extraout_d0_07;
          auVar20._8_8_ = uVar45;
          auVar20._0_8_ = uVar44;
          auVar29._8_8_ = uVar47;
          auVar29._0_8_ = uVar46;
          operator=(auVar5,auVar20,auVar29,param_5,param_6,param_7,param_8,param_9,pdVar37,
                    (dynamic *)(plVar39 + 8),param_12,param_13,param_14,param_15,param_16,param_17);
          auVar41._8_8_ = extraout_var_08;
          auVar41._0_8_ = extraout_d0_08;
        }
        else {
          this_00 = (dynamic *)(local_c0 + 0x40);
          pdVar1 = (dynamic *)(plVar39 + 8);
          if ((*(int *)this_00 == 5) && (*(int *)pdVar1 == 5)) {
                    /* try { // try from 00452a54 to 00452a63 has its CatchHandler @ 00452bc8 */
            auVar9._8_8_ = extraout_var;
            auVar9._0_8_ = extraout_d0;
            auVar24._8_8_ = uVar45;
            auVar24._0_8_ = uVar44;
            auVar32._8_8_ = uVar47;
            auVar32._0_8_ = uVar46;
            merge_diff((dynamic *)local_b8,auVar9,auVar24,auVar32,param_5,param_6,param_7,param_8,
                       param_9,this_00,(uint *)pdVar1,param_12,param_13,param_14,param_15,param_16,
                       param_17);
            uVar38 = extraout_x1;
            uVar40 = extraout_d0_00;
            uVar43 = extraout_var_00;
                    /* try { // try from 00452a6c to 00452a83 has its CatchHandler @ 00452bcc */
            if ((local_b8[0] != 0) &&
               (auVar10._8_8_ = extraout_var_00, auVar10._0_8_ = extraout_d0_00,
               uVar36 = size(auVar10,uVar44,uVar46,param_5,param_6,param_7,param_8,param_9,
                             (dynamic *)local_b8,extraout_x1,param_12,param_13,param_14,param_15,
                             param_16,param_17), uVar38 = extraout_x1_00, uVar40 = extraout_d0_01,
               uVar43 = extraout_var_01, uVar36 != 0)) {
              auVar11._8_8_ = extraout_var_01;
              auVar11._0_8_ = extraout_d0_01;
              auVar25._8_8_ = uVar45;
              auVar25._0_8_ = uVar44;
              auVar33._8_8_ = uVar47;
              auVar33._0_8_ = uVar46;
              pdVar37 = (dynamic *)
                        operator[]<folly::dynamic_const&>
                                  (auVar11,auVar25,auVar33,param_5,param_6,param_7,param_8,param_9,
                                   (dynamic *)local_88,pdVar37,param_12,param_13,param_14,param_15,
                                   param_16,param_17);
              uVar38 = extraout_d0_02;
              uVar40 = extraout_var_02;
LAB_00452ab4:
              auVar12._8_8_ = uVar40;
              auVar12._0_8_ = uVar38;
              operator=(auVar12,uVar44,uVar46,param_5,param_6,param_7,param_8,param_9,pdVar37,
                        (dynamic *)local_b8,param_12,param_13,param_14,param_15,param_16,param_17);
              uVar38 = extraout_x1_01;
              uVar40 = extraout_d0_06;
              uVar43 = extraout_var_06;
            }
            auVar13._8_8_ = uVar43;
            auVar13._0_8_ = uVar40;
            auVar41 = destroy(auVar13,uVar44,uVar46,param_5,param_6,param_7,param_8,param_9,
                              (dynamic *)local_b8,uVar38,param_12,param_13,param_14,param_15,
                              param_16,param_17);
          }
          else {
            auVar6._8_8_ = extraout_var;
            auVar6._0_8_ = extraout_d0;
            auVar21._8_8_ = uVar45;
            auVar21._0_8_ = uVar44;
                    /* try { // try from 00452a88 to 00452a93 has its CatchHandler @ 00452be8 */
            uVar35 = operator==(auVar6,auVar21,uVar46,param_5,param_6,param_7,param_8,param_9,
                                this_00,pdVar1,param_12,param_13,param_14,param_15,param_16,param_17
                               );
            auVar41._8_8_ = extraout_var_03;
            auVar41._0_8_ = extraout_d0_03;
            if ((uVar35 & 1) == 0) {
                    /* try { // try from 00452a98 to 00452aa7 has its CatchHandler @ 00452bd4 */
              auVar7._8_8_ = extraout_var_03;
              auVar7._0_8_ = extraout_d0_03;
              auVar22._8_8_ = uVar45;
              auVar22._0_8_ = uVar44;
              auVar30._8_8_ = uVar47;
              auVar30._0_8_ = uVar46;
              merge_diff((dynamic *)local_b8,auVar7,auVar22,auVar30,param_5,param_6,param_7,param_8,
                         param_9,this_00,(uint *)pdVar1,param_12,param_13,param_14,param_15,param_16
                         ,param_17);
                    /* try { // try from 00452aa8 to 00452ab3 has its CatchHandler @ 00452bd0 */
              auVar8._8_8_ = extraout_var_04;
              auVar8._0_8_ = extraout_d0_04;
              auVar23._8_8_ = uVar45;
              auVar23._0_8_ = uVar44;
              auVar31._8_8_ = uVar47;
              auVar31._0_8_ = uVar46;
              pdVar37 = (dynamic *)
                        operator[]<folly::dynamic_const&>
                                  (auVar8,auVar23,auVar31,param_5,param_6,param_7,param_8,param_9,
                                   (dynamic *)local_88,pdVar37,param_12,param_13,param_14,param_15,
                                   param_16,param_17);
              uVar38 = extraout_d0_05;
              uVar40 = extraout_var_05;
              goto LAB_00452ab4;
            }
          }
        }
        plVar39 = (long *)*plVar39;
      } while (plVar39 != (long *)0x0);
      auVar42 = auVar41;
      if (*(uint *)this != 5) {
                    /* try { // try from 00452bb4 to 00452bbf has its CatchHandler @ 00452bc4 */
                    /* WARNING: Subroutine does not return */
        FUN_002e4490(auVar41,uVar44,uVar46,param_5,param_6,param_7,param_8,param_9,"object",
                     *(uint *)this,param_12,param_13,param_14,param_15,param_16,param_17);
      }
    }
    for (plVar39 = *(long **)(this + 0x18); plVar39 != (long *)0x0; plVar39 = (long *)*plVar39) {
      auVar26._8_8_ = uVar45;
      auVar26._0_8_ = uVar44;
                    /* try { // try from 00452afc to 00452b0b has its CatchHandler @ 00452bec */
      find<folly::dynamic_const&>
                (&local_c0,auVar42,auVar26,uVar46,param_5,param_6,param_7,param_8,param_9,param_11,
                 (dynamic *)(plVar39 + 2),param_12,param_13,param_14,param_15,param_16,param_17);
      auVar42._8_8_ = extraout_var_09;
      auVar42._0_8_ = extraout_d0_09;
      if (*param_11 != 5) {
        auVar14._8_8_ = extraout_var_09;
        auVar14._0_8_ = extraout_d0_09;
                    /* try { // try from 00452ba8 to 00452bb3 has its CatchHandler @ 00452bf0 */
                    /* WARNING: Subroutine does not return */
        FUN_002e4490(auVar14,uVar44,uVar46,param_5,param_6,param_7,param_8,param_9,"object",
                     *param_11,param_12,param_13,param_14,param_15,param_16,param_17);
      }
      if (local_c0 == 0) {
        local_b8[0] = 0;
        local_b0 = 0;
                    /* try { // try from 00452b28 to 00452b33 has its CatchHandler @ 00452bd8 */
        auVar15._8_8_ = extraout_var_09;
        auVar15._0_8_ = extraout_d0_09;
        auVar27._8_8_ = uVar45;
        auVar27._0_8_ = uVar44;
        auVar34._8_8_ = uVar47;
        auVar34._0_8_ = uVar46;
        pdVar37 = (dynamic *)
                  operator[]<folly::dynamic_const&>
                            (auVar15,auVar27,auVar34,param_5,param_6,param_7,param_8,param_9,
                             (dynamic *)local_88,(dynamic *)(plVar39 + 2),param_12,param_13,param_14
                             ,param_15,param_16,param_17);
        auVar16._8_8_ = extraout_var_10;
        auVar16._0_8_ = extraout_d0_10;
        operator=(auVar16,uVar44,uVar46,param_5,param_6,param_7,param_8,param_9,pdVar37,
                  (dynamic *)local_b8,param_12,param_13,param_14,param_15,param_16,param_17);
        auVar17._8_8_ = extraout_var_11;
        auVar17._0_8_ = extraout_d0_11;
        auVar42 = destroy(auVar17,uVar44,uVar46,param_5,param_6,param_7,param_8,param_9,
                          (dynamic *)local_b8,extraout_x1_02,param_12,param_13,param_14,param_15,
                          param_16,param_17);
      }
    }
    auVar41 = dynamic(auVar42,uVar44,uVar46,param_5,param_6,param_7,param_8,param_9,param_1_00,
                      local_88,param_12,param_13,param_14,param_15,param_16,param_17);
    destroy(auVar41,uVar44,uVar46,param_5,param_6,param_7,param_8,param_9,(dynamic *)local_88,
            extraout_x1_03,param_12,param_13,param_14,param_15,param_16,param_17);
  }
  else {
    dynamic(param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1_00,param_11,
            param_12,param_13,param_14,param_15,param_16,param_17);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00451a28  folly::dynamic::operator=  size=484

/* folly::dynamic::TEMPNAMEPLACEHOLDERVALUE(folly::dynamic const&) */

dynamic * __thiscall
folly::dynamic::operator=
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,dynamic *this,dynamic *param_10,undefined8 param_11,long param_12,
          long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  long *plVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 extraout_s0;
  uint uVar13;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar14;
  undefined8 uVar15;
  LogMessageFatal aLStack_48 [16];
  long local_38;
  
  uVar14 = param_3._0_8_;
  uVar15 = param_3._8_8_;
  uVar11 = param_2._0_8_;
  uVar12 = param_2._8_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_10 != this) {
    if (*(int *)this == *(int *)param_10) {
      switch(*(int *)this) {
      case 0:
        *(undefined8 *)(this + 8) = 0;
        break;
      case 1:
        std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::
        assign<folly::dynamic*>
                  (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)(this + 8),
                   *(undefined4 **)(param_10 + 8),*(undefined4 **)(param_10 + 0x10),param_12,
                   param_13,param_14,param_15,param_16);
        break;
      case 2:
        this[8] = param_10[8];
        break;
      case 3:
        *(undefined8 *)(this + 8) = *(undefined8 *)(param_10 + 8);
        break;
      case 4:
        *(undefined8 *)(this + 8) = *(undefined8 *)(param_10 + 8);
        break;
      case 5:
        uVar13 = *(uint *)(param_10 + 0x28);
        *(uint *)(this + 0x28) = uVar13;
        std::__ndk1::
        __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
        ::
        __assign_multi<std::__ndk1::__hash_const_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,void*>*>>
                  (ZEXT416(uVar13),param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
                    *)(this + 8),*(long **)(param_10 + 0x18),(long *)0x0,param_12,param_13,param_14,
                   param_15,param_16);
        break;
      case 6:
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=(param_1_00,uVar11,uVar14,param_4,param_5,param_6,param_7,param_8,
                    (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(this + 8),
                    (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(param_10 + 8));
        break;
      default:
        uVar12 = 0x96;
        google::LogMessageFatal::LogMessageFatal
                  (param_1_00,uVar11,uVar14,param_4,param_5,param_6,param_7,param_8,aLStack_48,
                   "xplat/folly/dynamic.cpp",0x96);
                    /* try { // try from 00451bbc to 00451bcf has its CatchHandler @ 00451c08 */
        plVar10 = (long *)google::LogMessage::stream((LogMessage *)aLStack_48);
        auVar7._4_4_ = extraout_var_00;
        auVar7._0_4_ = extraout_s0_00;
        auVar7._8_8_ = extraout_var_03;
        std::__ndk1::operator<<
                  (auVar7,uVar11,uVar14,param_4,param_5,param_6,param_7,param_8,plVar10,
                   "Check failed: 0 ",uVar12,param_12,param_13,param_14,param_15,param_16);
        uVar11 = extraout_x1;
LAB_00451c08:
                    /* catch() { ... } // from try @ 00451bbc with catch @ 00451c08 */
                    /* WARNING: Subroutine does not return */
        google::LogMessageFatal::~LogMessageFatal
                  (aLStack_48,uVar11,uVar12,param_12,param_13,param_14,param_15,param_16);
      }
    }
    else {
      destroy(param_1_00,uVar11,uVar14,param_4,param_5,param_6,param_7,param_8,this,param_10,
              param_11,param_12,param_13,param_14,param_15,param_16);
      switch(*(undefined4 *)param_10) {
      case 0:
        *(undefined8 *)(this + 8) = 0;
        break;
      case 1:
        auVar6._4_4_ = extraout_var;
        auVar6._0_4_ = extraout_s0;
        auVar6._8_8_ = extraout_var_02;
        std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::vector
                  (auVar6,uVar11,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)(this + 8),
                   (long *)(param_10 + 8),param_11,param_12,param_13,param_14,param_15,param_16);
        break;
      case 2:
        this[8] = param_10[8];
        break;
      case 3:
        *(undefined8 *)(this + 8) = *(undefined8 *)(param_10 + 8);
        break;
      case 4:
        *(undefined8 *)(this + 8) = *(undefined8 *)(param_10 + 8);
        break;
      case 5:
        auVar5._4_4_ = extraout_var;
        auVar5._0_4_ = extraout_s0;
        auVar5._8_8_ = extraout_var_02;
        auVar8._8_8_ = uVar12;
        auVar8._0_8_ = uVar11;
        auVar9._8_8_ = uVar15;
        auVar9._0_8_ = uVar14;
        std::__ndk1::
        unordered_map<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>
        ::unordered_map(auVar5,auVar8,auVar9,param_4,param_5,param_6,param_7,param_8,
                        (unordered_map<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>
                         *)(this + 8),(long)(param_10 + 8),param_11,param_12,param_13,param_14,
                        param_15,param_16);
        break;
      case 6:
        auVar4._4_4_ = extraout_var;
        auVar4._0_4_ = extraout_s0;
        auVar4._8_8_ = extraout_var_02;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(auVar4,uVar11,uVar14,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(this + 8),(byte *)(param_10 + 8),param_11,param_12,param_13,param_14,
                       param_15,param_16);
        break;
      default:
        uVar12 = 0x9b;
        auVar2._4_4_ = extraout_var;
        auVar2._0_4_ = extraout_s0;
        auVar2._8_8_ = extraout_var_02;
        google::LogMessageFatal::LogMessageFatal
                  (auVar2,uVar11,uVar14,param_4,param_5,param_6,param_7,param_8,aLStack_48,
                   "xplat/folly/dynamic.cpp",0x9b);
                    /* try { // try from 00451be8 to 00451bfb has its CatchHandler @ 00451c04 */
        plVar10 = (long *)google::LogMessage::stream((LogMessage *)aLStack_48);
        auVar3._4_4_ = extraout_var_01;
        auVar3._0_4_ = extraout_s0_01;
        auVar3._8_8_ = extraout_var_04;
        std::__ndk1::operator<<
                  (auVar3,uVar11,uVar14,param_4,param_5,param_6,param_7,param_8,plVar10,
                   "Check failed: 0 ",uVar12,param_12,param_13,param_14,param_15,param_16);
        uVar11 = extraout_x1_00;
        goto LAB_00451c08;
      }
      *(undefined4 *)this = *(undefined4 *)param_10;
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


// ==== 00451cd8  folly::dynamic::operator=  size=572

/* folly::dynamic::TEMPNAMEPLACEHOLDERVALUE(folly::dynamic&&) */

dynamic * __thiscall
folly::dynamic::operator=
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,dynamic *this,
          dynamic *param_10,undefined8 param_11,long param_12,long param_13,ulong param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long *plVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  LogMessageFatal aLStack_48 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_10 != this) {
    if (*(int *)this == *(int *)param_10) {
      switch(*(int *)this) {
      case 0:
        *(undefined8 *)(this + 8) = 0;
        break;
      case 1:
        std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::__vdeallocate
                  (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)(this + 8),
                   param_10,param_11,param_12,param_13,param_14,param_15,param_16);
        *(undefined8 *)(this + 8) = *(undefined8 *)(param_10 + 8);
        *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_10 + 0x10);
        *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_10 + 0x18);
        *(undefined8 *)(param_10 + 8) = 0;
        *(undefined8 *)(param_10 + 0x10) = 0;
        *(undefined8 *)(param_10 + 0x18) = 0;
        break;
      case 2:
        this[8] = param_10[8];
        break;
      case 3:
        *(undefined8 *)(this + 8) = *(undefined8 *)(param_10 + 8);
        break;
      case 4:
        *(undefined8 *)(this + 8) = *(undefined8 *)(param_10 + 8);
        break;
      case 5:
        std::__ndk1::
        __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
        ::__move_assign((__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
                         *)(this + 8),(undefined8 *)(param_10 + 8));
        break;
      case 6:
        if (((byte)this[8] & 1) != 0) {
          operator_delete(*(void **)(this + 0x18));
        }
        uVar5 = *(undefined8 *)(param_10 + 0x10);
        uVar6 = *(undefined8 *)(param_10 + 8);
        *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_10 + 0x18);
        *(undefined8 *)(this + 0x10) = uVar5;
        *(undefined8 *)(this + 8) = uVar6;
        *(undefined2 *)(param_10 + 8) = 0;
        break;
      default:
                    /* try { // try from 00451eb0 to 00451ec3 has its CatchHandler @ 00451f1c */
        uVar5 = 0xa7;
        google::LogMessageFatal::LogMessageFatal
                  (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aLStack_48,
                   "xplat/folly/dynamic.cpp",0xa7);
                    /* try { // try from 00451ec4 to 00451ed7 has its CatchHandler @ 00451f10 */
        plVar4 = (long *)google::LogMessage::stream((LogMessage *)aLStack_48);
        auVar3._8_8_ = extraout_var;
        auVar3._0_8_ = extraout_d0;
        std::__ndk1::operator<<
                  (auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar4,
                   "Check failed: 0 ",uVar5,param_12,param_13,param_14,param_15,param_16);
        uVar6 = extraout_x1;
LAB_00451f10:
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00451ec4 with catch @ 00451f10
                        */
                    /* WARNING: Subroutine does not return */
        google::LogMessageFatal::~LogMessageFatal
                  (aLStack_48,uVar6,uVar5,param_12,param_13,param_14,param_15,param_16);
      }
    }
    else {
      auVar2 = destroy(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      switch(*(undefined4 *)param_10) {
      case 0:
        *(undefined8 *)(this + 8) = 0;
        break;
      case 1:
        *(undefined8 *)(this + 8) = 0;
        *(undefined8 *)(this + 0x10) = 0;
        *(undefined8 *)(this + 0x18) = 0;
        *(undefined8 *)(this + 8) = *(undefined8 *)(param_10 + 8);
        *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_10 + 0x10);
        *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_10 + 0x18);
        *(undefined8 *)(param_10 + 8) = 0;
        *(undefined8 *)(param_10 + 0x10) = 0;
        *(undefined8 *)(param_10 + 0x18) = 0;
        break;
      case 2:
        this[8] = param_10[8];
        break;
      case 3:
        *(undefined8 *)(this + 8) = *(undefined8 *)(param_10 + 8);
        break;
      case 4:
        *(undefined8 *)(this + 8) = *(undefined8 *)(param_10 + 8);
        break;
      case 5:
        std::__ndk1::
        __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
        ::__hash_table((__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
                        *)(this + 8),(undefined8 *)(param_10 + 8));
        break;
      case 6:
        uVar5 = *(undefined8 *)(param_10 + 0x10);
        uVar6 = *(undefined8 *)(param_10 + 8);
        *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_10 + 0x18);
        *(undefined8 *)(this + 0x10) = uVar5;
        *(undefined8 *)(this + 8) = uVar6;
        *(undefined8 *)(param_10 + 0x10) = 0;
        *(undefined8 *)(param_10 + 0x18) = 0;
        *(undefined8 *)(param_10 + 8) = 0;
        break;
      default:
                    /* try { // try from 00451edc to 00451eef has its CatchHandler @ 00451f18 */
        uVar5 = 0xac;
        google::LogMessageFatal::LogMessageFatal
                  (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aLStack_48,
                   "xplat/folly/dynamic.cpp",0xac);
                    /* try { // try from 00451ef0 to 00451f03 has its CatchHandler @ 00451f0c */
        plVar4 = (long *)google::LogMessage::stream((LogMessage *)aLStack_48);
        auVar2._8_8_ = extraout_var_00;
        auVar2._0_8_ = extraout_d0_00;
        std::__ndk1::operator<<
                  (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar4,
                   "Check failed: 0 ",uVar5,param_12,param_13,param_14,param_15,param_16);
        uVar6 = extraout_x1_00;
        goto LAB_00451f10;
      }
      *(undefined4 *)this = *(undefined4 *)param_10;
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


// ==== 004521d0  folly::dynamic::operator[]  size=140

/* folly::dynamic::operator[](folly::Range<char const*>) & */

long folly::dynamic::operator[]
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint *param_9,long param_10,undefined8 param_11,long param_12,
               long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined8 local_58;
  long local_50;
  undefined8 uStack_48;
  uint *local_40;
  undefined8 *local_38;
  long *plStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_50 = param_10;
  uStack_48 = param_11;
  if (*param_9 != 5) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(param_1,param_2._0_8_,param_3._0_8_,param_4,param_5,param_6,param_7,param_8,
                 "object",*param_9,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_40 = param_9 + 2;
  plStack_30 = &local_50;
  local_38 = &local_58;
  local_58 = 0;
  lVar2 = FUN_00456838(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_40,
                       &local_50,&plStack_30,&local_38,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return lVar2 + 0x40;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00452c50  folly::dynamic::operator[]<folly::dynamic_const&>  size=148

/* std::__ndk1::enable_if<(!std::is_convertible<folly::dynamic const&, folly::Range<char const*>
   >::value)&&std::is_convertible<folly::dynamic const&, folly::dynamic>::value,
   folly::dynamic&>::type folly::dynamic::operator[]<folly::dynamic const&>(folly::dynamic const&) &
    */

long * __thiscall
folly::dynamic::operator[]<folly::dynamic_const&>
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,dynamic *this,dynamic *param_10,undefined8 param_11,long param_12,
          long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  undefined8 local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  uVar1 = *(uint *)this;
  if (uVar1 == 1) {
    plVar3 = (long *)atImpl(param_1_00,param_2,param_3._0_8_,param_4,param_5,param_6,param_7,param_8
                            ,this,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    if (*(long *)(lVar2 + 0x28) != local_28) goto LAB_00452ce0;
  }
  else {
    if (uVar1 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490(param_1_00,param_2._0_8_,param_3._0_8_,param_4,param_5,param_6,param_7,param_8,
                   "object/array",uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_30 = 0;
    plVar3 = std::__ndk1::
             __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
             ::__emplace_unique_key_args<folly::dynamic,folly::dynamic_const&,decltype(nullptr)>
                       (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
                         *)(this + 8),param_10,(undefined4 *)param_10,(long)&local_30,param_13,
                        param_14,param_15,param_16);
    if (*(long *)(lVar2 + 0x28) != local_28) {
LAB_00452ce0:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    plVar3 = plVar3 + 8;
  }
  return plVar3;
}


// ==== 0043709c  folly::dynamic::operator[]<int>  size=164

/* std::__ndk1::enable_if<(!std::is_convertible<int, folly::Range<char const*>
   >::value)&&std::is_convertible<int, folly::dynamic>::value, folly::dynamic&>::type
   folly::dynamic::operator[]<int>(int&&) & */

long __thiscall
folly::dynamic::operator[]<int>
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,dynamic *this,int *param_10,undefined8 param_11,long param_12,
          long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 local_48;
  dynamic *pdStack_40;
  undefined8 *local_38;
  int *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  uVar1 = *(uint *)this;
  if (uVar1 == 1) {
    lVar3 = FUN_002e5ecc(param_1_00,param_2,param_3._0_8_,param_4,param_5,param_6,param_7,param_8,
                         this,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    if (*(long *)(lVar2 + 0x28) != local_28) goto LAB_0043713c;
  }
  else {
    if (uVar1 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490(param_1_00,param_2._0_8_,param_3._0_8_,param_4,param_5,param_6,param_7,param_8,
                   "object/array",uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pdStack_40 = this + 8;
    local_38 = &local_48;
    local_48 = 0;
    local_30 = param_10;
    lVar3 = detail::
            callWithKeyAndPairArgs<folly::dynamic,folly::dynamic,folly::f14::detail::F14BasicMap<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>::emplace<int,decltype(nullptr)>(int&&,decltype(nullptr)&&)::_lambda(auto:1&,(auto:2&&)___)_1_,int,int&&,decltype(nullptr)&&,0>
                      (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &pdStack_40,param_10,&local_30,&local_38,param_13,param_14,param_15,param_16)
    ;
    if (*(long *)(lVar2 + 0x28) != local_28) {
LAB_0043713c:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    lVar3 = lVar3 + 0x40;
  }
  return lVar3;
}


// ==== 0044aa9c  folly::dynamic::operator[]<unsigned_long&>  size=164

/* std::__ndk1::enable_if<(!std::is_convertible<unsigned long&, folly::Range<char const*>
   >::value)&&std::is_convertible<unsigned long&, folly::dynamic>::value, folly::dynamic&>::type
   folly::dynamic::operator[]<unsigned long&>(unsigned long&) & */

long __thiscall
folly::dynamic::operator[]<unsigned_long&>
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,dynamic *this,undefined8 *param_10,undefined8 param_11,long param_12,
          long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 local_48;
  dynamic *pdStack_40;
  undefined8 *local_38;
  undefined8 *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  uVar1 = *(uint *)this;
  if (uVar1 == 1) {
    lVar3 = at<unsigned_long&>(param_1_00,param_2,param_3._0_8_,param_4,param_5,param_6,param_7,
                               param_8,this,param_10,param_11,param_12,param_13,param_14,param_15,
                               param_16);
    if (*(long *)(lVar2 + 0x28) != local_28) goto LAB_0044ab3c;
  }
  else {
    if (uVar1 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490(param_1_00,param_2._0_8_,param_3._0_8_,param_4,param_5,param_6,param_7,param_8,
                   "object/array",uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pdStack_40 = this + 8;
    local_38 = &local_48;
    local_48 = 0;
    local_30 = param_10;
    lVar3 = FUN_0044ad2c(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &pdStack_40,param_10,&local_30,&local_38,param_13,param_14,param_15,
                         param_16);
    if (*(long *)(lVar2 + 0x28) != local_28) {
LAB_0044ab3c:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    lVar3 = lVar3 + 0x40;
  }
  return lVar3;
}


// ==== 0043758c  folly::dynamic::push_back  size=296

/* folly::dynamic::push_back(folly::dynamic const&) */

void __thiscall
folly::dynamic::push_back
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,dynamic *this,undefined4 *param_10,undefined8 param_11,long param_12,
          long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *this_00;
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 extraout_x1;
  ulong uVar4;
  dynamic *pdVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 extraout_q0 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  __split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&> a_Stack_70 [16];
  dynamic *local_60;
  long local_48;
  
  uVar12 = param_3._0_8_;
  uVar13 = param_3._8_8_;
  uVar10 = param_2._0_8_;
  uVar11 = param_2._8_8_;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*(uint *)this != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(param_1_00,uVar10,uVar12,param_4,param_5,param_6,param_7,param_8,
                 *(char **)PTR_name_00523388,*(uint *)this,param_11,param_12,param_13,param_14,
                 param_15,param_16);
  }
  pdVar5 = *(dynamic **)(this + 0x10);
  if (pdVar5 == *(dynamic **)(this + 0x18)) {
    this_00 = (vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)(this + 8);
    lVar6 = (long)pdVar5 - *(long *)this_00 >> 4;
    uVar4 = lVar6 * -0x5555555555555555;
    uVar1 = uVar4 + 1;
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (param_1_00,uVar10,uVar12,param_4,param_5,param_6,param_7,param_8,this_00,param_10,
                 uVar4,param_12,param_13,param_14,param_15,param_16);
    }
    uVar7 = lVar6 * 0x5555555555555556;
    if (uVar1 <= uVar7) {
      uVar1 = uVar7;
    }
    pdVar5 = this + 0x18;
    if (0x2aaaaaaaaaaaaa9 < uVar4) {
      uVar1 = 0x555555555555555;
    }
    auVar8 = std::__ndk1::__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::
             __split_buffer(param_1_00,uVar10,uVar12,param_4,param_5,param_6,param_7,param_8,
                            a_Stack_70,uVar1,uVar4,pdVar5,param_13,param_14,param_15,param_16);
    auVar9._8_8_ = uVar11;
    auVar9._0_8_ = uVar10;
    auVar3._8_8_ = uVar13;
    auVar3._0_8_ = uVar12;
                    /* try { // try from 00437644 to 00437663 has its CatchHandler @ 004376c0 */
    dynamic(auVar8,auVar9,auVar3,param_4,param_5,param_6,param_7,param_8,local_60,param_10,uVar4,
            (long)pdVar5,param_13,param_14,param_15,param_16);
    local_60 = local_60 + 0x30;
    auVar9 = std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::
             __swap_out_circular_buffer
                       (extraout_q0,uVar10,uVar12,param_4,param_5,param_6,param_7,param_8,this_00,
                        (undefined8 *)a_Stack_70,uVar4,(long)pdVar5,param_13,param_14,param_15,
                        param_16);
    std::__ndk1::__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::
    ~__split_buffer(auVar9,uVar10,uVar12,param_4,param_5,param_6,param_7,param_8,a_Stack_70,
                    extraout_x1,uVar4,(long)pdVar5,param_13,param_14,param_15,param_16);
  }
  else {
                    /* try { // try from 004375d0 to 004375db has its CatchHandler @ 004376b4 */
    dynamic(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pdVar5,param_10,
            param_11,param_12,param_13,param_14,param_15,param_16);
    *(dynamic **)(this + 0x10) = pdVar5 + 0x30;
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00453120  folly::dynamic::reserve  size=108

/* folly::dynamic::reserve(unsigned long) */

void __thiscall
folly::dynamic::reserve
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,dynamic *this,
          ulong param_10,undefined8 param_11,long param_12,long param_13,ulong param_14,
          undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = *(uint *)this;
  if (uVar1 == 1) {
    std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::reserve
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)(this + 8),param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
    return;
  }
  if (uVar1 != 6) {
    if (uVar1 == 5) {
      fVar2 = (float)param_10 / *(float *)(this + 0x28);
      FUN_002e6544(ZEXT416((uint)fVar2),ZEXT416((uint)(float)param_10),param_3,param_4,param_5,
                   param_6,param_7,param_8,(long *)(this + 8),(long)fVar2,param_11,param_12,param_13
                   ,param_14,param_15,param_16);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 "array/object/string",uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
          (this + 8),param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 004526c8  folly::dynamic::size  size=112

/* folly::dynamic::size() const */

ulong __thiscall
folly::dynamic::size
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,dynamic *this,
          undefined8 param_10,undefined8 param_11,long param_12,long param_13,ulong param_14,
          undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  ulong uVar2;
  
  uVar1 = *(uint *)this;
  if (uVar1 == 6) {
    if (((byte)this[8] & 1) == 0) {
      uVar2 = (ulong)((byte)this[8] >> 1);
    }
    else {
      uVar2 = *(ulong *)(this + 0x10);
    }
  }
  else if (uVar1 == 5) {
    uVar2 = *(ulong *)(this + 0x20);
  }
  else {
    if (uVar1 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "array/object/string",uVar1,param_11,param_12,param_13,param_14,param_15,param_16
                  );
    }
    uVar2 = (*(long *)(this + 0x10) - *(long *)(this + 8) >> 4) * -0x5555555555555555;
  }
  return uVar2;
}


// ==== 00452ce4  folly::dynamic::try_get_ptr  size=760

/* folly::dynamic::try_get_ptr(folly::json_pointer const&) const & */

void __thiscall
folly::dynamic::try_get_ptr
          (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,dynamic *this,undefined8 param_11,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long *plVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 uVar8;
  undefined1 uVar9;
  ulong uVar10;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  dynamic *pdVar11;
  ulong uVar12;
  long lVar13;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar14;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar15;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *extraout_var_02;
  undefined8 extraout_var_03;
  undefined1 auVar16 [16];
  ulong local_c0;
  ulong local_b8;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_a0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbStack_98;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_90;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbStack_88;
  undefined1 local_80;
  char local_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  plVar6 = (long *)json_pointer::tokens();
  auVar16._8_8_ = extraout_var;
  auVar16._0_8_ = extraout_d0;
  this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            *plVar6;
  pbVar1 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           plVar6[1];
  if (this_00 == pbVar1) {
    *param_1 = 0;
    param_1[1] = this;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 5) = 1;
  }
  else {
    lVar13 = 0;
    pbVar15 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
    pbVar14 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
    uVar12 = 0;
    uVar8 = extraout_x1;
    do {
      pdVar11 = this;
      if (*(int *)pdVar11 != 5) {
        if (*(int *)pdVar11 != 1) {
          uVar9 = 6;
          goto LAB_00452f94;
        }
        bVar2 = *this_00;
        if (((byte)bVar2 & 1) == 0) {
          uVar10 = (ulong)((byte)bVar2 >> 1);
        }
        else {
          uVar10 = *(ulong *)(this_00 + 8);
        }
        if (1 < uVar10) {
          pbVar7 = std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   at(auVar16,param_3,param_4,param_5,param_6,param_7,param_8,param_9,this_00,0,
                      param_12,param_13,param_14,param_15,param_16,param_17);
          auVar16._8_8_ = extraout_var_00;
          auVar16._0_8_ = extraout_d0_00;
          if (*pbVar7 ==
              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x30)
          {
            uVar9 = 5;
            goto LAB_00452f94;
          }
          bVar2 = *this_00;
          uVar8 = extraout_x1_01;
        }
        if (((byte)bVar2 & 1) == 0) {
          uVar10 = (ulong)((byte)bVar2 >> 1);
        }
        else {
          uVar10 = *(ulong *)(this_00 + 8);
        }
        if (uVar10 == 1) {
          pbVar7 = std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   at(auVar16,param_3,param_4,param_5,param_6,param_7,param_8,param_9,this_00,0,
                      param_12,param_13,param_14,param_15,param_16,param_17);
          auVar16._8_8_ = extraout_var_01;
          auVar16._0_8_ = extraout_d0_01;
          uVar8 = extraout_x1_02;
          if (*pbVar7 ==
              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x2d)
          {
            if (lVar13 != (plVar6[1] - *plVar6 >> 3) * -0x5555555555555555 + -1) {
              this = (dynamic *)0x0;
              goto LAB_00452efc;
            }
            uVar9 = 3;
            goto LAB_00452f94;
          }
          bVar2 = *this_00;
        }
        uVar12 = *(ulong *)(this_00 + 8);
        local_a0 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     **)(this_00 + 0x10);
        if (((byte)bVar2 & 1) == 0) {
          local_a0 = this_00 + 1;
          uVar12 = (ulong)((byte)bVar2 >> 1);
        }
        pbStack_98 = local_a0 + uVar12;
        local_a8 = 0;
        uVar12 = detail::str_to_integral<unsigned_long>
                           (auVar16,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            (long *)&local_a0,uVar8,param_12,param_13,param_14,param_15,param_16,
                            param_17);
        local_80 = (undefined1)uVar12;
        if (((uint)uVar12 & 0xff) == 1) {
          pbStack_88 = pbStack_98;
          local_90 = local_a0;
          pbVar7 = pbStack_98;
          local_a8 = extraout_x1_03;
        }
        else {
          local_90 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)CONCAT71(local_90._1_7_,(char)(uVar12 >> 8));
          local_80 = 2;
          local_a0 = extraout_d0_02;
          pbVar7 = extraout_var_02;
        }
        param_12 = &local_a0;
        auVar4._8_8_ = pbVar7;
        auVar4._0_8_ = local_a0;
        local_a0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_a8;
        local_c0 = FUN_00456b0c(auVar4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                                (byte *)&local_90,auStack_b0,param_12,param_13,param_14,param_15,
                                param_16,param_17);
        if (((uint)local_c0 & 0xff) == 1) {
          auVar5._8_8_ = extraout_var_03;
          auVar5._0_8_ = extraout_d0_03;
          local_b8 = extraout_x1_04;
          auVar16 = FUN_00454f4c(auVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                                 (char *)&local_c0,extraout_x1_04,param_12,param_13,param_14,
                                 param_15,param_16,param_17);
          if (local_b8 <
              (ulong)((*(long *)(pdVar11 + 0x10) - *(long *)(pdVar11 + 8) >> 4) *
                     -0x5555555555555555)) {
            auVar16 = FUN_00454f4c(auVar16,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                                   (char *)&local_c0,extraout_x1_05,param_12,param_13,param_14,
                                   param_15,param_16,param_17);
            this = (dynamic *)(*(long *)(pdVar11 + 8) + local_b8 * 0x30);
            auVar16 = FUN_00454f4c(auVar16,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                                   (char *)&local_c0,extraout_x1_06,param_12,param_13,param_14,
                                   param_15,param_16,param_17);
            uVar8 = extraout_x1_07;
            uVar12 = local_b8;
            goto LAB_00452efc;
          }
          uVar9 = 2;
        }
        else {
          uVar9 = 4;
        }
        *(undefined1 *)param_1 = uVar9;
        param_1[1] = lVar13;
        param_1[2] = pdVar11;
        uVar9 = 2;
LAB_00452f80:
        *(undefined1 *)(param_1 + 5) = uVar9;
        goto LAB_00452fa8;
      }
      auVar16 = FUN_00456c50((long *)&local_90,(long *)(pdVar11 + 8),(byte *)this_00);
      if ((local_78 == '\0') ||
         (local_90 ==
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0)) {
        uVar9 = 1;
        goto LAB_00452f94;
      }
      this = (dynamic *)(local_90 + 0x40);
      uVar10 = *(ulong *)(this_00 + 8);
      pbVar14 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                 (this_00 + 0x10);
      if (((byte)*this_00 & 1) == 0) {
        pbVar14 = this_00 + 1;
        uVar10 = (ulong)((byte)*this_00 >> 1);
      }
      pbVar15 = pbVar14 + uVar10;
      uVar8 = extraout_x1_00;
LAB_00452efc:
      if (pbVar1 + -0x18 == this_00) {
        uVar9 = 1;
        *param_1 = pdVar11;
        param_1[1] = this;
        param_1[2] = pbVar14;
        param_1[3] = pbVar15;
        param_1[4] = uVar12;
        goto LAB_00452f80;
      }
      this_00 = this_00 + 0x18;
      lVar13 = lVar13 + 1;
    } while (this != (dynamic *)0x0);
    uVar9 = 7;
LAB_00452f94:
    param_1[1] = lVar13;
    param_1[2] = pdVar11;
    *(undefined1 *)param_1 = uVar9;
    *(undefined1 *)(param_1 + 5) = 2;
  }
LAB_00452fa8:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004560f4  folly::f14::detail::mapsEqual<folly::F14NodeMap<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>>  size=96

/* bool folly::f14::detail::mapsEqual<folly::F14NodeMap<folly::dynamic, folly::dynamic,
   folly::detail::DynamicHasher, folly::detail::DynamicKeyEqual,
   std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic const, folly::dynamic> > >
   >(folly::F14NodeMap<folly::dynamic, folly::dynamic, folly::detail::DynamicHasher,
   folly::detail::DynamicKeyEqual, std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic const,
   folly::dynamic> > > const&, folly::F14NodeMap<folly::dynamic, folly::dynamic,
   folly::detail::DynamicHasher, folly::detail::DynamicKeyEqual,
   std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic const, folly::dynamic> > > const&) */

uint folly::f14::detail::
     mapsEqual<folly::F14NodeMap<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>>
               (long param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  
  if (*(long *)(param_1 + 0x18) == param_2[3]) {
    plVar2 = *(long **)(param_1 + 0x10);
    if (plVar2 == (long *)0x0) {
      uVar1 = 1;
    }
    else {
      do {
        uVar1 = FUN_00456154(param_2,(dynamic *)(plVar2 + 2));
        if ((uVar1 & 1) == 0) break;
        plVar2 = (long *)*plVar2;
      } while (plVar2 != (long *)0x0);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1 & 1;
}


// ==== 00458aa8  folly::fbstring_core<char>::initLarge  size=124

/* folly::fbstring_core<char>::initLarge(char const*, unsigned long) */

void __thiscall
folly::fbstring_core<char>::initLarge
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          fbstring_core<char> *this,void *param_10,long *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = param_11;
  lVar2 = FUN_00458fb0(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_10,(size_t *)&local_40,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  *(long *)this = lVar2 + 8;
  *(long **)(this + 8) = param_11;
  *(ulong *)(this + 0x10) = (ulong)local_40 | 0x4000000000000000;
  *(undefined1 *)(lVar2 + 8 + (long)param_11) = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00458a0c  folly::fbstring_core<char>::initMedium  size=156

/* folly::fbstring_core<char>::initMedium(char const*, unsigned long) */

void __thiscall
folly::fbstring_core<char>::initMedium
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          fbstring_core<char> *this,void *param_10,long *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte bVar1;
  size_t sVar2;
  void *__dest;
  undefined8 extraout_x1;
  long *plVar3;
  size_t __size;
  undefined1 extraout_q0 [16];
  
  __size = (long)param_11 + 1;
  plVar3 = param_11;
  if (param_11 == (long *)0xffffffffffffffff) {
    __size = 0;
  }
  else {
    bVar1 = FUN_00458b24(this,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    if (((bVar1 & 1) != 0) && (sVar2 = nallocx(__size,0), sVar2 != 0)) {
      __size = sVar2;
    }
  }
  __dest = malloc(__size);
  if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    detail::throw_exception_<std::bad_alloc>
              (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,0,extraout_x1,
               plVar3,param_12,param_13,param_14,param_15,param_16);
  }
  *(void **)this = __dest;
  if (param_11 != (long *)0x0) {
    memcpy(__dest,param_10,(size_t)param_11);
  }
  *(long **)(this + 8) = param_11;
  *(size_t *)(this + 0x10) = __size - 1 | 0x8000000000000000;
  *(undefined1 *)((long)__dest + (long)param_11) = 0;
  return;
}


// ==== 00455788  folly::format_value::formatNumber<folly::detail::BaseFormatterAppendToString<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>  size=192

/* void 
   folly::format_value::formatNumber<folly::detail::BaseFormatterAppendToString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > > >(folly::Range<char const*>,
   int, folly::FormatArg&,
   folly::detail::BaseFormatterAppendToString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >&) */

void __thiscall
folly::format_value::
formatNumber<folly::detail::BaseFormatterAppendToString<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          format_value *this,format_value *param_10,int param_11,long param_12,undefined8 *param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  char *unaff_x25;
  ulong uVar5;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar6 [16];
  undefined8 in_stack_ffffffffffffffc8;
  
  *(undefined4 *)(param_12 + 0x20) = 0xffffffff;
  puVar4 = param_13;
  if (*(char *)(param_12 + 0x11) == '\0') {
    *(undefined1 *)(param_12 + 0x11) = 2;
  }
  else if ((param_11 != 0) && (*(char *)(param_12 + 0x11) == '\x03')) {
    uVar5 = (long)param_10 - (long)this;
    uVar2 = uVar5;
    if ((ulong)(long)param_11 <= uVar5) {
      uVar2 = (long)param_11;
    }
    lVar3 = param_12;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           *param_13,this,uVar2);
    if (uVar5 < (ulong)(long)param_11) {
      auVar6._8_8_ = uVar2;
      auVar6._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
      std::out_of_range::out_of_range
                ((out_of_range *)"index out of range",auVar6,lVar3,puVar4,param_14,param_15,param_16
                 ,unaff_x29,unaff_x30,unaff_x25,in_stack_ffffffffffffffc8,unaff_x24,unaff_x23,
                 unaff_x22,unaff_x21,unaff_x20,unaff_x19);
    }
    this = this + param_11;
    uVar1 = *(int *)(param_12 + 0x18) - param_11;
    *(uint *)(param_12 + 0x18) = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
    param_1 = extraout_q0;
  }
  formatString<folly::detail::BaseFormatterAppendToString<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,param_12,
             param_13,puVar4,param_14,param_15,param_16);
  return;
}


// ==== 004546e8  folly::format_value::formatString<folly::detail::BaseFormatterAppendToString<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>  size=452

/* void 
   folly::format_value::formatString<folly::detail::BaseFormatterAppendToString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > > >(folly::Range<char const*>,
   folly::FormatArg&, folly::detail::BaseFormatterAppendToString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >&) */

void __thiscall
folly::format_value::
formatString<folly::detail::BaseFormatterAppendToString<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          format_value *this,format_value *param_10,long param_11,undefined8 *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  char cVar1;
  format_value *pfVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  long lVar6;
  undefined1 auVar7 [16];
  format_value *extraout_x1;
  int iVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 auStack_d8 [128];
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  uVar3 = *(uint *)(param_11 + 0x18);
  if (uVar3 == 0xfffffffe || (int)(uVar3 + 2) < 0 != SCARRY4(uVar3,2)) {
    detail::throw_exception_<folly::BadFormatArg,char_const*>
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               "folly::format: invalid width",param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
    param_10 = extraout_x1;
    param_1 = extraout_q0_03;
  }
  else {
    uVar4 = *(uint *)(param_11 + 0x20);
    if (uVar4 != 0xfffffffe && (int)(uVar4 + 2) < 0 == SCARRY4(uVar4,2)) {
      pfVar2 = this + uVar4;
      if ((ulong)((long)param_10 - (long)this) <= (ulong)uVar4) {
        pfVar2 = param_10;
      }
      if (uVar4 != 0xffffffff) {
        param_10 = pfVar2;
      }
      iVar10 = 0;
      uVar9 = (long)param_10 - (long)this;
      if ((uVar3 == 0xffffffff) || (uVar3 <= uVar9)) {
LAB_00454828:
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 *param_12,this,uVar9);
        auVar7 = extraout_q0_01;
        for (; iVar10 != 0; iVar10 = iVar10 - iVar8) {
          iVar8 = iVar10;
          if (0x7f < iVar10) {
            iVar8 = 0x80;
          }
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)*param_12,auStack_d8,(long)iVar8);
          auVar7 = extraout_q0_02;
        }
        if (*(long *)(lVar6 + 0x28) == local_58) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      iVar10 = uVar3 - (int)uVar9;
      iVar8 = iVar10;
      if (0x7f < iVar10) {
        iVar8 = 0x80;
      }
      cVar1 = ' ';
      if (*(char *)(param_11 + 0x10) != '\0') {
        cVar1 = *(char *)(param_11 + 0x10);
      }
      param_1 = __memset_chk(auStack_d8,(int)cVar1,(long)iVar8,0x80);
      bVar5 = *(byte *)(param_11 + 0x11);
      if (bVar5 < 2) goto LAB_00454828;
      if (bVar5 - 2 < 2) {
        if (iVar10 != 0) {
          do {
            iVar8 = iVar10;
            if (0x7f < iVar10) {
              iVar8 = 0x80;
            }
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)*param_12,auStack_d8,(long)iVar8);
            iVar10 = iVar10 - iVar8;
            param_1 = extraout_q0;
          } while (iVar10 != 0);
          iVar10 = 0;
        }
        goto LAB_00454828;
      }
      if (bVar5 == 4) {
        if (2 < iVar10 + 1U) {
          iVar8 = iVar10;
          if (iVar10 < 0) {
            iVar8 = iVar10 + 1;
          }
          iVar8 = iVar8 >> 1;
          do {
            iVar11 = iVar8;
            if (0x7f < iVar8) {
              iVar11 = 0x80;
            }
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)*param_12,auStack_d8,(long)iVar11);
            iVar8 = iVar8 - iVar11;
            param_1 = extraout_q0_00;
          } while (iVar8 != 0);
        }
        iVar8 = iVar10;
        if (iVar10 < 0) {
          iVar8 = iVar10 + 1;
        }
        iVar10 = iVar10 - (iVar8 >> 1);
        goto LAB_00454828;
      }
      goto LAB_004548a4;
    }
  }
  detail::throw_exception_<folly::BadFormatArg,char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             "folly::format: invalid precision",param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
LAB_004548a4:
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0048b890  folly::hash::SpookyHashV2::Final  size=1032

/* folly::hash::SpookyHashV2::Final(unsigned long*, unsigned long*) const */

void __thiscall folly::hash::SpookyHashV2::Final(SpookyHashV2 *this,ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  SpookyHashV2 SVar15;
  ulong local_168;
  ulong local_160;
  ulong local_158;
  ulong local_150;
  long local_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  undefined8 uStack_d8;
  long local_d0 [12];
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(this + 0x120) < 0xc0) {
    *param_1 = *(ulong *)(this + 0xc0);
    *param_2 = *(ulong *)(this + 200);
    Short((uint *)this,*(ulong *)(this + 0x120),param_1,param_2);
    lVar2 = *(long *)(lVar2 + 0x28);
  }
  else {
    plVar13 = &local_130;
    memcpy(&local_130,this,0xc0);
    SVar15 = this[0x128];
    uVar14 = *(ulong *)(this + 0xc0);
    uVar4 = *(ulong *)(this + 200);
    local_158 = *(ulong *)(this + 0xd0);
    local_150 = *(ulong *)(this + 0xd8);
    uVar11 = *(ulong *)(this + 0xe0);
    uVar12 = *(ulong *)(this + 0xe8);
    uVar7 = *(ulong *)(this + 0xf0);
    uVar8 = *(ulong *)(this + 0xf8);
    uVar9 = *(ulong *)(this + 0x100);
    uVar10 = *(ulong *)(this + 0x108);
    local_160 = *(ulong *)(this + 0x110);
    local_168 = *(ulong *)(this + 0x118);
    if (0x5f < (byte)SVar15) {
      plVar13 = local_d0;
      uVar14 = local_130 + uVar14;
      uVar1 = lStack_128 + uVar4;
      uVar4 = (uVar14 ^ local_168) + uVar4;
      uVar3 = local_120 + (local_160 ^ local_158);
      uVar14 = (uVar1 ^ (uVar14 >> 0x35 | uVar14 * 0x800)) + (local_160 ^ local_158);
      local_150 = uVar4 ^ local_150;
      uVar1 = (uVar3 ^ (uVar1 >> 0x20 | uVar1 << 0x20)) + local_150;
      local_150 = local_150 + lStack_118;
      uVar11 = uVar14 ^ uVar11;
      uVar12 = uVar1 ^ uVar12;
      uVar5 = uVar11 + local_110;
      local_158 = (local_150 ^ (uVar3 >> 0x15 | uVar3 << 0x2b)) + uVar11;
      local_150 = (uVar5 ^ (local_150 >> 0x21 | local_150 * 0x80000000)) + uVar12;
      uVar12 = uVar12 + lStack_108;
      uVar3 = (local_158 ^ uVar7) + local_100;
      uVar11 = (uVar12 ^ (uVar5 >> 0x2f | uVar5 * 0x20000)) + (local_158 ^ uVar7);
      uVar12 = (uVar3 ^ (uVar12 >> 0x24 | uVar12 * 0x10000000)) + (local_150 ^ uVar8);
      uVar8 = (local_150 ^ uVar8) + lStack_f8;
      uVar5 = (uVar11 ^ uVar9) + local_f0;
      uVar7 = (uVar8 ^ (uVar3 >> 0x19 | uVar3 << 0x27)) + (uVar11 ^ uVar9);
      uVar8 = (uVar5 ^ (uVar8 >> 7 | uVar8 << 0x39)) + (uVar12 ^ uVar10);
      uVar10 = (uVar12 ^ uVar10) + lStack_e8;
      uVar9 = (uVar10 ^ (uVar5 >> 9 | uVar5 << 0x37)) + (uVar7 ^ local_160);
      uVar3 = (uVar7 ^ local_160) + local_e0;
      uVar4 = uVar8 ^ uVar4;
      uVar10 = (uVar3 ^ (uVar10 >> 10 | uVar10 << 0x36)) + uVar4;
      uVar5 = uVar4 + uStack_d8;
      uVar14 = uVar9 ^ uVar14;
      uVar4 = uVar10 ^ uVar1;
      local_168 = uVar5 >> 0x12 | uVar5 << 0x2e;
      local_160 = (uVar5 ^ (uVar3 >> 0x2a | uVar3 * 0x400000)) + uVar14;
      SVar15 = (SpookyHashV2)((char)SVar15 + 0xa0);
    }
    memset((void *)((long)plVar13 + (ulong)(byte)SVar15),0,0x60 - (ulong)(byte)SVar15);
    *(SpookyHashV2 *)((long)plVar13 + 0x5f) = SVar15;
    uVar4 = plVar13[1] + uVar4;
    uVar1 = uVar4 + local_168 + plVar13[0xb];
    uVar3 = uVar1 ^ plVar13[2] + local_158;
    uVar14 = *plVar13 + uVar14 + uVar3;
    uVar5 = uVar14 ^ plVar13[3] + local_150;
    uVar4 = uVar5 + (uVar4 >> 0x14 | uVar4 << 0x2c);
    uVar6 = uVar4 ^ plVar13[4] + uVar11;
    uVar11 = uVar6 + (uVar3 >> 0x31 | uVar3 << 0xf);
    uVar3 = uVar11 ^ plVar13[5] + uVar12;
    uVar12 = uVar3 + (uVar5 >> 0x1e | uVar5 << 0x22);
    uVar5 = uVar12 ^ plVar13[6] + uVar7;
    uVar7 = uVar5 + (uVar6 >> 0x2b | uVar6 << 0x15);
    uVar6 = uVar7 ^ plVar13[7] + uVar8;
    uVar8 = uVar6 + (uVar3 >> 0x1a | uVar3 << 0x26);
    uVar3 = uVar8 ^ plVar13[8] + uVar9;
    uVar9 = uVar3 + (uVar5 >> 0x1f | uVar5 << 0x21);
    uVar5 = uVar9 ^ plVar13[9] + uVar10;
    uVar10 = uVar5 + (uVar6 >> 0x36 | uVar6 << 10);
    uVar6 = uVar10 ^ plVar13[10] + local_160;
    uVar3 = uVar6 + (uVar3 >> 0x33 | uVar3 << 0xd);
    uVar1 = uVar3 ^ uVar1;
    uVar5 = uVar1 + (uVar5 >> 0x1a | uVar5 << 0x26);
    uVar14 = uVar5 ^ uVar14;
    uVar6 = uVar14 + (uVar6 >> 0xb | uVar6 << 0x35);
    uVar4 = uVar6 ^ uVar4;
    uVar1 = uVar4 + (uVar1 >> 0x16 | uVar1 << 0x2a);
    uVar11 = uVar1 ^ uVar11;
    uVar14 = uVar11 + (uVar14 >> 10 | uVar14 << 0x36);
    uVar12 = uVar14 ^ uVar12;
    uVar4 = uVar12 + (uVar4 >> 0x14 | uVar4 << 0x2c);
    uVar7 = uVar4 ^ uVar7;
    uVar11 = uVar7 + (uVar11 >> 0x31 | uVar11 << 0xf);
    uVar8 = uVar11 ^ uVar8;
    uVar12 = uVar8 + (uVar12 >> 0x1e | uVar12 << 0x22);
    uVar9 = uVar12 ^ uVar9;
    uVar7 = uVar9 + (uVar7 >> 0x2b | uVar7 << 0x15);
    uVar10 = uVar7 ^ uVar10;
    uVar8 = uVar10 + (uVar8 >> 0x1a | uVar8 << 0x26);
    uVar3 = uVar8 ^ uVar3;
    uVar9 = uVar3 + (uVar9 >> 0x1f | uVar9 << 0x21);
    uVar5 = uVar9 ^ uVar5;
    uVar10 = uVar5 + (uVar10 >> 0x36 | uVar10 << 10);
    uVar6 = uVar10 ^ uVar6;
    uVar3 = uVar6 + (uVar3 >> 0x33 | uVar3 << 0xd);
    uVar1 = uVar3 ^ uVar1;
    uVar5 = uVar1 + (uVar5 >> 0x1a | uVar5 << 0x26);
    uVar14 = uVar5 ^ uVar14;
    uVar6 = uVar14 + (uVar6 >> 0xb | uVar6 << 0x35);
    uVar4 = uVar6 ^ uVar4;
    uVar1 = uVar4 + (uVar1 >> 0x16 | uVar1 << 0x2a);
    uVar11 = uVar1 ^ uVar11;
    uVar14 = uVar11 + (uVar14 >> 10 | uVar14 << 0x36);
    uVar12 = uVar14 ^ uVar12;
    uVar4 = uVar12 + (uVar4 >> 0x14 | uVar4 << 0x2c);
    uVar7 = uVar4 ^ uVar7;
    uVar8 = uVar7 + (uVar11 >> 0x31 | uVar11 << 0xf) ^ uVar8;
    uVar9 = uVar8 + (uVar12 >> 0x1e | uVar12 << 0x22) ^ uVar9;
    uVar10 = uVar9 + (uVar7 >> 0x2b | uVar7 << 0x15) ^ uVar10;
    uVar3 = uVar10 + (uVar8 >> 0x1a | uVar8 << 0x26) ^ uVar3;
    uVar5 = uVar3 + (uVar9 >> 0x1f | uVar9 << 0x21) ^ uVar5;
    uVar6 = uVar5 + (uVar10 >> 0x36 | uVar10 << 10) ^ uVar6;
    uVar14 = (uVar6 + (uVar3 >> 0x33 | uVar3 << 0xd) ^ uVar1) + (uVar5 >> 0x1a | uVar5 << 0x26) ^
             uVar14;
    *param_1 = uVar14 >> 10 | uVar14 << 0x36;
    *param_2 = uVar14 + (uVar6 >> 0xb | uVar6 << 0x35) ^ uVar4;
    lVar2 = *(long *)(lVar2 + 0x28);
  }
  if (lVar2 != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


