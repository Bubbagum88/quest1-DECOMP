// unsorted part 16 of 18. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00446ef0  FUN_00446ef0  [none]
//   00447e74  FUN_00447e74  [none]
//   00447f34  FUN_00447f34  [none]
//   0044802c  folly::parseJson  [symbol]
//   004480fc  folly::parseJson  [symbol]
//   004481b8  folly::toJson  [symbol]
//   00448288  folly::toPrettyJson  [symbol]
//   00448350  folly::dynamic::print_as_pseudo_json  [symbol]
//   00448478  folly::PrintTo  [symbol]
//   004485a4  FUN_004485a4  [none]
//   0044c774  folly::json::firstEscapableInWord<true,unsigned_long>  [symbol]
//   0044c9d4  folly::CacheLocality::readFromSysfsTree  [symbol]
//   0044d01c  FUN_0044d01c  [none]
//   004548ac  FUN_004548ac  [none]
//   004548d0  folly::detail::throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*,char,char_const*>  [symbol]
//   00454928  folly::throw_exception<folly::BadFormatArg>  [symbol]
//   00454964  folly::BadFormatArg::BadFormatArg  [symbol]
//   00454a44  folly::BadFormatArg::BadFormatArg  [symbol]
//   00460588  arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>  [symbol]
//   004610a0  folly::getCurrentThreadID  [symbol]
//   004610a4  folly::detail::getOSThreadIDSlow  [symbol]
//   004610ac  folly::getOSThreadID  [symbol]
//   00461128  FUN_00461128  [none]
//   00461130  FUN_00461130  [none]
//   00461144  FUN_00461144  [none]
//   00461148  FUN_00461148  [none]
//   00461288  folly::parking_lot_detail::Bucket::bucketFor  [symbol]
//   00461450  FUN_00461450  [none]
//   00461470  FUN_00461470  [none]
//   00461490  FUN_00461490  [none]
//   00462a54  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatalOp1<char_const*,char_const*,unsigned_long,char_const*,unsigned_long_long>  [symbol]
//   0046378c  folly::AtForkList::prepare  [symbol]
//   00463860  folly::AtForkList::parent  [symbol]
//   004638b8  folly::AtForkList::child  [symbol]
//   00463910  folly::AtForkList::append  [symbol]
//   00465a04  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatalOp1<char_const*,char_const*,void_const*,char_const*,void_const*>  [symbol]
//   00465b0c  arvr::logging::detail::LogFormatter<long,MrResult>::fmtAndLog<long,MrResult>  [symbol]
//   00466174  arvr::logging::detail::LogFormatter<long,long,MrResult>::fmtAndLog<long,long,MrResult>  [symbol]
//   0046b2f0  reflect::ReaderMemory::~ReaderMemory  [symbol]
//   0046c1d0  reflect::ReaderMemory::~ReaderMemory  [symbol]
//   0046c8d8  reflect::WriterBuffer::~WriterBuffer  [symbol]

// ==== 00446ef0  FUN_00446ef0  size=3724

void FUN_00446ef0(dynamic *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_10,
                 __hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
                 *param_11,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_12,
                 __hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
                 *param_13,ulong param_14,ulong param_15,undefined8 param_16,undefined8 param_17)

{
  char *pcVar1;
  vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *this;
  undefined1 *puVar2;
  ConversionError_vftable *pCVar3;
  char cVar4;
  char cVar5;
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
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  byte bVar78;
  undefined1 auVar79 [16];
  uint uVar80;
  int iVar81;
  ulong uVar82;
  ConversionError_vftable *pCVar83;
  ConversionError_vftable *extraout_x1;
  ConversionError_vftable *extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  ConversionError_vftable *extraout_x1_14;
  ConversionError_vftable *extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 extraout_x1_18;
  undefined8 extraout_x1_19;
  ConversionError_vftable *extraout_x1_20;
  ConversionError_vftable *extraout_x1_21;
  undefined8 extraout_x1_22;
  undefined8 extraout_x1_23;
  undefined8 *puVar84;
  undefined *puVar85;
  undefined1 uVar86;
  long lVar87;
  ConversionError_vftable *extraout_x8;
  uint uVar88;
  ulong uVar89;
  ulong uVar90;
  ulong uVar91;
  undefined8 uVar92;
  undefined1 *puVar93;
  ulong extraout_x10;
  ConversionError_vftable *__src;
  char *pcVar94;
  ConversionError_vftable *pCVar95;
  dynamic *pdVar96;
  dynamic *pdVar97;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar98;
  long lVar99;
  undefined8 extraout_d0;
  undefined8 extraout_d0_24;
  undefined8 extraout_d0_25;
  ConversionError_vftable *extraout_d0_26;
  undefined8 extraout_d0_27;
  undefined8 extraout_d0_28;
  undefined1 auVar101 [16];
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined1 auVar102 [16];
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 uVar100;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 uVar105;
  undefined1 auVar103 [16];
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  undefined8 extraout_d0_10;
  undefined8 extraout_d0_11;
  undefined8 extraout_d0_12;
  undefined8 extraout_d0_13;
  undefined8 extraout_d0_14;
  undefined8 extraout_d0_15;
  undefined8 extraout_d0_16;
  ConversionError_vftable *extraout_d0_17;
  undefined8 extraout_d0_18;
  ConversionError_vftable *extraout_d0_19;
  undefined8 extraout_d0_20;
  undefined8 extraout_d0_21;
  undefined8 extraout_d0_22;
  undefined8 extraout_d0_23;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  ConversionError_vftable *extraout_var_17;
  undefined8 extraout_var_18;
  ConversionError_vftable *extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined1 auVar104 [16];
  undefined8 extraout_var_24;
  undefined8 extraout_var_25;
  ConversionError_vftable *extraout_var_26;
  undefined8 extraout_var_27;
  undefined8 extraout_var_28;
  undefined8 uVar106;
  undefined8 uVar107;
  undefined8 uVar108;
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined8 in_stack_fffffffffffffed0;
  undefined8 in_stack_fffffffffffffed8;
  char *in_stack_fffffffffffffee0;
  undefined8 in_stack_fffffffffffffee8;
  undefined8 in_stack_fffffffffffffef0;
  undefined8 uVar111;
  undefined8 in_stack_fffffffffffffef8;
  ~ConversionError *in_stack_ffffffffffffff00;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_ffffffffffffff08;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar112;
  undefined7 in_stack_ffffffffffffff09;
  undefined7 uVar113;
  dynamic *in_stack_ffffffffffffff10;
  what *pwVar114;
  void *in_stack_ffffffffffffff18;
  void *this_00;
  what *pwVar115;
  ConversionError_vftable local_e0;
  void *local_c8;
  undefined1 local_b0 [48];
  long local_80;
  
  uVar108 = param_4._8_8_;
  uVar107 = param_4._0_8_;
  uVar92 = param_3._0_8_;
  uVar106 = param_3._8_8_;
  lVar99 = tpidr_el0;
  local_80 = *(long *)(lVar99 + 0x28);
  if (*(uint *)(*(long *)(param_10 + 0x10) + 100) < *(uint *)(param_10 + 0x20)) {
                    /* WARNING: Subroutine does not return */
    FUN_00447f34(param_2,param_3,uVar107,param_5,param_6,param_7,param_8,param_9,(long *)param_10,
                 "recursion limit exceeded",(ulong)param_12,param_13,param_14,param_15,param_16,
                 param_17);
  }
  *(uint *)(param_10 + 0x20) = *(uint *)(param_10 + 0x20) + 1;
                    /* try { // try from 00446f48 to 00446f4f has its CatchHandler @ 00447d94 */
  auVar101 = FUN_00447e74(param_2,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                          (long *)param_10,param_11,param_12,param_13,param_14,param_15,param_16,
                          param_17);
  pbVar98 = param_10 + 0x1c;
  uVar80 = *(uint *)pbVar98;
  if (uVar80 == 0x22) {
    pCVar83 = *(ConversionError_vftable **)(param_10 + 8);
    pCVar95 = (ConversionError_vftable *)(*(long *)param_10 + 1);
    *(ConversionError_vftable **)param_10 = pCVar95;
    if (pCVar95 == pCVar83) {
      iVar81 = -1;
    }
    else {
      iVar81 = (int)*(char *)&pCVar95->~ConversionError;
    }
    *(int *)(param_10 + 0x1c) = iVar81;
    pcVar94 = (char *)0x0;
    uVar108 = 0;
    uVar111 = 0;
LAB_004471fc:
    do {
      uVar82 = 0;
      uVar89 = (long)pCVar83 - (long)pCVar95;
      uVar91 = uVar82;
      if (uVar89 != 0) {
        do {
          cVar5 = *(char *)((long)&pCVar95->~ConversionError + uVar82);
          if (cVar5 == '\n') {
            *(int *)(param_10 + 0x18) = *(int *)(param_10 + 0x18) + 1;
          }
          else if ((cVar5 == '\"') || (cVar5 == '\\')) {
            uVar91 = uVar82;
            if (uVar89 < uVar82) {
              auVar110._8_8_ = param_12;
              auVar110._0_8_ = pCVar95;
                    /* try { // try from 00447b20 to 00447b2b has its CatchHandler @ 00447e4c */
                    /* WARNING: Subroutine does not return */
              std::out_of_range::out_of_range
                        ((out_of_range *)"index out of range",auVar110,param_13,param_14,param_15,
                         param_16,param_17,in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,
                         pcVar94,uVar108,uVar111,in_stack_fffffffffffffef8,in_stack_ffffffffffffff00
                         ,CONCAT71(in_stack_ffffffffffffff09,in_stack_ffffffffffffff08),
                         in_stack_ffffffffffffff10,in_stack_ffffffffffffff18);
            }
            break;
          }
          uVar82 = uVar82 + 1;
          uVar91 = uVar89;
        } while (uVar89 != uVar82);
      }
      param_12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 ((long)&pCVar95->~ConversionError + uVar91);
      *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)param_10 =
           param_12;
      if ((ConversionError_vftable *)param_12 == pCVar83) {
        uVar80 = 0xffffffff;
      }
      else {
        uVar80 = (uint)*(char *)&((ConversionError_vftable *)param_12)->~ConversionError;
      }
      *(uint *)pbVar98 = uVar80;
                    /* try { // try from 00447270 to 0044744b has its CatchHandler @ 00447e40 */
      FUN_0044bc68(auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                   (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&stack0xfffffffffffffee0,
                   (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )pCVar95,param_12,param_13,param_14,param_15,param_16,param_17);
      auVar104._8_8_ = extraout_var_04;
      auVar104._0_8_ = extraout_d0_04;
      uVar80 = *(uint *)pbVar98;
      if ((int)uVar80 < 0x5c) {
        if (uVar80 != 0x22) {
          if (uVar80 == 0xffffffff) {
            auVar6._8_8_ = extraout_var_04;
            auVar6._0_8_ = extraout_d0_04;
            auVar53._8_8_ = uVar106;
            auVar53._0_8_ = uVar92;
                    /* WARNING: Subroutine does not return */
            FUN_00447f34(auVar6,auVar53,uVar107,param_5,param_6,param_7,param_8,param_9,
                         (long *)param_10,"unterminated string",(ulong)param_12,param_13,param_14,
                         param_15,param_16,param_17);
          }
          if (uVar80 != 0) {
LAB_004472ec:
            auVar7._8_8_ = extraout_var_04;
            auVar7._0_8_ = extraout_d0_04;
            auVar101 = std::__ndk1::
                       basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       ::push_back(auVar7,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                   (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                    *)&stack0xfffffffffffffee0,SUB41(uVar80,0));
            goto LAB_004472f4;
          }
          goto LAB_00447b78;
        }
        pcVar1 = (char *)(*(long *)param_10 + 1);
        *(char **)param_10 = pcVar1;
        if (pcVar1 == *(char **)(param_10 + 8)) {
          uVar80 = 0xffffffff;
        }
        else {
          uVar80 = (uint)*pcVar1;
        }
        *(uint *)pbVar98 = uVar80;
        *(undefined4 *)param_1 = 6;
        *(undefined8 *)(param_1 + 0x18) = uVar111;
        *(undefined8 *)(param_1 + 0x10) = uVar108;
        *(char **)(param_1 + 8) = pcVar94;
        goto LAB_00447a58;
      }
      if (uVar80 != 0x5c) goto LAB_004472ec;
      lVar87 = *(long *)param_10;
      pcVar1 = (char *)(lVar87 + 1);
      *(char **)param_10 = pcVar1;
      if (pcVar1 == *(char **)(param_10 + 8)) {
        iVar81 = -1;
        *(uint *)pbVar98 = 0xffffffff;
switchD_00447334_caseD_6f:
        local_e0.~ConversionError =
             (~ConversionError *)CONCAT44(local_e0.~ConversionError._4_4_,iVar81);
                    /* try { // try from 00447ba4 to 00447bc3 has its CatchHandler @ 00447e10 */
        pcVar94 = " in string";
        auVar22._8_8_ = extraout_var_04;
        auVar22._0_8_ = extraout_d0_04;
        auVar101 = folly::
                   to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[16],int,char[11]>
                             ((undefined8 *)local_b0,auVar22,uVar92,uVar107,param_5,param_6,param_7,
                              param_8,param_9,(folly *)"unknown escape ",(uint *)&local_e0,
                              " in string",param_13,param_14,param_15,param_16,param_17);
        pwVar114 = (what *)((ulong)local_b0 | 1);
        if ((local_b0._0_8_ & 1) != 0) {
          pwVar114 = (what *)local_b0._16_8_;
        }
        auVar59._8_8_ = uVar106;
        auVar59._0_8_ = uVar92;
                    /* try { // try from 00447bd8 to 00447bdf has its CatchHandler @ 00447df8 */
                    /* WARNING: Subroutine does not return */
        FUN_00447f34(auVar101,auVar59,uVar107,param_5,param_6,param_7,param_8,param_9,
                     (long *)param_10,(char *)pwVar114,(ulong)pcVar94,param_13,param_14,param_15,
                     param_16,param_17);
      }
      cVar5 = *pcVar1;
      iVar81 = (int)cVar5;
      uVar88 = (uint)cVar5;
      *(uint *)pbVar98 = uVar88;
      if (cVar5 < 'b') {
        if (cVar5 == '\"') {
          auVar20._8_8_ = extraout_var_04;
          auVar20._0_8_ = extraout_d0_04;
          auVar101 = std::__ndk1::
                     basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     ::push_back(auVar20,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&stack0xfffffffffffffee0,
                                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  )0x22);
        }
        else if (cVar5 == '/') {
          auVar21._8_8_ = extraout_var_04;
          auVar21._0_8_ = extraout_d0_04;
          auVar101 = std::__ndk1::
                     basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     ::push_back(auVar21,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&stack0xfffffffffffffee0,
                                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  )0x2f);
        }
        else {
          if (cVar5 != '\\') goto switchD_00447334_caseD_6f;
          auVar23._8_8_ = extraout_var_04;
          auVar23._0_8_ = extraout_d0_04;
          auVar101 = std::__ndk1::
                     basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     ::push_back(auVar23,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&stack0xfffffffffffffee0,
                                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  )0x5c);
        }
        goto LAB_004472f4;
      }
      switch(uVar88) {
      case 0x6e:
        auVar19._8_8_ = extraout_var_04;
        auVar19._0_8_ = extraout_d0_04;
        auVar101 = std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   push_back(auVar19,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              *)&stack0xfffffffffffffee0,
                             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              )0xa);
        break;
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x73:
        goto switchD_00447334_caseD_6f;
      case 0x72:
        auVar18._8_8_ = extraout_var_04;
        auVar18._0_8_ = extraout_d0_04;
        auVar101 = std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   push_back(auVar18,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              *)&stack0xfffffffffffffee0,
                             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              )0xd);
        break;
      case 0x74:
        auVar17._8_8_ = extraout_var_04;
        auVar17._0_8_ = extraout_d0_04;
        auVar101 = std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   push_back(auVar17,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              *)&stack0xfffffffffffffee0,
                             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              )0x9);
        break;
      case 0x75:
        goto switchD_00447334_caseD_75;
      default:
        if (uVar88 == 0x62) {
          auVar8._8_8_ = extraout_var_04;
          auVar8._0_8_ = extraout_d0_04;
          auVar101 = std::__ndk1::
                     basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     ::push_back(auVar8,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&stack0xfffffffffffffee0,
                                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  )0x8);
        }
        else {
          if (uVar88 != 0x66) goto switchD_00447334_caseD_6f;
          auVar9._8_8_ = extraout_var_04;
          auVar9._0_8_ = extraout_d0_04;
          auVar101 = std::__ndk1::
                     basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     ::push_back(auVar9,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&stack0xfffffffffffffee0,
                                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  )0xc);
        }
      }
