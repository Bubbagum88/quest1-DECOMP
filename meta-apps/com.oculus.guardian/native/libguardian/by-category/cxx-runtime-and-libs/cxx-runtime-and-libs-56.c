// cxx-runtime-and-libs part 56 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0042f0cc  FUN_0042f0cc  [none]
//   0042f120  FUN_0042f120  [none]
//   0042f174  FUN_0042f174  [none]
//   0042f1c4  FUN_0042f1c4  [none]
//   0043500c  FUN_0043500c  [none]
//   0043aca8  FUN_0043aca8  [none]
//   00440214  FUN_00440214  [none]
//   004402c8  FUN_004402c8  [none]
//   0044036c  FUN_0044036c  [none]
//   004403f4  FUN_004403f4  [none]
//   004404bc  FUN_004404bc  [none]
//   00440508  FUN_00440508  [none]
//   004407f8  FUN_004407f8  [none]
//   004409c4  FUN_004409c4  [none]
//   00440a54  FUN_00440a54  [none]
//   00440ac0  FUN_00440ac0  [none]
//   00440bb4  FUN_00440bb4  [none]
//   00440c3c  FUN_00440c3c  [none]
//   00440c80  FUN_00440c80  [none]
//   00440ccc  FUN_00440ccc  [none]
//   00440cf0  FUN_00440cf0  [none]
//   00440e7c  FUN_00440e7c  [none]
//   00440f30  FUN_00440f30  [none]
//   00440f6c  FUN_00440f6c  [none]
//   00441048  FUN_00441048  [none]
//   00441108  FUN_00441108  [none]
//   004411bc  FUN_004411bc  [none]
//   004412b8  FUN_004412b8  [none]
//   00441370  FUN_00441370  [none]
//   00441b58  FUN_00441b58  [none]
//   00442710  FUN_00442710  [none]
//   00442818  FUN_00442818  [none]
//   00442934  FUN_00442934  [none]
//   00442a38  FUN_00442a38  [none]
//   00442d7c  FUN_00442d7c  [none]
//   00448980  FUN_00448980  [none]
//   00448ab4  FUN_00448ab4  [none]
//   00448c68  FUN_00448c68  [none]
//   00448cf0  FUN_00448cf0  [none]
//   00448d34  FUN_00448d34  [none]
//   00448d78  FUN_00448d78  [none]
//   00448dc4  FUN_00448dc4  [none]
//   004490b4  FUN_004490b4  [none]
//   00449144  FUN_00449144  [none]
//   004495d8  FUN_004495d8  [none]
//   004496e4  FUN_004496e4  [none]
//   004497c0  FUN_004497c0  [none]
//   004498d8  FUN_004498d8  [none]
//   00449a94  FUN_00449a94  [none]
//   00449ec8  FUN_00449ec8  [none]
//   00449fa4  FUN_00449fa4  [none]
//   0044a064  FUN_0044a064  [none]
//   0044a150  FUN_0044a150  [none]
//   0044a8d4  FUN_0044a8d4  [none]
//   0044a9e8  FUN_0044a9e8  [none]
//   0044ab40  FUN_0044ab40  [none]
//   0044ad2c  FUN_0044ad2c  [none]
//   0044adb8  FUN_0044adb8  [none]
//   0044af18  FUN_0044af18  [none]
//   0044b408  FUN_0044b408  [none]
//   0044b4d0  FUN_0044b4d0  [none]
//   0044b624  FUN_0044b624  [none]
//   0044b708  FUN_0044b708  [none]
//   0044b754  FUN_0044b754  [none]
//   0044bc68  FUN_0044bc68  [none]
//   0044be58  FUN_0044be58  [none]
//   0044c074  FUN_0044c074  [none]
//   0044c120  FUN_0044c120  [none]
//   0044c1ec  FUN_0044c1ec  [none]
//   0044c394  FUN_0044c394  [none]
//   0044c418  FUN_0044c418  [none]
//   0044d848  FUN_0044d848  [none]
//   0044dd0c  FUN_0044dd0c  [none]
//   0044dfbc  FUN_0044dfbc  [none]
//   0044e3cc  FUN_0044e3cc  [none]
//   0044e4c8  FUN_0044e4c8  [none]
//   0044e680  FUN_0044e680  [none]
//   0044e888  FUN_0044e888  [none]
//   0044f0a4  FUN_0044f0a4  [none]
//   0044f2ec  FUN_0044f2ec  [none]
//   0044f4d0  FUN_0044f4d0  [none]
//   0044f740  FUN_0044f740  [none]
//   0044fa6c  FUN_0044fa6c  [none]
//   0044fc24  FUN_0044fc24  [none]
//   0044fc74  FUN_0044fc74  [none]
//   0044fc80  FUN_0044fc80  [none]
//   00450908  FUN_00450908  [none]
//   00450f34  FUN_00450f34  [none]
//   004535e0  FUN_004535e0  [none]

// ==== 0042f0cc  FUN_0042f0cc  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042f0cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 extraout_x1;
  
  if (((*PTR_DAT_00523288 & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(PTR_DAT_00523288,param_2,param_3,param_4,param_5,param_6,param_7,
                                  param_8), puVar3 = PTR_DAT_00523290, puVar2 = PTR_DAT_00523288,
     uVar1 = _DAT_0020f610, iVar4 != 0)) {
    *(undefined8 *)(PTR_DAT_00523290 + 8) = _UNK_0020f618;
    *(undefined8 *)puVar3 = uVar1;
    __cxa_guard_release((undefined4 *)puVar2,extraout_x1,param_3,param_4,param_5,param_6,param_7,
                        param_8);
    return;
  }
  return;
}


// ==== 0042f120  FUN_0042f120  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042f120(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 extraout_x1;
  
  if (((*PTR_DAT_00523298 & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(PTR_DAT_00523298,param_2,param_3,param_4,param_5,param_6,param_7,
                                  param_8), puVar3 = PTR_DAT_005232a0, puVar2 = PTR_DAT_00523298,
     uVar1 = _DAT_0020efc0, iVar4 != 0)) {
    *(undefined8 *)(PTR_DAT_005232a0 + 8) = _UNK_0020efc8;
    *(undefined8 *)puVar3 = uVar1;
    __cxa_guard_release((undefined4 *)puVar2,extraout_x1,param_3,param_4,param_5,param_6,param_7,
                        param_8);
    return;
  }
  return;
}


// ==== 0042f174  FUN_0042f174  size=80

void FUN_0042f174(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 extraout_x1;
  undefined1 auVar4 [16];
  
  if (((*PTR_DAT_005232a8 & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(PTR_DAT_005232a8,param_2,param_3,param_4,param_5,param_6,param_7,
                                  param_8), puVar2 = PTR_DAT_005232b0, puVar1 = PTR_DAT_005232a8,
     iVar3 != 0)) {
    auVar4 = NEON_fmov(0x3f800000,4);
    *(long *)(PTR_DAT_005232b0 + 8) = auVar4._8_8_;
    *(long *)puVar2 = auVar4._0_8_;
    __cxa_guard_release((undefined4 *)puVar1,extraout_x1,param_3,param_4,param_5,param_6,param_7,
                        param_8);
    return;
  }
  return;
}


// ==== 0042f1c4  FUN_0042f1c4  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042f1c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 extraout_x1;
  
  if (((*PTR_DAT_005232b8 & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(PTR_DAT_005232b8,param_2,param_3,param_4,param_5,param_6,param_7,
                                  param_8), puVar3 = PTR_DAT_005232c0, puVar2 = PTR_DAT_005232b8,
     uVar1 = _DAT_0020f560, iVar4 != 0)) {
    *(undefined8 *)(PTR_DAT_005232c0 + 8) = _UNK_0020f568;
    *(undefined8 *)puVar3 = uVar1;
    __cxa_guard_release((undefined4 *)puVar2,extraout_x1,param_3,param_4,param_5,param_6,param_7,
                        param_8);
    return;
  }
  return;
}


// ==== 0043500c  FUN_0043500c  size=368

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043500c(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,undefined8 param_17,byte param_18,undefined8 param_19,
                 void *param_20,undefined8 param_21,undefined8 param_22)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long unaff_x20;
  long unaff_x29;
  undefined8 extraout_d0;
  undefined8 uVar3;
  undefined8 extraout_var;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uRam0000000000542fa8 = param_2._8_8_;
  uVar5 = param_2._0_8_;
  uRam0000000000542f98 = param_1._8_8_;
  _DAT_00542f90 = param_1._0_8_;
  DAT_00542fb8 = 0;
  DAT_00542fb0 = DAT_0020f7d8;
  DAT_00542fc0 = 0;
  DAT_00542fc8 = 0;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = DAT_0020f7d8;
  _DAT_00542fa0 = uVar5;
  FUN_002ca5f0(auVar1,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)&param_18,
               "77777777-7777-7777-7777-777777777777",param_11,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 00435050 to 0043505b has its CatchHandler @ 00435180 */
  FUN_002ca240(&param_21,&param_18);
  uRam0000000000542fd8 = param_22;
  _DAT_00542fd0 = param_21;
  uVar3 = param_21;
  uVar4 = param_22;
  if ((param_18 & 1) != 0) {
    operator_delete(param_20);
    uVar3 = extraout_d0;
    uVar4 = extraout_var;
  }
  auVar2._8_8_ = uVar4;
  auVar2._0_8_ = uVar3;
  FUN_002ca5f0(auVar2,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)&param_18,
               "88888888-8888-8888-8888-888888888888",param_11,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0043508c to 00435097 has its CatchHandler @ 0043517c */
  FUN_002ca240(&param_21,&param_18);
  uRam0000000000542fe8 = param_22;
  _DAT_00542fe0 = param_21;
  if ((param_18 & 1) != 0) {
    operator_delete(param_20);
  }
  uRam0000000000542ff8 = _UNK_0020f028;
  _DAT_00542ff0 = _DAT_0020f020;
  uRam0000000000543008 = _UNK_0020f188;
  _DAT_00543000 = _DAT_0020f180;
  uRam0000000000543018 = _UNK_0020f688;
  _DAT_00543010 = _DAT_0020f680;
  uRam0000000000543028 = _UNK_0020f398;
  _DAT_00543020 = _DAT_0020f390;
  uRam0000000000543038 = _UNK_0020f298;
  _DAT_00543030 = _DAT_0020f290;
  uRam0000000000543048 = _UNK_0020f148;
  _DAT_00543040 = _DAT_0020f140;
  DAT_00543050 = DAT_0020f930;
  DAT_00543060 = DAT_0020f6e0;
  DAT_00543068 = 0;
  DAT_00543058 = 0;
  uRam0000000000543078 = _UNK_0020f588;
  _DAT_00543070 = _DAT_0020f580;
  if (*(long *)(unaff_x20 + 0x28) == *(long *)(unaff_x29 + -8)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043aca8  FUN_0043aca8  size=64

void FUN_0043aca8(void)

{
  undefined *puVar1;
  void *this;
  long lVar2;
  
  puVar1 = PTR_PreDefinedEdges_005233b0;
  lVar2 = 0x180;
  do {
    this = *(void **)(puVar1 + lVar2 + -0x18);
    if (this != (void *)0x0) {
      *(void **)(puVar1 + lVar2 + -0x10) = this;
      operator_delete(this);
    }
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != 0);
  return;
}


// ==== 00440214  FUN_00440214  size=180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_00440214(undefined8 param_1,undefined8 *param_2,undefined8 param_3,byte *param_4)

{
  long lVar1;
  char *__s;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  __s = (char *)*param_2;
  if (__s != (char *)0x0) {
    __s = (char *)strlen(__s);
  }
  lVar3 = 0;
  lVar4 = 0x14;
  do {
    if ((ulong)*param_4 < *(ulong *)(PTR_data_00522da0 + lVar3 * 8)) {
      lVar4 = lVar3;
      if (lVar3 == 0) {
        lVar4 = 1;
      }
      break;
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x14);
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return __s + _UNK_0020ef28 + 3 + _DAT_0020ef20 + lVar4;
}


// ==== 004402c8  FUN_004402c8  size=164

void FUN_004402c8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined8 *param_10,char *param_11,byte *param_12,
                 undefined8 *param_13)

{
  long lVar1;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 auVar3 [16];
  undefined1 extraout_q0 [16];
  undefined2 auStack_5c [10];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_13
  ;
  auVar3 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_9);
  if ((char *)*param_10 != (char *)0x0) {
    auVar3 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       (auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                        (char *)*param_10);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_11);
  uVar2 = FUN_002e4e4c(auStack_5c,(ulong)*param_12);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,auStack_5c,uVar2);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044036c  FUN_0044036c  size=136

ulong FUN_0044036c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  runtime_error *param_9,undefined8 param_10,undefined8 *param_11,
                  undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                  undefined8 param_16)

{
  char *pcVar1;
  int iVar2;
  undefined8 extraout_x1;
  undefined8 unaff_x19;
  ulong uVar3;
  undefined8 unaff_x20;
  ulong uVar4;
  undefined8 unaff_x21;
  char *pcVar5;
  undefined1 unaff_w22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar7 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  char *pcVar6;
  
  if (param_9[0x10] != (runtime_error)0x1) {
    FUN_004403f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,*param_9,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    auVar7._8_8_ = param_11;
    auVar7._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
    folly::detail::
    throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,folly::ConversionCode>
              ((detail *)(ulong)(byte)*param_9,auVar7,param_12,param_13,param_14,param_15,param_16,
               unaff_x29,unaff_x30,unaff_w22,unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,
               in_stack_00000008,in_stack_00000010,in_stack_00000018);
  }
  pcVar1 = *(char **)(param_9 + 8);
  if (*(char **)param_9 == pcVar1) {
    uVar3 = 0;
    uVar4 = 1;
  }
  else {
    uVar3 = 0xa00;
    uVar4 = 1;
    pcVar6 = *(char **)param_9;
    do {
      pcVar5 = pcVar6 + 1;
      iVar2 = isspace((int)*pcVar6);
      if (iVar2 == 0) {
        uVar4 = 2;
        goto LAB_004403cc;
      }
      pcVar6 = pcVar5;
    } while (pcVar1 != pcVar5);
    uVar3 = 0;
  }
LAB_004403cc:
  return uVar3 | uVar4;
}


// ==== 004403f4  FUN_004403f4  size=68

void FUN_004403f4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,runtime_error param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  void *pvVar2;
  undefined8 extraout_x8;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  ConversionError CStack_38;
  
  pvVar2 = (void *)((undefined8 *)*param_9)[1];
  folly::ConversionError::ConversionError
            (&CStack_38,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
             *(void **)*param_9,pvVar2,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0044041c to 00440423 has its CatchHandler @ 00440424 */
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  FUN_002e50fc(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)&CStack_38,
               extraout_x1,pvVar2,param_12,param_13,param_14,param_15,param_16);
                    /* catch() { ... } // from try @ 0044041c with catch @ 00440424 */
  folly::ConversionError::~ConversionError(&CStack_38);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 extraout_x0,extraout_x1_00,pvVar2,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004404bc  FUN_004404bc  size=76

