// cxx-runtime-and-libs part 44 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004dab10  std::__ndk1::locale::__imp::__imp_Constructor_or_Destructor  [symbol]
//   004db218  std::__ndk1::locale::__imp::__imp_Constructor_or_Destructor  [symbol]
//   004db464  std::__ndk1::locale::__imp::deleting_destructor  [symbol]
//   004db3cc  std::__ndk1::locale::__imp::~__imp  [symbol]
//   004db824  std::__ndk1::locale::__install_ctor  [symbol]
//   004da044  std::__ndk1::locale::classic  [symbol]
//   004dbbc0  std::__ndk1::locale::facet::__on_zero_shared  [symbol]
//   004dbba8  std::__ndk1::locale::facet::deleting_destructor  [symbol]
//   004e6984  std::__ndk1::locale::facet::facet  [symbol]
//   004e69dc  std::__ndk1::locale::facet::facet  [symbol]
//   004e6b7c  std::__ndk1::locale::facet::facet  [symbol]
//   004e6bd4  std::__ndk1::locale::facet::facet  [symbol]
//   004db894  std::__ndk1::locale::global  [symbol]
//   004db9c8  std::__ndk1::locale::has_facet  [symbol]
//   004dba04  std::__ndk1::locale::id::__get  [symbol]
//   004dbbcc  std::__ndk1::locale::id::__init  [symbol]
//   004db528  std::__ndk1::locale::locale  [symbol]
//   004db548  std::__ndk1::locale::locale  [symbol]
//   004db59c  std::__ndk1::locale::locale  [symbol]
//   004db640  std::__ndk1::locale::locale  [symbol]
//   004db690  std::__ndk1::locale::locale  [symbol]
//   004db74c  std::__ndk1::locale::locale  [symbol]
//   004db7b0  std::__ndk1::locale::locale  [symbol]
//   004db814  std::__ndk1::locale::name  [symbol]
//   004db564  std::__ndk1::locale::operator=  [symbol]
//   004dba94  std::__ndk1::locale::operator==  [symbol]
//   004dba60  std::__ndk1::locale::use_facet  [symbol]
//   004db55c  std::__ndk1::locale::~locale  [symbol]
//   004d9168  std::__ndk1::messages<char>::do_close  [symbol]
//   004d915c  std::__ndk1::messages<char>::do_get  [symbol]
//   004d9154  std::__ndk1::messages<char>::do_open  [symbol]
//   004d9180  std::__ndk1::messages<wchar_t>::do_close  [symbol]
//   004d9174  std::__ndk1::messages<wchar_t>::do_get  [symbol]
//   004d916c  std::__ndk1::messages<wchar_t>::do_open  [symbol]
//   004d99d0  std::__ndk1::messages_byname<wchar_t>::messages_byname<wchar_t>  [symbol]
//   004da470  std::__ndk1::messages_byname<wchar_t>::messages_byname<wchar_t>  [symbol]
//   004d5154  std::__ndk1::money_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::__do_get  [symbol]
//   004d4ec0  std::__ndk1::money_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::do_get  [symbol]
//   004d5d30  std::__ndk1::money_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::do_get  [symbol]
//   004d6644  std::__ndk1::money_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::__do_get  [symbol]
//   004d6320  std::__ndk1::money_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_get  [symbol]
//   004d73dc  std::__ndk1::money_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_get  [symbol]
//   004d77cc  std::__ndk1::money_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::do_put  [symbol]
//   004d81b8  std::__ndk1::money_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::do_put  [symbol]

// ==== 004dab10  std::__ndk1::locale::__imp::__imp_Constructor_or_Destructor  size=1640

void std::__ndk1::locale::__imp::__imp_Constructor_or_Destructor
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 *param_9,undefined8 *param_10,long param_11,ulong param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  __shared_count *this;
  __shared_count *extraout_x1;
  __shared_count *p_Var1;
  __shared_count *extraout_x1_00;
  __shared_count *extraout_x1_01;
  __shared_count *extraout_x1_02;
  __shared_count *extraout_x1_03;
  __shared_count *extraout_x1_04;
  __shared_count *extraout_x1_05;
  __shared_count *extraout_x1_06;
  __shared_count *extraout_x1_07;
  __shared_count *extraout_x1_08;
  __shared_count *extraout_x1_09;
  __shared_count *extraout_x1_10;
  __shared_count *extraout_x1_11;
  __shared_count *extraout_x1_12;
  __shared_count *extraout_x1_13;
  __shared_count *extraout_x1_14;
  __shared_count *extraout_x1_15;
  __shared_count *extraout_x1_16;
  __shared_count *extraout_x1_17;
  __shared_count *extraout_x1_18;
  __shared_count *extraout_x1_19;
  __shared_count *extraout_x1_20;
  __shared_count *extraout_x1_21;
  __shared_count *extraout_x1_22;
  __shared_count *extraout_x1_23;
  __shared_count *extraout_x1_24;
  __shared_count *extraout_x1_25;
  __shared_count *extraout_x1_26;
  __shared_count *extraout_x1_27;
  __shared_count *extraout_x1_28;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined1 extraout_q0_09 [16];
  undefined1 extraout_q0_10 [16];
  undefined1 extraout_q0_11 [16];
  undefined1 extraout_q0_12 [16];
  undefined1 extraout_q0_13 [16];
  undefined1 extraout_q0_14 [16];
  undefined1 extraout_q0_15 [16];
  undefined1 extraout_q0_16 [16];
  undefined1 extraout_q0_17 [16];
  undefined1 extraout_q0_18 [16];
  undefined1 extraout_q0_19 [16];
  undefined1 extraout_q0_20 [16];
  undefined1 extraout_q0_21 [16];
  undefined1 extraout_q0_22 [16];
  undefined1 extraout_q0_23 [16];
  undefined1 extraout_q0_24 [16];
  undefined1 extraout_q0_25 [16];
  undefined1 extraout_q0_26 [16];
  undefined1 extraout_q0_27 [16];
  undefined1 extraout_q0_28 [16];
  
  uVar3 = (uint)param_12;
  *param_9 = &vftable;
  param_9[1] = 0xffffffffffffffff;
  lVar2 = param_11;
  uVar4 = param_12;
                    /* try { // try from 004dab44 to 004dab4f has its CatchHandler @ 004db188 */
  auVar7 = FUN_004d9950(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 2,
                        0x1e,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004dab54 to 004dab63 has its CatchHandler @ 004db180 */
  auVar7 = FUN_002ca5f0(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x26,"*",lVar2,uVar4,param_13,param_14,param_15,param_16);
  if (param_9 != param_10) {
                    /* try { // try from 004dab70 to 004dab77 has its CatchHandler @ 004db178 */
    FUN_004e6a34(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 2,
                 (void *)param_10[2],(void *)param_10[3],uVar4,param_13,param_14,param_15,param_16);
  }
  lVar2 = param_9[2];
  lVar5 = param_9[3];
  if (lVar5 != lVar2) {
    uVar6 = 0;
    do {
      this = *(__shared_count **)(lVar2 + uVar6 * 8);
      if (this != (__shared_count *)0x0) {
        __shared_count::__add_shared(this);
        lVar2 = param_9[2];
        lVar5 = param_9[3];
      }
      uVar6 = (ulong)((int)uVar6 + 1);
    } while (uVar6 < (ulong)(lVar5 - lVar2 >> 3));
  }
  if ((uVar3 >> 3 & 1) != 0) {
                    /* try { // try from 004dabac to 004db177 has its CatchHandler @ 004db190 */
    uVar6 = locale::id::__get((id *)PTR_id_00524730);
    p_Var1 = extraout_x1;
    auVar7 = extraout_q0;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)param_9,
                 p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524740);
    p_Var1 = extraout_x1_00;
    auVar7 = extraout_q0_00;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
  }
  if ((param_12 & 1) != 0) {
    uVar6 = locale::id::__get((id *)PTR_id_00523140);
    p_Var1 = extraout_x1_01;
    auVar7 = extraout_q0_01;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524690);
    p_Var1 = extraout_x1_02;
    auVar7 = extraout_q0_02;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_005246d0);
    p_Var1 = extraout_x1_03;
    auVar7 = extraout_q0_03;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524768);
    p_Var1 = extraout_x1_04;
    auVar7 = extraout_q0_04;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524140);
    p_Var1 = extraout_x1_05;
    auVar7 = extraout_q0_05;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_05,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524780);
    p_Var1 = extraout_x1_06;
    auVar7 = extraout_q0_06;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_06,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524790);
    p_Var1 = extraout_x1_07;
    auVar7 = extraout_q0_07;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_07,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524758);
    p_Var1 = extraout_x1_08;
    auVar7 = extraout_q0_08;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_08,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
  }
  if ((uVar3 >> 4 & 1) != 0) {
    uVar6 = locale::id::__get((id *)PTR_id_00524708);
    p_Var1 = extraout_x1_09;
    auVar7 = extraout_q0_09;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_09,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524700);
    p_Var1 = extraout_x1_10;
    auVar7 = extraout_q0_10;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524720);
    p_Var1 = extraout_x1_11;
    auVar7 = extraout_q0_11;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524718);
    p_Var1 = extraout_x1_12;
    auVar7 = extraout_q0_12;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_005247e0);
    p_Var1 = extraout_x1_13;
    auVar7 = extraout_q0_13;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_005247f0);
    p_Var1 = extraout_x1_14;
    auVar7 = extraout_q0_14;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524800);
    p_Var1 = extraout_x1_15;
    auVar7 = extraout_q0_15;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524810);
    p_Var1 = extraout_x1_16;
    auVar7 = extraout_q0_16;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
  }
  if ((uVar3 >> 1 & 1) != 0) {
    uVar6 = locale::id::__get((id *)PTR_id_005245e8);
    p_Var1 = extraout_x1_17;
    auVar7 = extraout_q0_17;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524610);
    p_Var1 = extraout_x1_18;
    auVar7 = extraout_q0_18;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524680);
    p_Var1 = extraout_x1_19;
    auVar7 = extraout_q0_19;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524698);
    p_Var1 = extraout_x1_20;
    auVar7 = extraout_q0_20;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_005246a0);
    p_Var1 = extraout_x1_21;
    auVar7 = extraout_q0_21;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_005246b0);
    p_Var1 = extraout_x1_22;
    auVar7 = extraout_q0_22;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_22,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
  }
  if ((uVar3 >> 2 & 1) != 0) {
    uVar6 = locale::id::__get((id *)PTR_id_00524820);
    p_Var1 = extraout_x1_23;
    auVar7 = extraout_q0_23;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524830);
    p_Var1 = extraout_x1_24;
    auVar7 = extraout_q0_24;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_24,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524130);
    p_Var1 = extraout_x1_25;
    auVar7 = extraout_q0_25;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_25,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524838);
    p_Var1 = extraout_x1_26;
    auVar7 = extraout_q0_26;
    if (((ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3) <= uVar6) ||
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 == (__shared_count *)0x0)) goto LAB_004db174;
    FUN_004db35c(extraout_q0_26,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
  }
  if ((uVar3 >> 5 & 1) == 0) {
    return;
  }
  uVar6 = locale::id::__get((id *)PTR_id_00524848);
  p_Var1 = extraout_x1_27;
  auVar7 = extraout_q0_27;
  if ((uVar6 < (ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3)) &&
     (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
     p_Var1 != (__shared_count *)0x0)) {
    FUN_004db35c(extraout_q0_27,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
    uVar6 = locale::id::__get((id *)PTR_id_00524858);
    p_Var1 = extraout_x1_28;
    auVar7 = extraout_q0_28;
    if ((uVar6 < (ulong)(*(long *)(param_11 + 0x18) - *(long *)(param_11 + 0x10) >> 3)) &&
       (p_Var1 = *(__shared_count **)(*(long *)(param_11 + 0x10) + uVar6 * 8),
       p_Var1 != (__shared_count *)0x0)) {
      FUN_004db35c(extraout_q0_28,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (long)param_9,p_Var1,uVar6,uVar4,param_13,param_14,param_15,param_16);
      return;
    }
  }
LAB_004db174:
                    /* WARNING: Subroutine does not return */
  FUN_004c811c(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar6,p_Var1,uVar6,
               uVar4,param_13,param_14,param_15,param_16);
}


// ==== 004db218  std::__ndk1::locale::__imp::__imp_Constructor_or_Destructor  size=228

bool std::__ndk1::locale::__imp::__imp_Constructor_or_Destructor
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 *param_9,undefined8 *param_10,__shared_count *param_11,ulong param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  bool bVar2;
  __shared_count *this;
  __shared_count *p_Var3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  plVar1 = param_9 + 2;
  *param_9 = &vftable;
  param_9[1] = 0xffffffffffffffff;
  lVar5 = (long)(param_10[3] - param_10[2]) >> 3;
  uVar7 = 0x1e;
  if (0x1e < lVar5 + 1U) {
    uVar7 = lVar5 + 1;
  }
  p_Var3 = param_11;
  uVar4 = param_12;
                    /* try { // try from 004db268 to 004db26f has its CatchHandler @ 004db304 */
  auVar8 = FUN_004d9950(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar1,uVar7
                        ,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004db274 to 004db283 has its CatchHandler @ 004db2fc */
  FUN_002ca5f0(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x26,"*",
               p_Var3,uVar4,param_13,param_14,param_15,param_16);
  auVar8 = __shared_count::__add_shared((__shared_count *)param_11);
  if (param_9 != param_10) {
                    /* try { // try from 004db298 to 004db2e3 has its CatchHandler @ 004db30c */
    auVar8 = FUN_004e6a34(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar1,
                          (void *)param_10[2],(void *)param_10[3],uVar4,param_13,param_14,param_15,
                          param_16);
  }
  lVar5 = param_10[2];
  lVar6 = param_10[3];
  if (lVar6 != lVar5) {
    uVar7 = 0;
    do {
      this = *(__shared_count **)(*plVar1 + uVar7 * 8);
      if (this != (__shared_count *)0x0) {
        auVar8 = __shared_count::__add_shared(this);
        lVar5 = param_10[2];
        lVar6 = param_10[3];
      }
      uVar7 = (ulong)((int)uVar7 + 1);
    } while (uVar7 < (ulong)(lVar6 - lVar5 >> 3));
  }
  FUN_004db35c(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)param_9,param_11
               ,param_12,uVar4,param_13,param_14,param_15,param_16);
  bVar2 = __shared_count::__release_shared((__shared_count *)param_11);
  return bVar2;
}


// ==== 004db464  std::__ndk1::locale::__imp::deleting_destructor  size=24

void __thiscall std::__ndk1::locale::__imp::deleting_destructor(__imp *this)

{
  ~__imp(this);
  operator_delete(this);
  return;
}


// ==== 004db3cc  std::__ndk1::locale::__imp::~__imp  size=152

void __thiscall std::__ndk1::locale::__imp::~__imp(__imp *this)

{
  __locale_t p_Var1;
  __locale_t this_00;
  __locale_t p_Var2;
  ulong uVar3;
  
  p_Var1 = (this->data).offset_0x8;
  p_Var2 = (__locale_t)(this->data).offset_0x0;
  this->vftablePtr = &vftable;
  this_00 = p_Var2;
  if (p_Var2 != p_Var1) {
    uVar3 = 0;
    do {
      if (p_Var1->__locales[uVar3] != (__locale_data *)0x0) {
        __shared_count::__release_shared((__shared_count *)p_Var1->__locales[uVar3]);
        p_Var1 = (this->data).offset_0x8;
        p_Var2 = (__locale_t)(this->data).offset_0x0;
      }
      uVar3 = (ulong)((int)uVar3 + 1);
      this_00 = p_Var1;
    } while (uVar3 < (ulong)((long)p_Var2 - (long)p_Var1 >> 3));
  }
  if (((this->data).offset_0x118 & 1) != 0) {
    operator_delete((this->data).offset_0x128);
    this_00 = (this->data).offset_0x8;
  }
  if (this_00 != (__locale_t)0x0) {
    (this->data).offset_0x0 = this_00;
    if (this_00 == (__locale_t)&(this->data).field_0x18) {
      *(undefined1 *)(this_00[1].__locales + 1) = 0;
    }
    else {
      operator_delete(this_00);
    }
  }
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  return;
}


// ==== 004db824  std::__ndk1::locale::__install_ctor  size=92

/* std::__ndk1::locale::__install_ctor(std::__ndk1::locale const&, std::__ndk1::locale::facet*,
   long) */