LAB_004472f4:
      pCVar83 = *(ConversionError_vftable **)(param_10 + 8);
      pCVar95 = (ConversionError_vftable *)(*(long *)param_10 + 1);
      *(ConversionError_vftable **)param_10 = pCVar95;
      if (pCVar95 == pCVar83) {
        uVar80 = 0xffffffff;
      }
      else {
        uVar80 = (uint)*(char *)&pCVar95->~ConversionError;
      }
      *(uint *)pbVar98 = uVar80;
    } while( true );
  }
  if (uVar80 == 0x7b) {
    pcVar94 = (char *)(*(long *)param_10 + 1);
    *(char **)param_10 = pcVar94;
    if (pcVar94 == *(char **)(param_10 + 8)) {
      iVar81 = -1;
    }
    else {
      iVar81 = (int)*pcVar94;
    }
    *(int *)(param_10 + 0x1c) = iVar81;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined4 *)param_1 = 5;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
                    /* try { // try from 004470a8 to 004470af has its CatchHandler @ 00447d8c */
    auVar101 = FUN_00447e74(ZEXT816(0),uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                            (long *)param_10,extraout_x1,param_12,param_13,param_14,param_15,
                            param_16,param_17);
    if (*(uint *)pbVar98 == 0x7d) {
LAB_0044749c:
      pcVar94 = (char *)(*(long *)param_10 + 1);
      *(char **)param_10 = pcVar94;
      if (pcVar94 == *(char **)(param_10 + 8)) {
        uVar80 = 0xffffffff;
      }
      else {
        uVar80 = (uint)*pcVar94;
      }
      *(uint *)pbVar98 = uVar80;
    }
    else {
      pcVar94 = *(char **)(param_10 + 0x10);
      cVar5 = pcVar94[10];
      cVar4 = pcVar94[1];
      do {
                    /* try { // try from 004470d8 to 004470e7 has its CatchHandler @ 00447dbc */
        auVar60._8_8_ = uVar106;
        auVar60._0_8_ = uVar92;
        auVar72._8_8_ = uVar108;
        auVar72._0_8_ = uVar107;
        FUN_00446ef0((dynamic *)local_b0,auVar101,auVar60,auVar72,param_5,param_6,param_7,param_8,
                     param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17
                    );
        auVar79._8_8_ = extraout_var_00;
        auVar79._0_8_ = extraout_d0_00;
        auVar102._8_8_ = extraout_var_00;
        auVar102._0_8_ = extraout_d0_00;
        if ((pcVar94[1] == '\0') || (local_b0._0_4_ != 4)) {
          if ((*pcVar94 == '\0') && (auVar102 = auVar79, local_b0._0_4_ != 6)) {
            pcVar1 = "expected string for object key";
            if (pcVar94[1] != '\0') {
              pcVar1 = "expected string or integer for object key";
            }
            auVar24._8_8_ = extraout_var_00;
            auVar24._0_8_ = extraout_d0_00;
            auVar61._8_8_ = uVar106;
            auVar61._0_8_ = uVar92;
                    /* try { // try from 00447cc4 to 00447ccb has its CatchHandler @ 00447dac */
                    /* WARNING: Subroutine does not return */
            FUN_00447f34(auVar24,auVar61,uVar107,param_5,param_6,param_7,param_8,param_9,
                         (long *)param_10,pcVar1,(ulong)param_12,param_13,param_14,param_15,param_16
                         ,param_17);
          }
        }
        else {
                    /* try { // try from 004470fc to 00447107 has its CatchHandler @ 00447db0 */
          auVar25._8_8_ = extraout_var_00;
          auVar25._0_8_ = extraout_d0_00;
          auVar62._8_8_ = uVar106;
          auVar62._0_8_ = uVar92;
          FUN_002e4b2c((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&stack0xffffffffffffff08,auVar25,auVar62,uVar107,param_5,param_6,param_7,
                       param_8,param_9,(uint *)local_b0,extraout_x1_01,param_12,(long)param_13,
                       param_14,param_15,param_16,param_17);
          local_e0.deleting_destructor =
               (deleting_destructor *)CONCAT71(in_stack_ffffffffffffff09,in_stack_ffffffffffffff08);
          auVar77._1_7_ = in_stack_ffffffffffffff09;
          auVar77[0] = in_stack_ffffffffffffff08;
          auVar77._8_8_ = in_stack_ffffffffffffff10;
          local_e0.~ConversionError =
               (~ConversionError *)CONCAT44(local_e0.~ConversionError._4_4_,6);
          pdVar96 = (dynamic *)0x0;
          this_00 = (void *)0x0;
          in_stack_ffffffffffffff08 =
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
          in_stack_ffffffffffffff09 = 0;
          local_e0.what = (what *)in_stack_ffffffffffffff10;
          local_c8 = in_stack_ffffffffffffff18;
          folly::dynamic::operator=
                    (auVar77,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                     (dynamic *)local_b0,(dynamic *)&local_e0,param_12,(long)param_13,param_14,
                     param_15,param_16,param_17);
          auVar26._8_8_ = extraout_var_01;
          auVar26._0_8_ = extraout_d0_01;
          auVar102 = folly::dynamic::destroy
                               (auVar26,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                (dynamic *)&local_e0,extraout_x1_02,param_12,(long)param_13,param_14
                                ,param_15,param_16,param_17);
          in_stack_ffffffffffffff10 = pdVar96;
          in_stack_ffffffffffffff18 = this_00;
          if (((byte)in_stack_ffffffffffffff08 & 1) != 0) {
            operator_delete(this_00);
            auVar102._8_8_ = extraout_var_02;
            auVar102._0_8_ = extraout_d0_02;
            in_stack_ffffffffffffff10 = pdVar96;
            in_stack_ffffffffffffff18 = this_00;
          }
        }
        param_14 = (ulong)(cVar4 != '\0' || cVar5 != '\0');
                    /* try { // try from 00447164 to 004471b7 has its CatchHandler @ 00447e24 */
        param_12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )local_b0;
        auVar63._8_8_ = uVar106;
        auVar63._0_8_ = uVar92;
        param_13 = param_11;
        auVar73._8_8_ = uVar108;
        auVar73._0_8_ = uVar107;
        FUN_0044b754(auVar102,auVar63,auVar73,param_5,param_6,param_7,param_8,param_9,
                     (long *)param_10,(uint *)param_1,(dynamic *)param_12,param_11,param_14,param_15
                     ,param_16,param_17);
        auVar27._8_8_ = extraout_var_03;
        auVar27._0_8_ = extraout_d0_03;
        auVar101 = FUN_00447e74(auVar27,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                (long *)param_10,extraout_x1_03,param_12,param_13,param_14,param_15,
                                param_16,param_17);
        if (*(uint *)pbVar98 != 0x2c) {
          auVar101 = folly::dynamic::destroy
                               (auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                (dynamic *)local_b0,extraout_x1_04,param_12,(long)param_13,param_14,
                                param_15,param_16,param_17);
          break;
        }
        pcVar1 = (char *)(*(long *)param_10 + 1);
        *(char **)param_10 = pcVar1;
        if (pcVar1 == *(char **)(param_10 + 8)) {
          iVar81 = -1;
        }
        else {
          iVar81 = (int)*pcVar1;
        }
        *(int *)(param_10 + 0x1c) = iVar81;
        auVar101 = FUN_00447e74(auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                (long *)param_10,extraout_x1_04,param_12,param_13,param_14,param_15,
                                param_16,param_17);
        auVar101 = folly::dynamic::destroy
                             (auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                              (dynamic *)local_b0,extraout_x1_05,param_12,(long)param_13,param_14,
                              param_15,param_16,param_17);
      } while ((pcVar94[0xb] == '\0') || (*(uint *)pbVar98 != 0x7d));
                    /* try { // try from 004476e8 to 004476f3 has its CatchHandler @ 00447d84 */
      auVar64._8_8_ = uVar106;
      auVar64._0_8_ = uVar92;
      FUN_0044ab40(auVar101,auVar64,uVar107,param_5,param_6,param_7,param_8,param_9,(long *)param_10
                   ,0x7d,param_12,param_13,param_14,param_15,param_16,param_17);
    }
  }
  else if (uVar80 == 0x5b) {
    pcVar94 = (char *)(*(long *)param_10 + 1);
    *(char **)param_10 = pcVar94;
    if (pcVar94 == *(char **)(param_10 + 8)) {
      iVar81 = -1;
    }
    else {
      iVar81 = (int)*pcVar94;
    }
    *(int *)(param_10 + 0x1c) = iVar81;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined4 *)param_1 = 1;
    *(undefined8 *)(param_1 + 8) = 0;
                    /* try { // try from 00447488 to 0044748f has its CatchHandler @ 00447d88 */
    auVar103 = FUN_00447e74(auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                            (long *)param_10,extraout_x1,param_12,param_13,param_14,param_15,
                            param_16,param_17);
    if (*(uint *)pbVar98 == 0x5d) goto LAB_0044749c;
    this = (vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)(param_1 + 8);
    bVar112 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
    uVar113 = 0;
    pwVar114 = (what *)0x0;
    pwVar115 = (what *)0x0;
    do {
                    /* try { // try from 004474e4 to 004474f3 has its CatchHandler @ 00447db8 */
      auVar68._8_8_ = uVar106;
      auVar68._0_8_ = uVar92;
      auVar74._8_8_ = uVar108;
      auVar74._0_8_ = uVar107;
      FUN_00446ef0((dynamic *)local_b0,auVar103,auVar68,auVar74,param_5,param_6,param_7,param_8,
                   param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
      uVar80 = *(uint *)param_1;
      if (uVar80 != 1) {
        auVar47._8_8_ = extraout_var_08;
        auVar47._0_8_ = extraout_d0_08;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00447ca8 to 00447cab has its CatchHandler @ 00447dd0 */
        FUN_002e4490(auVar47,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                     *(char **)PTR_name_00523388,uVar80,param_12,(long)param_13,param_14,param_15,
                     param_16,param_17);
      }
      pdVar96 = *(dynamic **)(param_1 + 0x10);
      if (pdVar96 < *(dynamic **)(param_1 + 0x18)) {
        auVar50._8_8_ = extraout_var_08;
        auVar50._0_8_ = extraout_d0_08;
        auVar101 = folly::dynamic::dynamic
                             (auVar50,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,pdVar96
                              ,(undefined4 *)local_b0,param_12,(long)param_13,param_14,param_15,
                              param_16,param_17);
        *(dynamic **)(param_1 + 0x10) = pdVar96 + 0x30;
        uVar111 = extraout_x1_07;
      }
      else {
        param_12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )(((long)pdVar96 - *(long *)this >> 4) * -0x5555555555555555);
        puVar2 = (undefined1 *)((long)&((ConversionError_vftable *)param_12)->~ConversionError + 1);
        if ((undefined1 *)0x555555555555555 < puVar2) {
          auVar48._8_8_ = extraout_var_08;
          auVar48._0_8_ = extraout_d0_08;
                    /* try { // try from 00447ccc to 00447cd3 has its CatchHandler @ 00447dd0 */
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error
                    (auVar48,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,this,
                     (ulong)uVar80,param_12,param_13,param_14,param_15,param_16,param_17);
        }
        lVar87 = (long)*(dynamic **)(param_1 + 0x18) - *(long *)this >> 4;
        puVar93 = (undefined1 *)(lVar87 * 0x5555555555555556);
        if (puVar2 <= puVar93) {
          puVar2 = puVar93;
        }
        if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar87 * -0x5555555555555555)) {
          puVar2 = (undefined1 *)0x555555555555555;
        }
                    /* try { // try from 00447560 to 0044756b has its CatchHandler @ 00447da8 */
        auVar49._8_8_ = extraout_var_08;
        auVar49._0_8_ = extraout_d0_08;
        param_13 = (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
                    *)(param_1 + 0x18);
        auVar101 = std::__ndk1::
                   __split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::
                   __split_buffer(auVar49,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                  (__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>
                                   *)&local_e0,(ulong)puVar2,(long)param_12,
                                  (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
                                   *)(param_1 + 0x18),param_14,param_15,param_16,param_17);
        auVar101 = folly::dynamic::dynamic
                             (auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                              (dynamic *)local_e0.what,(undefined4 *)local_b0,param_12,
                              (long)param_13,param_14,param_15,param_16,param_17);
        local_e0.what = local_e0.what + 0x30;
                    /* try { // try from 00447584 to 0044758f has its CatchHandler @ 00447d98 */
        auVar101 = std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::
                   __swap_out_circular_buffer
                             (auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,this,
                              &local_e0.~ConversionError,param_12,(long)param_13,param_14,param_15,
                              param_16,param_17);
        auVar101 = std::__ndk1::
                   __split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::
                   ~__split_buffer(auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                   (__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>
                                    *)&local_e0,extraout_x1_08,param_12,(long)param_13,param_14,
                                   param_15,param_16,param_17);
        uVar111 = extraout_x1_09;
      }
      auVar101 = folly::dynamic::destroy
                           (auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                            (dynamic *)local_b0,uVar111,param_12,(long)param_13,param_14,param_15,
                            param_16,param_17);
      uVar111 = extraout_x1_10;
      if (param_11 !=
          (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
           *)0x0) {
        local_b0._0_4_ = *(undefined4 *)(param_10 + 0x18);
        if (pwVar114 < pwVar115) {
          *(undefined4 *)pwVar114 = *(undefined4 *)(param_10 + 0x18);
          pwVar114 = pwVar114 + 4;
        }
        else {
                    /* try { // try from 004475c4 to 004475cf has its CatchHandler @ 00447d90 */
          auVar101 = FUN_002e6ba4(auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                  (long *)&stack0xffffffffffffff08,(undefined4 *)local_b0,param_12,
                                  param_13,param_14,param_15,param_16,param_17);
          uVar111 = extraout_x1_11;
        }
      }
                    /* try { // try from 004475d0 to 0044760f has its CatchHandler @ 00447de0 */
      auVar103 = FUN_00447e74(auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                              (long *)param_10,uVar111,param_12,param_13,param_14,param_15,param_16,
                              param_17);
      uVar111 = extraout_x1_12;
      if (*(uint *)pbVar98 != 0x2c) break;
      pcVar94 = (char *)(*(long *)param_10 + 1);
      *(char **)param_10 = pcVar94;
      if (pcVar94 == *(char **)(param_10 + 8)) {
        iVar81 = -1;
      }
      else {
        iVar81 = (int)*pcVar94;
      }
      *(int *)(param_10 + 0x1c) = iVar81;
      auVar103 = FUN_00447e74(auVar103,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                              (long *)param_10,extraout_x1_12,param_12,param_13,param_14,param_15,
                              param_16,param_17);
    } while ((*(char *)(*(long *)(param_10 + 0x10) + 0xb) == '\0') ||
            (uVar111 = extraout_x1_13, *(int *)(param_10 + 0x1c) != 0x5d));
    if (param_11 !=
        (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
         *)0x0) {
      pCVar95 = (ConversionError_vftable *)0x0;
      while( true ) {
        local_b0._0_8_ = pCVar95;
                    /* try { // try from 00447638 to 0044763f has its CatchHandler @ 00447dcc */
        pCVar83 = (ConversionError_vftable *)
                  folly::dynamic::size
                            (auVar103,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,param_1
                             ,uVar111,param_12,(long)param_13,param_14,param_15,param_16,param_17);
        auVar103._8_8_ = extraout_var_09;
        auVar103._0_8_ = extraout_d0_09;
        if (pCVar83 <= pCVar95) break;
                    /* try { // try from 00447648 to 00447653 has its CatchHandler @ 00447dc4 */
        auVar51._8_8_ = extraout_var_09;
        auVar51._0_8_ = extraout_d0_09;
        auVar70._8_8_ = uVar106;
        auVar70._0_8_ = uVar92;
        auVar75._8_8_ = uVar108;
        auVar75._0_8_ = uVar107;
        local_e0.~ConversionError =
             (~ConversionError *)
             folly::dynamic::operator[]<unsigned_long&>
                       (auVar51,auVar70,auVar75,param_5,param_6,param_7,param_8,param_9,param_1,
                        (undefined8 *)local_b0,param_12,(long)param_13,param_14,param_15,param_16,
                        param_17);
                    /* try { // try from 0044766c to 0044767b has its CatchHandler @ 00447dc8 */
        param_12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&stack0xffffffffffffff00;
        auVar52._8_8_ = extraout_var_10;
        auVar52._0_8_ = extraout_d0_10;
        auVar71._8_8_ = uVar106;
        auVar71._0_8_ = uVar92;
        auVar76._8_8_ = uVar108;
        auVar76._0_8_ = uVar107;
        auVar101 = std::__ndk1::
                   __hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
                   ::__emplace_unique_impl<folly::dynamic*,folly::json::parse_metadata>
                             (auVar52,auVar71,auVar76,param_5,param_6,param_7,param_8,param_9,
                              param_11,(ulong *)&local_e0,(undefined8 *)param_12,param_13,param_14,
                              param_15,param_16,param_17);
        auVar103._8_8_ = extraout_var_11;
        auVar103._0_8_ = extraout_d0_11;
        uVar111 = auVar101._8_8_;
        pCVar95 = (ConversionError_vftable *)((long)(~ConversionError **)local_b0._0_8_ + 1);
      }
    }
                    /* try { // try from 00447688 to 00447693 has its CatchHandler @ 00447d80 */
    auVar69._8_8_ = uVar106;
    auVar69._0_8_ = uVar92;
    FUN_0044ab40(auVar103,auVar69,uVar107,param_5,param_6,param_7,param_8,param_9,(long *)param_10,
                 0x5d,param_12,param_13,param_14,param_15,param_16,param_17);
    if ((void *)CONCAT71(uVar113,bVar112) != (void *)0x0) {
      operator_delete((void *)CONCAT71(uVar113,bVar112));
    }
  }
  else {
    if (uVar80 == 0x2d) {
                    /* try { // try from 00446fcc to 0044707f has its CatchHandler @ 00447e44 */
      param_12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 0x211be1;
      uVar82 = FUN_0044a9e8(auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                            (long *)param_10,"-Infinity","",param_13,param_14,param_15,param_16,
                            param_17);
      auVar101._8_8_ = extraout_var;
      auVar101._0_8_ = extraout_d0;
      pCVar95 = extraout_x1_00;
      if ((uVar82 & 1) != 0) {
        if (*(char *)(*(long *)(param_10 + 0x10) + 0x61) == '\0') {
          uVar92 = 0xfff0000000000000;
          goto LAB_00447800;
        }
        *(undefined4 *)param_1 = 6;
        *(undefined8 *)(param_1 + 8) = 0;
        auVar46._8_8_ = extraout_var;
        auVar46._0_8_ = extraout_d0;
        FUN_002ca5f0(auVar46,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                     (ulong *)(param_1 + 8),"-Infinity",param_12,param_13,param_14,param_15,param_16
                     ,param_17);
        goto LAB_00447a58;
      }
    }
    else {
      pCVar95 = extraout_x1;
      if (9 < uVar80 - 0x30) {
                    /* try { // try from 004476f8 to 0044795f has its CatchHandler @ 00447e44 */
        uVar82 = FUN_0044a9e8(auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                              (long *)param_10,"true","",param_13,param_14,param_15,param_16,
                              param_17);
        if ((uVar82 & 1) == 0) {
          auVar28._8_8_ = extraout_var_12;
          auVar28._0_8_ = extraout_d0_12;
          uVar82 = FUN_0044a9e8(auVar28,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                (long *)param_10,"false","",param_13,param_14,param_15,param_16,
                                param_17);
          if ((uVar82 & 1) == 0) {
            auVar29._8_8_ = extraout_var_13;
            auVar29._0_8_ = extraout_d0_13;
            uVar82 = FUN_0044a9e8(auVar29,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                  (long *)param_10,"null","",param_13,param_14,param_15,param_16,
                                  param_17);
            if ((uVar82 & 1) == 0) {
                    /* try { // try from 00447a98 to 00447b1b has its CatchHandler @ 00447e44 */
              pcVar94 = "";
              auVar30._8_8_ = extraout_var_14;
              auVar30._0_8_ = extraout_d0_14;
              uVar82 = FUN_0044a9e8(auVar30,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                    (long *)param_10,"Infinity","",param_13,param_14,param_15,
                                    param_16,param_17);
              if ((uVar82 & 1) == 0) {
                puVar85 = &DAT_00226798;
                auVar31._8_8_ = extraout_var_21;
                auVar31._0_8_ = extraout_d0_21;
                uVar82 = FUN_0044a9e8(auVar31,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9
                                      ,(long *)param_10,"NaN","",param_13,param_14,param_15,param_16
                                      ,param_17);
                if ((uVar82 & 1) == 0) {
                  auVar32._8_8_ = extraout_var_22;
                  auVar32._0_8_ = extraout_d0_22;
                  auVar65._8_8_ = uVar106;
                  auVar65._0_8_ = uVar92;
                    /* WARNING: Subroutine does not return */
                  FUN_00447f34(auVar32,auVar65,uVar107,param_5,param_6,param_7,param_8,param_9,
                               (long *)param_10,"expected json value",(ulong)puVar85,param_13,
                               param_14,param_15,param_16,param_17);
                }
                if (*(char *)(*(long *)(param_10 + 0x10) + 0x61) == '\0') {
                  uVar92 = 0x7ff8000000000000;
                  goto LAB_00447800;
                }
                *(undefined4 *)param_1 = 6;
                *(undefined8 *)(param_1 + 8) = 0;
                auVar33._8_8_ = extraout_var_22;
                auVar33._0_8_ = extraout_d0_22;
                FUN_002ca5f0(auVar33,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                             (ulong *)(param_1 + 8),"NaN",puVar85,param_13,param_14,param_15,
                             param_16,param_17);
              }
              else if (*(char *)(*(long *)(param_10 + 0x10) + 0x61) == '\0') {
                uVar92 = 0x7ff0000000000000;
LAB_00447800:
                *(undefined4 *)param_1 = 3;
                *(undefined8 *)(param_1 + 8) = uVar92;
              }
              else {
                *(undefined4 *)param_1 = 6;
                *(undefined8 *)(param_1 + 8) = 0;
                auVar34._8_8_ = extraout_var_21;
                auVar34._0_8_ = extraout_d0_21;
                FUN_002ca5f0(auVar34,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                             (ulong *)(param_1 + 8),"Infinity",pcVar94,param_13,param_14,param_15,
                             param_16,param_17);
              }
            }
            else {
              *(undefined4 *)param_1 = 0;
              *(undefined8 *)(param_1 + 8) = 0;
            }
          }
          else {
            *(undefined8 *)(param_1 + 8) = 0;
            *(undefined4 *)param_1 = 2;
            param_1[8] = (dynamic)0x0;
          }
        }
        else {
          *(undefined8 *)(param_1 + 8) = 0;
          *(undefined4 *)param_1 = 2;
          param_1[8] = (dynamic)0x1;
        }
        goto LAB_00447a58;
      }
    }
    pCVar83 = *(ConversionError_vftable **)param_10;
    pCVar3 = *(ConversionError_vftable **)(param_10 + 8);
    uVar89 = 0;
    uVar82 = (long)pCVar3 - (long)pCVar83;
    __src = pCVar3;
    if (uVar82 != 0) {
      uVar91 = uVar82;
      if (uVar82 < 2) {
        uVar91 = 1;
      }
      bVar78 = 1;
      uVar90 = uVar89;
      do {
        uVar88 = (uint)*(byte *)((long)&pCVar83->~ConversionError + uVar90);
        if ((9 < uVar88 - 0x30) && (uVar89 = uVar90, !(bool)(bVar78 & uVar88 == 0x2d))) break;
        uVar90 = uVar90 + 1;
        bVar78 = 0;
        uVar89 = uVar91;
      } while (uVar91 != uVar90);
      __src = pCVar83;
      if (uVar82 < uVar89) {
        auVar109._8_8_ = param_12;
        auVar109._0_8_ = pCVar95;
                    /* WARNING: Subroutine does not return */
        std::out_of_range::out_of_range
                  ((out_of_range *)"index out of range",auVar109,param_13,param_14,param_15,param_16
                   ,param_17,in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,
                   in_stack_fffffffffffffee0,in_stack_fffffffffffffee8,in_stack_fffffffffffffef0,
                   in_stack_fffffffffffffef8,in_stack_ffffffffffffff00,
                   CONCAT71(in_stack_ffffffffffffff09,in_stack_ffffffffffffff08),
                   in_stack_ffffffffffffff10,in_stack_ffffffffffffff18);
      }
    }
    pCVar83 = (ConversionError_vftable *)((long)&__src->~ConversionError + uVar89);
    *(ConversionError_vftable **)param_10 = pCVar83;
    if (pCVar83 == pCVar3) {
      uVar88 = 0xffffffff;
    }
    else {
      uVar88 = (uint)*(char *)&pCVar83->~ConversionError;
    }
    uVar82 = (long)pCVar83 - (long)__src;
    *(uint *)pbVar98 = uVar88;
    if ((uVar80 == 0x2d) && (uVar82 < 2)) {
      auVar66._8_8_ = uVar106;
      auVar66._0_8_ = uVar92;
                    /* try { // try from 00447d14 to 00447d6f has its CatchHandler @ 00447e44 */
                    /* WARNING: Subroutine does not return */
      FUN_00447f34(auVar101,auVar66,uVar107,param_5,param_6,param_7,param_8,param_9,(long *)param_10
                   ,"expected digits after `-\'",(ulong)param_12,param_13,param_14,param_15,param_16
                   ,param_17);
    }
    if (uVar88 == 0x2e) {
      pCVar83 = (ConversionError_vftable *)((long)&pCVar83->~ConversionError + 1);
      *(ConversionError_vftable **)param_10 = pCVar83;
      if (pCVar83 == pCVar3) {
        iVar81 = -1;
      }
      else {
        iVar81 = (int)*(char *)&pCVar83->~ConversionError;
      }
      *(int *)(param_10 + 0x1c) = iVar81;
      FUN_0044c1ec(auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,(long *)param_10,
                   pCVar95,param_12,param_13,param_14,param_15,param_16,param_17);
      auVar101._8_8_ = extraout_var_15;
      auVar101._0_8_ = extraout_d0_15;
      uVar88 = *(uint *)pbVar98;
      pCVar95 = extraout_x1_14;
      pCVar83 = extraout_x1_14;
LAB_00447848:
      if ((uVar88 | 0x20) == 0x65) {
        lVar87 = *(long *)param_10;
        pcVar94 = (char *)(lVar87 + 1);
        *(char **)param_10 = pcVar94;
        if (pcVar94 == *(char **)(param_10 + 8)) {
LAB_00447898:
          uVar80 = 0xffffffff;
LAB_0044789c:
          *(uint *)pbVar98 = uVar80;
        }
        else {
          cVar5 = *pcVar94;
          *(int *)pbVar98 = (int)cVar5;
          if (((int)cVar5 == 0x2d) || (cVar5 == '+')) {
            pcVar94 = (char *)(lVar87 + 2);
            *(char **)param_10 = pcVar94;
            if (pcVar94 == *(char **)(param_10 + 8)) goto LAB_00447898;
            uVar80 = (uint)*pcVar94;
            goto LAB_0044789c;
          }
        }
        FUN_0044c1ec(auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                     (long *)param_10,pCVar95,param_12,param_13,param_14,param_15,param_16,param_17)
        ;
        auVar101._8_8_ = extraout_var_16;
        auVar101._0_8_ = extraout_d0_16;
        pCVar95 = extraout_x1_15;
        pCVar83 = extraout_x1_15;
      }
      if (*(char *)(*(long *)(param_10 + 0x10) + 0x61) != '\0') {
        uVar82 = (long)pCVar83 - (long)__src;
        *(undefined4 *)param_1 = 6;
        pdVar96 = param_1 + 8;
        *(undefined8 *)pdVar96 = 0;
        if (0xffffffffffffffef < uVar82) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error
                    (auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,pdVar96,pCVar95
                     ,param_12,param_13,param_14,param_15,param_16,param_17);
        }
        if (uVar82 < 0x17) {
          pdVar97 = param_1 + 9;
          *pdVar96 = SUB41((int)uVar82 << 1,0);
          if (uVar82 != 0) goto LAB_00447970;
        }
        else {
          uVar89 = uVar82 + 0x10 & 0xfffffffffffffff0;
          pdVar97 = (dynamic *)
                    operator_new(auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                 uVar89,pCVar95,param_12,param_13,param_14,param_15,param_16,
                                 param_17);
          *(ulong *)(param_1 + 0x10) = uVar82;
          *(dynamic **)(param_1 + 0x18) = pdVar97;
          *(ulong *)(param_1 + 8) = uVar89 | 1;
LAB_00447970:
          memcpy(pdVar97,__src,uVar82);
        }
        pdVar97[uVar82] = (dynamic)0x0;
        goto LAB_00447a58;
      }
      local_b0._0_8_ = __src;
      local_b0._8_8_ = pCVar83;
      auVar101 = folly::detail::str_to_floating<double>
                           (auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                            (long *)local_b0,pCVar95,param_12,param_13,param_14,param_15,param_16,
                            param_17);
      uVar108 = auVar101._8_8_;
      uVar86 = auVar101[0];
      if ((auVar101._0_4_ & 0xff) == 1) {
        local_e0.deleting_destructor = (deleting_destructor *)local_b0._8_8_;
        local_e0.~ConversionError = (~ConversionError *)local_b0._0_8_;
        pCVar95 = (ConversionError_vftable *)local_b0._0_8_;
        pCVar83 = (ConversionError_vftable *)local_b0._8_8_;
      }
      else {
        uVar86 = 2;
        uVar108 = 0;
        local_e0.~ConversionError =
             (~ConversionError *)CONCAT71(local_e0.~ConversionError._1_7_,auVar101[1]);
        pCVar95 = extraout_d0_17;
        pCVar83 = extraout_var_17;
      }
      local_e0.what = (what *)CONCAT71(local_e0.what._1_7_,uVar86);
      puVar84 = (undefined8 *)&stack0xffffffffffffff00;
      auVar35._8_8_ = pCVar83;
      auVar35._0_8_ = pCVar95;
      uVar82 = FUN_0044036c(auVar35,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                            (runtime_error *)&local_e0,&stack0xfffffffffffffef8,puVar84,param_13,
                            param_14,param_15,param_16,param_17);
      if (((uint)uVar82 & 0xff) != 1) {
                    /* try { // try from 00447b58 to 00447b6f has its CatchHandler @ 00447e44 */
        auVar36._8_8_ = extraout_var_18;
        auVar36._0_8_ = extraout_d0_18;
        auVar101 = FUN_00440508(auVar36,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                (undefined1 *)&local_e0,extraout_x1_16,puVar84,param_13,param_14,
                                param_15,param_16,param_17);
        param_12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )local_e0.deleting_destructor;
        folly::ConversionError::ConversionError
                  ((ConversionError *)local_b0,auVar101,uVar92,uVar107,param_5,param_6,param_7,
                   param_8,param_9,SUB81(uVar82 >> 8,0),local_e0.~ConversionError,
                   local_e0.deleting_destructor,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 00447b70 to 00447b77 has its CatchHandler @ 00447e14 */
        auVar37._8_8_ = extraout_var_23;
        auVar37._0_8_ = extraout_d0_23;
        auVar104 = FUN_002e50fc(auVar37,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                (long)local_b0,extraout_x1_18,param_12,param_13,param_14,param_15,
                                param_16,param_17);
LAB_00447b78:
                    /* try { // try from 00447b78 to 00447b97 has its CatchHandler @ 00447e3c */
        auVar67._8_8_ = uVar106;
        auVar67._0_8_ = uVar92;
                    /* WARNING: Subroutine does not return */
        FUN_00447f34(auVar104,auVar67,uVar107,param_5,param_6,param_7,param_8,param_9,
                     (long *)param_10,"null byte in string",(ulong)param_12,param_13,param_14,
                     param_15,param_16,param_17);
      }
    }
    else {
      if ((uVar88 == 0x45) || (uVar88 == 0x65)) goto LAB_00447848;
      if (*(char *)(*(long *)(param_10 + 0x10) + 0x61) != '\0') {
        *(undefined4 *)param_1 = 6;
        pdVar96 = param_1 + 8;
        *(undefined8 *)pdVar96 = 0;
        if (0xffffffffffffffef < uVar82) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error
                    (auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,pdVar96,pCVar95
                     ,param_12,param_13,param_14,param_15,param_16,param_17);
        }
        if (uVar82 < 0x17) {
          pdVar97 = param_1 + 9;
          *pdVar96 = SUB41((int)uVar82 << 1,0);
          if (uVar82 != 0) goto LAB_00447a44;
        }
        else {
          uVar89 = uVar82 + 0x10 & 0xfffffffffffffff0;
          pdVar97 = (dynamic *)
                    operator_new(auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                 uVar89,pCVar95,param_12,param_13,param_14,param_15,param_16,
                                 param_17);
          *(ulong *)(param_1 + 0x10) = uVar82;
          *(dynamic **)(param_1 + 0x18) = pdVar97;
          *(ulong *)(param_1 + 8) = uVar89 | 1;
LAB_00447a44:
          memcpy(pdVar97,__src,uVar82);
        }
        pdVar97[uVar82] = (dynamic)0x0;
        goto LAB_00447a58;
      }
      pcVar94 = "9223372036854775807";
      uVar89 = 0x13;
      if (uVar80 == 0x2d) {
        uVar89 = 0x14;
        pcVar94 = (char *)&UNK_0022888f;
      }
      if ((uVar89 <= uVar82) && (*(char *)(*(long *)(param_10 + 0x10) + 0x60) != '\0'))
      goto LAB_00447c14;
      do {
        local_b0._0_8_ = __src;
        local_b0._8_8_ = pCVar83;
        auVar101 = folly::detail::str_to_integral<long>
                             (auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                              (long *)local_b0,pCVar95,param_12,param_13,param_14,param_15,param_16,
                              param_17);
        __src = auVar101._8_8_;
        uVar86 = auVar101[0];
        if ((auVar101._0_4_ & 0xff) == 1) {
          local_e0.deleting_destructor = (deleting_destructor *)local_b0._8_8_;
          local_e0.~ConversionError = (~ConversionError *)local_b0._0_8_;
          pCVar95 = (ConversionError_vftable *)local_b0._0_8_;
          pCVar83 = (ConversionError_vftable *)local_b0._8_8_;
        }
        else {
          __src = (ConversionError_vftable *)0x0;
          local_e0.~ConversionError =
               (~ConversionError *)CONCAT71(local_e0.~ConversionError._1_7_,auVar101[1]);
          uVar86 = 2;
          pCVar95 = extraout_d0_19;
          pCVar83 = extraout_var_19;
        }
        local_e0.what = (what *)CONCAT71(local_e0.what._1_7_,uVar86);
                    /* try { // try from 004479ec to 00447a33 has its CatchHandler @ 00447e44 */
        puVar84 = (undefined8 *)&stack0xffffffffffffff00;
        auVar38._8_8_ = pCVar83;
        auVar38._0_8_ = pCVar95;
        pCVar83 = (ConversionError_vftable *)
                  FUN_00440bb4(auVar38,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                               (runtime_error *)&local_e0,&stack0xfffffffffffffef8,puVar84,param_13,
                               param_14,param_15,param_16,param_17);
        if (((uint)pCVar83 & 0xff) == 1) {
          auVar45._8_8_ = extraout_var_20;
          auVar45._0_8_ = extraout_d0_20;
          FUN_00447e74(auVar45,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                       (long *)param_10,extraout_x1_17,puVar84,param_13,param_14,param_15,param_16,
                       param_17);
          *(undefined4 *)param_1 = 4;
          *(ConversionError_vftable **)(param_1 + 8) = __src;
          goto LAB_00447a58;
        }
                    /* try { // try from 00447bf4 to 00447c0b has its CatchHandler @ 00447e44 */
        auVar39._8_8_ = extraout_var_20;
        auVar39._0_8_ = extraout_d0_20;
        auVar101 = FUN_00440508(auVar39,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                (undefined1 *)&local_e0,extraout_x1_17,puVar84,param_13,param_14,
                                param_15,param_16,param_17);
        param_12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )local_e0.deleting_destructor;
        folly::ConversionError::ConversionError
                  ((ConversionError *)local_b0,auVar101,uVar92,uVar107,param_5,param_6,param_7,
                   param_8,param_9,SUB81((ulong)pCVar83 >> 8,0),local_e0.~ConversionError,
                   local_e0.deleting_destructor,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 00447c0c to 00447c13 has its CatchHandler @ 00447db4 */
        auVar40._8_8_ = extraout_var_24;
        auVar40._0_8_ = extraout_d0_24;
        auVar101 = FUN_002e50fc(auVar40,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                (long)local_b0,extraout_x1_19,param_12,param_13,param_14,param_15,
                                param_16,param_17);
        pCVar95 = extraout_x1_20;
        pcVar94 = (char *)extraout_x8;
        uVar89 = extraout_x10;
LAB_00447c14:
        if (uVar82 != uVar89) break;
        local_e0.deleting_destructor = (deleting_destructor *)((long)pcVar94 + uVar82);
                    /* try { // try from 00447c28 to 00447c97 has its CatchHandler @ 00447e44 */
        local_e0.~ConversionError = (~ConversionError *)pcVar94;
        local_b0._0_8_ = __src;
        local_b0._8_8_ = pCVar83;
        iVar81 = FUN_002e47ac((undefined8 *)local_b0,&local_e0.~ConversionError);
        auVar101._8_8_ = extraout_var_25;
        auVar101._0_8_ = extraout_d0_25;
        pCVar95 = extraout_x1_21;
      } while (iVar81 < 1);
      local_b0._0_8_ = __src;
      local_b0._8_8_ = pCVar83;
      auVar101 = folly::detail::str_to_floating<double>
                           (auVar101,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                            (long *)local_b0,pCVar95,param_12,param_13,param_14,param_15,param_16,
                            param_17);
      uVar108 = auVar101._8_8_;
      uVar86 = auVar101[0];
      if ((auVar101._0_4_ & 0xff) == 1) {
        local_e0.deleting_destructor = (deleting_destructor *)local_b0._8_8_;
        local_e0.~ConversionError = (~ConversionError *)local_b0._0_8_;
        pCVar95 = (ConversionError_vftable *)local_b0._0_8_;
        pCVar83 = (ConversionError_vftable *)local_b0._8_8_;
      }
      else {
        uVar86 = 2;
        uVar108 = 0;
        local_e0.~ConversionError =
             (~ConversionError *)CONCAT71(local_e0.~ConversionError._1_7_,auVar101[1]);
        pCVar95 = extraout_d0_26;
        pCVar83 = extraout_var_26;
      }
      local_e0.what = (what *)CONCAT71(local_e0.what._1_7_,uVar86);
      puVar84 = (undefined8 *)&stack0xffffffffffffff00;
      auVar41._8_8_ = pCVar83;
      auVar41._0_8_ = pCVar95;
      uVar82 = FUN_0044036c(auVar41,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                            (runtime_error *)&local_e0,&stack0xfffffffffffffef8,puVar84,param_13,
                            param_14,param_15,param_16,param_17);
      if (((uint)uVar82 & 0xff) != 1) {
        auVar42._8_8_ = extraout_var_27;
        auVar42._0_8_ = extraout_d0_27;
        auVar101 = FUN_00440508(auVar42,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                                (undefined1 *)&local_e0,extraout_x1_22,puVar84,param_13,param_14,
                                param_15,param_16,param_17);
        pCVar95 = (ConversionError_vftable *)local_e0.deleting_destructor;
        folly::ConversionError::ConversionError
                  ((ConversionError *)local_b0,auVar101,uVar92,uVar107,param_5,param_6,param_7,
                   param_8,param_9,SUB81(uVar82 >> 8,0),local_e0.~ConversionError,
                   local_e0.deleting_destructor,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 00447d70 to 00447d77 has its CatchHandler @ 00447d7c */
        auVar43._8_8_ = extraout_var_28;
        auVar43._0_8_ = extraout_d0_28;
        FUN_002e50fc(auVar43,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,(long)local_b0,
                     extraout_x1_23,pCVar95,param_13,param_14,param_15,param_16,param_17);
        goto LAB_00447d78;
      }
      auVar44._8_8_ = extraout_var_27;
      auVar44._0_8_ = extraout_d0_27;
      FUN_00447e74(auVar44,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,(long *)param_10,
                   extraout_x1_22,puVar84,param_13,param_14,param_15,param_16,param_17);
    }
    *(undefined4 *)param_1 = 3;
    *(undefined8 *)(param_1 + 8) = uVar108;
  }