void FUN_004404bc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  void *pvVar2;
  undefined8 extraout_x8;
  undefined8 *puVar3;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  ConversionError CStack_38;
  
  puVar3 = (undefined8 *)*param_9;
  auVar1 = FUN_00440508(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (undefined1 *)puVar3,param_10,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  pvVar2 = (void *)puVar3[1];
  folly::ConversionError::ConversionError
            (&CStack_38,auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             SUB81(param_10,0),(void *)*puVar3,pvVar2,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004404ec to 004404f3 has its CatchHandler @ 004404f4 */
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  FUN_002e50fc(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)&CStack_38,
               extraout_x1,pvVar2,param_12,param_13,param_14,param_15,param_16);
                    /* catch() { ... } // from try @ 004404ec with catch @ 004404f4 */
  folly::ConversionError::~ConversionError(&CStack_38);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 extraout_x0,extraout_x1_00,pvVar2,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00440508  FUN_00440508  size=48

void FUN_00440508(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 in_stack_00000000;
  undefined7 in_stack_00000001;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  
  if (param_9[0x10] == '\x01') {
    return;
  }
  if (param_9[0x10] == '\x02') {
    auVar1._8_8_ = param_11;
    auVar1._0_8_ = param_10;
                    /* WARNING: Subroutine does not return */
    folly::detail::
    throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,folly::ConversionCode>
              ((detail *)(ulong)(byte)*param_9,auVar1,param_12,param_13,param_14,param_15,param_16,
               unaff_x29,unaff_x30,in_stack_00000000,in_stack_00000008,in_stack_00000010,
               in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030,
               in_stack_00000038);
  }
  auVar2._8_8_ = param_11;
  auVar2._0_8_ = param_10;
                    /* WARNING: Subroutine does not return */
  folly::detail::throw_exception_<folly::BadExpectedAccess<void>>
            ((detail *)param_9,auVar2,param_12,param_13,param_14,param_15,param_16,unaff_x29,
             unaff_x30,CONCAT71(in_stack_00000001,in_stack_00000000),in_stack_00000008,
             in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028,
             in_stack_00000030,in_stack_00000038);
}


// ==== 004407f8  FUN_004407f8  size=200

char * FUN_004407f8(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                   undefined8 param_8,char *param_9,undefined8 param_10,undefined8 *param_11,
                   undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                   undefined8 param_16)

{
  ulong uVar1;
  runtime_error rVar2;
  long lVar3;
  void *pvVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  void *pvVar6;
  double *pdVar7;
  undefined1 auVar8 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar9;
  byte local_58 [8];
  ulong local_50;
  void *local_48;
  ConversionError local_40;
  long local_28;
  
  uVar9 = param_2._0_8_;
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  if (*param_9 == '\x01') {
    if (*(long *)(lVar3 + 0x28) == local_28) {
      return param_9 + 8;
    }
  }
  else {
    rVar2 = *(runtime_error *)(param_9 + 1);
    pdVar7 = (double *)*param_11;
    local_40.vftablePtr = (ConversionError_vftable *)PTR_zarray_00523438;
    auVar8 = folly::
             to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],char_const*,char[3],double>
                       ((undefined8 *)local_58,param_1,param_2,param_3,param_4,param_5,param_6,
                        param_7,param_8,(folly *)0x22fb01,&local_40.vftablePtr,") ",pdVar7,param_13,
                        param_14,param_15,param_16);
    uVar1 = (ulong)(local_58[0] >> 1);
    pvVar4 = (void *)((ulong)local_58 | 1);
    if ((local_58[0] & 1) != 0) {
      uVar1 = local_50;
      pvVar4 = local_48;
    }
    pvVar6 = (void *)((long)pvVar4 + uVar1);
                    /* try { // try from 00440898 to 004408a3 has its CatchHandler @ 004408d0 */
    folly::ConversionError::ConversionError
              (&local_40,auVar8,uVar9,param_3,param_4,param_5,param_6,param_7,param_8,rVar2,pvVar4,
               pvVar6,pdVar7,param_13,param_14,param_15,param_16);
    uVar5 = extraout_x1;
    auVar8 = extraout_q0;
    if ((local_58[0] & 1) != 0) {
      operator_delete(local_48);
      uVar5 = extraout_x1_00;
      auVar8 = extraout_q0_00;
    }
                    /* try { // try from 004408b4 to 004408bb has its CatchHandler @ 004408c0 */
    FUN_002e50fc(auVar8,uVar9,param_3,param_4,param_5,param_6,param_7,param_8,(long)&local_40,uVar5,
                 pvVar6,pdVar7,param_13,param_14,param_15,param_16);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004409c4  FUN_004409c4  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_004409c4(undefined8 param_1,undefined8 *param_2,undefined8 param_3,double *param_4)

{
  long lVar1;
  long lVar2;
  char *__s;
  long lVar3;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  __s = (char *)*param_2;
  if (__s != (char *)0x0) {
    __s = (char *)strlen(__s);
  }
  lVar1 = 0x19;
  if (0.0 <= *param_4) {
    lVar1 = 0x18;
  }
  if (*(long *)(lVar2 + 0x28) == lVar3) {
    return __s + _UNK_0020ef28 + 3 + _DAT_0020ef20 + lVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00440a54  FUN_00440a54  size=108

void FUN_00440a54(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,char *param_9,undefined8 *param_10,char *param_11,
                 double *param_12,undefined8 *param_13)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = param_2._8_8_;
  uVar2 = param_2._0_8_;
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_13
  ;
  auVar1 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     (param_1,uVar2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_9);
  if ((char *)*param_10 != (char *)0x0) {
    auVar1 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       (auVar1,uVar2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                        (char *)*param_10);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar1,uVar2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_11);
  auVar1._8_8_ = uVar3;
  auVar1._0_8_ = uVar2;
  FUN_002e4f04(*param_12,auVar1,param_3,param_4,param_5,param_6,param_7,param_8,this,0,0,0);
  return;
}


// ==== 00440ac0  FUN_00440ac0  size=200

char * FUN_00440ac0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   char *param_9,undefined8 param_10,undefined8 *param_11,undefined8 param_12,
                   undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  runtime_error rVar2;
  long lVar3;
  void *pvVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  void *pvVar6;
  byte *pbVar7;
  undefined1 auVar8 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  byte local_58 [8];
  ulong local_50;
  void *local_48;
  ConversionError local_40;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  if (*param_9 == '\x01') {
    if (*(long *)(lVar3 + 0x28) == local_28) {
      return param_9 + 8;
    }
  }
  else {
    rVar2 = *(runtime_error *)(param_9 + 1);
    pbVar7 = (byte *)*param_11;
    local_40.vftablePtr = (ConversionError_vftable *)PTR_zarray_00523438;
    auVar8 = folly::
             to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],char_const*,char[3],bool>
                       ((undefined8 *)local_58,param_1,param_2,param_3,param_4,param_5,param_6,
                        param_7,param_8,(folly *)0x22fb01,&local_40.vftablePtr,") ",pbVar7,param_13,
                        param_14,param_15,param_16);
    uVar1 = (ulong)(local_58[0] >> 1);
    pvVar4 = (void *)((ulong)local_58 | 1);
    if ((local_58[0] & 1) != 0) {
      uVar1 = local_50;
      pvVar4 = local_48;
    }
    pvVar6 = (void *)((long)pvVar4 + uVar1);
                    /* try { // try from 00440b60 to 00440b6b has its CatchHandler @ 00440b98 */
    folly::ConversionError::ConversionError
              (&local_40,auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,rVar2,pvVar4
               ,pvVar6,pbVar7,param_13,param_14,param_15,param_16);
    uVar5 = extraout_x1;
    auVar8 = extraout_q0;
    if ((local_58[0] & 1) != 0) {
      operator_delete(local_48);
      uVar5 = extraout_x1_00;
      auVar8 = extraout_q0_00;
    }
                    /* try { // try from 00440b7c to 00440b83 has its CatchHandler @ 00440b88 */
    FUN_002e50fc(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)&local_40,
                 uVar5,pvVar6,pbVar7,param_13,param_14,param_15,param_16);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00440bb4  FUN_00440bb4  size=136

ulong FUN_00440bb4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  runtime_error *param_9,undefined8 param_10,undefined8 *param_11,
                  undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                  undefined8 param_16)

{
  char *pcVar1;
  int iVar2;
  undefined8 extraout_x1;
  undefined8 unaff_x19;
  ulong uVar3;
  undefined8 unaff_x20;
  ulong uVar4;
  undefined8 unaff_x21;
  char *pcVar5;
  undefined1 unaff_w22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar7 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  char *pcVar6;
  
  if (param_9[0x10] != (runtime_error)0x1) {
    FUN_00440c3c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,*param_9,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    auVar7._8_8_ = param_11;
    auVar7._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
    folly::detail::
    throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,folly::ConversionCode>
              ((detail *)(ulong)(byte)*param_9,auVar7,param_12,param_13,param_14,param_15,param_16,
               unaff_x29,unaff_x30,unaff_w22,unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,
               in_stack_00000008,in_stack_00000010,in_stack_00000018);
  }
  pcVar1 = *(char **)(param_9 + 8);
  if (*(char **)param_9 == pcVar1) {
    uVar3 = 0;
    uVar4 = 1;
  }
  else {
    uVar3 = 0xa00;
    uVar4 = 1;
    pcVar6 = *(char **)param_9;
    do {
      pcVar5 = pcVar6 + 1;
      iVar2 = isspace((int)*pcVar6);
      if (iVar2 == 0) {
        uVar4 = 2;
        goto LAB_00440c14;
      }
      pcVar6 = pcVar5;
    } while (pcVar1 != pcVar5);
    uVar3 = 0;
  }
LAB_00440c14:
  return uVar3 | uVar4;
}


// ==== 00440c3c  FUN_00440c3c  size=68

void FUN_00440c3c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,runtime_error param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  void *pvVar2;
  undefined8 extraout_x8;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  ConversionError CStack_38;
  
  pvVar2 = (void *)((undefined8 *)*param_9)[1];
  folly::ConversionError::ConversionError
            (&CStack_38,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
             *(void **)*param_9,pvVar2,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00440c64 to 00440c6b has its CatchHandler @ 00440c6c */
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  FUN_002e50fc(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)&CStack_38,
               extraout_x1,pvVar2,param_12,param_13,param_14,param_15,param_16);
                    /* catch() { ... } // from try @ 00440c64 with catch @ 00440c6c */
  folly::ConversionError::~ConversionError(&CStack_38);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 extraout_x0,extraout_x1_00,pvVar2,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00440c80  FUN_00440c80  size=76

void FUN_00440c80(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  void *pvVar2;
  undefined8 extraout_x8;
  undefined8 *puVar3;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  ConversionError CStack_38;
  
  puVar3 = (undefined8 *)*param_9;
  auVar1 = FUN_00440508(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (undefined1 *)puVar3,param_10,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  pvVar2 = (void *)puVar3[1];
  folly::ConversionError::ConversionError
            (&CStack_38,auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             SUB81(param_10,0),(void *)*puVar3,pvVar2,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00440cb0 to 00440cb7 has its CatchHandler @ 00440cb8 */
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  FUN_002e50fc(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)&CStack_38,
               extraout_x1,pvVar2,param_12,param_13,param_14,param_15,param_16);
                    /* catch() { ... } // from try @ 00440cb0 with catch @ 00440cb8 */
  folly::ConversionError::~ConversionError(&CStack_38);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 extraout_x0,extraout_x1_00,pvVar2,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00440ccc  FUN_00440ccc  size=32

void FUN_00440ccc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,undefined8 param_10,long *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  if (*(char *)(param_9 + 1) != '\0') {
                    /* try { // try from 00440ce0 to 00440ce3 has its CatchHandler @ 00440cec */
    folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
    unlock_shared(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                  (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *
                  )*param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}


// ==== 00440cf0  FUN_00440cf0  size=12

void FUN_00440cf0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 detail *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = param_10;
                    /* WARNING: Subroutine does not return */
  folly::detail::throw_exception_<std::__ndk1::bad_function_call>
            (param_9,auVar1,param_12,param_13,param_14,param_15,param_16,unaff_x29,unaff_x30,
             in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
             in_stack_00000020,in_stack_00000028,in_stack_00000030,in_stack_00000038);
}


// ==== 00440e7c  FUN_00440e7c  size=180

bool FUN_00440e7c(ulong *param_1)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_00440f30(param_1,&local_3c,0xe0,2);
  if ((uVar3 & 1) == 0) {
    bVar2 = false;
  }
  else {
    do {
      uVar3 = local_3c;
      uVar4 = FUN_00505ff0(local_3c,local_3c | 0x20,(int *)param_1);
      bVar2 = uVar4 == uVar3;
      if (bVar2) break;
      local_3c = uVar4;
      uVar3 = FUN_00440f30(param_1,&local_3c,0xe0,2);
    } while ((uVar3 & 1) != 0);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar2;
}


// ==== 00440f30  FUN_00440f30  size=60

uint FUN_00440f30(ulong *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = *param_1;
  *param_2 = (uint)uVar3;
  if (((uint)uVar3 & param_3) != 0) {
    iVar2 = 3;
    do {
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) {
        uVar1 = FUN_00440f6c(param_1,param_2,param_3,param_4);
        return uVar1;
      }
      Yield();
      uVar3 = *param_1;
      *param_2 = (uint)uVar3;
    } while (((uint)uVar3 & param_3) != 0);
  }
  return 1;
}


// ==== 00440f6c  FUN_00440f6c  size=216

uint FUN_00440f6c(ulong *param_1,uint *param_2,uint param_3,uint param_4)

{
  long lVar1;
  uint uVar2;
  ulong uVar4;
  int iVar5;
  rusage rStack_e8;
  long local_58;
  undefined8 uVar3;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  memset(&rStack_e8,0,0x90);
  iVar5 = 3;
  while( true ) {
    if (iVar5 == 1) {
      getrusage(RUSAGE_THREAD,&rStack_e8);
    }
    else {
                    /* try { // try from 00440fd4 to 00440fd7 has its CatchHandler @ 00441044 */
      sched_yield();
    }
    uVar4 = *param_1;
    *param_2 = (uint)uVar4;
    if (((uint)uVar4 & param_3) == 0) break;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      uVar3 = FUN_00441048(param_1,param_2,param_3,param_4);
      uVar2 = (uint)uVar3;
LAB_00441010:
      if (*(long *)(lVar1 + 0x28) == local_58) {
        return uVar2 & 1;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  uVar2 = 1;
  goto LAB_00441010;
}


// ==== 00441048  FUN_00441048  size=192

undefined8 FUN_00441048(ulong *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  
  uVar3 = *param_1;
  *param_2 = (uint)uVar3;
  if (((uint)uVar3 & param_3) != 0) {
    do {
      uVar2 = (uint)uVar3;
      uVar4 = 4;
      if ((uVar3 & 4) != 0) {
        uVar4 = 8;
      }
      if (param_4 != 0xc) {
        uVar4 = param_4;
      }
      uVar4 = uVar2 | uVar4;
      if ((uVar4 == uVar2) || (uVar1 = FUN_00505ff0(uVar2,uVar4,(int *)param_1), uVar1 == uVar2)) {
        folly::detail::futexWaitImpl(param_1,(ulong)uVar4,(ulong *)0x0,(ulong *)0x0,(ulong)param_4);
      }
      else {
        *param_2 = uVar1;
      }
      uVar3 = *param_1;
      *param_2 = (uint)uVar3;
    } while (((uint)uVar3 & param_3) != 0);
  }
  return 1;
}


// ==== 00441108  FUN_00441108  size=180

uint FUN_00441108(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 ulong *param_9,uint param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 extraout_q0 [16];
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar4 = (uint)*param_9;
  uVar2 = uVar4;
  if (((uVar4 & (param_10 | 0xfffffa00)) == 0) &&
     (local_4c = uVar4, uVar2 = FUN_00505ff0(uVar4,uVar4 & 0xffffffdf | 0x80,(int *)param_9),
     param_1 = extraout_q0, uVar2 == uVar4)) {
    uVar2 = 1;
  }
  else {
    local_4c = uVar2;
    uVar3 = FUN_004411bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         &local_4c,param_10,param_11,param_13,param_14,param_15,param_16);
    uVar2 = (uint)uVar3;
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}


// ==== 004411bc  FUN_004411bc  size=252

undefined8
FUN_004411bc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            ulong *param_9,uint *param_10,uint param_11,undefined8 param_12,undefined8 param_13,
            undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 extraout_q0 [16];
  
  uVar2 = param_12;
  uVar3 = *param_10;
  while( true ) {
    if ((uVar3 & param_11) != 0) {
      uVar2 = 0xc;
      param_13 = param_12;
      FUN_00440f30(param_9,param_10,param_11,0xc);
      uVar3 = *param_10;
    }
    uVar4 = uVar3 & 0xfffffd5f | uVar3 >> 1 & 0x100 | 0x80;
    uVar1 = FUN_00505ff0(uVar3,uVar4,(int *)param_9);
    if (uVar1 == uVar3) break;
    *param_10 = uVar1;
    uVar3 = uVar1;
  }
  uVar3 = *param_10;
  *param_10 = uVar4;
  if ((uVar3 >> 9 & 1) != 0) {
    FUN_004412b8(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)param_9,
                 (int *)param_10,param_12,uVar2,param_13,param_14,param_15,param_16);
    uVar4 = *param_10;
  }
  if (0x7ff < uVar4) {
    FUN_00440f30(param_9,param_10,0xfffff800,0x10);
  }
  return 1;
}


// ==== 004412b8  FUN_004412b8  size=184

void FUN_004412b8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  undefined1 extraout_q0 [16];
  
  uVar2 = *(uint *)PTR_cache_00523440;
  if (uVar2 == 0) {
    uVar2 = folly::shared_mutex_detail::getMaxDeferredReadersSlow
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint *)PTR_cache_00523440,param_10,param_11,param_12,param_13,param_14,
                       param_15,param_16);
    param_1 = extraout_q0;
  }
  iVar4 = 0;
  uVar3 = 0;
  do {
    uVar5 = (int)uVar3 << 2;
    while ((int *)(*(ulong *)(PTR_deferredReaders_00523448 + (ulong)uVar5 * 8) & 0xfffffffffffffffe)
           != param_9) {
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulong)uVar1;
      uVar5 = uVar5 + 4;
      if (uVar2 == uVar1) {
        return;
      }
    }
    iVar4 = iVar4 + 1;
    Yield();
    if (iVar4 == 2) {
      FUN_00441370(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                   param_11,uVar3,param_13,param_14,param_15,param_16);
      return;
    }
  } while( true );
}


// ==== 00441370  FUN_00441370  size=356

void FUN_00441370(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int *param_10,undefined8 param_11,ulong param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  ulong *puVar2;
  long lVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 extraout_x1;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  undefined1 extraout_q0 [16];
  rusage rStack_e8;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar8 = 0x90;
  uVar9 = param_12 & 0xffffffff;
  memset(&rStack_e8,0,0x90);
  uVar6 = *(uint *)PTR_cache_00523440;
  if (uVar6 == 0) {
    uVar6 = folly::shared_mutex_detail::getMaxDeferredReadersSlow
                      (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint *)PTR_cache_00523440,extraout_x1,uVar8,param_12,param_13,param_14,
                       param_15,param_16);
  }
  puVar4 = PTR_deferredReaders_00523448;
  iVar11 = 0;
  do {
    if (iVar11 == 2) {
      uVar5 = getrusage(RUSAGE_THREAD,&rStack_e8);
    }
    else {
                    /* try { // try from 004413e8 to 004413eb has its CatchHandler @ 004414d4 */
      uVar5 = sched_yield();
    }
    uVar7 = (ulong)uVar5;
    uVar5 = (int)uVar9 << 2;
    while ((int *)(*(ulong *)(puVar4 + (ulong)uVar5 * 8) & 0xfffffffffffffffe) != param_9) {
      uVar1 = (uint)uVar9 + 1;
      uVar9 = (ulong)uVar1;
      uVar5 = uVar5 + 4;
      if (uVar6 == uVar1) goto LAB_00441490;
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 != 3);
  if ((uint)uVar9 < uVar6) {
    iVar11 = 0;
    uVar10 = uVar9 << 2;
    lVar12 = uVar6 - uVar9;
    do {
      puVar2 = (ulong *)(puVar4 + (uVar10 & 0xfffffffc) * 8);
      uVar9 = *puVar2;
      if (((int *)(uVar9 & 0xfffffffffffffffe) == param_9) &&
         (uVar7 = FUN_00506050(uVar9,0,(long *)puVar2), uVar7 == uVar9)) {
        iVar11 = iVar11 + 1;
      }
      lVar12 = lVar12 + -1;
      uVar10 = uVar10 + 4;
    } while (lVar12 != 0);
    if (iVar11 != 0) {
      uVar6 = FUN_00506140(iVar11 << 0xb,param_9);
      uVar7 = (ulong)uVar6;
      *param_10 = uVar6 + iVar11 * 0x800;
    }
  }
LAB_00441490:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}


// ==== 00441b58  FUN_00441b58  size=68

void FUN_00441b58(undefined8 *param_1,undefined8 param_2)

{
  void *this;
  
  this = (void *)*param_1;
  *param_1 = param_2;
  if (this != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
      std::__ndk1::
      __vector_base<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
      ::~__vector_base((__vector_base<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
                        *)((long)this + 0x18));
    }
    operator_delete(this);
    return;
  }
  return;
}


// ==== 00442710  FUN_00442710  size=180

uint FUN_00442710(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 ulong *param_9,uint param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 extraout_q0 [16];
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar4 = (uint)*param_9;
  uVar2 = uVar4;
  if (((uVar4 & (param_10 | 0xfffffa00)) == 0) &&
     (local_4c = uVar4, uVar2 = FUN_00505ff0(uVar4,uVar4 & 0xffffffdf | 0x80,(int *)param_9),
     param_1 = extraout_q0, uVar2 == uVar4)) {
    uVar2 = 1;
  }
  else {
    local_4c = uVar2;
    uVar3 = FUN_0044436c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         &local_4c,param_10,param_11,param_13,param_14,param_15,param_16);
    uVar2 = (uint)uVar3;
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}


// ==== 00442818  FUN_00442818  size=180

uint FUN_00442818(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                 *param_9,uint param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 extraout_q0 [16];
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar4 = (uint)*(undefined8 *)param_9;
  uVar2 = uVar4;
  if (((uVar4 & (param_10 | 0xfffffa00)) == 0) &&
     (local_4c = uVar4, uVar2 = FUN_00505ff0(uVar4,uVar4 & 0xffffffdf | 0x80,(int *)param_9),
     param_1 = extraout_q0, uVar2 == uVar4)) {
    uVar2 = 1;
  }
  else {
    local_4c = uVar2;
    uVar3 = FUN_004447f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         &local_4c,param_10,param_11,param_13,param_14,param_15,param_16);
    uVar2 = (uint)uVar3;
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}


// ==== 00442934  FUN_00442934  size=180

uint FUN_00442934(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                 *param_9,undefined2 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 extraout_q0 [16];
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = *(uint *)param_9;
  uVar2 = uVar3;
  if (((uVar3 & 0xfffffa80) == 0) &&
     (local_4c = uVar3, uVar2 = FUN_00505ff0(uVar3,uVar3 + 0x800,(int *)param_9),
     param_1 = extraout_q0, uVar2 == uVar3)) {
    uVar3 = 1;
    if (param_10 != (undefined2 *)0x0) {
      *param_10 = 1;
    }
  }
  else {
    local_4c = uVar2;
    uVar4 = folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
            lockSharedImpl<folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever>
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       &local_4c,param_10,param_11,param_13,param_14,param_15,param_16);
    uVar3 = (uint)uVar4;
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3 & 1;
}


// ==== 00442a38  FUN_00442a38  size=180

bool FUN_00442a38(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                 *param_9,undefined2 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  undefined1 extraout_q0 [16];
  uint local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(uint *)param_9;
  uVar4 = uVar1;
  if (((uVar1 & 0xfffffa80) == 0) &&
     (local_4c = uVar1, uVar4 = FUN_00505ff0(uVar1,uVar1 + 0x800,(int *)param_9),
     param_1 = extraout_q0, uVar4 == uVar1)) {
    bVar3 = true;
    if (param_10 != (undefined2 *)0x0) {
      *param_10 = 1;
    }
  }
  else {
    local_4c = uVar4;
    bVar3 = folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
            lockSharedImpl<folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever>
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       &local_4c,param_10,param_11,param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar3;
}


// ==== 00442d7c  FUN_00442d7c  size=180

bool FUN_00442d7c(ulong *param_1)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_004444b8(param_1,&local_3c,0xe0,2);
  if ((uVar3 & 1) == 0) {
    bVar2 = false;
  }
  else {
    do {
      uVar3 = local_3c;
      uVar4 = FUN_00505ff0(local_3c,local_3c | 0x20,(int *)param_1);
      bVar2 = uVar4 == uVar3;
      if (bVar2) break;
      local_3c = uVar4;
      uVar3 = FUN_004444b8(param_1,&local_3c,0xe0,2);
    } while ((uVar3 & 1) != 0);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar2;
}


// ==== 00448980  FUN_00448980  size=212

/* WARNING: Removing unreachable block (ram,0x00448a18) */

void FUN_00448980(undefined8 *param_1,ulong param_2)

{
  long lVar1;
  dynamic *pdVar2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 *in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint in_stack_ffffffffffffff38;
  uint in_stack_ffffffffffffff4c;
  undefined8 *in_stack_ffffffffffffff50;
  undefined8 *in_stack_ffffffffffffff58;
  undefined8 *in_stack_ffffffffffffff60;
  undefined8 in_stack_ffffffffffffff68;
  undefined8 in_stack_ffffffffffffff70;
  
  pdVar2 = DAT_0020f750;
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_2;
  auVar5._8_8_ = in_x4;
  auVar5._0_8_ = in_x3;
                    /* try { // try from 00448a04 to 00448a0f has its CatchHandler @ 00448a54 */
  folly::json::print_error::print_error
            ((print_error *)&stack0xffffffffffffff20,auVar4,auVar5,in_x5,in_x6,in_x7,param_1,
             &stack0xffffffffffffff3c,&stack0xffffffffffffff40,
             (undefined8 *)(ulong)in_stack_ffffffffffffff38,pdVar2,
             (long *****)((ulong)(in_stack_ffffffffffffff4c & 0xffffff00) << 0x20),
             in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,
             in_stack_ffffffffffffff68,in_stack_ffffffffffffff70);
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00448ab4  FUN_00448ab4  size=108

undefined8 *
FUN_00448ab4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 *param_9,byte *param_10,undefined8 param_11,long param_12,long param_13,
            ulong param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  byte *pbVar2;
  size_t sVar3;
  char *__s;
  long *plVar4;
  undefined1 extraout_q0 [16];
  
  uVar1 = *(ulong *)(param_10 + 8);
  pbVar2 = *(byte **)(param_10 + 0x10);
  if ((*param_10 & 1) == 0) {
    pbVar2 = param_10 + 1;
    uVar1 = (ulong)(*param_10 >> 1);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)*param_9,
             (long)pbVar2,uVar1,param_12,param_13,param_14,param_15,param_16);
  __s = (char *)param_9[1];
  if (__s != (char *)0x0) {
    plVar4 = (long *)*param_9;
    sVar3 = strlen(__s);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar4,(long)__s,
               sVar3,param_12,param_13,param_14,param_15,param_16);
  }
  return param_9;
}


// ==== 00448c68  FUN_00448c68  size=136

ulong FUN_00448c68(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  runtime_error *param_9,undefined8 param_10,undefined8 *param_11,
                  undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                  undefined8 param_16)

{
  char *pcVar1;
  int iVar2;
  undefined8 extraout_x1;
  undefined8 unaff_x19;
  ulong uVar3;
  undefined8 unaff_x20;
  ulong uVar4;
  undefined8 unaff_x21;
  char *pcVar5;
  undefined1 unaff_w22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar7 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  char *pcVar6;
  
  if (param_9[0x10] != (runtime_error)0x1) {
    FUN_00448cf0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,*param_9,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    auVar7._8_8_ = param_11;
    auVar7._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
    folly::detail::
    throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,folly::ConversionCode>
              ((detail *)(ulong)(byte)*param_9,auVar7,param_12,param_13,param_14,param_15,param_16,
               unaff_x29,unaff_x30,unaff_w22,unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,
               in_stack_00000008,in_stack_00000010,in_stack_00000018);
  }
  pcVar1 = *(char **)(param_9 + 8);
  if (*(char **)param_9 == pcVar1) {
    uVar3 = 0;
    uVar4 = 1;
  }
  else {
    uVar3 = 0xa00;
    uVar4 = 1;
    pcVar6 = *(char **)param_9;
    do {
      pcVar5 = pcVar6 + 1;
      iVar2 = isspace((int)*pcVar6);
      if (iVar2 == 0) {
        uVar4 = 2;
        goto LAB_00448cc8;
      }
      pcVar6 = pcVar5;
    } while (pcVar1 != pcVar5);
    uVar3 = 0;
  }
LAB_00448cc8:
  return uVar3 | uVar4;
}