void __thiscall
std::__ndk1::locale::__install_ctor
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,locale *this,
          undefined8 *param_10,__shared_count *param_11,ulong param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  __shared_count *this_00;
  undefined1 extraout_q0 [16];
  
  if (param_11 == (__shared_count *)0x0) {
    this_00 = (__shared_count *)*param_10;
  }
  else {
    this_00 = (__shared_count *)
              operator_new(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                           0x150,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004db854 to 004db85f has its CatchHandler @ 004db880 */
    __imp::__imp_Constructor_or_Destructor
              (extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this_00,
               (undefined8 *)*param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  *(__shared_count **)this = this_00;
  __shared_count::__add_shared(this_00);
  return;
}


// ==== 004da044  std::__ndk1::locale::classic  size=116

/* std::__ndk1::locale::classic() */

undefined8 *
std::__ndk1::locale::classic
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  undefined8 extraout_x1;
  long unaff_x19;
  undefined8 *unaff_x20;
  undefined8 unaff_x30;
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_ffffffffffffffe8;
  
  if (((DAT_00564370 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00564370,param_10,param_11,param_12,param_13,param_14
                                  ,param_15,param_16), iVar1 != 0)) {
    auVar2._8_8_ = param_11;
    auVar2._0_8_ = 1;
                    /* try { // try from 004da080 to 004da093 has its CatchHandler @ 004da0b8 */
    FUN_004d922c(&DAT_00564fd0,auVar2,param_12,param_13,param_14,param_15,param_16,unaff_x30,
                 in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008,
                 in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
    DAT_00564360 = &DAT_00564fd0;
    DAT_00564368 = &DAT_00564360;
    __cxa_guard_release((undefined4 *)&DAT_00564370,extraout_x1,param_11,param_12,param_13,param_14,
                        param_15,param_16);
  }
  return DAT_00564368;
}


// ==== 004dbbc0  std::__ndk1::locale::facet::__on_zero_shared  size=12

/* std::__ndk1::locale::facet::__on_zero_shared()
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::moneypunct_byname<char,false>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::codecvt_byname<char16_t,char8_t,mbstate_t>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::__codecvt_utf16<char32_t,false>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::moneypunct_byname<char,true>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::codecvt_byname<char32_t,char8_t,mbstate_t>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::__codecvt_utf16<char32_t,true>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::__codecvt_utf8_utf16<wchar_t>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::moneypunct_byname<wchar_t,false>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::__codecvt_utf8_utf16<char32_t>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::collate<char>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::collate_byname<char>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::collate<wchar_t>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::moneypunct_byname<wchar_t,true>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::__codecvt_utf8_utf16<char16_t>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::locale::__imp
   std::__ndk1::locale::facet member function inherited by std::__ndk1::__narrow_to_utf8<16ul>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::ctype_byname<char>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::ctype_byname<wchar_t>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::collate_byname<wchar_t>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::__narrow_to_utf8<32ul>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::numpunct<char>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::numpunct<wchar_t>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::__widen_from_utf8<16ul>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::__widen_from_utf8<32ul>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::__codecvt_utf8<wchar_t>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::time_put_byname<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::__codecvt_utf8<char16_t>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::messages_byname<char>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::time_put_byname<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::__codecvt_utf8<char32_t>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::messages_byname<wchar_t>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::__codecvt_utf16<wchar_t,false>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::codecvt_byname<char,char,mbstate_t>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::__codecvt_utf16<wchar_t,true>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::codecvt_byname<wchar_t,char,mbstate_t>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::__codecvt_utf16<char16_t,false>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::codecvt_byname<char16_t,char,mbstate_t>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::__codecvt_utf16<char16_t,true>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::codecvt_byname<char32_t,char,mbstate_t>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::time_get_byname<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
   std::__ndk1::locale::facet member function inherited by
   std::__ndk1::time_get_byname<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::__time_get_temp<char>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::__time_get_temp<wchar_t>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::numpunct_byname<char>
   std::__ndk1::locale::facet member function inherited by std::__ndk1::numpunct_byname<wchar_t> */

void __thiscall std::__ndk1::locale::facet::__on_zero_shared(facet *this)

{
                    /* WARNING: Could not recover jumptable at 0x004dbbc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->deleting_destructor)(this);
  return;
}


// ==== 004dbba8  std::__ndk1::locale::facet::deleting_destructor  size=24

/* std::__ndk1::locale::facet::~facet() */

void __thiscall std::__ndk1::locale::facet::deleting_destructor(facet *this)

{
  __codecvt_utf16<char16_t,true>::~__codecvt_utf16<char16_t,true>();
  operator_delete(this);
  return;
}


// ==== 004e6984  std::__ndk1::locale::facet::facet  size=68

void __thiscall
std::__ndk1::locale::facet::facet
          (facet *this,long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  __locale_t p_Var2;
  
  this->vftablePtr = (facet_vftable *)(PTR_vtable_00524940 + 0x10);
  (this->data).offset_0x0 = param_1 + -1;
                    /* try { // try from 004e69a4 to 004e69a7 has its CatchHandler @ 004e69c8 */
  p_Var2 = __cloc(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  puVar1 = PTR_vtable_00524948;
  (this->data).offset_0x8 = p_Var2;
  this->vftablePtr = (facet_vftable *)(puVar1 + 0x10);
  return;
}


// ==== 004e69dc  std::__ndk1::locale::facet::facet  size=68

void __thiscall
std::__ndk1::locale::facet::facet
          (facet *this,long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  __locale_t p_Var2;
  
  this->vftablePtr = (facet_vftable *)(PTR_vtable_00524940 + 0x10);
  (this->data).offset_0x0 = param_1 + -1;
                    /* try { // try from 004e69fc to 004e69ff has its CatchHandler @ 004e6a20 */
  p_Var2 = __cloc(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  puVar1 = PTR_vtable_00524950;
  (this->data).offset_0x8 = p_Var2;
  this->vftablePtr = (facet_vftable *)(puVar1 + 0x10);
  return;
}


// ==== 004e6b7c  std::__ndk1::locale::facet::facet  size=68

void __thiscall
std::__ndk1::locale::facet::facet
          (facet *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,byte *param_10,long param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  this->vftablePtr = (facet_vftable *)(PTR_vtable_00524940 + 0x10);
  (this->data).offset_0x0 = param_1._8_8_ + -1;
                    /* try { // try from 004e6ba0 to 004e6ba3 has its CatchHandler @ 004e6bc0 */
  __time_put::__time_put
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(__time_put *)&(this->data).offset_0x8,
             (byte *)param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  this->vftablePtr = (facet_vftable *)(PTR_vtable_00524948 + 0x10);
  return;
}


// ==== 004e6bd4  std::__ndk1::locale::facet::facet  size=68

void __thiscall
std::__ndk1::locale::facet::facet
          (facet *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,byte *param_10,long param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  this->vftablePtr = (facet_vftable *)(PTR_vtable_00524940 + 0x10);
  (this->data).offset_0x0 = param_1._8_8_ + -1;
                    /* try { // try from 004e6bf8 to 004e6bfb has its CatchHandler @ 004e6c18 */
  __time_put::__time_put
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(__time_put *)&(this->data).offset_0x8,
             (byte *)param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  this->vftablePtr = (facet_vftable *)(PTR_vtable_00524950 + 0x10);
  return;
}


// ==== 004db894  std::__ndk1::locale::global  size=256

/* std::__ndk1::locale::global(std::__ndk1::locale const&) */

void __thiscall
std::__ndk1::locale::global
          (locale *param_1_00,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,locale *this,undefined8 param_11,undefined8 param_12,
          undefined *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  ulong uVar1;
  char *__locale;
  bool bVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined1 extraout_q0 [16];
  undefined1 auVar6 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_38 [8];
  ulong local_30;
  char *local_28;
  
  plVar4 = (long *)__global(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,this,
                            param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  locale(param_1_00,plVar4);
  __shared_count::__add_shared(*(__shared_count **)this);
  __shared_count::__release_shared((__shared_count *)*plVar4);
  lVar5 = *(long *)this;
  *plVar4 = lVar5;
                    /* try { // try from 004db8d8 to 004db8df has its CatchHandler @ 004db9b4 */
  auVar6 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
           basic_string(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_38
                        ,(byte *)(lVar5 + 0x130),param_12,param_13,param_14,param_15,param_16,
                        param_17);
  uVar1 = (ulong)((byte)local_38[0] >> 1);
  if (((byte)local_38[0] & 1) != 0) {
    uVar1 = local_30;
  }
  if (uVar1 == 1) {
                    /* try { // try from 004db8fc to 004db917 has its CatchHandler @ 004db9b0 */
    param_13 = &DAT_0022ae76;
    param_12 = 0xffffffffffffffff;
    param_14 = 1;
    uVar3 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar6,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_38,0,
                       0xffffffffffffffff,&DAT_0022ae76,1,param_15,param_16,param_17);
    bVar2 = uVar3 != 0;
    auVar6 = extraout_q0_00;
  }
  else {
    bVar2 = true;
  }
  if (((byte)local_38[0] & 1) != 0) {
    operator_delete(local_28);
    auVar6 = extraout_q0_01;
  }
  if (bVar2) {
                    /* try { // try from 004db94c to 004db957 has its CatchHandler @ 004db9ac */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_string
              (auVar6,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_38,
               (byte *)(*plVar4 + 0x130),param_12,param_13,param_14,param_15,param_16,param_17);
    __locale = (char *)((ulong)local_38 | 1);
    if (((byte)local_38[0] & 1) != 0) {
      __locale = local_28;
    }
                    /* try { // try from 004db96c to 004db973 has its CatchHandler @ 004db994 */
    setlocale(6,__locale);
    if (((byte)local_38[0] & 1) != 0) {
      operator_delete(local_28);
    }
  }
  return;
}


// ==== 004db9c8  std::__ndk1::locale::has_facet  size=60

/* std::__ndk1::locale::has_facet(std::__ndk1::locale::id&) const */

bool __thiscall std::__ndk1::locale::has_facet(locale *this,id *param_1)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *(long *)this;
  uVar3 = id::__get(param_1);
  lVar1 = *(long *)(lVar4 + 0x10);
  if (uVar3 < (ulong)(*(long *)(lVar4 + 0x18) - lVar1 >> 3)) {
    bVar2 = *(long *)(lVar1 + uVar3 * 8) != 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


// ==== 004dba04  std::__ndk1::locale::id::__get  size=92

/* std::__ndk1::locale::id::__get() */

long __thiscall std::__ndk1::locale::id::__get(id *this)

{
  id *local_38;
  code *local_30;
  undefined8 uStack_28;
  undefined8 **local_20;
  id **local_18;
  
  local_30 = __init;
  uStack_28 = 0;
  if (*(long *)this != -1) {
    local_18 = &local_38;
    local_20 = &local_18;
    local_38 = this;
    __call_once((long *)this,&local_20,FUN_004e6df0);
  }
  return (long)*(int *)(this + 8) + -1;
}


// ==== 004dbbcc  std::__ndk1::locale::id::__init  size=40

/* std::__ndk1::locale::id::__init() */

void __thiscall std::__ndk1::locale::id::__init(id *this)

{
  int iVar1;
  
  iVar1 = FUN_00506140(1,(int *)PTR___next_id_005248e0);
  *(int *)(this + 8) = iVar1 + 1;
  return;
}


// ==== 004db528  std::__ndk1::locale::locale  size=28

/* std::__ndk1::locale::locale() */

void __thiscall
std::__ndk1::locale::locale
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,locale *this,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  __shared_count *this_00;
  
                    /* try { // try from 004db530 to 004db533 has its CatchHandler @ 004db544 */
  puVar1 = (undefined8 *)
           __global(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                    param_11,param_12,param_13,param_14,param_15,param_16);
  this_00 = (__shared_count *)*puVar1;
  *(__shared_count **)this = this_00;
  __shared_count::__add_shared(this_00);
  return;
}


// ==== 004db548  std::__ndk1::locale::locale  size=20

/* std::__ndk1::locale::locale(std::__ndk1::locale const&) */

void __thiscall std::__ndk1::locale::locale(locale *this,undefined8 *param_1)

{
  __shared_count *this_00;
  
  this_00 = (__shared_count *)*param_1;
  *(__shared_count **)this = this_00;
  __shared_count::__add_shared(this_00);
  return;
}


// ==== 004db59c  std::__ndk1::locale::locale  size=160

/* std::__ndk1::locale::locale(char const*) */

void __thiscall
std::__ndk1::locale::locale
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,locale *this,
          char *param_10,undefined8 param_11,mbstate_t *param_12,undefined8 param_13,
          mbstate_t *param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  messages_byname<wchar_t> *this_00;
  undefined8 *puVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x8;
  void *unaff_x19;
  mbstate_t *unaff_x20;
  void *unaff_x21;
  byte *unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  mbstate_t *in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_ffffffffffffffc0;
  byte in_stack_ffffffffffffffc8;
  undefined7 in_stack_ffffffffffffffc9;
  undefined8 in_stack_ffffffffffffffd0;
  undefined8 *in_stack_ffffffffffffffd8;
  
  if (param_10 != (char *)0x0) {
    this_00 = (messages_byname<wchar_t> *)
              operator_new(param_1_00,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
                           0x150,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004db5c0 to 004db5cb has its CatchHandler @ 004db62c */
    auVar1._8_8_ = extraout_var;
    auVar1._0_8_ = extraout_d0;
    FUN_002ca5f0(auVar1,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
                 (ulong *)&stack0xffffffffffffffc8,param_10,param_11,param_12,param_13,param_14,
                 param_15,param_16);
                    /* try { // try from 004db5cc to 004db5db has its CatchHandler @ 004db614 */
    auVar3._8_8_ = 0;
    auVar3._0_8_ = &stack0xffffffffffffffc8;
    auVar4._8_8_ = param_13;
    auVar4._0_8_ = param_12;
    messages_byname<wchar_t>::messages_byname<wchar_t>
              (this_00,auVar3,auVar4,param_14,param_15,param_16,in_stack_ffffffffffffffc0,
               (mbstate_t *)CONCAT71(in_stack_ffffffffffffffc9,in_stack_ffffffffffffffc8),
               in_stack_ffffffffffffffd0,in_stack_ffffffffffffffd8,unaff_x30,unaff_x21,unaff_x20,
               unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010);
    if ((in_stack_ffffffffffffffc8 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffffd8);
    }
    *(messages_byname<wchar_t> **)this = this_00;
    __shared_count::__add_shared((__shared_count *)this_00);
    return;
  }
  puVar2 = (undefined8 *)
           __throw_runtime_error
                     (param_1_00,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
                      "locale constructed with null",0,param_11,param_12,param_13,param_14,param_15,
                      param_16);
                    /* catch() { ... } // from try @ 004db5cc with catch @ 004db614 */
  if ((in_stack_ffffffffffffffc8 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffd8);
  }
  operator_delete(unaff_x19);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0_00,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,
                 param_8,puVar2,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004db640  std::__ndk1::locale::locale  size=60

/* std::__ndk1::locale::locale(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void __thiscall
std::__ndk1::locale::locale
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,locale *this,
          byte *param_10,undefined8 param_11,mbstate_t *param_12,undefined8 param_13,
          mbstate_t *param_14,undefined8 param_15,undefined8 param_16)

{
  messages_byname<wchar_t> *this_00;
  undefined8 *unaff_x19;
  undefined8 unaff_x20;
  mbstate_t *unaff_x21;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte *in_stack_00000000;
  void *in_stack_00000008;
  mbstate_t *in_stack_00000010;
  undefined8 in_stack_00000018;
  mbstate_t *in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  
  this_00 = (messages_byname<wchar_t> *)
            operator_new(param_1_00,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
                         0x150,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_10;
  auVar2._8_8_ = param_13;
  auVar2._0_8_ = param_12;
                    /* try { // try from 004db65c to 004db667 has its CatchHandler @ 004db67c */
  messages_byname<wchar_t>::messages_byname<wchar_t>
            (this_00,auVar1,auVar2,param_14,param_15,param_16,unaff_x30,unaff_x21,unaff_x20,
             unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
             in_stack_00000020,in_stack_00000028,in_stack_00000030);
  *(messages_byname<wchar_t> **)this = this_00;
  __shared_count::__add_shared((__shared_count *)this_00);
  return;
}


// ==== 004db690  std::__ndk1::locale::locale  size=184

/* std::__ndk1::locale::locale(std::__ndk1::locale const&, char const*, int) */

void __thiscall
std::__ndk1::locale::locale
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,locale *this,undefined8 *param_10,char *param_11,ulong param_12,
          undefined8 param_13,mbstate_t *param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  messages_byname<wchar_t> *this_00;
  undefined8 *puVar2;
  undefined8 extraout_x1;
  char *pcVar3;
  undefined8 extraout_x8;
  void *unaff_x19;
  mbstate_t *unaff_x20;
  undefined8 unaff_x21;
  ulong uVar4;
  ulong unaff_x22;
  byte *unaff_x23;
  undefined8 uVar5;
  undefined8 *unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_ffffffffffffffb0;
  byte in_stack_ffffffffffffffb8;
  undefined7 in_stack_ffffffffffffffb9;
  undefined8 in_stack_ffffffffffffffc0;
  undefined8 *in_stack_ffffffffffffffc8;
  
  if (param_11 != (char *)0x0) {
    uVar4 = param_12 & 0xffffffff;
    pcVar3 = param_11;
    this_00 = (messages_byname<wchar_t> *)
              operator_new(param_1_00,param_2_00._0_8_,param_3,param_4,param_5,param_6,param_7,
                           param_8,0x150,param_10,param_11,param_12,param_13,param_14,param_15,
                           param_16);
    uVar5 = *param_10;
                    /* try { // try from 004db6c4 to 004db6cf has its CatchHandler @ 004db738 */
    auVar1._8_8_ = extraout_var;
    auVar1._0_8_ = extraout_d0;
    FUN_002ca5f0(auVar1,param_2_00._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
                 (ulong *)&stack0xffffffffffffffb8,param_11,pcVar3,param_12,param_13,param_14,
                 param_15,param_16);
                    /* try { // try from 004db6d0 to 004db6e3 has its CatchHandler @ 004db720 */
    auVar6._8_8_ = &stack0xffffffffffffffb8;
    auVar6._0_8_ = uVar5;
    auVar7._8_8_ = param_13;
    auVar7._0_8_ = uVar4;
    messages_byname<wchar_t>::messages_byname<wchar_t>
              (this_00,auVar6,auVar7,param_14,param_15,param_16,in_stack_ffffffffffffffb0,
               CONCAT71(in_stack_ffffffffffffffb9,in_stack_ffffffffffffffb8),
               in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8,unaff_x30,unaff_x23,unaff_x22,
               unaff_x21,unaff_x20,unaff_x19,in_stack_00000000);
    if ((in_stack_ffffffffffffffb8 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffffc8);
    }
    *(messages_byname<wchar_t> **)this = this_00;
    __shared_count::__add_shared((__shared_count *)this_00);
    return;
  }
  puVar2 = (undefined8 *)
           __throw_runtime_error
                     (param_1_00,param_2_00._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
                      "locale constructed with null",param_10,0,param_12,param_13,param_14,param_15,
                      param_16);
                    /* catch() { ... } // from try @ 004db6d0 with catch @ 004db720 */
  if ((in_stack_ffffffffffffffb8 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffc8);
  }
  operator_delete(unaff_x19);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0_00,param_2_00._0_8_,param_3,param_4,param_5,param_6,param_7
                 ,param_8,puVar2,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004db74c  std::__ndk1::locale::locale  size=80

/* std::__ndk1::locale::locale(std::__ndk1::locale const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, int) */

void __thiscall
std::__ndk1::locale::locale
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,locale *this,undefined8 *param_10,byte *param_11,ulong param_12,
          undefined8 param_13,mbstate_t *param_14,undefined8 param_15,undefined8 param_16)

{
  messages_byname<wchar_t> *this_00;
  byte *unaff_x19;
  undefined8 *unaff_x20;
  undefined8 *unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulong in_stack_00000000;
  undefined8 in_stack_00000008;
  mbstate_t *in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  
  this_00 = (messages_byname<wchar_t> *)
            operator_new(param_1_00,param_2_00._0_8_,param_3,param_4,param_5,param_6,param_7,param_8
                         ,0x150,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar1._0_8_ = *param_10;
  auVar1._8_8_ = param_11;
  auVar2._8_8_ = param_13;
  auVar2._0_8_ = param_12 & 0xffffffff;
                    /* try { // try from 004db778 to 004db783 has its CatchHandler @ 004db79c */
  messages_byname<wchar_t>::messages_byname<wchar_t>
            (this_00,auVar1,auVar2,param_14,param_15,param_16,unaff_x30,unaff_x23,unaff_x22,
             unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,
             in_stack_00000018,in_stack_00000020);
  *(messages_byname<wchar_t> **)this = this_00;
  __shared_count::__add_shared((__shared_count *)this_00);
  return;
}


// ==== 004db7b0  std::__ndk1::locale::locale  size=80

/* std::__ndk1::locale::locale(std::__ndk1::locale const&, std::__ndk1::locale const&, int) */

void __thiscall
std::__ndk1::locale::locale
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,locale *this,
          undefined8 *param_10,long *param_11,ulong param_12,undefined8 param_13,undefined8 param_14
          ,undefined8 param_15,undefined8 param_16)

{
  __shared_count *this_00;
  undefined1 extraout_q0 [16];
  
  this_00 = (__shared_count *)
            operator_new(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,0x150
                         ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004db7e0 to 004db7e7 has its CatchHandler @ 004db800 */
  __imp::__imp_Constructor_or_Destructor
            (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this_00,
             (undefined8 *)*param_10,*param_11,param_12 & 0xffffffff,param_13,param_14,param_15,
             param_16);
  *(__shared_count **)this = this_00;
  __shared_count::__add_shared(this_00);
  return;
}


// ==== 004db814  std::__ndk1::locale::name  size=16

/* std::__ndk1::locale::name() const */

void std::__ndk1::locale::name
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,long *param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
               undefined8 param_17)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_string
            (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
             (byte *)(*param_10 + 0x130),param_12,param_13,param_14,param_15,param_16,param_17);
  return;
}


// ==== 004db564  std::__ndk1::locale::operator=  size=56

/* std::__ndk1::locale::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::locale const&) */

locale * __thiscall std::__ndk1::locale::operator=(locale *this,undefined8 *param_1)

{
  __shared_count::__add_shared((__shared_count *)*param_1);
  __shared_count::__release_shared(*(__shared_count **)this);
  *(undefined8 *)this = *param_1;
  return this;
}


// ==== 004dba94  std::__ndk1::locale::operator==  size=272

/* std::__ndk1::locale::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::locale const&) const */

bool __thiscall
std::__ndk1::locale::operator==
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,locale *this,
          long *param_10)

{
  size_t sVar1;
  char *__s1;
  char cVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  char *__s2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  size_t sVar11;
  size_t sVar12;
  
  lVar8 = *(long *)this;
  lVar10 = *param_10;
  if (lVar8 != lVar10) {
    bVar4 = *(byte *)(lVar8 + 0x130);
    sVar12 = *(size_t *)(lVar8 + 0x138);
    sVar11 = (size_t)(bVar4 >> 1);
    sVar1 = sVar11;
    if ((bVar4 & 1) != 0) {
      sVar1 = sVar12;
    }
    if (sVar1 == 1) {
                    /* try { // try from 004dbac8 to 004dbaeb has its CatchHandler @ 004dbba4 */
      uVar6 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar8 + 0x130),0,0xffffffffffffffff,&DAT_0022ae76,1,in_x5,in_x6,in_x7);
      if (uVar6 == 0) goto LAB_004dbb98;
      lVar8 = *(long *)this;
      lVar10 = *param_10;
      bVar4 = *(byte *)(lVar8 + 0x130);
      sVar12 = *(size_t *)(lVar8 + 0x138);
      sVar11 = (size_t)(bVar4 >> 1);
    }
    bVar5 = *(byte *)(lVar10 + 0x130);
    sVar1 = sVar11;
    if ((bVar4 & 1) != 0) {
      sVar1 = sVar12;
    }
    sVar12 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar12 = *(size_t *)(lVar10 + 0x138);
    }
    if (sVar1 != sVar12) {
      uVar6 = 0;
      goto LAB_004dbb98;
    }
    pcVar9 = (char *)(lVar8 + 0x131);
    __s1 = pcVar9;
    if ((bVar4 & 1) != 0) {
      __s1 = *(char **)(lVar8 + 0x140);
    }
    __s2 = (char *)(lVar10 + 0x131);
    if ((bVar5 & 1) != 0) {
      __s2 = *(char **)(lVar10 + 0x140);
    }
    if ((bVar4 & 1) == 0) {
      if (sVar1 != 0) {
        do {
          sVar11 = sVar11 - 1;
          cVar2 = *pcVar9;
          cVar3 = *__s2;
          uVar6 = (uint)(cVar2 == cVar3);
          __s2 = __s2 + 1;
          pcVar9 = pcVar9 + 1;
        } while (cVar2 == cVar3 && sVar11 != 0);
        goto LAB_004dbb98;
      }
    }
    else if (sVar1 != 0) {
      iVar7 = memcmp(__s1,__s2,sVar1);
      uVar6 = (uint)(iVar7 == 0);
      goto LAB_004dbb98;
    }
  }
  uVar6 = 1;
LAB_004dbb98:
  return SUB41(uVar6,0);
}


// ==== 004dba60  std::__ndk1::locale::use_facet  size=52

/* std::__ndk1::locale::use_facet(std::__ndk1::locale::id&) const */