LAB_00447a58:
  *(int *)(param_10 + 0x20) = *(int *)(param_10 + 0x20) + -1;
  if (*(long *)(lVar99 + 0x28) == local_80) {
    return;
  }
LAB_00447d78:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
switchD_00447334_caseD_75:
  pcVar1 = (char *)(lVar87 + 2);
  *(char **)param_10 = pcVar1;
  if (pcVar1 == *(char **)(param_10 + 8)) {
    iVar81 = -1;
  }
  else {
    iVar81 = (int)*pcVar1;
  }
  *(int *)(param_10 + 0x1c) = iVar81;
  auVar10._8_8_ = extraout_var_04;
  auVar10._0_8_ = extraout_d0_04;
  auVar54._8_8_ = uVar106;
  auVar54._0_8_ = uVar92;
  local_e0.~ConversionError = (~ConversionError *)param_10;
  local_b0._0_8_ = param_10;
  local_b0._8_8_ = &local_e0;
  uVar80 = FUN_0044be58(auVar10,auVar54,uVar107,param_5,param_6,param_7,param_8,param_9,
                        (undefined8 *)local_b0,(ulong)uVar80,(ulong)param_12,param_13,param_14,
                        param_15,param_16,param_17);
  if ((uVar80 >> 10 & 0x3f) == 0x36) {
    param_12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &DAT_00212bd2;
    auVar12._8_8_ = extraout_var_05;
    auVar12._0_8_ = extraout_d0_05;
    uVar82 = FUN_0044a9e8(auVar12,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,
                          (long *)param_10,"\\u","",param_13,param_14,param_15,param_16,param_17);
    if ((uVar82 & 1) == 0) {
      auVar13._8_8_ = extraout_var_06;
      auVar13._0_8_ = extraout_d0_06;
      auVar56._8_8_ = uVar106;
      auVar56._0_8_ = uVar92;
                    /* WARNING: Subroutine does not return */
      FUN_00447f34(auVar13,auVar56,uVar107,param_5,param_6,param_7,param_8,param_9,(long *)param_10,
                   "expected another unicode escape for second half of surrogate pair",
                   (ulong)param_12,param_13,param_14,param_15,param_16,param_17);
    }
    auVar14._8_8_ = extraout_var_06;
    auVar14._0_8_ = extraout_d0_06;
    auVar57._8_8_ = uVar106;
    auVar57._0_8_ = uVar92;
    uVar88 = FUN_0044be58(auVar14,auVar57,uVar107,param_5,param_6,param_7,param_8,param_9,
                          (undefined8 *)local_b0,extraout_x1_06,(ulong)param_12,param_13,param_14,
                          param_15,param_16,param_17);
    if ((uVar88 >> 10 & 0x3f) != 0x37) {
      auVar15._8_8_ = extraout_var_07;
      auVar15._0_8_ = extraout_d0_07;
      auVar58._8_8_ = uVar106;
      auVar58._0_8_ = uVar92;
                    /* WARNING: Subroutine does not return */
      FUN_00447f34(auVar15,auVar58,uVar107,param_5,param_6,param_7,param_8,param_9,(long *)param_10,
                   "second character in surrogate pair is invalid",(ulong)param_12,param_13,param_14
                   ,param_15,param_16,param_17);
    }
    uVar80 = (uVar88 & 0x3ff | (uVar80 & 0x3ff) << 10) + 0x10000;
    uVar100 = extraout_d0_07;
    uVar105 = extraout_var_07;
  }
  else {
    if ((uVar80 >> 0xb & 0x1f) == 0x1b) {
      auVar11._8_8_ = extraout_var_05;
      auVar11._0_8_ = extraout_d0_05;
      auVar55._8_8_ = uVar106;
      auVar55._0_8_ = uVar92;
                    /* try { // try from 00447ce4 to 00447d13 has its CatchHandler @ 00447e3c */
                    /* WARNING: Subroutine does not return */
      FUN_00447f34(auVar11,auVar55,uVar107,param_5,param_6,param_7,param_8,param_9,(long *)param_10,
                   "invalid unicode code point (in range [0xdc00,0xdfff])",(ulong)param_12,param_13,
                   param_14,param_15,param_16,param_17);
    }
    uVar80 = uVar80 & 0xffff;
    uVar100 = extraout_d0_05;
    uVar105 = extraout_var_05;
  }
  auVar16._8_8_ = uVar105;
  auVar16._0_8_ = uVar100;
  auVar101 = folly::appendCodePointToUtf8
                       (auVar16,uVar92,uVar107,param_5,param_6,param_7,param_8,param_9,uVar80,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&stack0xfffffffffffffee0,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  pCVar95 = *(ConversionError_vftable **)param_10;
  pCVar83 = *(ConversionError_vftable **)(param_10 + 8);
  goto LAB_004471fc;
}