// ==== 00448cf0  FUN_00448cf0  size=68

void FUN_00448cf0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,runtime_error param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  void *pvVar2;
  undefined8 extraout_x8;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  ConversionError CStack_38;
  
  pvVar2 = (void *)((undefined8 *)*param_9)[1];
  folly::ConversionError::ConversionError
            (&CStack_38,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
             *(void **)*param_9,pvVar2,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00448d18 to 00448d1f has its CatchHandler @ 00448d20 */
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  FUN_002e50fc(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)&CStack_38,
               extraout_x1,pvVar2,param_12,param_13,param_14,param_15,param_16);
                    /* catch() { ... } // from try @ 00448d18 with catch @ 00448d20 */
  folly::ConversionError::~ConversionError(&CStack_38);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 extraout_x0,extraout_x1_00,pvVar2,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00448d34  FUN_00448d34  size=68

undefined1
FUN_00448d34(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            char *param_9,undefined8 *param_10,undefined8 *param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 extraout_x1;
  undefined1 unaff_w19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if (*param_9 == '\x01') {
    return *(undefined1 *)*param_10;
  }
  FUN_00448d78(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
               (ulong)(byte)param_9[1],param_11,param_12,param_13,param_14,param_15,param_16);
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
  folly::detail::
  throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,folly::ConversionCode>
            ((detail *)(ulong)(byte)param_9[1],auVar1,param_12,param_13,param_14,param_15,param_16,
             unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8,in_stack_00000000,
             in_stack_00000008,in_stack_00000010,in_stack_00000018,in_stack_00000020,
             in_stack_00000028);
}


// ==== 00448d78  FUN_00448d78  size=76