void __thiscall
std::__ndk1::locale::use_facet
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,locale *this,
          id *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  undefined8 extraout_x1;
  long lVar3;
  undefined1 extraout_q0 [16];
  
  lVar3 = *(long *)this;
  uVar2 = id::__get(param_10);
  lVar1 = *(long *)(lVar3 + 0x10);
  if ((uVar2 < (ulong)(*(long *)(lVar3 + 0x18) - lVar1 >> 3)) &&
     (uVar2 = *(ulong *)(lVar1 + uVar2 * 8), uVar2 != 0)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004c811c(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,extraout_x1
               ,param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004db55c  std::__ndk1::locale::~locale  size=8

/* std::__ndk1::locale::~locale() */

bool __thiscall std::__ndk1::locale::~locale(locale *this)

{
  bool bVar1;
  
  bVar1 = __shared_count::__release_shared(*(__shared_count **)this);
  return bVar1;
}


// ==== 004d9168  std::__ndk1::messages<char>::do_close  size=4

/* std::__ndk1::messages<char>::do_close(long) const
   std::__ndk1::messages<char> member function inherited by std::__ndk1::messages_byname<char> */

void __thiscall std::__ndk1::messages<char>::do_close(messages<char> *this)

{
  return;
}


// ==== 004d915c  std::__ndk1::messages<char>::do_get  size=12

/* std::__ndk1::messages<char>::do_get(long, int, int, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) const
   std::__ndk1::messages<char> member function inherited by std::__ndk1::messages_byname<char> */

void __thiscall
std::__ndk1::messages<char>::do_get
          (messages<char> *this,undefined1 param_1 [16],undefined8 param_2,byte *param_4_00,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,byte *param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_string
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,param_4_00,param_1._8_8_,param_2,
             param_4_00,param_4,param_5,param_6);
  return;
}


// ==== 004d9154  std::__ndk1::messages<char>::do_open  size=8

/* std::__ndk1::messages<char>::do_open(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::locale
   const&) const
   std::__ndk1::messages<char> member function inherited by std::__ndk1::messages_byname<char> */

undefined8 __thiscall std::__ndk1::messages<char>::do_open(messages<char> *this)

{
  return 0xffffffffffffffff;
}


// ==== 004d9180  std::__ndk1::messages<wchar_t>::do_close  size=4

/* std::__ndk1::messages<wchar_t>::do_close(long) const
   std::__ndk1::messages<wchar_t> member function inherited by std::__ndk1::messages_byname<wchar_t>
    */

void __thiscall std::__ndk1::messages<wchar_t>::do_close(messages<wchar_t> *this)

{
  return;
}


// ==== 004d9174  std::__ndk1::messages<wchar_t>::do_get  size=12

/* std::__ndk1::messages<wchar_t>::do_get(long, int, int, std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&) const
   std::__ndk1::messages<wchar_t> member function inherited by std::__ndk1::messages_byname<wchar_t>
    */

void __thiscall
std::__ndk1::messages<wchar_t>::do_get
          (messages<wchar_t> *this,undefined1 param_1 [16],undefined8 param_2,byte *param_4_00,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,byte *param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *in_x8;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
  basic_string(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,param_4_00,param_1._8_8_,
               param_2,param_4_00,param_4,param_5,param_6);
  return;
}


// ==== 004d916c  std::__ndk1::messages<wchar_t>::do_open  size=8

/* std::__ndk1::messages<wchar_t>::do_open(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::locale
   const&) const
   std::__ndk1::messages<wchar_t> member function inherited by std::__ndk1::messages_byname<wchar_t>
    */

undefined8 __thiscall std::__ndk1::messages<wchar_t>::do_open(messages<wchar_t> *this)

{
  return 0xffffffffffffffff;
}


// ==== 004d99d0  std::__ndk1::messages_byname<wchar_t>::messages_byname<wchar_t>  size=1424

void __thiscall
std::__ndk1::messages_byname<wchar_t>::messages_byname<wchar_t>
          (messages_byname<wchar_t> *this,undefined1 param_1 [16],undefined1 param_2 [16],
          mbstate_t *param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          mbstate_t *param_7,undefined8 param_8,undefined8 *param_9,byte *param_10,void *param_11,
          mbstate_t *param_12,undefined8 param_13,mbstate_t *param_14,undefined8 param_15,
          undefined8 param_16)

{
  __locale_t *pp_Var1;
  __locale_t *this_00;
  char *pcVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  collate_byname<char> *this_01;
  collate_byname<wchar_t> *this_02;
  ctype_byname<char> *this_03;
  ctype_byname<wchar_t> *this_04;
  __shared_count *p_Var5;
  codecvt<wchar_t,char,mbstate_t> *this_05;
  numpunct_byname<char> *this_06;
  numpunct_byname<wchar_t> *this_07;
  moneypunct_byname<char,false> *this_08;
  moneypunct_byname<char,true> *this_09;
  moneypunct_byname<wchar_t,false> *this_10;
  moneypunct_byname<wchar_t,true> *this_11;
  time_get_byname<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
  *this_12;
  time_get_byname<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
  *this_13;
  facet *pfVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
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
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 extraout_x1_18;
  undefined8 extraout_x1_19;
  undefined8 extraout_x1_20;
  undefined8 extraout_x1_21;
  undefined8 extraout_x1_22;
  undefined8 extraout_x1_23;
  messages_byname<wchar_t> *pmVar7;
  __locale_t p_Var8;
  __locale_t p_Var9;
  mbstate_t *unaff_x19;
  byte *unaff_x20;
  byte *unaff_x21;
  moneypunct_byname<char,false> *unaff_x22;
  ulong uVar10;
  undefined8 unaff_x23;
  undefined8 unaff_x30;
  undefined1 in_q0 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined1 extraout_q0_09 [16];
  undefined1 extraout_q0_10 [16];
  undefined1 extraout_q0_11 [16];
  undefined1 extraout_q0_12 [16];
  undefined1 extraout_q0_13 [16];
  undefined1 extraout_q0_14 [16];
  undefined1 extraout_q0_15 [16];
  undefined1 extraout_q0_16 [16];
  undefined1 extraout_q0_17 [16];
  undefined1 extraout_q0_18 [16];
  undefined1 extraout_q0_19 [16];
  undefined1 extraout_q0_20 [16];
  undefined1 extraout_q0_21 [16];
  undefined1 extraout_q0_22 [16];
  undefined1 extraout_q0_23 [16];
  undefined1 extraout_q0_24 [16];
  undefined1 extraout_q0_25 [16];
  undefined1 extraout_q0_26 [16];
  undefined1 extraout_q0_27 [16];
  undefined1 extraout_q0_28 [16];
  undefined1 extraout_q0_29 [16];
  undefined1 extraout_q0_30 [16];
  undefined1 extraout_q0_31 [16];
  undefined1 extraout_q0_32 [16];
  undefined1 extraout_q0_33 [16];
  undefined1 extraout_q0_34 [16];
  undefined1 extraout_q0_35 [16];
  undefined1 extraout_q0_36 [16];
  undefined1 extraout_q0_37 [16];
  undefined1 extraout_q0_38 [16];
  undefined1 extraout_q0_39 [16];
  undefined1 extraout_q0_40 [16];
  undefined1 extraout_q0_41 [16];
  undefined1 extraout_q0_42 [16];
  undefined1 extraout_q0_43 [16];
  undefined1 extraout_q0_44 [16];
  undefined1 extraout_q0_45 [16];
  undefined1 extraout_q0_46 [16];
  undefined1 extraout_q0_47 [16];
  undefined1 extraout_q0_48 [16];
  undefined1 extraout_q0_49 [16];
  undefined1 extraout_q0_50 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  pp_Var1 = &(this->data).offset_0x8;
  this->vftablePtr = (messages_byname<wchar_t>_vftable *)&locale::__imp::vftable;
  (this->data).offset_0x0 = param_1._8_8_ + -1;
                    /* try { // try from 004d99f8 to 004d9a03 has its CatchHandler @ 004d9fb4 */
  auVar11 = FUN_004d9950(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pp_Var1,0x1e,
                         param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  this_00 = &this[0xc].data.offset_0x8;
                    /* try { // try from 004d9a08 to 004d9a13 has its CatchHandler @ 004d9fac */
  uVar3 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,(byte *)param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,
                       param_3,param_4,param_5);
                    /* try { // try from 004d9a14 to 004d9a67 has its CatchHandler @ 004d9fbc */
  puVar4 = locale::classic(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar3,extraout_x1,
                           param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  pmVar7 = (messages_byname<wchar_t> *)*puVar4;
  uVar3 = extraout_x1_00;
  auVar11 = extraout_q0_00;
  if (pmVar7 != this) {
    param_1._8_8_ = pmVar7[1].vftablePtr;
    auVar11 = FUN_004e6a34(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pp_Var1,
                           (pmVar7->data).offset_0x8,(void *)param_1._8_8_,param_2._0_8_,
                           param_2._8_8_,param_3,param_4,param_5);
    uVar3 = extraout_x1_01;
  }
  p_Var9 = (this->data).offset_0x8;
  p_Var8 = (__locale_t)this[1].vftablePtr;
  if (p_Var8 != p_Var9) {
    uVar10 = 0;
    do {
      if (p_Var9->__locales[uVar10] != (__locale_data *)0x0) {
        auVar11 = __shared_count::__add_shared((__shared_count *)p_Var9->__locales[uVar10]);
        p_Var9 = (this->data).offset_0x8;
        p_Var8 = (__locale_t)this[1].vftablePtr;
        uVar3 = extraout_x1_02;
      }
      uVar10 = (ulong)((int)uVar10 + 1);
    } while (uVar10 < (ulong)((long)p_Var8 - (long)p_Var9 >> 3));
  }
  this_01 = (collate_byname<char> *)
            operator_new(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x18,uVar3,param_1._8_8_,
                         param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 004d9a68 to 004d9a77 has its CatchHandler @ 004d9f98 */
  collate_byname<char>::collate_byname<char>
            (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_01,(byte *)this_00,0,
             param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 004d9a78 to 004d9a9b has its CatchHandler @ 004d9fbc */
  uVar10 = locale::id::__get((id *)PTR_id_00524730);
  FUN_004db35c(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)this_01,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5)
  ;
  this_02 = (collate_byname<wchar_t> *)
            operator_new(extraout_q0_03,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x18,
                         extraout_x1_03,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 004d9a9c to 004d9aab has its CatchHandler @ 004d9f94 */
  collate_byname<wchar_t>::collate_byname<wchar_t>
            (extraout_q0_04,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_02,(byte *)this_00,0,
             param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 004d9aac to 004d9acf has its CatchHandler @ 004d9fbc */
  uVar10 = locale::id::__get((id *)PTR_id_00524740);
  FUN_004db35c(extraout_q0_05,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)this_02,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5)
  ;
  this_03 = (ctype_byname<char> *)
            operator_new(extraout_q0_06,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_04,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 004d9ad0 to 004d9adf has its CatchHandler @ 004d9f90 */
  ctype_byname<char>::ctype_byname<char>
            (extraout_q0_07,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_03,(byte *)this_00,0,
             param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 004d9ae0 to 004d9b03 has its CatchHandler @ 004d9fbc */
  uVar10 = locale::id::__get((id *)PTR_id_00523140);
  FUN_004db35c(extraout_q0_08,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)this_03,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5)
  ;
  this_04 = (ctype_byname<wchar_t> *)
            operator_new(extraout_q0_09,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x18,
                         extraout_x1_05,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 004d9b04 to 004d9b13 has its CatchHandler @ 004d9f8c */
  ctype_byname<wchar_t>::ctype_byname<wchar_t>
            (extraout_q0_10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_04,(byte *)this_00,0,
             param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 004d9b14 to 004d9b73 has its CatchHandler @ 004d9fbc */
  uVar10 = locale::id::__get((id *)PTR_id_00524690);
  FUN_004db35c(extraout_q0_11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)this_04,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5)
  ;
  p_Var5 = (__shared_count *)
           operator_new(extraout_q0_12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,extraout_x1_06
                        ,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  *(undefined **)p_Var5 = PTR_vtable_00524860 + 0x10;
  *(undefined8 *)(p_Var5 + 8) = 0xffffffffffffffff;
  uVar10 = locale::id::__get((id *)PTR_id_005246d0);
  FUN_004db35c(extraout_q0_13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,p_Var5,uVar10,
               param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  this_05 = (codecvt<wchar_t,char,mbstate_t> *)
            operator_new(extraout_q0_14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x18,
                         extraout_x1_07,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  pcVar2 = (char *)((long)&this[0xc].data.offset_0x8 + 1);
  if (((ulong)this[0xc].data.offset_0x8 & 1) != 0) {
    pcVar2 = (char *)this[0xd].data.offset_0x0;
  }
                    /* try { // try from 004d9b8c to 004d9b93 has its CatchHandler @ 004d9f88 */
  codecvt<wchar_t,char,mbstate_t>::codecvt
            (extraout_q0_15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_05,pcVar2,0,param_2._0_8_
             ,param_2._8_8_,param_3,param_4,param_5);
  *(undefined **)this_05 = PTR_vtable_00524868 + 0x10;
                    /* try { // try from 004d9ba4 to 004d9cb7 has its CatchHandler @ 004d9fbc */
  uVar10 = locale::id::__get((id *)PTR_id_00524758);
  FUN_004db35c(extraout_q0_16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)this_05,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5)
  ;
  p_Var5 = (__shared_count *)
           operator_new(extraout_q0_17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,extraout_x1_08
                        ,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  *(undefined **)p_Var5 = PTR_vtable_00524870 + 0x10;
  *(undefined8 *)(p_Var5 + 8) = 0xffffffffffffffff;
  uVar10 = locale::id::__get((id *)PTR_id_00524768);
  FUN_004db35c(extraout_q0_18,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,p_Var5,uVar10,
               param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  p_Var5 = (__shared_count *)
           operator_new(extraout_q0_19,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,extraout_x1_09
                        ,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  *(undefined **)p_Var5 = PTR_vtable_00524878 + 0x10;
  *(undefined8 *)(p_Var5 + 8) = 0xffffffffffffffff;
  uVar10 = locale::id::__get((id *)PTR_id_00524140);
  FUN_004db35c(extraout_q0_20,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,p_Var5,uVar10,
               param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  p_Var5 = (__shared_count *)
           operator_new(extraout_q0_21,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,extraout_x1_10
                        ,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  *(undefined **)p_Var5 = PTR_vtable_00524880 + 0x10;
  *(undefined8 *)(p_Var5 + 8) = 0xffffffffffffffff;
  uVar10 = locale::id::__get((id *)PTR_id_00524780);
  FUN_004db35c(extraout_q0_22,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,p_Var5,uVar10,
               param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  p_Var5 = (__shared_count *)
           operator_new(extraout_q0_23,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,extraout_x1_11
                        ,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  *(undefined **)p_Var5 = PTR_vtable_00524888 + 0x10;
  *(undefined8 *)(p_Var5 + 8) = 0xffffffffffffffff;
  uVar10 = locale::id::__get((id *)PTR_id_00524790);
  FUN_004db35c(extraout_q0_24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,p_Var5,uVar10,
               param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  this_06 = (numpunct_byname<char> *)
            operator_new(extraout_q0_25,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x30,
                         extraout_x1_12,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 004d9cb8 to 004d9cc7 has its CatchHandler @ 004d9f84 */
  numpunct_byname<char>::numpunct_byname<char>
            (extraout_q0_26,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_06,(byte *)this_00,0,
             param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 004d9cc8 to 004d9ceb has its CatchHandler @ 004d9fbc */
  uVar10 = locale::id::__get((id *)PTR_id_005245e8);
  FUN_004db35c(extraout_q0_27,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)this_06,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5)
  ;
  this_07 = (numpunct_byname<wchar_t> *)
            operator_new(extraout_q0_28,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x30,
                         extraout_x1_13,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 004d9cec to 004d9cfb has its CatchHandler @ 004d9f80 */
  numpunct_byname<wchar_t>::numpunct_byname<wchar_t>
            (extraout_q0_29,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_07,(byte *)this_00,0,
             param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 004d9cfc to 004d9d1f has its CatchHandler @ 004d9fbc */
  uVar10 = locale::id::__get((id *)PTR_id_00524610);
  FUN_004db35c(extraout_q0_30,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)this_07,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5)
  ;
  this_08 = (moneypunct_byname<char,false> *)
            operator_new(extraout_q0_31,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x88,
                         extraout_x1_14,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  auVar11._8_8_ = 0;
  auVar11._0_8_ = this_00;
                    /* try { // try from 004d9d20 to 004d9d2f has its CatchHandler @ 004d9f7c */
  moneypunct_byname<char,false>::moneypunct_byname<char,false>
            (this_08,auVar11,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5,unaff_x30,unaff_x23
             ,unaff_x22,unaff_x21,(long)unaff_x20,unaff_x19,param_6,param_7,param_8,param_9);
                    /* try { // try from 004d9d30 to 004d9d53 has its CatchHandler @ 004d9fbc */
  uVar10 = locale::id::__get((id *)PTR_id_00524708);
  FUN_004db35c(extraout_q0_32,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)this_08,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5)
  ;
  this_09 = (moneypunct_byname<char,true> *)
            operator_new(extraout_q0_33,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x88,
                         extraout_x1_15,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  auVar12._8_8_ = 0;
  auVar12._0_8_ = this_00;
                    /* try { // try from 004d9d54 to 004d9d63 has its CatchHandler @ 004d9f78 */
  moneypunct_byname<char,true>::moneypunct_byname<char,true>
            (this_09,auVar12,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5,unaff_x30,unaff_x23
             ,(moneypunct_byname<char,true> *)unaff_x22,unaff_x21,(long)unaff_x20,unaff_x19,param_6,
             param_7,param_8,param_9);
                    /* try { // try from 004d9d64 to 004d9d87 has its CatchHandler @ 004d9fbc */
  uVar10 = locale::id::__get((id *)PTR_id_00524700);
  FUN_004db35c(extraout_q0_34,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)this_09,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5)
  ;
  this_10 = (moneypunct_byname<wchar_t,false> *)
            operator_new(extraout_q0_35,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x88,
                         extraout_x1_16,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  auVar13._8_8_ = 0;
  auVar13._0_8_ = this_00;
                    /* try { // try from 004d9d88 to 004d9d97 has its CatchHandler @ 004d9f74 */
  moneypunct_byname<wchar_t,false>::moneypunct_byname<wchar_t,false>
            (this_10,auVar13,(mbstate_t *)param_2._0_8_,param_2._8_8_,param_3,param_4,param_5,
             unaff_x30,unaff_x23,(moneypunct_byname<wchar_t,false> *)unaff_x22,unaff_x21,
             (long)unaff_x20,unaff_x19,param_6,param_7,param_8,param_9);
                    /* try { // try from 004d9d98 to 004d9dbb has its CatchHandler @ 004d9fbc */
  uVar10 = locale::id::__get((id *)PTR_id_00524720);
  FUN_004db35c(extraout_q0_36,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)this_10,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5)
  ;
  this_11 = (moneypunct_byname<wchar_t,true> *)
            operator_new(extraout_q0_37,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x88,
                         extraout_x1_17,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  auVar14._8_8_ = 0;
  auVar14._0_8_ = this_00;
                    /* try { // try from 004d9dbc to 004d9dcb has its CatchHandler @ 004d9f70 */
  moneypunct_byname<wchar_t,true>::moneypunct_byname<wchar_t,true>
            (this_11,auVar14,(mbstate_t *)param_2._0_8_,param_2._8_8_,param_3,param_4,param_5,
             unaff_x30,unaff_x23,(moneypunct_byname<wchar_t,true> *)unaff_x22,unaff_x21,
             (long)unaff_x20,unaff_x19,param_6,param_7,param_8,param_9);
                    /* try { // try from 004d9dcc to 004d9def has its CatchHandler @ 004d9fbc */
  uVar10 = locale::id::__get((id *)PTR_id_00524718);
  FUN_004db35c(extraout_q0_38,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)this_11,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5)
  ;
  this_12 = (time_get_byname<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
             *)operator_new(extraout_q0_39,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x440,
                            extraout_x1_18,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,
                            param_5);
  auVar15._8_8_ = 0;
  auVar15._0_8_ = this_00;
  auVar19._8_8_ = param_2._8_8_;
  auVar19._0_8_ = param_2._0_8_;
                    /* try { // try from 004d9df0 to 004d9dff has its CatchHandler @ 004d9f6c */
  time_get_byname<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
  time_get_byname<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
            (this_12,auVar15,auVar19,param_3,param_4,param_5,unaff_x30,unaff_x23,unaff_x22,
             (undefined8 *)unaff_x21,unaff_x20,(long)unaff_x19,param_6,param_7,param_8,param_9,
             param_10);
                    /* try { // try from 004d9e00 to 004d9e23 has its CatchHandler @ 004d9fbc */
  uVar10 = locale::id::__get((id *)PTR_id_00524820);
  FUN_004db35c(extraout_q0_40,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)this_12,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5)
  ;
  this_13 = (time_get_byname<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
             *)operator_new(extraout_q0_41,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x440,
                            extraout_x1_19,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,
                            param_5);
  auVar16._8_8_ = 0;
  auVar16._0_8_ = this_00;
  auVar20._8_8_ = param_2._8_8_;
  auVar20._0_8_ = param_2._0_8_;
                    /* try { // try from 004d9e24 to 004d9e33 has its CatchHandler @ 004d9f68 */
  time_get_byname<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
  ::
  time_get_byname<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
            (this_13,auVar16,auVar20,param_3,param_4,param_5,unaff_x30,unaff_x23,unaff_x22,
             (undefined8 *)unaff_x21,unaff_x20,(long)unaff_x19,param_6,param_7,param_8,param_9,
             param_10);
                    /* try { // try from 004d9e34 to 004d9e57 has its CatchHandler @ 004d9fbc */
  uVar10 = locale::id::__get((id *)PTR_id_00524830);
  FUN_004db35c(extraout_q0_42,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)this_13,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5)
  ;
  pfVar6 = (facet *)operator_new(extraout_q0_43,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x18,
                                 extraout_x1_20,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,
                                 param_5);
  auVar17._8_8_ = 0;
  auVar17._0_8_ = this_00;
                    /* try { // try from 004d9e58 to 004d9e67 has its CatchHandler @ 004d9f64 */
  locale::facet::facet
            (pfVar6,auVar17,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5,unaff_x30,unaff_x23,
             (undefined8 *)unaff_x22,unaff_x21,(long)unaff_x20,unaff_x19,param_6,param_7,param_8,
             param_9);
  pfVar6->vftablePtr = (facet_vftable *)(PTR_vtable_00524890 + 0x10);
                    /* try { // try from 004d9e78 to 004d9e9b has its CatchHandler @ 004d9fbc */
  uVar10 = locale::id::__get((id *)PTR_id_00524130);
  FUN_004db35c(extraout_q0_44,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)pfVar6,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  pfVar6 = (facet *)operator_new(extraout_q0_45,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x18,
                                 extraout_x1_21,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,
                                 param_5);
  auVar18._8_8_ = 0;
  auVar18._0_8_ = this_00;
                    /* try { // try from 004d9e9c to 004d9eab has its CatchHandler @ 004d9f60 */
  locale::facet::facet
            (pfVar6,auVar18,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5,unaff_x30,unaff_x23,
             (undefined8 *)unaff_x22,unaff_x21,(long)unaff_x20,unaff_x19,param_6,param_7,param_8,
             param_9);
  pfVar6->vftablePtr = (facet_vftable *)(PTR_vtable_00524898 + 0x10);
                    /* try { // try from 004d9ebc to 004d9f4f has its CatchHandler @ 004d9fbc */
  uVar10 = locale::id::__get((id *)PTR_id_00524838);
  FUN_004db35c(extraout_q0_46,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               (__shared_count *)pfVar6,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  p_Var5 = (__shared_count *)
           operator_new(extraout_q0_47,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,extraout_x1_22
                        ,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  *(undefined **)p_Var5 = PTR_vtable_005248a0 + 0x10;
  *(undefined8 *)(p_Var5 + 8) = 0xffffffffffffffff;
  uVar10 = locale::id::__get((id *)PTR_id_00524848);
  FUN_004db35c(extraout_q0_48,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,p_Var5,uVar10,
               param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  p_Var5 = (__shared_count *)
           operator_new(extraout_q0_49,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,extraout_x1_23
                        ,uVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  *(undefined **)p_Var5 = PTR_vtable_005248a8 + 0x10;
  *(undefined8 *)(p_Var5 + 8) = 0xffffffffffffffff;
  uVar10 = locale::id::__get((id *)PTR_id_00524858);
  FUN_004db35c(extraout_q0_50,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,p_Var5,uVar10,
               param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  return;
}


// ==== 004da470  std::__ndk1::messages_byname<wchar_t>::messages_byname<wchar_t>  size=1456

void __thiscall
std::__ndk1::messages_byname<wchar_t>::messages_byname<wchar_t>
          (messages_byname<wchar_t> *this,undefined1 param_1 [16],undefined1 param_2 [16],
          mbstate_t *param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 *param_9,undefined8 *param_10,
          byte *param_11,ulong param_12,undefined8 param_13,mbstate_t *param_14,undefined8 param_15,
          undefined8 param_16)

{
  __locale_t *pp_Var1;
  uint uVar2;
  collate_byname<char> *this_00;
  collate_byname<wchar_t> *this_01;
  void *pvVar3;
  ctype_byname<char> *this_02;
  ctype_byname<wchar_t> *this_03;
  __shared_count *p_Var4;
  codecvt<wchar_t,char,mbstate_t> *this_04;
  moneypunct_byname<char,false> *this_05;
  moneypunct_byname<char,true> *this_06;
  moneypunct_byname<wchar_t,false> *this_07;
  moneypunct_byname<wchar_t,true> *this_08;
  numpunct_byname<char> *this_09;
  numpunct_byname<wchar_t> *this_10;
  time_get_byname<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
  *this_11;
  time_get_byname<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
  *this_12;
  facet *pfVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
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
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 extraout_x1_18;
  undefined8 extraout_x1_19;
  undefined8 extraout_x1_20;
  undefined8 extraout_x1_21;
  undefined8 uVar6;
  undefined8 extraout_x1_22;
  mbstate_t *pmVar7;
  undefined8 uVar8;
  __locale_t p_Var9;
  __locale_t p_Var10;
  char *pcVar11;
  mbstate_t *unaff_x19;
  undefined8 unaff_x20;
  mbstate_t *unaff_x21;
  byte *unaff_x22;
  byte *unaff_x23;
  moneypunct_byname<char,false> *unaff_x24;
  ulong uVar12;
  undefined8 unaff_x30;
  undefined1 in_q0 [16];
  undefined1 auVar13 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined1 extraout_q0_09 [16];
  undefined1 extraout_q0_10 [16];
  undefined1 extraout_q0_11 [16];
  undefined1 extraout_q0_12 [16];
  undefined1 extraout_q0_13 [16];
  undefined1 extraout_q0_14 [16];
  undefined1 extraout_q0_15 [16];
  undefined1 extraout_q0_16 [16];
  undefined1 extraout_q0_17 [16];
  undefined1 extraout_q0_18 [16];
  undefined1 extraout_q0_19 [16];
  undefined1 extraout_q0_20 [16];
  undefined1 extraout_q0_21 [16];
  undefined1 extraout_q0_22 [16];
  undefined1 extraout_q0_23 [16];
  undefined1 extraout_q0_24 [16];
  undefined1 extraout_q0_25 [16];
  undefined1 extraout_q0_26 [16];
  undefined1 extraout_q0_27 [16];
  undefined1 extraout_q0_28 [16];
  undefined1 extraout_q0_29 [16];
  undefined1 extraout_q0_30 [16];
  undefined1 extraout_q0_31 [16];
  undefined1 extraout_q0_32 [16];
  undefined1 extraout_q0_33 [16];
  undefined1 extraout_q0_34 [16];
  undefined1 extraout_q0_35 [16];
  undefined1 extraout_q0_36 [16];
  undefined1 extraout_q0_37 [16];
  undefined1 extraout_q0_38 [16];
  undefined1 extraout_q0_39 [16];
  undefined1 extraout_q0_40 [16];
  undefined1 extraout_q0_41 [16];
  undefined1 extraout_q0_42 [16];
  undefined1 extraout_q0_43 [16];
  undefined1 extraout_q0_44 [16];
  undefined1 extraout_q0_45 [16];
  undefined1 extraout_q0_46 [16];
  undefined1 extraout_q0_47 [16];
  undefined1 extraout_q0_48 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 in_stack_ffffffffffffffc8;
  
  uVar8 = param_2._8_8_;
  pmVar7 = param_2._0_8_;
  uVar2 = param_2._0_4_;
  pp_Var1 = &(this->data).offset_0x8;
  this->vftablePtr = (messages_byname<wchar_t>_vftable *)&locale::__imp::vftable;
  (this->data).offset_0x0 = -1;
  pvVar3 = (void *)param_1._8_8_;
                    /* try { // try from 004da4a4 to 004da4af has its CatchHandler @ 004daa78 */
  auVar13 = FUN_004d9950(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pp_Var1,0x1e,
                         param_1._8_8_,pmVar7,uVar8,param_3,param_4,param_5);
                    /* try { // try from 004da4b4 to 004da4c3 has its CatchHandler @ 004daa70 */
  auVar13 = FUN_002ca5f0(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (ulong *)&this[0xc].data.offset_0x8,"*",pvVar3,pmVar7,uVar8,param_3,param_4
                         ,param_5);
  uVar6 = extraout_x1;
  if (this != (messages_byname<wchar_t> *)param_1._0_8_) {
    pvVar3 = *(void **)(param_1._0_8_ + 0x18);
                    /* try { // try from 004da4d0 to 004da4d7 has its CatchHandler @ 004daa68 */
    auVar13 = FUN_004e6a34(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pp_Var1,
                           *(void **)(param_1._0_8_ + 0x10),pvVar3,pmVar7,uVar8,param_3,param_4,
                           param_5);
    uVar6 = extraout_x1_00;
  }
  p_Var10 = (this->data).offset_0x8;
  p_Var9 = (__locale_t)this[1].vftablePtr;
  if (p_Var9 != p_Var10) {
    uVar12 = 0;
    do {
      if (p_Var10->__locales[uVar12] != (__locale_data *)0x0) {
        auVar13 = __shared_count::__add_shared((__shared_count *)p_Var10->__locales[uVar12]);
        p_Var10 = (this->data).offset_0x8;
        p_Var9 = (__locale_t)this[1].vftablePtr;
        uVar6 = extraout_x1_01;
      }
      uVar12 = (ulong)((int)uVar12 + 1);
    } while (uVar12 < (ulong)((long)p_Var9 - (long)p_Var10 >> 3));
  }
  if ((uVar2 >> 3 & 1) != 0) {
                    /* try { // try from 004da50c to 004da513 has its CatchHandler @ 004daa80 */
    this_00 = (collate_byname<char> *)
              operator_new(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x18,uVar6,pvVar3,
                           pmVar7,uVar8,param_3,param_4,param_5);
                    /* try { // try from 004da514 to 004da523 has its CatchHandler @ 004daa58 */
    collate_byname<char>::collate_byname<char>
              (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_00,(byte *)param_1._8_8_,0
               ,pmVar7,uVar8,param_3,param_4,param_5);
                    /* try { // try from 004da524 to 004da547 has its CatchHandler @ 004daa80 */
    uVar12 = locale::id::__get((id *)PTR_id_00524730);
    FUN_004db35c(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                 (__shared_count *)this_00,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    this_01 = (collate_byname<wchar_t> *)
              operator_new(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x18,
                           extraout_x1_02,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
                    /* try { // try from 004da548 to 004da557 has its CatchHandler @ 004daa54 */
    collate_byname<wchar_t>::collate_byname<wchar_t>
              (extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_01,
               (byte *)param_1._8_8_,0,pmVar7,uVar8,param_3,param_4,param_5);
                    /* try { // try from 004da558 to 004da57f has its CatchHandler @ 004daa80 */
    pvVar3 = (void *)locale::id::__get((id *)PTR_id_00524740);
    FUN_004db35c(extraout_q0_03,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                 (__shared_count *)this_01,(ulong)pvVar3,pmVar7,uVar8,param_3,param_4,param_5);
    uVar6 = extraout_x1_03;
    auVar13 = extraout_q0_04;
  }
  if ((param_2 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
    this_02 = (ctype_byname<char> *)
              operator_new(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,uVar6,pvVar3,
                           pmVar7,uVar8,param_3,param_4,param_5);
                    /* try { // try from 004da580 to 004da58f has its CatchHandler @ 004daa50 */
    ctype_byname<char>::ctype_byname<char>
              (extraout_q0_05,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_02,
               (byte *)param_1._8_8_,0,pmVar7,uVar8,param_3,param_4,param_5);
                    /* try { // try from 004da590 to 004da5b3 has its CatchHandler @ 004daa80 */
    uVar12 = locale::id::__get((id *)PTR_id_00523140);
    FUN_004db35c(extraout_q0_06,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                 (__shared_count *)this_02,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    this_03 = (ctype_byname<wchar_t> *)
              operator_new(extraout_q0_07,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x18,
                           extraout_x1_04,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
                    /* try { // try from 004da5b4 to 004da5c3 has its CatchHandler @ 004daa4c */
    ctype_byname<wchar_t>::ctype_byname<wchar_t>
              (extraout_q0_08,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_03,
               (byte *)param_1._8_8_,0,pmVar7,uVar8,param_3,param_4,param_5);
                    /* try { // try from 004da5c4 to 004da623 has its CatchHandler @ 004daa80 */
    uVar12 = locale::id::__get((id *)PTR_id_00524690);
    FUN_004db35c(extraout_q0_09,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                 (__shared_count *)this_03,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    p_Var4 = (__shared_count *)
             operator_new(extraout_q0_10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,
                          extraout_x1_05,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    *(undefined **)p_Var4 = PTR_vtable_00524860 + 0x10;
    *(undefined8 *)(p_Var4 + 8) = 0xffffffffffffffff;
    uVar12 = locale::id::__get((id *)PTR_id_005246d0);
    FUN_004db35c(extraout_q0_11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,p_Var4,uVar12,
                 pmVar7,uVar8,param_3,param_4,param_5);
    this_04 = (codecvt<wchar_t,char,mbstate_t> *)
              operator_new(extraout_q0_12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x18,
                           extraout_x1_06,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    pcVar11 = *(char **)(param_1._8_8_ + 0x10);
    if ((*(byte *)param_1._8_8_ & 1) == 0) {
      pcVar11 = (char *)(param_1._8_8_ + 1);
    }
                    /* try { // try from 004da638 to 004da63f has its CatchHandler @ 004daa48 */
    codecvt<wchar_t,char,mbstate_t>::codecvt
              (extraout_q0_13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_04,pcVar11,0,pmVar7,
               uVar8,param_3,param_4,param_5);
    *(undefined **)this_04 = PTR_vtable_00524868 + 0x10;
                    /* try { // try from 004da650 to 004da767 has its CatchHandler @ 004daa80 */
    uVar12 = locale::id::__get((id *)PTR_id_00524758);
    FUN_004db35c(extraout_q0_14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                 (__shared_count *)this_04,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    p_Var4 = (__shared_count *)
             operator_new(extraout_q0_15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,
                          extraout_x1_07,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    *(undefined **)p_Var4 = PTR_vtable_00524870 + 0x10;
    *(undefined8 *)(p_Var4 + 8) = 0xffffffffffffffff;
    uVar12 = locale::id::__get((id *)PTR_id_00524768);
    FUN_004db35c(extraout_q0_16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,p_Var4,uVar12,
                 pmVar7,uVar8,param_3,param_4,param_5);
    p_Var4 = (__shared_count *)
             operator_new(extraout_q0_17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,
                          extraout_x1_08,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    *(undefined **)p_Var4 = PTR_vtable_00524878 + 0x10;
    *(undefined8 *)(p_Var4 + 8) = 0xffffffffffffffff;
    uVar12 = locale::id::__get((id *)PTR_id_00524140);
    FUN_004db35c(extraout_q0_18,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,p_Var4,uVar12,
                 pmVar7,uVar8,param_3,param_4,param_5);
    p_Var4 = (__shared_count *)
             operator_new(extraout_q0_19,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,
                          extraout_x1_09,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    *(undefined **)p_Var4 = PTR_vtable_00524880 + 0x10;
    *(undefined8 *)(p_Var4 + 8) = 0xffffffffffffffff;
    uVar12 = locale::id::__get((id *)PTR_id_00524780);
    FUN_004db35c(extraout_q0_20,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,p_Var4,uVar12,
                 pmVar7,uVar8,param_3,param_4,param_5);
    p_Var4 = (__shared_count *)
             operator_new(extraout_q0_21,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,
                          extraout_x1_10,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    *(undefined **)p_Var4 = PTR_vtable_00524888 + 0x10;
    *(undefined8 *)(p_Var4 + 8) = 0xffffffffffffffff;
    pvVar3 = (void *)locale::id::__get((id *)PTR_id_00524790);
    FUN_004db35c(extraout_q0_22,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,p_Var4,
                 (ulong)pvVar3,pmVar7,uVar8,param_3,param_4,param_5);
    uVar6 = extraout_x1_11;
    auVar13 = extraout_q0_23;
  }
  if ((uVar2 >> 4 & 1) != 0) {
    this_05 = (moneypunct_byname<char,false> *)
              operator_new(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x88,uVar6,pvVar3,
                           pmVar7,uVar8,param_3,param_4,param_5);
    auVar13._8_8_ = 0;
    auVar13._0_8_ = param_1._8_8_;
                    /* try { // try from 004da768 to 004da777 has its CatchHandler @ 004daa44 */
    moneypunct_byname<char,false>::moneypunct_byname<char,false>
              (this_05,auVar13,pmVar7,uVar8,param_3,param_4,param_5,unaff_x30,
               in_stack_ffffffffffffffc8,unaff_x24,unaff_x23,(long)unaff_x22,unaff_x21,unaff_x20,
               unaff_x19,param_6,param_7);
                    /* try { // try from 004da778 to 004da79b has its CatchHandler @ 004daa80 */
    uVar12 = locale::id::__get((id *)PTR_id_00524708);
    FUN_004db35c(extraout_q0_24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                 (__shared_count *)this_05,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    this_06 = (moneypunct_byname<char,true> *)
              operator_new(extraout_q0_25,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x88,
                           extraout_x1_12,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    auVar14._8_8_ = 0;
    auVar14._0_8_ = param_1._8_8_;
                    /* try { // try from 004da79c to 004da7ab has its CatchHandler @ 004daa40 */
    moneypunct_byname<char,true>::moneypunct_byname<char,true>
              (this_06,auVar14,pmVar7,uVar8,param_3,param_4,param_5,unaff_x30,
               in_stack_ffffffffffffffc8,(moneypunct_byname<char,true> *)unaff_x24,unaff_x23,
               (long)unaff_x22,unaff_x21,unaff_x20,unaff_x19,param_6,param_7);
                    /* try { // try from 004da7ac to 004da7cf has its CatchHandler @ 004daa80 */
    uVar12 = locale::id::__get((id *)PTR_id_00524700);
    FUN_004db35c(extraout_q0_26,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                 (__shared_count *)this_06,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    this_07 = (moneypunct_byname<wchar_t,false> *)
              operator_new(extraout_q0_27,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x88,
                           extraout_x1_13,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    auVar15._8_8_ = 0;
    auVar15._0_8_ = param_1._8_8_;
                    /* try { // try from 004da7d0 to 004da7df has its CatchHandler @ 004daa3c */
    moneypunct_byname<wchar_t,false>::moneypunct_byname<wchar_t,false>
              (this_07,auVar15,pmVar7,uVar8,param_3,param_4,param_5,unaff_x30,
               in_stack_ffffffffffffffc8,(moneypunct_byname<wchar_t,false> *)unaff_x24,unaff_x23,
               (long)unaff_x22,unaff_x21,unaff_x20,unaff_x19,param_6,param_7);
                    /* try { // try from 004da7e0 to 004da803 has its CatchHandler @ 004daa80 */
    uVar12 = locale::id::__get((id *)PTR_id_00524720);
    FUN_004db35c(extraout_q0_28,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                 (__shared_count *)this_07,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    this_08 = (moneypunct_byname<wchar_t,true> *)
              operator_new(extraout_q0_29,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x88,
                           extraout_x1_14,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    auVar16._8_8_ = 0;
    auVar16._0_8_ = param_1._8_8_;
                    /* try { // try from 004da804 to 004da813 has its CatchHandler @ 004daa34 */
    moneypunct_byname<wchar_t,true>::moneypunct_byname<wchar_t,true>
              (this_08,auVar16,pmVar7,uVar8,param_3,param_4,param_5,unaff_x30,
               in_stack_ffffffffffffffc8,(moneypunct_byname<wchar_t,true> *)unaff_x24,unaff_x23,
               (long)unaff_x22,unaff_x21,unaff_x20,unaff_x19,param_6,param_7);
                    /* try { // try from 004da814 to 004da83b has its CatchHandler @ 004daa80 */
    pvVar3 = (void *)locale::id::__get((id *)PTR_id_00524718);
    FUN_004db35c(extraout_q0_30,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                 (__shared_count *)this_08,(ulong)pvVar3,pmVar7,uVar8,param_3,param_4,param_5);
    uVar6 = extraout_x1_15;
    auVar13 = extraout_q0_31;
  }
  if ((uVar2 >> 1 & 1) != 0) {
    this_09 = (numpunct_byname<char> *)
              operator_new(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x30,uVar6,pvVar3,
                           pmVar7,uVar8,param_3,param_4,param_5);
                    /* try { // try from 004da83c to 004da84b has its CatchHandler @ 004daa38 */
    numpunct_byname<char>::numpunct_byname<char>
              (extraout_q0_32,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_09,
               (byte *)param_1._8_8_,0,pmVar7,uVar8,param_3,param_4,param_5);
                    /* try { // try from 004da84c to 004da86f has its CatchHandler @ 004daa80 */
    uVar12 = locale::id::__get((id *)PTR_id_005245e8);
    FUN_004db35c(extraout_q0_33,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                 (__shared_count *)this_09,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    this_10 = (numpunct_byname<wchar_t> *)
              operator_new(extraout_q0_34,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x30,
                           extraout_x1_16,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
                    /* try { // try from 004da870 to 004da87f has its CatchHandler @ 004daa30 */
    numpunct_byname<wchar_t>::numpunct_byname<wchar_t>
              (extraout_q0_35,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_10,
               (byte *)param_1._8_8_,0,pmVar7,uVar8,param_3,param_4,param_5);
                    /* try { // try from 004da880 to 004da8a7 has its CatchHandler @ 004daa80 */
    pvVar3 = (void *)locale::id::__get((id *)PTR_id_00524610);
    FUN_004db35c(extraout_q0_36,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                 (__shared_count *)this_10,(ulong)pvVar3,pmVar7,uVar8,param_3,param_4,param_5);
    uVar6 = extraout_x1_17;
    auVar13 = extraout_q0_37;
  }
  if ((uVar2 >> 2 & 1) != 0) {
    this_11 = (time_get_byname<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
               *)operator_new(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x440,uVar6,pvVar3,
                              pmVar7,uVar8,param_3,param_4,param_5);
    auVar17._8_8_ = 0;
    auVar17._0_8_ = param_1._8_8_;
    auVar21._8_8_ = uVar8;
    auVar21._0_8_ = pmVar7;
                    /* try { // try from 004da8a8 to 004da8b7 has its CatchHandler @ 004daa2c */
    time_get_byname<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
    time_get_byname<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
              (this_11,auVar17,auVar21,param_3,param_4,param_5,unaff_x30,in_stack_ffffffffffffffc8,
               unaff_x24,(undefined8 *)unaff_x23,unaff_x22,(long)unaff_x21,unaff_x20,unaff_x19,
               param_6,param_7,param_8);
                    /* try { // try from 004da8b8 to 004da8db has its CatchHandler @ 004daa80 */
    uVar12 = locale::id::__get((id *)PTR_id_00524820);
    FUN_004db35c(extraout_q0_38,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                 (__shared_count *)this_11,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    this_12 = (time_get_byname<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
               *)operator_new(extraout_q0_39,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x440,
                              extraout_x1_18,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    auVar18._8_8_ = 0;
    auVar18._0_8_ = param_1._8_8_;
    auVar22._8_8_ = uVar8;
    auVar22._0_8_ = pmVar7;
                    /* try { // try from 004da8dc to 004da8eb has its CatchHandler @ 004daa28 */
    time_get_byname<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
    ::
    time_get_byname<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
              (this_12,auVar18,auVar22,param_3,param_4,param_5,unaff_x30,in_stack_ffffffffffffffc8,
               unaff_x24,(undefined8 *)unaff_x23,unaff_x22,(long)unaff_x21,unaff_x20,unaff_x19,
               param_6,param_7,param_8);
                    /* try { // try from 004da8ec to 004da90f has its CatchHandler @ 004daa80 */
    uVar12 = locale::id::__get((id *)PTR_id_00524830);
    FUN_004db35c(extraout_q0_40,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                 (__shared_count *)this_12,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    pfVar5 = (facet *)operator_new(extraout_q0_41,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x18,
                                   extraout_x1_19,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    auVar19._8_8_ = 0;
    auVar19._0_8_ = param_1._8_8_;
                    /* try { // try from 004da910 to 004da91f has its CatchHandler @ 004daa24 */
    locale::facet::facet
              (pfVar5,auVar19,pmVar7,uVar8,param_3,param_4,param_5,unaff_x30,
               in_stack_ffffffffffffffc8,(undefined8 *)unaff_x24,unaff_x23,(long)unaff_x22,unaff_x21
               ,unaff_x20,unaff_x19,param_6,param_7);
    pfVar5->vftablePtr = (facet_vftable *)(PTR_vtable_00524890 + 0x10);
                    /* try { // try from 004da930 to 004da953 has its CatchHandler @ 004daa80 */
    uVar12 = locale::id::__get((id *)PTR_id_00524130);
    FUN_004db35c(extraout_q0_42,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                 (__shared_count *)pfVar5,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    pfVar5 = (facet *)operator_new(extraout_q0_43,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x18,
                                   extraout_x1_20,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    auVar20._8_8_ = 0;
    auVar20._0_8_ = param_1._8_8_;
                    /* try { // try from 004da954 to 004da963 has its CatchHandler @ 004daa20 */
    locale::facet::facet
              (pfVar5,auVar20,pmVar7,uVar8,param_3,param_4,param_5,unaff_x30,
               in_stack_ffffffffffffffc8,(undefined8 *)unaff_x24,unaff_x23,(long)unaff_x22,unaff_x21
               ,unaff_x20,unaff_x19,param_6,param_7);
    pfVar5->vftablePtr = (facet_vftable *)(PTR_vtable_00524898 + 0x10);
                    /* try { // try from 004da974 to 004daa0b has its CatchHandler @ 004daa80 */
    pvVar3 = (void *)locale::id::__get((id *)PTR_id_00524838);
    FUN_004db35c(extraout_q0_44,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                 (__shared_count *)pfVar5,(ulong)pvVar3,pmVar7,uVar8,param_3,param_4,param_5);
    uVar6 = extraout_x1_21;
    auVar13 = extraout_q0_45;
  }
  if ((uVar2 >> 5 & 1) != 0) {
    p_Var4 = (__shared_count *)
             operator_new(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,uVar6,pvVar3,pmVar7
                          ,uVar8,param_3,param_4,param_5);
    *(undefined **)p_Var4 = PTR_vtable_005248a0 + 0x10;
    *(undefined8 *)(p_Var4 + 8) = 0xffffffffffffffff;
    uVar12 = locale::id::__get((id *)PTR_id_00524848);
    FUN_004db35c(extraout_q0_46,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,p_Var4,uVar12,
                 pmVar7,uVar8,param_3,param_4,param_5);
    p_Var4 = (__shared_count *)
             operator_new(extraout_q0_47,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,
                          extraout_x1_22,uVar12,pmVar7,uVar8,param_3,param_4,param_5);
    *(undefined **)p_Var4 = PTR_vtable_005248a8 + 0x10;
    *(undefined8 *)(p_Var4 + 8) = 0xffffffffffffffff;
    uVar12 = locale::id::__get((id *)PTR_id_00524858);
    FUN_004db35c(extraout_q0_48,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,p_Var4,uVar12,
                 pmVar7,uVar8,param_3,param_4,param_5);
  }
  return;
}


// ==== 004d5154  std::__ndk1::money_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::__do_get  size=2796

/* std::__ndk1::money_get<char, std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> > >::__do_get(std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >&, std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, bool, std::__ndk1::locale const&, unsigned int, unsigned int&,
   bool&, std::__ndk1::ctype<char> const&, std::__ndk1::unique_ptr<char, void (*)(void*)>&, char*&,
   char*) */

undefined4
std::__ndk1::money_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__do_get(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long *param_9,
        long param_10,uint param_11,locale *param_12,uint param_13,uint *param_14,
        undefined1 *param_15,long param_16,long *param_17,long *param_18,byte *param_19)

{
  byte *pbVar1;
  void *pvVar2;
  char *pcVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar4;
  char *pcVar5;
  bool bVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar7;
  char cVar8;
  undefined1 uVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  char *pcVar14;
  byte *pbVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong *puVar18;
  byte *pbVar19;
  uint *puVar20;
  undefined1 *puVar21;
  ulong uVar22;
  ulong uVar23;
  byte *pbVar24;
  char *pcVar25;
  byte *pbVar26;
  byte *pbVar27;
  ulong uVar28;
  undefined4 uVar29;
  ulong uVar30;
  ulong *puVar31;
  ulong *puVar32;
  byte *pbVar33;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined1 auVar34 [16];
  int local_2a8;
  int local_2a4;
  ulong local_2a0;
  ulong local_298;
  void *local_290;
  ulong local_288;
  ulong local_280;
  char *local_278;
  ulong local_270;
  ulong local_268;
  char *local_260;
  ulong local_258;
  ulong local_250;
  byte *local_248;
  ulong local_240;
  ulong local_238;
  void *local_230;
  byte local_228 [4];
  char local_224 [4];
  byte local_220 [8];
  uint *local_218;
  uint *local_210;
  uint *local_208;
  code *local_200;
  uint local_1f8 [100];
  long local_68;
  
  local_210 = local_1f8;
  local_218 = (uint *)&local_68;
  local_200 = __do_nothing;
  local_240 = 0;
  local_238 = 0;
  local_230 = (void *)0x0;
  local_258 = 0;
  local_250 = 0;
  local_248 = (byte *)0x0;
  local_270 = 0;
  local_268 = 0;
  local_260 = (char *)0x0;
  local_288 = 0;
  local_280 = 0;
  local_278 = (char *)0x0;
  local_2a0 = 0;
  local_298 = 0;
  local_290 = (void *)0x0;
                    /* try { // try from 004d51d0 to 004d5207 has its CatchHandler @ 004d5c44 */
  pcVar14 = local_224;
  pbVar15 = local_228;
  puVar16 = &local_240;
  puVar17 = &local_258;
  puVar18 = &local_270;
  local_208 = local_210;
  local_68 = param_10;
  __money_get<char>::__gather_info
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)param_11,
             param_12,(undefined4 *)local_220,pcVar14,pbVar15,(byte *)puVar16,(byte *)puVar17,
             (byte *)puVar18,(byte *)&local_288,&local_2a4);
  uVar30 = 0;
  pbVar33 = (byte *)((ulong)&local_258 | 1);
  pcVar25 = (char *)((ulong)&local_288 | 1);
  *param_18 = *param_17;
  puVar31 = (ulong *)0x0;
  do {
                    /* try { // try from 004d5254 to 004d525f has its CatchHandler @ 004d5c58 */
    bVar6 = FUN_004c9178(param_9,&local_68);
    if (bVar6) break;
    puVar32 = puVar31;
    switch(local_220[uVar30]) {
    case 0:
      if (uVar30 != 3) goto LAB_004d5588;
      goto LAB_004d5ab4;
    case 1:
      if (uVar30 == 3) goto LAB_004d5ab4;
      plVar13 = (long *)*param_9;
      if ((byte *)plVar13[3] == (byte *)plVar13[4]) {
                    /* try { // try from 004d5538 to 004d553b has its CatchHandler @ 004d5c58 */
        uVar12 = (**(code **)(*plVar13 + 0x48))();
        auVar34 = extraout_q0_02;
      }
      else {
        uVar12 = (uint)*(byte *)plVar13[3];
        auVar34 = extraout_q0;
      }
      if (((uVar12 >> 7 & 1) != 0) ||
         ((*(ulong *)(*(long *)(param_16 + 0x10) + (ulong)(uVar12 & 0xff) * 8) & 1) == 0))
      goto LAB_004d5b9c;
      plVar13 = (long *)*param_9;
      pbVar4 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               plVar13[3];
      if (pbVar4 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)plVar13[4]) {
                    /* try { // try from 004d5578 to 004d5587 has its CatchHandler @ 004d5c48 */
        bVar7 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                (**(code **)(*plVar13 + 0x50))();
        auVar34 = extraout_q0_03;
      }
      else {
        plVar13[3] = (long)(pbVar4 + 1);
        bVar7 = *pbVar4;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                (auVar34,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_2a0,bVar7);
LAB_004d5588:
                    /* try { // try from 004d5588 to 004d55bb has its CatchHandler @ 004d5c70 */
      while (bVar6 = FUN_004c9178(param_9,&local_68), !bVar6) {
        plVar13 = (long *)*param_9;
        if ((byte *)plVar13[3] == (byte *)plVar13[4]) {
          uVar12 = (**(code **)(*plVar13 + 0x48))();
          auVar34 = extraout_q0_05;
        }
        else {
          uVar12 = (uint)*(byte *)plVar13[3];
          auVar34 = extraout_q0_04;
        }
        if (((uVar12 >> 7 & 1) != 0) ||
           ((*(ulong *)(*(long *)(param_16 + 0x10) + (ulong)(uVar12 & 0xff) * 8) & 1) == 0)) break;
        plVar13 = (long *)*param_9;
        pbVar4 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 plVar13[3];
        if (pbVar4 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)plVar13[4]) {
                    /* try { // try from 004d55f8 to 004d5607 has its CatchHandler @ 004d5c68 */
          bVar7 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                  (**(code **)(*plVar13 + 0x50))();
          auVar34 = extraout_q0_06;
        }
        else {
          plVar13[3] = (long)(pbVar4 + 1);
          bVar7 = *pbVar4;
        }
        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                  (auVar34,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_2a0,bVar7);
      }
      break;
    case 2:
      if ((puVar31 == (ulong *)0x0) && (1 < uVar30)) {
        if ((param_13 >> 9 & 1 | (uint)(uVar30 == 2 && local_220[3] != '\0')) != 1) {
          puVar32 = (ulong *)0x0;
          break;
        }
        bVar6 = (local_258 & 1) == 0;
        pbVar24 = pbVar33;
        if (!bVar6) {
          pbVar24 = local_248;
        }
LAB_004d54d8:
        pbVar19 = pbVar24;
        if (local_220[(int)uVar30 - 1] < 2) {
          uVar22 = (local_258 & 0xff) >> 1;
          if (!bVar6) {
            uVar22 = local_250;
          }
          pbVar27 = pbVar24;
          if (uVar22 != 0) {
            pbVar1 = pbVar24 + uVar22;
            pbVar26 = pbVar24;
            do {
              pbVar27 = pbVar26;
              if (((char)*pbVar26 < '\0') ||
                 ((*(ulong *)(*(long *)(param_16 + 0x10) + (ulong)*pbVar26 * 8) & 1) == 0)) break;
              pbVar26 = pbVar26 + 1;
              uVar22 = uVar22 - 1;
              pbVar27 = pbVar1;
            } while (uVar22 != 0);
          }
          uVar23 = (long)pbVar27 - (long)pbVar24;
          uVar22 = local_2a0 >> 1 & 0x7f;
          if ((local_2a0 & 1) != 0) {
            uVar22 = local_298;
          }
          if (uVar23 <= uVar22) {
            pvVar2 = (void *)((ulong)&local_2a0 | 1);
            if ((local_2a0 & 1) != 0) {
              pvVar2 = local_290;
            }
            if (pbVar27 != pbVar24) {
              uVar28 = 0;
              do {
                pbVar19 = pbVar24;
                if (*(byte *)((long)pvVar2 + uVar28 + (uVar22 - uVar23)) != pbVar24[uVar28]) break;
                uVar28 = uVar28 + 1;
                pbVar19 = pbVar27;
              } while (uVar23 != uVar28);
            }
          }
        }
      }
      else {
        bVar6 = (local_258 & 1) == 0;
        pbVar19 = pbVar33;
        if (!bVar6) {
          pbVar19 = local_248;
        }
        pbVar24 = pbVar19;
        if (uVar30 != 0) goto LAB_004d54d8;
      }
      uVar22 = (local_258 & 0xff) >> 1;
      pbVar24 = pbVar33;
      if ((local_258 & 1) != 0) {
        uVar22 = local_250;
        pbVar24 = local_248;
      }
                    /* try { // try from 004d57fc to 004d582f has its CatchHandler @ 004d5c5c */
      while ((pbVar19 != pbVar24 + uVar22 && (bVar6 = FUN_004c9178(param_9,&local_68), !bVar6))) {
        plVar13 = (long *)*param_9;
        if ((byte *)plVar13[3] == (byte *)plVar13[4]) {
          bVar10 = (**(code **)(*plVar13 + 0x48))();
        }
        else {
          bVar10 = *(byte *)plVar13[3];
        }
        if (*pbVar19 != bVar10) break;
        plVar13 = (long *)*param_9;
        if (plVar13[3] == plVar13[4]) {
                    /* try { // try from 004d5860 to 004d5863 has its CatchHandler @ 004d5c50 */
          (**(code **)(*plVar13 + 0x50))();
        }
        else {
          plVar13[3] = plVar13[3] + 1;
        }
        pbVar19 = pbVar19 + 1;
        uVar22 = local_258 >> 1 & 0x7f;
        pbVar24 = pbVar33;
        if ((local_258 & 1) != 0) {
          uVar22 = local_250;
          pbVar24 = local_248;
        }
      }
      if ((param_13 >> 9 & 1) != 0) {
        uVar22 = local_258 >> 1 & 0x7f;
        pbVar24 = pbVar33;
        if ((local_258 & 1) != 0) {
          uVar22 = local_250;
          pbVar24 = local_248;
        }
        if (pbVar19 != pbVar24 + uVar22) goto LAB_004d5b9c;
      }
      break;
    case 3:
      uVar23 = local_270 & 0xff;
      bVar10 = (byte)local_270 & 1;
      uVar22 = (ulong)((byte)local_270 >> 1);
      if ((local_270 & 1) != 0) {
        uVar22 = local_268;
      }
      uVar28 = (ulong)((byte)local_288 >> 1);
      if ((local_288 & 1) != 0) {
        uVar28 = local_280;
      }
      if (uVar22 + uVar28 != 0) {
        if (uVar22 == 0) {
          plVar13 = (long *)*param_9;
          if ((char *)plVar13[3] == (char *)plVar13[4]) {
            cVar8 = (**(code **)(*plVar13 + 0x48))();
          }
          else {
            cVar8 = *(char *)plVar13[3];
          }
          pcVar3 = pcVar25;
          if (((byte)local_288 & 1) != 0) {
            pcVar3 = local_278;
          }
          if (*pcVar3 == cVar8) {
            plVar13 = (long *)*param_9;
            if (plVar13[3] == plVar13[4]) {
              (**(code **)(*plVar13 + 0x50))();
              bVar10 = (byte)local_288;
            }
            else {
              plVar13[3] = plVar13[3] + 1;
              bVar10 = (byte)local_288;
            }
            uVar22 = (ulong)(bVar10 >> 1);
            if ((bVar10 & 1) != 0) {
              uVar22 = local_280;
            }
LAB_004d5a60:
            puVar32 = &local_288;
            if (uVar22 < 2) {
              puVar32 = puVar31;
            }
LAB_004d5a68:
            *param_15 = 1;
          }
        }
        else {
          plVar13 = (long *)*param_9;
          pcVar3 = (char *)plVar13[3];
          if (uVar28 == 0) {
            if (pcVar3 == (char *)plVar13[4]) {
              cVar8 = (**(code **)(*plVar13 + 0x48))();
              uVar23 = local_270 & 0xff;
              bVar10 = (byte)local_270 & 1;
            }
            else {
              cVar8 = *pcVar3;
            }
            pcVar3 = (char *)((ulong)&local_270 | 1);
            if (bVar10 != 0) {
              pcVar3 = local_260;
            }
            if (*pcVar3 != cVar8) goto LAB_004d5a68;
            plVar13 = (long *)*param_9;
            if (plVar13[3] == plVar13[4]) {
              (**(code **)(*plVar13 + 0x50))();
              goto LAB_004d5a84;
            }
            plVar13[3] = plVar13[3] + 1;
          }
          else {
            if (pcVar3 == (char *)plVar13[4]) {
                    /* try { // try from 004d58c8 to 004d5a83 has its CatchHandler @ 004d5c58 */
              cVar8 = (**(code **)(*plVar13 + 0x48))();
              uVar23 = local_270 & 0xff;
              bVar10 = (byte)local_270 & 1;
            }
            else {
              cVar8 = *pcVar3;
            }
            pcVar3 = (char *)((ulong)&local_270 | 1);
            if (bVar10 != 0) {
              pcVar3 = local_260;
            }
            plVar13 = (long *)*param_9;
            pcVar5 = (char *)plVar13[3];
            if (*pcVar3 != cVar8) {
              if (pcVar5 == (char *)plVar13[4]) {
                cVar8 = (**(code **)(*plVar13 + 0x48))(plVar13);
              }
              else {
                cVar8 = *pcVar5;
              }
              pcVar3 = pcVar25;
              if ((local_288 & 1) != 0) {
                pcVar3 = local_278;
              }
              if (*pcVar3 == cVar8) {
                plVar13 = (long *)*param_9;
                if (plVar13[3] == plVar13[4]) {
                  (**(code **)(*plVar13 + 0x50))();
                }
                else {
                  plVar13[3] = plVar13[3] + 1;
                }
                uVar22 = (ulong)((byte)local_288 >> 1);
                if (((byte)local_288 & 1) != 0) {
                  uVar22 = local_280;
                }
                goto LAB_004d5a60;
              }
              goto LAB_004d5b9c;
            }
            if (pcVar5 == (char *)plVar13[4]) {
              (**(code **)(*plVar13 + 0x50))(plVar13);
LAB_004d5a84:
              uVar23 = local_270 & 0xff;
              bVar10 = (byte)local_270 & 1;
            }
            else {
              plVar13[3] = (long)(pcVar5 + 1);
            }
          }
          uVar22 = uVar23 >> 1;
          if (bVar10 != 0) {
            uVar22 = local_268;
          }
          puVar32 = &local_270;
          if (uVar22 < 2) {
            puVar32 = puVar31;
          }
        }
      }
      break;
    case 4:
      uVar12 = 0;
                    /* try { // try from 004d5340 to 004d534b has its CatchHandler @ 004d5c6c */
      while (bVar6 = FUN_004c9178(param_9,&local_68), auVar34 = extraout_q0_00, !bVar6) {
        plVar13 = (long *)*param_9;
        if ((byte *)plVar13[3] == (byte *)plVar13[4]) {
                    /* try { // try from 004d5374 to 004d540b has its CatchHandler @ 004d5c64 */
          uVar11 = (**(code **)(*plVar13 + 0x48))();
          bVar10 = (byte)uVar11;
          auVar34 = extraout_q0_01;
          if ((uVar11 >> 7 & 1) == 0) goto LAB_004d5380;
LAB_004d5390:
          uVar22 = local_240 >> 1 & 0x7f;
          if ((local_240 & 1) != 0) {
            uVar22 = local_238;
          }
          if (((uVar22 == 0) || (uVar12 == 0)) || (local_228[0] != bVar10)) break;
          if (local_210 == local_218) {
            FUN_004d6178(auVar34,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (long *)&local_208,(long *)&local_210,(long *)&local_218,pcVar14,pbVar15,
                         puVar16,puVar17,puVar18);
          }
          *local_210 = uVar12;
          uVar12 = 0;
          local_210 = local_210 + 1;
        }
        else {
          bVar10 = *(byte *)plVar13[3];
          uVar11 = (uint)bVar10;
          if ((char)bVar10 < '\0') goto LAB_004d5390;
LAB_004d5380:
          bVar10 = (byte)uVar11;
          if (((uint)*(undefined8 *)(*(long *)(param_16 + 0x10) + (ulong)(uVar11 & 0xff) * 8) >> 6 &
              1) == 0) goto LAB_004d5390;
          pbVar19 = (byte *)*param_18;
          if (pbVar19 == param_19) {
            FUN_004d60c8(auVar34,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_17,
                         param_18,(long *)&param_19,pcVar14,pbVar15,puVar16,puVar17,puVar18);
            pbVar19 = (byte *)*param_18;
          }
          uVar12 = uVar12 + 1;
          *param_18 = (long)(pbVar19 + 1);
          *pbVar19 = bVar10;
        }
        plVar13 = (long *)*param_9;
        if (plVar13[3] == plVar13[4]) {
                    /* try { // try from 004d5444 to 004d5447 has its CatchHandler @ 004d5c6c */
          (**(code **)(*plVar13 + 0x50))();
        }
        else {
          plVar13[3] = plVar13[3] + 1;
        }
      }
      if ((local_208 != local_210) && (uVar12 != 0)) {
        puVar20 = local_210;
        if (local_210 == local_218) {
                    /* try { // try from 004d546c to 004d54a3 has its CatchHandler @ 004d5c4c */
          FUN_004d6178(auVar34,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (long *)&local_208,(long *)&local_210,(long *)&local_218,pcVar14,pbVar15,
                       puVar16,puVar17,puVar18);
          puVar20 = local_210;
        }
        local_210 = puVar20 + 1;
        *puVar20 = uVar12;
      }
      if (0 < local_2a4) {
        bVar6 = FUN_004c9178(param_9,&local_68);
        if (bVar6) goto LAB_004d5b9c;
        plVar13 = (long *)*param_9;
        if ((char *)plVar13[3] == (char *)plVar13[4]) {
                    /* try { // try from 004d561c to 004d5653 has its CatchHandler @ 004d5c4c */
          cVar8 = (**(code **)(*plVar13 + 0x48))();
        }
        else {
          cVar8 = *(char *)plVar13[3];
        }
        if (local_224[0] != cVar8) goto LAB_004d5b9c;
        plVar13 = (long *)*param_9;
        if (plVar13[3] == plVar13[4]) {
          (**(code **)(*plVar13 + 0x50))();
        }
        else {
          plVar13[3] = plVar13[3] + 1;
        }
        while (0 < local_2a4) {
                    /* try { // try from 004d5660 to 004d572f has its CatchHandler @ 004d5c60 */
          bVar6 = FUN_004c9178(param_9,&local_68);
          if (bVar6) goto LAB_004d5b9c;
          plVar13 = (long *)*param_9;
          if ((byte *)plVar13[3] == (byte *)plVar13[4]) {
            uVar12 = (**(code **)(*plVar13 + 0x48))();
            auVar34 = extraout_q0_08;
          }
          else {
            uVar12 = (uint)*(byte *)plVar13[3];
            auVar34 = extraout_q0_07;
          }
          if (((uVar12 >> 7 & 1) != 0) ||
             (((uint)*(undefined8 *)(*(long *)(param_16 + 0x10) + (ulong)(uVar12 & 0xff) * 8) >> 6 &
              1) == 0)) goto LAB_004d5b9c;
          if ((byte *)*param_18 == param_19) {
            FUN_004d60c8(auVar34,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_17,
                         param_18,(long *)&param_19,pcVar14,pbVar15,puVar16,puVar17,puVar18);
          }
          plVar13 = (long *)*param_9;
          if ((undefined1 *)plVar13[3] == (undefined1 *)plVar13[4]) {
            uVar9 = (**(code **)(*plVar13 + 0x48))();
          }
          else {
            uVar9 = *(undefined1 *)plVar13[3];
          }
          puVar21 = (undefined1 *)*param_18;
          *param_18 = (long)(puVar21 + 1);
          *puVar21 = uVar9;
          plVar13 = (long *)*param_9;
          local_2a4 = local_2a4 + -1;
          if (plVar13[3] == plVar13[4]) {
            (**(code **)(*plVar13 + 0x50))();
          }
          else {
            plVar13[3] = plVar13[3] + 1;
          }
        }
      }
      if (*param_18 == *param_17) goto LAB_004d5b9c;
    }
    uVar30 = uVar30 + 1;
    puVar31 = puVar32;
  } while (uVar30 != 4);
LAB_004d5ab4:
  if (puVar31 != (ulong *)0x0) {
    uVar30 = (ulong)(byte)((byte)*puVar31 >> 1);
    if (((byte)*puVar31 & 1) != 0) {
      uVar30 = puVar31[1];
    }
    if (1 < uVar30) {
      uVar30 = 1;
      do {
                    /* try { // try from 004d5adc to 004d5b53 has its CatchHandler @ 004d5c54 */
        bVar6 = FUN_004c9178(param_9,&local_68);
        if (bVar6) goto LAB_004d5b9c;
        plVar13 = (long *)*param_9;
        if ((byte *)plVar13[3] == (byte *)plVar13[4]) {
          bVar10 = (**(code **)(*plVar13 + 0x48))();
        }
        else {
          bVar10 = *(byte *)plVar13[3];
        }
        pbVar15 = (byte *)((long)puVar31 + 1);
        if ((*puVar31 & 1) != 0) {
          pbVar15 = (byte *)puVar31[2];
        }
        if (pbVar15[uVar30] != bVar10) goto LAB_004d5b9c;
        plVar13 = (long *)*param_9;
        if (plVar13[3] == plVar13[4]) {
          (**(code **)(*plVar13 + 0x50))();
        }
        else {
          plVar13[3] = plVar13[3] + 1;
        }
        uVar22 = uVar30 + 1;
        uVar30 = uVar22 & 0xffffffff;
        uVar23 = (ulong)(byte)((byte)*puVar31 >> 1);
        if (((byte)*puVar31 & 1) != 0) {
          uVar23 = puVar31[1];
        }
      } while ((uVar22 & 0xffffffff) < uVar23);
    }
  }
  if (local_208 != local_210) {
    local_2a8 = 0;
    __check_grouping((byte *)&local_240,local_208,local_210,&local_2a8);
    if (local_2a8 != 0) {
LAB_004d5b9c:
      uVar29 = 0;
      *param_14 = *param_14 | 4;
      goto LAB_004d5bb8;
    }
  }
  uVar29 = 1;
LAB_004d5bb8:
  if ((local_2a0 & 1) != 0) {
    operator_delete(local_290);
  }
  if ((local_288 & 1) != 0) {
    operator_delete(local_278);
  }
  if ((local_270 & 1) != 0) {
    operator_delete(local_260);
  }
  if ((local_258 & 1) != 0) {
    operator_delete(local_248);
  }
  if ((local_240 & 1) != 0) {
    operator_delete(local_230);
  }
  puVar20 = local_208;
  local_208 = (uint *)0x0;
  if (puVar20 != (uint *)0x0) {
                    /* try { // try from 004d5c18 to 004d5c1b has its CatchHandler @ 004d5c40 */
    (*local_200)();
  }
  return uVar29;
}


// ==== 004d4ec0  std::__ndk1::money_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::do_get  size=560

/* std::__ndk1::money_get<char, std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> > >::do_get(std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, bool, std::__ndk1::ios_base&, unsigned int&, long double&)
   const */

long __thiscall
std::__ndk1::money_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_get(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9
      ,long param_10,long param_11,undefined8 param_12,long param_13,uint *param_14,
      undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  char *pcVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 *puVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  undefined8 uVar12;
  char *pcVar13;
  long *plVar14;
  char *pcVar15;
  char *pcVar16;
  long lVar17;
  char *__ptr;
  char *pcVar18;
  undefined1 auVar19 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  char local_16c [4];
  locale alStack_168 [8];
  char *local_160;
  char *local_158;
  code *local_150;
  long local_148;
  long local_140;
  char acStack_138 [100];
  char local_d4 [10];
  char acStack_ca [2];
  undefined7 local_c8;
  char cStack_c1;
  undefined1 auStack_c0 [4];
  char local_bc [100];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar3 = (uint)param_12;
  local_158 = local_bc;
  local_150 = __do_nothing;
                    /* try { // try from 004d4f0c to 004d4f17 has its CatchHandler @ 004d5114 */
  lVar17 = param_11;
  lVar9 = param_13;
  puVar11 = param_14;
  uVar12 = param_15;
  local_148 = param_11;
  local_140 = param_10;
  auVar19 = ios_base::getloc(alStack_168,param_13);
                    /* try { // try from 004d4f18 to 004d4f27 has its CatchHandler @ 004d5110 */
  plVar5 = (long *)locale::use_facet(auVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                     ,alStack_168,(id *)PTR_id_00523140,lVar17,param_12,lVar9,
                                     puVar11,uVar12,param_16);
  uVar10 = (ulong)*(uint *)(param_13 + 8);
  local_16c[0] = '\0';
                    /* try { // try from 004d4f38 to 004d4f67 has its CatchHandler @ 004d5124 */
  pcVar13 = local_16c;
  puVar11 = param_14;
  plVar14 = plVar5;
  uVar3 = __do_get(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_140,
                   param_11,uVar3 & 1,alStack_168,*(uint *)(param_13 + 8),param_14,pcVar13,
                   (long)plVar5,(long *)&local_158,(long *)&local_160,(byte *)&local_58);
  if ((uVar3 & 1) != 0) {
    local_c8 = (undefined7)s_0123456789_002287f2._0_8_;
    _cStack_c1 = CONCAT31(0x3938,SUB81(s_0123456789_002287f2._0_8_,7));
    puVar7 = auStack_c0 + 2;
                    /* try { // try from 004d4f9c to 004d4fab has its CatchHandler @ 004d5108 */
    pcVar8 = local_d4;
    (**(code **)(*plVar5 + 0x40))(plVar5,&local_c8);
    pcVar18 = local_158;
    pcVar16 = local_160;
    if ((long)local_160 - (long)local_158 < 99) {
      __ptr = (char *)0x0;
      pcVar6 = acStack_138;
    }
    else {
      pcVar6 = (char *)malloc(((long)local_160 - (long)local_158) + 2);
      __ptr = pcVar6;
      if (pcVar6 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004d4fd0 to 004d4fd3 has its CatchHandler @ 004d50f0 */
        __throw_bad_alloc(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                          extraout_x1,puVar7,pcVar8,uVar10,puVar11,pcVar13,plVar14);
      }
    }
    pcVar15 = pcVar6;
    if (local_16c[0] != '\0') {
      pcVar15 = pcVar6 + 1;
      *pcVar6 = '-';
    }
    if (pcVar18 < pcVar16) {
      pcVar16 = pcVar15;
      do {
        lVar17 = 0;
        do {
          if (local_d4[lVar17] == *pcVar18) {
            pcVar6 = local_d4 + lVar17;
            break;
          }
          lVar17 = lVar17 + 1;
          pcVar6 = acStack_ca;
        } while (lVar17 != 10);
        pcVar18 = pcVar18 + 1;
        pcVar15 = pcVar16 + 1;
        *pcVar16 = pcVar6[(long)&local_c8 - (long)local_d4];
        pcVar16 = pcVar15;
      } while (pcVar18 < local_160);
    }
    *pcVar15 = '\0';
    iVar4 = sscanf(acStack_138,"%Lf");
    if (iVar4 != 1) {
                    /* try { // try from 004d50e0 to 004d50eb has its CatchHandler @ 004d50f4 */
      __throw_runtime_error
                (extraout_q0_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 "money_get error",extraout_x1_00,param_15,pcVar8,uVar10,puVar11,pcVar13,plVar14);
      goto LAB_004d50ec;
    }
    if (__ptr != (char *)0x0) {
      free(__ptr);
    }
  }
                    /* try { // try from 004d5074 to 004d507f has its CatchHandler @ 004d5124 */
  bVar2 = FUN_004c9178(&local_140,&local_148);
  lVar17 = local_140;
  if (bVar2) {
    *param_14 = *param_14 | 2;
  }
  locale::~locale(alStack_168);
  pcVar13 = local_158;
  local_158 = (char *)0x0;
  if (pcVar13 != (char *)0x0) {
                    /* try { // try from 004d50ac to 004d50af has its CatchHandler @ 004d510c */
    (*local_150)();
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return lVar17;
  }
LAB_004d50ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004d5d30  std::__ndk1::money_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::do_get  size=440

/* std::__ndk1::money_get<char, std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> > >::do_get(std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, bool, std::__ndk1::ios_base&, unsigned int&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&)
   const */

long __thiscall
std::__ndk1::money_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_get(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9
      ,long param_10,long param_11,undefined8 param_12,long param_13,uint *param_14,
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_15,
      undefined8 param_16)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  long lVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  bool bVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  locale *plVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar12;
  char *pcVar13;
  long *plVar14;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar15;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar16;
  undefined1 auVar17 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  char local_f4 [4];
  locale alStack_f0 [8];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_e8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_e0;
  code *local_d8;
  long local_d0;
  long local_c8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_bc [100];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar5 = (uint)param_12;
  local_e0 = local_bc;
  local_d8 = __do_nothing;
                    /* try { // try from 004d5d7c to 004d5d87 has its CatchHandler @ 004d5ef8 */
  lVar7 = param_11;
  lVar9 = param_13;
  puVar11 = param_14;
  pbVar12 = param_15;
  local_d0 = param_11;
  local_c8 = param_10;
  auVar17 = ios_base::getloc(alStack_f0,param_13);
                    /* try { // try from 004d5d88 to 004d5d97 has its CatchHandler @ 004d5ef4 */
  plVar6 = (long *)locale::use_facet(auVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                     ,alStack_f0,(id *)PTR_id_00523140,lVar7,param_12,lVar9,puVar11,
                                     pbVar12,param_16);
  uVar10 = (ulong)*(uint *)(param_13 + 8);
  local_f4[0] = '\0';
                    /* try { // try from 004d5da8 to 004d5e1f has its CatchHandler @ 004d5f08 */
  plVar8 = alStack_f0;
  pcVar13 = local_f4;
  puVar11 = param_14;
  plVar14 = plVar6;
  uVar5 = __do_get(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_c8,
                   param_11,uVar5 & 1,plVar8,*(uint *)(param_13 + 8),param_14,pcVar13,(long)plVar6,
                   (long *)&local_e0,(long *)&local_e8,(byte *)&local_58);
  if ((uVar5 & 1) != 0) {
    if (((byte)*param_15 & 1) == 0) {
      *(undefined2 *)param_15 = 0;
    }
    else {
      **(undefined1 **)(param_15 + 0x10) = 0;
      *(undefined8 *)(param_15 + 8) = 0;
    }
    if (local_f4[0] != '\0') {
      bVar3 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
              (**(code **)(*plVar6 + 0x38))(plVar6,0x2d);
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_15,
                 bVar3);
    }
                    /* try { // try from 004d5e28 to 004d5e33 has its CatchHandler @ 004d5eec */
    bVar3 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
            (**(code **)(*plVar6 + 0x38))(plVar6,0x30);
    pbVar12 = local_e0;
    if (local_e0 < local_e8 + -1) {
      pbVar16 = local_e8 + ~(ulong)local_e0;
      pbVar1 = local_e0 + (long)pbVar16;
      pbVar15 = local_e0;
      do {
        pbVar12 = pbVar15;
        if (*pbVar15 != bVar3) break;
        pbVar15 = pbVar15 + 1;
        pbVar16 = pbVar16 + -1;
        pbVar12 = pbVar1;
      } while (pbVar16 !=
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0
              );
    }
                    /* try { // try from 004d5e6c to 004d5e77 has its CatchHandler @ 004d5ee8 */
    FUN_004e7564(extraout_q0_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_15,
                 pbVar12,local_e8,plVar8,uVar10,puVar11,pcVar13,plVar14);
  }
                    /* try { // try from 004d5e78 to 004d5e83 has its CatchHandler @ 004d5f08 */
  bVar4 = FUN_004c9178(&local_c8,&local_d0);
  lVar7 = local_c8;
  if (bVar4) {
    *param_14 = *param_14 | 2;
  }
  locale::~locale(alStack_f0);
  pbVar12 = local_e0;
  local_e0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
  if (pbVar12 !=
      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0) {
                    /* try { // try from 004d5eb0 to 004d5eb3 has its CatchHandler @ 004d5ef0 */
    (*local_d8)();
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar7;
}


// ==== 004d6644  std::__ndk1::money_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::__do_get  size=3312

/* std::__ndk1::money_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__do_get(std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >&, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, bool, std::__ndk1::locale const&, unsigned int, unsigned
   int&, bool&, std::__ndk1::ctype<wchar_t> const&, std::__ndk1::unique_ptr<wchar_t, void
   (*)(void*)>&, wchar_t*&, wchar_t*) */

undefined4
std::__ndk1::
money_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__do_get(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long *param_9,
        long *param_10,uint param_11,locale *param_12,uint param_13,uint *param_14,
        undefined1 *param_15,long *param_16,long *param_17,long *param_18,int *param_19)

{
  int *piVar1;
  void *pvVar2;
  byte *pbVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  int *piVar9;
  int *piVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  int *piVar14;
  uint *puVar15;
  undefined4 *puVar16;
  ulong uVar17;
  int *piVar18;
  byte bVar19;
  int *piVar20;
  long lVar21;
  ulong uVar22;
  int *piVar23;
  long *plVar24;
  uint uVar25;
  ulong *puVar26;
  ulong *puVar27;
  ulong uVar28;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 auVar29 [16];
  undefined1 extraout_q0_06 [16];
  int local_2a0;
  int local_29c;
  ulong local_298;
  ulong local_290;
  void *local_288;
  ulong local_280;
  ulong local_278;
  int *local_270;
  ulong local_268;
  ulong local_260;
  int *local_258;
  ulong local_250;
  ulong local_248;
  int *local_240;
  ulong local_238;
  ulong local_230;
  void *local_228;
  int local_220;
  int local_21c;
  byte local_218 [8];
  uint *local_210;
  uint *local_208;
  uint *local_200;
  code *local_1f8;
  uint local_1f0 [100];
  
  local_208 = local_1f0;
  local_210 = (uint *)&stack0xffffffffffffffa0;
  local_1f8 = __do_nothing;
  local_238 = 0;
  local_230 = 0;
  local_228 = (void *)0x0;
  local_250 = 0;
  local_248 = 0;
  local_240 = (int *)0x0;
  local_268 = 0;
  local_260 = 0;
  local_258 = (int *)0x0;
  local_280 = 0;
  local_278 = 0;
  local_270 = (int *)0x0;
  local_298 = 0;
  local_290 = 0;
  local_288 = (void *)0x0;
                    /* try { // try from 004d66c0 to 004d66f7 has its CatchHandler @ 004d7338 */
  piVar9 = &local_21c;
  piVar10 = &local_220;
  puVar11 = &local_238;
  puVar12 = &local_250;
  puVar13 = &local_268;
  local_200 = local_208;
  __money_get<wchar_t>::__gather_info
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)param_11,
             param_12,(undefined4 *)local_218,piVar9,piVar10,(byte *)puVar11,(byte *)puVar12,
             (byte *)puVar13,(byte *)&local_280,&local_29c);
  uVar28 = 0;
  piVar23 = (int *)((ulong)&local_250 | 4);
  piVar20 = (int *)((ulong)&local_280 | 4);
  *param_18 = *param_17;
  puVar26 = (ulong *)0x0;
LAB_004d673c:
                    /* try { // try from 004d673c to 004d676f has its CatchHandler @ 004d7354 */
  bVar4 = FUN_004e7504(param_9);
  if (param_10 == (long *)0x0) {
LAB_004d6780:
    param_10 = (long *)0x0;
    if (bVar4) goto LAB_004d7160;
  }
  else {
    if ((int *)param_10[3] == (int *)param_10[4]) {
      iVar6 = (**(code **)(*param_10 + 0x48))(param_10);
    }
    else {
      iVar6 = *(int *)param_10[3];
    }
    if (iVar6 == -1) goto LAB_004d6780;
    if (!bVar4) goto LAB_004d7160;
  }
  puVar27 = puVar26;
  switch(local_218[uVar28]) {
  case 0:
    if (uVar28 != 3) goto LAB_004d6b04;
    goto LAB_004d7160;
  case 1:
    if (uVar28 != 3) {
      plVar24 = (long *)*param_9;
      if ((undefined4 *)plVar24[3] == (undefined4 *)plVar24[4]) {
                    /* try { // try from 004d6aac to 004d6ac7 has its CatchHandler @ 004d7354 */
        uVar5 = (**(code **)(*plVar24 + 0x48))();
      }
      else {
        uVar5 = *(undefined4 *)plVar24[3];
      }
      uVar7 = (**(code **)(*param_16 + 0x18))(param_16,1,uVar5);
      if ((uVar7 & 1) != 0) {
        plVar24 = (long *)*param_9;
        puVar16 = (undefined4 *)plVar24[3];
        if (puVar16 == (undefined4 *)plVar24[4]) {
                    /* try { // try from 004d6af4 to 004d6b03 has its CatchHandler @ 004d733c */
          uVar5 = (**(code **)(*plVar24 + 0x50))();
          auVar29 = extraout_q0_03;
        }
        else {
          plVar24[3] = (long)(puVar16 + 1);
          uVar5 = *puVar16;
          auVar29 = extraout_q0_02;
        }
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        push_back(auVar29,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                  (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   *)&local_298,uVar5);
LAB_004d6b04:
        do {
                    /* try { // try from 004d6b04 to 004d6b8b has its CatchHandler @ 004d7368 */
          bVar4 = FUN_004e7504(param_9);
          if (param_10 == (long *)0x0) {
LAB_004d6b48:
            param_10 = (long *)0x0;
            if (bVar4) goto switchD_004d67a8_default;
          }
          else {
            if ((int *)param_10[3] == (int *)param_10[4]) {
              iVar6 = (**(code **)(*param_10 + 0x48))(param_10);
            }
            else {
              iVar6 = *(int *)param_10[3];
            }
            if (iVar6 == -1) goto LAB_004d6b48;
            if (!bVar4) goto switchD_004d67a8_default;
          }
          plVar24 = (long *)*param_9;
          if ((undefined4 *)plVar24[3] == (undefined4 *)plVar24[4]) {
            uVar5 = (**(code **)(*plVar24 + 0x48))();
          }
          else {
            uVar5 = *(undefined4 *)plVar24[3];
          }
          uVar7 = (**(code **)(*param_16 + 0x18))(param_16,1,uVar5);
          if ((uVar7 & 1) == 0) goto switchD_004d67a8_default;
          plVar24 = (long *)*param_9;
          puVar16 = (undefined4 *)plVar24[3];
          if (puVar16 == (undefined4 *)plVar24[4]) {
                    /* try { // try from 004d6bb8 to 004d6bc7 has its CatchHandler @ 004d7364 */
            uVar5 = (**(code **)(*plVar24 + 0x50))();
            auVar29 = extraout_q0_05;
          }
          else {
            plVar24[3] = (long)(puVar16 + 1);
            uVar5 = *puVar16;
            auVar29 = extraout_q0_04;
          }
          basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
          push_back(auVar29,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                    (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                     *)&local_298,uVar5);
        } while( true );
      }
      goto LAB_004d7290;
    }
    goto LAB_004d7160;
  case 2:
    if ((puVar26 == (ulong *)0x0) && (1 < uVar28)) {
      if ((param_13 >> 9 & 1 | (uint)(uVar28 == 2 && local_218[3] != '\0')) != 1) {
        puVar27 = (ulong *)0x0;
        break;
      }
      piVar18 = piVar23;
      if ((local_250 & 1) != 0) {
        piVar18 = local_240;
      }
LAB_004d6a34:
      uVar7 = local_250 & 0xff;
      uVar25 = (uint)uVar7 & 1;
      piVar14 = piVar18;
      if (local_218[(int)uVar28 - 1] < 2) {
        uVar17 = (ulong)((uint)uVar7 >> 1);
        piVar14 = piVar23;
        if ((local_250 & 1) != 0) {
          uVar17 = local_248;
          piVar14 = local_240;
        }
        while (piVar18 != piVar14 + uVar17) {
                    /* try { // try from 004d6a74 to 004d6a7f has its CatchHandler @ 004d7348 */
          uVar7 = (**(code **)(*param_16 + 0x18))(param_16,1,*piVar18);
          if ((uVar7 & 1) == 0) {
            uVar7 = local_250 & 0xff;
            uVar25 = (byte)local_250 & 1;
            break;
          }
          piVar18 = piVar18 + 1;
          uVar7 = local_250 & 0xff;
          uVar25 = (byte)local_250 & 1;
          uVar17 = (ulong)((byte)local_250 >> 1);
          piVar14 = piVar23;
          if ((local_250 & 1) != 0) {
            uVar17 = local_248;
            piVar14 = local_240;
          }
        }
        piVar1 = piVar23;
        if (uVar25 != 0) {
          piVar1 = local_240;
        }
        uVar22 = (long)piVar18 - (long)piVar1 >> 2;
        uVar17 = local_298 >> 1 & 0x7f;
        if ((local_298 & 1) != 0) {
          uVar17 = local_290;
        }
        piVar14 = piVar1;
        if (uVar22 <= uVar17) {
          pvVar2 = (void *)((ulong)&local_298 | 4);
          if ((local_298 & 1) != 0) {
            pvVar2 = local_288;
          }
          piVar14 = piVar18;
          if (piVar18 != piVar1) {
            lVar21 = 0;
            do {
              piVar14 = piVar1;
              if (*(int *)((long)pvVar2 + lVar21 + uVar22 * -4 + uVar17 * 4) !=
                  *(int *)((long)piVar1 + lVar21)) break;
              lVar21 = lVar21 + 4;
              piVar14 = piVar18;
            } while (uVar22 * 4 - lVar21 != 0);
          }
        }
      }
    }
    else {
      uVar7 = local_250 & 0xff;
      uVar25 = (byte)local_250 & 1;
      piVar14 = piVar23;
      if ((local_250 & 1) != 0) {
        piVar14 = local_240;
      }
      piVar18 = piVar14;
      if (uVar28 != 0) goto LAB_004d6a34;
    }
    uVar7 = uVar7 >> 1;
    piVar18 = piVar23;
    if (uVar25 != 0) {
      uVar7 = local_248;
      piVar18 = local_240;
    }
    while (piVar14 != piVar18 + uVar7) {
                    /* try { // try from 004d6e74 to 004d6ee3 has its CatchHandler @ 004d7350 */
      bVar4 = FUN_004e7504(param_9);
      if (param_10 == (long *)0x0) {
LAB_004d6eb8:
        param_10 = (long *)0x0;
        if (bVar4) break;
      }
      else {
        if ((int *)param_10[3] == (int *)param_10[4]) {
          iVar6 = (**(code **)(*param_10 + 0x48))(param_10);
        }
        else {
          iVar6 = *(int *)param_10[3];
        }
        if (iVar6 == -1) goto LAB_004d6eb8;
        if (!bVar4) break;
      }
      plVar24 = (long *)*param_9;
      if ((int *)plVar24[3] == (int *)plVar24[4]) {
        iVar6 = (**(code **)(*plVar24 + 0x48))();
      }
      else {
        iVar6 = *(int *)plVar24[3];
      }
      if (iVar6 != *piVar14) break;
      plVar24 = (long *)*param_9;
      if (plVar24[3] == plVar24[4]) {
                    /* try { // try from 004d6f14 to 004d6f17 has its CatchHandler @ 004d7344 */
        (**(code **)(*plVar24 + 0x50))();
      }
      else {
        plVar24[3] = plVar24[3] + 4;
      }
      piVar14 = piVar14 + 1;
      uVar7 = local_250 >> 1 & 0x7f;
      piVar18 = piVar23;
      if ((local_250 & 1) != 0) {
        uVar7 = local_248;
        piVar18 = local_240;
      }
    }
    if ((param_13 >> 9 & 1) != 0) {
      piVar18 = piVar23;
      uVar7 = local_250 >> 1 & 0x7f;
      if ((local_250 & 1) != 0) {
        piVar18 = local_240;
        uVar7 = local_248;
      }
      if (piVar14 == piVar18 + uVar7) break;
      goto LAB_004d7290;
    }
    break;
  case 3:
    uVar17 = local_268 & 0xff;
    bVar19 = (byte)local_268 & 1;
    uVar7 = (ulong)((byte)local_268 >> 1);
    if ((local_268 & 1) != 0) {
      uVar7 = local_260;
    }
    uVar22 = (ulong)((byte)local_280 >> 1);
    if ((local_280 & 1) != 0) {
      uVar22 = local_278;
    }
    if (uVar7 + uVar22 != 0) {
      if (uVar7 == 0) {
        plVar24 = (long *)*param_9;
        if ((int *)plVar24[3] == (int *)plVar24[4]) {
          iVar6 = (**(code **)(*plVar24 + 0x48))();
        }
        else {
          iVar6 = *(int *)plVar24[3];
        }
        piVar14 = piVar20;
        if (((byte)local_280 & 1) != 0) {
          piVar14 = local_270;
        }
        if (iVar6 == *piVar14) {
          plVar24 = (long *)*param_9;
          if (plVar24[3] == plVar24[4]) {
            (**(code **)(*plVar24 + 0x50))();
            bVar19 = (byte)local_280;
          }
          else {
            plVar24[3] = plVar24[3] + 4;
            bVar19 = (byte)local_280;
          }
          uVar7 = (ulong)(bVar19 >> 1);
          if ((bVar19 & 1) != 0) {
            uVar7 = local_278;
          }
LAB_004d7108:
          puVar27 = &local_280;
          if (uVar7 < 2) {
            puVar27 = puVar26;
          }
LAB_004d7114:
          *param_15 = 1;
        }
      }
      else {
        plVar24 = (long *)*param_9;
        piVar14 = (int *)plVar24[3];
        if (uVar22 == 0) {
          if (piVar14 == (int *)plVar24[4]) {
            iVar6 = (**(code **)(*plVar24 + 0x48))();
            uVar17 = local_268 & 0xff;
            bVar19 = (byte)local_268 & 1;
          }
          else {
            iVar6 = *piVar14;
          }
          piVar14 = (int *)((ulong)&local_268 | 4);
          if (bVar19 != 0) {
            piVar14 = local_258;
          }
          if (iVar6 != *piVar14) goto LAB_004d7114;
          plVar24 = (long *)*param_9;
          if (plVar24[3] == plVar24[4]) {
            (**(code **)(*plVar24 + 0x50))();
            goto LAB_004d7130;
          }
          plVar24[3] = plVar24[3] + 4;
        }
        else {
          if (piVar14 == (int *)plVar24[4]) {
                    /* try { // try from 004d6f70 to 004d712f has its CatchHandler @ 004d7354 */
            iVar6 = (**(code **)(*plVar24 + 0x48))();
            uVar17 = local_268 & 0xff;
            bVar19 = (byte)local_268 & 1;
          }
          else {
            iVar6 = *piVar14;
          }
          piVar14 = (int *)((ulong)&local_268 | 4);
          if (bVar19 != 0) {
            piVar14 = local_258;
          }
          plVar24 = (long *)*param_9;
          piVar18 = (int *)plVar24[3];
          if (iVar6 != *piVar14) {
            if (piVar18 == (int *)plVar24[4]) {
              iVar6 = (**(code **)(*plVar24 + 0x48))(plVar24);
            }
            else {
              iVar6 = *piVar18;
            }
            piVar14 = piVar20;
            if ((local_280 & 1) != 0) {
              piVar14 = local_270;
            }
            if (iVar6 == *piVar14) {
              plVar24 = (long *)*param_9;
              if (plVar24[3] == plVar24[4]) {
                (**(code **)(*plVar24 + 0x50))();
              }
              else {
                plVar24[3] = plVar24[3] + 4;
              }
              uVar7 = (ulong)((byte)local_280 >> 1);
              if (((byte)local_280 & 1) != 0) {
                uVar7 = local_278;
              }
              goto LAB_004d7108;
            }
            goto LAB_004d7290;
          }
          if (piVar18 == (int *)plVar24[4]) {
            (**(code **)(*plVar24 + 0x50))(plVar24);
LAB_004d7130:
            uVar17 = local_268 & 0xff;
            bVar19 = (byte)local_268 & 1;
          }
          else {
            plVar24[3] = (long)(piVar18 + 1);
          }
        }
        uVar7 = uVar17 >> 1;
        if (bVar19 != 0) {
          uVar7 = local_260;
        }
        puVar27 = &local_268;
        if (uVar7 < 2) {
          puVar27 = puVar26;
        }
      }
    }
    break;
  case 4:
    uVar25 = 0;
LAB_004d6868:
                    /* try { // try from 004d6868 to 004d689b has its CatchHandler @ 004d735c */
    bVar4 = FUN_004e7504(param_9);
    auVar29 = extraout_q0;
    if (param_10 == (long *)0x0) {
LAB_004d68ac:
      param_10 = (long *)0x0;
      if (bVar4) goto LAB_004d69b4;
    }
    else {
      if ((int *)param_10[3] == (int *)param_10[4]) {
        iVar6 = (**(code **)(*param_10 + 0x48))(param_10);
        auVar29 = extraout_q0_00;
      }
      else {
        iVar6 = *(int *)param_10[3];
      }
      if (iVar6 == -1) goto LAB_004d68ac;
      if (!bVar4) goto LAB_004d69b4;
    }
    plVar24 = (long *)*param_9;
    if ((int *)plVar24[3] == (int *)plVar24[4]) {
                    /* try { // try from 004d68d4 to 004d6973 has its CatchHandler @ 004d7360 */
      iVar6 = (**(code **)(*plVar24 + 0x48))();
    }
    else {
      iVar6 = *(int *)plVar24[3];
    }
    uVar7 = (**(code **)(*param_16 + 0x18))(param_16,0x40,iVar6);
    if ((uVar7 & 1) == 0) {
      uVar7 = local_238 >> 1 & 0x7f;
      if ((local_238 & 1) != 0) {
        uVar7 = local_230;
      }
      auVar29 = extraout_q0_01;
      if (((uVar7 == 0) || (uVar25 == 0)) || (iVar6 != local_220)) goto LAB_004d69b4;
      if (local_208 == local_210) {
        FUN_004d6178(extraout_q0_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (long *)&local_200,(long *)&local_208,(long *)&local_210,piVar9,piVar10,puVar11
                     ,puVar12,puVar13);
      }
      *local_208 = uVar25;
      uVar25 = 0;
      local_208 = local_208 + 1;
    }
    else {
      piVar14 = (int *)*param_18;
      if (piVar14 == param_19) {
        FUN_004d6178(extraout_q0_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_17
                     ,param_18,(long *)&param_19,piVar9,piVar10,puVar11,puVar12,puVar13);
        piVar14 = (int *)*param_18;
      }
      uVar25 = uVar25 + 1;
      *param_18 = (long)(piVar14 + 1);
      *piVar14 = iVar6;
    }
    plVar24 = (long *)*param_9;
    if (plVar24[3] == plVar24[4]) {
                    /* try { // try from 004d69ac to 004d69af has its CatchHandler @ 004d735c */
      (**(code **)(*plVar24 + 0x50))();
    }
    else {
      plVar24[3] = plVar24[3] + 4;
    }
    goto LAB_004d6868;
  }
switchD_004d67a8_default:
  uVar28 = uVar28 + 1;
  puVar26 = puVar27;
  if (uVar28 == 4) goto LAB_004d7160;
  goto LAB_004d673c;
LAB_004d69b4:
  if ((local_200 != local_208) && (uVar25 != 0)) {
    puVar15 = local_208;
    if (local_208 == local_210) {
                    /* try { // try from 004d69d0 to 004d6a03 has its CatchHandler @ 004d7340 */
      FUN_004d6178(auVar29,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (long *)&local_200,(long *)&local_208,(long *)&local_210,piVar9,piVar10,puVar11,
                   puVar12,puVar13);
      puVar15 = local_208;
    }
    local_208 = puVar15 + 1;
    *puVar15 = uVar25;
  }
  if (0 < local_29c) {
    bVar4 = FUN_004e7504(param_9);
    if (param_10 == (long *)0x0) {
      if (bVar4) goto LAB_004d7290;
      plVar24 = (long *)0x0;
    }
    else {
      if ((int *)param_10[3] == (int *)param_10[4]) {
                    /* try { // try from 004d6c00 to 004d6c77 has its CatchHandler @ 004d7340 */
        iVar6 = (**(code **)(*param_10 + 0x48))(param_10);
      }
      else {
        iVar6 = *(int *)param_10[3];
      }
      plVar24 = (long *)0x0;
      if (iVar6 != -1) {
        plVar24 = param_10;
      }
      if (bVar4 == (iVar6 == -1)) goto LAB_004d7290;
    }
    plVar8 = (long *)*param_9;
    if ((int *)plVar8[3] == (int *)plVar8[4]) {
      iVar6 = (**(code **)(*plVar8 + 0x48))();
    }
    else {
      iVar6 = *(int *)plVar8[3];
    }
    if (iVar6 != local_21c) goto LAB_004d7290;
    plVar8 = (long *)*param_9;
    param_10 = plVar24;
    if (plVar8[3] == plVar8[4]) {
      (**(code **)(*plVar8 + 0x50))();
    }
    else {
      plVar8[3] = plVar8[3] + 4;
    }
    while (0 < local_29c) {
                    /* try { // try from 004d6c84 to 004d6da3 has its CatchHandler @ 004d7358 */
      bVar4 = FUN_004e7504(param_9);
      if (param_10 == (long *)0x0) {
        if (bVar4) goto LAB_004d7290;
        plVar24 = (long *)0x0;
      }
      else {
        if ((int *)param_10[3] == (int *)param_10[4]) {
          iVar6 = (**(code **)(*param_10 + 0x48))(param_10);
        }
        else {
          iVar6 = *(int *)param_10[3];
        }
        plVar24 = (long *)0x0;
        if (iVar6 != -1) {
          plVar24 = param_10;
        }
        if (bVar4 == (iVar6 == -1)) goto LAB_004d7290;
      }
      plVar8 = (long *)*param_9;
      if ((undefined4 *)plVar8[3] == (undefined4 *)plVar8[4]) {
        uVar5 = (**(code **)(*plVar8 + 0x48))();
      }
      else {
        uVar5 = *(undefined4 *)plVar8[3];
      }
      uVar7 = (**(code **)(*param_16 + 0x18))(param_16,0x40,uVar5);
      if ((uVar7 & 1) == 0) goto LAB_004d7290;
      if ((int *)*param_18 == param_19) {
        FUN_004d6178(extraout_q0_06,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_17
                     ,param_18,(long *)&param_19,piVar9,piVar10,puVar11,puVar12,puVar13);
      }
      plVar8 = (long *)*param_9;
      if ((undefined4 *)plVar8[3] == (undefined4 *)plVar8[4]) {
        uVar5 = (**(code **)(*plVar8 + 0x48))();
      }
      else {
        uVar5 = *(undefined4 *)plVar8[3];
      }
      puVar16 = (undefined4 *)*param_18;
      *param_18 = (long)(puVar16 + 1);
      *puVar16 = uVar5;
      plVar8 = (long *)*param_9;
      local_29c = local_29c + -1;
      param_10 = plVar24;
      if (plVar8[3] == plVar8[4]) {
        (**(code **)(*plVar8 + 0x50))();
      }
      else {
        plVar8[3] = plVar8[3] + 4;
      }
    }
  }
  if (*param_18 == *param_17) goto LAB_004d7290;
  goto switchD_004d67a8_default;
LAB_004d7160:
  if (puVar26 != (ulong *)0x0) {
    uVar28 = (ulong)(byte)((byte)*puVar26 >> 1);
    if (((byte)*puVar26 & 1) != 0) {
      uVar28 = puVar26[1];
    }
    if (1 < uVar28) {
      uVar28 = 1;
      do {
                    /* try { // try from 004d7188 to 004d7247 has its CatchHandler @ 004d734c */
        bVar4 = FUN_004e7504(param_9);
        if (param_10 == (long *)0x0) {
          if (bVar4) goto LAB_004d7290;
          plVar24 = (long *)0x0;
        }
        else {
          if ((int *)param_10[3] == (int *)param_10[4]) {
            iVar6 = (**(code **)(*param_10 + 0x48))(param_10);
          }
          else {
            iVar6 = *(int *)param_10[3];
          }
          plVar24 = (long *)0x0;
          if (iVar6 != -1) {
            plVar24 = param_10;
          }
          if (bVar4 == (iVar6 == -1)) goto LAB_004d7290;
        }
        plVar8 = (long *)*param_9;
        if ((int *)plVar8[3] == (int *)plVar8[4]) {
          iVar6 = (**(code **)(*plVar8 + 0x48))();
        }
        else {
          iVar6 = *(int *)plVar8[3];
        }
        pbVar3 = (byte *)((long)puVar26 + 4);
        if ((*puVar26 & 1) != 0) {
          pbVar3 = (byte *)puVar26[2];
        }
        if (iVar6 != *(int *)(pbVar3 + uVar28 * 4)) goto LAB_004d7290;
        plVar8 = (long *)*param_9;
        if (plVar8[3] == plVar8[4]) {
          (**(code **)(*plVar8 + 0x50))();
        }
        else {
          plVar8[3] = plVar8[3] + 4;
        }
        uVar7 = uVar28 + 1;
        uVar28 = uVar7 & 0xffffffff;
        uVar17 = (ulong)(byte)((byte)*puVar26 >> 1);
        if (((byte)*puVar26 & 1) != 0) {
          uVar17 = puVar26[1];
        }
        param_10 = plVar24;
      } while ((uVar7 & 0xffffffff) < uVar17);
    }
  }
  if (local_200 != local_208) {
    local_2a0 = 0;
    __check_grouping((byte *)&local_238,local_200,local_208,&local_2a0);
    if (local_2a0 != 0) {
LAB_004d7290:
      uVar5 = 0;
      *param_14 = *param_14 | 4;
      goto LAB_004d72ac;
    }
  }
  uVar5 = 1;
LAB_004d72ac:
  if ((local_298 & 1) != 0) {
    operator_delete(local_288);
  }
  if ((local_280 & 1) != 0) {
    operator_delete(local_270);
  }
  if ((local_268 & 1) != 0) {
    operator_delete(local_258);
  }
  if ((local_250 & 1) != 0) {
    operator_delete(local_240);
  }
  if ((local_238 & 1) != 0) {
    operator_delete(local_228);
  }
  puVar15 = local_200;
  local_200 = (uint *)0x0;
  if (puVar15 != (uint *)0x0) {
                    /* try { // try from 004d730c to 004d730f has its CatchHandler @ 004d7334 */
    (*local_1f8)();
  }
  return uVar5;
}


// ==== 004d6320  std::__ndk1::money_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_get  size=708

/* std::__ndk1::money_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_get(std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, bool, std::__ndk1::ios_base&, unsigned int&, long double&)
   const */

long * __thiscall
std::__ndk1::
money_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
do_get(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9
      ,long *param_10,long *param_11,undefined8 param_12,long param_13,uint *param_14,
      undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  bool bVar2;
  int *piVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  char *pcVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long *plVar9;
  int *piVar10;
  ulong uVar11;
  uint *puVar12;
  undefined8 uVar13;
  char *pcVar14;
  char *pcVar15;
  long lVar16;
  char *pcVar17;
  char *__ptr;
  int *piVar18;
  undefined1 auVar19 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  int local_2c4 [10];
  char local_29c [4];
  locale alStack_298 [8];
  int *local_290;
  int *local_288;
  code *local_280;
  int local_278 [100];
  long *local_e8;
  char acStack_dc [100];
  undefined7 local_78;
  undefined4 uStack_71;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar5 = (uint)param_12;
  local_288 = local_278;
  local_280 = __do_nothing;
                    /* try { // try from 004d6374 to 004d637f has its CatchHandler @ 004d6608 */
  plVar9 = param_11;
  lVar16 = param_13;
  puVar12 = param_14;
  uVar13 = param_15;
  local_e8 = param_10;
  auVar19 = ios_base::getloc(alStack_298,param_13);
                    /* try { // try from 004d6380 to 004d638f has its CatchHandler @ 004d6604 */
  plVar7 = (long *)locale::use_facet(auVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                     ,alStack_298,(id *)PTR_id_00524690,plVar9,param_12,lVar16,
                                     puVar12,uVar13,param_16);
  uVar11 = (ulong)*(uint *)(param_13 + 8);
  local_29c[0] = '\0';
                    /* try { // try from 004d63a0 to 004d63cf has its CatchHandler @ 004d6618 */
  pcVar14 = local_29c;
  puVar12 = param_14;
  plVar9 = plVar7;
  uVar5 = __do_get(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (long *)&local_e8,param_11,uVar5 & 1,alStack_298,*(uint *)(param_13 + 8),param_14
                   ,pcVar14,plVar7,(long *)&local_288,(long *)&local_290,(int *)&local_e8);
  if ((uVar5 & 1) != 0) {
    local_78 = (undefined7)s_0123456789_002287f2._0_8_;
    uStack_71 = CONCAT31(0x3938,SUB81(s_0123456789_002287f2._0_8_,7));
    lVar16 = (long)&uStack_71 + 3;
                    /* try { // try from 004d6400 to 004d640f has its CatchHandler @ 004d65fc */
    piVar10 = local_2c4;
    (**(code **)(*plVar7 + 0x60))(plVar7,&local_78);
    piVar18 = local_288;
    piVar3 = local_290;
    if ((long)local_290 - (long)local_288 < 0x189) {
      __ptr = (char *)0x0;
      pcVar8 = acStack_dc;
    }
    else {
      pcVar8 = (char *)malloc(((ulong)((long)local_290 - (long)local_288) >> 2) + 2);
      __ptr = pcVar8;
      if (pcVar8 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004d6438 to 004d643b has its CatchHandler @ 004d65e4 */
        __throw_bad_alloc(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                          extraout_x1,lVar16,piVar10,uVar11,puVar12,pcVar14,plVar9);
      }
    }
    pcVar15 = pcVar8;
    if (local_29c[0] != '\0') {
      pcVar15 = pcVar8 + 1;
      *pcVar8 = '-';
    }
    if (piVar18 < piVar3) {
      pcVar8 = pcVar15;
      do {
        lVar16 = 0;
        do {
          if (*(int *)((long)local_2c4 + lVar16) == *piVar18) {
            pcVar17 = (char *)((long)local_2c4 + lVar16);
            break;
          }
          lVar16 = lVar16 + 4;
          pcVar17 = local_29c;
        } while (lVar16 != 0x28);
        piVar18 = piVar18 + 1;
        pcVar15 = pcVar8 + 1;
        *pcVar8 = *(char *)((long)&local_78 + ((long)pcVar17 - (long)local_2c4 >> 2));
        pcVar8 = pcVar15;
      } while (piVar18 < local_290);
    }
    *pcVar15 = '\0';
    iVar6 = sscanf(acStack_dc,"%Lf");
    if (iVar6 != 1) {
                    /* try { // try from 004d65d4 to 004d65df has its CatchHandler @ 004d65e8 */
      __throw_runtime_error
                (extraout_q0_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 "money_get error",extraout_x1_00,param_15,piVar10,uVar11,puVar12,pcVar14,plVar9);
      goto LAB_004d65e0;
    }
    if (__ptr != (char *)0x0) {
      free(__ptr);
    }
  }
  if (local_e8 == (long *)0x0) {
joined_r0x004d6500:
    bVar4 = true;
    bVar2 = true;
    if (param_11 != (long *)0x0) goto LAB_004d652c;
LAB_004d65cc:
    if (bVar2) goto LAB_004d6560;
  }
  else {
    if ((int *)local_e8[3] == (int *)local_e8[4]) {
                    /* try { // try from 004d6510 to 004d654f has its CatchHandler @ 004d6618 */
      iVar6 = (**(code **)(*local_e8 + 0x48))();
    }
    else {
      iVar6 = *(int *)local_e8[3];
    }
    if (iVar6 == -1) {
      local_e8 = (long *)0x0;
      goto joined_r0x004d6500;
    }
    bVar4 = local_e8 == (long *)0x0;
    bVar2 = bVar4;
    if (param_11 == (long *)0x0) goto LAB_004d65cc;
LAB_004d652c:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar6 = (**(code **)(*param_11 + 0x48))(param_11);
    }
    else {
      iVar6 = *(int *)param_11[3];
    }
    if (!(bool)(bVar4 ^ iVar6 == -1)) {
LAB_004d6560:
      *param_14 = *param_14 | 2;
    }
  }
  plVar9 = local_e8;
  locale::~locale(alStack_298);
  piVar10 = local_288;
  local_288 = (int *)0x0;
  if (piVar10 != (int *)0x0) {
                    /* try { // try from 004d6588 to 004d658b has its CatchHandler @ 004d6600 */
    (*local_280)();
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return plVar9;
  }
LAB_004d65e0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004d73dc  std::__ndk1::money_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_get  size=528

/* std::__ndk1::money_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_get(std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, bool, std::__ndk1::ios_base&, unsigned int&,
   std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >&) const */

long * __thiscall
std::__ndk1::
money_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
do_get(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9
      ,long *param_10,long *param_11,undefined8 param_12,long param_13,uint *param_14,
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
      *param_15,undefined8 param_16)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  locale *plVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar12;
  char *pcVar13;
  undefined1 auVar14 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  char local_20c [4];
  locale alStack_208 [8];
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *local_200
  ;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *local_1f8
  ;
  code *local_1f0;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
  local_1e8 [400];
  long *local_58;
  
  uVar3 = (uint)param_12;
  local_1f8 = local_1e8;
  local_1f0 = __do_nothing;
                    /* try { // try from 004d7420 to 004d742b has its CatchHandler @ 004d75fc */
  plVar7 = param_11;
  lVar9 = param_13;
  puVar11 = param_14;
  pbVar12 = param_15;
  local_58 = param_10;
  auVar14 = ios_base::getloc(alStack_208,param_13);
                    /* try { // try from 004d742c to 004d743b has its CatchHandler @ 004d75f8 */
  plVar6 = (long *)locale::use_facet(auVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                     ,alStack_208,(id *)PTR_id_00524690,plVar7,param_12,lVar9,
                                     puVar11,pbVar12,param_16);
  uVar10 = (ulong)*(uint *)(param_13 + 8);
  local_20c[0] = '\0';
                    /* try { // try from 004d744c to 004d74c7 has its CatchHandler @ 004d760c */
  plVar8 = alStack_208;
  pcVar13 = local_20c;
  puVar11 = param_14;
  plVar7 = plVar6;
  uVar3 = __do_get(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (long *)&local_58,param_11,uVar3 & 1,plVar8,*(uint *)(param_13 + 8),param_14,
                   pcVar13,plVar6,(long *)&local_1f8,(long *)&local_200,(int *)&local_58);
  if ((uVar3 & 1) != 0) {
    if (((byte)*param_15 & 1) == 0) {
      *(undefined4 *)(param_15 + 4) = 0;
      *param_15 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   )0x0;
    }
    else {
      **(undefined4 **)(param_15 + 0x10) = 0;
      *(undefined8 *)(param_15 + 8) = 0;
    }
    if (local_20c[0] != '\0') {
      uVar4 = (**(code **)(*plVar6 + 0x58))(plVar6,0x2d);
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      push_back(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_15,
                uVar4);
    }
                    /* try { // try from 004d74d0 to 004d74db has its CatchHandler @ 004d75f0 */
    iVar5 = (**(code **)(*plVar6 + 0x58))(plVar6,0x30);
    for (pbVar12 = local_1f8; (pbVar12 < local_200 + -4 && (*(int *)pbVar12 == iVar5));
        pbVar12 = pbVar12 + 4) {
    }
                    /* try { // try from 004d7500 to 004d750b has its CatchHandler @ 004d75ec */
    FUN_004e7724(extraout_q0_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_15,
                 pbVar12,local_200,plVar8,uVar10,puVar11,pcVar13,plVar7);
  }
  if (local_58 == (long *)0x0) {
joined_r0x004d752c:
    bVar2 = true;
    bVar1 = true;
    if (param_11 != (long *)0x0) goto LAB_004d7558;
LAB_004d75e4:
    if (!bVar1) goto LAB_004d7598;
  }
  else {
    if ((int *)local_58[3] == (int *)local_58[4]) {
                    /* try { // try from 004d753c to 004d757b has its CatchHandler @ 004d760c */
      iVar5 = (**(code **)(*local_58 + 0x48))();
    }
    else {
      iVar5 = *(int *)local_58[3];
    }
    if (iVar5 == -1) {
      local_58 = (long *)0x0;
      goto joined_r0x004d752c;
    }
    bVar2 = local_58 == (long *)0x0;
    bVar1 = bVar2;
    if (param_11 == (long *)0x0) goto LAB_004d75e4;
LAB_004d7558:
    if ((int *)param_11[3] == (int *)param_11[4]) {
      iVar5 = (**(code **)(*param_11 + 0x48))(param_11);
    }
    else {
      iVar5 = *(int *)param_11[3];
    }
    if ((bool)(bVar2 ^ iVar5 == -1)) goto LAB_004d7598;
  }
  *param_14 = *param_14 | 2;
LAB_004d7598:
  plVar7 = local_58;
  locale::~locale(alStack_208);
  pbVar12 = local_1f8;
  local_1f8 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *)0x0;
  if (pbVar12 !=
      (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *)0x0
     ) {
                    /* try { // try from 004d75b4 to 004d75b7 has its CatchHandler @ 004d75f4 */
    (*local_1f0)();
  }
  return plVar7;
}


// ==== 004d77cc  std::__ndk1::money_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::do_put  size=788

/* std::__ndk1::money_put<char, std::__ndk1::ostreambuf_iterator<char,
   std::__ndk1::char_traits<char> > >::do_put(std::__ndk1::ostreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, bool, std::__ndk1::ios_base&, char, long double) const */

long * __thiscall
std::__ndk1::money_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_put(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9
      ,long *param_10,char *param_11,long param_12,ulong param_13,undefined8 param_14,
      undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  uint uVar6;
  __locale_t p_Var7;
  byte *pbVar8;
  long *plVar9;
  undefined1 *__ptr;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  locale *plVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong uVar18;
  char *__ptr_00;
  uint uVar19;
  undefined1 *puVar20;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined1 auVar21 [16];
  byte *local_238;
  long local_218;
  long lStack_210;
  int local_204;
  ulong local_200;
  ulong local_1f8;
  void *local_1f0;
  ulong local_1e8;
  ulong local_1e0;
  void *local_1d8;
  ulong local_1d0 [2];
  void *local_1c0;
  undefined1 local_1b8 [4];
  undefined1 local_1b4 [4];
  undefined4 auStack_1b0 [2];
  locale alStack_1a8 [8];
  char *local_1a0;
  undefined1 auStack_194 [100];
  byte abStack_130 [100];
  char local_cc [100];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_1a0 = local_cc;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar18 = param_13 & 0xffffffff;
  uVar5 = (uint)param_11;
  lVar11 = param_12;
  auVar21 = FUN_004d7b78(param_1,local_cc,100,param_11,param_12,param_13,param_14,param_15,param_16)
  ;
  uVar6 = auVar21._0_4_;
  if (uVar6 < 100) {
    __ptr_00 = (char *)0x0;
    pbVar8 = abStack_130;
    local_238 = (byte *)0x0;
  }
  else {
                    /* try { // try from 004d7824 to 004d7847 has its CatchHandler @ 004d7b58 */
    p_Var7 = __cloc(auVar21._0_8_,auVar21._8_8_,param_11,lVar11,param_13,param_14,param_15,param_16)
    ;
    param_11 = "%.0Lf";
    uVar6 = FUN_004cfbd8(&local_1a0,p_Var7,"%.0Lf",lVar11,param_13,param_14,param_15,param_16);
    __ptr_00 = local_1a0;
    if (uVar6 == 0xffffffff) {
      auVar21._8_8_ = extraout_var;
      auVar21._0_8_ = extraout_d0;
                    /* try { // try from 004d7ad0 to 004d7adb has its CatchHandler @ 004d7b58 */
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc(auVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)uVar6
                        ,extraout_x1,param_11,lVar11,param_13,param_14,param_15,param_16);
    }
    pbVar8 = (byte *)malloc((long)(int)uVar6);
    local_238 = pbVar8;
    if (pbVar8 == (byte *)0x0) {
      auVar3._8_8_ = extraout_var_00;
      auVar3._0_8_ = extraout_d0_00;
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                        extraout_x1_00,param_11,lVar11,param_13,param_14,param_15,param_16);
    }
  }
                    /* try { // try from 004d7880 to 004d788f has its CatchHandler @ 004d7aec */
  auVar21 = ios_base::getloc(alStack_1a8,param_12);
                    /* try { // try from 004d7890 to 004d78bb has its CatchHandler @ 004d7b38 */
  plVar9 = (long *)locale::use_facet(auVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                     ,alStack_1a8,(id *)PTR_id_00523140,param_11,lVar11,param_13,
                                     param_14,param_15,param_16);
  auVar21 = (**(code **)(*plVar9 + 0x40))(plVar9,local_1a0,local_1a0 + (int)uVar6,pbVar8);
  if ((int)uVar6 < 1) {
    uVar19 = 0;
  }
  else {
    uVar19 = (uint)(*local_1a0 == '-');
  }
  local_1d0[0] = 0;
  local_1d0[1] = 0;
  local_1c0 = (void *)0x0;
  local_1e8 = 0;
  local_1e0 = 0;
  local_1d8 = (void *)0x0;
  local_200 = 0;
  local_1f8 = 0;
  local_1f0 = (void *)0x0;
                    /* try { // try from 004d78f4 to 004d7923 has its CatchHandler @ 004d7ae4 */
  plVar10 = alStack_1a8;
  puVar12 = auStack_1b0;
  puVar13 = local_1b4;
  puVar14 = local_1b8;
  puVar15 = local_1d0;
  puVar16 = &local_1e8;
  __money_put<char>::__gather_info
            (auVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)(uVar5 & 1),
             (ulong)uVar19,plVar10,puVar12,puVar13,puVar14,(byte *)puVar15,(byte *)puVar16,
             (byte *)&local_200,&local_204);
  if (local_204 < (int)uVar6) {
    uVar17 = (ulong)((byte)local_200 >> 1);
    if ((local_200 & 1) != 0) {
      uVar17 = local_1f8;
    }
    uVar1 = (ulong)((byte)local_1e8 >> 1);
    if ((local_1e8 & 1) != 0) {
      uVar1 = local_1e0;
    }
    uVar17 = ((long)(int)uVar6 * 2 - (long)local_204) + uVar17 + uVar1 + 1;
  }
  else {
    uVar17 = (ulong)((byte)local_200 >> 1);
    if ((local_200 & 1) != 0) {
      uVar17 = local_1f8;
    }
    uVar1 = (ulong)((byte)local_1e8 >> 1);
    if ((local_1e8 & 1) != 0) {
      uVar1 = local_1e0;
    }
    uVar17 = (long)local_204 + uVar17 + uVar1 + 2;
  }
  if (uVar17 < 0x65) {
    __ptr = (undefined1 *)0x0;
    puVar20 = auStack_194;
  }
  else {
    __ptr = (undefined1 *)malloc(uVar17);
    puVar20 = __ptr;
    if (__ptr == (undefined1 *)0x0) {
      auVar4._8_8_ = extraout_var_01;
      auVar4._0_8_ = extraout_d0_01;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004d79c0 to 004d79c3 has its CatchHandler @ 004d7ae0 */
      __throw_bad_alloc(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                        extraout_x1_01,plVar10,puVar12,puVar13,puVar14,puVar15,puVar16);
    }
  }
                    /* try { // try from 004d79dc to 004d7a37 has its CatchHandler @ 004d7af4 */
  uVar17 = (ulong)uVar19;
  auVar21 = __money_put<char>::__format
                      ((long)puVar20,&lStack_210,&local_218,*(uint *)(param_12 + 8),pbVar8,
                       pbVar8 + (int)uVar6,plVar9,uVar17,(long)auStack_1b0,local_1b4[0],local_1b8[0]
                       ,(byte *)local_1d0,(byte *)&local_1e8,(byte *)&local_200,local_204);
  plVar9 = __pad_and_output<char,std::__ndk1::char_traits<char>>
                     (auVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                      (long)puVar20,lStack_210,local_218,param_12,uVar18,plVar9,uVar17);
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
  if ((local_200 & 1) != 0) {
    operator_delete(local_1f0);
  }
  if ((local_1e8 & 1) != 0) {
    operator_delete(local_1d8);
  }
  if ((local_1d0[0] & 1) != 0) {
    operator_delete(local_1c0);
  }
  locale::~locale(alStack_1a8);
  if (local_238 != (byte *)0x0) {
    free(local_238);
  }
  if (__ptr_00 != (char *)0x0) {
    free(__ptr_00);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar9;
}


// ==== 004d81b8  std::__ndk1::money_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::do_put  size=680

/* std::__ndk1::money_put<char, std::__ndk1::ostreambuf_iterator<char,
   std::__ndk1::char_traits<char> > >::do_put(std::__ndk1::ostreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, bool, std::__ndk1::ios_base&, char,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) const */

long * __thiscall
std::__ndk1::money_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_put(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9
      ,long *param_10,undefined8 param_11,long param_12,ulong param_13,byte *param_14,
      undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  byte bVar6;
  bool bVar7;
  long *plVar8;
  undefined1 *__ptr;
  undefined8 extraout_x1;
  locale *plVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong uVar16;
  byte *pbVar17;
  uint uVar18;
  ulong uVar19;
  undefined1 *puVar20;
  undefined1 auVar21 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  long local_148;
  long lStack_140;
  int local_134;
  ulong local_130;
  ulong local_128;
  void *local_120;
  ulong local_118;
  ulong local_110;
  void *local_108;
  ulong local_100 [2];
  void *local_f0;
  undefined1 local_e8 [4];
  undefined1 local_e4 [4];
  undefined4 auStack_e0 [2];
  locale alStack_d8 [12];
  undefined1 auStack_cc [100];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar19 = param_13 & 0xffffffff;
  uVar5 = (uint)param_11;
  lVar10 = param_12;
  pbVar17 = param_14;
  auVar21 = ios_base::getloc(alStack_d8,param_12);
                    /* try { // try from 004d8200 to 004d820f has its CatchHandler @ 004d8470 */
  plVar8 = (long *)locale::use_facet(auVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                     ,alStack_d8,(id *)PTR_id_00523140,param_11,lVar10,param_13,
                                     pbVar17,param_15,param_16);
  bVar3 = *param_14;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_14 + 8);
  }
  if (uVar1 == 0) {
    uVar18 = 0;
    auVar21 = extraout_q0;
  }
  else {
    pbVar17 = *(byte **)(param_14 + 0x10);
    if ((bVar3 & 1) == 0) {
      pbVar17 = param_14 + 1;
    }
    bVar3 = *pbVar17;
                    /* try { // try from 004d8244 to 004d824f has its CatchHandler @ 004d8464 */
    bVar6 = (**(code **)(*plVar8 + 0x38))(plVar8,0x2d);
    uVar18 = (uint)(bVar3 == bVar6);
    auVar21 = extraout_q0_00;
  }
  local_100[0] = 0;
  local_100[1] = 0;
  local_f0 = (void *)0x0;
  local_118 = 0;
  local_110 = 0;
  local_108 = (void *)0x0;
  local_130 = 0;
  local_128 = 0;
  local_120 = (void *)0x0;
                    /* try { // try from 004d8278 to 004d82a7 has its CatchHandler @ 004d8468 */
  plVar9 = alStack_d8;
  puVar11 = auStack_e0;
  puVar12 = local_e4;
  puVar13 = local_e8;
  puVar14 = local_100;
  puVar15 = &local_118;
  __money_put<char>::__gather_info
            (auVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)(uVar5 & 1),
             (ulong)uVar18,plVar9,puVar11,puVar12,puVar13,(byte *)puVar14,(byte *)puVar15,
             (byte *)&local_130,&local_134);
  bVar3 = *param_14;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_14 + 8);
  }
  if (local_134 < (int)uVar1) {
    uVar16 = (ulong)((byte)local_130 >> 1);
    if ((local_130 & 1) != 0) {
      uVar16 = local_128;
    }
    uVar2 = (ulong)((byte)local_118 >> 1);
    if ((local_118 & 1) != 0) {
      uVar2 = local_110;
    }
    uVar16 = (uVar1 * 2 - (long)local_134) + uVar16 + uVar2 + 1;
  }
  else {
    uVar16 = (ulong)((byte)local_130 >> 1);
    if ((local_130 & 1) != 0) {
      uVar16 = local_128;
    }
    uVar2 = (ulong)((byte)local_118 >> 1);
    if ((local_118 & 1) != 0) {
      uVar2 = local_110;
    }
    uVar16 = (long)local_134 + uVar16 + uVar2 + 2;
  }
  if (uVar16 < 0x65) {
    __ptr = (undefined1 *)0x0;
    puVar20 = auStack_cc;
  }
  else {
    __ptr = (undefined1 *)malloc(uVar16);
    puVar20 = __ptr;
    if (__ptr == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004d835c to 004d835f has its CatchHandler @ 004d8460 */
      __throw_bad_alloc(extraout_q0_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                        extraout_x1,plVar9,puVar11,puVar12,puVar13,puVar14,puVar15);
    }
  }
  pbVar17 = *(byte **)(param_14 + 0x10);
  if ((bVar3 & 1) == 0) {
    pbVar17 = param_14 + 1;
  }
                    /* try { // try from 004d8384 to 004d83db has its CatchHandler @ 004d8478 */
  uVar16 = (ulong)uVar18;
  auVar21 = __money_put<char>::__format
                      ((long)puVar20,&lStack_140,&local_148,*(uint *)(param_12 + 8),pbVar17,
                       pbVar17 + uVar1,plVar8,uVar16,(long)auStack_e0,local_e4[0],local_e8[0],
                       (byte *)local_100,(byte *)&local_118,(byte *)&local_130,local_134);
  plVar8 = __pad_and_output<char,std::__ndk1::char_traits<char>>
                     (auVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                      (long)puVar20,lStack_140,local_148,param_12,uVar19,plVar8,uVar16);
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
  if ((local_118 & 1) != 0) {
    operator_delete(local_108);
  }
  if ((local_100[0] & 1) != 0) {
    operator_delete(local_f0);
  }
  bVar7 = locale::~locale(alStack_d8);
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return plVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar7);
}