// ==== 00447e74  FUN_00447e74  size=192

void FUN_00447e74(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar8 [16];
  char *in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  
  pcVar1 = (char *)*param_9;
  pcVar2 = (char *)param_9[1];
  uVar6 = 0;
  uVar4 = (long)pcVar2 - (long)pcVar1;
  if (pcVar2 != pcVar1) {
    uVar6 = 0;
    do {
      uVar7 = (uint)uVar6;
      cVar3 = pcVar1[uVar6];
      while (cVar3 == ' ') {
        uVar7 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar7;
        if (uVar4 <= uVar6) goto LAB_00447ef8;
        cVar3 = pcVar1[uVar6];
      }
      if ((cVar3 != '\t') && (cVar3 != '\r')) {
        if (cVar3 != '\n') break;
        *(int *)(param_9 + 3) = (int)param_9[3] + 1;
      }
      uVar6 = (ulong)(uVar7 + 1);
    } while (uVar6 < uVar4);
LAB_00447ef8:
    if (uVar4 < uVar6) {
      auVar8._8_8_ = param_11;
      auVar8._0_8_ = param_10;
                    /* WARNING: Subroutine does not return */
      std::out_of_range::out_of_range
                ((out_of_range *)"index out of range",auVar8,param_12,param_13,param_14,param_15,
                 param_16,unaff_x29,unaff_x30,in_stack_00000000,in_stack_00000008,in_stack_00000010,
                 in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030,
                 in_stack_00000038);
    }
  }
  pcVar1 = pcVar1 + uVar6;
  *param_9 = (long)pcVar1;
  if (pcVar1 == pcVar2) {
    iVar5 = -1;
  }
  else {
    iVar5 = (int)*pcVar1;
  }
  *(int *)((long)param_9 + 0x1c) = iVar5;
  return;
}


// ==== 00447f34  FUN_00447f34  size=172

void FUN_00447f34(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,ulong param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar4 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar5 [16];
  ulong in_stack_ffffffffffffffa0;
  undefined8 in_stack_ffffffffffffffa8;
  undefined8 in_stack_ffffffffffffffb0;
  undefined4 in_stack_ffffffffffffffb8;
  uint uVar6;
  byte *in_stack_ffffffffffffffc0;
  byte *in_stack_ffffffffffffffc8;
  
  lVar2 = __cxa_allocate_exception
                    (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = *(uint *)(param_9 + 3);
  uVar3 = param_9[1] - *param_9;
  if (0xf < uVar3) {
    uVar3 = 0x10;
  }
  uVar6 = CONCAT31((int3)((uint)in_stack_ffffffffffffffb8 >> 8),(char)((int)uVar3 << 1));
  auVar4 = extraout_q0;
  if (uVar3 != 0) {
    param_12 = 0x17;
    param_11 = uVar3;
    auVar4 = __memcpy_chk((ulong)&stack0xffffffffffffffb8 | 1);
  }
  (&stack0xffffffffffffffb9)[uVar3] = 0;
                    /* try { // try from 00447fa0 to 00447fab has its CatchHandler @ 00447ff8 */
  FUN_002ca5f0(auVar4,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)&stack0xffffffffffffffa0,param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
                    /* try { // try from 00447fb0 to 00447fdf has its CatchHandler @ 00447fe0 */
  auVar4._8_8_ = &stack0xffffffffffffffa0;
  auVar4._0_8_ = &stack0xffffffffffffffb8;
  auVar5._8_8_ = param_13;
  auVar5._0_8_ = param_12;
  folly::json::parse_error::parse_error
            ((parse_error *)(ulong)uVar1,auVar4,auVar5,param_14,param_15,param_16,
             in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,uVar6,
             in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8,unaff_x29,unaff_x30,unaff_x22,
             unaff_x21,unaff_x20);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0_00,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,lVar2,
              PTR_typeinfo_005234a8,PTR__ConversionError_00522d78,param_12,param_13,param_14,
              param_15,param_16);
}


// ==== 0044802c  folly::parseJson  size=168

/* folly::parseJson(folly::Range<char const*>) */