void FUN_00448d78(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  void *pvVar2;
  undefined8 extraout_x8;
  undefined8 *puVar3;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  ConversionError CStack_38;
  
  puVar3 = (undefined8 *)*param_9;
  auVar1 = FUN_00440508(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (undefined1 *)puVar3,param_10,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  pvVar2 = (void *)puVar3[1];
  folly::ConversionError::ConversionError
            (&CStack_38,auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             SUB81(param_10,0),(void *)*puVar3,pvVar2,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00448da8 to 00448daf has its CatchHandler @ 00448db0 */
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  FUN_002e50fc(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)&CStack_38,
               extraout_x1,pvVar2,param_12,param_13,param_14,param_15,param_16);
                    /* catch() { ... } // from try @ 00448da8 with catch @ 00448db0 */
  folly::ConversionError::~ConversionError(&CStack_38);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 extraout_x0,extraout_x1_00,pvVar2,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00448dc4  FUN_00448dc4  size=288

void FUN_00448dc4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,undefined8 param_10,ulong param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  undefined1 extraout_q0 [16];
  undefined1 auVar6 [16];
  ulong local_80;
  ulong local_78;
  void *local_70;
  folly local_64 [4];
  byte local_60 [8];
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if ((int *)param_9[1] == (int *)0x0) goto LAB_00448eb8;
  uVar1 = *(int *)(param_9[2] + 4) * *(int *)param_9[1];
  uVar3 = (ulong)uVar1;
  local_64[0] = (folly)0xa;
  if (uVar1 < 0x17) {
    pvVar4 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)uVar1 * '\x02');
    if (uVar1 != 0) goto LAB_00448e4c;
  }
  else {
    uVar5 = uVar3 + 0x10 & 0x1fffffff0;
    pvVar4 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar5,
                          param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    local_80 = uVar5 | 1;
    local_78 = uVar3;
    local_70 = pvVar4;
LAB_00448e4c:
    param_11 = uVar3;
    memset(pvVar4,0x20,uVar3);
    param_1 = extraout_q0;
  }
  *(undefined1 *)((long)pvVar4 + uVar3) = 0;
                    /* try { // try from 00448e60 to 00448e73 has its CatchHandler @ 00448efc */
  auVar6 = folly::
           to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>
                     ((undefined8 *)local_60,param_1,param_2,param_3,param_4,param_5,param_6,param_7
                      ,param_8,local_64,(byte *)&local_80,param_11,param_12,param_13,param_14,
                      param_15,param_16);
  uVar3 = (ulong)(local_60[0] >> 1);
  pvVar4 = (void *)((ulong)local_60 | 1);
  if ((local_60[0] & 1) != 0) {
    uVar3 = local_58;
    pvVar4 = local_50;
  }
                    /* try { // try from 00448e94 to 00448e97 has its CatchHandler @ 00448ee4 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_9,
         pvVar4,uVar3);
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_00448eb8:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004490b4  FUN_004490b4  size=76

void FUN_004490b4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_9,byte *param_10,undefined8 *param_11)

{
  ulong uVar1;
  byte *pbVar2;
  bool bVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 auVar4 [16];
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_11
  ;
  auVar4 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,*param_9)
  ;
  pbVar2 = *(byte **)(param_10 + 0x10);
  bVar3 = (*param_10 & 1) == 0;
  if (bVar3) {
    pbVar2 = param_10 + 1;
  }
  uVar1 = (ulong)(*param_10 >> 1);
  if (!bVar3) {
    uVar1 = *(ulong *)(param_10 + 8);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,pbVar2,uVar1);
  return;
}


// ==== 00449144  FUN_00449144  size=1172

void FUN_00449144(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  int iVar14;
  ulong uVar15;
  undefined8 *puVar16;
  
LAB_00449170:
  puVar13 = param_2 + -1;
  puVar7 = param_1;
LAB_0044917c:
  param_1 = puVar7;
  lVar8 = (long)param_2 - (long)param_1;
  uVar6 = lVar8 >> 3;
  switch(uVar6) {
  case 0:
  case 1:
    goto switchD_0044945c_caseD_0;
  case 2:
    uVar6 = (**(code **)(*param_3 + 0x30))(param_2[-1],*param_1);
    if ((uVar6 & 1) == 0) {
      return;
    }
    uVar9 = *param_1;
    *param_1 = param_2[-1];
    param_2[-1] = uVar9;
    return;
  case 3:
    FUN_004495d8(param_1,param_1 + 1,puVar13,param_3);
    return;
  case 4:
    FUN_004496e4(param_1,param_1 + 1,param_1 + 2,puVar13,param_3);
    return;
  case 5:
    FUN_004497c0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar13,param_3);
    return;
  default:
    if (0xf7 < lVar8) {
      uVar5 = uVar6;
      if ((long)uVar6 < 0) {
        uVar5 = uVar6 + 1;
      }
      puVar7 = (undefined8 *)((long)param_1 + (uVar5 & 0x3ffffffffffffffe) * 4);
      if (lVar8 < 0x1f39) {
        uVar6 = FUN_004495d8(param_1,puVar7,puVar13,param_3);
      }
      else {
        uVar5 = uVar6 + 3;
        if (-1 < (long)uVar6) {
          uVar5 = uVar6;
        }
        lVar8 = (uVar5 & 0x7ffffffffffffffc) * 2;
        uVar6 = FUN_004497c0(param_1,(undefined8 *)((long)param_1 + lVar8),puVar7,
                             (undefined8 *)((long)puVar7 + lVar8),puVar13,param_3);
      }
      uVar15 = uVar6 & 0xffffffff;
      uVar5 = (**(code **)(*param_3 + 0x30))(*param_1,*puVar7);
      puVar16 = puVar13;
      puVar11 = param_2 + -2;
      if ((uVar5 & 1) == 0) goto LAB_00449224;
      goto LAB_00449258;
    }
    FUN_004495d8(param_1,param_1 + 1,param_1 + 2,param_3);
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar8 = 0;
    puVar7 = param_1 + 2;
    puVar13 = param_1 + 3;
  }
LAB_00449544:
  uVar6 = (**(code **)(*param_3 + 0x30))(*puVar13,*puVar7);
  if ((uVar6 & 1) != 0) {
    uVar9 = *puVar13;
    lVar1 = lVar8;
    do {
      lVar12 = lVar1;
      *(undefined8 *)((long)param_1 + lVar12 + 0x18) =
           *(undefined8 *)((long)param_1 + lVar12 + 0x10);
      puVar7 = param_1;
      if (lVar12 == -0x10) goto LAB_004495a4;
      uVar6 = (**(code **)(*param_3 + 0x30))(uVar9,*(undefined8 *)((long)param_1 + lVar12 + 8));
      lVar1 = lVar12 + -8;
    } while ((uVar6 & 1) != 0);
    puVar7 = (undefined8 *)((long)param_1 + lVar12 + 0x10);
LAB_004495a4:
    *puVar7 = uVar9;
  }
  puVar16 = puVar13 + 1;
  lVar8 = lVar8 + 8;
  puVar7 = puVar13;
  puVar13 = puVar16;
  if (puVar16 == param_2) {
switchD_0044945c_caseD_0:
    return;
  }
  goto LAB_00449544;
LAB_00449224:
  while (puVar16 = puVar11, param_1 != puVar16) {
    uVar5 = (**(code **)(*param_3 + 0x30))(*puVar16,*puVar7);
    puVar11 = puVar16 + -1;
    if ((uVar5 & 1) != 0) goto code_r0x00449244;
  }
  puVar16 = param_1 + 1;
  uVar6 = (**(code **)(*param_3 + 0x30))(*param_1,param_2[-1]);
  if ((uVar6 & 1) == 0) {
    if (puVar16 == puVar13) {
      return;
    }
    puVar16 = param_1 + 2;
    while (uVar6 = (**(code **)(*param_3 + 0x30))(*param_1,puVar16[-1]), (uVar6 & 1) == 0) {
      puVar16 = puVar16 + 1;
      if (param_2 == puVar16) {
        return;
      }
    }
    uVar9 = puVar16[-1];
    puVar16[-1] = *puVar13;
    *puVar13 = uVar9;
  }
  puVar11 = puVar13;
  if (puVar16 == puVar13) {
    return;
  }
  while( true ) {
    puVar7 = puVar16 + -1;
    do {
      puVar16 = puVar7;
      puVar7 = puVar16 + 1;
      uVar6 = (**(code **)(*param_3 + 0x30))(*param_1,*puVar7);
    } while ((uVar6 & 1) == 0);
    puVar16 = puVar16 + 2;
    do {
      puVar11 = puVar11 + -1;
      uVar6 = (**(code **)(*param_3 + 0x30))(*param_1,*puVar11);
    } while ((uVar6 & 1) != 0);
    if (puVar11 <= puVar7) break;
    uVar9 = *puVar7;
    *puVar7 = *puVar11;
    *puVar11 = uVar9;
  }
  goto LAB_0044917c;
code_r0x00449244:
  uVar9 = *param_1;
  uVar15 = (ulong)((int)uVar6 + 1);
  *param_1 = *puVar16;
  *puVar16 = uVar9;
LAB_00449258:
  iVar14 = (int)uVar15;
  puVar11 = param_1 + 1;
  puVar10 = puVar11;
  puVar2 = puVar7;
  if (puVar11 < puVar16) {
    while( true ) {
      puVar7 = puVar2;
      iVar14 = (int)uVar15;
      puVar11 = puVar10 + -1;
      do {
        puVar10 = puVar11;
        puVar11 = puVar10 + 1;
        uVar6 = (**(code **)(*param_3 + 0x30))(*puVar11,*puVar7);
      } while ((uVar6 & 1) != 0);
      puVar10 = puVar10 + 2;
      do {
        puVar16 = puVar16 + -1;
        uVar6 = (**(code **)(*param_3 + 0x30))(*puVar16,*puVar7);
      } while ((uVar6 & 1) == 0);
      if (puVar16 < puVar11) break;
      uVar9 = *puVar11;
      uVar15 = (ulong)(iVar14 + 1);
      *puVar11 = *puVar16;
      *puVar16 = uVar9;
      puVar2 = puVar16;
      if (puVar7 != puVar11) {
        puVar2 = puVar7;
      }
    }
  }
  if ((puVar11 != puVar7) &&
     (uVar6 = (**(code **)(*param_3 + 0x30))(*puVar7,*puVar11), (uVar6 & 1) != 0)) {
    uVar9 = *puVar11;
    iVar14 = iVar14 + 1;
    *puVar11 = *puVar7;
    *puVar7 = uVar9;
  }
  if (iVar14 == 0) {
    uVar3 = FUN_004498d8(param_1,puVar11,param_3);
    uVar4 = FUN_004498d8(puVar11 + 1,param_2,param_3);
    if ((uVar4 & 1) != 0) goto LAB_0044943c;
    puVar7 = puVar11 + 1;
    if ((uVar3 & 1) != 0) goto LAB_0044917c;
  }
  if ((long)param_2 - (long)puVar11 <= (long)puVar11 - (long)param_1) {
    FUN_00449144(puVar11 + 1,param_2,param_3);
    param_2 = puVar11;
    goto LAB_00449170;
  }
  FUN_00449144(param_1,puVar11,param_3);
  puVar7 = puVar11 + 1;
  goto LAB_0044917c;
LAB_0044943c:
  param_2 = puVar11;
  if ((uVar3 & 1) != 0) {
    return;
  }
  goto LAB_00449170;
}


// ==== 004495d8  FUN_004495d8  size=268

undefined8 FUN_004495d8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long *param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  uVar1 = (**(code **)(*param_4 + 0x30))(*param_2,*param_1,*param_4);
  uVar2 = (**(code **)(*param_4 + 0x30))(*param_3,*param_2);
  if ((uVar1 & 1) == 0) {
    if ((uVar2 & 1) == 0) {
      return 0;
    }
    uVar3 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar3;
    uVar1 = (**(code **)(*param_4 + 0x30))(*param_2,*param_1);
    if ((uVar1 & 1) != 0) {
      uVar3 = *param_1;
      *param_1 = *param_2;
      *param_2 = uVar3;
      return 2;
    }
  }
  else {
    uVar3 = *param_1;
    if ((uVar2 & 1) == 0) {
      *param_1 = *param_2;
      *param_2 = uVar3;
      uVar1 = (**(code **)(*param_4 + 0x30))(*param_3);
      if ((uVar1 & 1) != 0) {
        uVar3 = *param_2;
        *param_2 = *param_3;
        *param_3 = uVar3;
        return 2;
      }
    }
    else {
      *param_1 = *param_3;
      *param_3 = uVar3;
    }
  }
  return 1;
}


// ==== 004496e4  FUN_004496e4  size=220

ulong FUN_004496e4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  long *param_5)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  
  uVar1 = FUN_004495d8(param_1,param_2,param_3,param_5);
  uVar5 = uVar1 & 0xffffffff;
  uVar2 = (**(code **)(*param_5 + 0x30))(*param_4,*param_3);
  if ((uVar2 & 1) != 0) {
    uVar3 = *param_3;
    *param_3 = *param_4;
    *param_4 = uVar3;
    uVar2 = (**(code **)(*param_5 + 0x30))(*param_3,*param_2);
    iVar4 = (int)uVar1;
    if ((uVar2 & 1) == 0) {
      uVar5 = (ulong)(iVar4 + 1);
    }
    else {
      uVar3 = *param_2;
      *param_2 = *param_3;
      *param_3 = uVar3;
      uVar1 = (**(code **)(*param_5 + 0x30))(*param_2,*param_1);
      if ((uVar1 & 1) == 0) {
        uVar5 = (ulong)(iVar4 + 2);
      }
      else {
        uVar3 = *param_1;
        uVar5 = (ulong)(iVar4 + 3);
        *param_1 = *param_2;
        *param_2 = uVar3;
      }
    }
  }
  return uVar5;
}


// ==== 004497c0  FUN_004497c0  size=280

ulong FUN_004497c0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,long *param_6)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  
  uVar1 = FUN_004496e4(param_1,param_2,param_3,param_4,param_6);
  uVar5 = uVar1 & 0xffffffff;
  uVar2 = (**(code **)(*param_6 + 0x30))(*param_5,*param_4);
  if ((uVar2 & 1) != 0) {
    uVar3 = *param_4;
    *param_4 = *param_5;
    *param_5 = uVar3;
    uVar2 = (**(code **)(*param_6 + 0x30))(*param_4,*param_3);
    iVar4 = (int)uVar1;
    if ((uVar2 & 1) == 0) {
      uVar5 = (ulong)(iVar4 + 1);
    }
    else {
      uVar3 = *param_3;
      *param_3 = *param_4;
      *param_4 = uVar3;
      uVar1 = (**(code **)(*param_6 + 0x30))(*param_3,*param_2);
      if ((uVar1 & 1) == 0) {
        uVar5 = (ulong)(iVar4 + 2);
      }
      else {
        uVar3 = *param_2;
        *param_2 = *param_3;
        *param_3 = uVar3;
        uVar1 = (**(code **)(*param_6 + 0x30))(*param_2,*param_1);
        if ((uVar1 & 1) == 0) {
          uVar5 = (ulong)(iVar4 + 3);
        }
        else {
          uVar3 = *param_1;
          uVar5 = (ulong)(iVar4 + 4);
          *param_1 = *param_2;
          *param_2 = uVar3;
        }
      }
    }
  }
  return uVar5;
}


// ==== 004498d8  FUN_004498d8  size=444

uint FUN_004498d8(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint extraout_w9;
  uint extraout_w9_00;
  uint uVar6;
  undefined8 uVar7;
  undefined8 extraout_x9;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  
  uVar4 = 1;
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    goto switchD_00449924_caseD_0;
  case 2:
    uVar3 = (**(code **)(*param_3 + 0x30))(param_2[-1],*param_1);
    if ((uVar3 & 1) != 0) {
      uVar8 = *param_1;
      *param_1 = param_2[-1];
      param_2[-1] = uVar8;
    }
    break;
  case 3:
    FUN_004495d8(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_004496e4(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_004497c0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1,param_3);
    break;
  default:
    FUN_004495d8(param_1,param_1 + 1,param_1 + 2,param_3);
    uVar6 = extraout_w9;
    if (param_1 + 3 != param_2) {
      lVar10 = 0;
      iVar11 = 0;
      puVar5 = param_1 + 2;
      puVar9 = param_1 + 3;
      do {
        uVar3 = (**(code **)(*param_3 + 0x30))(*puVar9,*puVar5);
        uVar6 = extraout_w9_00;
        if ((uVar3 & 1) != 0) {
          uVar8 = *puVar9;
          lVar2 = lVar10;
          do {
            lVar12 = lVar2;
            uVar7 = *(undefined8 *)((long)param_1 + lVar12 + 0x10);
            *(undefined8 *)((long)param_1 + lVar12 + 0x18) = uVar7;
            puVar5 = param_1;
            if (lVar12 == -0x10) goto LAB_004499e0;
            uVar3 = (**(code **)(*param_3 + 0x30))
                              (uVar8,*(undefined8 *)((long)param_1 + lVar12 + 8));
            lVar2 = lVar12 + -8;
          } while ((uVar3 & 1) != 0);
          puVar5 = (undefined8 *)((long)param_1 + lVar12 + 0x10);
          uVar7 = extraout_x9;
LAB_004499e0:
          uVar6 = (uint)uVar7;
          iVar11 = iVar11 + 1;
          *puVar5 = uVar8;
          if (iVar11 == 8) {
            uVar4 = 0;
            uVar6 = (uint)(puVar9 + 1 == param_2);
            goto LAB_00449a74;
          }
        }
        puVar1 = puVar9 + 1;
        lVar10 = lVar10 + 8;
        puVar5 = puVar9;
        puVar9 = puVar1;
      } while (puVar1 != param_2);
    }
    uVar4 = 1;
LAB_00449a74:
    uVar4 = uVar4 | uVar6;
    goto switchD_00449924_caseD_0;
  }
  uVar4 = 1;
switchD_00449924_caseD_0:
  return uVar4 & 1;
}


// ==== 00449a94  FUN_00449a94  size=1076

void FUN_00449a94(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 *param_9,undefined8 *param_10,undefined8 *param_11,
                 undefined8 *param_12,undefined8 *param_13,undefined8 *param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  dynamic *pdVar13;
  undefined8 *puVar14;
  int iVar15;
  ulong uVar16;
  undefined8 *puVar17;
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
  undefined1 auVar18 [16];
  undefined1 extraout_q0_11 [16];
  undefined1 extraout_q0_12 [16];
  undefined1 extraout_q0_13 [16];
  undefined1 extraout_q0_14 [16];
  
  puVar5 = param_11;
LAB_00449ac0:
  puVar14 = param_10 + -1;
  puVar6 = param_9;
LAB_00449acc:
  param_9 = puVar6;
  lVar8 = (long)param_10 - (long)param_9;
  uVar7 = lVar8 >> 3;
  switch(uVar7) {
  case 0:
  case 1:
    goto switchD_00449d64_caseD_0;
  case 2:
    uVar3 = folly::operator<(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (dynamic *)param_10[-1],(dynamic *)*param_9,puVar5,(long)param_12,
                             (long)param_13,(ulong)param_14,param_15,param_16);
    if ((uVar3 & 1) == 0) {
      return;
    }
    uVar9 = *param_9;
    *param_9 = param_10[-1];
    param_10[-1] = uVar9;
    return;
  case 3:
    FUN_00449ec8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_9 + 1
                 ,puVar14,(long)param_11,(long)param_13,(ulong)param_14,param_15,param_16);
    return;
  case 4:
    FUN_00449fa4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_9 + 1
                 ,param_9 + 2,puVar14,(long)param_11,(ulong)param_14,param_15,param_16);
    return;
  case 5:
    FUN_0044a064(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_9 + 1
                 ,param_9 + 2,param_9 + 3,puVar14,(ulong)param_11,param_15,param_16);
    return;
  default:
    if (0xf7 < lVar8) {
      uVar16 = uVar7;
      if ((long)uVar7 < 0) {
        uVar16 = uVar7 + 1;
      }
      puVar6 = (undefined8 *)((long)param_9 + (uVar16 & 0x3ffffffffffffffe) * 4);
      if (lVar8 < 0x1f39) {
        puVar5 = puVar14;
        param_12 = param_11;
        uVar7 = FUN_00449ec8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,puVar6,puVar14,(long)param_11,(long)param_13,(ulong)param_14,param_15,
                             param_16);
        auVar18 = extraout_q0_00;
      }
      else {
        uVar16 = uVar7 + 3;
        if (-1 < (long)uVar7) {
          uVar16 = uVar7;
        }
        lVar8 = (uVar16 & 0x7ffffffffffffffc) * 2;
        param_12 = (undefined8 *)((long)puVar6 + lVar8);
        puVar5 = puVar6;
        param_13 = puVar14;
        param_14 = param_11;
        uVar7 = FUN_0044a064(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,(undefined8 *)((long)param_9 + lVar8),puVar6,param_12,puVar14,
                             (ulong)param_11,param_15,param_16);
        auVar18 = extraout_q0;
      }
      uVar16 = uVar7 & 0xffffffff;
      uVar3 = folly::operator<(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (dynamic *)*param_9,(dynamic *)*puVar6,puVar5,(long)param_12,
                               (long)param_13,(ulong)param_14,param_15,param_16);
      puVar17 = puVar14;
      puVar11 = param_10 + -2;
      auVar18 = extraout_q0_01;
      if ((uVar3 & 1) == 0) goto LAB_00449b6c;
      goto LAB_00449b98;
    }
    puVar5 = param_9 + 2;
    puVar6 = puVar5;
    FUN_00449ec8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_9 + 1
                 ,puVar5,(long)param_11,(long)param_13,(ulong)param_14,param_15,param_16);
    if (param_9 + 3 == param_10) {
      return;
    }
    lVar8 = 0;
    puVar14 = param_9 + 3;
    auVar18 = extraout_q0_12;
  }
LAB_00449e44:
  uVar3 = folly::operator<(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (dynamic *)*puVar14,(dynamic *)*puVar5,puVar6,(long)param_11,
                           (long)param_13,(ulong)param_14,param_15,param_16);
  auVar18 = extraout_q0_13;
  if ((uVar3 & 1) != 0) {
    pdVar13 = (dynamic *)*puVar14;
    lVar1 = lVar8;
    do {
      lVar12 = lVar1;
      *(undefined8 *)((long)param_9 + lVar12 + 0x18) =
           *(undefined8 *)((long)param_9 + lVar12 + 0x10);
      puVar5 = param_9;
      if (lVar12 == -0x10) goto LAB_00449e94;
      uVar3 = folly::operator<(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               pdVar13,*(dynamic **)((long)param_9 + lVar12 + 8),puVar6,
                               (long)param_11,(long)param_13,(ulong)param_14,param_15,param_16);
      lVar1 = lVar12 + -8;
      auVar18 = extraout_q0_14;
    } while ((uVar3 & 1) != 0);
    puVar5 = (undefined8 *)((long)param_9 + lVar12 + 0x10);
LAB_00449e94:
    *puVar5 = pdVar13;
  }
  puVar17 = puVar14 + 1;
  lVar8 = lVar8 + 8;
  puVar5 = puVar14;
  puVar14 = puVar17;
  if (puVar17 == param_10) {
switchD_00449d64_caseD_0:
    return;
  }
  goto LAB_00449e44;
LAB_00449b6c:
  while (puVar17 = puVar11, param_9 != puVar17) {
    uVar3 = folly::operator<(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (dynamic *)*puVar17,(dynamic *)*puVar6,puVar5,(long)param_12,
                             (long)param_13,(ulong)param_14,param_15,param_16);
    puVar11 = puVar17 + -1;
    auVar18 = extraout_q0_02;
    if ((uVar3 & 1) != 0) goto code_r0x00449b84;
  }
  puVar17 = param_9 + 1;
  uVar3 = folly::operator<(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (dynamic *)*param_9,(dynamic *)param_10[-1],puVar5,(long)param_12,
                           (long)param_13,(ulong)param_14,param_15,param_16);
  auVar18 = extraout_q0_08;
  if ((uVar3 & 1) == 0) {
    if (puVar17 == puVar14) {
      return;
    }
    puVar17 = param_9 + 2;
    while (uVar3 = folly::operator<(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                    (dynamic *)*param_9,(dynamic *)puVar17[-1],puVar5,(long)param_12
                                    ,(long)param_13,(ulong)param_14,param_15,param_16),
          (uVar3 & 1) == 0) {
      puVar17 = puVar17 + 1;
      auVar18 = extraout_q0_09;
      if (param_10 == puVar17) {
        return;
      }
    }
    uVar9 = puVar17[-1];
    puVar17[-1] = *puVar14;
    *puVar14 = uVar9;
    auVar18 = extraout_q0_09;
  }
  puVar11 = puVar14;
  if (puVar17 == puVar14) {
    return;
  }
  while( true ) {
    puVar6 = puVar17 + -1;
    do {
      puVar17 = puVar6;
      puVar6 = puVar17 + 1;
      uVar3 = folly::operator<(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (dynamic *)*param_9,(dynamic *)*puVar6,puVar5,(long)param_12,
                               (long)param_13,(ulong)param_14,param_15,param_16);
      auVar18 = extraout_q0_10;
    } while ((uVar3 & 1) == 0);
    puVar17 = puVar17 + 2;
    do {
      puVar11 = puVar11 + -1;
      uVar3 = folly::operator<(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (dynamic *)*param_9,(dynamic *)*puVar11,puVar5,(long)param_12,
                               (long)param_13,(ulong)param_14,param_15,param_16);
      auVar18 = extraout_q0_11;
    } while ((uVar3 & 1) != 0);
    param_1 = extraout_q0_11;
    if (puVar11 <= puVar6) break;
    uVar9 = *puVar6;
    *puVar6 = *puVar11;
    *puVar11 = uVar9;
  }
  goto LAB_00449acc;
code_r0x00449b84:
  uVar9 = *param_9;
  uVar16 = (ulong)((int)uVar7 + 1);
  *param_9 = *puVar17;
  *puVar17 = uVar9;
LAB_00449b98:
  iVar15 = (int)uVar16;
  puVar11 = param_9 + 1;
  puVar10 = puVar11;
  puVar2 = puVar6;
  if (puVar11 < puVar17) {
    while( true ) {
      puVar6 = puVar2;
      iVar15 = (int)uVar16;
      puVar11 = puVar10 + -1;
      do {
        puVar10 = puVar11;
        puVar11 = puVar10 + 1;
        uVar3 = folly::operator<(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 (dynamic *)*puVar11,(dynamic *)*puVar6,puVar5,(long)param_12,
                                 (long)param_13,(ulong)param_14,param_15,param_16);
        auVar18 = extraout_q0_03;
      } while ((uVar3 & 1) != 0);
      puVar10 = puVar10 + 2;
      do {
        puVar17 = puVar17 + -1;
        uVar3 = folly::operator<(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 (dynamic *)*puVar17,(dynamic *)*puVar6,puVar5,(long)param_12,
                                 (long)param_13,(ulong)param_14,param_15,param_16);
        auVar18 = extraout_q0_04;
      } while ((uVar3 & 1) == 0);
      if (puVar17 < puVar11) break;
      uVar9 = *puVar11;
      uVar16 = (ulong)(iVar15 + 1);
      *puVar11 = *puVar17;
      *puVar17 = uVar9;
      puVar2 = puVar17;
      if (puVar6 != puVar11) {
        puVar2 = puVar6;
      }
    }
  }
  if ((puVar11 != puVar6) &&
     (uVar3 = folly::operator<(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (dynamic *)*puVar6,(dynamic *)*puVar11,puVar5,(long)param_12,
                               (long)param_13,(ulong)param_14,param_15,param_16),
     auVar18 = extraout_q0_05, (uVar3 & 1) != 0)) {
    uVar9 = *puVar11;
    iVar15 = iVar15 + 1;
    *puVar11 = *puVar6;
    *puVar6 = uVar9;
  }
  if (iVar15 == 0) {
    uVar3 = FUN_0044a150(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         puVar11,(ulong)param_11,(long)param_12,(long)param_13,param_14,param_15,
                         param_16);
    puVar5 = param_11;
    uVar4 = FUN_0044a150(extraout_q0_06,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         puVar11 + 1,param_10,(ulong)param_11,(long)param_12,(long)param_13,param_14
                         ,param_15,param_16);
    param_1 = extraout_q0_07;
    if ((uVar4 & 1) != 0) goto LAB_00449d44;
    puVar6 = puVar11 + 1;
    auVar18 = extraout_q0_07;
    if ((uVar3 & 1) != 0) goto LAB_00449acc;
  }
  if ((long)param_10 - (long)puVar11 <= (long)puVar11 - (long)param_9) {
    puVar5 = param_11;
    param_1 = FUN_00449a94(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           puVar11 + 1,param_10,param_11,param_12,param_13,param_14,param_15,
                           param_16);
    param_10 = puVar11;
    goto LAB_00449ac0;
  }
  puVar5 = param_11;
  param_1 = FUN_00449a94(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         puVar11,param_11,param_12,param_13,param_14,param_15,param_16);
  puVar6 = puVar11 + 1;
  goto LAB_00449acc;
LAB_00449d44:
  param_10 = puVar11;
  if ((uVar3 & 1) != 0) {
    return;
  }
  goto LAB_00449ac0;
}


// ==== 00449ec8  FUN_00449ec8  size=220

undefined8
FUN_00449ec8(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 *param_9,undefined8 *param_10,undefined8 *param_11,long param_12,
            long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  uint uVar2;
  dynamic *pdVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  puVar4 = param_11;
  uVar1 = folly::operator<(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (dynamic *)*param_10,(dynamic *)*param_9,param_11,param_12,param_13,
                           param_14,param_15,param_16);
  uVar2 = folly::operator<(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (dynamic *)*param_11,(dynamic *)*param_10,puVar4,param_12,param_13,
                           param_14,param_15,param_16);
  if ((uVar1 & 1) == 0) {
    if ((uVar2 & 1) == 0) {
      return 0;
    }
    uVar5 = *param_10;
    *param_10 = *param_11;
    *param_11 = uVar5;
    uVar1 = folly::operator<(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (dynamic *)*param_10,(dynamic *)*param_9,puVar4,param_12,param_13,
                             param_14,param_15,param_16);
    if ((uVar1 & 1) != 0) {
      uVar5 = *param_9;
      *param_9 = *param_10;
      *param_10 = uVar5;
      return 2;
    }
  }
  else {
    pdVar3 = (dynamic *)*param_9;
    if ((uVar2 & 1) == 0) {
      *param_9 = *param_10;
      *param_10 = pdVar3;
      uVar1 = folly::operator<(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,
                               param_8,(dynamic *)*param_11,pdVar3,puVar4,param_12,param_13,param_14
                               ,param_15,param_16);
      if ((uVar1 & 1) != 0) {
        uVar5 = *param_10;
        *param_10 = *param_11;
        *param_11 = uVar5;
        return 2;
      }
    }
    else {
      *param_9 = *param_11;
      *param_11 = pdVar3;
    }
  }
  return 1;
}


// ==== 00449fa4  FUN_00449fa4  size=192

ulong FUN_00449fa4(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                  undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                  undefined8 param_8,undefined8 *param_9,undefined8 *param_10,undefined8 *param_11,
                  undefined8 *param_12,long param_13,ulong param_14,undefined8 param_15,
                  undefined8 param_16)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  
  puVar3 = param_11;
  lVar4 = param_13;
  uVar2 = FUN_00449ec8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_13,param_13,param_14,param_15,param_16);
  uVar7 = uVar2 & 0xffffffff;
  uVar1 = folly::operator<(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (dynamic *)*param_12,(dynamic *)*param_11,puVar3,param_13,lVar4,param_14,
                           param_15,param_16);
  if ((uVar1 & 1) != 0) {
    uVar5 = *param_11;
    *param_11 = *param_12;
    *param_12 = uVar5;
    uVar1 = folly::operator<(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (dynamic *)*param_11,(dynamic *)*param_10,puVar3,param_13,lVar4,
                             param_14,param_15,param_16);
    iVar6 = (int)uVar2;
    if ((uVar1 & 1) == 0) {
      uVar7 = (ulong)(iVar6 + 1);
    }
    else {
      uVar5 = *param_10;
      *param_10 = *param_11;
      *param_11 = uVar5;
      uVar1 = folly::operator<(extraout_q0_01,param_2,param_3,param_4,param_5,param_6,param_7,
                               param_8,(dynamic *)*param_10,(dynamic *)*param_9,puVar3,param_13,
                               lVar4,param_14,param_15,param_16);
      if ((uVar1 & 1) == 0) {
        uVar7 = (ulong)(iVar6 + 2);
      }
      else {
        uVar5 = *param_9;
        uVar7 = (ulong)(iVar6 + 3);
        *param_9 = *param_10;
        *param_10 = uVar5;
      }
    }
  }
  return uVar7;
}


// ==== 0044a064  FUN_0044a064  size=236

ulong FUN_0044a064(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                  undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                  undefined8 param_8,undefined8 *param_9,undefined8 *param_10,undefined8 *param_11,
                  undefined8 *param_12,undefined8 *param_13,ulong param_14,undefined8 param_15,
                  undefined8 param_16)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  
  puVar3 = param_11;
  puVar4 = param_12;
  uVar5 = param_14;
  uVar2 = FUN_00449fa4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_14,param_14,param_15,param_16);
  uVar8 = uVar2 & 0xffffffff;
  uVar1 = folly::operator<(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (dynamic *)*param_13,(dynamic *)*param_12,puVar3,(long)puVar4,param_14,
                           uVar5,param_15,param_16);
  if ((uVar1 & 1) != 0) {
    uVar6 = *param_12;
    *param_12 = *param_13;
    *param_13 = uVar6;
    uVar1 = folly::operator<(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (dynamic *)*param_12,(dynamic *)*param_11,puVar3,(long)puVar4,param_14,
                             uVar5,param_15,param_16);
    iVar7 = (int)uVar2;
    if ((uVar1 & 1) == 0) {
      uVar8 = (ulong)(iVar7 + 1);
    }
    else {
      uVar6 = *param_11;
      *param_11 = *param_12;
      *param_12 = uVar6;
      uVar1 = folly::operator<(extraout_q0_01,param_2,param_3,param_4,param_5,param_6,param_7,
                               param_8,(dynamic *)*param_11,(dynamic *)*param_10,puVar3,(long)puVar4
                               ,param_14,uVar5,param_15,param_16);
      if ((uVar1 & 1) == 0) {
        uVar8 = (ulong)(iVar7 + 2);
      }
      else {
        uVar6 = *param_10;
        *param_10 = *param_11;
        *param_11 = uVar6;
        uVar1 = folly::operator<(extraout_q0_02,param_2,param_3,param_4,param_5,param_6,param_7,
                                 param_8,(dynamic *)*param_10,(dynamic *)*param_9,puVar3,
                                 (long)puVar4,param_14,uVar5,param_15,param_16);
        if ((uVar1 & 1) == 0) {
          uVar8 = (ulong)(iVar7 + 3);
        }
        else {
          uVar6 = *param_9;
          uVar8 = (ulong)(iVar7 + 4);
          *param_9 = *param_10;
          *param_10 = uVar6;
        }
      }
    }
  }
  return uVar8;
}


// ==== 0044a150  FUN_0044a150  size=416

uint FUN_0044a150(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 *param_9,undefined8 *param_10,ulong param_11,
                 long param_12,long param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  uint extraout_w9;
  uint extraout_w9_00;
  uint uVar7;
  undefined8 uVar8;
  undefined8 extraout_x9;
  dynamic *pdVar9;
  undefined8 *puVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar14 [16];
  undefined1 extraout_q0_01 [16];
  
  uVar3 = 1;
  switch((long)param_10 - (long)param_9 >> 3) {
  case 0:
  case 1:
    goto switchD_0044a19c_caseD_0;
  case 2:
    uVar3 = folly::operator<(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (dynamic *)param_10[-1],(dynamic *)*param_9,param_11,param_12,param_13,
                             param_11,param_15,param_16);
    if ((uVar3 & 1) != 0) {
      uVar8 = *param_9;
      *param_9 = param_10[-1];
      param_10[-1] = uVar8;
    }
    break;
  case 3:
    FUN_00449ec8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_9 + 1
                 ,param_10 + -1,param_11,param_13,param_11,param_15,param_16);
    break;
  case 4:
    FUN_00449fa4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_9 + 1
                 ,param_9 + 2,param_10 + -1,param_11,param_11,param_15,param_16);
    break;
  case 5:
    FUN_0044a064(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_9 + 1
                 ,param_9 + 2,param_9 + 3,param_10 + -1,param_11,param_15,param_16);
    break;
  default:
    puVar6 = param_9 + 2;
    puVar4 = puVar6;
    uVar5 = param_11;
    FUN_00449ec8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_9 + 1
                 ,puVar6,param_11,param_13,param_11,param_15,param_16);
    uVar7 = extraout_w9;
    if (param_9 + 3 != param_10) {
      lVar11 = 0;
      iVar12 = 0;
      puVar10 = param_9 + 3;
      auVar14 = extraout_q0;
      do {
        uVar3 = folly::operator<(auVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 (dynamic *)*puVar10,(dynamic *)*puVar6,puVar4,param_11,param_13,
                                 uVar5,param_15,param_16);
        auVar14 = extraout_q0_00;
        uVar7 = extraout_w9_00;
        if ((uVar3 & 1) != 0) {
          pdVar9 = (dynamic *)*puVar10;
          lVar2 = lVar11;
          do {
            lVar13 = lVar2;
            uVar8 = *(undefined8 *)((long)param_9 + lVar13 + 0x10);
            *(undefined8 *)((long)param_9 + lVar13 + 0x18) = uVar8;
            puVar6 = param_9;
            if (lVar13 == -0x10) goto LAB_0044a240;
            uVar3 = folly::operator<(auVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                     ,pdVar9,*(dynamic **)((long)param_9 + lVar13 + 8),puVar4,
                                     param_11,param_13,uVar5,param_15,param_16);
            lVar2 = lVar13 + -8;
            auVar14 = extraout_q0_01;
          } while ((uVar3 & 1) != 0);
          puVar6 = (undefined8 *)((long)param_9 + lVar13 + 0x10);
          uVar8 = extraout_x9;
LAB_0044a240:
          uVar7 = (uint)uVar8;
          iVar12 = iVar12 + 1;
          *puVar6 = pdVar9;
          if (iVar12 == 8) {
            uVar3 = 0;
            uVar7 = (uint)(puVar10 + 1 == param_10);
            goto LAB_0044a2d0;
          }
        }
        puVar1 = puVar10 + 1;
        lVar11 = lVar11 + 8;
        puVar6 = puVar10;
        puVar10 = puVar1;
      } while (puVar1 != param_10);
    }
    uVar3 = 1;
LAB_0044a2d0:
    uVar3 = uVar3 | uVar7;
    goto switchD_0044a19c_caseD_0;
  }
  uVar3 = 1;
switchD_0044a19c_caseD_0:
  return uVar3 & 1;
}


// ==== 0044a8d4  FUN_0044a8d4  size=152

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_0044a8d4(undefined8 param_1,ulong *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  lVar2 = tpidr_el0;
  lVar4 = 0;
  lVar5 = 0x14;
  uVar3 = *param_2;
  uVar1 = -uVar3;
  if (-1 < (long)uVar3) {
    uVar1 = uVar3;
  }
  do {
    if (uVar1 < *(ulong *)(PTR_data_00522da0 + lVar4 * 8)) {
      lVar5 = lVar4;
      if (lVar4 == 0) {
        lVar5 = 1;
      }
      break;
    }
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x14);
  if (*(long *)(lVar2 + 0x28) != *(long *)(lVar2 + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (lVar5 - ((long)uVar3 >> 0x3f)) + _DAT_0020f070 + _UNK_0020f078;
}


// ==== 0044a9e8  FUN_0044a9e8  size=180

undefined8
FUN_0044a9e8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            long *param_9,char *param_10,char *param_11,undefined8 param_12,undefined8 param_13,
            undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  char *pcVar1;
  char *pcVar2;
  bool bVar3;
  undefined8 uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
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
  pcVar6 = param_10;
  if ((param_10 != param_11) && (pcVar1 != pcVar2)) {
    pcVar7 = pcVar1;
    do {
      if (*pcVar7 != *pcVar6) goto LAB_0044aa4c;
      bVar3 = param_11 + -1 != pcVar6;
      pcVar6 = pcVar6 + 1;
    } while ((bVar3) && (bVar3 = pcVar2 + -1 != pcVar7, pcVar7 = pcVar7 + 1, bVar3));
  }
  if (pcVar6 == param_11) {
    if ((ulong)((long)pcVar2 - (long)pcVar1) < (ulong)((long)param_11 - (long)param_10)) {
      auVar8._8_8_ = param_11;
      auVar8._0_8_ = param_10;
                    /* WARNING: Subroutine does not return */
      std::out_of_range::out_of_range
                ((out_of_range *)"index out of range",auVar8,param_12,param_13,param_14,param_15,
                 param_16,unaff_x29,unaff_x30,in_stack_00000000,in_stack_00000008,in_stack_00000010,
                 in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030,
                 in_stack_00000038);
    }
    pcVar1 = pcVar1 + ((long)param_11 - (long)param_10);
    *param_9 = (long)pcVar1;
    if (pcVar1 == pcVar2) {
      iVar5 = -1;
    }
    else {
      iVar5 = (int)*pcVar1;
    }
    *(int *)((long)param_9 + 0x1c) = iVar5;
    uVar4 = 1;
  }
  else {
LAB_0044aa4c:
    uVar4 = 0;
  }
  return uVar4;
}


// ==== 0044ab40  FUN_0044ab40  size=292

void FUN_0044ab40(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  undefined8 unaff_x29;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar8 [16];
  undefined8 in_stack_ffffffffffffff80;
  undefined4 in_stack_ffffffffffffff88;
  undefined4 in_stack_ffffffffffffff8c;
  undefined4 uVar9;
  undefined8 in_stack_ffffffffffffff90;
  uint in_stack_ffffffffffffff98;
  byte *in_stack_ffffffffffffffa0;
  undefined1 uVar10;
  undefined7 in_stack_ffffffffffffffa9;
  undefined8 in_stack_ffffffffffffffb0;
  undefined8 in_stack_ffffffffffffffb8;
  undefined4 in_stack_ffffffffffffffc0;
  undefined4 in_stack_ffffffffffffffc4;
  undefined4 uVar11;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
  uVar11 = CONCAT31((int3)((uint)in_stack_ffffffffffffffc4 >> 8),(char)param_10);
  if (*(int *)((long)param_9 + 0x1c) != (int)(char)param_10) {
    lVar3 = __cxa_allocate_exception
                      (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar2 = *(uint *)(param_9 + 3);
    uVar4 = param_9[1] - *param_9;
    if (0xf < uVar4) {
      uVar4 = 0x10;
    }
    uVar10 = (undefined1)((int)uVar4 << 1);
    auVar7 = extraout_q0;
    if (uVar4 != 0) {
      param_12 = 0x17;
      auVar7 = __memcpy_chk((ulong)&stack0xffffffffffffffa8 | 1,*param_9,uVar4);
    }
    (&stack0xffffffffffffffa9)[uVar4] = 0;
    uVar9 = CONCAT31((int3)((uint)in_stack_ffffffffffffff8c >> 8),0x27);
                    /* try { // try from 0044ac14 to 0044ac2b has its CatchHandler @ 0044ac7c */
    folly::
    to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[11],char,char>
              ((undefined8 *)&stack0xffffffffffffff90,auVar7,param_2._0_8_,param_3,param_4,param_5,
               param_6,param_7,param_8,(folly *)"expected \'",
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &stack0xffffffffffffffc4,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &stack0xffffffffffffff8c,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0044ac30 to 0044ac5f has its CatchHandler @ 0044ac64 */
    auVar7._8_8_ = &stack0xffffffffffffff90;
    auVar7._0_8_ = &stack0xffffffffffffffa8;
    auVar8._8_8_ = param_13;
    auVar8._0_8_ = param_12;
    folly::json::parse_error::parse_error
              ((parse_error *)(ulong)uVar2,auVar7,auVar8,param_14,param_15,param_16,
               in_stack_ffffffffffffff80,CONCAT44(uVar9,in_stack_ffffffffffffff88),
               in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,
               (byte *)CONCAT71(in_stack_ffffffffffffffa9,uVar10),in_stack_ffffffffffffffb0,
               in_stack_ffffffffffffffb8,CONCAT44(uVar11,in_stack_ffffffffffffffc0),lVar6,unaff_x29)
    ;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(extraout_q0_00,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,lVar3,
                PTR_typeinfo_005234a8,PTR__ConversionError_00522d78,param_12,param_13,param_14,
                param_15,param_16);
  }
  pcVar1 = (char *)(*param_9 + 1);
  *param_9 = (long)pcVar1;
  if (pcVar1 == (char *)param_9[1]) {
    iVar5 = -1;
  }
  else {
    iVar5 = (int)*pcVar1;
  }
  *(int *)((long)param_9 + 0x1c) = iVar5;
  if (*(long *)(lVar3 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044ad2c  FUN_0044ad2c  size=140

void FUN_0044ad2c(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 *param_9,undefined8 *param_10,undefined8 *param_11,
                 undefined8 *param_12,long param_13,ulong param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
  *this;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  long local_58 [3];
  char local_40;
  long local_38;
  
  uVar8 = param_3._8_8_;
  uVar7 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this = (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
          *)*param_9;
  puVar4 = (undefined8 *)*param_11;
  uVar5 = *param_12;
  auVar6 = FUN_0044adb8(local_58,param_1,param_2,uVar7,param_4,param_5,param_6,param_7,param_8,
                        (long *)this,param_10,param_11,(long)param_12,param_13,param_14,param_15,
                        param_16);
  if ((local_40 == '\0') || (local_58[0] == 0)) {
    auVar2._8_8_ = uVar8;
    auVar2._0_8_ = uVar7;
    auVar6 = std::__ndk1::
             __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
             ::__emplace_unique_impl<unsigned_long&,decltype(nullptr)>
                       (auVar6,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,this,puVar4,
                        uVar5,(long)param_12,param_13,param_14,param_15,param_16);
    local_58[0] = auVar6._0_8_;
    uVar3 = auVar6._8_8_ & 0xff;
  }
  else {
    uVar3 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_58[0],uVar3);
}


// ==== 0044adb8  FUN_0044adb8  size=332

void FUN_0044adb8(long *param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long *param_10,undefined8 *param_11,undefined8 param_12,
                 long param_13,long param_14,ulong param_15,undefined8 param_16,undefined8 param_17)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined2 uVar6;
  undefined1 auVar7 [16];
  uint uVar8;
  ulong uVar9;
  undefined8 extraout_x1;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 uVar13;
  undefined1 extraout_b0;
  undefined1 extraout_b0_00;
  undefined1 uVar14;
  undefined1 extraout_var;
  undefined1 extraout_var_00;
  char cVar15;
  undefined1 extraout_var_01;
  char extraout_var_02;
  char cVar16;
  undefined1 extraout_var_03;
  char extraout_var_04;
  char cVar17;
  undefined1 extraout_var_05;
  char extraout_var_06;
  char cVar18;
  undefined1 extraout_var_07;
  char extraout_var_08;
  char cVar19;
  undefined1 extraout_var_09;
  char extraout_var_10;
  char cVar20;
  undefined1 extraout_var_11;
  char extraout_var_12;
  undefined8 uVar21;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 local_98 [2];
  undefined8 local_90;
  long local_68;
  
  uVar23 = param_3._8_8_;
  uVar22 = param_3._0_8_;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_10[3] != 0) {
    uVar9 = FUN_0044af18(param_2,uVar22,param_4,param_5,param_6,param_7,param_8,param_9,param_10 + 3
                         ,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
    uVar12 = param_10[1];
    cVar15 = POPCOUNT((char)(uVar12 >> 0x10));
    cVar16 = POPCOUNT((char)(uVar12 >> 0x18));
    cVar17 = POPCOUNT((char)(uVar12 >> 0x20));
    cVar18 = POPCOUNT((char)(uVar12 >> 0x28));
    cVar19 = POPCOUNT((char)(uVar12 >> 0x30));
    cVar20 = POPCOUNT((char)(uVar12 >> 0x38));
    uVar21 = 0;
    uVar6 = NEON_uaddlv(CONCAT17(cVar20,CONCAT16(cVar19,CONCAT15(cVar18,CONCAT14(cVar17,CONCAT13(
                                                  cVar16,CONCAT12(cVar15,CONCAT11(POPCOUNT((char)(
                                                  uVar12 >> 8)),POPCOUNT((char)uVar12)))))))),1);
    uVar13 = (undefined1)uVar6;
    uVar14 = (undefined1)((ushort)uVar6 >> 8);
    uVar3 = CONCAT13(cVar16,CONCAT12(cVar15,uVar6));
    if (uVar3 < 2) {
      uVar9 = uVar12 - 1 & uVar9;
    }
    else if (uVar12 <= uVar9) {
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar9 / uVar12;
      }
      uVar9 = uVar9 - uVar11 * uVar12;
    }
    plVar10 = *(long **)(*param_10 + uVar9 * 8);
    if ((plVar10 != (long *)0x0) && (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0)) {
      do {
        local_90 = *param_11;
        local_98[0] = 4;
                    /* try { // try from 0044ae68 to 0044ae6f has its CatchHandler @ 0044af04 */
        auVar4[1] = uVar14;
        auVar4[0] = uVar13;
        auVar4[2] = cVar15;
        auVar4[3] = cVar16;
        auVar4[4] = cVar17;
        auVar4[5] = cVar18;
        auVar4[6] = cVar19;
        auVar4[7] = cVar20;
        auVar4._8_8_ = uVar21;
        auVar7._8_8_ = uVar23;
        auVar7._0_8_ = uVar22;
        uVar8 = folly::operator==(auVar4,auVar7,param_4,param_5,param_6,param_7,param_8,param_9,
                                  (dynamic *)local_98,(dynamic *)(plVar10 + 2),param_12,param_13,
                                  param_14,param_15,param_16,param_17);
        auVar5[1] = extraout_var;
        auVar5[0] = extraout_b0;
        auVar5[2] = extraout_var_01;
        auVar5[3] = extraout_var_03;
        auVar5[4] = extraout_var_05;
        auVar5[5] = extraout_var_07;
        auVar5[6] = extraout_var_09;
        auVar5[7] = extraout_var_11;
        auVar5._8_8_ = extraout_var_13;
        folly::dynamic::destroy
                  (auVar5,uVar22,param_4,param_5,param_6,param_7,param_8,param_9,(dynamic *)local_98
                   ,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
        if ((uVar8 & 1) != 0) {
          *param_1 = (long)plVar10;
          param_1[1] = uVar9;
          param_1[2] = uVar12;
          *(undefined1 *)(param_1 + 3) = 1;
          goto LAB_0044aebc;
        }
        plVar10 = (long *)*plVar10;
        if (plVar10 == (long *)0x0) break;
        uVar11 = plVar10[1];
        if (uVar3 < 2) {
          uVar11 = uVar11 & uVar12 - 1;
        }
        else if (uVar12 <= uVar11) {
          uVar1 = 0;
          if (uVar12 != 0) {
            uVar1 = uVar11 / uVar12;
          }
          uVar11 = uVar11 - uVar1 * uVar12;
        }
        uVar13 = extraout_b0_00;
        uVar14 = extraout_var_00;
        cVar15 = extraout_var_02;
        cVar16 = extraout_var_04;
        cVar17 = extraout_var_06;
        cVar18 = extraout_var_08;
        cVar19 = extraout_var_10;
        cVar20 = extraout_var_12;
        uVar21 = extraout_var_14;
      } while (uVar11 == uVar9);
    }
  }
  *(undefined1 *)param_1 = 0;
  *(undefined1 *)(param_1 + 3) = 0;
LAB_0044aebc:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044af18  FUN_0044af18  size=104

undefined8
FUN_0044af18(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 *param_10,undefined8 param_11,long param_12,long param_13,
            ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  undefined4 local_58 [2];
  undefined8 local_50;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_50 = *param_10;
  local_58[0] = 4;
                    /* try { // try from 0044af44 to 0044af4b has its CatchHandler @ 0044af80 */
  uVar2 = folly::dynamic::hash((dynamic *)local_58);
  folly::dynamic::destroy
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(dynamic *)local_58
             ,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044b408  FUN_0044b408  size=200

void FUN_0044b408(undefined8 param_1,uint *param_2,byte *param_3,undefined8 param_4,byte *param_5)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long alStack_48 [7];
  
  lVar2 = tpidr_el0;
  alStack_48[6] = *(long *)(lVar2 + 0x28);
  lVar3 = 0;
  alStack_48[1] = 0x14;
  do {
    if ((ulong)*param_2 < *(ulong *)(PTR_data_00522da0 + lVar3 * 8)) {
      alStack_48[1] = lVar3;
      if (lVar3 == 0) {
        alStack_48[1] = 1;
      }
      break;
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x14);
  lVar3 = 0x1a;
  alStack_48[2] = (ulong)(*param_3 >> 1);
  if ((*param_3 & 1) != 0) {
    alStack_48[2] = *(ulong *)(param_3 + 8);
  }
  alStack_48[3] = 3;
  lVar4 = 8;
  alStack_48[4] = (ulong)(*param_5 >> 1);
  if ((*param_5 & 1) != 0) {
    alStack_48[4] = *(ulong *)(param_5 + 8);
  }
  alStack_48[5] = 0;
  do {
    plVar1 = (long *)((long)alStack_48 + lVar4);
    lVar4 = lVar4 + 8;
    lVar3 = *plVar1 + lVar3;
  } while (lVar4 != 0x30);
  if (*(long *)(lVar2 + 0x28) != alStack_48[6]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar3);
  }
  return;
}


// ==== 0044b4d0  FUN_0044b4d0  size=216

void FUN_0044b4d0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,uint *param_10,byte *param_11,char *param_12,byte *param_13,
                 undefined8 *param_14)

{
  byte *pbVar1;
  long lVar2;
  ulong uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar4 [16];
  undefined2 auStack_5c [10];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_14
  ;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_9);
  uVar3 = FUN_002e4e4c(auStack_5c,(ulong)*param_10);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,auStack_5c,uVar3);
  uVar3 = *(ulong *)(param_11 + 8);
  pbVar1 = *(byte **)(param_11 + 0x10);
  if ((*param_11 & 1) == 0) {
    pbVar1 = param_11 + 1;
    uVar3 = (ulong)(*param_11 >> 1);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,pbVar1,uVar3);
  auVar4 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     (extraout_q0_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                      param_12);
  uVar3 = *(ulong *)(param_13 + 8);
  pbVar1 = *(byte **)(param_13 + 0x10);
  if ((*param_13 & 1) == 0) {
    pbVar1 = param_13 + 1;
    uVar3 = (ulong)(*param_13 >> 1);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,pbVar1,uVar3);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044b624  FUN_0044b624  size=96

void FUN_0044b624(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,byte *param_10,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_11,undefined8 *param_12)

{
  ulong uVar1;
  byte *pbVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 auVar3 [16];
  undefined1 extraout_q0 [16];
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_12
  ;
  auVar3 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_9);
  uVar1 = *(ulong *)(param_10 + 8);
  pbVar2 = *(byte **)(param_10 + 0x10);
  if ((*param_10 & 1) == 0) {
    pbVar2 = param_10 + 1;
    uVar1 = (ulong)(*param_10 >> 1);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,pbVar2,uVar1);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  push_back(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,*param_11);
  return;
}


// ==== 0044b708  FUN_0044b708  size=76

void FUN_0044b708(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_10,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_11,undefined8 *param_12)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 auVar1 [16];
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_12
  ;
  auVar1 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_9);
  auVar1 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                     (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,*param_10)
  ;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  push_back(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,*param_11);
  return;
}


// ==== 0044b754  FUN_0044b754  size=296

void FUN_0044b754(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,uint *param_10,dynamic *param_11,
                 __hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
                 *param_12,ulong param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong uVar11;
  dynamic *pdVar12;
  __hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
  *p_Var13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined1 extraout_q0 [16];
  undefined1 auVar16 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 local_98;
  undefined4 uStack_94;
  long *local_90;
  dynamic adStack_88 [48];
  long local_58;
  
  uVar20 = param_3._8_8_;
  uVar19 = param_3._0_8_;
  uVar18 = param_2._8_8_;
  uVar17 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar8 = param_9[3];
  pdVar12 = param_11;
  p_Var13 = param_12;
  uVar14 = param_13;
  auVar15 = FUN_00447e74(param_1,uVar17,uVar19,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar16._8_8_ = uVar18;
  auVar16._0_8_ = uVar17;
  FUN_0044ab40(auVar15,auVar16,uVar19,param_4,param_5,param_6,param_7,param_8,param_9,0x3a,pdVar12,
               p_Var13,uVar14,param_14,param_15,param_16);
  auVar16 = FUN_00447e74(extraout_q0,uVar17,uVar19,param_4,param_5,param_6,param_7,param_8,param_9,
                         extraout_x1,pdVar12,p_Var13,uVar14,param_14,param_15,param_16);
  lVar9 = param_9[3];
  auVar15._8_8_ = uVar18;
  auVar15._0_8_ = uVar17;
  auVar5._8_8_ = uVar20;
  auVar5._0_8_ = uVar19;
  FUN_00446ef0(adStack_88,auVar16,auVar15,auVar5,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               param_9,param_12,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               pdVar12,p_Var13,uVar14,param_14,param_15,param_16);
  if (*param_10 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0044b864 to 0044b867 has its CatchHandler @ 0044b884 */
    FUN_002e4490(extraout_q0_00,uVar17,uVar19,param_4,param_5,param_6,param_7,param_8,
                 *(char **)PTR_name_00522d50,*param_10,pdVar12,(long)p_Var13,uVar14,param_14,
                 param_15,param_16);
  }
                    /* try { // try from 0044b7d0 to 0044b7df has its CatchHandler @ 0044b884 */
  pdVar12 = adStack_88;
  auVar2._8_8_ = uVar18;
  auVar2._0_8_ = uVar17;
  auVar6._8_8_ = uVar20;
  auVar6._0_8_ = uVar19;
  plVar10 = std::__ndk1::
            __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
            ::__emplace_unique_key_args<folly::dynamic,folly::dynamic,folly::dynamic>
                      (extraout_q0_00,auVar2,auVar6,param_4,param_5,param_6,param_7,param_8,
                       (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
                        *)(param_10 + 2),param_11,(undefined4 *)param_11,(undefined4 *)pdVar12,
                       uVar14,param_14,param_15,param_16);
  uVar11 = extraout_x1_00;
  auVar16 = extraout_q0_01;
  if ((extraout_x1_00 & 0xff) == 0) {
    if ((param_13 & 1) != 0) {
      auVar3._8_8_ = uVar18;
      auVar3._0_8_ = uVar17;
                    /* try { // try from 0044b868 to 0044b877 has its CatchHandler @ 0044b87c */
                    /* WARNING: Subroutine does not return */
      FUN_00447f34(extraout_q0_01,auVar3,uVar19,param_4,param_5,param_6,param_7,param_8,param_9,
                   "duplicate key inserted",(ulong)param_11,pdVar12,uVar14,param_14,param_15,
                   param_16);
    }
    folly::dynamic::operator=
              (extraout_q0_01,uVar17,uVar19,param_4,param_5,param_6,param_7,param_8,
               (dynamic *)(plVar10 + 8),adStack_88,param_11,(long)pdVar12,uVar14,param_14,param_15,
               param_16);
    uVar11 = extraout_x1_01;
    auVar16 = extraout_q0_02;
  }
  if (param_12 !=
      (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
       *)0x0) {
    local_90 = plVar10 + 8;
                    /* try { // try from 0044b814 to 0044b823 has its CatchHandler @ 0044b880 */
    param_11 = (dynamic *)&local_98;
    auVar4._8_8_ = uVar18;
    auVar4._0_8_ = uVar17;
    auVar7._8_8_ = uVar20;
    auVar7._0_8_ = uVar19;
    local_98 = (int)lVar8;
    uStack_94 = (int)lVar9;
    auVar16 = std::__ndk1::
              __hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
              ::__emplace_unique_impl<folly::dynamic*,folly::json::parse_metadata>
                        (auVar16,auVar4,auVar7,param_4,param_5,param_6,param_7,param_8,param_12,
                         (ulong *)&local_90,(undefined8 *)param_11,pdVar12,uVar14,param_14,param_15,
                         param_16);
    uVar11 = auVar16._8_8_;
    auVar16 = extraout_q0_03;
  }
  folly::dynamic::destroy
            (auVar16,uVar17,uVar19,param_4,param_5,param_6,param_7,param_8,adStack_88,uVar11,
             param_11,(long)pdVar12,uVar14,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0044bc68  FUN_0044bc68  size=468

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
FUN_0044bc68(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_9,
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10
            ,basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
             *param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
            undefined8 param_15,undefined8 param_16)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar6;
  ulong __n;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  ulong local_70;
  ulong local_68;
  undefined1 *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  bVar1 = *param_9;
  uVar4 = (ulong)(byte)bVar1;
  __n = (long)param_11 - (long)param_10;
  if (((byte)bVar1 & 1) == 0) {
    if (__n == 0) goto LAB_0044be00;
    uVar8 = (ulong)((byte)bVar1 >> 1);
    pbVar6 = param_9 + 1;
    uVar3 = 0x16;
  }
  else {
    if (__n == 0) goto LAB_0044be00;
    uVar4 = *(ulong *)param_9;
    uVar8 = *(ulong *)(param_9 + 8);
    pbVar6 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (param_9 + 0x10);
    uVar3 = (uVar4 & 0xfffffffffffffffe) - 1;
  }
  if ((param_10 < pbVar6) || (pbVar6 + uVar8 <= param_10)) {
    if (uVar3 - uVar8 < __n) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      __grow_by(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar3,
                (__n + uVar8) - uVar3,uVar8,uVar8,0,0,param_16);
      uVar4 = (ulong)(byte)*param_9;
    }
    if ((uVar4 & 1) == 0) {
      pbVar6 = param_9 + 1;
    }
    else {
      pbVar6 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                (param_9 + 0x10);
    }
    pbVar6 = pbVar6 + uVar8;
    pbVar5 = pbVar6;
    if (param_10 != param_11) {
      do {
        pbVar7 = param_10 + 1;
        pbVar6 = pbVar5 + 1;
        *pbVar5 = *param_10;
        pbVar5 = pbVar6;
        param_10 = pbVar7;
      } while (param_11 != pbVar7);
    }
    *pbVar6 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
    if (((byte)*param_9 & 1) == 0) {
      *param_9 = SUB41((int)(__n + uVar8) << 1,0);
    }
    else {
      *(ulong *)(param_9 + 8) = __n + uVar8;
    }
  }
  else {
    if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_70,uVar3,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    }
    if (__n < 0x17) {
      local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
      puVar9 = (undefined1 *)((ulong)&local_70 | 1);
    }
    else {
      uVar4 = __n + 0x10 & 0xfffffffffffffff0;
      puVar9 = (undefined1 *)
               operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,
                            uVar3,param_11,param_12,param_13,param_14,param_15,param_16);
      local_70 = uVar4 | 1;
      param_1 = extraout_q0;
      local_68 = __n;
      local_60 = puVar9;
    }
    if (param_10 != param_11) {
      memcpy(puVar9,param_10,__n);
      puVar9 = puVar9 + __n;
      param_1 = extraout_q0_00;
    }
    *puVar9 = 0;
    uVar4 = local_70 >> 1 & 0x7f;
    puVar9 = (undefined1 *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar4 = local_68;
      puVar9 = local_60;
    }
                    /* try { // try from 0044bde8 to 0044bdef has its CatchHandler @ 0044be3c */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,puVar9,uVar4);
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
  }
LAB_0044be00:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_9;
}


// ==== 0044be58  FUN_0044be58  size=448