void __thiscall
folly::parseJson(dynamic *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,undefined8 param_9,folly *this,char *param_11,undefined8 param_12
                ,__hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
                 *param_13,ulong param_14,ulong param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  code *local_70;
  code *pcStack_68;
  undefined2 local_60;
  undefined2 uStack_5e;
  undefined4 local_5c;
  undefined2 uStack_58;
  undefined2 uStack_56;
  undefined4 uStack_54;
  undefined2 local_50;
  undefined2 uStack_4e;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_ac = 2;
  uStack_a8 = 0;
  uStack_5e = 0;
  uStack_4e = 0;
  uStack_38 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a4 = 0;
  local_70 = FUN_00440cf0;
  pcStack_68 = (code *)0x0;
  local_60 = 0;
  local_5c = 0;
  uStack_58 = 0;
  uStack_56 = 0;
  uStack_54 = 0;
  local_50 = 0;
  uStack_4c = 100;
  uStack_48 = 0;
  uStack_40 = 0;
                    /* try { // try from 0044808c to 00448093 has its CatchHandler @ 004480d4 */
  parseJson(param_1,ZEXT816(0),param_3,param_4,param_5,param_6,param_7,param_8,param_9,(char *)this,
            param_11,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&local_b0,param_13,param_14,param_15,param_16,param_17);
  if (pcStack_68 != (code *)0x0) {
    (*pcStack_68)(1,&uStack_a0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004480fc  folly::parseJson  size=168

/* folly::parseJson(folly::Range<char const*>, folly::json::serialization_opts const&) */

void folly::parseJson(dynamic *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                     undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
                     undefined8 param_7,undefined8 param_8,undefined8 param_9,char *param_10,
                     char *param_11,
                     basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *param_12,
                     __hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
                     *param_13,ulong param_14,ulong param_15,undefined8 param_16,undefined8 param_17
                     )

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 extraout_x1;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *local_50;
  char *pcStack_48;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_40;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  long local_28;
  
  uVar6 = param_4._0_8_;
  uVar4 = param_3._0_8_;
  uVar5 = param_3._8_8_;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = 0;
  local_30 = 0;
  if (param_10 == param_11) {
    local_34 = -1;
  }
  else {
    local_34 = (int)*param_10;
  }
  local_50 = param_10;
  pcStack_48 = param_11;
  local_40 = param_12;
  auVar3 = FUN_00446ef0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_50,
                        (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
                         *)0x0,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 00448154 to 0044819f has its CatchHandler @ 004481a4 */
  auVar3 = FUN_00447e74(auVar3,uVar4,uVar6,param_5,param_6,param_7,param_8,param_9,(long *)&local_50
                        ,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  if ((pcStack_48 != local_50) && (local_34 != 0)) {
    auVar2._8_8_ = uVar5;
    auVar2._0_8_ = uVar4;
                    /* WARNING: Subroutine does not return */
    FUN_00447f34(auVar3,auVar2,uVar6,param_5,param_6,param_7,param_8,param_9,(long *)&local_50,
                 "parsing didn\'t consume all input",(ulong)param_12,param_13,param_14,param_15,
                 param_16,param_17);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004481b8  folly::toJson  size=168

/* folly::toJson(folly::dynamic const&) */

void folly::toJson(undefined8 *param_1_00,undefined1 param_2 [16],undefined1 param_3 [16],
                  undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                  undefined8 param_8,undefined8 param_9,json *param_10,undefined8 param_11,
                  undefined8 param_12,undefined8 *param_13,undefined8 *param_14,undefined8 *param_15
                  ,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  code *local_70;
  code *pcStack_68;
  undefined2 local_60;
  undefined2 uStack_5e;
  undefined4 local_5c;
  undefined2 uStack_58;
  undefined2 uStack_56;
  undefined4 uStack_54;
  undefined2 local_50;
  undefined2 uStack_4e;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_ac = 2;
  uStack_a8 = 0;
  uStack_5e = 0;
  uStack_4e = 0;
  uStack_38 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a4 = 0;
  local_70 = FUN_00440cf0;
  pcStack_68 = (code *)0x0;
  local_60 = 0;
  local_5c = 0;
  uStack_58 = 0;
  uStack_56 = 0;
  uStack_54 = 0;
  local_50 = 0;
  uStack_4c = 100;
  uStack_48 = 0;
  uStack_40 = 0;
                    /* try { // try from 00448218 to 0044821f has its CatchHandler @ 00448260 */
  json::serialize(param_1_00,ZEXT816(0),param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                  param_10,(long)&local_b0,param_12,param_13,param_14,param_15,param_16,param_17);
  if (pcStack_68 != (code *)0x0) {
    (*pcStack_68)(1,&uStack_a0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00448288  folly::toPrettyJson  size=160

/* folly::toPrettyJson(folly::dynamic const&) */

void folly::toPrettyJson(undefined8 *param_1_00,undefined1 param_2 [16],undefined1 param_3 [16],
                        undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                        undefined8 param_8,undefined8 param_9,json *param_10,undefined8 param_11,
                        undefined8 param_12,undefined8 *param_13,undefined8 *param_14,
                        undefined8 *param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  ulong local_b0;
  undefined4 local_a8;
  undefined1 local_a4;
  undefined1 auStack_a0 [48];
  code *local_70;
  code *local_68;
  undefined2 local_60;
  undefined6 local_5c;
  undefined2 uStack_56;
  undefined6 uStack_54;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_4c = 100;
  local_b0 = DAT_0020f7f8;
  local_a8 = 0;
  local_70 = FUN_00440cf0;
  local_68 = (code *)0x0;
  local_60 = 0;
  local_5c = 0;
  uStack_56 = 0;
  uStack_54 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_a4 = 1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = DAT_0020f7f8;
                    /* try { // try from 004482e0 to 004482e7 has its CatchHandler @ 00448328 */
  json::serialize(param_1_00,auVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10
                  ,(long)&local_b0,param_12,param_13,param_14,param_15,param_16,param_17);
  if (local_68 != (code *)0x0) {
    (*local_68)(1,auStack_a0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00448350  folly::dynamic::print_as_pseudo_json  size=232

/* folly::dynamic::print_as_pseudo_json(std::__ndk1::basic_ostream<char,
   std::__ndk1::char_traits<char> >&) const */

void folly::dynamic::print_as_pseudo_json
               (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,json *param_9,long *param_10,undefined8 param_11,
               undefined8 *param_12,undefined8 *param_13,undefined8 *param_14,undefined8 param_15,
               undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  void *pvVar4;
  undefined8 uVar5;
  byte local_d8 [8];
  ulong local_d0;
  void *local_c8;
  ulong local_c0;
  undefined4 local_b8;
  undefined1 local_b4;
  undefined1 auStack_b0 [48];
  code *local_80;
  code *local_78;
  undefined2 local_70;
  undefined6 local_6c;
  undefined2 uStack_66;
  undefined6 uStack_64;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_38;
  
  uVar5 = param_2._0_8_;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_70 = 0x100;
  local_c0 = DAT_0020f750;
  local_b8 = 0;
  local_b4 = 0;
  local_80 = FUN_00440cf0;
  local_78 = (code *)0x0;
  local_6c = 0;
  uStack_66 = 0;
  uStack_64 = 0;
  local_5c = 100;
  local_58 = 0;
  uStack_50 = 0;
                    /* try { // try from 004483b0 to 004483bf has its CatchHandler @ 00448450 */
  auVar3._8_8_ = 0;
  auVar3._0_8_ = DAT_0020f750;
  auVar3 = json::serialize((undefined8 *)local_d8,auVar3,param_2,param_3,param_4,param_5,param_6,
                           param_7,param_8,param_9,(long)&local_c0,param_11,param_12,param_13,
                           param_14,param_15,param_16);
  uVar1 = (ulong)(local_d8[0] >> 1);
  pvVar4 = (void *)((ulong)local_d8 | 1);
  if ((local_d8[0] & 1) != 0) {
    uVar1 = local_d0;
    pvVar4 = local_c8;
  }
                    /* try { // try from 004483dc to 004483e3 has its CatchHandler @ 00448438 */
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (auVar3,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_10,(long)pvVar4,
             uVar1,(long)param_12,(long)param_13,(ulong)param_14,param_15,param_16);
  if ((local_d8[0] & 1) != 0) {
    operator_delete(local_c8);
  }
  if (local_78 != (code *)0x0) {
    (*local_78)(1,auStack_b0,0);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00448478  folly::PrintTo  size=236

/* folly::PrintTo(folly::dynamic const&, std::__ndk1::basic_ostream<char,
   std::__ndk1::char_traits<char> >*) */

void __thiscall
folly::PrintTo(undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
              undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
              undefined8 param_8,folly *this,long *param_10,undefined8 param_11,undefined8 *param_12
              ,undefined8 *param_13,undefined8 *param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  void *pvVar4;
  undefined8 uVar5;
  byte local_d8 [8];
  ulong local_d0;
  void *local_c8;
  ulong local_c0;
  undefined4 local_b8;
  undefined1 local_b4;
  undefined1 auStack_b0 [48];
  code *local_80;
  code *local_78;
  undefined2 local_70;
  undefined6 local_6c;
  undefined2 uStack_66;
  undefined6 uStack_64;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_38;
  
  uVar5 = param_2_00._0_8_;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_70 = 0x100;
  local_5c = 100;
  local_c0 = DAT_0020f878;
  local_b8 = 0;
  local_80 = FUN_00440cf0;
  local_78 = (code *)0x0;
  local_6c = 0;
  uStack_66 = 0;
  uStack_64 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_b4 = 1;
                    /* try { // try from 004484dc to 004484eb has its CatchHandler @ 0044857c */
  auVar3._8_8_ = 0;
  auVar3._0_8_ = DAT_0020f878;
  auVar3 = json::serialize((undefined8 *)local_d8,auVar3,param_2_00,param_3,param_4,param_5,param_6,
                           param_7,param_8,(json *)this,(long)&local_c0,param_11,param_12,param_13,
                           param_14,param_15,param_16);
  uVar1 = (ulong)(local_d8[0] >> 1);
  pvVar4 = (void *)((ulong)local_d8 | 1);
  if ((local_d8[0] & 1) != 0) {
    uVar1 = local_d0;
    pvVar4 = local_c8;
  }
                    /* try { // try from 00448508 to 0044850f has its CatchHandler @ 00448564 */
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (auVar3,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_10,(long)pvVar4,
             uVar1,(long)param_12,(long)param_13,(ulong)param_14,param_15,param_16);
  if ((local_d8[0] & 1) != 0) {
    operator_delete(local_c8);
  }
  if (local_78 != (code *)0x0) {
    (*local_78)(1,auStack_b0,0);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004485a4  FUN_004485a4  size=304

void FUN_004485a4(ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                 long param_13,long param_14,ulong param_15,undefined8 param_16,undefined8 param_17)

{
  char *pcVar1;
  long lVar2;
  long *plVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  long lVar6;
  void *this;
  ulong uVar7;
  undefined8 extraout_d0;
  ulong uVar8;
  undefined8 extraout_var;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  byte in_stack_ffffffffffffff80;
  undefined7 in_stack_ffffffffffffff81;
  ulong in_stack_ffffffffffffff88;
  long *in_stack_ffffffffffffff90;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_ffffffffffffff98;
  undefined7 in_stack_ffffffffffffff99;
  undefined8 in_stack_ffffffffffffffa0;
  void *in_stack_ffffffffffffffa8;
  ulong *puVar4;
  
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  if (param_10 == (long *)0x0) {
    FUN_002ca5f0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                 "<undefined location>",param_12,param_13,param_14,param_15,param_16,param_17);
  }
  else {
    pcVar1 = "value";
    if ((char)param_10[2] != '\0') {
      pcVar1 = "key";
    }
    auVar10 = FUN_002ca5f0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           (ulong *)&stack0xffffffffffffff98,pcVar1,param_12,param_13,param_14,
                           param_15,param_16,param_17);
                    /* try { // try from 004485f4 to 00448603 has its CatchHandler @ 00448704 */
    auVar11 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar10,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&stack0xffffffffffffff98," at ");
    auVar10._0_8_ = auVar11._8_8_;
    puVar4 = auVar11._0_8_;
    this = (void *)puVar4[2];
    uVar8 = puVar4[1];
    uVar7 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    auVar10._8_8_ = param_12;
                    /* try { // try from 0044861c to 0044862b has its CatchHandler @ 004486ec */
    std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
              ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               param_10,auVar10,param_13,param_14,param_15,param_16,param_17,
               CONCAT71(in_stack_ffffffffffffff81,in_stack_ffffffffffffff80),
               in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,
               CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98),
               in_stack_ffffffffffffffa0,(long)in_stack_ffffffffffffffa8,uVar7,uVar8,this,lVar6);
    uVar8 = (ulong)(in_stack_ffffffffffffff80 >> 1);
    plVar3 = (long *)((ulong)&stack0xffffffffffffff80 | 1);
    if ((in_stack_ffffffffffffff80 & 1) != 0) {
      uVar8 = in_stack_ffffffffffffff88;
      plVar3 = in_stack_ffffffffffffff90;
    }
                    /* try { // try from 00448648 to 0044864f has its CatchHandler @ 004486d4 */
    auVar11._8_8_ = extraout_var;
    auVar11._0_8_ = extraout_d0;
    pbVar5 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       (auVar11,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&stack0xffffffffffffffb0,plVar3,uVar8);
    uVar9 = *(ulong *)(pbVar5 + 8);
    uVar8 = *(ulong *)pbVar5;
    param_1[2] = *(ulong *)(pbVar5 + 0x10);
    param_1[1] = uVar9;
    *param_1 = uVar8;
    *(undefined8 *)(pbVar5 + 8) = 0;
    *(undefined8 *)(pbVar5 + 0x10) = 0;
    *(undefined8 *)pbVar5 = 0;
    if ((in_stack_ffffffffffffff80 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffff90);
    }
    if ((uVar7 & 1) != 0) {
      operator_delete(this);
    }
    if (((byte)in_stack_ffffffffffffff98 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffffa8);
    }
  }
  if (*(long *)(lVar2 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0044c774  folly::json::firstEscapableInWord<true,unsigned_long>  size=220

/* unsigned long folly::json::firstEscapableInWord<true, unsigned long>(unsigned long,
   folly::json::serialization_opts const&) */

int folly::json::firstEscapableInWord<true,unsigned_long>(ulong param_1,long param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar3 = param_1 & 0x8080808080808080 ^ 0x8080808080808080;
  lVar2 = 0;
  uVar3 = uVar3 & param_1 + 0xdfdfdfdfdfdfdfe0 | param_1 & 0x8080808080808080 |
          uVar3 & (param_1 ^ 0x5c5c5c5c5c5c5c5c) + 0xfefefefefefefeff |
          uVar3 & (param_1 ^ 0x2222222222222222) + 0xfefefefefefefeff;
  do {
    uVar4 = 0xffffffff00000000;
    if (lVar2 != 0) {
      uVar4 = 0xffffffffffffffff;
    }
    uVar4 = *(ulong *)(param_2 + lVar2 * 8 + 0x68) & uVar4;
    if (uVar4 != 0) {
      do {
        uVar5 = (uVar4 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar4 & 0x5555555555555555) << 1;
        uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
        uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
        uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
        uVar5 = (lVar2 << 6 | LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20)) * 0x101010101010101 ^ param_1;
        uVar4 = uVar4 - 1 & uVar4;
        uVar3 = uVar5 + 0xfefefefefefefeff & (uVar5 ^ 0xffffffffffffffff) & 0x8080808080808080 |
                uVar3;
      } while (uVar4 != 0);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 2);
  uVar4 = (uVar3 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar3 >> 7 & 0xff00ff00ff00ff) << 8;
  uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
  iVar1 = 8;
  if (uVar3 != 0) {
    iVar1 = ((int)LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20) + 1U >> 3) - 1;
  }
  return iVar1;
}


// ==== 0044c9d4  folly::CacheLocality::readFromSysfsTree  size=1376

/* folly::CacheLocality::readFromSysfsTree(std::__ndk1::function<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > (std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >)> const&) */

void __thiscall
folly::CacheLocality::readFromSysfsTree
          (ulong *param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,CacheLocality *this)

{
  char ****ppppcVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  char **ppcVar8;
  char **ppcVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long *plVar13;
  char ****extraout_x0;
  runtime_error *this_00;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 uVar14;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  long lVar15;
  char *****pppppcVar16;
  undefined1 (*pauVar17) [16];
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  char ****ppppcVar18;
  char ***pppcVar19;
  char ***pppcVar20;
  long lVar21;
  ulong uVar22;
  char ****ppppcVar23;
  char ****ppppcVar24;
  int iVar25;
  ulong uVar26;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_var;
  undefined1 auVar27 [16];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 in_stack_fffffffffffffe60;
  long lVar32;
  undefined8 in_stack_fffffffffffffe78;
  char ****in_stack_fffffffffffffe80;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_fffffffffffffe88;
  undefined7 in_stack_fffffffffffffe89;
  undefined8 in_stack_fffffffffffffe90;
  void *in_stack_fffffffffffffe98;
  byte in_stack_fffffffffffffea0;
  undefined7 in_stack_fffffffffffffea1;
  ulong in_stack_fffffffffffffea8;
  void *local_150;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_148 [16];
  void *local_138;
  byte local_130 [16];
  void *local_120;
  char **local_118;
  char **local_110;
  char **local_108;
  char ***local_100;
  ulong *local_f8;
  ulong *local_f0;
  ulong *local_e8;
  char ***local_e0;
  char ***pppcStack_d8;
  char ***local_d0 [2];
  void *local_c0;
  undefined8 *puStack_b8;
  undefined8 *local_b0;
  char ****local_a0;
  char ***pppcStack_98;
  char ***pppcStack_90;
  char ***local_88;
  long local_78;
  
  uVar29 = param_3._8_8_;
  uVar28 = param_3._0_8_;
  lVar32 = tpidr_el0;
  local_78 = *(long *)(lVar32 + 0x28);
  local_c0 = (void *)0x0;
  puStack_b8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_e0 = (char ***)0x0;
  pppcStack_d8 = (char ***)0x0;
  local_d0[0] = (char ***)0x0;
  local_f8 = (ulong *)0x0;
  local_f0 = (ulong *)0x0;
  local_e8 = (ulong *)0x0;
LAB_0044ca5c:
  ppppcVar24 = (char ****)0x0;
  local_100 = (char ***)((long)local_f0 - (long)local_f8 >> 3);
  local_118 = (char **)0x0;
  local_110 = (char **)0x0;
  local_108 = (char **)0x0;
  do {
    pppcStack_98 = (char ***)0x0;
    local_88 = (char ***)0x0;
                    /* try { // try from 0044ca78 to 0044ca8f has its CatchHandler @ 0044cfd8 */
    pauVar17 = (undefined1 (*) [16])&local_a0;
    lVar15 = 0x44;
    auVar6._8_8_ = uVar29;
    auVar6._0_8_ = uVar28;
    local_a0 = (char ****)local_100;
    pppcStack_90 = (char ***)ppppcVar24;
    fmt::v8::vformat((ulong *)local_130,param_2,auVar6,param_4,param_5,param_6,param_7,param_8,
                     param_9,(long ****)"/sys/devices/system/cpu/cpu{}/cache/index{}/",
                     (undefined1 (*) [16])0x2c,(long ****)0x44,pauVar17,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 0044ca90 to 0044ca9f has its CatchHandler @ 0044cf74 */
    auVar5._8_8_ = extraout_var;
    auVar5._0_8_ = extraout_d0;
    FUN_002d1014(local_148,auVar5,uVar28,param_4,param_5,param_6,param_7,param_8,param_9,local_130,
                 "type",lVar15,pauVar17,in_x4,in_x5,in_x6,in_x7);
    plVar13 = *(long **)(this + 0x20);
    if (plVar13 == (long *)0x0) {
      auVar30._8_8_ = lVar15;
      auVar30._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0044cef0 to 0044cef3 has its CatchHandler @ 0044cf84 */
      std::__ndk1::bad_function_call::~bad_function_call
                ((bad_function_call *)0x0,auVar30,pauVar17,in_x4,in_x5,in_x6,in_x7,
                 in_stack_fffffffffffffe60,param_1,lVar32,in_stack_fffffffffffffe78,
                 in_stack_fffffffffffffe80,
                 CONCAT71(in_stack_fffffffffffffe89,in_stack_fffffffffffffe88),
                 in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,
                 CONCAT71(in_stack_fffffffffffffea1,in_stack_fffffffffffffea0),
                 in_stack_fffffffffffffea8);
    }
                    /* try { // try from 0044cab0 to 0044cabb has its CatchHandler @ 0044cf7c */
    auVar27 = (**(code **)(*plVar13 + 0x30))(&local_a0,plVar13,local_148);
    if (((byte)local_148[0] & 1) != 0) {
      operator_delete(local_138);
      auVar27._8_8_ = extraout_var_00;
      auVar27._0_8_ = extraout_d0_00;
    }
                    /* try { // try from 0044cacc to 0044cadb has its CatchHandler @ 0044cf98 */
    FUN_002d1014((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &stack0xfffffffffffffe88,auVar27,uVar28,param_4,param_5,param_6,param_7,param_8,
                 param_9,local_130,"shared_cpu_list",lVar15,pauVar17,in_x4,in_x5,in_x6,in_x7);
    plVar13 = *(long **)(this + 0x20);
    if (plVar13 == (long *)0x0) {
      auVar31._8_8_ = lVar15;
      auVar31._0_8_ = extraout_x1_00;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0044cef4 to 0044cef7 has its CatchHandler @ 0044cf80 */
      std::__ndk1::bad_function_call::~bad_function_call
                ((bad_function_call *)0x0,auVar31,pauVar17,in_x4,in_x5,in_x6,in_x7,
                 in_stack_fffffffffffffe60,param_1,lVar32,in_stack_fffffffffffffe78,
                 in_stack_fffffffffffffe80,
                 CONCAT71(in_stack_fffffffffffffe89,in_stack_fffffffffffffe88),
                 in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,
                 CONCAT71(in_stack_fffffffffffffea1,in_stack_fffffffffffffea0),
                 in_stack_fffffffffffffea8);
    }
                    /* try { // try from 0044caec to 0044caf7 has its CatchHandler @ 0044cfa0 */
    param_2 = (**(code **)(*plVar13 + 0x30))
                        (&stack0xfffffffffffffea0,plVar13,&stack0xfffffffffffffe88);
    uVar14 = extraout_x1_01;
    if (((byte)in_stack_fffffffffffffe88 & 1) != 0) {
      operator_delete(in_stack_fffffffffffffe98);
      param_2._8_8_ = extraout_var_01;
      param_2._0_8_ = extraout_d0_01;
      uVar14 = extraout_x1_02;
    }
    ppppcVar1 = (char ****)((ulong)local_a0 >> 1 & 0x7f);
    if (((ulong)local_a0 & 1) != 0) {
      ppppcVar1 = (char ****)pppcStack_98;
    }
    if (ppppcVar1 == (char ****)0x0) {
LAB_0044cb58:
      iVar25 = 4;
    }
    else {
      uVar26 = (ulong)(in_stack_fffffffffffffea0 >> 1);
      if ((in_stack_fffffffffffffea0 & 1) != 0) {
        uVar26 = in_stack_fffffffffffffea8;
      }
      if (uVar26 == 0) goto LAB_0044cb58;
      ppppcVar1 = (char ****)((ulong)&local_a0 | 1);
      if (((ulong)local_a0 & 1) != 0) {
        ppppcVar1 = (char ****)pppcStack_90;
      }
      if (*(char *)ppppcVar1 == 'I') {
        iVar25 = 6;
      }
      else {
                    /* try { // try from 0044cb60 to 0044cb67 has its CatchHandler @ 0044cf5c */
        auVar7._8_8_ = uVar29;
        auVar7._0_8_ = uVar28;
        FUN_0044d01c(param_2,auVar7,param_4,param_5,param_6,param_7,param_8,param_9,
                     &stack0xfffffffffffffea0,uVar14,lVar15,pauVar17,in_x4,in_x5,in_x6,in_x7);
        ppcVar9 = local_110;
        ppcVar8 = local_118;
        param_2._8_8_ = extraout_var_02;
        param_2._0_8_ = extraout_d0_02;
        in_stack_fffffffffffffe80 = extraout_x0;
        if (local_110 == local_108) {
                    /* try { // try from 0044cb8c to 0044cb97 has its CatchHandler @ 0044cf58 */
          auVar2._8_8_ = extraout_var_02;
          auVar2._0_8_ = extraout_d0_02;
          param_2 = FUN_0044e4c8(auVar2,uVar28,param_4,param_5,param_6,param_7,param_8,param_9,
                                 (vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *)
                                 &local_118,(undefined8 *)&stack0xfffffffffffffe80,lVar15,pauVar17,
                                 in_x4,in_x5,in_x6,in_x7);
          uVar14 = extraout_x1_04;
        }
        else {
          *local_110 = (char *)extraout_x0;
          uVar14 = extraout_x1_03;
          local_110 = local_110 + 1;
        }
        if (in_stack_fffffffffffffe80 == (char ****)local_100) {
          uVar26 = (long)ppcVar9 - (long)ppcVar8 >> 3;
          while ((ulong)((long)puStack_b8 - (long)local_c0 >> 3) <= uVar26) {
            in_stack_fffffffffffffe78 = 0;
            if (puStack_b8 < local_b0) {
              *puStack_b8 = 0;
              puStack_b8 = puStack_b8 + 1;
            }
            else {
                    /* try { // try from 0044cbd4 to 0044cbdf has its CatchHandler @ 0044cf60 */
              param_2 = FUN_0044e680(param_2,uVar28,param_4,param_5,param_6,param_7,param_8,param_9,
                                     (vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *)
                                     &local_c0,(undefined8 *)&stack0xfffffffffffffe78,lVar15,
                                     pauVar17,in_x4,in_x5,in_x6,in_x7);
              uVar14 = extraout_x1_05;
            }
          }
          *(long *)((long)local_c0 + uVar26 * 8) = *(long *)((long)local_c0 + uVar26 * 8) + 1;
        }
        iVar25 = 0;
      }
    }
    if ((in_stack_fffffffffffffea0 & 1) != 0) {
      operator_delete(local_150);
      param_2._8_8_ = extraout_var_03;
      param_2._0_8_ = extraout_d0_03;
      uVar14 = extraout_x1_06;
    }
    if (((ulong)local_a0 & 1) != 0) {
      operator_delete(pppcStack_90);
      param_2._8_8_ = extraout_var_04;
      param_2._0_8_ = extraout_d0_04;
      uVar14 = extraout_x1_07;
    }
    if ((local_130[0] & 1) != 0) {
      operator_delete(local_120);
      param_2._8_8_ = extraout_var_05;
      param_2._0_8_ = extraout_d0_05;
      uVar14 = extraout_x1_08;
    }
    if ((iVar25 != 6) && (iVar25 != 0)) break;
    ppppcVar24 = (char ****)((long)ppppcVar24 + 1);
  } while( true );
  if (local_118 == local_110) {
    if ((char ***)local_118 != (char ***)0x0) {
      local_110 = local_118;
      operator_delete(local_118);
    }
    if (local_f8 == local_f0) {
      this_00 = (runtime_error *)
                __cxa_allocate_exception(0x10,local_f0,lVar15,pauVar17,in_x4,in_x5,in_x6,in_x7);
      auVar3._8_8_ = extraout_var_07;
      auVar3._0_8_ = extraout_d0_07;
                    /* try { // try from 0044cf0c to 0044cf17 has its CatchHandler @ 0044cf38 */
      std::runtime_error::runtime_error
                (auVar3,uVar28,param_4,param_5,param_6,param_7,param_8,param_9,this_00,
                 "unable to load cache sharing info",lVar15,pauVar17,in_x4,in_x5,in_x6,in_x7);
      auVar4._8_8_ = extraout_var_08;
      auVar4._0_8_ = extraout_d0_08;
                    /* try { // try from 0044cf18 to 0044cf2f has its CatchHandler @ 0044cf34 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(auVar4,uVar28,param_4,param_5,param_6,param_7,param_8,param_9,(long)this_00,
                  PTR_typeinfo_005234b8,PTR__ConversionError_005234c0,pauVar17,in_x4,in_x5,in_x6,
                  in_x7);
    }
    local_a0 = &local_e0;
    pppppcVar16 = &local_a0;
    auVar5 = FUN_0044e888(local_f8,local_f0,(ulong *)pppppcVar16);
                    /* try { // try from 0044ce20 to 0044ce27 has its CatchHandler @ 0044cf48 */
    std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>::vector
              (auVar5,uVar28,param_4,param_5,param_6,param_7,param_8,param_9,
               (vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *)&local_a0,
               (long)local_f0 - (long)local_f8 >> 3,pppppcVar16,pauVar17,in_x4,in_x5,in_x6,in_x7);
    puVar12 = local_b0;
    puVar11 = puStack_b8;
    pvVar10 = local_c0;
    if (local_f0 == local_f8) {
      pppcVar20 = (char ***)0x0;
    }
    else {
      pppcVar19 = (char ***)0x0;
      do {
        local_a0[local_f8[(long)pppcVar19]] = pppcVar19;
        pppcVar19 = (char ***)((long)pppcVar19 + 1);
        pppcVar20 = (char ***)((long)local_f0 - (long)local_f8 >> 3);
      } while (pppcVar19 < pppcVar20);
    }
    *param_1 = (ulong)pppcVar20;
    local_c0 = (void *)0x0;
    puStack_b8 = (undefined8 *)0x0;
    local_b0 = (undefined8 *)0x0;
    param_1[2] = (ulong)puVar11;
    param_1[1] = (ulong)pvVar10;
    param_1[3] = (ulong)puVar12;
    param_1[5] = (ulong)pppcStack_98;
    param_1[4] = (ulong)local_a0;
    param_1[6] = (ulong)pppcStack_90;
    if (local_f8 != (ulong *)0x0) {
      local_f0 = local_f8;
      operator_delete(local_f8);
    }
    std::__ndk1::
    __vector_base<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>>
    ::~__vector_base((__vector_base<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>>
                      *)&local_e0);
    if (local_c0 != (void *)0x0) {
      puStack_b8 = (undefined8 *)local_c0;
      operator_delete(local_c0);
    }
    if (*(long *)(lVar32 + 0x28) == local_78) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (pppcStack_d8 < local_d0[0]) {
    *pppcStack_d8 = (char **)0x0;
    pppcStack_d8[1] = (char **)0x0;
    pppcStack_d8[2] = (char **)0x0;
    *pppcStack_d8 = local_118;
    pppcStack_d8[1] = local_110;
    pppcStack_d8[2] = local_108;
    local_118 = (char **)0x0;
    local_110 = (char **)0x0;
    local_108 = (char **)0x0;
    pppcStack_d8 = pppcStack_d8 + 3;
  }
  else {
    lVar15 = ((long)pppcStack_d8 - (long)local_e0 >> 3) * -0x5555555555555555;
    uVar26 = lVar15 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar26) {
                    /* try { // try from 0044cef8 to 0044ceff has its CatchHandler @ 0044cf50 */
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (param_2,uVar28,param_4,param_5,param_6,param_7,param_8,param_9,&local_e0,uVar14,
                 lVar15,pauVar17,in_x4,in_x5,in_x6,in_x7);
    }
    lVar21 = (long)local_d0[0] - (long)local_e0 >> 3;
    uVar22 = lVar21 * 0x5555555555555556;
    if (uVar26 <= uVar22) {
      uVar26 = uVar22;
    }
    if (0x555555555555554 < (ulong)(lVar21 * -0x5555555555555555)) {
      uVar26 = 0xaaaaaaaaaaaaaaa;
    }
                    /* try { // try from 0044cce4 to 0044cdd3 has its CatchHandler @ 0044cf54 */
    pauVar17 = (undefined1 (*) [16])local_d0;
    std::__ndk1::
    __split_buffer<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>&>
    ::__split_buffer(param_2,uVar28,param_4,param_5,param_6,param_7,param_8,param_9,
                     (__split_buffer<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>&>
                      *)&local_a0,uVar26,lVar15,(undefined1 (*) [16])local_d0,in_x4,in_x5,in_x6,
                     in_x7);
    pppcVar20 = local_88;
    *pppcStack_90 = (char **)0x0;
    pppcStack_90[1] = (char **)0x0;
    pppcStack_90[2] = (char **)0x0;
    *pppcStack_90 = local_118;
    pppcStack_90[1] = local_110;
    pppcStack_90[2] = local_108;
    local_118 = (char **)0x0;
    local_110 = (char **)0x0;
    local_108 = (char **)0x0;
    ppppcVar24 = (char ****)(pppcStack_90 + 3);
    pppcStack_90 = local_e0;
    ppppcVar1 = (char ****)pppcStack_d8;
    ppppcVar18 = (char ****)pppcStack_98;
    while (ppppcVar1 != (char ****)local_e0) {
      ppppcVar18[-3] = (char ***)0x0;
      ppppcVar18[-2] = (char ***)0x0;
      ppppcVar18[-1] = (char ***)0x0;
      ppppcVar23 = ppppcVar1 + -3;
      ppppcVar18[-3] = *ppppcVar23;
      ppppcVar18[-2] = ppppcVar1[-2];
      ppppcVar18[-1] = ppppcVar1[-1];
      *ppppcVar23 = (char ***)0x0;
      ppppcVar1[-2] = (char ***)0x0;
      ppppcVar1[-1] = (char ***)0x0;
      ppppcVar18 = ppppcVar18 + -3;
      pppcStack_90 = pppcStack_d8;
      ppppcVar1 = ppppcVar23;
    }
    pppcStack_98 = local_e0;
    local_88 = local_d0[0];
    local_d0[0] = pppcVar20;
    local_a0 = (char ****)local_e0;
    local_e0 = (char ***)ppppcVar18;
    pppcStack_d8 = (char ***)ppppcVar24;
    param_2 = std::__ndk1::
              __split_buffer<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>&>
              ::~__split_buffer((__split_buffer<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>&>
                                 *)&local_a0);
  }
  if (local_f0 == local_e8) {
    param_2 = FUN_0044e4c8(param_2,uVar28,param_4,param_5,param_6,param_7,param_8,param_9,
                           (vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *)&local_f8,
                           &local_100,lVar15,pauVar17,in_x4,in_x5,in_x6,in_x7);
  }
  else {
    *local_f0 = (ulong)local_100;
    local_f0 = local_f0 + 1;
  }
  if (local_118 != (char **)0x0) {
    local_110 = local_118;
    operator_delete(local_118);
    param_2._8_8_ = extraout_var_06;
    param_2._0_8_ = extraout_d0_06;
  }
  goto LAB_0044ca5c;
}


// ==== 0044d01c  FUN_0044d01c  size=260

void FUN_0044d01c(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,byte *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  char *pcVar1;
  long lVar2;
  undefined1 auVar3 [16];
  runtime_error *this;
  undefined8 extraout_x1;
  undefined8 uVar4;
  char *pcVar5;
  byte *__nptr;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_58 [16];
  char *local_48;
  byte *local_40;
  long local_38;
  
  uVar7 = param_2._8_8_;
  uVar6 = param_2._0_8_;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar4 = 10;
  __nptr = *(byte **)(param_9 + 0x10);
  if ((*param_9 & 1) == 0) {
    __nptr = param_9 + 1;
  }
  strtoul((char *)__nptr,(char **)&local_40,10);
  if (((local_40 != __nptr) && (*local_40 < 0x2e)) &&
     ((1L << ((ulong)*local_40 & 0x3f) & 0x300000000401U) != 0)) {
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  this = (runtime_error *)
         __cxa_allocate_exception
                   (0x10,extraout_x1,uVar4,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0044d0c4 to 0044d0df has its CatchHandler @ 0044d144 */
  pcVar5 = "\'";
  auVar3._8_8_ = uVar7;
  auVar3._0_8_ = uVar6;
  folly::
  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[21],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2]>
            ((undefined8 *)local_58,extraout_q0,auVar3,param_3,param_4,param_5,param_6,param_7,
             param_8,(folly *)"error parsing list \'",param_9,"\'",param_12,param_13,param_14,
             param_15,param_16);
  pcVar1 = (char *)((ulong)local_58 | 1);
  if ((local_58[0] & 1) != 0) {
    pcVar1 = local_48;
  }
                    /* try { // try from 0044d0f8 to 0044d11b has its CatchHandler @ 0044d120 */
  std::runtime_error::runtime_error
            (extraout_q0_00,uVar6,param_3,param_4,param_5,param_6,param_7,param_8,this,pcVar1,pcVar5
             ,param_12,param_13,param_14,param_15,param_16);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0_01,uVar6,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
              PTR_typeinfo_005234b8,PTR__ConversionError_005234c0,param_12,param_13,param_14,
              param_15,param_16);
}


// ==== 004548ac  FUN_004548ac  size=36

void FUN_004548ac(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,undefined8 param_10,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
                 undefined8 param_15,undefined8 param_16)

{
                    /* WARNING: Subroutine does not return */
  folly::detail::
  throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*,char,char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,*param_9,
             param_9[1],param_10,*param_11,param_12,param_15,param_16);
}


// ==== 004548d0  folly::detail::throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*,char,char_const*>  size=88

/* void folly::detail::throw_exception_<folly::BadFormatArg, folly::BadFormatArg::ErrorStrTag,
   folly::Range<char const*>, char const*, char, char const*>(folly::BadFormatArg::ErrorStrTag,
   folly::Range<char const*>, char const*, char, char const*) */

void __thiscall
folly::detail::
throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*,char,char_const*>
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_12,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 *puVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  undefined1 *puVar4;
  undefined8 extraout_x8;
  undefined8 *unaff_x19;
  long unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined1 auVar5 [16];
  undefined8 *in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined4 in_stack_ffffffffffffffc8;
  undefined4 in_stack_ffffffffffffffcc;
  BadFormatArg_vftable *in_stack_ffffffffffffffd0;
  logic_error_data in_stack_ffffffffffffffd8;
  
  puVar4 = &stack0xffffffffffffffc0;
  puVar2 = (undefined8 *)&stack0xfffffffffffffff8;
  pbVar3 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &stack0xffffffffffffffcc;
  auVar5._8_8_ = param_10;
  auVar5._0_8_ = param_10;
  BadFormatArg::BadFormatArg
            ((BadFormatArg *)&stack0xffffffffffffffd0,auVar5,param_11,puVar2,pbVar3,
             (undefined8 *)&stack0xffffffffffffffc0,param_16,param_14,
             CONCAT44(CONCAT31((int3)((uint)in_stack_ffffffffffffffcc >> 8),param_13),
                      in_stack_ffffffffffffffc8),(logic_error *)in_stack_ffffffffffffffd0,
             in_stack_ffffffffffffffd8.offset_0x0,unaff_x29,unaff_x30,unaff_x19,param_12,
             in_stack_00000000,in_stack_00000008);
                    /* try { // try from 0045490c to 00454913 has its CatchHandler @ 00454914 */
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  throw_exception<folly::BadFormatArg>
            (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (long)&stack0xffffffffffffffd0,extraout_x1,param_10,param_11,puVar2,pbVar3,puVar4,
             param_16);
                    /* catch() { ... } // from try @ 0045490c with catch @ 00454914 */
  std::domain_error::~domain_error((domain_error *)&stack0xffffffffffffffd0);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 extraout_x0,extraout_x1_00,param_10,param_11,puVar2,pbVar3,puVar4,param_16);
}


// ==== 00454928  folly::throw_exception<folly::BadFormatArg>  size=60

/* void folly::throw_exception<folly::BadFormatArg>(folly::BadFormatArg&&) */

void folly::throw_exception<folly::BadFormatArg>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  BadFormatArg *this;
  undefined1 extraout_q0 [16];
  
  this = (BadFormatArg *)
         __cxa_allocate_exception
                   (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  BadFormatArg::BadFormatArg(this,param_9);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
              PTR_typeinfo_00523518,PTR__domain_error_00523520,param_12,param_13,param_14,param_15,
              param_16);
}


// ==== 00454964  folly::BadFormatArg::BadFormatArg  size=196

void __thiscall
folly::BadFormatArg::BadFormatArg
          (BadFormatArg *this,undefined1 param_1 [16],undefined8 param_2,undefined8 *param_3,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_4,
          undefined8 *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          logic_error *param_9,undefined8 param_10,long param_11,undefined8 param_12,
          undefined8 *param_13,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_14,
          undefined8 *param_15,undefined8 param_16)

{
  long lVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  undefined1 in_q0 [16];
  undefined1 auVar4 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  byte local_70 [16];
  void *local_60;
  undefined *local_58;
  undefined *puStack_50;
  char *local_48;
  char *pcStack_40;
  long local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = "invalid format argument {";
  pcStack_40 = "";
  ppuVar2 = &local_58;
  local_58 = &DAT_00230f69;
  puStack_50 = &DAT_00230f6c;
  puVar3 = param_5;
  uStack_30 = param_2;
  auVar4 = to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,char,char_const*>
                     ((undefined8 *)local_70,in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (folly *)&local_48,&local_38,(long *)ppuVar2,param_3,param_4,param_5,param_5,
                      param_6);
                    /* try { // try from 004549c8 to 004549d3 has its CatchHandler @ 00454a28 */
  std::logic_error::logic_error
            (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(logic_error *)this,local_70,ppuVar2,
             param_3,param_4,param_5,puVar3,param_6);
  this->vftablePtr = (BadFormatArg_vftable *)(PTR_vtable_005234f8 + 0x10);
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  this->vftablePtr = (BadFormatArg_vftable *)(PTR_vtable_00523528 + 0x10);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00454a44  folly::BadFormatArg::BadFormatArg  size=48

int __thiscall folly::BadFormatArg::BadFormatArg(BadFormatArg *this,long param_1)

{
  int iVar1;
  
  iVar1 = std::logic_error::logic_error((logic_error *)this,param_1);
  this->vftablePtr = (BadFormatArg_vftable *)(PTR_vtable_00523528 + 0x10);
  return iVar1;
}


// ==== 00460588  arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, MrResult>, MrResult) */

void __thiscall
arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogFormatter<MrResult> *this,uint param_10,long ****param_11,undefined1 (*param_12) [16],
          undefined4 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined4 local_13c;
  undefined *local_138 [2];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined **local_118;
  undefined *local_110;
  undefined1 *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  undefined4 *local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_70 = &local_13c;
  puStack_68 = 
  PTR_format_custom_arg<MrResult,fmt::v8::detail::fallback_formatter<MrResult,char,void>>_00523690;
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_118 = &local_110;
  local_110 = PTR_vtable_00523080 + 0x10;
  local_138[0] = PTR_vtable_00523090 + 0x10;
  uStack_f8 = _UNK_0020f2b8;
  local_100 = _DAT_0020f2b0;
  local_128 = 0;
  uStack_120 = 0;
                    /* try { // try from 00460610 to 0046063b has its CatchHandler @ 00460684 */
  local_13c = param_13;
  local_108 = auStack_f0;
  FUN_0031c194(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined1 (*) [16])local_138,param_11,param_12,(long ****)0xf,
               (undefined1 (*) [16])&local_70,0,param_15,param_16);
  log(param_10,*(undefined8 *)this,*(ulong *)(this + 8),local_108,local_100);
  local_110 = puVar3 + 0x10;
  if (local_108 != auStack_f0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004610a0  folly::getCurrentThreadID  size=4

/* folly::getCurrentThreadID() */

void folly::getCurrentThreadID(void)

{
  (*(code *)PTR_pthread_self_00524d08)();
  return;
}


// ==== 004610a4  folly::detail::getOSThreadIDSlow  size=8

/* folly::detail::getOSThreadIDSlow() */

void folly::detail::getOSThreadIDSlow(void)

{
  syscall(0xb2);
  return;
}


// ==== 004610ac  folly::getOSThreadID  size=124

/* folly::getOSThreadID() */

long folly::getOSThreadID(void)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  lVar1 = DAT_005270f8;
  plVar2 = (long *)__emutls_get_address((size_t *)&DAT_00527100);
  if (lVar1 == *plVar2) {
    plVar2 = (long *)__emutls_get_address((size_t *)&DAT_00527120);
    lVar3 = *plVar2;
  }
  else {
    lVar3 = syscall(0xb2);
    plVar2 = (long *)__emutls_get_address((size_t *)&DAT_00527100);
    *plVar2 = lVar1;
    plVar2 = (long *)__emutls_get_address((size_t *)&DAT_00527120);
    *plVar2 = lVar3;
  }
  return lVar3;
}


// ==== 00461128  FUN_00461128  size=8

undefined8 FUN_00461128(void)

{
  return 1;
}


// ==== 00461130  FUN_00461130  size=20

undefined8 FUN_00461130(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    uVar1 = *param_2;
    param_3[1] = param_2[1];
    *param_3 = uVar1;
  }
  return 0;
}


// ==== 00461144  FUN_00461144  size=4

void FUN_00461144(void)

{
  return;
}


// ==== 00461148  FUN_00461148  size=32

void FUN_00461148(void)

{
  FUN_00506170(1,&DAT_005270f8);
  return;
}


// ==== 00461288  folly::parking_lot_detail::Bucket::bucketFor  size=180

/* folly::parking_lot_detail::Bucket::bucketFor(unsigned long) */

undefined *
folly::parking_lot_detail::Bucket::bucketFor
          (ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
          ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  undefined8 extraout_x1;
  undefined8 uVar3;
  long lVar4;
  
  if ((DAT_0054fc88 & 1) == 0) {
    iVar2 = __cxa_guard_acquire((char *)&DAT_0054fc88,param_2,param_3,param_4,param_5,param_6,
                                param_7,param_8);
    if (iVar2 != 0) {
      uVar3 = 0x4000;
      memset(&DAT_0054bc88,0,0x4000);
      lVar4 = 0;
      do {
        lVar1 = lVar4 + 0x40;
        *(undefined8 *)((long)&DAT_0054bca8 + lVar4) = 0;
        *(undefined8 *)(lVar4 + 0x54bc90) = 0;
        *(undefined8 *)(&DAT_0054bc88 + lVar4) = 0;
        *(undefined8 *)(lVar4 + 0x54bca0) = 0;
        *(undefined8 *)(&DAT_0054bc98 + lVar4) = 0;
        lVar4 = lVar1;
      } while (lVar1 != 0x4000);
      __cxa_guard_release((undefined4 *)&DAT_0054fc88,extraout_x1,uVar3,param_4,param_5,param_6,
                          param_7,param_8);
    }
  }
  return &DAT_0054bc88 + (param_1 & 0xff) * 0x40;
}


// ==== 00461450  FUN_00461450  size=32

void FUN_00461450(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  *param_1 = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00461468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x30))();
    return;
  }
  return;
}


// ==== 00461470  FUN_00461470  size=32

void FUN_00461470(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  *param_1 = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00461488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x50))();
    return;
  }
  return;
}


// ==== 00461490  FUN_00461490  size=32

void FUN_00461490(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  *param_1 = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004614a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 00462a54  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatalOp1<char_const*,char_const*,unsigned_long,char_const*,unsigned_long_long>  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::CheckFormatter<>::fmtAndLogFatalOp1<char const*, char const*,
   unsigned long, char const*, unsigned long long>(std::__ndk1::tuple<char const*>,
   std::__ndk1::tuple<char const*, unsigned long, char const*, unsigned long long>,
   fmt::v8::basic_format_string<char>) */

void __thiscall
arvr::logging::detail::CheckFormatter<>::
fmtAndLogFatalOp1<char_const*,char_const*,unsigned_long,char_const*,unsigned_long_long>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          CheckFormatter<> *this,undefined8 *param_10,long ****param_11,undefined1 (*param_12) [16],
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 *puVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 (*pauVar13) [16];
  undefined8 uVar14;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 uVar15;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 uVar16;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined *local_170;
  undefined1 *local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [128];
  undefined *local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  
  uVar17 = param_2._0_8_;
  uVar18 = param_2._8_8_;
  uVar10 = *param_10;
  uVar16 = param_10[1];
  uVar15 = param_10[2];
  uVar3 = param_10[3];
  auVar8._8_8_ = _UNK_0020f2b8;
  auVar8._0_8_ = _DAT_0020f2b0;
  puVar1 = PTR_vtable_00523080 + 0x10;
  uStack_158 = _UNK_0020f2b8;
  local_160 = _DAT_0020f2b0;
  local_170 = puVar1;
  local_168 = auStack_150;
                    /* try { // try from 00462aac to 00462b3b has its CatchHandler @ 00462b3c */
  fmtPreambleIntoBuffer<char_const*,0ul>
            (auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,&local_170,
             (size_t)this,param_12,param_13,param_14,param_15,param_16);
  local_c0 = local_160;
  uStack_b8 = local_160;
  puVar2 = PTR_vtable_00523090 + 0x10;
  auVar4._8_8_ = extraout_var;
  auVar4._0_8_ = extraout_d0;
  auVar6._8_8_ = uVar18;
  auVar6._0_8_ = uVar17;
  local_d0 = puVar2;
  local_b0 = (undefined1 *)&local_170;
  FUN_0031c194(auVar4,auVar6,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined1 (*) [16])&local_d0,param_11,param_12,(long ****)0x0,
               (undefined1 (*) [16])local_90,0,param_15,param_16);
  uStack_c8 = 0;
  uStack_b8 = 0;
  uStack_a8 = 0;
  uStack_98 = 0;
  local_80 = local_160;
  uStack_78 = local_160;
  pauVar13 = (undefined1 (*) [16])&local_d0;
  uVar11 = 0x12;
  uVar12 = 0x4c4c;
  uVar14 = 0;
  auVar5._8_8_ = extraout_var_00;
  auVar5._0_8_ = extraout_d0_00;
  auVar7._8_8_ = uVar18;
  auVar7._0_8_ = uVar17;
  local_d0 = (undefined *)uVar10;
  local_c0 = uVar16;
  local_b0 = (undefined1 *)uVar15;
  local_a0 = uVar3;
  local_90[0] = puVar2;
  local_70 = (undefined1 *)&local_170;
  FUN_0031c194(auVar5,auVar7,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined1 (*) [16])local_90,(long ****)"\n  {}: {}\n  {}: {}",
               (undefined1 (*) [16])0x12,(long ****)0x4c4c,pauVar13,0,param_15,param_16);
  puVar9 = (undefined8 *)logFatal((long)&local_170);
                    /* catch() { ... } // from try @ 00462aac with catch @ 00462b3c */
  uVar10 = extraout_x1;
  uVar15 = extraout_x8;
  uVar16 = extraout_d0_01;
  local_170 = puVar1;
  if (local_168 != auStack_150) {
    operator_delete(local_168);
    uVar10 = extraout_x1_00;
    uVar15 = extraout_x8_00;
    uVar16 = extraout_d0_02;
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar15,uVar16,uVar17,param_3,param_4,param_5,param_6,param_7,param_8,puVar9,uVar10,
                 uVar11,uVar12,pauVar13,uVar14,param_15,param_16);
}


// ==== 0046378c  folly::AtForkList::prepare  size=200

/* folly::AtForkList::prepare() */

void __thiscall
folly::AtForkList::prepare
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          AtForkList *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  AtForkList *pAVar1;
  ulong uVar2;
  AtForkList *pAVar3;
  AtForkList *pAVar4;
  AtForkList *pAVar5;
  
                    /* try { // try from 004637a0 to 004637a3 has its CatchHandler @ 00463854 */
  std::__ndk1::mutex::lock
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  pAVar3 = *(AtForkList **)(this + 0x30);
  pAVar1 = this + 0x28;
joined_r0x004637b0:
  pAVar5 = pAVar1;
  if (pAVar1 == pAVar3) {
    return;
  }
  do {
    pAVar4 = *(AtForkList **)pAVar5;
    if (*(long *)(pAVar4 + 0x58) != 0) {
                    /* try { // try from 004637cc to 004637cf has its CatchHandler @ 00463858 */
      uVar2 = (**(code **)(pAVar4 + 0x50))(pAVar4 + 0x20);
      if ((uVar2 & 1) == 0) break;
      pAVar4 = *(AtForkList **)pAVar5;
      pAVar3 = *(AtForkList **)(this + 0x30);
    }
    pAVar5 = pAVar4;
    if (pAVar4 == pAVar3) {
      return;
    }
  } while( true );
  pAVar3 = pAVar1;
  if (pAVar5 == *(AtForkList **)(this + 0x30)) {
    return;
  }
  while (pAVar4 = pAVar3, pAVar4 != pAVar5) {
    pAVar3 = *(AtForkList **)pAVar4;
    if (*(long *)(pAVar3 + 0x98) != 0) {
                    /* try { // try from 0046381c to 0046381f has its CatchHandler @ 0046385c */
      (**(code **)(pAVar3 + 0x90))(pAVar3 + 0x60);
      pAVar3 = *(AtForkList **)pAVar4;
    }
  }
  pAVar3 = *(AtForkList **)(this + 0x30);
  goto joined_r0x004637b0;
}


// ==== 00463860  folly::AtForkList::parent  size=84

/* folly::AtForkList::parent() */

int __thiscall folly::AtForkList::parent(AtForkList *this)

{
  int iVar1;
  AtForkList *pAVar2;
  
  for (pAVar2 = *(AtForkList **)(this + 0x30); pAVar2 != this + 0x28;
      pAVar2 = *(AtForkList **)(pAVar2 + 8)) {
    if (*(long *)(pAVar2 + 0x98) != 0) {
                    /* try { // try from 00463894 to 00463897 has its CatchHandler @ 004638b4 */
      (**(code **)(pAVar2 + 0x90))(pAVar2 + 0x60);
    }
  }
  iVar1 = std::__ndk1::mutex::unlock((mutex *)this);
  return iVar1;
}


// ==== 004638b8  folly::AtForkList::child  size=84

/* folly::AtForkList::child() */

int __thiscall folly::AtForkList::child(AtForkList *this)

{
  int iVar1;
  AtForkList *pAVar2;
  
  for (pAVar2 = *(AtForkList **)(this + 0x30); pAVar2 != this + 0x28;
      pAVar2 = *(AtForkList **)(pAVar2 + 8)) {
    if (*(long *)(pAVar2 + 0xd8) != 0) {
                    /* try { // try from 004638ec to 004638ef has its CatchHandler @ 0046390c */
      (**(code **)(pAVar2 + 0xd0))(pAVar2 + 0xa0);
    }
  }
  iVar1 = std::__ndk1::mutex::unlock((mutex *)this);
  return iVar1;
}


// ==== 00463910  folly::AtForkList::append  size=448

/* folly::AtForkList::append(void const*, folly::Function<bool ()>, folly::Function<void ()>,
   folly::Function<void ()>) */

void __thiscall
folly::AtForkList::append
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          AtForkList *this,ulong param_10,long param_11,long param_12,long param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined8 extraout_x1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  code *pcVar6;
  undefined1 auVar7 [16];
  undefined1 extraout_q0 [16];
  long in_stack_fffffffffffffec0;
  ulong uVar8;
  char *in_stack_fffffffffffffed0;
  undefined8 in_stack_fffffffffffffed8;
  undefined8 in_stack_fffffffffffffee0;
  undefined8 in_stack_fffffffffffffee8;
  undefined8 in_stack_fffffffffffffef0;
  undefined8 in_stack_fffffffffffffef8;
  undefined8 in_stack_ffffffffffffff00;
  undefined8 in_stack_ffffffffffffff08;
  undefined1 auStack_e0 [48];
  undefined8 local_b0;
  code *local_a8;
  undefined1 auStack_a0 [48];
  undefined8 local_70;
  code *local_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar2 = param_11;
  lVar3 = param_12;
  lVar4 = param_13;
  uVar8 = param_10;
  auVar7 = std::__ndk1::mutex::lock
                     (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      (mutex *)this,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (param_10 != 0) {
    for (plVar5 = *(long **)(this + 0x48); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      if ((ulong)plVar5[4] <= param_10) {
        if (param_10 <= (ulong)plVar5[4]) {
          auVar7._8_8_ = lVar2;
          auVar7._0_8_ = extraout_x1;
                    /* try { // try from 00463ac0 to 00463acb has its CatchHandler @ 00463b30 */
          std::invalid_argument::invalid_argument
                    ((invalid_argument *)"at-fork: append: duplicate",auVar7,lVar3,lVar4,param_14,
                     param_15,param_16,in_stack_fffffffffffffec0,uVar8,in_stack_fffffffffffffed0,
                     in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,in_stack_fffffffffffffee8,
                     in_stack_fffffffffffffef0,in_stack_fffffffffffffef8,in_stack_ffffffffffffff00,
                     in_stack_ffffffffffffff08);
          goto LAB_00463acc;
        }
        plVar5 = plVar5 + 1;
      }
    }
  }
  pcVar6 = *(code **)(param_11 + 0x38);
  *(code **)(param_11 + 0x30) = FUN_004641ec;
  *(undefined8 *)(param_11 + 0x38) = 0;
  if (pcVar6 != (code *)0x0) {
    auVar7 = (*pcVar6)(0,param_11,&stack0xfffffffffffffee0);
  }
  local_b0 = *(undefined8 *)(param_12 + 0x30);
  local_a8 = *(code **)(param_12 + 0x38);
  *(code **)(param_12 + 0x30) = FUN_004641f8;
  *(undefined8 *)(param_12 + 0x38) = 0;
  if (local_a8 != (code *)0x0) {
    auVar7 = (*local_a8)(0,param_12,auStack_e0);
  }
  local_70 = *(undefined8 *)(param_13 + 0x30);
  local_68 = *(code **)(param_13 + 0x38);
  *(code **)(param_13 + 0x30) = FUN_004641f8;
  *(undefined8 *)(param_13 + 0x38) = 0;
  if (local_68 != (code *)0x0) {
    auVar7 = (*local_68)(0,param_13,auStack_a0);
  }
                    /* try { // try from 00463a0c to 00463a17 has its CatchHandler @ 00463ad4 */
  std::__ndk1::list<folly::AtForkList::Task,std::__ndk1::allocator<folly::AtForkList::Task>>::insert
            (auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (list<folly::AtForkList::Task,std::__ndk1::allocator<folly::AtForkList::Task>> *)
             (this + 0x28),(long *)(this + 0x28),(long *)&stack0xfffffffffffffed0,lVar3,lVar4,
             param_14,param_15,param_16);
  if (uVar8 != 0) {
                    /* try { // try from 00463a28 to 00463a37 has its CatchHandler @ 00463ad0 */
    std::__ndk1::
    __tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
    ::
    __emplace_unique_key_args<void_const*,void_const*&,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>&>
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (__tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
                *)(this + 0x40),(ulong *)&stack0xfffffffffffffec8,(long *)&stack0xfffffffffffffec8,
               (long *)&stack0xfffffffffffffec0,lVar4,param_14,param_15,param_16);
  }
  if (local_68 != (code *)0x0) {
    (*local_68)(1,auStack_a0,0);
  }
  if (local_a8 != (code *)0x0) {
    (*local_a8)(1,auStack_e0,0);
  }
  if (pcVar6 != (code *)0x0) {
    (*pcVar6)(1,&stack0xfffffffffffffee0,0);
  }
  std::__ndk1::mutex::unlock((mutex *)this);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_00463acc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00465a04  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatalOp1<char_const*,char_const*,void_const*,char_const*,void_const*>  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::CheckFormatter<>::fmtAndLogFatalOp1<char const*, char const*, void
   const*, char const*, void const*>(std::__ndk1::tuple<char const*>, std::__ndk1::tuple<char
   const*, void const*, char const*, void const*>, fmt::v8::basic_format_string<char>) */

void __thiscall
arvr::logging::detail::CheckFormatter<>::
fmtAndLogFatalOp1<char_const*,char_const*,void_const*,char_const*,void_const*>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          CheckFormatter<> *this,undefined8 *param_10,long ****param_11,undefined1 (*param_12) [16],
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 *puVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 (*pauVar13) [16];
  undefined8 uVar14;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 uVar15;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 uVar16;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined *local_170;
  undefined1 *local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [128];
  undefined *local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  
  uVar17 = param_2._0_8_;
  uVar18 = param_2._8_8_;
  uVar10 = *param_10;
  uVar16 = param_10[1];
  uVar15 = param_10[2];
  uVar3 = param_10[3];
  auVar8._8_8_ = _UNK_0020f2b8;
  auVar8._0_8_ = _DAT_0020f2b0;
  puVar1 = PTR_vtable_00523080 + 0x10;
  uStack_158 = _UNK_0020f2b8;
  local_160 = _DAT_0020f2b0;
  local_170 = puVar1;
  local_168 = auStack_150;
                    /* try { // try from 00465a5c to 00465aeb has its CatchHandler @ 00465aec */
  fmtPreambleIntoBuffer<char_const*,0ul>
            (auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,&local_170,
             (size_t)this,param_12,param_13,param_14,param_15,param_16);
  local_c0 = local_160;
  uStack_b8 = local_160;
  puVar2 = PTR_vtable_00523090 + 0x10;
  auVar4._8_8_ = extraout_var;
  auVar4._0_8_ = extraout_d0;
  auVar6._8_8_ = uVar18;
  auVar6._0_8_ = uVar17;
  local_d0 = puVar2;
  local_b0 = (undefined1 *)&local_170;
  FUN_0031c194(auVar4,auVar6,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined1 (*) [16])&local_d0,param_11,param_12,(long ****)0x0,
               (undefined1 (*) [16])local_90,0,param_15,param_16);
  uStack_c8 = 0;
  uStack_b8 = 0;
  uStack_a8 = 0;
  uStack_98 = 0;
  local_80 = local_160;
  uStack_78 = local_160;
  pauVar13 = (undefined1 (*) [16])&local_d0;
  uVar11 = 0x12;
  uVar12 = 0xecec;
  uVar14 = 0;
  auVar5._8_8_ = extraout_var_00;
  auVar5._0_8_ = extraout_d0_00;
  auVar7._8_8_ = uVar18;
  auVar7._0_8_ = uVar17;
  local_d0 = (undefined *)uVar10;
  local_c0 = uVar16;
  local_b0 = (undefined1 *)uVar15;
  local_a0 = uVar3;
  local_90[0] = puVar2;
  local_70 = (undefined1 *)&local_170;
  FUN_0031c194(auVar5,auVar7,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined1 (*) [16])local_90,(long ****)"\n  {}: {}\n  {}: {}",
               (undefined1 (*) [16])0x12,(long ****)0xecec,pauVar13,0,param_15,param_16);
  puVar9 = (undefined8 *)logFatal((long)&local_170);
                    /* catch() { ... } // from try @ 00465a5c with catch @ 00465aec */
  uVar10 = extraout_x1;
  uVar15 = extraout_x8;
  uVar16 = extraout_d0_01;
  local_170 = puVar1;
  if (local_168 != auStack_150) {
    operator_delete(local_168);
    uVar10 = extraout_x1_00;
    uVar15 = extraout_x8_00;
    uVar16 = extraout_d0_02;
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar15,uVar16,uVar17,param_3,param_4,param_5,param_6,param_7,param_8,puVar9,uVar10,
                 uVar11,uVar12,pauVar13,uVar14,param_15,param_16);
}


// ==== 00465b0c  arvr::logging::detail::LogFormatter<long,MrResult>::fmtAndLog<long,MrResult>  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<long, MrResult>::fmtAndLog<long,
   MrResult>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char, long,
   MrResult>, long, MrResult) */

void __thiscall
arvr::logging::detail::LogFormatter<long,MrResult>::fmtAndLog<long,MrResult>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogFormatter<long,MrResult> *this,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined4 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined4 local_14c;
  undefined *local_148 [2];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined **local_128;
  undefined *local_120;
  undefined1 *local_118;
  ulong local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  undefined1 local_80 [8];
  undefined8 uStack_78;
  undefined4 *local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_128 = &local_120;
  local_70 = &local_14c;
  local_120 = PTR_vtable_00523080 + 0x10;
  local_148[0] = PTR_vtable_00523090 + 0x10;
  uStack_78 = 0;
  uStack_108 = _UNK_0020f2b8;
  local_110 = _DAT_0020f2b0;
  puStack_68 = 
  PTR_format_custom_arg<MrResult,fmt::v8::detail::fallback_formatter<MrResult,char,void>>_00523690;
  local_138 = 0;
  uStack_130 = 0;
                    /* try { // try from 00465b98 to 00465bc3 has its CatchHandler @ 00465c0c */
  local_14c = param_14;
  local_118 = auStack_100;
  local_80 = (undefined1  [8])param_13;
  FUN_0031c194(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined1 (*) [16])local_148,param_11,param_12,(long ****)0xf3,
               (undefined1 (*) [16])local_80,0,param_15,param_16);
  log(param_10,*(undefined8 *)this,*(ulong *)(this + 8),local_118,local_110);
  local_120 = puVar3 + 0x10;
  if (local_118 != auStack_100) {
    operator_delete(local_118);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00466174  arvr::logging::detail::LogFormatter<long,long,MrResult>::fmtAndLog<long,long,MrResult>  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<long, long, MrResult>::fmtAndLog<long, long,
   MrResult>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char, long,
   long, MrResult>, long, long, MrResult) */