int FUN_0044be58(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,undefined8 *param_9,undefined8 param_10,ulong param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  char *pcVar1;
  uint uVar2;
  long *plVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  plVar3 = (long *)*param_9;
  if ((ulong)(plVar3[1] - *plVar3) < 4) {
                    /* WARNING: Subroutine does not return */
    FUN_00447f34(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar3,
                 "expected 4 hex digits",param_11,param_12,param_13,param_14,param_15,param_16);
  }
  iVar5 = *(int *)((long)plVar3 + 0x1c);
  uVar4 = iVar5 - 0x30;
  if (9 < uVar4) {
    if (iVar5 - 0x61U < 6) {
      uVar4 = iVar5 - 0x57;
    }
    else {
      if (5 < iVar5 - 0x41U) goto LAB_0044c004;
      uVar4 = iVar5 - 0x37;
    }
  }
  pcVar1 = (char *)(*plVar3 + 1);
  *plVar3 = (long)pcVar1;
  if (pcVar1 == (char *)plVar3[1]) {
    iVar5 = -1;
  }
  else {
    iVar5 = (int)*pcVar1;
  }
  *(int *)((long)plVar3 + 0x1c) = iVar5;
  plVar3 = (long *)*param_9;
  iVar5 = *(int *)((long)plVar3 + 0x1c);
  uVar2 = iVar5 - 0x30;
  if (9 < uVar2) {
    if (iVar5 - 0x61U < 6) {
      uVar2 = iVar5 - 0x57;
    }
    else {
      if (5 < iVar5 - 0x41U) goto LAB_0044c004;
      uVar2 = iVar5 - 0x37;
    }
  }
  pcVar1 = (char *)(*plVar3 + 1);
  *plVar3 = (long)pcVar1;
  if (pcVar1 == (char *)plVar3[1]) {
    iVar5 = -1;
  }
  else {
    iVar5 = (int)*pcVar1;
  }
  *(int *)((long)plVar3 + 0x1c) = iVar5;
  plVar3 = (long *)*param_9;
  iVar5 = *(int *)((long)plVar3 + 0x1c);
  uVar6 = iVar5 - 0x30;
  if (9 < uVar6) {
    if (iVar5 - 0x61U < 6) {
      uVar6 = iVar5 - 0x57;
    }
    else {
      if (5 < iVar5 - 0x41U) goto LAB_0044c004;
      uVar6 = iVar5 - 0x37;
    }
  }
  pcVar1 = (char *)(*plVar3 + 1);
  *plVar3 = (long)pcVar1;
  if (pcVar1 == (char *)plVar3[1]) {
    iVar5 = -1;
  }
  else {
    iVar5 = (int)*pcVar1;
  }
  *(int *)((long)plVar3 + 0x1c) = iVar5;
  plVar3 = (long *)*param_9;
  iVar5 = *(int *)((long)plVar3 + 0x1c);
  uVar7 = iVar5 - 0x30;
  if (9 < uVar7) {
    if (iVar5 - 0x61U < 6) {
      uVar7 = iVar5 - 0x57;
    }
    else {
      if (5 < iVar5 - 0x41U) {
LAB_0044c004:
                    /* WARNING: Subroutine does not return */
        FUN_00447f34(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(long **)param_9[1],"invalid hex digit",param_11,param_12,param_13,param_14,
                     param_15,param_16);
      }
      uVar7 = iVar5 - 0x37;
    }
  }
  pcVar1 = (char *)(*plVar3 + 1);
  *plVar3 = (long)pcVar1;
  if (pcVar1 == (char *)plVar3[1]) {
    iVar5 = -1;
  }
  else {
    iVar5 = (int)*pcVar1;
  }
  *(int *)((long)plVar3 + 0x1c) = iVar5;
  return uVar2 * 0x100 + uVar4 * 0x1000 + uVar6 * 0x10 + uVar7;
}


// ==== 0044c074  FUN_0044c074  size=172

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044c074(undefined8 param_1,uint *param_2)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long alStack_38 [4];
  long local_18;
  
  lVar4 = tpidr_el0;
  local_18 = *(long *)(lVar4 + 0x28);
  lVar6 = 0;
  lVar7 = 0x14;
  uVar3 = *param_2;
  uVar2 = -uVar3;
  if (-1 < (int)uVar3) {
    uVar2 = uVar3;
  }
  do {
    if ((ulong)uVar2 < *(ulong *)(PTR_data_00522da0 + lVar6 * 8)) {
      lVar7 = lVar6;
      if (lVar6 == 0) {
        lVar7 = 1;
      }
      break;
    }
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x14);
  lVar5 = 0x10;
  lVar6 = 8;
  alStack_38[1] = lVar7 + (ulong)(uVar3 >> 0x1f);
  alStack_38[3] = _UNK_0020f458;
  alStack_38[2] = _DAT_0020f450;
  do {
    plVar1 = (long *)((long)alStack_38 + lVar6);
    lVar6 = lVar6 + 8;
    lVar5 = *plVar1 + lVar5;
  } while (lVar6 != 0x20);
  if (*(long *)(lVar4 + 0x28) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar5);
  }
  return;
}


// ==== 0044c120  FUN_0044c120  size=76

void FUN_0044c120(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,int *param_10,char *param_11,undefined8 *param_12)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 auVar1 [16];
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_12
  ;
  auVar1 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_9);
  auVar1 = folly::
           toAppend<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,int>
                     (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*param_10,this)
  ;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_11);
  return;
}


// ==== 0044c1ec  FUN_0044c1ec  size=124

long FUN_0044c1ec(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  char *pcVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar7 [16];
  char *in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  
  lVar2 = *param_9;
  uVar5 = 0;
  uVar3 = param_9[1] - lVar2;
  uVar6 = uVar5;
  if (uVar3 != 0) {
    do {
      if (9 < *(byte *)(lVar2 + uVar5) - 0x30) {
        uVar6 = uVar5;
        if (uVar3 < uVar5) {
          auVar7._8_8_ = param_11;
          auVar7._0_8_ = param_10;
                    /* WARNING: Subroutine does not return */
          std::out_of_range::out_of_range
                    ((out_of_range *)"index out of range",auVar7,param_12,param_13,param_14,param_15
                     ,param_16,unaff_x29,unaff_x30,in_stack_00000000,in_stack_00000008,
                     in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028,
                     in_stack_00000030,in_stack_00000038);
        }
        break;
      }
      uVar5 = uVar5 + 1;
      uVar6 = uVar3;
    } while (uVar3 != uVar5);
  }
  pcVar1 = (char *)(lVar2 + uVar6);
  *param_9 = (long)pcVar1;
  if (pcVar1 == (char *)param_9[1]) {
    iVar4 = -1;
  }
  else {
    iVar4 = (int)*pcVar1;
  }
  *(int *)((long)param_9 + 0x1c) = iVar4;
  return lVar2;
}


// ==== 0044c394  FUN_0044c394  size=132

undefined1  [16]
FUN_0044c394(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
            undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
            undefined8 param_8,
            __hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
            *param_9,long *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
            undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  bool bVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  uVar3 = param_10[2];
  uVar4 = ((ulong)(uint)((int)uVar3 << 3) + 8 ^ uVar3 >> 0x20) * -0x622015f714c7d297;
  uVar3 = (uVar4 ^ uVar3 >> 0x20 ^ uVar4 >> 0x2f) * -0x622015f714c7d297;
  uVar3 = (uVar3 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  param_10[1] = uVar3;
  plVar2 = (long *)FUN_0044c418(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                param_9,uVar3,param_10 + 2,param_12,param_13,param_14,param_15,
                                param_16);
  bVar1 = plVar2 == (long *)0x0;
  if (bVar1) {
    FUN_002e648c((long *)param_9,param_10);
    plVar2 = param_10;
  }
  auVar5[8] = bVar1;
  auVar5._0_8_ = plVar2;
  auVar5._9_7_ = 0;
  return auVar5;
}


// ==== 0044c418  FUN_0044c418  size=256

long FUN_0044c418(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,
                 __hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
                 *param_9,ulong param_10,long *param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  uint uVar2;
  undefined2 uVar3;
  float fVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  char cVar8;
  char cVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  
  uVar12 = param_3._4_4_;
  fVar11 = param_3._0_4_;
  uVar6 = *(ulong *)(param_9 + 8);
  if (uVar6 != 0) {
    cVar8 = POPCOUNT((char)(uVar6 >> 0x10));
    cVar9 = POPCOUNT((char)(uVar6 >> 0x18));
    uVar3 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                                 CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                                          CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                                   CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                            CONCAT13(cVar9,CONCAT12(cVar8,CONCAT11(
                                                  POPCOUNT((char)(uVar6 >> 8)),POPCOUNT((char)uVar6)
                                                  ))))))),1);
    uVar2 = CONCAT13(cVar9,CONCAT12(cVar8,uVar3));
    if (uVar2 < 2) {
      param_10 = uVar6 - 1 & param_10;
    }
    else if (uVar6 <= param_10) {
      uVar7 = 0;
      if (uVar6 != 0) {
        uVar7 = param_10 / uVar6;
      }
      param_10 = param_10 - uVar7 * uVar6;
    }
    plVar5 = *(long **)(*(long *)param_9 + param_10 * 8);
    if (plVar5 != (long *)0x0) {
      while (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0) {
        uVar7 = plVar5[1];
        if (uVar2 < 2) {
          uVar7 = uVar7 & uVar6 - 1;
        }
        else if (uVar6 <= uVar7) {
          uVar1 = 0;
          if (uVar6 != 0) {
            uVar1 = uVar7 / uVar6;
          }
          uVar7 = uVar7 - uVar1 * uVar6;
        }
        if (uVar7 != param_10) break;
        if (plVar5[2] == *param_11) {
          return (long)plVar5;
        }
      }
    }
  }
  fVar10 = (float)(*(long *)(param_9 + 0x18) + 1);
  if (uVar6 != 0) {
    fVar11 = *(float *)(param_9 + 0x20) * (float)uVar6;
    uVar12 = 0;
    if (fVar10 <= fVar11) {
      return 0;
    }
  }
  fVar4 = fVar10 / *(float *)(param_9 + 0x20);
  uVar6 = (ulong)(uVar6 < 3 || (uVar6 & uVar6 - 1) != 0) | uVar6 << 1;
  uVar7 = (ulong)fVar4;
  if (uVar7 <= uVar6) {
    uVar7 = uVar6;
  }
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
  ::rehash(ZEXT416((uint)fVar4),ZEXT416((uint)fVar10),CONCAT44(uVar12,fVar11),param_4,param_5,
           param_6,param_7,param_8,param_9,uVar7,param_11,param_12,param_13,param_14,param_15,
           param_16);
  return 0;
}


// ==== 0044d848  FUN_0044d848  size=80

bool FUN_0044d848(byte *param_1)

{
  byte bVar1;
  
  if ((*param_1 & 1) == 0) {
    if (*param_1 < 10) {
      return false;
    }
    bVar1 = param_1[1];
  }
  else {
    if (*(ulong *)(param_1 + 8) < 5) {
      return false;
    }
    bVar1 = **(byte **)(param_1 + 0x10);
  }
  if (bVar1 != 0x70) {
    return bVar1 == 99;
  }
  return true;
}


// ==== 0044dd0c  FUN_0044dd0c  size=220

void FUN_0044dd0c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,char *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  basic_filebuf<char,std::__ndk1::char_traits<char>> *this;
  ios_base *piVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined *puVar6;
  FILE *pFVar7;
  undefined8 extraout_x1;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 extraout_q0 [16];
  
  puVar6 = PTR_vtable_005234d0;
  uVar5 = (uint)param_11;
  puVar1 = PTR_vtable_005234d0 + 0x40;
  lVar3 = *(long *)(PTR_VTT_005234c8 + 8);
  uVar4 = *(undefined8 *)(PTR_VTT_005234c8 + 0x10);
  param_9[0x17] = (long)puVar1;
  *param_9 = lVar3;
  this = (basic_filebuf<char,std::__ndk1::char_traits<char>> *)(param_9 + 2);
  *(undefined8 *)((long)param_9 + *(long *)(lVar3 + -0x18)) = uVar4;
  param_9[1] = 0;
  piVar2 = (ios_base *)((long)param_9 + *(long *)(*param_9 + -0x18));
                    /* try { // try from 0044dd74 to 0044dd7f has its CatchHandler @ 0044ddf0 */
  auVar9 = std::__ndk1::ios_base::init
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                      (long)this,param_11,param_12,param_13,param_14,param_15,param_16);
  *(undefined8 *)(piVar2 + 0x88) = 0;
  *(undefined4 *)(piVar2 + 0x90) = 0xffffffff;
  *param_9 = (long)(puVar6 + 0x18);
  param_9[0x17] = (long)puVar1;
                    /* try { // try from 0044dd98 to 0044dd9f has its CatchHandler @ 0044dde8 */
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::basic_filebuf
            (auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (basic_filebuf<char,std::__ndk1::char_traits<char>> *)this,extraout_x1,param_11,
             param_12,param_13,param_14,param_15,param_16);
  uVar5 = uVar5 | 8;
  uVar8 = (ulong)uVar5;
                    /* try { // try from 0044dda4 to 0044ddcb has its CatchHandler @ 0044ddf8 */
  pFVar7 = std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::open
                     (this,param_10,uVar5);
  if (pFVar7 == (FILE *)0x0) {
    piVar2 = (ios_base *)((long)param_9 + *(long *)(*param_9 + -0x18));
    std::__ndk1::ios_base::clear
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
               (ulong)(*(uint *)(piVar2 + 0x20) | 4),uVar8,param_12,param_13,param_14,param_15,
               param_16);
  }
  return;
}


// ==== 0044dfbc  FUN_0044dfbc  size=156

void FUN_0044dfbc(void)

{
  long lVar1;
  undefined *puVar2;
  uint local_2c;
  long local_28;
  
  puVar2 = PTR_state_00523478;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(long *)(PTR_state_00523478 + 0x110) == 0) {
    folly::detail::AccessSpreaderBase::initialize
              ((long)PTR_state_00523478,FUN_00444dfc,PTR_system<std::__ndk1::atomic>_00523480);
  }
  (**(code **)(puVar2 + 0x110))(&local_2c,0,0);
  local_2c = local_2c & 0xf;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044e3cc  FUN_0044e3cc  size=96

void FUN_0044e3cc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,byte *param_10,char *param_11,undefined8 *param_12)

{
  ulong uVar1;
  byte *pbVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined1 auVar3 [16];
  undefined1 extraout_q0 [16];
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_12
  ;
  auVar3 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_9);
  uVar1 = *(ulong *)(param_10 + 8);
  pbVar2 = *(byte **)(param_10 + 0x10);
  if ((*param_10 & 1) == 0) {
    pbVar2 = param_10 + 1;
    uVar1 = (ulong)(*param_10 >> 1);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,pbVar2,uVar1);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_11);
  return;
}


// ==== 0044e4c8  FUN_0044e4c8  size=284