void __thiscall
arvr::logging::detail::LogFormatter<long,long,MrResult>::fmtAndLog<long,long,MrResult>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogFormatter<long,long,MrResult> *this,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined4 local_15c;
  undefined *local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined **local_138;
  undefined *local_130;
  undefined1 *local_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [128];
  undefined1 local_90 [8];
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 *local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  local_15c = (undefined4)param_15;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_138 = &local_130;
  local_70 = &local_15c;
  local_130 = PTR_vtable_00523080 + 0x10;
  local_158[0] = PTR_vtable_00523090 + 0x10;
  uStack_88 = 0;
  uStack_78 = 0;
  uStack_118 = _UNK_0020f2b8;
  local_120 = _DAT_0020f2b0;
  puStack_68 = 
  PTR_format_custom_arg<MrResult,fmt::v8::detail::fallback_formatter<MrResult,char,void>>_00523690;
  local_148 = 0;
  uStack_140 = 0;
                    /* try { // try from 00466204 to 0046622f has its CatchHandler @ 00466278 */
  local_128 = auStack_110;
  local_90 = (undefined1  [8])param_13;
  local_80 = param_14;
  FUN_0031c194(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined1 (*) [16])local_158,param_11,param_12,(long ****)0xf33,
               (undefined1 (*) [16])local_90,0,param_15,param_16);
  log(param_10,*(undefined8 *)this,*(ulong *)(this + 8),local_128,local_120);
  local_130 = puVar3 + 0x10;
  if (local_128 != auStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0046b2f0  reflect::ReaderMemory::~ReaderMemory  size=1012

/* reflect::CallServerRPCResult reflect::ReadResponse<mr::MrGenericIpcResponse>(unsigned int,
   unsigned short, reflect::TelemetryCollection, char const*, unsigned long, unsigned long, unsigned
   long, std::__ndk1::optional<unsigned long>, ipcScopedMemoryHelper&, mr::MrGenericIpcResponse&) */

undefined8 __thiscall
reflect::ReaderMemory::~ReaderMemory
          (ReaderMemory *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17,char param_18,long param_19,undefined8 param_20)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  void *pvVar7;
  uint uVar8;
  undefined8 uVar11;
  TypeInfo_TriviallyCopyable *pTVar12;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar15;
  WriterMemory *pWVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint local_1a0;
  undefined4 uStack_19c;
  undefined8 local_198;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  int local_e8;
  short local_e4 [2];
  WriterMemory local_e0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar2 = (uint)param_1._8_8_;
  uVar19 = param_2;
  uVar17 = param_3._8_8_;
  uVar18 = param_4;
  if (uVar2 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = ipc_GetCpuTimestamp(this,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,
                                 param_3._8_8_,param_4,param_5);
  }
  local_80 = *(undefined8 *)(param_8 + 0x2008);
  uStack_78 = *(undefined8 *)(param_8 + 0x2010);
  local_e0.data._0_2_ = 1;
  local_e0.data.offset_0x10 = (uint *)0x0;
  local_e0.data.offset_0x8 = (uint *)0x0;
  local_e0.data.offset_0x20 = (uint *)0x0;
  local_e0.data._24_8_ = 0;
  local_e0.data._48_8_ = 0;
  local_e0.data.offset_0x28 = (uint *)0x0;
  local_e0.data.offset_0x40 = (uint *)0x0;
  local_e0.data.offset_0x38 = (uint *)0x0;
  local_e0.vftablePtr = (WriterMemory_vftable *)(PTR_vtable_005237a8 + 0x10);
  uStack_88 = 0;
  local_90 = 0;
                    /* try { // try from 0046b384 to 0046b393 has its CatchHandler @ 0046b718 */
  uVar8 = FUN_002f5ff8((long *)&local_e0,local_e4,2);
  if ((uVar8 & 1) != 0) {
    if (local_e4[0] != (short)param_1._0_8_) {
      uVar19 = 6;
      goto LAB_0046b678;
    }
                    /* try { // try from 0046b3a4 to 0046b3b3 has its CatchHandler @ 0046b708 */
    uVar15 = 4;
    uVar8 = FUN_002f5ff8((long *)&local_e0,&local_e8,4);
    if ((uVar8 & 1) != 0) {
      auVar21._8_8_ = extraout_var;
      auVar21._0_8_ = extraout_d0;
                    /* try { // try from 0046b3b8 to 0046b3df has its CatchHandler @ 0046b704 */
      pTVar12 = (TypeInfo_TriviallyCopyable *)
                mr::MrGenericIpcResponse::GetTypeInfo
                          (auVar21,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar8,
                           extraout_x1,uVar15,uVar19,param_3._0_8_,uVar17,uVar18,param_5);
      if ((pTVar12->data).offset_0x10 == local_e8) {
        pWVar16 = &local_e0;
        auVar20 = (*pTVar12->vftablePtr[1].~OSDialogDisplayingState)(pTVar12);
        if ((auVar20 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
          local_f8 = 0;
          uStack_f0 = 0;
          local_108 = 0;
          uStack_100 = 0;
          local_118 = 0;
          uStack_110 = 0;
          local_128 = 0;
          uStack_120 = 0;
          if (uVar2 == 0) goto LAB_0046b4ac;
                    /* try { // try from 0046b3f8 to 0046b4a7 has its CatchHandler @ 0046b6f8 */
          uVar8 = FUN_002f5ff8((long *)&local_e0,&local_f8,8);
          if ((((uVar8 & 1) != 0) &&
              (uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_f0,8), (uVar8 & 1) != 0)) &&
             (uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_100,8), (uVar8 & 1) != 0)) {
            pWVar16 = (WriterMemory *)0x8;
            uVar8 = FUN_002f5ff8((long *)&local_e0,&local_108,8);
            if ((uVar8 & 1) != 0) {
              uVar15 = extraout_x1_01;
              if ((uVar2 & 0xfffffffe) != 2) {
LAB_0046b490:
                auVar20._4_4_ = 0;
                auVar20._0_4_ = uVar8;
                auVar20._8_8_ = uVar15;
                if (uVar2 == 3) {
                  pWVar16 = (WriterMemory *)0x8;
                  uVar8 = FUN_002f5ff8((long *)&local_e0,&local_128,8);
                  auVar20._4_4_ = 0;
                  auVar20._0_4_ = uVar8;
                  auVar20._8_8_ = extraout_x1_03;
                  if ((uVar8 & 1) == 0) goto LAB_0046b674;
                }
LAB_0046b4ac:
                pvVar7 = local_e0.data.offset_0x10;
                uVar9 = SUB84(this,0);
                puVar4 = (uint *)local_e0.data.offset_0x28;
                for (puVar3 = (uint *)local_e0.data.offset_0x8; uVar15 = auVar20._0_8_,
                    local_e0.data.offset_0x28 = puVar4, puVar5 = (uint *)local_e0.data.offset_0x40,
                    puVar6 = (uint *)local_e0.data.offset_0x20, puVar3 != (uint *)pvVar7;
                    puVar3 = puVar3 + 4) {
                  uVar8 = *puVar3;
                  auVar20._8_4_ = uVar8;
                  auVar20._0_8_ = uVar15;
                  auVar20._12_4_ = 0;
                  if (uVar8 == 0) {
                    **(undefined4 **)(puVar3 + 2) = 0xffffffff;
                  }
                  else {
                    /* try { // try from 0046b4c0 to 0046b4df has its CatchHandler @ 0046b714 */
                    uVar10 = ipc_GetFdAsClient(uVar9,(ulong)uVar8,pWVar16,uVar19,param_3._0_8_,
                                               uVar17,uVar18,param_5);
                    **(undefined4 **)(puVar3 + 2) = uVar10;
                    pWVar16 = (WriterMemory *)0xffffffff;
                    auVar20 = ipc_SetFdAsClient(uVar9,(ulong)*puVar3,0xffffffff,uVar19,param_3._0_8_
                                                ,uVar17,uVar18,param_5);
                  }
                  puVar4 = (uint *)local_e0.data.offset_0x28;
                }
                for (; uVar15 = auVar20._0_8_, local_e0.data.offset_0x40 = puVar5,
                    puVar3 = (uint *)local_e0.data.offset_0x38, puVar6 != puVar4;
                    puVar6 = puVar6 + 4) {
                  uVar8 = *puVar6;
                  auVar20._8_4_ = uVar8;
                  auVar20._0_8_ = uVar15;
                  auVar20._12_4_ = 0;
                  if (uVar8 == 0) {
                    **(undefined8 **)(puVar6 + 2) = 0;
                  }
                  else {
                    /* try { // try from 0046b510 to 0046b52f has its CatchHandler @ 0046b710 */
                    uVar15 = ipc_GetSurfaceAsClient
                                       (uVar9,(ulong)uVar8,pWVar16,uVar19,param_3._0_8_,uVar17,
                                        uVar18,param_5);
                    **(undefined8 **)(puVar6 + 2) = uVar15;
                    pWVar16 = (WriterMemory *)0x0;
                    auVar20 = ipc_SetSurfaceAsClient
                                        (uVar9,(ulong)*puVar6,0,uVar19,param_3._0_8_,uVar17,uVar18,
                                         param_5);
                  }
                  puVar5 = (uint *)local_e0.data.offset_0x40;
                }
                while( true ) {
                  uVar15 = auVar20._0_8_;
                  if (puVar3 == puVar5) break;
                  uVar8 = *puVar3;
                  auVar20._8_4_ = uVar8;
                  auVar20._0_8_ = uVar15;
                  auVar20._12_4_ = 0;
                  if (uVar8 == 0) {
                    **(undefined8 **)(puVar3 + 2) = 0;
                  }
                  else {
                    /* try { // try from 0046b55c to 0046b57b has its CatchHandler @ 0046b70c */
                    uVar15 = ipc_GetBinderAsClient
                                       (uVar9,(ulong)uVar8,pWVar16,uVar19,param_3._0_8_,uVar17,
                                        uVar18,param_5);
                    **(undefined8 **)(puVar3 + 2) = uVar15;
                    pWVar16 = (WriterMemory *)0x0;
                    auVar20 = ipc_SetBinderAsClient
                                        (uVar9,(ulong)*puVar3,0,uVar19,param_3._0_8_,uVar17,uVar18,
                                         param_5);
                  }
                  puVar3 = puVar3 + 4;
                }
                if (uVar2 != 0) {
                    /* try { // try from 0046b598 to 0046b59b has its CatchHandler @ 0046b6f4 */
                  auVar21 = ipc_GetTimestamp(uVar15,auVar20._8_8_,pWVar16,uVar19,param_3._0_8_,
                                             uVar17,uVar18,param_5);
                    /* try { // try from 0046b5a0 to 0046b5a3 has its CatchHandler @ 0046b6f0 */
                  uVar15 = ipc_GetCpuTimestamp(auVar21._0_8_,auVar21._8_8_,pWVar16,uVar19,
                                               param_3._0_8_,uVar17,uVar18,param_5);
                    /* try { // try from 0046b5a8 to 0046b5b3 has its CatchHandler @ 0046b6ec */
                  uVar13 = ipc_GetCpuDurationNs
                                     (param_3._8_8_,param_4,pWVar16,uVar19,param_3._0_8_,uVar17,
                                      uVar18,param_5);
                    /* try { // try from 0046b5b8 to 0046b5c3 has its CatchHandler @ 0046b6e8 */
                  auVar20 = ipc_GetCpuDurationNs
                                      (uVar11,uVar15,pWVar16,uVar19,param_3._0_8_,uVar17,uVar18,
                                       param_5);
                  uStack_140 = auVar20._0_8_;
                  local_188 = uStack_f0;
                  uStack_180 = local_f8;
                  local_138 = 0;
                  if ((char)param_7 != '\0') {
                    local_138 = param_6;
                  }
                  local_178 = uStack_100;
                  uStack_170 = local_108;
                  local_158 = uStack_110;
                  uStack_150 = local_118;
                  local_148 = uStack_120;
                  uStack_130 = local_128;
                    /* try { // try from 0046b614 to 0046b61b has its CatchHandler @ 0046b6e4 */
                  local_1a0 = (uint)(uVar2 == 3);
                  uStack_19c = uVar9;
                  local_198 = param_2;
                  local_168 = auVar21._0_8_;
                  uStack_160 = uVar13;
                  ipc_RecordRpcPerformance2
                            (&local_1a0,auVar20._8_8_,pWVar16,uVar19,param_3._0_8_,uVar17,uVar18,
                             param_5);
                }
                uVar19 = 0;
                goto LAB_0046b678;
              }
              uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_110,8);
              if (((uVar8 & 1) != 0) &&
                 (uVar8 = FUN_002f5ff8((long *)&local_e0,&local_118,8), (uVar8 & 1) != 0)) {
                pWVar16 = (WriterMemory *)0x8;
                uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_120,8);
                uVar15 = extraout_x1_02;
                if ((uVar8 & 1) != 0) goto LAB_0046b490;
              }
            }
          }
        }
      }
      else {
                    /* try { // try from 0046b62c to 0046b62f has its CatchHandler @ 0046b700 */
        pTVar12 = reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                            (pTVar12,extraout_x1_00,uVar15,uVar19,param_3._0_8_,uVar17,uVar18,
                             param_5);
        if (local_e8 != (pTVar12->data).offset_0x10) {
          uVar19 = 7;
          goto LAB_0046b678;
        }
        local_1a0 = 0;
                    /* try { // try from 0046b64c to 0046b6df has its CatchHandler @ 0046b6fc */
        uVar14 = (*pTVar12->vftablePtr[1].~OSDialogDisplayingState)(pTVar12);
        if ((uVar14 & 1) != 0) {
          if (local_1a0 == 0) {
            uVar19 = 8;
          }
          else {
            if (local_1a0 != 1) {
              __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                                  "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(530): \"CallServerRPC: Invalid Response with unknown error code\""
                                 );
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar19 = 9;
          }
          goto LAB_0046b678;
        }
      }
    }
  }
LAB_0046b674:
  uVar19 = 5;
LAB_0046b678:
  WriterMemory::~WriterMemory(&local_e0);
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar19;
}


// ==== 0046c1d0  reflect::ReaderMemory::~ReaderMemory  size=1012

/* reflect::CallServerRPCResult reflect::ReadResponse<MrResult>(unsigned int, unsigned short,
   reflect::TelemetryCollection, char const*, unsigned long, unsigned long, unsigned long,
   std::__ndk1::optional<unsigned long>, ipcScopedMemoryHelper&, MrResult&) */

undefined8 __thiscall
reflect::ReaderMemory::~ReaderMemory
          (ReaderMemory *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,char param_9,long param_10,undefined8 param_11)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  void *pvVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  TypeInfo_TriviallyCopyable *pTVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar15;
  WriterMemory *pWVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  uint local_1a0;
  undefined4 uStack_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  int local_e8;
  short local_e4 [2];
  WriterMemory local_e0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar2 = (uint)param_2;
  uVar20 = param_3;
  uVar17 = param_4;
  uVar18 = param_5;
  uVar19 = param_6;
  if (uVar2 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = ipc_GetCpuTimestamp(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  local_80 = *(undefined8 *)(param_10 + 0x2008);
  uStack_78 = *(undefined8 *)(param_10 + 0x2010);
  local_e0.data._0_2_ = 1;
  local_e0.data.offset_0x10 = (uint *)0x0;
  local_e0.data.offset_0x8 = (uint *)0x0;
  local_e0.data.offset_0x20 = (uint *)0x0;
  local_e0.data._24_8_ = 0;
  local_e0.data._48_8_ = 0;
  local_e0.data.offset_0x28 = (uint *)0x0;
  local_e0.data.offset_0x40 = (uint *)0x0;
  local_e0.data.offset_0x38 = (uint *)0x0;
  local_e0.vftablePtr = (WriterMemory_vftable *)(PTR_vtable_005237a8 + 0x10);
  uStack_88 = 0;
  local_90 = 0;
                    /* try { // try from 0046c264 to 0046c273 has its CatchHandler @ 0046c5f8 */
  uVar8 = FUN_002f5ff8((long *)&local_e0,local_e4,2);
  if ((uVar8 & 1) != 0) {
    if (local_e4[0] != (short)param_1) {
      uVar20 = 6;
      goto LAB_0046c558;
    }
                    /* try { // try from 0046c284 to 0046c293 has its CatchHandler @ 0046c5e8 */
    uVar15 = 4;
    uVar8 = FUN_002f5ff8((long *)&local_e0,&local_e8,4);
    if ((uVar8 & 1) != 0) {
                    /* try { // try from 0046c298 to 0046c2bf has its CatchHandler @ 0046c5e4 */
      pTVar12 = (TypeInfo_TriviallyCopyable *)
                reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                          ((TypeInfo_TriviallyCopyable *)(ulong)uVar8,extraout_x1,uVar15,uVar20,
                           uVar17,uVar18,uVar19,param_7);
      if ((pTVar12->data).offset_0x10 == local_e8) {
        pWVar16 = &local_e0;
        auVar21 = (*pTVar12->vftablePtr[1].~OSDialogDisplayingState)(pTVar12);
        if ((auVar21 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
          local_f8 = 0;
          uStack_f0 = 0;
          local_108 = 0;
          uStack_100 = 0;
          local_118 = 0;
          uStack_110 = 0;
          local_128 = 0;
          uStack_120 = 0;
          if (uVar2 == 0) goto LAB_0046c38c;
                    /* try { // try from 0046c2d8 to 0046c387 has its CatchHandler @ 0046c5d8 */
          uVar8 = FUN_002f5ff8((long *)&local_e0,&local_f8,8);
          if ((((uVar8 & 1) != 0) &&
              (uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_f0,8), (uVar8 & 1) != 0)) &&
             (uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_100,8), (uVar8 & 1) != 0)) {
            pWVar16 = (WriterMemory *)0x8;
            uVar8 = FUN_002f5ff8((long *)&local_e0,&local_108,8);
            if ((uVar8 & 1) != 0) {
              uVar15 = extraout_x1_01;
              if ((uVar2 & 0xfffffffe) != 2) {
LAB_0046c370:
                auVar21._4_4_ = 0;
                auVar21._0_4_ = uVar8;
                auVar21._8_8_ = uVar15;
                if (uVar2 == 3) {
                  pWVar16 = (WriterMemory *)0x8;
                  uVar8 = FUN_002f5ff8((long *)&local_e0,&local_128,8);
                  auVar21._4_4_ = 0;
                  auVar21._0_4_ = uVar8;
                  auVar21._8_8_ = extraout_x1_03;
                  if ((uVar8 & 1) == 0) goto LAB_0046c554;
                }
LAB_0046c38c:
                pvVar7 = local_e0.data.offset_0x10;
                uVar9 = SUB84(this,0);
                puVar4 = (uint *)local_e0.data.offset_0x28;
                for (puVar3 = (uint *)local_e0.data.offset_0x8; uVar15 = auVar21._0_8_,
                    local_e0.data.offset_0x28 = puVar4, puVar5 = (uint *)local_e0.data.offset_0x40,
                    puVar6 = (uint *)local_e0.data.offset_0x20, puVar3 != (uint *)pvVar7;
                    puVar3 = puVar3 + 4) {
                  uVar8 = *puVar3;
                  auVar21._8_4_ = uVar8;
                  auVar21._0_8_ = uVar15;
                  auVar21._12_4_ = 0;
                  if (uVar8 == 0) {
                    **(undefined4 **)(puVar3 + 2) = 0xffffffff;
                  }
                  else {
                    /* try { // try from 0046c3a0 to 0046c3bf has its CatchHandler @ 0046c5f4 */
                    uVar10 = ipc_GetFdAsClient(uVar9,(ulong)uVar8,pWVar16,uVar20,uVar17,uVar18,
                                               uVar19,param_7);
                    **(undefined4 **)(puVar3 + 2) = uVar10;
                    pWVar16 = (WriterMemory *)0xffffffff;
                    auVar21 = ipc_SetFdAsClient(uVar9,(ulong)*puVar3,0xffffffff,uVar20,uVar17,uVar18
                                                ,uVar19,param_7);
                  }
                  puVar4 = (uint *)local_e0.data.offset_0x28;
                }
                for (; uVar15 = auVar21._0_8_, local_e0.data.offset_0x40 = puVar5,
                    puVar3 = (uint *)local_e0.data.offset_0x38, puVar6 != puVar4;
                    puVar6 = puVar6 + 4) {
                  uVar8 = *puVar6;
                  auVar21._8_4_ = uVar8;
                  auVar21._0_8_ = uVar15;
                  auVar21._12_4_ = 0;
                  if (uVar8 == 0) {
                    **(undefined8 **)(puVar6 + 2) = 0;
                  }
                  else {
                    /* try { // try from 0046c3f0 to 0046c40f has its CatchHandler @ 0046c5f0 */
                    uVar15 = ipc_GetSurfaceAsClient
                                       (uVar9,(ulong)uVar8,pWVar16,uVar20,uVar17,uVar18,uVar19,
                                        param_7);
                    **(undefined8 **)(puVar6 + 2) = uVar15;
                    pWVar16 = (WriterMemory *)0x0;
                    auVar21 = ipc_SetSurfaceAsClient
                                        (uVar9,(ulong)*puVar6,0,uVar20,uVar17,uVar18,uVar19,param_7)
                    ;
                  }
                  puVar5 = (uint *)local_e0.data.offset_0x40;
                }
                while( true ) {
                  uVar15 = auVar21._0_8_;
                  if (puVar3 == puVar5) break;
                  uVar8 = *puVar3;
                  auVar21._8_4_ = uVar8;
                  auVar21._0_8_ = uVar15;
                  auVar21._12_4_ = 0;
                  if (uVar8 == 0) {
                    **(undefined8 **)(puVar3 + 2) = 0;
                  }
                  else {
                    /* try { // try from 0046c43c to 0046c45b has its CatchHandler @ 0046c5ec */
                    uVar15 = ipc_GetBinderAsClient
                                       (uVar9,(ulong)uVar8,pWVar16,uVar20,uVar17,uVar18,uVar19,
                                        param_7);
                    **(undefined8 **)(puVar3 + 2) = uVar15;
                    pWVar16 = (WriterMemory *)0x0;
                    auVar21 = ipc_SetBinderAsClient
                                        (uVar9,(ulong)*puVar3,0,uVar20,uVar17,uVar18,uVar19,param_7)
                    ;
                  }
                  puVar3 = puVar3 + 4;
                }
                if (uVar2 != 0) {
                    /* try { // try from 0046c478 to 0046c47b has its CatchHandler @ 0046c5d4 */
                  auVar21 = ipc_GetTimestamp(uVar15,auVar21._8_8_,pWVar16,uVar20,uVar17,uVar18,
                                             uVar19,param_7);
                    /* try { // try from 0046c480 to 0046c483 has its CatchHandler @ 0046c5d0 */
                  uVar15 = ipc_GetCpuTimestamp(auVar21._0_8_,auVar21._8_8_,pWVar16,uVar20,uVar17,
                                               uVar18,uVar19,param_7);
                    /* try { // try from 0046c488 to 0046c493 has its CatchHandler @ 0046c5cc */
                  uVar13 = ipc_GetCpuDurationNs
                                     (param_5,param_6,pWVar16,uVar20,uVar17,uVar18,uVar19,param_7);
                    /* try { // try from 0046c498 to 0046c4a3 has its CatchHandler @ 0046c5c8 */
                  auVar22 = ipc_GetCpuDurationNs
                                      (uVar11,uVar15,pWVar16,uVar20,uVar17,uVar18,uVar19,param_7);
                  uStack_140 = auVar22._0_8_;
                  local_188 = uStack_f0;
                  uStack_180 = local_f8;
                  local_138 = 0;
                  if (param_9 != '\0') {
                    local_138 = param_8;
                  }
                  local_178 = uStack_100;
                  uStack_170 = local_108;
                  local_158 = uStack_110;
                  uStack_150 = local_118;
                  local_148 = uStack_120;
                  uStack_130 = local_128;
                    /* try { // try from 0046c4f4 to 0046c4fb has its CatchHandler @ 0046c5c4 */
                  local_1a0 = (uint)(uVar2 == 3);
                  uStack_19c = uVar9;
                  local_198 = param_3;
                  uStack_190 = param_4;
                  local_168 = auVar21._0_8_;
                  uStack_160 = uVar13;
                  ipc_RecordRpcPerformance2
                            (&local_1a0,auVar22._8_8_,pWVar16,uVar20,uVar17,uVar18,uVar19,param_7);
                }
                uVar20 = 0;
                goto LAB_0046c558;
              }
              uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_110,8);
              if (((uVar8 & 1) != 0) &&
                 (uVar8 = FUN_002f5ff8((long *)&local_e0,&local_118,8), (uVar8 & 1) != 0)) {
                pWVar16 = (WriterMemory *)0x8;
                uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_120,8);
                uVar15 = extraout_x1_02;
                if ((uVar8 & 1) != 0) goto LAB_0046c370;
              }
            }
          }
        }
      }
      else {
                    /* try { // try from 0046c50c to 0046c50f has its CatchHandler @ 0046c5e0 */
        pTVar12 = reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                            (pTVar12,extraout_x1_00,uVar15,uVar20,uVar17,uVar18,uVar19,param_7);
        if (local_e8 != (pTVar12->data).offset_0x10) {
          uVar20 = 7;
          goto LAB_0046c558;
        }
        local_1a0 = 0;
                    /* try { // try from 0046c52c to 0046c5bf has its CatchHandler @ 0046c5dc */
        uVar14 = (*pTVar12->vftablePtr[1].~OSDialogDisplayingState)(pTVar12);
        if ((uVar14 & 1) != 0) {
          if (local_1a0 == 0) {
            uVar20 = 8;
          }
          else {
            if (local_1a0 != 1) {
              __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                                  "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(530): \"CallServerRPC: Invalid Response with unknown error code\""
                                 );
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar20 = 9;
          }
          goto LAB_0046c558;
        }
      }
    }
  }
LAB_0046c554:
  uVar20 = 5;
LAB_0046c558:
  WriterMemory::~WriterMemory(&local_e0);
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar20;
}


// ==== 0046c8d8  reflect::WriterBuffer::~WriterBuffer  size=876

/* WARNING: Removing unreachable block (ram,0x0046cb54) */
/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrPassthroughNamedShaderRequest,
   mr::MrPassthroughNamedShaderResponse>(unsigned int, unsigned int, unsigned short, char const*,
   unsigned long, unsigned long, mr::MrPassthroughNamedShaderRequest const&,
   mr::MrPassthroughNamedShaderResponse&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) */

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4_00,
          undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7_00,undefined8 param_8_00,
          reflect *this,ulong param_10,ulong param_11,undefined8 param_12,ulong param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,undefined8 param_18,
          char param_19)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint7 in_stack_00000011;
  ulong uVar19;
  WriterMemory_vftable *pWVar20;
  undefined2 uVar21;
  undefined6 in_stack_ffffffffffffdf0a;
  void *pvVar22;
  void *pvVar23;
  char cVar24;
  void *pvVar25;
  void *pvVar26;
  undefined *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar15 = param_11 & 0xffffffff;
  uVar13 = param_11;
  uVar5 = param_12;
  uVar8 = param_13;
  uVar9 = param_14;
  uVar10 = param_15;
  uVar12 = param_16;
  puVar4 = mr::MrPassthroughNamedShaderResponse::GetTypeInfo
                     (param_1,param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,param_8_00
                      ,this,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar18._8_8_ = extraout_x1;
  auVar18._0_8_ = (ulong)puVar4;
  if (puVar4 == (undefined *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*PTR_noResponseTypeInfo_00523860 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_noResponseTypeInfo_00523860,extraout_x1,uVar13,uVar5,uVar8,uVar9
                                ,uVar10,uVar12);
    auVar18._8_8_ = extraout_x1_01;
    auVar18._0_8_ = CONCAT44(0,uVar3);
    if (uVar3 != 0) {
                    /* try { // try from 0046cbe0 to 0046cbe3 has its CatchHandler @ 0046cc44 */
      puVar6 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                         ((TypeInfo_NoResponse *)CONCAT44(0,uVar3),extraout_x1_01,uVar13,uVar5,uVar8
                          ,uVar9,uVar10,uVar12);
      *(undefined8 **)PTR_noResponseTypeInfo_00523878 = puVar6;
      auVar18 = __cxa_guard_release((undefined4 *)PTR_noResponseTypeInfo_00523860,extraout_x1_02,
                                    uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    }
  }
  puVar2 = PTR_oneWay_00523870;
  if ((*PTR_oneWay_00523868 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_oneWay_00523868,auVar18._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,
                                uVar12);
    auVar18._4_4_ = 0;
    auVar18._0_4_ = uVar3;
    auVar18._8_8_ = extraout_x1_03;
    if (uVar3 != 0) {
      *puVar2 = *(int *)(puVar4 + 0x18) == *(int *)(*(long *)PTR_noResponseTypeInfo_00523878 + 0x18)
      ;
      auVar18 = __cxa_guard_release((undefined4 *)PTR_oneWay_00523868,extraout_x1_03,uVar13,uVar5,
                                    uVar8,uVar9,uVar10,uVar12);
    }
  }
  uVar7 = auVar18._8_8_;
  uVar3 = (uint)param_11 & 0xffff;
  if ((uVar3 < 2) && (*puVar2 != '\0')) {
    uVar13 = 8;
    goto LAB_0046cb64;
  }
  uVar14 = CONCAT71(in_stack_00000011,param_19);
  if (uVar3 < 4) {
    uVar13 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    uVar19 = param_14;
    if ((uVar13 & 1) == 0) goto LAB_0046c9f0;
    uVar3 = 1;
    if (2 < ((uint)param_11 & 0xffff)) {
      uVar3 = 2;
    }
  }
  else {
    uVar19 = param_14;
    if (param_17 == 0) goto LAB_0046c9c0;
    if (param_17 != 1) {
      auVar18 = ipc_IsRpcTracingForbidden
                          (auVar18._0_8_,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
      if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar18 = ipc_IsRpcTracingActive
                            (auVar18._0_8_,auVar18._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
        uVar7 = auVar18._8_8_;
        if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar18 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar7 = auVar18._8_8_;
          if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_0046c9f0;
        }
LAB_0046c9c0:
        if (param_19 == '\0') {
          param_18 = ipc_GetCurrentCallId
                               (param_14 ^ param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar3 = 3;
          uVar14 = 1;
          param_14 = uVar19;
        }
        else {
          uVar3 = 3;
          param_14 = uVar19;
        }
        goto LAB_0046c9f8;
      }
    }
LAB_0046c9f0:
    uVar3 = 0;
    param_14 = uVar19;
  }
LAB_0046c9f8:
  uVar21 = 0;
  uVar8 = (ulong)(byte)*puVar2;
  pWVar20 = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
  pvVar23 = (void *)0x0;
  pvVar22 = (void *)0x0;
  pvVar25 = (void *)0x0;
  cVar24 = '\0';
  pvVar26 = (void *)0x0;
                    /* try { // try from 0046ca28 to 0046ca43 has its CatchHandler @ 0046cc7c */
  plVar11 = (long *)&stack0xffffffffffffdf00;
  uVar9 = (ulong)uVar3;
  uVar13 = SerializeRPCRequest<mr::MrPassthroughNamedShaderRequest>
                     (ZEXT816(0),param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,
                      param_8_00,(ReaderMemory *)((ulong)this & 0xffffffff),param_10 & 0xffffffff,
                      uVar15,uVar8,uVar9,param_15,plVar11,uVar12);
  if ((uVar13 & 1) == 0) {
    uVar13 = 2;
  }
  else {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 0046ca4c to 0046ca7f has its CatchHandler @ 0046cc78 */
      uVar5 = ipc_GetCpuTimestamp(uVar13,extraout_x1_00,uVar15,uVar8,uVar9,param_15,plVar11,uVar12);
    }
    if (*puVar2 == '\0') {
      local_2088 = PTR_vtable_00523780 + 0x10;
      local_78 = 0;
                    /* try { // try from 0046cabc to 0046cb0b has its CatchHandler @ 0046cc58 */
      local_80 = auStack_2080;
      uVar13 = ipc_CallServerRPC2((int)this,0,0,&local_2088,uVar9,param_15,plVar11,uVar12);
      if ((uVar13 & 1) == 0) {
        uVar13 = 3;
      }
      else {
        auVar16._0_8_ = param_11 & 0xffffffff;
        auVar16._8_4_ = uVar3;
        auVar16._12_4_ = 0;
        auVar17._8_8_ = param_14;
        auVar17._0_8_ = param_13;
        uVar13 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),auVar16,param_12,auVar17,
                            uVar5,uVar12,param_18,uVar14 & 0xff | (ulong)in_stack_00000011 << 8,
                            (long)&local_2088,param_16,param_12,param_14,param_18,param_16,pWVar20,
                            CONCAT62(in_stack_ffffffffffffdf0a,uVar21),pvVar22,pvVar23,cVar24,
                            (long)pvVar25,pvVar26);
      }
      local_2088 = PTR_vtable_00523780 + 0x10;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar8 = ipc_CallServerOneWayRPC((int)this,0,0,uVar8,uVar9,param_15,plVar11,uVar12);
      uVar13 = 0;
      if ((uVar8 & 1) == 0) {
        uVar13 = 3;
      }
    }
  }
  WriterMemory::~WriterMemory((WriterMemory *)&stack0xffffffffffffdf00);
LAB_0046cb64:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar13 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