void FUN_0044e4c8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *param_9,
                 undefined8 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *pvStack_58;
  vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(param_9 + 8) - *(long *)param_9 >> 3;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_50 = param_9 + 0x10;
  lVar3 = *(long *)local_50 - *(long *)param_9;
  uVar4 = lVar3 >> 2;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_70 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            uVar1 << 3,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar5 * 8);
  pvStack_58 = (void *)((long)local_70 + uVar1 * 8);
  local_60 = local_68 + 1;
  *local_68 = *param_10;
                    /* try { // try from 0044e56c to 0044e577 has its CatchHandler @ 0044e5e4 */
  std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>::
  __swap_out_circular_buffer(param_9,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 8U >> 3 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044e680  FUN_0044e680  size=284

void FUN_0044e680(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *param_9,
                 undefined8 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *pvStack_58;
  vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(param_9 + 8) - *(long *)param_9 >> 3;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_50 = param_9 + 0x10;
  lVar3 = *(long *)local_50 - *(long *)param_9;
  uVar4 = lVar3 >> 2;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_70 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            uVar1 << 3,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar5 * 8);
  pvStack_58 = (void *)((long)local_70 + uVar1 * 8);
  local_60 = local_68 + 1;
  *local_68 = *param_10;
                    /* try { // try from 0044e724 to 0044e72f has its CatchHandler @ 0044e79c */
  std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>::
  __swap_out_circular_buffer(param_9,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 8U >> 3 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044e888  FUN_0044e888  size=2076

void FUN_0044e888(ulong *param_1,ulong *param_2,ulong *param_3)

{
  long lVar1;
  ulong *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulong *puVar6;
  ulong *extraout_x1;
  ulong *extraout_x1_00;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  ulong *puVar14;
  long lVar15;
  long *plVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong *puVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong *extraout_x17;
  ulong *extraout_x17_00;
  ulong *puVar24;
  ulong *puVar25;
  
LAB_0044e8b8:
  puVar25 = param_2 + -1;
  puVar20 = param_1;
LAB_0044e8c0:
  param_1 = puVar20;
  lVar12 = (long)param_2 - (long)param_1;
  uVar10 = lVar12 >> 3;
  switch(uVar10) {
  case 0:
  case 1:
    goto switchD_0044ee20_caseD_0;
  case 2:
    uVar11 = param_2[-1];
    uVar17 = *param_1;
    plVar16 = (long *)(*(long *)*param_3 + uVar11 * 0x18);
    plVar13 = (long *)(*(long *)*param_3 + uVar17 * 0x18);
    lVar12 = *plVar13;
    lVar18 = *plVar16;
    uVar19 = plVar16[1] - lVar18;
    uVar10 = plVar13[1] - lVar12 >> 3;
    if ((ulong)((long)uVar19 >> 3) <= uVar10) {
      uVar10 = (long)uVar19 >> 3;
    }
    goto LAB_0044ee6c;
  case 3:
    FUN_0044f0a4(param_1,param_1 + 1,puVar25,param_3);
    return;
  case 4:
    FUN_0044f2ec(param_1,param_1 + 1,param_1 + 2,puVar25,param_3);
    return;
  case 5:
    FUN_0044f4d0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar25,param_3);
    return;
  }
  if (lVar12 < 0xf8) {
    FUN_0044f0a4(param_1,param_1 + 1,param_1 + 2,param_3);
    puVar20 = param_1 + 2;
    puVar25 = param_1 + 3;
    goto joined_r0x0044ef5c;
  }
  uVar11 = uVar10;
  if ((long)uVar10 < 0) {
    uVar11 = uVar10 + 1;
  }
  puVar20 = (ulong *)((long)param_1 + (uVar11 & 0x3ffffffffffffffe) * 4);
  if (lVar12 < 0x1f39) {
    puVar8 = puVar25;
    puVar9 = param_3;
    puVar6 = (ulong *)FUN_0044f0a4(param_1,puVar20,puVar25,param_3);
    puVar7 = extraout_x1_00;
    puVar24 = extraout_x17_00;
  }
  else {
    uVar11 = uVar10 + 3;
    if (-1 < (long)uVar10) {
      uVar11 = uVar10;
    }
    lVar12 = (uVar11 & 0x7ffffffffffffffc) * 2;
    puVar9 = (ulong *)((long)puVar20 + lVar12);
    puVar8 = puVar20;
    puVar6 = (ulong *)FUN_0044f4d0(param_1,(ulong *)((long)param_1 + lVar12),puVar20,puVar9,puVar25,
                                   param_3);
    puVar7 = extraout_x1;
    puVar24 = extraout_x17;
  }
  uVar19 = *puVar20;
  uVar11 = *param_1;
  lVar15 = *(long *)*param_3;
  plVar16 = (long *)(lVar15 + uVar19 * 0x18);
  plVar13 = (long *)(lVar15 + uVar11 * 0x18);
  lVar12 = *plVar16;
  lVar18 = *plVar13;
  uVar21 = plVar16[1] - lVar12 >> 3;
  lVar12 = lVar12 + -8;
  uVar17 = plVar13[1] - lVar18 >> 3;
  uVar10 = uVar21;
  if (uVar17 <= uVar21) {
    uVar10 = uVar17;
  }
  lVar18 = lVar18 + -8;
  do {
    uVar22 = uVar10;
    if ((long)uVar22 < 1) goto LAB_0044e9a4;
    puVar24 = *(ulong **)(lVar18 + uVar22 * 8);
    puVar7 = *(ulong **)(lVar12 + uVar22 * 8);
    uVar10 = uVar22 - 1;
  } while (puVar24 == puVar7);
  puVar24 = (ulong *)(ulong)(puVar24 < puVar7);
LAB_0044e9a4:
  uVar4 = (uint)puVar24;
  if ((long)uVar22 < 1) {
    uVar4 = (uint)(uVar11 < uVar19);
  }
  puVar14 = puVar25;
  if ((uVar4 & 1) == 0) {
    do {
      puVar14 = puVar14 + -1;
      if (param_1 == puVar14) {
        uVar19 = *puVar25;
        plVar13 = (long *)(lVar15 + uVar19 * 0x18);
        lVar12 = *plVar13;
        puVar9 = param_1 + 1;
        uVar10 = plVar13[1] - lVar12 >> 3;
        if (uVar17 <= uVar10) {
          uVar10 = uVar17;
        }
        goto LAB_0044ec4c;
      }
      uVar23 = *puVar14;
      plVar13 = (long *)(lVar15 + uVar23 * 0x18);
      lVar1 = *plVar13;
      uVar22 = plVar13[1] - lVar1 >> 3;
      uVar10 = uVar21;
      if (uVar22 <= uVar21) {
        uVar10 = uVar22;
      }
      puVar8 = (ulong *)(lVar1 + -8);
      do {
        uVar22 = uVar10;
        if ((long)uVar22 < 1) goto LAB_0044ea14;
        puVar9 = (ulong *)puVar8[uVar22];
        puVar7 = *(ulong **)(lVar12 + uVar22 * 8);
        uVar10 = uVar22 - 1;
      } while (puVar9 == puVar7);
      puVar9 = (ulong *)(ulong)(puVar9 < puVar7);
LAB_0044ea14:
      puVar7 = (ulong *)(ulong)(uVar23 < uVar19);
      uVar4 = (uint)puVar9;
      if ((long)uVar22 < 1) {
        uVar4 = (uint)(uVar23 < uVar19);
      }
      puVar24 = (ulong *)(ulong)uVar4;
    } while ((uVar4 & 1) == 0);
    puVar6 = (ulong *)(ulong)((int)puVar6 + 1);
    *param_1 = uVar23;
    *puVar14 = uVar11;
  }
  iVar3 = (int)puVar6;
  puVar9 = param_1 + 1;
  puVar2 = puVar20;
  puVar24 = puVar9;
  if (puVar9 < puVar14) {
LAB_0044ea40:
    puVar20 = puVar2;
    iVar3 = (int)puVar6;
    uVar10 = *puVar20;
    lVar18 = *(long *)*param_3;
    plVar13 = (long *)(lVar18 + uVar10 * 0x18);
    lVar12 = *plVar13;
    uVar11 = plVar13[1] - lVar12 >> 3;
    lVar12 = lVar12 + -8;
    do {
      puVar9 = puVar24;
      uVar19 = *puVar9;
      plVar13 = (long *)(lVar18 + uVar19 * 0x18);
      lVar15 = *plVar13;
      uVar21 = plVar13[1] - lVar15 >> 3;
      uVar17 = uVar11;
      if (uVar21 <= uVar11) {
        uVar17 = uVar21;
      }
      do {
        uVar21 = uVar17;
        if ((long)uVar21 < 1) goto LAB_0044eaa8;
        puVar7 = *(ulong **)(lVar15 + -8 + uVar21 * 8);
        puVar8 = *(ulong **)(lVar12 + uVar21 * 8);
        uVar17 = uVar21 - 1;
      } while (puVar7 == puVar8);
      puVar7 = (ulong *)(ulong)(puVar7 < puVar8);
LAB_0044eaa8:
      uVar4 = (uint)puVar7;
      if ((long)uVar21 < 1) {
        uVar4 = (uint)(uVar19 < uVar10);
      }
      puVar24 = puVar9 + 1;
    } while ((uVar4 & 1) != 0);
    do {
      puVar14 = puVar14 + -1;
      uVar22 = *puVar14;
      plVar13 = (long *)(lVar18 + uVar22 * 0x18);
      lVar15 = *plVar13;
      uVar21 = plVar13[1] - lVar15 >> 3;
      uVar17 = uVar11;
      if (uVar21 <= uVar11) {
        uVar17 = uVar21;
      }
      puVar7 = (ulong *)(lVar15 + -8);
      do {
        uVar21 = uVar17;
        if ((long)uVar21 < 1) goto LAB_0044eb04;
        puVar8 = (ulong *)puVar7[uVar21];
        puVar6 = *(ulong **)(lVar12 + uVar21 * 8);
        uVar17 = uVar21 - 1;
      } while (puVar8 == puVar6);
      puVar8 = (ulong *)(ulong)(puVar8 < puVar6);
LAB_0044eb04:
      uVar4 = (uint)puVar8;
      if ((long)uVar21 < 1) {
        uVar4 = (uint)(uVar22 < uVar10);
      }
    } while ((uVar4 & 1) == 0);
    if (puVar9 <= puVar14) {
      *puVar9 = uVar22;
      *puVar14 = uVar19;
      puVar6 = (ulong *)(ulong)(iVar3 + 1);
      puVar2 = puVar14;
      if (puVar20 != puVar9) {
        puVar2 = puVar20;
      }
      goto LAB_0044ea40;
    }
  }
  if (puVar9 != puVar20) {
    uVar17 = *puVar20;
    uVar19 = *puVar9;
    puVar7 = (ulong *)(*(long *)*param_3 + uVar17 * 0x18);
    plVar13 = (long *)(*(long *)*param_3 + uVar19 * 0x18);
    uVar11 = *puVar7;
    lVar12 = *plVar13;
    uVar10 = plVar13[1] - lVar12 >> 3;
    uVar21 = (long)(puVar7[1] - uVar11) >> 3;
    if (uVar21 <= uVar10) {
      uVar10 = uVar21;
    }
    lVar18 = uVar11 - 8;
    do {
      uVar21 = uVar10;
      uVar4 = (uint)uVar11;
      if ((long)uVar21 < 1) goto LAB_0044eba8;
      uVar11 = *(ulong *)(lVar18 + uVar21 * 8);
      uVar22 = *(ulong *)(lVar12 + -8 + uVar21 * 8);
      uVar10 = uVar21 - 1;
    } while (uVar11 == uVar22);
    uVar4 = (uint)(uVar11 < uVar22);
LAB_0044eba8:
    if ((long)uVar21 < 1) {
      uVar4 = (uint)(uVar17 < uVar19);
    }
    if ((uVar4 & 1) != 0) {
      iVar3 = iVar3 + 1;
      *puVar9 = uVar17;
      *puVar20 = uVar19;
    }
  }
  if (iVar3 == 0) {
    uVar4 = FUN_0044f740(param_1,puVar9,param_3);
    uVar5 = FUN_0044f740(puVar9 + 1,param_2,param_3);
    if ((uVar5 & 1) != 0) goto LAB_0044ee00;
    puVar20 = puVar9 + 1;
    if ((uVar4 & 1) != 0) goto LAB_0044e8c0;
  }
  if ((long)param_2 - (long)puVar9 <= (long)puVar9 - (long)param_1) {
    FUN_0044e888(puVar9 + 1,param_2,param_3);
    param_2 = puVar9;
    goto LAB_0044e8b8;
  }
  FUN_0044e888(param_1,puVar9,param_3);
  puVar20 = puVar9 + 1;
  goto LAB_0044e8c0;
joined_r0x0044ef5c:
  if (puVar25 == param_2) {
    return;
  }
  uVar17 = *puVar25;
  uVar19 = *puVar20;
  puVar9 = (ulong *)(*(long *)*param_3 + uVar17 * 0x18);
  plVar13 = (long *)(*(long *)*param_3 + uVar19 * 0x18);
  uVar11 = *puVar9;
  lVar12 = *plVar13;
  uVar10 = plVar13[1] - lVar12 >> 3;
  uVar21 = (long)(puVar9[1] - uVar11) >> 3;
  if (uVar21 <= uVar10) {
    uVar10 = uVar21;
  }
  lVar18 = uVar11 - 8;
  do {
    uVar21 = uVar10;
    uVar4 = (uint)uVar11;
    if ((long)uVar21 < 1) goto LAB_0044efd0;
    uVar11 = *(ulong *)(lVar18 + uVar21 * 8);
    uVar22 = *(ulong *)(lVar12 + -8 + uVar21 * 8);
    uVar10 = uVar21 - 1;
  } while (uVar11 == uVar22);
  uVar4 = (uint)(uVar11 < uVar22);
LAB_0044efd0:
  if ((long)uVar21 < 1) {
    uVar4 = (uint)(uVar17 < uVar19);
  }
  puVar9 = puVar25;
  if ((uVar4 & 1) != 0) {
    do {
      puVar7 = puVar20;
      *puVar9 = uVar19;
      puVar9 = param_1;
      if (puVar7 == param_1) break;
      uVar19 = puVar7[-1];
      puVar20 = (ulong *)(*(long *)*param_3 + uVar17 * 0x18);
      plVar13 = (long *)(*(long *)*param_3 + uVar19 * 0x18);
      uVar11 = *puVar20;
      lVar12 = *plVar13;
      uVar10 = plVar13[1] - lVar12 >> 3;
      uVar21 = (long)(puVar20[1] - uVar11) >> 3;
      if (uVar21 <= uVar10) {
        uVar10 = uVar21;
      }
      lVar18 = uVar11 - 8;
      do {
        uVar21 = uVar10;
        uVar4 = (uint)uVar11;
        if ((long)uVar21 < 1) goto LAB_0044f058;
        uVar11 = *(ulong *)(lVar18 + uVar21 * 8);
        uVar22 = *(ulong *)(lVar12 + -8 + uVar21 * 8);
        uVar10 = uVar21 - 1;
      } while (uVar11 == uVar22);
      uVar4 = (uint)(uVar11 < uVar22);
LAB_0044f058:
      if ((long)uVar21 < 1) {
        uVar4 = (uint)(uVar17 < uVar19);
      }
      puVar20 = puVar7 + -1;
      puVar9 = puVar7;
    } while ((uVar4 & 1) != 0);
    *puVar9 = uVar17;
  }
  puVar20 = puVar25;
  puVar25 = puVar25 + 1;
  goto joined_r0x0044ef5c;
  while( true ) {
    puVar24 = *(ulong **)(lVar18 + uVar21 * 8);
    puVar6 = *(ulong **)(lVar12 + -8 + uVar21 * 8);
    uVar10 = uVar21 - 1;
    if (puVar24 != puVar6) break;
LAB_0044ec4c:
    uVar21 = uVar10;
    if ((long)uVar21 < 1) goto LAB_0044ec6c;
  }
  puVar24 = (ulong *)(ulong)(puVar24 < puVar6);
LAB_0044ec6c:
  uVar4 = (uint)puVar24;
  if ((long)uVar21 < 1) {
    uVar4 = (uint)(uVar11 < uVar19);
  }
  puVar20 = puVar9;
  if ((uVar4 & 1) == 0) {
    do {
      if (puVar20 == puVar25) {
        return;
      }
      uVar21 = *puVar20;
      plVar13 = (long *)(lVar15 + uVar21 * 0x18);
      lVar12 = *plVar13;
      uVar10 = plVar13[1] - lVar12 >> 3;
      if (uVar17 <= uVar10) {
        uVar10 = uVar17;
      }
      puVar24 = (ulong *)(lVar12 + -8);
      do {
        uVar22 = uVar10;
        if ((long)uVar22 < 1) goto LAB_0044eccc;
        puVar6 = *(ulong **)(lVar18 + uVar22 * 8);
        puVar7 = (ulong *)puVar24[uVar22];
        uVar10 = uVar22 - 1;
      } while (puVar6 == puVar7);
      puVar6 = (ulong *)(ulong)(puVar6 < puVar7);
LAB_0044eccc:
      uVar4 = (uint)puVar6;
      if ((long)uVar22 < 1) {
        uVar4 = (uint)(uVar11 < uVar21);
      }
      if ((uVar4 & 1) != 0) goto LAB_0044ece8;
      puVar20 = puVar20 + 1;
    } while( true );
  }
LAB_0044ecf0:
  puVar8 = puVar25;
  if (puVar9 == puVar25) {
    return;
  }
  do {
    uVar10 = *param_1;
    lVar18 = *(long *)*param_3;
    plVar13 = (long *)(lVar18 + uVar10 * 0x18);
    lVar12 = *plVar13;
    uVar11 = plVar13[1] - lVar12 >> 3;
    lVar12 = lVar12 + -8;
    do {
      puVar20 = puVar9;
      uVar19 = *puVar20;
      plVar13 = (long *)(lVar18 + uVar19 * 0x18);
      lVar15 = *plVar13;
      uVar17 = plVar13[1] - lVar15 >> 3;
      if (uVar11 <= uVar17) {
        uVar17 = uVar11;
      }
      do {
        uVar21 = uVar17;
        if ((long)uVar21 < 1) goto LAB_0044ed64;
        puVar24 = *(ulong **)(lVar12 + uVar21 * 8);
        puVar9 = *(ulong **)(lVar15 + -8 + uVar21 * 8);
        uVar17 = uVar21 - 1;
      } while (puVar24 == puVar9);
      puVar24 = (ulong *)(ulong)(puVar24 < puVar9);
LAB_0044ed64:
      uVar4 = (uint)puVar24;
      if ((long)uVar21 < 1) {
        uVar4 = (uint)(uVar10 < uVar19);
      }
      puVar9 = puVar20 + 1;
    } while ((uVar4 & 1) == 0);
    do {
      puVar8 = puVar8 + -1;
      uVar21 = *puVar8;
      plVar13 = (long *)(lVar18 + uVar21 * 0x18);
      lVar15 = *plVar13;
      uVar17 = plVar13[1] - lVar15 >> 3;
      if (uVar11 <= uVar17) {
        uVar17 = uVar11;
      }
      do {
        uVar22 = uVar17;
        if ((long)uVar22 < 1) goto LAB_0044edc0;
        puVar7 = *(ulong **)(lVar12 + uVar22 * 8);
        puVar24 = *(ulong **)(lVar15 + -8 + uVar22 * 8);
        uVar17 = uVar22 - 1;
      } while (puVar7 == puVar24);
      puVar7 = (ulong *)(ulong)(puVar7 < puVar24);
LAB_0044edc0:
      puVar24 = (ulong *)(ulong)(uVar10 < uVar21);
      uVar4 = (uint)puVar7;
      if ((long)uVar22 < 1) {
        uVar4 = (uint)(uVar10 < uVar21);
      }
    } while ((uVar4 & 1) != 0);
    if (puVar8 <= puVar20) goto LAB_0044e8c0;
    *puVar20 = uVar21;
    *puVar8 = uVar19;
  } while( true );
LAB_0044ece8:
  puVar9 = puVar20 + 1;
  *puVar20 = uVar19;
  *puVar25 = uVar21;
  goto LAB_0044ecf0;
LAB_0044ee00:
  param_2 = puVar9;
  if ((uVar4 & 1) != 0) {
    return;
  }
  goto LAB_0044e8b8;
  while( true ) {
    uVar19 = *(ulong *)(lVar18 + -8 + uVar21 * 8);
    uVar22 = *(ulong *)(lVar12 + -8 + uVar21 * 8);
    uVar10 = uVar21 - 1;
    if (uVar19 != uVar22) break;
LAB_0044ee6c:
    uVar21 = uVar10;
    uVar4 = (uint)uVar19;
    if ((long)uVar21 < 1) goto LAB_0044ee8c;
  }
  uVar4 = (uint)(uVar19 < uVar22);
LAB_0044ee8c:
  if ((long)uVar21 < 1) {
    uVar4 = (uint)(uVar11 < uVar17);
  }
  if ((uVar4 & 1) != 0) {
    *param_1 = uVar11;
    param_2[-1] = uVar17;
  }
switchD_0044ee20_caseD_0:
  return;
}


// ==== 0044f0a4  FUN_0044f0a4  size=584

undefined8 FUN_0044f0a4(ulong *param_1,ulong *param_2,ulong *param_3,undefined8 *param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  
  uVar3 = *param_2;
  lVar9 = *(long *)*param_4;
  uVar2 = *param_1;
  plVar8 = (long *)(lVar9 + uVar3 * 0x18);
  plVar5 = (long *)(lVar9 + uVar2 * 0x18);
  lVar7 = *plVar8;
  lVar1 = *plVar5;
  uVar11 = plVar8[1] - lVar7;
  uVar6 = plVar5[1] - lVar1 >> 3;
  uVar10 = (long)uVar11 >> 3;
  if (uVar10 <= uVar6) {
    uVar6 = uVar10;
  }
  lVar7 = lVar7 + -8;
  do {
    uVar12 = uVar6;
    uVar4 = (uint)uVar11;
    if ((long)uVar12 < 1) goto LAB_0044f10c;
    uVar11 = *(ulong *)(lVar7 + uVar12 * 8);
    uVar13 = *(ulong *)(lVar1 + -8 + uVar12 * 8);
    uVar6 = uVar12 - 1;
  } while (uVar11 == uVar13);
  uVar4 = (uint)(uVar11 < uVar13);
LAB_0044f10c:
  uVar6 = *param_3;
  plVar5 = (long *)(lVar9 + uVar6 * 0x18);
  lVar1 = *plVar5;
  if ((long)uVar12 < 1) {
    uVar4 = (uint)(uVar3 < uVar2);
  }
  uVar11 = (ulong)uVar4;
  uVar12 = plVar5[1] - lVar1 >> 3;
  if (uVar12 <= uVar10) {
    uVar10 = uVar12;
  }
  if ((uVar4 & 1) == 0) {
    do {
      uVar2 = uVar10;
      uVar4 = (uint)uVar11;
      if ((long)uVar2 < 1) goto LAB_0044f1a8;
      uVar11 = *(ulong *)(lVar1 + -8 + uVar2 * 8);
      uVar12 = *(ulong *)(lVar7 + uVar2 * 8);
      uVar10 = uVar2 - 1;
    } while (uVar11 == uVar12);
    uVar4 = (uint)(uVar11 < uVar12);
LAB_0044f1a8:
    if ((long)uVar2 < 1) {
      uVar4 = (uint)(uVar6 < uVar3);
    }
    if ((uVar4 & 1) == 0) {
      return 0;
    }
    *param_2 = uVar6;
    *param_3 = uVar3;
    uVar10 = *param_2;
    uVar2 = *param_1;
    plVar8 = (long *)(*(long *)*param_4 + uVar10 * 0x18);
    plVar5 = (long *)(*(long *)*param_4 + uVar2 * 0x18);
    lVar7 = *plVar5;
    lVar1 = *plVar8;
    uVar3 = plVar8[1] - lVar1;
    uVar6 = plVar5[1] - lVar7 >> 3;
    if ((ulong)((long)uVar3 >> 3) <= uVar6) {
      uVar6 = (long)uVar3 >> 3;
    }
    do {
      uVar11 = uVar6;
      uVar4 = (uint)uVar3;
      if ((long)uVar11 < 1) goto LAB_0044f22c;
      uVar3 = *(ulong *)(lVar1 + -8 + uVar11 * 8);
      uVar12 = *(ulong *)(lVar7 + -8 + uVar11 * 8);
      uVar6 = uVar11 - 1;
    } while (uVar3 == uVar12);
    uVar4 = (uint)(uVar3 < uVar12);
LAB_0044f22c:
    if ((long)uVar11 < 1) {
      uVar4 = (uint)(uVar10 < uVar2);
    }
    if ((uVar4 & 1) != 0) {
      *param_1 = uVar10;
      *param_2 = uVar2;
      return 2;
    }
  }
  else {
    do {
      uVar11 = uVar10;
      uVar4 = (uint)uVar12;
      if ((long)uVar11 < 1) goto LAB_0044f164;
      uVar12 = *(ulong *)(lVar1 + -8 + uVar11 * 8);
      uVar13 = *(ulong *)(lVar7 + uVar11 * 8);
      uVar10 = uVar11 - 1;
    } while (uVar12 == uVar13);
    uVar4 = (uint)(uVar12 < uVar13);
LAB_0044f164:
    if ((long)uVar11 < 1) {
      uVar4 = (uint)(uVar6 < uVar3);
    }
    if ((uVar4 & 1) == 0) {
      *param_1 = uVar3;
      *param_2 = uVar2;
      uVar10 = *param_3;
      plVar8 = (long *)(*(long *)*param_4 + uVar10 * 0x18);
      plVar5 = (long *)(*(long *)*param_4 + uVar2 * 0x18);
      lVar7 = *plVar5;
      lVar1 = *plVar8;
      uVar3 = plVar8[1] - lVar1;
      uVar6 = plVar5[1] - lVar7 >> 3;
      if ((ulong)((long)uVar3 >> 3) <= uVar6) {
        uVar6 = (long)uVar3 >> 3;
      }
      do {
        uVar11 = uVar6;
        uVar4 = (uint)uVar3;
        if ((long)uVar11 < 1) goto LAB_0044f2b8;
        uVar3 = *(ulong *)(lVar1 + -8 + uVar11 * 8);
        uVar12 = *(ulong *)(lVar7 + -8 + uVar11 * 8);
        uVar6 = uVar11 - 1;
      } while (uVar3 == uVar12);
      uVar4 = (uint)(uVar3 < uVar12);
LAB_0044f2b8:
      if ((long)uVar11 < 1) {
        uVar4 = (uint)(uVar10 < uVar2);
      }
      if ((uVar4 & 1) != 0) {
        *param_2 = uVar10;
        *param_3 = uVar2;
        return 2;
      }
    }
    else {
      *param_1 = uVar6;
      *param_3 = uVar2;
    }
  }
  return 1;
}


// ==== 0044f2ec  FUN_0044f2ec  size=484

ulong FUN_0044f2ec(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,undefined8 *param_5)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  
  uVar5 = FUN_0044f0a4(param_1,param_2,param_3,param_5);
  uVar8 = *param_4;
  uVar9 = *param_3;
  plVar11 = (long *)(*(long *)*param_5 + uVar8 * 0x18);
  plVar6 = (long *)(*(long *)*param_5 + uVar9 * 0x18);
  lVar2 = *plVar11;
  lVar3 = *plVar6;
  uVar7 = uVar5 & 0xffffffff;
  uVar13 = plVar6[1] - lVar3 >> 3;
  uVar12 = plVar11[1] - lVar2 >> 3;
  uVar1 = uVar13;
  if (uVar12 <= uVar13) {
    uVar1 = uVar12;
  }
  do {
    uVar12 = uVar1;
    uVar10 = (uint)uVar13;
    if ((long)uVar12 < 1) goto LAB_0044f388;
    uVar13 = *(ulong *)(lVar2 + -8 + uVar12 * 8);
    uVar14 = *(ulong *)(lVar3 + -8 + uVar12 * 8);
    uVar1 = uVar12 - 1;
  } while (uVar13 == uVar14);
  uVar10 = (uint)(uVar13 < uVar14);
LAB_0044f388:
  if ((long)uVar12 < 1) {
    uVar10 = (uint)(uVar8 < uVar9);
  }
  if ((uVar10 & 1) != 0) {
    *param_3 = uVar8;
    *param_4 = uVar9;
    uVar8 = *param_3;
    uVar9 = *param_2;
    plVar11 = (long *)(*(long *)*param_5 + uVar8 * 0x18);
    plVar6 = (long *)(*(long *)*param_5 + uVar9 * 0x18);
    lVar2 = *plVar11;
    lVar3 = *plVar6;
    iVar4 = (int)uVar5;
    uVar7 = (ulong)(iVar4 + 1);
    uVar12 = plVar6[1] - lVar3 >> 3;
    uVar5 = plVar11[1] - lVar2 >> 3;
    uVar1 = uVar12;
    if (uVar5 <= uVar12) {
      uVar1 = uVar5;
    }
    do {
      uVar5 = uVar1;
      uVar10 = (uint)uVar12;
      if ((long)uVar5 < 1) goto LAB_0044f410;
      uVar12 = *(ulong *)(lVar2 + -8 + uVar5 * 8);
      uVar13 = *(ulong *)(lVar3 + -8 + uVar5 * 8);
      uVar1 = uVar5 - 1;
    } while (uVar12 == uVar13);
    uVar10 = (uint)(uVar12 < uVar13);
LAB_0044f410:
    if ((long)uVar5 < 1) {
      uVar10 = (uint)(uVar8 < uVar9);
    }
    if ((uVar10 & 1) != 0) {
      *param_2 = uVar8;
      *param_3 = uVar9;
      uVar5 = *param_2;
      uVar8 = *param_1;
      plVar11 = (long *)(*(long *)*param_5 + uVar5 * 0x18);
      plVar6 = (long *)(*(long *)*param_5 + uVar8 * 0x18);
      lVar2 = *plVar11;
      lVar3 = *plVar6;
      uVar7 = (ulong)(iVar4 + 2);
      uVar12 = plVar6[1] - lVar3 >> 3;
      uVar9 = plVar11[1] - lVar2 >> 3;
      uVar1 = uVar12;
      if (uVar9 <= uVar12) {
        uVar1 = uVar9;
      }
      do {
        uVar9 = uVar1;
        uVar10 = (uint)uVar12;
        if ((long)uVar9 < 1) goto LAB_0044f498;
        uVar12 = *(ulong *)(lVar2 + -8 + uVar9 * 8);
        uVar13 = *(ulong *)(lVar3 + -8 + uVar9 * 8);
        uVar1 = uVar9 - 1;
      } while (uVar12 == uVar13);
      uVar10 = (uint)(uVar12 < uVar13);
LAB_0044f498:
      if ((long)uVar9 < 1) {
        uVar10 = (uint)(uVar5 < uVar8);
      }
      if ((uVar10 & 1) != 0) {
        uVar7 = (ulong)(iVar4 + 3);
        *param_1 = uVar5;
        *param_2 = uVar8;
      }
    }
  }
  return uVar7;
}


// ==== 0044f4d0  FUN_0044f4d0  size=624

ulong FUN_0044f4d0(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,ulong *param_5,
                  undefined8 *param_6)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  
  uVar5 = FUN_0044f2ec(param_1,param_2,param_3,param_4,param_6);
  uVar8 = *param_5;
  uVar9 = *param_4;
  plVar11 = (long *)(*(long *)*param_6 + uVar8 * 0x18);
  plVar6 = (long *)(*(long *)*param_6 + uVar9 * 0x18);
  lVar2 = *plVar11;
  lVar3 = *plVar6;
  uVar7 = uVar5 & 0xffffffff;
  uVar13 = plVar6[1] - lVar3 >> 3;
  uVar12 = plVar11[1] - lVar2 >> 3;
  uVar1 = uVar13;
  if (uVar12 <= uVar13) {
    uVar1 = uVar12;
  }
  do {
    uVar12 = uVar1;
    uVar10 = (uint)uVar13;
    if ((long)uVar12 < 1) goto LAB_0044f570;
    uVar13 = *(ulong *)(lVar2 + -8 + uVar12 * 8);
    uVar14 = *(ulong *)(lVar3 + -8 + uVar12 * 8);
    uVar1 = uVar12 - 1;
  } while (uVar13 == uVar14);
  uVar10 = (uint)(uVar13 < uVar14);
LAB_0044f570:
  if ((long)uVar12 < 1) {
    uVar10 = (uint)(uVar8 < uVar9);
  }
  if ((uVar10 & 1) != 0) {
    *param_4 = uVar8;
    *param_5 = uVar9;
    uVar8 = *param_4;
    uVar9 = *param_3;
    plVar11 = (long *)(*(long *)*param_6 + uVar8 * 0x18);
    plVar6 = (long *)(*(long *)*param_6 + uVar9 * 0x18);
    lVar2 = *plVar11;
    lVar3 = *plVar6;
    iVar4 = (int)uVar5;
    uVar7 = (ulong)(iVar4 + 1);
    uVar12 = plVar6[1] - lVar3 >> 3;
    uVar5 = plVar11[1] - lVar2 >> 3;
    uVar1 = uVar12;
    if (uVar5 <= uVar12) {
      uVar1 = uVar5;
    }
    do {
      uVar5 = uVar1;
      uVar10 = (uint)uVar12;
      if ((long)uVar5 < 1) goto LAB_0044f5f8;
      uVar12 = *(ulong *)(lVar2 + -8 + uVar5 * 8);
      uVar13 = *(ulong *)(lVar3 + -8 + uVar5 * 8);
      uVar1 = uVar5 - 1;
    } while (uVar12 == uVar13);
    uVar10 = (uint)(uVar12 < uVar13);
LAB_0044f5f8:
    if ((long)uVar5 < 1) {
      uVar10 = (uint)(uVar8 < uVar9);
    }
    if ((uVar10 & 1) != 0) {
      *param_3 = uVar8;
      *param_4 = uVar9;
      uVar5 = *param_3;
      uVar8 = *param_2;
      plVar11 = (long *)(*(long *)*param_6 + uVar5 * 0x18);
      plVar6 = (long *)(*(long *)*param_6 + uVar8 * 0x18);
      lVar2 = *plVar11;
      lVar3 = *plVar6;
      uVar7 = (ulong)(iVar4 + 2);
      uVar12 = plVar6[1] - lVar3 >> 3;
      uVar9 = plVar11[1] - lVar2 >> 3;
      uVar1 = uVar12;
      if (uVar9 <= uVar12) {
        uVar1 = uVar9;
      }
      do {
        uVar9 = uVar1;
        uVar10 = (uint)uVar12;
        if ((long)uVar9 < 1) goto LAB_0044f680;
        uVar12 = *(ulong *)(lVar2 + -8 + uVar9 * 8);
        uVar13 = *(ulong *)(lVar3 + -8 + uVar9 * 8);
        uVar1 = uVar9 - 1;
      } while (uVar12 == uVar13);
      uVar10 = (uint)(uVar12 < uVar13);
LAB_0044f680:
      if ((long)uVar9 < 1) {
        uVar10 = (uint)(uVar5 < uVar8);
      }
      if ((uVar10 & 1) != 0) {
        *param_2 = uVar5;
        *param_3 = uVar8;
        uVar5 = *param_2;
        uVar8 = *param_1;
        plVar11 = (long *)(*(long *)*param_6 + uVar5 * 0x18);
        plVar6 = (long *)(*(long *)*param_6 + uVar8 * 0x18);
        lVar2 = *plVar11;
        lVar3 = *plVar6;
        uVar7 = (ulong)(iVar4 + 3);
        uVar12 = plVar6[1] - lVar3 >> 3;
        uVar9 = plVar11[1] - lVar2 >> 3;
        uVar1 = uVar12;
        if (uVar9 <= uVar12) {
          uVar1 = uVar9;
        }
        do {
          uVar9 = uVar1;
          uVar10 = (uint)uVar12;
          if ((long)uVar9 < 1) goto LAB_0044f708;
          uVar12 = *(ulong *)(lVar2 + -8 + uVar9 * 8);
          uVar13 = *(ulong *)(lVar3 + -8 + uVar9 * 8);
          uVar1 = uVar9 - 1;
        } while (uVar12 == uVar13);
        uVar10 = (uint)(uVar12 < uVar13);
LAB_0044f708:
        if ((long)uVar9 < 1) {
          uVar10 = (uint)(uVar5 < uVar8);
        }
        if ((uVar10 & 1) != 0) {
          uVar7 = (ulong)(iVar4 + 4);
          *param_1 = uVar5;
          *param_2 = uVar8;
        }
      }
    }
  }
  return uVar7;
}


// ==== 0044f740  FUN_0044f740  size=692

uint FUN_0044f740(ulong *param_1,ulong *param_2,undefined8 *param_3)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  uint extraout_w9;
  uint uVar4;
  ulong *puVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  long *plVar9;
  ulong *puVar10;
  long *plVar11;
  ulong uVar12;
  ulong *puVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  
  uVar7 = 1;
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    goto switchD_0044f784_caseD_0;
  case 2:
    uVar16 = param_2[-1];
    uVar6 = *param_1;
    plVar9 = (long *)(*(long *)*param_3 + uVar16 * 0x18);
    plVar11 = (long *)(*(long *)*param_3 + uVar6 * 0x18);
    lVar1 = *plVar11;
    lVar14 = *plVar9;
    uVar8 = plVar9[1] - lVar14;
    uVar15 = plVar11[1] - lVar1 >> 3;
    if ((ulong)((long)uVar8 >> 3) <= uVar15) {
      uVar15 = (long)uVar8 >> 3;
    }
    do {
      uVar12 = uVar15;
      uVar7 = (uint)uVar8;
      if ((long)uVar12 < 1) goto LAB_0044f7f0;
      uVar8 = *(ulong *)(lVar14 + -8 + uVar12 * 8);
      uVar2 = *(ulong *)(lVar1 + -8 + uVar12 * 8);
      uVar15 = uVar12 - 1;
    } while (uVar8 == uVar2);
    uVar7 = (uint)(uVar8 < uVar2);
LAB_0044f7f0:
    if ((long)uVar12 < 1) {
      uVar7 = (uint)(uVar16 < uVar6);
    }
    if ((uVar7 & 1) != 0) {
      *param_1 = uVar16;
      param_2[-1] = uVar6;
    }
    break;
  case 3:
    FUN_0044f0a4(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_0044f2ec(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_0044f4d0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1,param_3);
    break;
  default:
    FUN_0044f0a4(param_1,param_1 + 1,param_1 + 2,param_3);
    uVar4 = extraout_w9;
    if (param_1 + 3 != param_2) {
      iVar3 = 0;
      uVar4 = 0;
      puVar13 = param_1 + 3;
      puVar17 = param_1 + 2;
      do {
        puVar5 = puVar13;
        uVar6 = *puVar5;
        uVar8 = *puVar17;
        puVar13 = (ulong *)(*(long *)*param_3 + uVar6 * 0x18);
        plVar11 = (long *)(*(long *)*param_3 + uVar8 * 0x18);
        uVar16 = *puVar13;
        lVar1 = *plVar11;
        uVar15 = plVar11[1] - lVar1 >> 3;
        uVar12 = (long)(puVar13[1] - uVar16) >> 3;
        if (uVar12 <= uVar15) {
          uVar15 = uVar12;
        }
        lVar14 = uVar16 - 8;
        do {
          uVar12 = uVar15;
          uVar7 = (uint)uVar16;
          if ((long)uVar12 < 1) goto LAB_0044f8a8;
          uVar16 = *(ulong *)(lVar14 + uVar12 * 8);
          uVar2 = *(ulong *)(lVar1 + -8 + uVar12 * 8);
          uVar15 = uVar12 - 1;
        } while (uVar16 == uVar2);
        uVar7 = (uint)(uVar16 < uVar2);
LAB_0044f8a8:
        if ((long)uVar12 < 1) {
          uVar7 = (uint)(uVar6 < uVar8);
        }
        puVar13 = puVar5;
        if ((uVar7 & 1) != 0) {
          do {
            puVar10 = puVar17;
            *puVar13 = uVar8;
            puVar13 = param_1;
            if (puVar10 == param_1) break;
            uVar8 = puVar10[-1];
            puVar13 = (ulong *)(*(long *)*param_3 + uVar6 * 0x18);
            plVar11 = (long *)(*(long *)*param_3 + uVar8 * 0x18);
            uVar16 = *puVar13;
            lVar1 = *plVar11;
            uVar15 = plVar11[1] - lVar1 >> 3;
            uVar12 = (long)(puVar13[1] - uVar16) >> 3;
            if (uVar12 <= uVar15) {
              uVar15 = uVar12;
            }
            lVar14 = uVar16 - 8;
            do {
              uVar12 = uVar15;
              uVar7 = (uint)uVar16;
              if ((long)uVar12 < 1) goto LAB_0044f930;
              uVar16 = *(ulong *)(lVar14 + uVar12 * 8);
              uVar2 = *(ulong *)(lVar1 + -8 + uVar12 * 8);
              uVar15 = uVar12 - 1;
            } while (uVar16 == uVar2);
            uVar7 = (uint)(uVar16 < uVar2);
LAB_0044f930:
            if ((long)uVar12 < 1) {
              uVar7 = (uint)(uVar6 < uVar8);
            }
            puVar17 = puVar10 + -1;
            puVar13 = puVar10;
          } while ((uVar7 & 1) != 0);
          iVar3 = iVar3 + 1;
          *puVar13 = uVar6;
          if (iVar3 == 8) {
            uVar7 = 0;
            uVar4 = (uint)(puVar5 + 1 == param_2);
            goto LAB_0044f9dc;
          }
        }
        puVar13 = puVar5 + 1;
        puVar17 = puVar5;
      } while (puVar5 + 1 != param_2);
    }
    uVar7 = 1;
LAB_0044f9dc:
    uVar7 = uVar7 | uVar4;
    goto switchD_0044f784_caseD_0;
  }
  uVar7 = 1;
switchD_0044f784_caseD_0:
  return uVar7 & 1;
}


// ==== 0044fa6c  FUN_0044fa6c  size=312

void FUN_0044fa6c(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined1 (*param_11) [16],
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,undefined8 param_17)

{
  char *pcVar1;
  long lVar2;
  undefined1 auVar3 [16];
  byte bVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  ulong local_1c0;
  undefined8 uStack_1b8;
  char *local_1b0;
  locale alStack_1a0 [8];
  long local_198 [2];
  basic_filebuf<char,std::__ndk1::char_traits<char>> bStack_188;
  basic_ios<char,std::__ndk1::char_traits<char>> bStack_e0;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_1b0 = *(char **)param_11[1];
  uStack_1b8 = *(undefined8 *)(*param_11 + 8);
  local_1c0 = *(ulong *)*param_11;
  auVar3 = *param_11;
  *(undefined8 *)(*param_11 + 8) = 0;
  *(undefined8 *)param_11[1] = 0;
  *(undefined8 *)*param_11 = 0;
  pcVar1 = (char *)((ulong)&local_1c0 | 1);
  if ((local_1c0 & 1) != 0) {
    pcVar1 = local_1b0;
  }
                    /* try { // try from 0044fac4 to 0044fad3 has its CatchHandler @ 0044fba4 */
  uVar6 = 8;
  FUN_0044dd0c(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_198,pcVar1,8,
               param_13,param_14,param_15,param_16,param_17);
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
                    /* try { // try from 0044fae8 to 0044faef has its CatchHandler @ 0044fbac */
  auVar3 = std::__ndk1::ios_base::getloc
                     (alStack_1a0,(long)local_198 + *(long *)(local_198[0] + -0x18));
                    /* try { // try from 0044faf0 to 0044fb0f has its CatchHandler @ 0044fbb4 */
  plVar5 = (long *)std::__ndk1::locale::use_facet
                             (auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                              alStack_1a0,(id *)PTR_id_00523140,uVar6,param_13,param_14,param_15,
                              param_16,param_17);
  bVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,10);
  std::__ndk1::locale::~locale(alStack_1a0);
                    /* try { // try from 0044fb1c to 0044fb2f has its CatchHandler @ 0044fbac */
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  FUN_002e38cc(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_198,param_1,
               bVar4,param_13,param_14,param_15,param_16,param_17);
  local_198[0] = *(long *)PTR_VTT_005234c8;
  *(undefined8 *)((long)local_198 + *(long *)(local_198[0] + -0x18)) =
       *(undefined8 *)(PTR_VTT_005234c8 + 0x18);
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::
  ~basic_filebuf<char,std::__ndk1::char_traits<char>>(&bStack_188);
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::~basic_istream();
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
  ~basic_ios<char,std::__ndk1::char_traits<char>>(&bStack_e0);
  if ((local_1c0 & 1) != 0) {
    operator_delete(local_1b0);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044fc24  FUN_0044fc24  size=80

long FUN_0044fc24(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if ((*(char **)(param_2 + 8) == "ZN5folly13CacheLocality13readFromSysfsEvE3$_1") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN5folly13CacheLocality13readFromSysfsEvE3$_1"),
     iVar1 == 0)) {
    lVar2 = param_1 + 8;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


// ==== 0044fc74  FUN_0044fc74  size=12

undefined ** FUN_0044fc74(void)

{
  return &folly::CacheLocality::readFromSysfs()::$_1::typeinfo.classTypeinfoPtr;
}


// ==== 0044fc80  FUN_0044fc80  size=316

void FUN_0044fc80(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 vector<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::allocator<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>>
                 *param_9,undefined8 *param_10,undefined8 *param_11,undefined8 *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  long local_68;
  undefined8 *local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar3 = (*(long *)(param_9 + 8) - *(long *)param_9 >> 3) * -0x5555555555555555;
  uVar1 = lVar3 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               lVar3,param_12,param_13,param_14,param_15,param_16);
  }
  lVar4 = *(long *)(param_9 + 0x10) - *(long *)param_9 >> 3;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x555555555555554 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  std::__ndk1::
  __split_buffer<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::allocator<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&>
  ::__split_buffer(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (__split_buffer<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::allocator<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&>
                    *)&local_70,uVar1,lVar3,param_9 + 0x10,param_13,param_14,param_15,param_16);
  *local_60 = *param_10;
  local_60[1] = *param_11;
  local_60[2] = *param_12;
  local_60 = local_60 + 3;
                    /* try { // try from 0044fd40 to 0044fd4b has its CatchHandler @ 0044fdbc */
  std::__ndk1::
  vector<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::allocator<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>>
  ::__swap_out_circular_buffer(param_9,&local_70);
  if ((long)local_60 - local_68 != 0) {
    local_60 = local_60 + ((((long)local_60 - local_68) - 0x18U) / 0x18 ^ 0xffffffffffffffff) * 3;
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00450908  FUN_00450908  size=520

int FUN_00450908(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,ulong *param_5)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar3 = std::__ndk1::
          __sort4<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
                    (param_1,param_2,param_3,param_4);
  uVar4 = *param_5;
  uVar5 = *param_4;
  iVar2 = (int)uVar3;
  if (uVar5 <= uVar4) {
    if (uVar5 < uVar4) {
      return iVar2;
    }
    if (param_4[1] <= param_5[1]) {
      if (param_4[1] < param_5[1]) {
        return iVar2;
      }
      if (param_4[2] <= param_5[2]) {
        return iVar2;
      }
    }
  }
  *param_4 = uVar4;
  *param_5 = uVar5;
  uVar3 = param_4[1];
  param_4[1] = param_5[1];
  param_5[1] = uVar3;
  uVar3 = param_4[2];
  param_4[2] = param_5[2];
  param_5[2] = uVar3;
  uVar3 = *param_4;
  uVar4 = *param_3;
  if (uVar4 <= uVar3) {
    iVar1 = iVar2 + 1;
    if (uVar4 < uVar3) {
      return iVar1;
    }
    if (param_3[1] <= param_4[1]) {
      if (param_3[1] < param_4[1]) {
        return iVar1;
      }
      if (param_3[2] <= param_4[2]) {
        return iVar1;
      }
    }
  }
  *param_3 = uVar3;
  *param_4 = uVar4;
  uVar3 = param_3[1];
  param_3[1] = param_4[1];
  param_4[1] = uVar3;
  uVar3 = param_3[2];
  param_3[2] = param_4[2];
  param_4[2] = uVar3;
  uVar3 = *param_3;
  uVar4 = *param_2;
  if (uVar4 <= uVar3) {
    iVar1 = iVar2 + 2;
    if (uVar4 < uVar3) {
      return iVar1;
    }
    if (param_2[1] <= param_3[1]) {
      if (param_2[1] < param_3[1]) {
        return iVar1;
      }
      if (param_2[2] <= param_3[2]) {
        return iVar1;
      }
    }
  }
  *param_2 = uVar3;
  *param_3 = uVar4;
  uVar3 = param_2[1];
  param_2[1] = param_3[1];
  param_3[1] = uVar3;
  uVar3 = param_2[2];
  param_2[2] = param_3[2];
  param_3[2] = uVar3;
  uVar3 = *param_2;
  uVar4 = *param_1;
  if (uVar4 <= uVar3) {
    iVar1 = iVar2 + 3;
    if (uVar4 < uVar3) {
      return iVar1;
    }
    if (param_1[1] <= param_2[1]) {
      if (param_1[1] < param_2[1]) {
        return iVar1;
      }
      if (param_1[2] <= param_2[2]) {
        return iVar1;
      }
    }
  }
  *param_1 = uVar3;
  *param_2 = uVar4;
  uVar3 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar3;
  uVar3 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar3;
  return iVar2 + 4;
}


// ==== 00450f34  FUN_00450f34  size=284

void FUN_00450f34(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 vector<void*,std::__ndk1::allocator<void*>> *param_9,undefined8 *param_10,
                 undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
                 undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *pvStack_58;
  vector<void*,std::__ndk1::allocator<void*>> *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(param_9 + 8) - *(long *)param_9 >> 3;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_50 = param_9 + 0x10;
  lVar3 = *(long *)local_50 - *(long *)param_9;
  uVar4 = lVar3 >> 2;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_70 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            uVar1 << 3,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar5 * 8);
  pvStack_58 = (void *)((long)local_70 + uVar1 * 8);
  local_60 = local_68 + 1;
  *local_68 = *param_10;
                    /* try { // try from 00450fd8 to 00450fe3 has its CatchHandler @ 00451050 */
  std::__ndk1::vector<void*,std::__ndk1::allocator<void*>>::__swap_out_circular_buffer
            (param_9,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 8U >> 3 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004535e0  FUN_004535e0  size=48

void FUN_004535e0(long param_1,long param_2)

{
  undefined8 in_x2;
  long in_x3;
  long in_x4;
  ulong in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 in_q0 [16];
  undefined1 auVar1 [16];
  undefined1 in_q1 [16];
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  auVar1 = folly::dynamic::dynamic
                     (in_q0,in_q1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)param_1,
                      (undefined4 *)param_2,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 00453600 to 00453603 has its CatchHandler @ 00453610 */
  folly::dynamic::dynamic
            (auVar1,in_q1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)(param_1 + 0x30),
             (undefined4 *)(param_2 + 0x30),in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
  return;
}


