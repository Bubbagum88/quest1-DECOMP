// cxx-runtime-and-libs part 24 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00500234  unw_getcontext  [symbol]
//   005002cc  unw_init_local  [symbol]
//   005005a0  unw_is_fpreg  [symbol]
//   005005c8  unw_is_signal_frame  [symbol]
//   005005bc  unw_regname  [symbol]
//   00500560  unw_resume  [symbol]
//   005004cc  unw_set_fpreg  [symbol]
//   005003b4  unw_set_reg  [symbol]
//   00500528  unw_step  [symbol]
//   004dba60  use_facet  [symbol]
//   0045979c  utf8ToCodePoint  [symbol]
//   0040171c  vector  [symbol]
//   00401b48  vector  [symbol]
//   00405be8  vector  [symbol]
//   00421a7c  vector  [symbol]
//   00421af4  vector  [symbol]
//   00421b74  vector  [symbol]
//   00430ed4  vector  [symbol]
//   004311a8  vector  [symbol]
//   00431210  vector  [symbol]
//   0043f6e0  vector  [symbol]
//   0044158c  vector  [symbol]
//   0044d158  vector  [symbol]
//   00451884  vector  [symbol]
//   0045f444  vector  [symbol]
//   00448f18  vector<folly::dynamic::const_item_iterator>  [symbol]
//   004bbdd4  wait  [symbol]
//   004eff6c  wait  [symbol]
//   004428d4  wakeRegisteredWaiters  [symbol]
//   00442f98  wakeRegisteredWaitersImpl  [symbol]
//   004e7c14  what  [symbol]
//   004e8684  what  [symbol]
//   004ff904  what  [symbol]
//   004ff928  what  [symbol]
//   004ff960  what  [symbol]
//   004ff998  what  [symbol]
//   004ffa08  what  [symbol]
//   004c4858  write  [symbol]
//   004c63c8  write  [symbol]
//   0048f898  write1  [symbol]
//   0048edc0  write2  [symbol]
//   0048ee84  write<char,fmt::v8::appender,0>  [symbol]
//   0048f5fc  write_codecvt<char32_t>  [symbol]
//   0048f184  write_encoded_tm_str<fmt::v8::appender>  [symbol]
//   0048fb20  write_utc_offset  [symbol]
//   0048ed44  write_year  [symbol]
//   0048dc9c  write_year_extended  [symbol]
//   004bc8c8  xalloc  [symbol]
//   004bd79c  xsgetn  [symbol]
//   004bdd94  xsgetn  [symbol]
//   004bd8a0  xsputn  [symbol]
//   004bdea4  xsputn  [symbol]
//   002cf00c  FUN_002cf00c  [none]
//   002cf1fc  FUN_002cf1fc  [none]
//   002cf24c  FUN_002cf24c  [none]
//   002cf470  FUN_002cf470  [none]
//   002cfa48  FUN_002cfa48  [none]
//   002cfa98  FUN_002cfa98  [none]
//   002cfaa0  FUN_002cfaa0  [none]
//   002cfc20  FUN_002cfc20  [none]
//   002cfe40  FUN_002cfe40  [none]
//   002cff78  FUN_002cff78  [none]
//   002cffe0  FUN_002cffe0  [none]
//   002d0428  FUN_002d0428  [none]
//   002d0538  FUN_002d0538  [none]
//   002d066c  FUN_002d066c  [none]
//   002d06ec  FUN_002d06ec  [none]
//   002d09fc  FUN_002d09fc  [none]
//   002d0ab4  FUN_002d0ab4  [none]
//   002d1014  FUN_002d1014  [none]
//   002d1120  FUN_002d1120  [none]
//   002d140c  FUN_002d140c  [none]
//   002d1668  FUN_002d1668  [none]
//   002d1c2c  FUN_002d1c2c  [none]
//   002d1ec8  FUN_002d1ec8  [none]
//   002d1f54  FUN_002d1f54  [none]
//   002d1fa8  FUN_002d1fa8  [none]
//   002d1ff4  FUN_002d1ff4  [none]
//   002d2030  FUN_002d2030  [none]
//   002d209c  FUN_002d209c  [none]
//   002d20e4  FUN_002d20e4  [none]
//   002d21b4  FUN_002d21b4  [none]
//   002d21c4  FUN_002d21c4  [none]
//   002d21f4  FUN_002d21f4  [none]
//   002d2248  FUN_002d2248  [none]
//   002d226c  FUN_002d226c  [none]
//   002d227c  FUN_002d227c  [none]
//   002d2288  FUN_002d2288  [none]
//   002d22d0  FUN_002d22d0  [none]
//   002d236c  FUN_002d236c  [none]
//   002d237c  FUN_002d237c  [none]
//   002d23ac  FUN_002d23ac  [none]
//   002d23dc  FUN_002d23dc  [none]
//   002d2414  FUN_002d2414  [none]
//   002d2468  FUN_002d2468  [none]
//   002d24e4  FUN_002d24e4  [none]
//   002d251c  FUN_002d251c  [none]
//   002d2570  FUN_002d2570  [none]
//   002d26e8  FUN_002d26e8  [none]
//   002d2738  FUN_002d2738  [none]
//   002d2890  FUN_002d2890  [none]
//   002d2938  FUN_002d2938  [none]
//   002d29d8  FUN_002d29d8  [none]
//   002d2a28  FUN_002d2a28  [none]
//   002d2aa4  FUN_002d2aa4  [none]
//   002d2b44  FUN_002d2b44  [none]
//   002d2b78  FUN_002d2b78  [none]
//   002d2bbc  FUN_002d2bbc  [none]
//   002d2bec  FUN_002d2bec  [none]
//   002d2d40  FUN_002d2d40  [none]
//   002d36e8  FUN_002d36e8  [none]
//   002d39c4  FUN_002d39c4  [none]
//   002d3bcc  FUN_002d3bcc  [none]
//   002d3e78  FUN_002d3e78  [none]
//   002d41dc  FUN_002d41dc  [none]
//   002d428c  FUN_002d428c  [none]
//   002d433c  FUN_002d433c  [none]
//   002d43b4  FUN_002d43b4  [none]
//   002d4408  FUN_002d4408  [none]
//   002d448c  FUN_002d448c  [none]
//   002d4624  FUN_002d4624  [none]
//   002d4668  FUN_002d4668  [none]
//   002d46b0  FUN_002d46b0  [none]
//   002d4780  FUN_002d4780  [none]
//   002d4790  FUN_002d4790  [none]
//   002d47c0  FUN_002d47c0  [none]
//   002d47d0  FUN_002d47d0  [none]
//   002d47e0  FUN_002d47e0  [none]
//   002d486c  FUN_002d486c  [none]
//   002d4c20  FUN_002d4c20  [none]
//   002d4c9c  FUN_002d4c9c  [none]
//   002d4d0c  FUN_002d4d0c  [none]

// ==== 00500234  unw_getcontext  size=152

undefined8
unw_getcontext(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              undefined8 param_9,long param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
              undefined8 param_17)

{
  undefined8 in_x9;
  undefined8 in_x10;
  undefined8 in_x11;
  undefined8 in_x12;
  undefined8 in_x13;
  undefined8 in_x14;
  undefined8 in_x15;
  undefined8 in_x16;
  undefined8 in_x17;
  undefined8 in_x18;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d22;
  undefined8 in_d23;
  undefined8 in_d24;
  undefined8 in_d25;
  undefined8 in_d26;
  undefined8 in_d27;
  undefined8 in_d28;
  undefined8 in_d29;
  undefined8 in_d30;
  undefined8 in_d31;
  
                    /* try { // try from 00500234 to 00600263 has its CatchHandler @ 00500234
                       catch(type#1 @ 00000000) { ... } // from try @ 00500234 with catch @ 00500234
                       catch(type#1 @ 00000000) { ... } // from try @ 00500334 with catch @ 00500234
                        */
  *(long *)param_10 = param_10;
  *(undefined8 *)(param_10 + 8) = param_11;
  *(undefined8 *)(param_10 + 0x10) = param_12;
  *(undefined8 *)(param_10 + 0x18) = param_13;
  *(undefined8 *)(param_10 + 0x20) = param_14;
  *(undefined8 *)(param_10 + 0x28) = param_15;
  *(undefined8 *)(param_10 + 0x30) = param_16;
  *(undefined8 *)(param_10 + 0x38) = param_17;
  *(undefined8 *)(param_10 + 0x40) = param_1;
  *(undefined8 *)(param_10 + 0x48) = in_x9;
  *(undefined8 *)(param_10 + 0x50) = in_x10;
  *(undefined8 *)(param_10 + 0x58) = in_x11;
  *(undefined8 *)(param_10 + 0x60) = in_x12;
  *(undefined8 *)(param_10 + 0x68) = in_x13;
  *(undefined8 *)(param_10 + 0x70) = in_x14;
  *(undefined8 *)(param_10 + 0x78) = in_x15;
  *(undefined8 *)(param_10 + 0x80) = in_x16;
  *(undefined8 *)(param_10 + 0x88) = in_x17;
  *(undefined8 *)(param_10 + 0x90) = in_x18;
  *(undefined8 *)(param_10 + 0x98) = unaff_x19;
  *(undefined8 *)(param_10 + 0xa0) = unaff_x20;
  *(undefined8 *)(param_10 + 0xa8) = unaff_x21;
  *(undefined8 *)(param_10 + 0xb0) = unaff_x22;
  *(undefined8 *)(param_10 + 0xb8) = unaff_x23;
                    /* try { // try from 00500264 to 0060027b has its CatchHandler @ 00500304 */
  *(undefined8 *)(param_10 + 0xc0) = unaff_x24;
  *(undefined8 *)(param_10 + 200) = unaff_x25;
  *(undefined8 *)(param_10 + 0xd0) = unaff_x26;
  *(undefined8 *)(param_10 + 0xd8) = unaff_x27;
  *(undefined8 *)(param_10 + 0xe0) = unaff_x28;
  *(undefined8 *)(param_10 + 0xe8) = unaff_x29;
  *(undefined8 *)(param_10 + 0xf0) = unaff_x30;
  *(BADSPACEBASE **)(param_10 + 0xf8) = register0x00000008;
                    /* try { // try from 0050027c to 00600287 has its CatchHandler @ 00500300 */
  *(undefined8 *)(param_10 + 0x100) = unaff_x30;
  *(undefined8 *)(param_10 + 0x110) = param_2;
  *(undefined8 *)(param_10 + 0x118) = param_3;
  *(undefined8 *)(param_10 + 0x120) = param_4;
  *(undefined8 *)(param_10 + 0x128) = param_5;
                    /* try { // try from 00500288 to 006002a7 has its CatchHandler @ 0050031c */
  *(undefined8 *)(param_10 + 0x130) = param_6;
  *(undefined8 *)(param_10 + 0x138) = param_7;
  *(undefined8 *)(param_10 + 0x140) = param_8;
  *(undefined8 *)(param_10 + 0x148) = param_9;
  *(undefined8 *)(param_10 + 0x150) = unaff_d8;
  *(undefined8 *)(param_10 + 0x158) = unaff_d9;
  *(undefined8 *)(param_10 + 0x160) = unaff_d10;
  *(undefined8 *)(param_10 + 0x168) = unaff_d11;
  *(undefined8 *)(param_10 + 0x170) = unaff_d12;
  *(undefined8 *)(param_10 + 0x178) = unaff_d13;
  *(undefined8 *)(param_10 + 0x180) = unaff_d14;
  *(undefined8 *)(param_10 + 0x188) = unaff_d15;
  *(undefined8 *)(param_10 + 400) = in_d16;
  *(undefined8 *)(param_10 + 0x198) = in_d17;
  *(undefined8 *)(param_10 + 0x1a0) = in_d18;
  *(undefined8 *)(param_10 + 0x1a8) = in_d19;
  *(undefined8 *)(param_10 + 0x1b0) = in_d20;
  *(undefined8 *)(param_10 + 0x1b8) = in_d21;
  *(undefined8 *)(param_10 + 0x1c0) = in_d22;
  *(undefined8 *)(param_10 + 0x1c8) = in_d23;
                    /* try { // try from 005002b0 to 006002cb has its CatchHandler @ 0050030c */
  *(undefined8 *)(param_10 + 0x1d0) = in_d24;
  *(undefined8 *)(param_10 + 0x1d8) = in_d25;
  *(undefined8 *)(param_10 + 0x1e0) = in_d26;
  *(undefined8 *)(param_10 + 0x1e8) = in_d27;
  *(undefined8 *)(param_10 + 0x1f0) = in_d28;
  *(undefined8 *)(param_10 + 0x1f8) = in_d29;
  *(undefined8 *)(param_10 + 0x200) = in_d30;
  *(undefined8 *)(param_10 + 0x208) = in_d31;
  return 0;
}


// ==== 005002cc  unw_init_local  size=52

undefined8 unw_init_local(long *param_1,undefined8 param_2)

{
  FUN_00500300(param_1,param_2,&DAT_005656e0);
                    /* try { // try from 005002e4 to 006002e7 has its CatchHandler @ 005002fc */
  (**(code **)(*param_1 + 0x68))(param_1,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005002e4 with catch @ 005002fc
                        */
  return 0;
}


// ==== 005005a0  unw_is_fpreg  size=28

uint unw_is_fpreg(long *param_1)

{
  uint uVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00500430 with catch @ 005005a8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00500418 with catch @ 005005ac
                        */
  uVar1 = (**(code **)(*param_1 + 0x28))();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0050043c with catch @ 005005b4
                        */
  return uVar1 & 1;
}


// ==== 005005c8  unw_is_signal_frame  size=28

uint unw_is_signal_frame(long *param_1)

{
  uint uVar1;
  
                    /* try { // try from 005005c8 to 006005cb has its CatchHandler @ 005005d4 */
                    /* try { // try from 005005cc to 006005d7 has its CatchHandler @ 005003d0 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005005c8 with catch @ 005005d4
                        */
  uVar1 = (**(code **)(*param_1 + 0x58))();
  return uVar1 & 1;
}


// ==== 005005bc  unw_regname  size=12

void unw_regname(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x005005c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x70))();
  return;
}


// ==== 00500560  unw_resume  size=28

undefined8 unw_resume(long *param_1)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005004a0 with catch @ 00500568
                        */
  (**(code **)(*param_1 + 0x50))();
  return 0xffffe674;
}


// ==== 005004cc  unw_set_fpreg  size=92

undefined8 unw_set_fpreg(undefined8 param_1,long *param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(*param_2 + 0x28))();
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffe672;
  }
  else {
    (**(code **)(*param_2 + 0x38))(param_1,param_2,param_3);
                    /* try { // try from 0050050c to 0060050f has its CatchHandler @ 00500544 */
    uVar2 = 0;
                    /* try { // try from 00500510 to 006005c7 has its CatchHandler @ 005003d0 */
  }
  return uVar2;
}


// ==== 005003b4  unw_set_reg  size=196

undefined8 unw_set_reg(long *param_1,int param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auStack_68 [32];
  long local_48;
  
                    /* try { // try from 005003d0 to 00600417 has its CatchHandler @ 005003d0
                       catch(type#1 @ 00000000) { ... } // from try @ 005003d0 with catch @ 005003d0
                       catch(type#1 @ 00000000) { ... } // from try @ 00500510 with catch @ 005003d0
                       catch(type#1 @ 00000000) { ... } // from try @ 005005cc with catch @ 005003d0
                        */
  uVar1 = (**(code **)(*param_1 + 0x10))();
  if ((uVar1 & 1) == 0) {
                    /* try { // try from 00500464 to 00600473 has its CatchHandler @ 00500598 */
    uVar3 = 0xffffe672;
  }
  else {
    (**(code **)(*param_1 + 0x20))(param_1,param_2,param_3);
    if (param_2 == -1) {
      (**(code **)(*param_1 + 0x48))(param_1,auStack_68);
                    /* try { // try from 00500418 to 0060042f has its CatchHandler @ 005005ac */
      (**(code **)(*param_1 + 0x68))(param_1,0);
      if (local_48 != 0) {
                    /* try { // try from 00500430 to 0060043b has its CatchHandler @ 005005a8 */
                    /* try { // try from 0050043c to 0060045b has its CatchHandler @ 005005b4 */
        lVar2 = (**(code **)(*param_1 + 0x18))(param_1,0xfffffffe);
        (**(code **)(*param_1 + 0x20))(param_1,0xfffffffe,local_48 + lVar2);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


// ==== 00500528  unw_step  size=12

void unw_step(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00500530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x40))();
  return;
}


// ==== 004dba60  use_facet  size=52

/* std::__ndk1::locale::use_facet(std::__ndk1::locale::id&) const */

void __thiscall std::__ndk1::locale::use_facet(locale *this,id *param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
                    /* catch() { ... } // from try @ 004db4dc with catch @ 004dba60 */
  lVar3 = *(long *)this;
  uVar2 = id::__get(param_1);
  lVar1 = *(long *)(lVar3 + 0x10);
  if ((uVar2 < (ulong)(*(long *)(lVar3 + 0x18) - lVar1 >> 3)) && (*(long *)(lVar1 + uVar2 * 8) != 0)
     ) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004c811c();
}


// ==== 0045979c  utf8ToCodePoint  size=796

/* folly::utf8ToCodePoint(unsigned char const*&, unsigned char const*, bool) */

uint folly::utf8ToCodePoint(uchar **param_1,uchar *param_2,bool param_3)

{
  byte bVar1;
  long lVar2;
  runtime_error *prVar3;
  uint *puVar4;
  uint *in_x4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  long lVar8;
  uint local_60;
  int local_5c;
  basic_string abStack_58 [28];
  uint local_3c;
  long local_38;
  
  puVar4 = (uint *)(ulong)param_3;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pbVar6 = *param_1;
  if (pbVar6 < param_2) {
    bVar1 = *pbVar6;
    if (-1 < (char)bVar1) {
      *param_1 = pbVar6 + 1;
      uVar5 = (uint)*pbVar6;
      goto LAB_004597f0;
    }
    local_3c = (uint)bVar1;
    if ((~bVar1 & 0xc0) == 0) {
      uVar5 = (uint)bVar1 << 1;
      puVar4 = &DAT_0020f674;
                    /* try { // try from 0045983c to 0055984b has its CatchHandler @ 00459934 */
      local_5c = 1;
      lVar8 = 2;
      do {
        if (param_2 <= pbVar6 + lVar8 + -1) break;
        bVar1 = pbVar6[lVar8 + -1];
        if ((bVar1 & 0xc0) != 0x80) {
          if (!param_3) {
            prVar3 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00459928 to 0055992f has its CatchHandler @ 0045998c */
                    /* try { // try from 00459930 to 0055999f has its CatchHandler @ 004596b4 */
            local_60 = (uint)bVar1;
                    /* catch() { ... } // from try @ 0045983c with catch @ 00459934 */
            to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,char[6],unsigned_int>
                      ((folly *)"folly::utf8ToCodePoint i=",(char *)&local_5c,(uint *)" tmp=",
                       (char *)&local_60,in_x4);
                    /* catch() { ... } // from try @ 00459714 with catch @ 00459940 */
                    /* catch() { ... } // from try @ 004598cc with catch @ 00459944 */
            std::runtime_error::runtime_error(prVar3,abStack_58);
                    /* catch() { ... } // from try @ 004597e4 with catch @ 00459954 */
                    /* WARNING: Subroutine does not return */
            __cxa_throw(prVar3,&std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
          }
          goto LAB_00459a60;
        }
        local_3c = bVar1 & 0x3f | local_3c << 6;
        iVar7 = (int)lVar8;
        if (((uVar5 & 0x7fffffff) >> 6 & 1) == 0) {
          local_3c = *puVar4 & local_3c;
          if ((local_3c & (puVar4[-1] ^ 0xffffffff)) == 0) {
            if (!param_3) {
              prVar3 = (runtime_error *)__cxa_allocate_exception(0x10);
              to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,char[4],unsigned_int>
                        ((folly *)"folly::utf8ToCodePoint i=",(char *)&local_5c,(uint *)0x228413,
                         (char *)&local_3c,in_x4);
              std::runtime_error::runtime_error(prVar3,abStack_58);
                    /* WARNING: Subroutine does not return */
              __cxa_throw(prVar3,&std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
            }
LAB_00459a60:
            lVar8 = 1;
            uVar5 = 0xfffd;
          }
          else {
                    /* catch() { ... } // from try @ 0045978c with catch @ 0045998c
                       catch() { ... } // from try @ 004598bc with catch @ 0045998c
                       catch() { ... } // from try @ 00459928 with catch @ 0045998c */
            if ((iVar7 == 3) && ((local_3c & 0xfffff800) == 0xd800)) {
              if (!param_3) {
                prVar3 = (runtime_error *)__cxa_allocate_exception(0x10);
                to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,char[4],unsigned_int>
                          ((folly *)"folly::utf8ToCodePoint i=",(char *)&local_5c,(uint *)0x228413,
                           (char *)&local_3c,in_x4);
                    /* try { // try from 004599d0 to 00559be7 has its CatchHandler @ 004599d0
                       catch() { ... } // from try @ 004599d0 with catch @ 004599d0
                       catch() { ... } // from try @ 00459bf4 with catch @ 004599d0 */
                std::runtime_error::runtime_error(prVar3,abStack_58);
                    /* WARNING: Subroutine does not return */
                __cxa_throw(prVar3,&std::runtime_error::typeinfo,std::runtime_error::~runtime_error)
                ;
              }
              goto LAB_00459a60;
            }
            uVar5 = local_3c;
            if (0x10ffff < local_3c) {
              if (param_3) goto LAB_00459a60;
              prVar3 = (runtime_error *)__cxa_allocate_exception(0x10);
              std::runtime_error::runtime_error
                        (prVar3,"folly::utf8ToCodePoint encoding exceeds max unicode code point");
              goto LAB_00459a8c;
            }
          }
          *param_1 = pbVar6 + lVar8;
          goto LAB_004597f0;
        }
        lVar8 = lVar8 + 1;
        uVar5 = (uint)(char)(uVar5 << 1);
        puVar4 = puVar4 + 1;
        local_5c = iVar7;
      } while ((int)lVar8 != 5);
      if (!param_3) {
        prVar3 = (runtime_error *)__cxa_allocate_exception(0x10);
        std::runtime_error::runtime_error(prVar3,"folly::utf8ToCodePoint encoding length maxed out")
        ;
        goto LAB_00459a8c;
      }
    }
    else if (!param_3) {
                    /* try { // try from 004598bc to 005598c7 has its CatchHandler @ 0045998c */
      prVar3 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 004598cc to 005598ef has its CatchHandler @ 00459944 */
      to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[30],unsigned_int>
                ((folly *)"folly::utf8ToCodePoint i=0 d=",(char *)&local_3c,puVar4);
      std::runtime_error::runtime_error(prVar3,abStack_58);
                    /* WARNING: Subroutine does not return */
      __cxa_throw(prVar3,&std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
    }
  }
  else if (!param_3) {
    prVar3 = (runtime_error *)__cxa_allocate_exception(0x10);
    std::runtime_error::runtime_error(prVar3,"folly::utf8ToCodePoint empty/invalid string");
LAB_00459a8c:
                    /* WARNING: Subroutine does not return */
    __cxa_throw(prVar3,&std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
  }
                    /* try { // try from 004597e4 to 005597f3 has its CatchHandler @ 00459954 */
  *param_1 = pbVar6 + 1;
  uVar5 = 0xfffd;
LAB_004597f0:
                    /* try { // try from 004597f4 to 0055983b has its CatchHandler @ 004596b4 */
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040171c  vector  size=80

/* std::__ndk1::vector<char, std::__ndk1::allocator<char> >::vector(unsigned long) */

void __thiscall
std::__ndk1::vector<char,std::__ndk1::allocator<char>>::vector
          (vector<char,std::__ndk1::allocator<char>> *this,ulong param_1)

{
  void *__s;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1 != 0) {
    __vallocate(this,param_1);
    __s = *(void **)(this + 8);
    memset(__s,0,param_1);
    *(ulong *)(this + 8) = (long)__s + param_1;
  }
  return;
}


// ==== 00401b48  vector  size=72

/* std::__ndk1::vector<XrVector2f, std::__ndk1::allocator<XrVector2f> >::vector(unsigned long) */

void __thiscall
std::__ndk1::vector<XrVector2f,std::__ndk1::allocator<XrVector2f>>::vector
          (vector<XrVector2f,std::__ndk1::allocator<XrVector2f>> *this,ulong param_1)

{
  void *__s;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1 != 0) {
    __vallocate(this,param_1);
    __s = *(void **)(this + 8);
    memset(__s,0,param_1 << 3);
    *(void **)(this + 8) = (void *)((long)__s + param_1 * 8);
  }
  return;
}


// ==== 00405be8  vector  size=156

/* std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >
   >::vector(std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&) */

void __thiscall
std::__ndk1::
vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
::vector(vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
         *this,vector *param_1)

{
  long lVar1;
  ulong uVar2;
  long lStack_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)(param_1 + 8) - *(long *)param_1 != 0) {
    uVar2 = *(long *)(param_1 + 8) - *(long *)param_1 >> 4;
    __vallocate(this,uVar2);
    lStack_48 = *(long *)(this + 8);
    local_40 = lStack_48 + uVar2 * 0x10;
    FUN_002ce658(this + 0x10,*(undefined8 *)param_1,*(undefined8 *)(param_1 + 8),&lStack_48);
    *(long *)(this + 8) = lStack_48;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00421a7c  vector  size=100

/* std::__ndk1::vector<OVR::Guardian::GuardianData,
   std::__ndk1::allocator<OVR::Guardian::GuardianData>
   >::vector(std::__ndk1::vector<OVR::Guardian::GuardianData,
   std::__ndk1::allocator<OVR::Guardian::GuardianData> > const&) */

void __thiscall
std::__ndk1::vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
::vector(vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
         *this,vector *param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)(param_1 + 8) - *(long *)param_1 != 0) {
    __vallocate(this,(*(long *)(param_1 + 8) - *(long *)param_1 >> 6) * -0x3333333333333333);
                    /* catch() { ... } // from try @ 00421a28 with catch @ 00421ac8 */
    __construct_at_end<OVR::Guardian::GuardianData*>
              ((GuardianData *)this,*(GuardianData **)param_1,*(ulong *)(param_1 + 8));
  }
  return;
}


// ==== 00421af4  vector  size=108

/* std::__ndk1::vector<OVR::Guardian::SurfaceData,
   std::__ndk1::allocator<OVR::Guardian::SurfaceData>
   >::vector(std::__ndk1::vector<OVR::Guardian::SurfaceData,
   std::__ndk1::allocator<OVR::Guardian::SurfaceData> > const&) */

void __thiscall
std::__ndk1::vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>::
vector(vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>> *this,
      vector *param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)(param_1 + 8) - *(long *)param_1 != 0) {
    __vallocate(this,(*(long *)(param_1 + 8) - *(long *)param_1 >> 4) * -0x71c71c71c71c71c7);
    __construct_at_end<OVR::Guardian::SurfaceData*>
              ((SurfaceData *)this,*(SurfaceData **)param_1,*(ulong *)(param_1 + 8));
  }
  return;
}


// ==== 00421b74  vector  size=136

/* std::__ndk1::vector<OVR::Guardian::RoomEntityData,
   std::__ndk1::allocator<OVR::Guardian::RoomEntityData>
   >::vector(std::__ndk1::vector<OVR::Guardian::RoomEntityData,
   std::__ndk1::allocator<OVR::Guardian::RoomEntityData> > const&) */

void __thiscall
std::__ndk1::
vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>::vector
          (vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
           *this,vector *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)(param_1 + 8) - *(long *)param_1 != 0) {
    __vallocate(this,(*(long *)(param_1 + 8) - *(long *)param_1 >> 3) * -0x70a3d70a3d70a3d7);
    lVar2 = *(long *)(param_1 + 8);
    lVar3 = *(long *)(this + 8);
    for (lVar1 = *(long *)param_1; lVar1 != lVar2; lVar1 = lVar1 + 200) {
      FUN_0031bcfc(lVar3,lVar1);
      lVar3 = lVar3 + 200;
    }
    *(long *)(this + 8) = lVar3;
  }
  return;
}


// ==== 00430ed4  vector  size=116

/* std::__ndk1::vector<XrExtensionProperties, std::__ndk1::allocator<XrExtensionProperties>
   >::vector(unsigned long, XrExtensionProperties const&) */

void __thiscall
std::__ndk1::vector<XrExtensionProperties,std::__ndk1::allocator<XrExtensionProperties>>::vector
          (vector<XrExtensionProperties,std::__ndk1::allocator<XrExtensionProperties>> *this,
          ulong param_1,XrExtensionProperties *param_2)

{
  void *pvVar1;
  void *__dest;
  long lVar2;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
                    /* try { // try from 00430eec to 00530f67 has its CatchHandler @ 00430eec
                       catch() { ... } // from try @ 00430eec with catch @ 00430eec
                       catch() { ... } // from try @ 00430fd4 with catch @ 00430eec */
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1 != 0) {
    __vallocate(this,param_1);
    __dest = *(void **)(this + 8);
    lVar2 = param_1 * 0x98;
    pvVar1 = (void *)((long)__dest + lVar2);
    do {
      memcpy(__dest,param_2,0x98);
      lVar2 = lVar2 + -0x98;
      __dest = (void *)((long)__dest + 0x98);
    } while (lVar2 != 0);
    *(void **)(this + 8) = pvVar1;
  }
  return;
}


// ==== 004311a8  vector  size=72

/* std::__ndk1::vector<XrViewConfigurationType, std::__ndk1::allocator<XrViewConfigurationType>
   >::vector(unsigned long) */

void __thiscall
std::__ndk1::vector<XrViewConfigurationType,std::__ndk1::allocator<XrViewConfigurationType>>::vector
          (vector<XrViewConfigurationType,std::__ndk1::allocator<XrViewConfigurationType>> *this,
          ulong param_1)

{
  void *__s;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1 != 0) {
    __vallocate(this,param_1);
    __s = *(void **)(this + 8);
    memset(__s,0,param_1 << 2);
    *(void **)(this + 8) = (void *)((long)__s + param_1 * 4);
  }
  return;
}


// ==== 00431210  vector  size=108

/* std::__ndk1::vector<XrViewConfigurationView, std::__ndk1::allocator<XrViewConfigurationView>
   >::vector(unsigned long, XrViewConfigurationView const&) */

void __thiscall
std::__ndk1::vector<XrViewConfigurationView,std::__ndk1::allocator<XrViewConfigurationView>>::vector
          (vector<XrViewConfigurationView,std::__ndk1::allocator<XrViewConfigurationView>> *this,
          ulong param_1,XrViewConfigurationView *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1 != 0) {
    __vallocate(this,param_1);
    puVar2 = *(undefined8 **)(this + 8);
    puVar1 = puVar2 + param_1 * 5;
    lVar3 = param_1 * 0x28;
    do {
      uVar7 = *(undefined8 *)(param_2 + 8);
      uVar6 = *(undefined8 *)param_2;
      uVar5 = *(undefined8 *)(param_2 + 0x18);
      uVar4 = *(undefined8 *)(param_2 + 0x10);
      lVar3 = lVar3 + -0x28;
      puVar2[4] = *(undefined8 *)(param_2 + 0x20);
      puVar2[1] = uVar7;
      *puVar2 = uVar6;
      puVar2[3] = uVar5;
      puVar2[2] = uVar4;
      puVar2 = puVar2 + 5;
    } while (lVar3 != 0);
    *(undefined8 **)(this + 8) = puVar1;
  }
  return;
}


// ==== 0043f6e0  vector  size=96

/* std::__ndk1::vector<dumpsys_log::BasicDumpsysEvent,
   std::__ndk1::allocator<dumpsys_log::BasicDumpsysEvent> >::vector(unsigned long) */

void __thiscall
std::__ndk1::
vector<dumpsys_log::BasicDumpsysEvent,std::__ndk1::allocator<dumpsys_log::BasicDumpsysEvent>>::
vector(vector<dumpsys_log::BasicDumpsysEvent,std::__ndk1::allocator<dumpsys_log::BasicDumpsysEvent>>
       *this,ulong param_1)

{
  BasicDumpsysEvent *pBVar1;
  BasicDumpsysEvent *this_00;
  long lVar2;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
                    /* try { // try from 0043f6f4 to 0053f703 has its CatchHandler @ 0043f76c */
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1 != 0) {
                    /* try { // try from 0043f704 to 0053f817 has its CatchHandler @ 0043f580 */
    __vallocate(this,param_1);
    this_00 = *(BasicDumpsysEvent **)(this + 8);
    lVar2 = param_1 * 0x18;
    pBVar1 = this_00 + param_1 * 0x18;
    do {
      dumpsys_log::BasicDumpsysEvent::BasicDumpsysEvent(this_00);
      lVar2 = lVar2 + -0x18;
      this_00 = this_00 + 0x18;
    } while (lVar2 != 0);
    *(BasicDumpsysEvent **)(this + 8) = pBVar1;
  }
  return;
}


// ==== 0044158c  vector  size=72

/* std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > >::vector(unsigned long) */

void __thiscall
std::__ndk1::
vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
::vector(vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
         *this,ulong param_1)

{
  void *__s;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1 != 0) {
    __vallocate(this,param_1);
    __s = *(void **)(this + 8);
    memset(__s,0,param_1 << 3);
    *(void **)(this + 8) = (void *)((long)__s + param_1 * 8);
  }
  return;
}


// ==== 0044d158  vector  size=72

/* std::__ndk1::vector<unsigned long, std::__ndk1::allocator<unsigned long> >::vector(unsigned long)
    */

void __thiscall
std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>::vector
          (vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *this,ulong param_1)

{
  void *__s;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1 != 0) {
    __vallocate(this,param_1);
    __s = *(void **)(this + 8);
    memset(__s,0,param_1 << 3);
    *(void **)(this + 8) = (void *)((long)__s + param_1 * 8);
  }
  return;
}


// ==== 00451884  vector  size=100

/* std::__ndk1::vector<folly::dynamic, std::__ndk1::allocator<folly::dynamic>
   >::vector(std::__ndk1::vector<folly::dynamic, std::__ndk1::allocator<folly::dynamic> > const&) */

void __thiscall
std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::vector
          (vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *this,vector *param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)(param_1 + 8) - *(long *)param_1 != 0) {
                    /* catch() { ... } // from try @ 00450988 with catch @ 004518ac */
    __vallocate(this,(*(long *)(param_1 + 8) - *(long *)param_1 >> 4) * -0x5555555555555555);
    __construct_at_end<folly::dynamic*>
              ((dynamic *)this,*(dynamic **)param_1,*(ulong *)(param_1 + 8));
  }
  return;
}


// ==== 0045f444  vector  size=92

/* std::__ndk1::vector<mr::TriangleMeshGeometryInstance*,
   std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*> >::vector(unsigned long,
   mr::TriangleMeshGeometryInstance* const&) */

void __thiscall
std::__ndk1::
vector<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
::vector(vector<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
         *this,ulong param_1,TriangleMeshGeometryInstance **param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1 != 0) {
    __vallocate(this,param_1);
    puVar1 = *(undefined8 **)(this + 8);
    lVar3 = param_1 << 3;
    puVar2 = puVar1;
    do {
      lVar3 = lVar3 + -8;
      *puVar2 = *param_2;
      puVar2 = puVar2 + 1;
    } while (lVar3 != 0);
    *(undefined8 **)(this + 8) = puVar1 + param_1;
  }
  return;
}


// ==== 00448f18  vector<folly::dynamic::const_item_iterator>  size=136

/* std::__ndk1::vector<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic const,
   folly::dynamic> const>,
   std::__ndk1::allocator<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic const,
   folly::dynamic> const> >
   >::vector<folly::dynamic::const_item_iterator>(folly::dynamic::const_item_iterator,
   std::__ndk1::enable_if<__is_cpp17_forward_iterator<folly::dynamic::const_item_iterator>::value&&is_constructible<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic
   const, folly::dynamic> const>,
   std::__ndk1::iterator_traits<folly::dynamic::const_item_iterator>::reference>::value,
   folly::dynamic::const_item_iterator>::type) */

void __thiscall
std::__ndk1::
vector<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>,std::__ndk1::allocator<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>>>
::vector<folly::dynamic::const_item_iterator>
          (vector<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>,std::__ndk1::allocator<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>>>
           *this,long *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  plVar2 = (long *)*param_2;
  if (plVar2 != (long *)*param_3) {
    uVar1 = 0;
    do {
      plVar2 = (long *)*plVar2;
      uVar1 = uVar1 + 1;
    } while (plVar2 != (long *)*param_3);
    __vallocate(this,uVar1);
    lVar3 = *param_3;
    plVar2 = *(long **)(this + 8);
    for (param_2 = (long *)*param_2; param_2 != (long *)lVar3; param_2 = (long *)*param_2) {
      *plVar2 = (long)(param_2 + 2);
      plVar2 = plVar2 + 1;
    }
    *(long **)(this + 8) = plVar2;
  }
  return;
}


// ==== 004bbdd4  wait  size=60

/* std::__ndk1::condition_variable::wait(std::__ndk1::unique_lock<std::__ndk1::mutex>&) */

void __thiscall std::__ndk1::condition_variable::wait(condition_variable *this,unique_lock *param_1)

{
  int iVar1;
  char *pcVar2;
  
  if (param_1[8] == (unique_lock)0x0) {
    iVar1 = 1;
    pcVar2 = "condition_variable::wait: mutex not locked";
  }
  else {
    iVar1 = pthread_cond_wait((pthread_cond_t *)this,*(pthread_mutex_t **)param_1);
    if (iVar1 == 0) {
      return;
    }
    pcVar2 = "condition_variable wait failed";
  }
                    /* WARNING: Subroutine does not return */
  __throw_system_error(iVar1,pcVar2);
}


// ==== 004eff6c  wait  size=72

/* std::__ndk1::__assoc_sub_state::wait() */

void __thiscall std::__ndk1::__assoc_sub_state::wait(__assoc_sub_state *this)

{
  mutex *local_20;
  char local_18;
  
  local_20 = (mutex *)(this + 0x18);
  local_18 = '\x01';
  mutex::lock(local_20);
  __sub_wait(this,(unique_lock *)&local_20);
  if (local_18 != '\0') {
    mutex::unlock(local_20);
  }
  return;
}


// ==== 004428d4  wakeRegisteredWaiters  size=20

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::wakeRegisteredWaiters(unsigned int&, unsigned int) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
wakeRegisteredWaiters
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          uint *param_1,uint param_2)

{
  if ((*param_1 & param_2) == 0) {
    return;
  }
                    /* try { // try from 004428e4 to 005428ef has its CatchHandler @ 00442a5c */
  wakeRegisteredWaitersImpl(this,param_1,param_2);
  return;
}


// ==== 00442f98  wakeRegisteredWaitersImpl  size=168

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::wakeRegisteredWaitersImpl(unsigned int&, unsigned int) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
wakeRegisteredWaitersImpl
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (((((~param_2 & 0xc) != 0) || ((*param_1 & param_2) != 0xc)) ||
      (iVar1 = detail::futexWakeImpl((atomic *)this,1,0xc), iVar1 < 1)) &&
     ((*param_1 & param_2) != 0)) {
    uVar2 = FUN_005061d0(param_2,this);
    if ((uVar2 & param_2) != 0) {
      detail::futexWakeImpl((atomic *)this,0x7fffffff,param_2);
    }
    *param_1 = uVar2 & ~param_2;
  }
  return;
}


// ==== 004e7c14  what  size=12

/* std::__ndk1::bad_weak_ptr::what() const */

char * std::__ndk1::bad_weak_ptr::what(void)

{
                    /* catch() { ... } // from try @ 004e7bd4 with catch @ 004e7c18 */
  return "bad_weak_ptr";
}


// ==== 004e8684  what  size=12

/* std::bad_optional_access::what() const */

char * std::bad_optional_access::what(void)

{
  return "bad_optional_access";
}


// ==== 004ff904  what  size=12

/* std::exception::what() const */

char * std::exception::what(void)

{
  return "std::exception";
}


// ==== 004ff928  what  size=12

/* std::bad_exception::what() const */

char * std::bad_exception::what(void)

{
  return "std::bad_exception";
}


// ==== 004ff960  what  size=12

/* std::bad_alloc::what() const */

char * std::bad_alloc::what(void)

{
  return "std::bad_alloc";
}


// ==== 004ff998  what  size=12

/* std::bad_array_new_length::what() const */

char * std::bad_array_new_length::what(void)

{
  return "bad_array_new_length";
}


// ==== 004ffa08  what  size=8

/* std::logic_error::what() const */

undefined8 __thiscall std::logic_error::what(logic_error *this)

{
  return *(undefined8 *)(this + 8);
}


// ==== 004c4858  write  size=144

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >::write(char const*, long) */

basic_ostream<char,std::__ndk1::char_traits<char>> * __thiscall
std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::write
          (basic_ostream<char,std::__ndk1::char_traits<char>> *this,char *param_1,long param_2)

{
  long lVar1;
  sentry local_30 [16];
  
                    /* catch() { ... } // from try @ 004c4558 with catch @ 004c486c
                       catch() { ... } // from try @ 004c4680 with catch @ 004c486c */
  sentry::sentry(local_30,(basic_ostream *)this);
                    /* try { // try from 004c48a4 to 005c4993 has its CatchHandler @ 004c48a4
                       catch() { ... } // from try @ 004c48a4 with catch @ 004c48a4
                       catch() { ... } // from try @ 004c4a20 with catch @ 004c48a4
                       catch() { ... } // from try @ 004c4b1c with catch @ 004c48a4
                       catch() { ... } // from try @ 004c4ba0 with catch @ 004c48a4 */
  if (((param_2 != 0) && (local_30[0] != (sentry)0x0)) &&
     (lVar1 = (**(code **)(**(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28) + 0x60))
                        (*(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28),param_1,param_2)
     , lVar1 != param_2)) {
    ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                    *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 1);
  }
  sentry::~sentry(local_30);
  return this;
}


// ==== 004c63c8  write  size=144

/* std::__ndk1::basic_ostream<wchar_t, std::__ndk1::char_traits<wchar_t> >::write(wchar_t const*,
   long) */

basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> * __thiscall
std::__ndk1::basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>>::write
          (basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> *this,wchar_t *param_1,
          long param_2)

{
  long lVar1;
  sentry local_30 [16];
  
                    /* catch() { ... } // from try @ 004c62f8 with catch @ 004c63c8 */
                    /* catch() { ... } // from try @ 004c6360 with catch @ 004c63dc */
  sentry::sentry(local_30,(basic_ostream *)this);
  if (((param_2 != 0) && (local_30[0] != (sentry)0x0)) &&
     (lVar1 = (**(code **)(**(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28) + 0x60))
                        (*(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28),param_1,param_2)
     , lVar1 != param_2)) {
    ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                    *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 1);
  }
  sentry::~sentry(local_30);
  return this;
}


// ==== 0048f898  write1  size=116

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::write1(int) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write1
          (tm_writer<fmt::v8::appender,char> *this,int param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(this + 0x10);
  lVar2 = puVar3[2];
                    /* try { // try from 0048f8b0 to 0058f8c7 has its CatchHandler @ 0048fc94 */
  uVar1 = lVar2 + 1;
  if ((ulong)puVar3[3] < uVar1) {
    (**(code **)*puVar3)(puVar3,uVar1);
    lVar2 = puVar3[2];
    uVar1 = lVar2 + 1;
  }
                    /* try { // try from 0048f8e8 to 0058f8fb has its CatchHandler @ 0048fc8c */
  puVar3[2] = uVar1;
  *(byte *)(puVar3[1] + lVar2) = (char)param_1 + (char)((uint)param_1 / 10) * -10 | 0x30;
                    /* try { // try from 0048f904 to 0058f993 has its CatchHandler @ 0048fd18 */
  return;
}


// ==== 0048edc0  write2  size=196

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::write2(int) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write2
          (tm_writer<fmt::v8::appender,char> *this,int param_1)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar6 = *(undefined8 **)(this + 0x10);
  lVar5 = puVar6[2];
  uVar3 = ((uint)param_1 % 100) * 2;
  uVar4 = lVar5 + 1;
  if ((ulong)puVar6[3] < uVar4) {
    (**(code **)*puVar6)(puVar6);
    lVar5 = puVar6[2];
    uVar4 = lVar5 + 1;
  }
  uVar1 = (&DAT_00228729)[uVar3];
  puVar6[2] = uVar4;
  *(undefined1 *)(puVar6[1] + lVar5) = uVar1;
  puVar6 = *(undefined8 **)(this + 0x10);
  lVar5 = puVar6[2];
  uVar4 = lVar5 + 1;
  if ((ulong)puVar6[3] < uVar4) {
    (**(code **)*puVar6)(puVar6);
    lVar5 = puVar6[2];
    uVar4 = lVar5 + 1;
  }
  cVar2 = "0010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
          [uVar3];
  puVar6[2] = uVar4;
  *(char *)(puVar6[1] + lVar5) = cVar2;
  return;
}


// ==== 0048ee84  write<char,fmt::v8::appender,0>  size=188

/* fmt::v8::appender fmt::v8::detail::write<char, fmt::v8::appender, 0>(fmt::v8::appender, tm
   const&, std::__ndk1::locale const&, char, char) */

undefined8
fmt::v8::detail::write<char,fmt::v8::appender,0>
          (detail *param_1,tm *param_2,locale *param_3,char param_4,char param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_270 = &DAT_00509f00;
  uStack_258 = 500;
  local_260 = 0;
  local_268 = auStack_250;
  do_write<char>((buffer *)&local_270,param_2,param_3,param_4,param_5);
  uVar2 = write_encoded_tm_str<fmt::v8::appender>(param_1,local_268,local_260,param_3);
  local_270 = &DAT_00509f00;
  if (local_268 != auStack_250) {
    operator_delete(local_268);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048f5fc  write_codecvt<char32_t>  size=196

/* void fmt::v8::detail::write_codecvt<char32_t>(fmt::v8::detail::codecvt_result<char32_t>&,
   fmt::v8::basic_string_view<char>, std::__ndk1::locale const&) */

void __thiscall
fmt::v8::detail::write_codecvt<char32_t>(detail *this,long param_1,long param_3,locale *param_4)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  format_error *this_00;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)std::__ndk1::locale::use_facet
                             (param_4,(id *)std::__ndk1::codecvt<char32_t,char,mbstate_t>::id);
  local_48 = 0;
  uStack_40 = 0;
  iVar2 = (**(code **)(*plVar3 + 0x20))
                    (plVar3,&uStack_40,param_1,param_1 + param_3,&local_48,this,this + 0x80,
                     this + 0x80);
  if (iVar2 != 0) {
    this_00 = (format_error *)__cxa_allocate_exception(0x10);
    format_error::format_error(this_00,"failed to format time");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this_00,&format_error::typeinfo,format_error::~format_error);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048f184  write_encoded_tm_str<fmt::v8::appender>  size=1028

/* fmt::v8::appender fmt::v8::detail::write_encoded_tm_str<fmt::v8::appender>(fmt::v8::appender,
   fmt::v8::basic_string_view<char>, std::__ndk1::locale const&) */

detail * __thiscall
fmt::v8::detail::write_encoded_tm_str<fmt::v8::appender>
          (detail *this,long param_2,long param_3,locale *param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  runtime_error *this_00;
  ulong uVar4;
  ulong uVar5;
  detail *pdVar6;
  uint uVar7;
  undefined **local_188;
  undefined1 *local_180;
  ulong local_178;
  ulong uStack_170;
  undefined1 auStack_168 [136];
  detail local_e0 [128];
  detail *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (((get_classic_locale()::locale & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&get_classic_locale()::locale), iVar2 != 0)) {
    get_classic_locale()::locale = (locale *)std::__ndk1::locale::classic();
    __cxa_guard_release(&get_classic_locale()::locale);
  }
  uVar3 = std::__ndk1::locale::operator==(param_4,get_classic_locale()::locale);
  if ((uVar3 & 1) == 0) {
    write_codecvt<char32_t>(local_e0,param_2,param_3,param_4);
                    /* catch() { ... } // from try @ 0048f0dc with catch @ 0048f214 */
                    /* catch() { ... } // from try @ 0048f0a0 with catch @ 0048f218 */
    local_188 = &PTR_grow_0051b890;
                    /* try { // try from 0048f234 to 0058f48f has its CatchHandler @ 0048f234
                       catch() { ... } // from try @ 0048f234 with catch @ 0048f234
                       catch() { ... } // from try @ 0048fb40 with catch @ 0048f234 */
    uStack_170 = 0x80;
    local_178 = 0;
    local_180 = auStack_168;
    if (local_e0 != local_60) {
      pdVar6 = local_e0;
      do {
        uVar7 = *(uint *)pdVar6;
        if (uVar7 < 0x80) {
          uVar3 = local_178 + 1;
          if (uStack_170 < uVar3) {
            (*(code *)*local_188)(&local_188);
            uVar3 = local_178 + 1;
          }
        }
        else if (uVar7 < 0x800) {
          uVar4 = local_178 + 1;
          if (uStack_170 < uVar4) {
            (*(code *)*local_188)(&local_188);
            uVar4 = local_178 + 1;
          }
          local_180[local_178] = (byte)(uVar7 >> 6) | 0xc0;
          uVar7 = uVar7 & 0x3f | 0xffffff80;
          uVar3 = uVar4 + 1;
          local_178 = uVar4;
          if (uStack_170 < uVar3) {
            (*(code *)*local_188)(&local_188);
            goto LAB_0048f494;
          }
        }
        else if ((uVar7 >> 0xb < 0x1b) || ((uVar7 & 0xffffe000) == 0xe000)) {
          uVar3 = local_178 + 1;
          if (uStack_170 < uVar3) {
            (*(code *)*local_188)(&local_188);
            uVar3 = local_178 + 1;
          }
          local_180[local_178] = (byte)(uVar7 >> 0xc) | 0xe0;
          uVar4 = uVar3 + 1;
          local_178 = uVar3;
          if (uStack_170 < uVar4) {
            (*(code *)*local_188)(&local_188);
            uVar4 = local_178 + 1;
          }
          local_180[local_178] = (byte)(uVar7 >> 6) & 0x3f | 0x80;
          uVar7 = uVar7 & 0x3f | 0xffffff80;
          uVar3 = uVar4 + 1;
          local_178 = uVar4;
          if (uStack_170 < uVar3) {
                    /* try { // try from 0048f490 to 0058f497 has its CatchHandler @ 0048fcd4 */
            (*(code *)*local_188)(&local_188);
            goto LAB_0048f494;
          }
        }
        else {
          if (uVar7 - 0x10000 >> 0x14 != 0) {
            this_00 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0048f524 to 0058f53b has its CatchHandler @ 0048fcbc */
            std::runtime_error::runtime_error(this_00,"failed to format time");
            *(undefined ***)this_00 = &PTR__format_error_0051bd68;
                    /* try { // try from 0048f544 to 0058f8ab has its CatchHandler @ 0048fd54 */
                    /* WARNING: Subroutine does not return */
            __cxa_throw(this_00,&format_error::typeinfo,format_error::~format_error);
          }
          uVar3 = local_178 + 1;
          if (uStack_170 < uVar3) {
            (*(code *)*local_188)(&local_188);
            uVar3 = local_178 + 1;
          }
          local_180[local_178] = (byte)(uVar7 >> 0x12) | 0xf0;
          uVar4 = uVar3 + 1;
          local_178 = uVar3;
          if (uStack_170 < uVar4) {
            (*(code *)*local_188)(&local_188);
            uVar4 = local_178 + 1;
          }
          local_180[local_178] = (byte)(uVar7 >> 0xc) & 0x3f | 0x80;
          uVar5 = uVar4 + 1;
          local_178 = uVar4;
          if (uStack_170 < uVar5) {
            (*(code *)*local_188)(&local_188);
            uVar5 = local_178 + 1;
          }
          local_180[local_178] = (byte)(uVar7 >> 6) & 0x3f | 0x80;
          uVar7 = uVar7 & 0x3f | 0xffffff80;
          uVar3 = uVar5 + 1;
          local_178 = uVar5;
          if (uStack_170 < uVar3) {
            (*(code *)*local_188)(&local_188);
LAB_0048f494:
            uVar3 = local_178 + 1;
          }
        }
        pdVar6 = pdVar6 + 4;
        local_180[local_178] = (char)uVar7;
        local_178 = uVar3;
      } while (pdVar6 != local_60);
    }
    FUN_0031c7dc(this,local_180,local_180 + local_178);
    local_188 = &PTR_grow_0051b890;
    if (local_180 != auStack_168) {
      operator_delete(local_180);
    }
  }
  else {
    FUN_0031c7dc(this,param_2,param_2 + param_3);
  }
                    /* try { // try from 0048f4f0 to 0058f503 has its CatchHandler @ 0048fcc4 */
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


// ==== 0048fb20  write_utc_offset  size=224

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::write_utc_offset(long) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write_utc_offset
          (tm_writer<fmt::v8::appender,char> *this,long param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  
                    /* try { // try from 0048fb30 to 0058fb3f has its CatchHandler @ 0048fb98 */
  puVar5 = *(undefined8 **)(this + 0x10);
  lVar2 = puVar5[2];
                    /* try { // try from 0048fb40 to 0058feb7 has its CatchHandler @ 0048f234 */
  uVar1 = lVar2 + 1;
  if (param_1 < 0) {
    if ((ulong)puVar5[3] < uVar1) {
      (**(code **)*puVar5)(puVar5);
      lVar2 = puVar5[2];
      uVar1 = lVar2 + 1;
    }
    lVar3 = puVar5[1];
                    /* catch() { ... } // from try @ 0048fb30 with catch @ 0048fb98 */
    uVar4 = 0x2d;
    puVar5[2] = uVar1;
    param_1 = -param_1;
  }
  else {
    if ((ulong)puVar5[3] < uVar1) {
      (**(code **)*puVar5)(puVar5);
      lVar2 = puVar5[2];
      uVar1 = lVar2 + 1;
    }
    lVar3 = puVar5[1];
    uVar4 = 0x2b;
    puVar5[2] = uVar1;
  }
  *(undefined1 *)(lVar3 + lVar2) = uVar4;
                    /* catch() { ... } // from try @ 0048fb1c with catch @ 0048fbc4 */
                    /* catch() { ... } // from try @ 0048fb00 with catch @ 0048fbd0 */
  write2(this,(int)((ulong)param_1 / 0xe10));
                    /* catch() { ... } // from try @ 0048fae8 with catch @ 0048fbdc */
                    /* catch() { ... } // from try @ 0048facc with catch @ 0048fbe8 */
  write2(this,(int)((ulong)param_1 / 0x3c) + (int)(((ulong)param_1 / 0x3c) / 0x3c) * -0x3c);
  return;
}


// ==== 0048ed44  write_year  size=124

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::write_year(long long) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write_year
          (tm_writer<fmt::v8::appender,char> *this,longlong param_1)

{
  uint uVar1;
  
  if ((ulong)param_1 >> 4 < 0x271) {
    uVar1 = (uint)param_1 & 0xffff;
    write2(this,uVar1 / 100);
    write2(this,(uint)param_1 + (uVar1 / 100) * -100 & 0xffff);
    return;
  }
  write_year_extended(this,param_1);
  return;
}


// ==== 0048dc9c  write_year_extended  size=364

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::write_year_extended(long long) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write_year_extended
          (tm_writer<fmt::v8::appender,char> *this,longlong param_1)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 extraout_x1;
  long lVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined1 auStack_6c [20];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (param_1 < 0) {
    puVar7 = *(undefined8 **)(this + 0x10);
    lVar6 = puVar7[2];
                    /* try { // try from 0048dce0 to 0058de2f has its CatchHandler @ 0048dce0
                       catch() { ... } // from try @ 0048dce0 with catch @ 0048dce0
                       catch() { ... } // from try @ 0048de3c with catch @ 0048dce0
                       catch() { ... } // from try @ 0048de78 with catch @ 0048dce0 */
    uVar5 = lVar6 + 1;
    if ((ulong)puVar7[3] < uVar5) {
      (**(code **)*puVar7)(puVar7);
      lVar6 = puVar7[2];
      uVar5 = lVar6 + 1;
    }
    puVar7[2] = uVar5;
    param_1 = -param_1;
    *(undefined1 *)(puVar7[1] + lVar6) = 0x2d;
    iVar8 = 3;
  }
  else {
    iVar8 = 4;
  }
  bVar1 = (&DAT_0023ad68)[LZCOUNT(param_1 | 1) ^ 0x3f];
  puVar7 = *(undefined8 **)(this + 0x10);
  iVar2 = (uint)bVar1 - (uint)((ulong)param_1 < *(ulong *)(&DAT_0023ada8 + (ulong)bVar1 * 8));
  if (iVar2 < iVar8) {
    if (0 < iVar8 - iVar2) {
      iVar8 = (iVar8 - ((uint)bVar1 -
                       (uint)((ulong)param_1 < *(ulong *)(&DAT_0023ada8 + (ulong)bVar1 * 8)))) + 1;
      do {
        lVar6 = puVar7[2];
        uVar5 = lVar6 + 1;
        if ((ulong)puVar7[3] < uVar5) {
          (**(code **)*puVar7)(puVar7);
          lVar6 = puVar7[2];
          uVar5 = lVar6 + 1;
        }
        iVar8 = iVar8 + -1;
        puVar7[2] = uVar5;
        *(undefined1 *)(puVar7[1] + lVar6) = 0x30;
      } while (1 < iVar8);
    }
    *(undefined8 **)(this + 0x10) = puVar7;
  }
  FUN_0031ca54(auStack_6c,param_1,iVar2);
  uVar4 = FUN_0031c7ac(auStack_6c,extraout_x1,puVar7);
  *(undefined8 *)(this + 0x10) = uVar4;
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004bc8c8  xalloc  size=28

/* std::__ndk1::ios_base::xalloc() */

void std::__ndk1::ios_base::xalloc(void)

{
  FUN_00506140(1,&__xindex_);
  return;
}


// ==== 004bd79c  xsgetn  size=192

/* std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >::xsgetn(char*, long) */

long __thiscall
std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::xsgetn
          (basic_streambuf<char,std::__ndk1::char_traits<char>> *this,char *param_1,long param_2)

{
  int iVar1;
  void *__src;
  size_t sVar2;
  long lVar3;
  char *pcVar4;
  size_t __n;
  
                    /* try { // try from 004bd7b0 to 005bd7bf has its CatchHandler @ 004bf3ec */
  if (param_2 < 1) {
    lVar3 = 0;
  }
  else {
    lVar3 = 0;
    do {
      __src = *(void **)(this + 0x18);
                    /* try { // try from 004bd7d0 to 005bd7df has its CatchHandler @ 004bf588 */
      if (__src < *(void **)(this + 0x20)) {
        sVar2 = (long)*(void **)(this + 0x20) - (long)__src;
        __n = param_2 - lVar3;
        if ((long)sVar2 <= param_2 - lVar3) {
          __n = sVar2;
        }
        if (0x7ffffffe < (long)__n) {
          __n = 0x7fffffff;
        }
        if (__n != 0) {
                    /* try { // try from 004bd7f4 to 005bd803 has its CatchHandler @ 004bf3e8 */
          memcpy(param_1,__src,__n);
          __src = *(void **)(this + 0x18);
        }
        pcVar4 = param_1 + __n;
        *(long *)(this + 0x18) = (long)__src + (long)(int)__n;
      }
      else {
                    /* try { // try from 004bd814 to 005bd823 has its CatchHandler @ 004bf584 */
        iVar1 = (**(code **)(*(long *)this + 0x50))(this);
        if (iVar1 == -1) {
          return lVar3;
        }
        __n = 1;
        pcVar4 = param_1 + 1;
        *param_1 = (char)iVar1;
      }
      lVar3 = __n + lVar3;
                    /* try { // try from 004bd838 to 005bd847 has its CatchHandler @ 004bf3e4 */
      param_1 = pcVar4;
    } while (lVar3 < param_2);
  }
                    /* try { // try from 004bd858 to 005bd867 has its CatchHandler @ 004bf580 */
  return lVar3;
}


// ==== 004bdd94  xsgetn  size=200

/* std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t> >::xsgetn(wchar_t*, long)
    */

long __thiscall
std::__ndk1::basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>>::xsgetn
          (basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>> *this,wchar_t *param_1,
          long param_2)

{
  wchar_t wVar1;
  wchar_t *__s2;
  size_t sVar2;
  long lVar3;
  wchar_t *pwVar4;
  size_t __n;
  
                    /* try { // try from 004bdd9c to 005bddab has its CatchHandler @ 004bf534 */
  if (param_2 < 1) {
    lVar3 = 0;
  }
  else {
    lVar3 = 0;
    do {
                    /* try { // try from 004bddc0 to 005bddcf has its CatchHandler @ 004bf3bc */
      __s2 = *(wchar_t **)(this + 0x18);
      if (__s2 < *(wchar_t **)(this + 0x20)) {
        sVar2 = (long)*(wchar_t **)(this + 0x20) - (long)__s2 >> 2;
        __n = param_2 - lVar3;
        if ((long)sVar2 <= param_2 - lVar3) {
          __n = sVar2;
        }
                    /* try { // try from 004bdde0 to 005bddef has its CatchHandler @ 004bf530 */
        if (0x7ffffffe < (long)__n) {
          __n = 0x7fffffff;
        }
        if (__n != 0) {
          wmemcpy(param_1,__s2,__n);
          __s2 = *(wchar_t **)(this + 0x18);
        }
        pwVar4 = param_1 + __n;
                    /* try { // try from 004bde04 to 005bde13 has its CatchHandler @ 004bf3b8 */
        *(long *)(this + 0x18) = (long)__s2 + ((long)(__n << 0x20) >> 0x1e);
      }
      else {
        wVar1 = (**(code **)(*(long *)this + 0x50))(this);
                    /* try { // try from 004bde24 to 005bde33 has its CatchHandler @ 004bf52c */
        if (wVar1 == L'\xffffffff') {
          return lVar3;
        }
        __n = 1;
        pwVar4 = param_1 + 1;
        *param_1 = wVar1;
      }
      lVar3 = __n + lVar3;
      param_1 = pwVar4;
    } while (lVar3 < param_2);
  }
                    /* try { // try from 004bde48 to 005bde57 has its CatchHandler @ 004bf2c8 */
  return lVar3;
}


// ==== 004bd8a0  xsputn  size=176

/* std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >::xsputn(char const*, long) */

long __thiscall
std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::xsputn
          (basic_streambuf<char,std::__ndk1::char_traits<char>> *this,char *param_1,long param_2)

{
  size_t __n;
  int iVar1;
  void *__dest;
  size_t sVar2;
  long lVar3;
  
  if (param_2 < 1) {
    lVar3 = 0;
  }
  else {
                    /* try { // try from 004bd8c0 to 005bd8cf has its CatchHandler @ 004bf3dc */
    lVar3 = 0;
    do {
      __dest = *(void **)(this + 0x30);
      if (__dest < *(void **)(this + 0x38)) {
        sVar2 = (long)*(void **)(this + 0x38) - (long)__dest;
        __n = param_2 - lVar3;
        if ((long)sVar2 <= param_2 - lVar3) {
          __n = sVar2;
        }
                    /* try { // try from 004bd8e0 to 005bd8ef has its CatchHandler @ 004bf578 */
        if (__n != 0) {
          memcpy(__dest,param_1,__n);
          __dest = *(void **)(this + 0x30);
        }
        param_1 = param_1 + __n;
        lVar3 = __n + lVar3;
        *(size_t *)(this + 0x30) = (long)__dest + __n;
                    /* try { // try from 004bd904 to 005bd913 has its CatchHandler @ 004bf3d8 */
      }
      else {
        iVar1 = (**(code **)(*(long *)this + 0x68))(this,*param_1);
        if (iVar1 == -1) {
          return lVar3;
        }
                    /* try { // try from 004bd924 to 005bd933 has its CatchHandler @ 004bf574 */
        param_1 = param_1 + 1;
        lVar3 = lVar3 + 1;
      }
    } while (lVar3 < param_2);
  }
                    /* try { // try from 004bd948 to 005bd957 has its CatchHandler @ 004bf3d4 */
  return lVar3;
}


// ==== 004bdea4  xsputn  size=180

/* std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t> >::xsputn(wchar_t const*,
   long) */

long __thiscall
std::__ndk1::basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>>::xsputn
          (basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>> *this,wchar_t *param_1,
          long param_2)

{
  size_t __n;
  int iVar1;
  wchar_t *__s1;
  size_t sVar2;
  long lVar3;
  
                    /* try { // try from 004bdeac to 005bdebb has its CatchHandler @ 004bf524 */
  if (param_2 < 1) {
    lVar3 = 0;
  }
  else {
    lVar3 = 0;
    do {
      __s1 = *(wchar_t **)(this + 0x30);
                    /* try { // try from 004bded0 to 005bdedf has its CatchHandler @ 004bf3b4 */
      if (__s1 < *(wchar_t **)(this + 0x38)) {
        sVar2 = (long)*(wchar_t **)(this + 0x38) - (long)__s1 >> 2;
        __n = param_2 - lVar3;
        if ((long)sVar2 <= param_2 - lVar3) {
          __n = sVar2;
        }
        if (__n != 0) {
                    /* try { // try from 004bdef0 to 005bdeff has its CatchHandler @ 004bf520 */
          wmemcpy(__s1,param_1,__n);
          __s1 = *(wchar_t **)(this + 0x30);
        }
        param_1 = param_1 + __n;
        lVar3 = __n + lVar3;
        *(wchar_t **)(this + 0x30) = __s1 + __n;
      }
      else {
                    /* try { // try from 004bdf14 to 005bdf23 has its CatchHandler @ 004bf3b0 */
        iVar1 = (**(code **)(*(long *)this + 0x68))(this,*param_1);
        if (iVar1 == -1) {
          return lVar3;
        }
        param_1 = param_1 + 1;
        lVar3 = lVar3 + 1;
      }
                    /* try { // try from 004bdf34 to 005bdf43 has its CatchHandler @ 004bf51c */
    } while (lVar3 < param_2);
  }
  return lVar3;
}


// ==== 002cf00c  FUN_002cf00c  size=464

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002cf00c(undefined1 param_1 [16],undefined1 param_2 [16])

{
  long unaff_x20;
  long unaff_x29;
  byte in_stack_00000000;
  void *in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  
  uRam0000000000528708 = param_2._8_8_;
  _DAT_00528700 = param_2._0_8_;
  uRam0000000000528718 = 0x3f0000003f800000;
  _DAT_00528710 = 0x3f8000003f800000;
  uRam0000000000528728 = 0x3f0000003f666666;
  _DAT_00528720 = 0x3f800000;
  DAT_00528738 = 0;
  DAT_00528730 = 0x3dcccccd00000000;
  DAT_00528740 = 0;
  DAT_00528748 = 0;
  FUN_002ca5f0();
  FUN_002ca240(&stack0x00000018);
  uRam0000000000528758 = in_stack_00000020;
  _DAT_00528750 = in_stack_00000018;
  if ((in_stack_00000000 & 1) != 0) {
    operator_delete(in_stack_00000010);
  }
  FUN_002ca5f0();
  FUN_002ca240(&stack0x00000018);
  uRam0000000000528768 = in_stack_00000020;
  _DAT_00528760 = in_stack_00000018;
  if ((in_stack_00000000 & 1) != 0) {
    operator_delete(in_stack_00000010);
  }
  _DAT_00528778 = 0x3f8000003f7afafb;
  _DAT_00528770 = 0x3f6dedee3d50d0d1;
  uRam0000000000528788 = 0x3f8000003f7bfbfc;
  _DAT_00528780 = 0x3e60e0e13eb4b4b5;
  uRam0000000000528798 = 0x3f8000003b808081;
  _DAT_00528790 = 0x3f7afafb3f800000;
  uRam00000000005287a8 = 0x3f8000003b808081;
  _DAT_005287a0 = 0x3f0787883f4dcdce;
  uRam00000000005287b8 = 0x3f8000003f4bcbcc;
  _DAT_005287b0 = 0x3b8080813f37b7b8;
  uRam00000000005287c8 = 0x3f8000003f800000;
  _DAT_005287c0 = 0x3b8080813f159596;
  DAT_005287d0 = 0x3d23d70abda3d70a;
  DAT_005287e0 = 0x3d23d70a3da3d70a;
  DAT_005287e8 = 0;
  DAT_005287d8 = 0;
  uRam00000000005287f8 = 0xbf800000bf800000;
  _DAT_005287f0 = 0;
  memcpy(&stack0x00000018,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00528800,&stack0x00000018,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00528800,&PTR_LOOP_005089e0);
  if (*(long *)(unaff_x20 + 0x28) == *(long *)(unaff_x29 + -8)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cf1fc  FUN_002cf1fc  size=60

void * FUN_002cf1fc(void)

{
  void *pvVar1;
  
  if (DAT_00528828 == (void *)0x0) {
    pvVar1 = operator_new(0x128);
    FUN_002cf24c();
    DAT_00528828 = pvVar1;
  }
  return DAT_00528828;
}


// ==== 002cf24c  FUN_002cf24c  size=368

void FUN_002cf24c(undefined8 *param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  __shared_weak_count *this;
  long local_80;
  __shared_weak_count *local_78;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  *param_1 = 0x3ca3d70a3ecccccd;
  *(undefined4 *)(param_1 + 1) = 100;
  *(undefined4 *)((long)param_1 + 0x14) = 0x3c23d70a;
  *(undefined8 *)((long)param_1 + 0xc) = 0xbd23d70abcf5c28f;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[5] = param_1 + 6;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xc] = 0;
  *(undefined8 *)((long)param_1 + 0x76) = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  memset(param_1 + 0x10,0,0xa4);
  FUN_002d209c(&local_80,auStack_70);
  p_Var2 = local_78;
  *(undefined8 **)(local_80 + 0x60) = param_1;
  if (local_78 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_78 + 8);
  }
  this = (__shared_weak_count *)param_1[4];
  param_1[3] = local_80;
  param_1[4] = p_Var2;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar3 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  FUN_002cf470(param_1);
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_78 + 0x10))(local_78);
    std::__ndk1::__shared_weak_count::__release_weak(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cf470  FUN_002cf470  size=1448

void FUN_002cf470(long param_1)

{
  long lVar1;
  ulong uVar2;
  __shared_weak_count *p_Var3;
  long lVar4;
  __shared_weak_count *p_Var5;
  ulong local_58;
  __shared_weak_count *local_50;
  void *local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002d2288(&local_58,auStack_40);
  p_Var3 = local_50;
  uVar2 = local_58;
  local_58 = 0;
  local_50 = (__shared_weak_count *)0x0;
  p_Var5 = *(__shared_weak_count **)(param_1 + 0x88);
  *(ulong *)(param_1 + 0x80) = uVar2;
  *(__shared_weak_count **)(param_1 + 0x88) = p_Var3;
  if ((p_Var5 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  p_Var3 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  lVar4 = *(long *)(param_1 + 0x80);
  FUN_002ca5f0(&local_58,&DAT_0022ae75);
  FUN_002cfaa0(lVar4 + 8,&local_58);
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  **(undefined1 **)(param_1 + 0x80) = 1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (*(long *)(param_1 + 0x80) + 0x68),"");
  *(undefined4 *)(*(long *)(param_1 + 0x80) + 0x80) = 2;
  lVar4 = *(long *)(param_1 + 0x80);
  *(undefined4 *)(lVar4 + 0x34) = *(undefined4 *)(param_1 + 0xc);
  *(undefined8 *)(lVar4 + 0x38) = 0;
  FUN_002d2288(&local_58,auStack_40);
  p_Var3 = local_50;
  uVar2 = local_58;
  local_58 = 0;
  local_50 = (__shared_weak_count *)0x0;
  p_Var5 = *(__shared_weak_count **)(param_1 + 0x98);
  *(ulong *)(param_1 + 0x90) = uVar2;
  *(__shared_weak_count **)(param_1 + 0x98) = p_Var3;
  if ((p_Var5 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  p_Var3 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  lVar4 = *(long *)(param_1 + 0x90);
  FUN_002ca5f0(&local_58,&DAT_00232a58);
  FUN_002cfaa0(lVar4 + 8,&local_58);
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  **(undefined1 **)(param_1 + 0x90) = 1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (*(long *)(param_1 + 0x90) + 0x68),"");
  *(undefined4 *)(*(long *)(param_1 + 0x90) + 0x80) = 2;
  lVar4 = *(long *)(param_1 + 0x90);
  *(undefined4 *)(lVar4 + 0x34) = 0;
  *(undefined8 *)(lVar4 + 0x38) = 0;
  FUN_002d2288(&local_58,auStack_40);
  p_Var3 = local_50;
  uVar2 = local_58;
  local_58 = 0;
  local_50 = (__shared_weak_count *)0x0;
  p_Var5 = *(__shared_weak_count **)(param_1 + 0xa8);
  *(ulong *)(param_1 + 0xa0) = uVar2;
  *(__shared_weak_count **)(param_1 + 0xa8) = p_Var3;
  if ((p_Var5 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  p_Var3 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  lVar4 = *(long *)(param_1 + 0xa0);
  FUN_002ca5f0(&local_58,"Up/Down Thumbstick for Nav. X/Y for Select");
  FUN_002cfaa0(lVar4 + 8,&local_58);
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  **(undefined1 **)(param_1 + 0xa0) = 1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (*(long *)(param_1 + 0xa0) + 0x68),"");
  *(undefined4 *)(*(long *)(param_1 + 0xa0) + 0x80) = 2;
  lVar4 = *(long *)(param_1 + 0xa0);
  *(undefined4 *)(lVar4 + 0x34) = 0;
  *(undefined8 *)(lVar4 + 0x38) = 0;
  FUN_002d2288(&local_58,auStack_40);
  p_Var3 = local_50;
  uVar2 = local_58;
  local_58 = 0;
  local_50 = (__shared_weak_count *)0x0;
  p_Var5 = *(__shared_weak_count **)(param_1 + 0xb8);
  *(ulong *)(param_1 + 0xb0) = uVar2;
  *(__shared_weak_count **)(param_1 + 0xb8) = p_Var3;
  if ((p_Var5 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  p_Var3 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  lVar4 = *(long *)(param_1 + 0xb0);
  FUN_002ca5f0(&local_58,"--------------------");
  FUN_002cfaa0(lVar4 + 8,&local_58);
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  **(undefined1 **)(param_1 + 0xb0) = 1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (*(long *)(param_1 + 0xb0) + 0x68),"");
  *(undefined4 *)(*(long *)(param_1 + 0xb0) + 0x80) = 2;
  lVar4 = *(long *)(param_1 + 0xb0);
  *(undefined4 *)(lVar4 + 0x34) = 0;
  *(undefined8 *)(lVar4 + 0x38) = 0;
  FUN_002d2288(&local_58,auStack_40);
  p_Var3 = local_50;
  uVar2 = local_58;
  local_58 = 0;
  local_50 = (__shared_weak_count *)0x0;
  p_Var5 = *(__shared_weak_count **)(param_1 + 200);
  *(ulong *)(param_1 + 0xc0) = uVar2;
  *(__shared_weak_count **)(param_1 + 200) = p_Var3;
  if ((p_Var5 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  p_Var3 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  lVar4 = *(long *)(param_1 + 0xc0);
  FUN_002ca5f0(&local_58,&DAT_00228504);
  FUN_002cfaa0(lVar4 + 8,&local_58);
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  **(undefined1 **)(param_1 + 0xc0) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (*(long *)(param_1 + 0xc0) + 0x68),"");
  *(undefined4 *)(*(long *)(param_1 + 0xc0) + 0x80) = 2;
  lVar4 = *(long *)(param_1 + 0xc0);
  *(undefined4 *)(lVar4 + 0x34) = *(undefined4 *)(param_1 + 0x10);
  *(undefined8 *)(lVar4 + 0x38) = 0;
  FUN_002d2288(&local_58,auStack_40);
  p_Var3 = local_50;
  uVar2 = local_58;
  local_58 = 0;
  local_50 = (__shared_weak_count *)0x0;
  p_Var5 = *(__shared_weak_count **)(param_1 + 0xd8);
  *(ulong *)(param_1 + 0xd0) = uVar2;
  *(__shared_weak_count **)(param_1 + 0xd8) = p_Var3;
  if ((p_Var5 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  p_Var3 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  lVar4 = *(long *)(param_1 + 0xd0);
  FUN_002ca5f0(&local_58,">");
  FUN_002cfaa0(lVar4 + 8,&local_58);
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  **(undefined1 **)(param_1 + 0xd0) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (*(long *)(param_1 + 0xd0) + 0x68),"");
  *(undefined4 *)(*(long *)(param_1 + 0xd0) + 0x80) = 2;
  lVar4 = *(long *)(param_1 + 0xd0);
  *(undefined4 *)(lVar4 + 0x34) = *(undefined4 *)(param_1 + 0xc);
  *(undefined8 *)(lVar4 + 0x38) = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cfa48  FUN_002cfa48  size=80

void FUN_002cfa48(long param_1)

{
  long lVar1;
  __shared_weak_count *this;
  
  this = *(__shared_weak_count **)(param_1 + 8);
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar1 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar1 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
    return;
  }
  return;
}


// ==== 002cfa98  FUN_002cfa98  size=8

void FUN_002cfa98(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x58) = param_2;
  return;
}


// ==== 002cfaa0  FUN_002cfaa0  size=384

void FUN_002cfaa0(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *puStack_50;
  long local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 < (undefined8 *)param_1[2]) {
    uVar9 = param_2[1];
    uVar8 = *param_2;
    puVar2[2] = param_2[2];
    puVar2[1] = uVar9;
    *puVar2 = uVar8;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    param_1[1] = (long)(puVar2 + 3);
  }
  else {
    lVar4 = ((long)puVar2 - *param_1 >> 3) * -0x5555555555555555;
    uVar1 = lVar4 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    lVar5 = param_1[2] - *param_1 >> 3;
    uVar6 = lVar5 * 0x5555555555555556;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x555555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
      uVar1 = 0xaaaaaaaaaaaaaaa;
    }
    FUN_002d2468(&local_60,uVar1,lVar4,param_1 + 2);
    uVar9 = param_2[1];
    uVar8 = *param_2;
    puStack_50[2] = param_2[2];
    puStack_50[1] = uVar9;
    *puStack_50 = uVar8;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    puVar2 = puStack_50 + 3;
    local_60 = (undefined8 *)*param_1;
    puVar7 = (undefined8 *)param_1[1];
    puStack_50 = local_60;
    if (puVar7 != local_60) {
      do {
        uVar9 = puVar7[-2];
        uVar8 = puVar7[-3];
        local_58[-1] = puVar7[-1];
        local_58[-2] = uVar9;
        local_58[-3] = uVar8;
        puVar7[-2] = 0;
        puVar7[-1] = 0;
        puVar7[-3] = 0;
        puVar7 = puVar7 + -3;
        local_58 = local_58 + -3;
      } while (local_60 != puVar7);
      local_60 = (undefined8 *)*param_1;
      puStack_50 = (undefined8 *)param_1[1];
    }
    *param_1 = (long)local_58;
    param_1[1] = (long)puVar2;
    lVar4 = param_1[2];
    param_1[2] = local_48;
    local_58 = local_60;
    local_48 = lVar4;
    FUN_002d24e4(&local_60);
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002cfc20  FUN_002cfc20  size=440

void FUN_002cfc20(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 *puVar3;
  __shared_weak_count *this;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  byte local_90 [16];
  void *local_80;
  undefined1 *local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0xfc));
  lVar7 = *(long *)(param_1 + 0xe0);
  lVar5 = *(long *)(param_1 + 0xe8);
  lVar4 = *(long *)(*(long *)(param_1 + 0x40) + 0x20);
  uVar8 = *(long *)(lVar4 + 0x10) - *(long *)(lVar4 + 8);
  while (lVar5 != lVar7) {
    lVar5 = lVar5 + -0x10;
    FUN_002cfa48(lVar5);
  }
  iVar6 = (int)(uVar8 >> 4);
  *(long *)(param_1 + 0xe8) = lVar7;
  if (0 < iVar6) {
    lVar5 = 0;
    do {
      iVar6 = iVar6 + -1;
      FUN_002d2288(&local_78,local_90);
      puVar3 = local_78;
      *local_78 = 1;
      (**(code **)(**(long **)(*(long *)(*(long *)(*(long *)(param_1 + 0x40) + 0x20) + 8) + lVar5) +
                  0x28))(local_90);
      FUN_002cfaa0(puVar3 + 8,local_90);
      if ((local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
      *(float *)(local_78 + 0x38) = *(float *)(param_1 + 4) * (float)iVar6;
      puVar1 = *(undefined8 **)(param_1 + 0xe8);
      if (puVar1 < *(undefined8 **)(param_1 + 0xf0)) {
        *puVar1 = local_78;
        puVar1[1] = local_70;
        if (local_70 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,local_70 + 8);
        }
        *(undefined8 **)(param_1 + 0xe8) = puVar1 + 2;
      }
      else {
        FUN_002d2570((long *)(param_1 + 0xe0),&local_78);
      }
      this = local_70;
      if ((local_70 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
      lVar5 = lVar5 + 0x10;
    } while ((uVar8 >> 4 & 0xffffffff) * 0x10 - lVar5 != 0);
  }
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0xfc));
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002cfe40  FUN_002cfe40  size=292

undefined4 FUN_002cfe40(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)(**(code **)(**(long **)(param_1 + 0x58) + 0xd0))();
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0xfc));
  if ((*(char *)(param_1 + 0x62) == '\0') && (*(char *)((long)puVar1 + 2) != '\0')) {
    (**(code **)(**(long **)(param_1 + 0x40) + 0x10))();
  }
  else {
    if ((*(char *)(param_1 + 99) != '\0') || (*(char *)((long)puVar1 + 3) == '\0')) {
      if ((*(char *)(param_1 + 0x74) == '\0') && (*(char *)((long)puVar1 + 0x14) != '\0')) {
        uVar2 = 2;
      }
      else if ((*(char *)(param_1 + 0x75) == '\0') && (*(char *)((long)puVar1 + 0x15) != '\0')) {
        uVar2 = 1;
      }
      else if ((*(char *)(param_1 + 0x76) == '\0') && (*(char *)((long)puVar1 + 0x16) != '\0')) {
        uVar2 = 3;
      }
      else {
        if ((*(char *)(param_1 + 0x77) != '\0') || (*(char *)((long)puVar1 + 0x17) == '\0')) {
          uVar3 = 0;
          goto LAB_002cff38;
        }
        uVar2 = 4;
      }
      uVar3 = 0;
      *(undefined4 *)(param_1 + 0xf8) = uVar2;
      goto LAB_002cff38;
    }
    (**(code **)(**(long **)(param_1 + 0x40) + 0x18))();
  }
  uVar3 = 1;
LAB_002cff38:
  uVar4 = *(undefined8 *)((long)puVar1 + 0xe);
  uVar6 = puVar1[1];
  uVar5 = *puVar1;
  *(undefined8 *)(param_1 + 0x76) = *(undefined8 *)((long)puVar1 + 0x16);
  *(undefined8 *)(param_1 + 0x6e) = uVar4;
  *(undefined8 *)(param_1 + 0x68) = uVar6;
  *(undefined8 *)(param_1 + 0x60) = uVar5;
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0xfc));
  return uVar3;
}


// ==== 002cff78  FUN_002cff78  size=104

uint FUN_002cff78(long param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  lVar2 = *(long *)(*(long *)(param_1 + 0x40) + 0x20);
  if ((lVar2 == 0) ||
     (puVar3 = *(undefined8 **)(lVar2 + 8), puVar3 == *(undefined8 **)(lVar2 + 0x10))) {
    uVar1 = 0;
  }
  else {
    do {
      puVar4 = puVar3 + 2;
      uVar1 = (**(code **)(*(long *)*puVar3 + 0x20))();
      if ((uVar1 & 1) != 0) break;
      puVar3 = puVar4;
    } while (puVar4 != *(undefined8 **)(*(long *)(*(long *)(param_1 + 0x40) + 0x20) + 0x10));
  }
  return uVar1 & 1;
}


// ==== 002cffe0  FUN_002cffe0  size=1060

undefined8 FUN_002cffe0(long param_1)

{
  long *plVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  __shared_weak_count *p_Var7;
  undefined8 uVar8;
  int iVar9;
  long lVar10;
  float fVar11;
  byte local_70 [8];
  long local_68;
  void *pvStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0xfc));
  switch(*(undefined4 *)(param_1 + 0xf8)) {
  case 1:
    lVar5 = *(long *)(*(long *)(param_1 + 0x40) + 0x20);
    if ((lVar5 != 0) &&
       (*(int *)(param_1 + 0x50) <
        (int)((ulong)(*(long *)(lVar5 + 0x10) - *(long *)(lVar5 + 8)) >> 4) + -1)) {
      iVar9 = *(int *)(param_1 + 0x50) + 1;
      *(int *)(param_1 + 0x50) = iVar9;
      puVar4 = (undefined8 *)
               (*(long *)(*(long *)(*(long *)(param_1 + 0x40) + 0x20) + 8) + (long)iVar9 * 0x10);
LAB_002d01a0:
      uVar8 = *puVar4;
      lVar5 = puVar4[1];
      if (lVar5 != 0) {
        FUN_00506170(1,lVar5 + 8);
      }
      p_Var7 = *(__shared_weak_count **)(param_1 + 0x48);
      *(undefined8 *)(param_1 + 0x40) = uVar8;
      *(long *)(param_1 + 0x48) = lVar5;
      uVar8 = 0;
      if (p_Var7 != (__shared_weak_count *)0x0) {
        lVar5 = FUN_005061a0(0xffffffffffffffff,p_Var7 + 8);
        if (lVar5 == 0) {
          (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
        }
        uVar8 = 0;
      }
LAB_002d021c:
      *(undefined4 *)(param_1 + 0xf8) = 0;
      if ((int)((ulong)(*(long *)(*(long *)(param_1 + 0x40) + 0x10) -
                       *(long *)(*(long *)(param_1 + 0x40) + 8)) >> 4) < 1) {
        **(undefined1 **)(param_1 + 0xd0) = 0;
      }
      else {
        **(undefined1 **)(param_1 + 0xd0) = 1;
        fVar11 = *(float *)(param_1 + 0x14);
        (**(code **)(**(long **)(param_1 + 0x40) + 0x28))(local_70);
        if ((local_70[0] & 1) == 0) {
          *(float *)(*(long *)(param_1 + 0xd0) + 0x34) =
               fVar11 * (float)(byte)((local_70[0] >> 1) + 1);
        }
        else {
          *(float *)(*(long *)(param_1 + 0xd0) + 0x34) = fVar11 * (float)(local_68 + 1);
          operator_delete(pvStack_60);
        }
        *(undefined4 *)(*(long *)(param_1 + 0xd0) + 0x38) =
             *(undefined4 *)(*(long *)(param_1 + 0x80) + 0x38);
      }
      if (*(long *)(*(long *)(param_1 + 0x40) + 0x20) == *(long *)(param_1 + 0x18)) {
        **(undefined1 **)(param_1 + 0xc0) = 0;
      }
      else {
        **(undefined1 **)(param_1 + 0xc0) = 1;
        *(undefined4 *)(*(long *)(param_1 + 0xc0) + 0x38) =
             *(undefined4 *)(*(long *)(param_1 + 0x80) + 0x38);
      }
      goto LAB_002d02ec;
    }
    break;
  case 2:
    iVar9 = *(int *)(param_1 + 0x50) + -1;
    if ((0 < *(int *)(param_1 + 0x50)) && (*(long *)(*(long *)(param_1 + 0x40) + 0x20) != 0)) {
      *(int *)(param_1 + 0x50) = iVar9;
      puVar4 = (undefined8 *)
               (*(long *)(*(long *)(*(long *)(param_1 + 0x40) + 0x20) + 8) + (long)iVar9 * 0x10);
      goto LAB_002d01a0;
    }
    break;
  case 3:
    lVar5 = *(long *)(*(long *)(param_1 + 0x40) + 0x20);
    if ((lVar5 != 0) && (*(long *)(lVar5 + 0x20) != 0)) {
      lVar10 = *(long *)(*(long *)(param_1 + 0x40) + 0x28);
      if (lVar10 != 0) {
        FUN_00506170(1,lVar10 + 8);
      }
      p_Var7 = *(__shared_weak_count **)(param_1 + 0x48);
      *(long *)(param_1 + 0x40) = lVar5;
      *(long *)(param_1 + 0x48) = lVar10;
      if ((p_Var7 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,p_Var7 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
      }
      lVar5 = *(long *)(*(long *)(param_1 + 0x40) + 0x20);
      plVar1 = *(long **)(lVar5 + 8);
      plVar2 = *(long **)(lVar5 + 0x10);
      plVar6 = plVar1;
      if (plVar1 == plVar2) {
LAB_002d01fc:
        if (plVar6 == plVar2) goto LAB_002d0214;
        *(int *)(param_1 + 0x50) = (int)((ulong)((long)plVar6 - (long)plVar1) >> 4);
      }
      else {
        do {
          if (*plVar6 == *(long *)(param_1 + 0x40)) goto LAB_002d01fc;
          plVar6 = plVar6 + 2;
        } while (plVar2 != plVar6);
LAB_002d0214:
        *(undefined4 *)(param_1 + 0x50) = 0;
      }
      uVar8 = 1;
      goto LAB_002d021c;
    }
    break;
  case 4:
    puVar4 = *(undefined8 **)(*(long *)(param_1 + 0x40) + 8);
    if (0 < (int)((ulong)(*(long *)(*(long *)(param_1 + 0x40) + 0x10) - (long)puVar4) >> 4)) {
      uVar8 = *puVar4;
      lVar5 = puVar4[1];
      if (lVar5 != 0) {
        FUN_00506170(1,lVar5 + 8);
      }
      p_Var7 = *(__shared_weak_count **)(param_1 + 0x48);
      *(undefined8 *)(param_1 + 0x40) = uVar8;
      *(long *)(param_1 + 0x48) = lVar5;
      if ((p_Var7 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,p_Var7 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
      }
      goto LAB_002d0214;
    }
  }
  uVar8 = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
LAB_002d02ec:
  if ((*(long *)(param_1 + 0x40) != 0) &&
     (lVar5 = *(long *)(*(long *)(param_1 + 0x40) + 0x20), lVar5 != 0)) {
    iVar9 = (int)((ulong)(*(long *)(lVar5 + 0x10) - *(long *)(lVar5 + 8)) >> 4);
    fVar11 = *(float *)(param_1 + 4) * (float)(int)(iVar9 + ~*(uint *)(param_1 + 0x50));
    *(float *)(*(long *)(param_1 + 0x80) + 0x38) = fVar11;
    *(float *)(*(long *)(param_1 + 0xc0) + 0x38) = fVar11;
    *(float *)(*(long *)(param_1 + 0xd0) + 0x38) = fVar11;
    FUN_002d2414(*(long *)(param_1 + 0x90) + 8);
    lVar5 = *(long *)(param_1 + 0x90);
    this = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (lVar5 + 0x10);
    if (this == *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                 (lVar5 + 0x18)) {
      FUN_002d2738(lVar5 + 8);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(this,(basic_string *)(*(long *)(*(long *)(param_1 + 0x40) + 0x20) + 0x30));
      *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (lVar5 + 0x10) = this + 0x18;
    }
    *(float *)(*(long *)(param_1 + 0x90) + 0x38) = *(float *)(param_1 + 4) * (float)(iVar9 + 2);
    *(float *)(*(long *)(param_1 + 0xa0) + 0x38) =
         *(float *)(*(long *)(param_1 + 0x90) + 0x38) - *(float *)(param_1 + 4);
    *(float *)(*(long *)(param_1 + 0xb0) + 0x38) =
         *(float *)(*(long *)(param_1 + 0xa0) + 0x38) - *(float *)(param_1 + 4);
  }
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0xfc));
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}


// ==== 002d0428  FUN_002d0428  size=248

void FUN_002d0428(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (*(long *)(param_1 + 0x38) != 0) {
    std::__ndk1::mutex::lock((mutex *)(param_1 + 0xfc));
    FUN_002d0538(param_2,*(undefined8 *)(param_1 + 0x80));
    FUN_002d0538(param_2,*(undefined8 *)(param_1 + 0x90));
    FUN_002d0538(param_2,*(undefined8 *)(param_1 + 0xa0));
    FUN_002d0538(param_2,*(undefined8 *)(param_1 + 0xb0));
    if (**(char **)(param_1 + 0xc0) != '\0') {
      FUN_002d0538(param_2);
    }
    if (**(char **)(param_1 + 0xd0) != '\0') {
      FUN_002d0538(param_2);
    }
    lVar1 = *(long *)(param_1 + 0xe0);
    if (0 < (int)((ulong)(*(long *)(param_1 + 0xe8) - lVar1) >> 4)) {
      lVar2 = 0;
      lVar3 = 0;
      do {
        FUN_002d0538(param_2,*(undefined8 *)(lVar1 + lVar2));
        lVar1 = *(long *)(param_1 + 0xe0);
        lVar3 = lVar3 + 1;
        lVar2 = lVar2 + 0x10;
      } while (lVar3 < (int)((ulong)(*(long *)(param_1 + 0xe8) - lVar1) >> 4));
    }
    std::__ndk1::mutex::unlock((mutex *)(param_1 + 0xfc));
    return;
  }
  return;
}


// ==== 002d0538  FUN_002d0538  size=276

void FUN_002d0538(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined1 auStack_70 [16];
  long local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar5 = param_1 + 2;
  lVar6 = param_1[1];
  if (lVar6 == *plVar5) {
    lVar6 = lVar6 - *param_1 >> 3;
    uVar3 = lVar6 * -0xf0f0f0f0f0f0f0f;
    uVar1 = uVar3 + 1;
    if (0x1e1e1e1e1e1e1e1 < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    uVar4 = lVar6 * -0x1e1e1e1e1e1e1e1e;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0xf0f0f0f0f0f0ef < uVar3) {
      uVar1 = 0x1e1e1e1e1e1e1e1;
    }
    FUN_002d2a28(auStack_70,uVar1,uVar3,plVar5);
    FUN_002d2890(plVar5,local_60,param_2);
    local_60 = local_60 + 0x88;
    FUN_002d2aa4(param_1,auStack_70);
    FUN_002d2b44(auStack_70);
  }
  else {
    FUN_002d2890(plVar5,lVar6,param_2);
    param_1[1] = lVar6 + 0x88;
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d066c  FUN_002d066c  size=128

void FUN_002d066c(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (*(long *)(param_1 + 0x38) != 0) {
    uVar1 = FUN_002cfe40();
    uVar2 = FUN_002cffe0(param_1);
    uVar3 = FUN_002cff78(param_1);
    if (((((uVar1 & 1) != 0) || ((uVar2 & 1) != 0)) || ((uVar3 & 1) != 0)) &&
       ((*(long *)(param_1 + 0x40) != 0 && (*(long *)(*(long *)(param_1 + 0x40) + 0x20) != 0)))) {
      FUN_002cfc20(param_1);
    }
    FUN_002d06ec(param_1);
    return;
  }
  return;
}


// ==== 002d06ec  FUN_002d06ec  size=704

void FUN_002d06ec(long param_1)

{
  __shared_weak_count *p_Var1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 local_b8;
  __shared_weak_count *p_Stack_b0;
  undefined8 local_a8;
  __shared_weak_count *p_Stack_a0;
  undefined8 local_98;
  __shared_weak_count *p_Stack_90;
  undefined8 local_88;
  __shared_weak_count *p_Stack_80;
  undefined8 local_78;
  __shared_weak_count *p_Stack_70;
  undefined8 local_68;
  __shared_weak_count *p_Stack_60;
  undefined8 local_58;
  __shared_weak_count *p_Stack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar3 = *(long *)(param_1 + 0xe0);
  uVar4 = *(long *)(param_1 + 0xe8) - lVar3;
  if (0 < (int)(uVar4 >> 4)) {
    lVar5 = 0;
    while( true ) {
      local_58 = *(undefined8 *)(lVar3 + lVar5);
      p_Var1 = (__shared_weak_count *)((undefined8 *)(lVar3 + lVar5))[1];
      p_Stack_50 = p_Var1;
      if (p_Var1 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var1 + 8);
      }
      FUN_002d09fc(param_1,&local_58);
      if ((p_Var1 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var1 + 8), lVar3 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
      if ((uVar4 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar5) break;
      lVar3 = *(long *)(param_1 + 0xe0);
      lVar5 = lVar5 + 0x10;
    }
  }
  local_68 = *(undefined8 *)(param_1 + 0x80);
  p_Var1 = *(__shared_weak_count **)(param_1 + 0x88);
  p_Stack_60 = p_Var1;
  if (p_Var1 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var1 + 8);
  }
  FUN_002d09fc(param_1,&local_68);
  if ((p_Var1 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var1 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  local_78 = *(undefined8 *)(param_1 + 0x90);
  p_Var1 = *(__shared_weak_count **)(param_1 + 0x98);
  p_Stack_70 = p_Var1;
  if (p_Var1 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var1 + 8);
  }
  FUN_002d09fc(param_1,&local_78);
  if ((p_Var1 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var1 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  local_88 = *(undefined8 *)(param_1 + 0xa0);
  p_Var1 = *(__shared_weak_count **)(param_1 + 0xa8);
  p_Stack_80 = p_Var1;
  if (p_Var1 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var1 + 8);
  }
  FUN_002d09fc(param_1,&local_88);
  if ((p_Var1 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var1 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  local_98 = *(undefined8 *)(param_1 + 0xb0);
  p_Var1 = *(__shared_weak_count **)(param_1 + 0xb8);
  p_Stack_90 = p_Var1;
  if (p_Var1 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var1 + 8);
  }
  FUN_002d09fc(param_1,&local_98);
  if ((p_Var1 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var1 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  local_a8 = *(undefined8 *)(param_1 + 0xc0);
  p_Var1 = *(__shared_weak_count **)(param_1 + 200);
  p_Stack_a0 = p_Var1;
  if (p_Var1 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var1 + 8);
  }
  FUN_002d09fc(param_1,&local_a8);
  if ((p_Var1 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var1 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  local_b8 = *(undefined8 *)(param_1 + 0xd0);
  p_Var1 = *(__shared_weak_count **)(param_1 + 0xd8);
  p_Stack_b0 = p_Var1;
  if (p_Var1 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var1 + 8);
  }
  FUN_002d09fc(param_1,&local_b8);
  if ((p_Var1 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var1 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d09fc  FUN_002d09fc  size=184

void FUN_002d09fc(undefined1 param_1 [16],float param_2,float param_3,long param_4,long *param_5)

{
  long lVar1;
  long lVar2;
  float fVar3;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  float local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_4 + 0x58) + 0x70))(&local_58);
  fVar3 = (float)FUN_002d1ec8(&local_58,*param_5 + 0x34);
  local_48 = CONCAT44(param_2 + (float)((ulong)local_48 >> 0x20),fVar3 + (float)local_48);
  local_40 = param_3 + local_40;
  lVar2 = *param_5;
  if (&local_58 != (undefined8 *)(lVar2 + 0x40)) {
    *(undefined8 *)(lVar2 + 0x48) = uStack_50;
    *(undefined8 *)(lVar2 + 0x40) = local_58;
    *(float *)(lVar2 + 0x58) = local_40;
    *(undefined8 *)(lVar2 + 0x50) = local_48;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d0ab4  FUN_002d0ab4  size=1116

void FUN_002d0ab4(long param_1,basic_string *param_2,basic_string *param_3,long *param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  basic_string bVar5;
  basic_string bVar6;
  long lVar7;
  basic_string **ppbVar8;
  basic_string *pbVar9;
  long lVar10;
  basic_string *pbVar11;
  __shared_weak_count *p_Var12;
  __shared_weak_count *p_Var13;
  basic_string **local_b8;
  __shared_weak_count *local_b0;
  basic_string *local_a8;
  __shared_weak_count *local_a0;
  void *local_98;
  basic_string *local_90;
  __shared_weak_count *local_88;
  undefined1 auStack_80 [8];
  undefined6 uStack_78;
  undefined2 local_72;
  undefined6 uStack_70;
  undefined2 uStack_6a;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  pbVar11 = param_3;
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0xfc));
  FUN_002d209c(&local_90,&local_a8);
  *(long *)(local_90 + 0x60) = param_1;
  std::__ndk1::operator+((__ndk1 *)0x211959,(char *)param_3,pbVar11);
  pbVar9 = (basic_string *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_a8,"|");
  pbVar11 = local_90;
  uVar3 = *(undefined8 *)(pbVar9 + 0x10);
  bVar5 = *pbVar9;
  bVar6 = pbVar9[1];
  uStack_70 = (undefined6)((ulong)*(undefined8 *)(pbVar9 + 8) >> 0x10);
  uStack_78 = (undefined6)*(undefined8 *)(pbVar9 + 2);
  local_72 = (undefined2)((ulong)*(undefined8 *)(pbVar9 + 2) >> 0x30);
  *(undefined8 *)pbVar9 = 0;
  *(undefined8 *)(pbVar9 + 8) = 0;
  *(undefined8 *)(pbVar9 + 0x10) = 0;
  if (((byte)local_90[0x48] & 1) != 0) {
    operator_delete(*(void **)(local_90 + 0x58));
  }
  pbVar11[0x48] = bVar5;
  pbVar11[0x49] = bVar6;
  *(ulong *)(pbVar11 + 0x50) = CONCAT62(uStack_70,local_72);
  *(undefined8 *)(pbVar11 + 0x58) = uVar3;
  *(ulong *)(pbVar11 + 0x4a) = CONCAT26(local_72,uStack_78);
  if (((byte)local_a8._0_1_ & 1) != 0) {
    operator_delete(local_98);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (local_90 + 0x30),param_2);
  pbVar11 = local_90;
  lVar10 = *param_4;
  lVar4 = param_4[1];
  if (lVar4 != 0) {
    FUN_00506170(1,lVar4 + 8);
  }
  p_Var12 = *(__shared_weak_count **)(pbVar11 + 0x28);
  *(long *)(pbVar11 + 0x20) = lVar10;
  *(long *)(pbVar11 + 0x28) = lVar4;
  if ((p_Var12 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(0xffffffffffffffff,p_Var12 + 8), lVar10 == 0)) {
    (**(code **)(*(long *)p_Var12 + 0x10))(p_Var12);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var12);
  }
  pbVar11 = local_90;
  lVar10 = *param_4;
  local_a8 = local_90;
  local_a0 = local_88;
  if (local_88 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_88 + 8);
  }
  plVar1 = *(long **)(lVar10 + 0x10);
  if (plVar1 < *(long **)(lVar10 + 0x18)) {
    *plVar1 = (long)pbVar11;
    plVar1[1] = (long)local_a0;
    *(long **)(lVar10 + 0x10) = plVar1 + 2;
  }
  else {
    FUN_002d2bec(lVar10 + 8,&local_a8);
    p_Var12 = local_a0;
    if ((local_a0 != (__shared_weak_count *)0x0) &&
       (lVar10 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar10 == 0)) {
      (**(code **)(*(long *)p_Var12 + 0x10))(p_Var12);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var12);
    }
  }
  FUN_002d2d40(*(undefined8 *)(*param_4 + 8),*(undefined8 *)(*param_4 + 0x10));
  local_a8 = param_2;
  lVar10 = FUN_002d41dc(param_1 + 0x28,param_2,&DAT_00233072,&local_a8,&uStack_78);
  p_Var12 = local_88;
  pbVar11 = local_90;
  if (local_88 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_88 + 8);
  }
  p_Var13 = *(__shared_weak_count **)(lVar10 + 0x40);
  *(basic_string **)(lVar10 + 0x38) = pbVar11;
  *(__shared_weak_count **)(lVar10 + 0x40) = p_Var12;
  if ((p_Var13 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(0xffffffffffffffff,p_Var13 + 8), lVar10 == 0)) {
    (**(code **)(*(long *)p_Var13 + 0x10))(p_Var13);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var13);
  }
  FUN_002d4668(&uStack_78,&local_a8);
  FUN_002d1014(&local_a8,param_2,"/BACK");
  *(long *)(CONCAT26(local_72,uStack_78) + 0x60) = param_1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (CONCAT26(local_72,uStack_78) + 0x30),(basic_string *)&local_a8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (CONCAT26(local_72,uStack_78) + 0x48)," BACK");
  p_Var12 = local_88;
  pbVar11 = local_90;
  lVar10 = CONCAT26(local_72,uStack_78);
  if (local_88 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_88 + 8);
  }
  p_Var13 = *(__shared_weak_count **)(lVar10 + 0x28);
  *(basic_string **)(lVar10 + 0x20) = pbVar11;
  *(__shared_weak_count **)(lVar10 + 0x28) = p_Var12;
  if ((p_Var13 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(0xffffffffffffffff,p_Var13 + 8), lVar10 == 0)) {
    (**(code **)(*(long *)p_Var13 + 0x10))(p_Var13);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var13);
  }
  pbVar11 = local_90;
  ppbVar8 = (basic_string **)CONCAT26(local_72,uStack_78);
  local_b0 = (__shared_weak_count *)CONCAT26(uStack_6a,uStack_70);
  local_b8 = ppbVar8;
  if (local_b0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_b0 + 8);
  }
  puVar2 = *(undefined8 **)(pbVar11 + 0x10);
  if (puVar2 < *(undefined8 **)(pbVar11 + 0x18)) {
    *puVar2 = ppbVar8;
    puVar2[1] = local_b0;
    *(undefined8 **)(pbVar11 + 0x10) = puVar2 + 2;
  }
  else {
    FUN_002d2bec(pbVar11 + 8,&local_b8);
    p_Var12 = local_b0;
    if ((local_b0 != (__shared_weak_count *)0x0) &&
       (lVar10 = FUN_005061a0(0xffffffffffffffff,local_b0 + 8), lVar10 == 0)) {
      (**(code **)(*(long *)p_Var12 + 0x10))(p_Var12);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var12);
    }
  }
  local_b8 = &local_a8;
  lVar10 = FUN_002d41dc(param_1 + 0x28,&local_a8,&DAT_00233072,&local_b8,auStack_80);
  p_Var12 = local_88;
  if (local_88 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_88 + 8);
  }
  p_Var13 = *(__shared_weak_count **)(lVar10 + 0x40);
  *(basic_string **)(lVar10 + 0x38) = local_90;
  *(__shared_weak_count **)(lVar10 + 0x40) = p_Var12;
  if ((p_Var13 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(0xffffffffffffffff,p_Var13 + 8), lVar10 == 0)) {
    (**(code **)(*(long *)p_Var13 + 0x10))(p_Var13);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var13);
  }
  if (((ulong)local_a8 & 1) != 0) {
    operator_delete(local_98);
  }
  p_Var12 = (__shared_weak_count *)CONCAT26(uStack_6a,uStack_70);
  if ((p_Var12 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(0xffffffffffffffff,p_Var12 + 8), lVar10 == 0)) {
    (**(code **)(*(long *)p_Var12 + 0x10))(p_Var12);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var12);
  }
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar10 == 0)) {
    (**(code **)(*(long *)local_88 + 0x10))(local_88);
    std::__ndk1::__shared_weak_count::__release_weak(local_88);
  }
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0xfc));
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d1014  FUN_002d1014  size=240

void FUN_002d1014(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,byte *param_2,char *param_3)

{
  size_t sVar1;
  size_t __n;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  ulong uVar2;
  
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if ((*param_2 & 1) == 0) {
    __n = (size_t)(*param_2 >> 1);
    sVar1 = strlen(param_3);
    param_2 = param_2 + 1;
  }
  else {
    __n = *(size_t *)(param_2 + 8);
    sVar1 = strlen(param_3);
    param_2 = *(byte **)(param_2 + 0x10);
  }
  uVar2 = __n + sVar1;
  if (uVar2 < 0xfffffffffffffff0) {
    if (uVar2 < 0x17) {
      __dest = param_1 + 1;
      *param_1 = SUB41((int)__n << 1,0);
    }
    else {
      uVar2 = uVar2 + 0x10 & 0xfffffffffffffff0;
      __dest = operator_new(uVar2);
      *(size_t *)(param_1 + 8) = __n;
      *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (param_1 + 0x10) = __dest;
      *(ulong *)param_1 = uVar2 | 1;
    }
    if (__n != 0) {
      memcpy(__dest,param_2,__n);
    }
    __dest[__n] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                  0x0;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,param_3,sVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__basic_string_common<true>::__throw_length_error();
}


// ==== 002d1120  FUN_002d1120  size=436

void FUN_002d1120(long param_1,basic_string *param_2,basic_string *param_3,long *param_4,
                 long *param_5)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  __shared_weak_count *p_Var5;
  long lVar6;
  undefined1 auStack_78 [8];
  basic_string *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0xfc));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (*param_5 + 0x48),param_3);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (*param_5 + 0x30),param_2);
  lVar3 = *param_4;
  lVar4 = param_4[1];
  lVar6 = *param_5;
  if (lVar4 != 0) {
    FUN_00506170(1,lVar4 + 8);
  }
  p_Var5 = *(__shared_weak_count **)(lVar6 + 0x28);
  *(long *)(lVar6 + 0x20) = lVar3;
  *(long *)(lVar6 + 0x28) = lVar4;
  if ((p_Var5 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  lVar3 = *param_4;
  plVar1 = *(long **)(lVar3 + 0x10);
  if (plVar1 == *(long **)(lVar3 + 0x18)) {
    FUN_002d2570(lVar3 + 8,param_5);
  }
  else {
    *plVar1 = *param_5;
    lVar4 = param_5[1];
    plVar1[1] = lVar4;
    if (lVar4 != 0) {
      FUN_00506170(1,lVar4 + 8);
    }
    *(long **)(lVar3 + 0x10) = plVar1 + 2;
  }
  FUN_002d2d40(*(undefined8 *)(*param_4 + 8),*(undefined8 *)(*param_4 + 0x10));
  local_70 = param_2;
  lVar6 = FUN_002d41dc(param_1 + 0x28,param_2,&DAT_00233072,&local_70,auStack_78);
  lVar3 = *param_5;
  lVar4 = param_5[1];
  if (lVar4 != 0) {
    FUN_00506170(1,lVar4 + 8);
  }
  p_Var5 = *(__shared_weak_count **)(lVar6 + 0x40);
  *(long *)(lVar6 + 0x38) = lVar3;
  *(long *)(lVar6 + 0x40) = lVar4;
  if ((p_Var5 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0xfc));
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d140c  FUN_002d140c  size=604

void FUN_002d140c(int param_1,char *param_2,char *param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  char *pcVar7;
  int iVar8;
  long lVar9;
  undefined1 auStack_180 [8];
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined1 *local_150;
  undefined1 **ppuStack_148;
  undefined1 *puStack_140;
  undefined8 uStack_138;
  undefined1 *local_130;
  undefined1 **ppuStack_128;
  undefined1 *puStack_120;
  undefined8 uStack_118;
  undefined1 *local_f0;
  undefined1 **ppuStack_e8;
  undefined1 *puStack_e0;
  undefined8 uStack_d8;
  char local_c8 [128];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_178 = param_4;
  uStack_170 = param_5;
  local_168 = param_6;
  uStack_160 = param_7;
  local_158 = param_8;
  if (param_2 != (char *)0x0) {
    sVar6 = strlen(param_2);
    iVar4 = (int)sVar6;
    iVar8 = iVar4;
    if (0 < iVar4) {
      iVar8 = 1;
    }
    lVar9 = (long)iVar4;
    iVar4 = iVar8 + -1;
    do {
      if (lVar9 < 2) goto LAB_002d14a4;
      lVar3 = lVar9 + -1;
      lVar9 = lVar9 + -1;
    } while ((param_2[lVar3] != '\\') && (param_2[lVar3] != '/'));
    iVar4 = (int)lVar9;
    iVar8 = iVar4 + 1;
LAB_002d14a4:
    if ((param_2[iVar4] == '\\') || (param_2[iVar4] == '/')) {
      iVar4 = iVar8;
    }
    lVar9 = 0;
    do {
      cVar1 = param_2[lVar9 + iVar4];
      if ((cVar1 == '\0') || (cVar1 == '.')) break;
      local_c8[lVar9] = cVar1;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x7f);
    local_c8[lVar9] = '\0';
    uStack_118 = 0xffffff80ffffffd8;
    uStack_d8 = 0xffffff80ffffffd8;
    local_130 = (undefined1 *)register0x00000008;
    ppuStack_128 = &local_150;
    puStack_120 = auStack_180;
    local_f0 = (undefined1 *)register0x00000008;
    ppuStack_e8 = &local_150;
    puStack_e0 = auStack_180;
    uVar5 = vsnprintf((char *)0x0,0,param_3,&local_f0);
    if ((int)uVar5 < 0) {
      pcVar7 = "ERROR: failed to calculate log length!";
LAB_002d15f4:
      __android_log_write(param_1,local_c8,pcVar7);
    }
    else {
      if (param_1 == 6) {
        pcVar7 = malloc(0x200);
        if (pcVar7 != (char *)0x0) {
          uStack_118 = 0xffffff80ffffffd8;
          uStack_d8 = 0xffffff80ffffffd8;
          local_130 = (undefined1 *)register0x00000008;
          ppuStack_128 = &local_150;
          puStack_120 = auStack_180;
          local_f0 = (undefined1 *)register0x00000008;
          ppuStack_e8 = &local_150;
          puStack_e0 = auStack_180;
          vsnprintf(pcVar7,0x200,param_3,&local_f0);
          __android_log_assert(&DAT_0022699d,local_c8,&DAT_002184c4,pcVar7);
          goto LAB_002d1664;
        }
        __android_log_write(6,local_c8,"ERROR: out of memory allocating log message!");
      }
      if (uVar5 < 0x200) {
        uStack_138 = 0xffffff80ffffffd8;
        local_150 = (undefined1 *)register0x00000008;
        ppuStack_148 = &local_150;
        puStack_140 = auStack_180;
        __android_log_vprint(param_1,local_c8,param_3,&local_150);
      }
      else {
        pcVar7 = malloc((ulong)uVar5 + 1);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = "ERROR: out of memory allocating log message!";
          goto LAB_002d15f4;
        }
        uStack_d8 = 0xffffff80ffffffd8;
        local_f0 = (undefined1 *)register0x00000008;
        ppuStack_e8 = &local_150;
        puStack_e0 = auStack_180;
        vsnprintf(pcVar7,(ulong)uVar5 + 1,param_3,&local_f0);
        __android_log_write(param_1,local_c8,pcVar7);
        free(pcVar7);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_002d1664:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d1668  FUN_002d1668  size=1100

void FUN_002d1668(long param_1,basic_string *param_2,long *param_3,undefined8 *param_4)

{
  basic_string *pbVar1;
  ulong uVar2;
  basic_string *pbVar3;
  __shared_weak_count *p_Var4;
  byte bVar5;
  long lVar6;
  char *pcVar7;
  basic_string *pbVar8;
  byte *pbVar9;
  ulong *puVar10;
  long lVar11;
  size_t __n;
  int iVar12;
  undefined8 local_118;
  __shared_weak_count *local_110;
  long local_108;
  __shared_weak_count *local_100;
  undefined8 local_f8;
  __shared_weak_count *p_Stack_f0;
  undefined8 local_e8;
  __shared_weak_count *local_e0;
  long local_d8;
  __shared_weak_count *p_Stack_d0;
  ulong *local_c8 [2];
  void *local_b8;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  basic_string local_98 [16];
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  char *local_70;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  __n = *(size_t *)(param_2 + 8);
  pbVar3 = *(basic_string **)(param_2 + 0x10);
  if (((byte)*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    __n = (ulong)((byte)*param_2 >> 1);
  }
  if (0 < (long)__n) {
    pbVar1 = pbVar3 + __n;
    pbVar8 = pbVar3;
    do {
      pbVar8 = memchr(pbVar8,0x2f,__n);
      if (pbVar8 == (basic_string *)0x0) break;
      if (*pbVar8 == (basic_string)0x2f) {
        iVar12 = (int)pbVar8 - (int)pbVar3;
        if (pbVar8 == pbVar1) {
          iVar12 = -1;
        }
        if (-1 < iVar12) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string *)&local_80,(ulong)param_2,0,(allocator *)(long)iVar12);
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(local_98,(ulong)param_2,(long)(iVar12 + 1),(allocator *)0xffffffffffffffff);
          pbVar9 = (byte *)(*param_3 + 0x30);
          bVar5 = *pbVar9;
          if ((bVar5 & 1) == 0) {
            if (bVar5 >> 1 != 0) goto LAB_002d1750;
LAB_002d1948:
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,(basic_string *)&local_80);
          }
          else {
            if (*(long *)(*param_3 + 0x38) == 0) goto LAB_002d1948;
LAB_002d1750:
            FUN_002d1014(local_c8,pbVar9,&DAT_00228e41);
            uVar2 = local_80 >> 1 & 0x7f;
            pcVar7 = (char *)((ulong)&local_80 | 1);
            if ((local_80 & 1) != 0) {
              uVar2 = uStack_78;
              pcVar7 = local_70;
            }
            puVar10 = (ulong *)std::__ndk1::
                               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                         *)local_c8,pcVar7,uVar2);
            local_a0 = (void *)puVar10[2];
            uStack_a8 = puVar10[1];
            local_b0 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
            if (((byte)local_c8[0]._0_1_ & 1) != 0) {
              operator_delete(local_b8);
            }
          }
          lVar11 = FUN_002d4c20(param_1 + 0x28,&local_b0);
          if (lVar11 == 0) {
            local_d8 = *param_3;
            p_Var4 = (__shared_weak_count *)param_3[1];
            p_Stack_d0 = p_Var4;
            if (p_Var4 != (__shared_weak_count *)0x0) {
              FUN_00506170(1,p_Var4 + 8);
            }
            FUN_002d0ab4(param_1,&local_b0,&local_80,&local_d8);
            if ((p_Var4 != (__shared_weak_count *)0x0) &&
               (lVar11 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8), lVar11 == 0)) {
              (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
            }
          }
          local_c8[0] = &local_b0;
          lVar11 = FUN_002d41dc(param_1 + 0x28,&local_b0,&DAT_00233072,local_c8,auStack_60);
          local_e8 = *(undefined8 *)(lVar11 + 0x38);
          local_e0 = *(__shared_weak_count **)(lVar11 + 0x40);
          if (local_e0 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,local_e0 + 8);
          }
          local_f8 = *param_4;
          p_Var4 = (__shared_weak_count *)param_4[1];
          p_Stack_f0 = p_Var4;
          if (p_Var4 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,p_Var4 + 8);
          }
          FUN_002d1668(param_1,local_98,&local_e8,&local_f8);
          if ((p_Var4 != (__shared_weak_count *)0x0) &&
             (lVar11 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8), lVar11 == 0)) {
            (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
          }
          p_Var4 = local_e0;
          if ((local_e0 != (__shared_weak_count *)0x0) &&
             (lVar11 = FUN_005061a0(0xffffffffffffffff,local_e0 + 8), lVar11 == 0)) {
            (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
          }
          if ((local_b0 & 1) != 0) {
            operator_delete(local_a0);
          }
          if (((byte)local_98[0] & 1) != 0) {
            operator_delete(local_88);
          }
          goto LAB_002d1850;
        }
        break;
      }
      pbVar8 = pbVar8 + 1;
      __n = (long)pbVar1 - (long)pbVar8;
    } while (0 < (long)__n);
  }
  pbVar9 = (byte *)(*param_3 + 0x30);
  bVar5 = *pbVar9;
  if ((bVar5 & 1) == 0) {
    if (bVar5 >> 1 == 0) {
LAB_002d1834:
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_80,param_2);
      goto LAB_002d1840;
    }
  }
  else if (*(long *)(*param_3 + 0x38) == 0) goto LAB_002d1834;
  FUN_002d1014(local_98,pbVar9,&DAT_00228e41);
  uVar2 = (ulong)((byte)*param_2 >> 1);
  pbVar3 = param_2 + 1;
  if (((byte)*param_2 & 1) != 0) {
    uVar2 = *(ulong *)(param_2 + 8);
    pbVar3 = *(basic_string **)(param_2 + 0x10);
  }
  puVar10 = (ulong *)std::__ndk1::
                     basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               *)local_98,(char *)pbVar3,uVar2);
  local_70 = (char *)puVar10[2];
  uStack_78 = puVar10[1];
  local_80 = *puVar10;
  puVar10[1] = 0;
  puVar10[2] = 0;
  *puVar10 = 0;
  if (((byte)local_98[0] & 1) != 0) {
    operator_delete(local_88);
  }
LAB_002d1840:
  lVar11 = FUN_002d4c20(param_1 + 0x28,&local_80);
  if (lVar11 == 0) {
    local_108 = *param_3;
    local_100 = (__shared_weak_count *)param_3[1];
    if (local_100 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_100 + 8);
    }
    local_118 = *param_4;
    local_110 = (__shared_weak_count *)param_4[1];
    if (local_110 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_110 + 8);
    }
    FUN_002d1120(param_1,&local_80,param_2,&local_108,&local_118);
    p_Var4 = local_110;
    if ((local_110 != (__shared_weak_count *)0x0) &&
       (lVar11 = FUN_005061a0(0xffffffffffffffff,local_110 + 8), lVar11 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    p_Var4 = local_100;
    if ((local_100 != (__shared_weak_count *)0x0) &&
       (lVar11 = FUN_005061a0(0xffffffffffffffff,local_100 + 8), lVar11 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
  }
LAB_002d1850:
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d1c2c  FUN_002d1c2c  size=540

void FUN_002d1c2c(long param_1,byte *param_2,undefined8 *param_3)

{
  byte *pbVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  __shared_weak_count *p_Var7;
  long lVar8;
  long lVar9;
  undefined8 local_80;
  __shared_weak_count *p_Stack_78;
  undefined8 local_70;
  __shared_weak_count *local_68;
  basic_string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar4 = *(ulong *)(param_2 + 8);
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
    uVar4 = (ulong)(*param_2 >> 1);
  }
  if (uVar4 != 0) {
    uVar6 = 0;
    do {
      if (pbVar1[uVar6] != 0x2f) goto LAB_002d1c98;
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
  }
  uVar6 = 0xffffffffffffffff;
LAB_002d1c98:
  do {
    if (uVar4 == 0) {
      uVar4 = 0xffffffffffffffff;
      break;
    }
    lVar8 = uVar4 - 1;
    uVar4 = uVar4 - 1;
  } while (pbVar1[lVar8] == 0x2f);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_60,(ulong)param_2,(long)(int)uVar6,(allocator *)(long)((int)uVar4 + 1));
  iVar3 = FUN_002d4c20(param_1 + 0x28,local_60);
  if (iVar3 < 1) {
    iVar3 = FUN_002d4c20(param_1 + 0x28,local_60);
    if (iVar3 < 1) {
      local_70 = *(undefined8 *)(param_1 + 0x18);
      local_68 = *(__shared_weak_count **)(param_1 + 0x20);
      if (local_68 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_68 + 8);
      }
      local_80 = *param_3;
      p_Var7 = (__shared_weak_count *)param_3[1];
      p_Stack_78 = p_Var7;
      if (p_Var7 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var7 + 8);
      }
      FUN_002d1668(param_1,local_60,&local_70,&local_80);
      if ((p_Var7 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var7 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
      }
      p_Var7 = local_68;
      if ((local_68 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
      }
    }
    plVar5 = *(long **)(*(long *)(param_1 + 0x18) + 8);
    lVar8 = *plVar5;
    if (*(long *)(param_1 + 0x40) != lVar8) {
      lVar9 = plVar5[1];
      if (lVar9 != 0) {
        FUN_00506170(1,lVar9 + 8);
      }
      p_Var7 = *(__shared_weak_count **)(param_1 + 0x48);
      *(long *)(param_1 + 0x40) = lVar8;
      *(long *)(param_1 + 0x48) = lVar9;
      if ((p_Var7 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var7 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
      }
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    FUN_002cfc20(param_1);
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002d1ec8  FUN_002d1ec8  size=140

void FUN_002d1ec8(undefined1 param_1 [16],undefined1 param_2 [16],undefined4 param_3,
                 undefined4 param_4,undefined8 *param_5,undefined8 *param_6)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 local_58;
  float local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = *param_6;
  uVar2 = *(undefined4 *)(param_6 + 1);
  local_3c = 0;
  local_40 = uVar2;
  local_38 = FUN_002d1f54(param_5,&local_48);
  uStack_4c = *(undefined4 *)((long)param_5 + 0xc);
  local_58 = CONCAT44(-(float)((ulong)*param_5 >> 0x20),-(float)*param_5);
  local_50 = -*(float *)(param_5 + 1);
  uStack_34 = uVar2;
  local_30 = param_3;
  uStack_2c = param_4;
  FUN_002d1f54(&local_38,&local_58);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d1f54  FUN_002d1f54  size=84

float FUN_002d1f54(float *param_1,float *param_2)

{
  return (*param_1 * param_2[3] + *param_2 * param_1[3] + param_2[2] * param_1[1]) -
         param_2[1] * param_1[2];
}


// ==== 002d1fa8  FUN_002d1fa8  size=76

void FUN_002d1fa8(long param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_002d1fa8(param_1,*param_2);
    FUN_002d1fa8(param_1,param_2[1]);
    FUN_002d1ff4(param_1 + 8,param_2 + 4);
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 002d1ff4  FUN_002d1ff4  size=60

void FUN_002d1ff4(undefined8 param_1,byte *param_2)

{
  FUN_002cfa48(param_2 + 0x18);
  if ((*param_2 & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_2 + 0x10));
  return;
}


// ==== 002d2030  FUN_002d2030  size=108

void FUN_002d2030(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  pvVar2 = (void *)param_1[1];
  pvVar1 = pvVar3;
  if (pvVar2 != pvVar3) {
    do {
      pvVar2 = (void *)((long)pvVar2 + -0x10);
      FUN_002cfa48(pvVar2);
    } while (pvVar3 != pvVar2);
    pvVar1 = (void *)*param_1;
  }
  param_1[1] = pvVar3;
  operator_delete(pvVar1);
  return;
}


// ==== 002d209c  FUN_002d209c  size=52

void FUN_002d209c(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x80);
  FUN_002d20e4();
  *param_1 = (long)pvVar1 + 0x18;
  param_1[1] = (long)pvVar1;
  return;
}


// ==== 002d20e4  FUN_002d20e4  size=148

void FUN_002d20e4(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00509468;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0xf] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[3] = &PTR_FUN_00509520;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  FUN_002ca5f0(param_1 + 9,&DAT_00232a58);
  FUN_002ca5f0(param_1 + 0xc,&DAT_00232a58);
  param_1[3] = &PTR_FUN_005094b8;
  return;
}


// ==== 002d21b4  FUN_002d21b4  size=16

void FUN_002d21b4(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00509468;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 002d21c4  FUN_002d21c4  size=48

void FUN_002d21c4(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00509468;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 002d21f4  FUN_002d21f4  size=84

void FUN_002d21f4(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00509520;
  if ((*(byte *)(param_1 + 9) & 1) != 0) {
    operator_delete((void *)param_1[0xb]);
  }
  if ((*(byte *)(param_1 + 6) & 1) != 0) {
    operator_delete((void *)param_1[8]);
  }
  FUN_002cfa48(param_1 + 4);
  FUN_002d2030(param_1 + 1);
  return;
}


// ==== 002d2248  FUN_002d2248  size=36

void FUN_002d2248(void *param_1)

{
  FUN_002d21f4();
  operator_delete(param_1);
  return;
}


// ==== 002d226c  FUN_002d226c  size=16

void FUN_002d226c(long param_1)

{
  *(undefined4 *)(*(long *)(param_1 + 0x60) + 0xf8) = 4;
  return;
}


// ==== 002d227c  FUN_002d227c  size=12

void FUN_002d227c(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long param_2)

{
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1,(basic_string *)(param_2 + 0x48));
  return;
}


// ==== 002d2288  FUN_002d2288  size=52

void FUN_002d2288(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0xa0);
  FUN_002d22d0();
  *param_1 = (long)pvVar1 + 0x18;
  param_1[1] = (long)pvVar1;
  return;
}


// ==== 002d22d0  FUN_002d22d0  size=128

void FUN_002d22d0(undefined8 *param_1)

{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00509560;
  memset(param_1 + 3,0,0x88);
  *(undefined8 *)((long)param_1 + 0x5c) = 0;
  *(undefined8 *)((long)param_1 + 0x54) = 0;
  *(undefined8 *)((long)param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 9) = 0x3f800000;
  *(undefined8 *)((long)param_1 + 0x74) = 0x3c23d70a00000001;
  *(undefined8 *)((long)param_1 + 0x6c) = 0;
  *(undefined8 *)((long)param_1 + 100) = 0x3f800000;
  FUN_002ca5f0(param_1 + 0x10,"general");
  *(undefined4 *)(param_1 + 0x13) = 0;
  return;
}


// ==== 002d236c  FUN_002d236c  size=16

void FUN_002d236c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00509560;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 002d237c  FUN_002d237c  size=48

void FUN_002d237c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00509560;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 002d23ac  FUN_002d23ac  size=48

void FUN_002d23ac(long param_1)

{
  if ((*(byte *)(param_1 + 0x80) & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x90));
  }
  FUN_002d23dc(param_1 + 0x20);
  return;
}


// ==== 002d23dc  FUN_002d23dc  size=56

void FUN_002d23dc(long *param_1)

{
  if (*param_1 != 0) {
    FUN_002d2414();
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 002d2414  FUN_002d2414  size=84

void FUN_002d2414(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar1 = (byte *)*param_1;
  pbVar3 = (byte *)param_1[1];
  while (pbVar2 = pbVar3, pbVar2 != pbVar1) {
    pbVar3 = pbVar2 + -0x18;
    if ((*pbVar3 & 1) != 0) {
      operator_delete(*(void **)(pbVar2 + -8));
    }
  }
  param_1[1] = (long)pbVar1;
  return;
}


// ==== 002d2468  FUN_002d2468  size=124

void FUN_002d2468(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar1 = operator_new(param_2 * 0x18);
  }
  pvVar2 = (void *)((long)pvVar1 + param_3 * 0x18);
  *param_1 = pvVar1;
  param_1[1] = pvVar2;
  param_1[2] = pvVar2;
  param_1[3] = (void *)((long)pvVar1 + param_2 * 0x18);
  return;
}


// ==== 002d24e4  FUN_002d24e4  size=56

void FUN_002d24e4(undefined8 *param_1)

{
  FUN_002d251c(param_1,param_1[1]);
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 002d251c  FUN_002d251c  size=84

void FUN_002d251c(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x10);
  while (lVar1 = lVar2, lVar1 != param_2) {
    *(long *)(param_1 + 0x10) = lVar1 + -0x18;
    lVar2 = lVar1 + -0x18;
    if ((*(byte *)(lVar1 + -0x18) & 1) != 0) {
      operator_delete(*(void **)(lVar1 + -8));
      lVar2 = *(long *)(param_1 + 0x10);
    }
  }
  return;
}


// ==== 002d2570  FUN_002d2570  size=376

void FUN_002d2570(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 *puStack_70;
  undefined8 *local_68;
  long *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  puVar6 = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
  lVar7 = (long)puVar8 - (long)puVar6 >> 4;
  uVar1 = lVar7 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  local_60 = param_1 + 2;
  uVar4 = *local_60 - (long)puVar6 >> 3;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x7fffffffffffffe < (ulong)(*local_60 - (long)puVar6 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    local_80 = (undefined8 *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_80 = operator_new(uVar1 << 4);
  }
  puStack_70 = local_80 + lVar7 * 2;
  local_68 = local_80 + uVar1 * 2;
  lVar7 = param_2[1];
  *puStack_70 = *param_2;
  puStack_70[1] = lVar7;
  local_78 = puStack_70;
  if (lVar7 != 0) {
    FUN_00506170(1,lVar7 + 8);
    puVar6 = (undefined8 *)*param_1;
    puVar8 = (undefined8 *)param_1[1];
  }
  puVar2 = puStack_70 + 2;
  puStack_70 = puVar8;
  if (puVar8 != puVar6) {
    do {
      puVar5 = puVar8 + -2;
      local_78[-2] = *puVar5;
      local_78[-1] = puVar8[-1];
      *puVar5 = 0;
      puVar8[-1] = 0;
      local_78 = local_78 + -2;
      puVar8 = puVar5;
    } while (puVar6 != puVar5);
    puVar8 = (undefined8 *)*param_1;
    puStack_70 = (undefined8 *)param_1[1];
  }
  *param_1 = (long)local_78;
  param_1[1] = (long)puVar2;
  lVar7 = param_1[2];
  param_1[2] = (long)local_68;
  local_80 = puVar8;
  local_78 = puVar8;
  local_68 = (undefined8 *)lVar7;
  FUN_002d26e8(&local_80);
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002d26e8  FUN_002d26e8  size=80

void FUN_002d26e8(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
    param_1[2] = lVar2 + -0x10;
    FUN_002cfa48();
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 002d2738  FUN_002d2738  size=324

void FUN_002d2738(long *param_1,basic_string *param_2)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long local_60;
  long local_58;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbStack_50;
  long local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar1 = (param_1[1] - *param_1 >> 3) * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  lVar4 = param_1[2] - *param_1 >> 3;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x555555555555554 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  FUN_002d2468(&local_60,uVar1);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbStack_50,param_2);
  pbVar2 = pbStack_50 + 0x18;
  local_60 = *param_1;
  lVar4 = param_1[1];
  pbStack_50 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               local_60;
  if (lVar4 != local_60) {
    do {
      uVar7 = *(undefined8 *)(lVar4 + -0x10);
      uVar6 = *(undefined8 *)(lVar4 + -0x18);
      *(undefined8 *)(local_58 + -8) = *(undefined8 *)(lVar4 + -8);
      *(undefined8 *)(local_58 + -0x10) = uVar7;
      *(undefined8 *)(local_58 + -0x18) = uVar6;
      *(undefined8 *)(lVar4 + -0x10) = 0;
      *(undefined8 *)(lVar4 + -8) = 0;
      *(undefined8 *)(lVar4 + -0x18) = 0;
      lVar4 = lVar4 + -0x18;
      local_58 = local_58 + -0x18;
    } while (local_60 != lVar4);
    local_60 = *param_1;
    pbStack_50 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 param_1[1];
  }
  *param_1 = local_58;
  param_1[1] = (long)pbVar2;
  lVar4 = param_1[2];
  param_1[2] = local_48;
  local_58 = local_60;
  local_48 = lVar4;
  FUN_002d24e4(&local_60);
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002d2890  FUN_002d2890  size=148

void FUN_002d2890(undefined8 param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined8 uVar1;
  
  *param_2 = *param_3;
  FUN_002d2938(param_2 + 8,param_3 + 8);
  param_2[0x20] = param_3[0x20];
  uVar1 = *(undefined8 *)(param_3 + 0x24);
  *(undefined8 *)(param_2 + 0x2c) = *(undefined8 *)(param_3 + 0x2c);
  *(undefined8 *)(param_2 + 0x24) = uVar1;
  uVar1 = *(undefined8 *)(param_3 + 0x34);
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_3 + 0x3c);
  *(undefined8 *)(param_2 + 0x34) = uVar1;
  uVar1 = *(undefined8 *)(param_3 + 0x40);
  *(undefined8 *)(param_2 + 0x48) = *(undefined8 *)(param_3 + 0x48);
  *(undefined8 *)(param_2 + 0x40) = uVar1;
  uVar1 = *(undefined8 *)(param_3 + 0x50);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_3 + 0x58);
  *(undefined8 *)(param_2 + 0x50) = uVar1;
  *(undefined8 *)(param_2 + 0x5c) = *(undefined8 *)(param_3 + 0x5c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (param_2 + 0x68),(basic_string *)(param_3 + 0x68));
  *(undefined4 *)(param_2 + 0x80) = *(undefined4 *)(param_3 + 0x80);
  return;
}


// ==== 002d2938  FUN_002d2938  size=128

void FUN_002d2938(undefined8 *param_1,long *param_2)

{
  basic_string *pbVar1;
  basic_string *pbVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    FUN_002d29d8(param_1,(param_2[1] - *param_2 >> 3) * -0x5555555555555555);
    pbVar2 = (basic_string *)param_2[1];
    this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           param_1[1];
    for (pbVar1 = (basic_string *)*param_2; pbVar1 != pbVar2; pbVar1 = pbVar1 + 0x18) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(this,pbVar1);
      this = this + 0x18;
    }
    param_1[1] = this;
  }
  return;
}


// ==== 002d29d8  FUN_002d29d8  size=80

void FUN_002d29d8(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  
  if (param_2 < 0xaaaaaaaaaaaaaab) {
    pvVar1 = operator_new(param_2 * 0x18);
    *param_1 = pvVar1;
    param_1[1] = pvVar1;
    param_1[2] = (void *)((long)pvVar1 + param_2 * 0x18);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
}


// ==== 002d2a28  FUN_002d2a28  size=124

void FUN_002d2a28(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x1e1e1e1e1e1e1e1 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar1 = operator_new(param_2 * 0x88);
  }
  pvVar2 = (void *)((long)pvVar1 + param_3 * 0x88);
  *param_1 = pvVar1;
  param_1[1] = pvVar2;
  param_1[2] = pvVar2;
  param_1[3] = (void *)((long)pvVar1 + param_2 * 0x88);
  return;
}


// ==== 002d2aa4  FUN_002d2aa4  size=160

void FUN_002d2aa4(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *param_1;
  lVar2 = param_1[1];
  lVar1 = param_2[1];
  if (lVar2 != lVar3) {
    do {
      lVar2 = lVar2 + -0x88;
      FUN_002d2890(param_1 + 2,lVar1 + -0x88,lVar2);
      lVar1 = param_2[1] + -0x88;
      param_2[1] = lVar1;
    } while (lVar3 != lVar2);
    lVar3 = *param_1;
  }
  *param_1 = lVar1;
  param_2[1] = lVar3;
  lVar3 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar3;
  lVar3 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar3;
  *param_2 = param_2[1];
  return;
}


// ==== 002d2b44  FUN_002d2b44  size=52

void FUN_002d2b44(undefined8 *param_1)

{
  FUN_002d2b78();
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 002d2b78  FUN_002d2b78  size=68

void FUN_002d2b78(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  while (lVar2 != lVar1) {
    *(long *)(param_1 + 0x10) = lVar2 + -0x88;
    FUN_002d2bbc(*(undefined8 *)(param_1 + 0x20));
    lVar2 = *(long *)(param_1 + 0x10);
  }
  return;
}


// ==== 002d2bbc  FUN_002d2bbc  size=48

void FUN_002d2bbc(undefined8 param_1,long param_2)

{
  if ((*(byte *)(param_2 + 0x68) & 1) != 0) {
    operator_delete(*(void **)(param_2 + 0x78));
  }
  FUN_002d23dc(param_2 + 8);
  return;
}


// ==== 002d2bec  FUN_002d2bec  size=340

void FUN_002d2bec(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar11;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *puStack_60;
  long local_58;
  long *local_50;
  long local_48;
  undefined8 *puVar10;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  lVar11 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar11 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  local_50 = param_1 + 2;
  lVar5 = *local_50 - *param_1;
  uVar8 = lVar5 >> 3;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x7fffffffffffffe < (ulong)(lVar5 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    pvVar4 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar4 = operator_new(uVar1 << 4);
  }
  puVar6 = (undefined8 *)((long)pvVar4 + lVar11 * 0x10);
  uVar7 = param_2[1];
  puVar2 = puVar6 + 2;
  *puVar6 = *param_2;
  puVar6[1] = uVar7;
  *param_2 = 0;
  param_2[1] = 0;
  local_70 = (undefined8 *)*param_1;
  puVar9 = (undefined8 *)param_1[1];
  puStack_60 = local_70;
  if ((undefined8 *)param_1[1] != local_70) {
    do {
      puVar10 = puVar9 + -2;
      puVar6[-2] = *puVar10;
      puVar6[-1] = puVar9[-1];
      *puVar10 = 0;
      puVar9[-1] = 0;
      puVar6 = puVar6 + -2;
      puVar9 = puVar10;
    } while (local_70 != puVar10);
    local_70 = (undefined8 *)*param_1;
    puStack_60 = (undefined8 *)param_1[1];
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar2;
  local_58 = param_1[2];
  param_1[2] = (long)((long)pvVar4 + uVar1 * 0x10);
  local_68 = local_70;
  FUN_002d26e8(&local_70);
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002d2d40  FUN_002d2d40  size=2472

void FUN_002d2d40(long *param_1,long *param_2)

{
  ulong uVar1;
  long *plVar2;
  size_t sVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  long *plVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  void *pvVar12;
  long lVar13;
  long lVar14;
  void *pvVar15;
  undefined8 uVar16;
  long lVar17;
  long *plVar18;
  __shared_weak_count *p_Var19;
  long *plVar20;
  long *plVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  
LAB_002d2d68:
  plVar23 = param_2 + -2;
  plVar18 = param_1;
LAB_002d2d80:
  param_1 = plVar18;
  lVar14 = (long)param_2 - (long)param_1;
  uVar11 = lVar14 >> 4;
  switch(uVar11) {
  case 0:
  case 1:
    goto switchD_002d33c4_caseD_0;
  case 2:
    lVar14 = param_2[-2];
    bVar4 = *(byte *)(lVar14 + 0x48);
    lVar22 = *param_1;
    bVar5 = *(byte *)(lVar22 + 0x48);
    uVar11 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar11 = *(ulong *)(lVar22 + 0x50);
    }
    uVar10 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar10 = *(ulong *)(lVar14 + 0x50);
    }
    sVar3 = uVar11;
    if (uVar10 <= uVar11) {
      sVar3 = uVar10;
    }
    if (sVar3 != 0) {
      pvVar12 = *(void **)(lVar14 + 0x58);
      pvVar15 = *(void **)(lVar22 + 0x58);
      if ((bVar4 & 1) == 0) {
        pvVar12 = (void *)(lVar14 + 0x49);
      }
      if ((bVar5 & 1) == 0) {
        pvVar15 = (void *)(lVar22 + 0x49);
      }
      iVar8 = memcmp(pvVar12,pvVar15,sVar3);
      if (iVar8 != 0) {
        if (-1 < iVar8) {
          return;
        }
        goto LAB_002d36b0;
      }
    }
    if (uVar11 <= uVar10) {
      return;
    }
LAB_002d36b0:
    *param_1 = lVar14;
    param_2[-2] = lVar22;
    lVar14 = param_1[1];
    param_1[1] = param_2[-1];
    param_2[-1] = lVar14;
    return;
  case 3:
    FUN_002d36e8(param_1,param_1 + 2,plVar23);
    return;
  case 4:
    FUN_002d39c4(param_1,param_1 + 2,param_1 + 4,plVar23);
    return;
  case 5:
    FUN_002d3bcc(param_1,param_1 + 2,param_1 + 4,param_1 + 6,plVar23);
    return;
  }
  if (lVar14 < 0x70) {
    FUN_002d36e8(param_1,param_1 + 2,param_1 + 4);
    if (param_1 + 6 == param_2) {
      return;
    }
    lVar14 = 0;
    plVar18 = param_1 + 6;
    plVar23 = param_1 + 4;
    goto LAB_002d34e8;
  }
  uVar10 = uVar11;
  if ((long)uVar11 < 0) {
    uVar10 = uVar11 + 1;
  }
  plVar18 = param_1 + (uVar10 & 0x1ffffffffffffffe);
  if (lVar14 < 0x3e71) {
    iVar8 = FUN_002d36e8(param_1,plVar18,plVar23);
  }
  else {
    uVar10 = uVar11 + 3;
    if (-1 < (long)uVar11) {
      uVar10 = uVar11;
    }
    lVar14 = (uVar10 & 0x3ffffffffffffffc) * 4;
    iVar8 = FUN_002d3bcc(param_1,(long)param_1 + lVar14,plVar18,(long)plVar18 + lVar14,plVar23);
  }
  lVar22 = *param_1;
  bVar4 = *(byte *)(lVar22 + 0x48);
  lVar14 = *plVar18;
  bVar5 = *(byte *)(lVar14 + 0x48);
  uVar11 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar11 = *(ulong *)(lVar14 + 0x50);
  }
  uVar10 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar10 = *(ulong *)(lVar22 + 0x50);
  }
  sVar3 = uVar11;
  if (uVar10 <= uVar11) {
    sVar3 = uVar10;
  }
  plVar20 = plVar23;
  if (sVar3 == 0) {
LAB_002d2f18:
    if (uVar11 <= uVar10) {
LAB_002d2e70:
      plVar21 = param_2 + -4;
      do {
        plVar20 = plVar21;
        if (param_1 == plVar20) {
          lVar14 = *plVar23;
          bVar5 = *(byte *)(lVar14 + 0x48);
          uVar11 = (ulong)(bVar5 >> 1);
          if ((bVar5 & 1) != 0) {
            uVar11 = *(ulong *)(lVar14 + 0x50);
          }
          sVar3 = uVar11;
          if (uVar10 <= uVar11) {
            sVar3 = uVar10;
          }
          plVar18 = param_1 + 2;
          if (sVar3 == 0) {
LAB_002d31d0:
            if (uVar10 < uVar11) goto LAB_002d3270;
          }
          else {
            pvVar12 = *(void **)(lVar22 + 0x58);
            pvVar15 = *(void **)(lVar14 + 0x58);
            if ((bVar4 & 1) == 0) {
              pvVar12 = (void *)(lVar22 + 0x49);
            }
            if ((bVar5 & 1) == 0) {
              pvVar15 = (void *)(lVar14 + 0x49);
            }
            iVar8 = memcmp(pvVar12,pvVar15,sVar3);
            if (iVar8 == 0) goto LAB_002d31d0;
            if (iVar8 < 0) goto LAB_002d3270;
          }
          if (plVar18 == plVar23) {
            return;
          }
          plVar18 = param_1 + 4;
          goto LAB_002d31f0;
        }
        lVar17 = *plVar20;
        bVar6 = *(byte *)(lVar17 + 0x48);
        uVar1 = (ulong)(bVar6 >> 1);
        if ((bVar6 & 1) != 0) {
          uVar1 = *(ulong *)(lVar17 + 0x50);
        }
        sVar3 = uVar11;
        if (uVar1 <= uVar11) {
          sVar3 = uVar1;
        }
        if (sVar3 == 0) {
LAB_002d2ed8:
          iVar9 = 0;
          if (uVar1 < uVar11) break;
        }
        else {
          pvVar12 = *(void **)(lVar17 + 0x58);
          if ((bVar6 & 1) == 0) {
            pvVar12 = (void *)(lVar17 + 0x49);
          }
          pvVar15 = (void *)(lVar14 + 0x49);
          if ((bVar5 & 1) != 0) {
            pvVar15 = *(void **)(lVar14 + 0x58);
          }
          iVar9 = memcmp(pvVar12,pvVar15,sVar3);
          if (iVar9 == 0) goto LAB_002d2ed8;
        }
        plVar21 = plVar20 + -2;
      } while (-1 < iVar9);
      iVar8 = iVar8 + 1;
      *param_1 = lVar17;
      *plVar20 = lVar22;
      lVar14 = param_1[1];
      param_1[1] = plVar20[1];
      plVar20[1] = lVar14;
    }
  }
  else {
    pvVar12 = *(void **)(lVar22 + 0x58);
    pvVar15 = *(void **)(lVar14 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar12 = (void *)(lVar22 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar15 = (void *)(lVar14 + 0x49);
    }
    iVar9 = memcmp(pvVar12,pvVar15,sVar3);
    if (iVar9 == 0) goto LAB_002d2f18;
    if (-1 < iVar9) goto LAB_002d2e70;
  }
  plVar21 = param_1 + 2;
  if (plVar21 < plVar20) {
LAB_002d2f38:
    lVar14 = *plVar18;
    bVar4 = *(byte *)(lVar14 + 0x48);
    uVar11 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar11 = *(ulong *)(lVar14 + 0x50);
    }
    do {
      lVar22 = *plVar21;
      bVar5 = *(byte *)(lVar22 + 0x48);
      uVar10 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        uVar10 = *(ulong *)(lVar22 + 0x50);
      }
      sVar3 = uVar11;
      if (uVar10 <= uVar11) {
        sVar3 = uVar10;
      }
      if (sVar3 == 0) {
LAB_002d2fa4:
        if (uVar11 <= uVar10) goto LAB_002d2fc0;
      }
      else {
        pvVar12 = *(void **)(lVar22 + 0x58);
        if ((bVar5 & 1) == 0) {
          pvVar12 = (void *)(lVar22 + 0x49);
        }
        pvVar15 = (void *)(lVar14 + 0x49);
        if ((bVar4 & 1) != 0) {
          pvVar15 = *(void **)(lVar14 + 0x58);
        }
        iVar9 = memcmp(pvVar12,pvVar15,sVar3);
        if (iVar9 == 0) goto LAB_002d2fa4;
        if (-1 < iVar9) goto LAB_002d2fc0;
      }
      plVar21 = plVar21 + 2;
    } while( true );
  }
LAB_002d306c:
  if (plVar21 == plVar18) {
LAB_002d30ec:
    if (iVar8 == 0) goto LAB_002d3120;
  }
  else {
    lVar14 = *plVar18;
    bVar4 = *(byte *)(lVar14 + 0x48);
    lVar22 = *plVar21;
    bVar5 = *(byte *)(lVar22 + 0x48);
    uVar11 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar11 = *(ulong *)(lVar22 + 0x50);
    }
    uVar10 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar10 = *(ulong *)(lVar14 + 0x50);
    }
    sVar3 = uVar11;
    if (uVar10 <= uVar11) {
      sVar3 = uVar10;
    }
    if (sVar3 == 0) {
LAB_002d30f4:
      if (uVar11 <= uVar10) goto LAB_002d30ec;
    }
    else {
      pvVar12 = *(void **)(lVar14 + 0x58);
      pvVar15 = *(void **)(lVar22 + 0x58);
      if ((bVar4 & 1) == 0) {
        pvVar12 = (void *)(lVar14 + 0x49);
      }
      if ((bVar5 & 1) == 0) {
        pvVar15 = (void *)(lVar22 + 0x49);
      }
      iVar9 = memcmp(pvVar12,pvVar15,sVar3);
      if (iVar9 == 0) goto LAB_002d30f4;
      if (-1 < iVar9) goto LAB_002d30ec;
    }
    *plVar21 = lVar14;
    *plVar18 = lVar22;
    lVar14 = plVar21[1];
    plVar21[1] = plVar18[1];
    plVar18[1] = lVar14;
    if (iVar8 == -1) {
LAB_002d3120:
      uVar11 = FUN_002d3e78(param_1,plVar21);
      uVar10 = FUN_002d3e78(plVar21 + 2,param_2);
      if ((uVar10 & 1) != 0) goto LAB_002d33a4;
      plVar18 = plVar21 + 2;
      if ((uVar11 & 1) != 0) goto LAB_002d2d80;
    }
  }
  if ((long)param_2 - (long)plVar21 <= (long)plVar21 - (long)param_1) {
    FUN_002d2d40(plVar21 + 2,param_2);
    param_2 = plVar21;
    goto LAB_002d2d68;
  }
  FUN_002d2d40(param_1,plVar21);
  plVar18 = plVar21 + 2;
  goto LAB_002d2d80;
LAB_002d34e8:
  plVar20 = plVar18;
  lVar22 = *plVar20;
  bVar4 = *(byte *)(lVar22 + 0x48);
  lVar17 = *plVar23;
  bVar5 = *(byte *)(lVar17 + 0x48);
  uVar11 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar11 = *(ulong *)(lVar17 + 0x50);
  }
  uVar10 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar10 = *(ulong *)(lVar22 + 0x50);
  }
  sVar3 = uVar11;
  if (uVar10 <= uVar11) {
    sVar3 = uVar10;
  }
  if (sVar3 == 0) {
LAB_002d355c:
    if (uVar10 < uVar11) {
LAB_002d3564:
      lVar13 = plVar20[1];
      *plVar20 = 0;
      plVar20[1] = 0;
      lVar24 = lVar14;
      do {
        plVar18 = plVar23;
        uVar16 = *(undefined8 *)((long)param_1 + lVar24 + 0x28);
        p_Var19 = *(__shared_weak_count **)((long)param_1 + lVar24 + 0x38);
        *(undefined8 *)((long)param_1 + lVar24 + 0x20) = 0;
        *(undefined8 *)((long)param_1 + lVar24 + 0x28) = 0;
        *(long *)((long)param_1 + lVar24 + 0x30) = lVar17;
        *(undefined8 *)((long)param_1 + lVar24 + 0x38) = uVar16;
        if ((p_Var19 != (__shared_weak_count *)0x0) &&
           (lVar17 = FUN_005061a0(0xffffffffffffffff,p_Var19 + 8), lVar17 == 0)) {
          (**(code **)(*(long *)p_Var19 + 0x10))(p_Var19);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
        }
        plVar21 = param_1;
        if (lVar24 == -0x20) break;
        lVar17 = *(long *)((long)param_1 + lVar24 + 0x10);
        bVar4 = *(byte *)(lVar17 + 0x48);
        bVar5 = *(byte *)(lVar22 + 0x48);
        uVar11 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          uVar11 = *(ulong *)(lVar17 + 0x50);
        }
        uVar10 = (ulong)(bVar5 >> 1);
        if ((bVar5 & 1) != 0) {
          uVar10 = *(ulong *)(lVar22 + 0x50);
        }
        sVar3 = uVar11;
        if (uVar10 <= uVar11) {
          sVar3 = uVar10;
        }
        if (sVar3 == 0) {
LAB_002d3628:
          if (uVar11 <= uVar10) {
            plVar21 = (long *)((long)param_1 + lVar24 + 0x20);
            break;
          }
          iVar8 = -1;
        }
        else {
          pvVar15 = *(void **)(lVar17 + 0x58);
          pvVar12 = (void *)(lVar22 + 0x49);
          if ((bVar5 & 1) != 0) {
            pvVar12 = *(void **)(lVar22 + 0x58);
          }
          if ((bVar4 & 1) == 0) {
            pvVar15 = (void *)(lVar17 + 0x49);
          }
          iVar8 = memcmp(pvVar12,pvVar15,sVar3);
          if (iVar8 == 0) goto LAB_002d3628;
        }
        lVar24 = lVar24 + -0x10;
        plVar23 = plVar18 + -2;
        plVar21 = plVar18;
      } while (iVar8 < 0);
      p_Var19 = (__shared_weak_count *)plVar21[1];
      *plVar21 = lVar22;
      plVar21[1] = lVar13;
      if ((p_Var19 != (__shared_weak_count *)0x0) &&
         (lVar22 = FUN_005061a0(0xffffffffffffffff,p_Var19 + 8), lVar22 == 0)) {
        (**(code **)(*(long *)p_Var19 + 0x10))(p_Var19);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
      }
    }
  }
  else {
    pvVar12 = *(void **)(lVar22 + 0x58);
    pvVar15 = *(void **)(lVar17 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar12 = (void *)(lVar22 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar15 = (void *)(lVar17 + 0x49);
    }
    iVar8 = memcmp(pvVar12,pvVar15,sVar3);
    if (iVar8 == 0) goto LAB_002d355c;
    if (iVar8 < 0) goto LAB_002d3564;
  }
  lVar14 = lVar14 + 0x10;
  plVar18 = plVar20 + 2;
  plVar23 = plVar20;
  if (plVar20 + 2 == param_2) {
switchD_002d33c4_caseD_0:
    return;
  }
  goto LAB_002d34e8;
LAB_002d31f0:
  lVar17 = plVar18[-2];
  bVar5 = *(byte *)(lVar17 + 0x48);
  uVar11 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar11 = *(ulong *)(lVar17 + 0x50);
  }
  sVar3 = uVar11;
  if (uVar10 <= uVar11) {
    sVar3 = uVar10;
  }
  if (sVar3 == 0) {
LAB_002d3240:
    if (uVar10 < uVar11) goto LAB_002d3258;
  }
  else {
    pvVar15 = *(void **)(lVar17 + 0x58);
    pvVar12 = (void *)(lVar22 + 0x49);
    if ((bVar4 & 1) != 0) {
      pvVar12 = *(void **)(lVar22 + 0x58);
    }
    if ((bVar5 & 1) == 0) {
      pvVar15 = (void *)(lVar17 + 0x49);
    }
    iVar8 = memcmp(pvVar12,pvVar15,sVar3);
    if (iVar8 == 0) goto LAB_002d3240;
    if (iVar8 < 0) goto LAB_002d3258;
  }
  plVar18 = plVar18 + 2;
  if (param_2 == plVar18) {
    return;
  }
  goto LAB_002d31f0;
LAB_002d3258:
  plVar18[-2] = lVar14;
  param_2[-2] = lVar17;
  lVar14 = plVar18[-1];
  plVar18[-1] = param_2[-1];
  param_2[-1] = lVar14;
LAB_002d3270:
  plVar20 = plVar23;
  if (plVar18 == plVar23) {
    return;
  }
LAB_002d3280:
  lVar14 = *param_1;
  bVar4 = *(byte *)(lVar14 + 0x48);
  uVar11 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar11 = *(ulong *)(lVar14 + 0x50);
  }
  do {
    lVar22 = *plVar18;
    bVar5 = *(byte *)(lVar22 + 0x48);
    uVar10 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar10 = *(ulong *)(lVar22 + 0x50);
    }
    sVar3 = uVar10;
    if (uVar11 <= uVar10) {
      sVar3 = uVar11;
    }
    if (sVar3 == 0) {
LAB_002d32ec:
      if (uVar11 < uVar10) break;
    }
    else {
      pvVar15 = *(void **)(lVar22 + 0x58);
      pvVar12 = (void *)(lVar14 + 0x49);
      if ((bVar4 & 1) != 0) {
        pvVar12 = *(void **)(lVar14 + 0x58);
      }
      if ((bVar5 & 1) == 0) {
        pvVar15 = (void *)(lVar22 + 0x49);
      }
      iVar8 = memcmp(pvVar12,pvVar15,sVar3);
      if (iVar8 == 0) goto LAB_002d32ec;
      if (iVar8 < 0) break;
    }
    plVar18 = plVar18 + 2;
  } while( true );
  do {
    plVar21 = plVar20;
    plVar20 = plVar21 + -2;
    lVar17 = *plVar20;
    bVar5 = *(byte *)(lVar17 + 0x48);
    uVar10 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar10 = *(ulong *)(lVar17 + 0x50);
    }
    sVar3 = uVar10;
    if (uVar11 <= uVar10) {
      sVar3 = uVar11;
    }
    if (sVar3 == 0) {
LAB_002d334c:
      if (uVar10 <= uVar11) break;
      iVar8 = -1;
    }
    else {
      pvVar15 = *(void **)(lVar17 + 0x58);
      pvVar12 = (void *)(lVar14 + 0x49);
      if ((bVar4 & 1) != 0) {
        pvVar12 = *(void **)(lVar14 + 0x58);
      }
      if ((bVar5 & 1) == 0) {
        pvVar15 = (void *)(lVar17 + 0x49);
      }
      iVar8 = memcmp(pvVar12,pvVar15,sVar3);
      if (iVar8 == 0) goto LAB_002d334c;
    }
  } while (iVar8 < 0);
  if (plVar20 <= plVar18) goto LAB_002d2d80;
  *plVar18 = lVar17;
  *plVar20 = lVar22;
  lVar14 = plVar18[1];
  plVar18[1] = plVar21[-1];
  plVar21[-1] = lVar14;
  plVar18 = plVar18 + 2;
  goto LAB_002d3280;
LAB_002d2fc0:
  do {
    plVar7 = plVar20;
    plVar20 = plVar7 + -2;
    lVar17 = *plVar20;
    bVar5 = *(byte *)(lVar17 + 0x48);
    uVar10 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar10 = *(ulong *)(lVar17 + 0x50);
    }
    sVar3 = uVar11;
    if (uVar10 <= uVar11) {
      sVar3 = uVar10;
    }
    if (sVar3 == 0) {
LAB_002d300c:
      iVar9 = 0;
      if (uVar10 < uVar11) break;
    }
    else {
      pvVar12 = *(void **)(lVar17 + 0x58);
      if ((bVar5 & 1) == 0) {
        pvVar12 = (void *)(lVar17 + 0x49);
      }
      pvVar15 = (void *)(lVar14 + 0x49);
      if ((bVar4 & 1) != 0) {
        pvVar15 = *(void **)(lVar14 + 0x58);
      }
      iVar9 = memcmp(pvVar12,pvVar15,sVar3);
      if (iVar9 == 0) goto LAB_002d300c;
    }
  } while (-1 < iVar9);
  if (plVar20 < plVar21) goto LAB_002d306c;
  *plVar21 = lVar17;
  *plVar20 = lVar22;
  iVar8 = iVar8 + 1;
  lVar14 = plVar21[1];
  plVar2 = plVar20;
  if (plVar18 != plVar21) {
    plVar2 = plVar18;
  }
  plVar21[1] = plVar7[-1];
  plVar7[-1] = lVar14;
  plVar21 = plVar21 + 2;
  plVar18 = plVar2;
  goto LAB_002d2f38;
LAB_002d33a4:
  param_2 = plVar21;
  if ((uVar11 & 1) != 0) {
    return;
  }
  goto LAB_002d2d68;
}


// ==== 002d36e8  FUN_002d36e8  size=732

undefined8 FUN_002d36e8(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined8 uVar7;
  void *pvVar8;
  void *pvVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  lVar10 = *param_2;
  bVar4 = *(byte *)(lVar10 + 0x48);
  lVar11 = *param_1;
  bVar5 = *(byte *)(lVar11 + 0x48);
  uVar1 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar1 = *(ulong *)(lVar11 + 0x50);
  }
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(lVar10 + 0x50);
  }
  sVar3 = uVar1;
  if (uVar2 <= uVar1) {
    sVar3 = uVar2;
  }
  if (sVar3 == 0) {
LAB_002d37d0:
    if (uVar1 <= uVar2) goto LAB_002d377c;
LAB_002d37d8:
    lVar12 = *param_3;
    bVar5 = *(byte *)(lVar12 + 0x48);
    uVar1 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar1 = *(ulong *)(lVar12 + 0x50);
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    if (sVar3 == 0) {
LAB_002d3934:
      if (uVar1 < uVar2) {
LAB_002d393c:
        *param_1 = lVar12;
        *param_3 = lVar11;
        lVar10 = param_1[1];
        param_1[1] = param_3[1];
        param_3[1] = lVar10;
        return 1;
      }
    }
    else {
      pvVar8 = *(void **)(lVar12 + 0x58);
      pvVar9 = *(void **)(lVar10 + 0x58);
      if ((bVar5 & 1) == 0) {
        pvVar8 = (void *)(lVar12 + 0x49);
      }
      if ((bVar4 & 1) == 0) {
        pvVar9 = (void *)(lVar10 + 0x49);
      }
      iVar6 = memcmp(pvVar8,pvVar9,sVar3);
      if (iVar6 == 0) goto LAB_002d3934;
      if (iVar6 < 0) goto LAB_002d393c;
    }
    *param_1 = lVar10;
    *param_2 = lVar11;
    lVar10 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = lVar10;
    lVar10 = *param_3;
    bVar4 = *(byte *)(lVar10 + 0x48);
    lVar11 = *param_2;
    bVar5 = *(byte *)(lVar11 + 0x48);
    uVar1 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar1 = *(ulong *)(lVar11 + 0x50);
    }
    uVar2 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar2 = *(ulong *)(lVar10 + 0x50);
    }
    sVar3 = uVar1;
    if (uVar2 <= uVar1) {
      sVar3 = uVar2;
    }
    if (sVar3 == 0) {
LAB_002d3958:
      if (uVar1 <= uVar2) {
        return 1;
      }
    }
    else {
      pvVar8 = *(void **)(lVar10 + 0x58);
      pvVar9 = *(void **)(lVar11 + 0x58);
      if ((bVar4 & 1) == 0) {
        pvVar8 = (void *)(lVar10 + 0x49);
      }
      if ((bVar5 & 1) == 0) {
        pvVar9 = (void *)(lVar11 + 0x49);
      }
      iVar6 = memcmp(pvVar8,pvVar9,sVar3);
      if (iVar6 == 0) goto LAB_002d3958;
      if (-1 < iVar6) {
        return 1;
      }
    }
    *param_2 = lVar10;
    *param_3 = lVar11;
    lVar10 = param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = lVar10;
LAB_002d399c:
    uVar7 = 2;
  }
  else {
    pvVar8 = *(void **)(lVar10 + 0x58);
    pvVar9 = *(void **)(lVar11 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar8 = (void *)(lVar10 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar9 = (void *)(lVar11 + 0x49);
    }
    iVar6 = memcmp(pvVar8,pvVar9,sVar3);
    if (iVar6 == 0) goto LAB_002d37d0;
    if (iVar6 < 0) goto LAB_002d37d8;
LAB_002d377c:
    lVar11 = *param_3;
    bVar5 = *(byte *)(lVar11 + 0x48);
    uVar1 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar1 = *(ulong *)(lVar11 + 0x50);
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    if (sVar3 == 0) {
LAB_002d38a8:
      if (uVar1 < uVar2) {
LAB_002d38b0:
        *param_2 = lVar11;
        *param_3 = lVar10;
        lVar10 = param_2[1];
        param_2[1] = param_3[1];
        param_3[1] = lVar10;
        lVar10 = *param_2;
        bVar4 = *(byte *)(lVar10 + 0x48);
        lVar11 = *param_1;
        bVar5 = *(byte *)(lVar11 + 0x48);
        uVar1 = (ulong)(bVar5 >> 1);
        if ((bVar5 & 1) != 0) {
          uVar1 = *(ulong *)(lVar11 + 0x50);
        }
        uVar2 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          uVar2 = *(ulong *)(lVar10 + 0x50);
        }
        sVar3 = uVar1;
        if (uVar2 <= uVar1) {
          sVar3 = uVar2;
        }
        if (sVar3 == 0) {
LAB_002d397c:
          if (uVar1 <= uVar2) {
            return 1;
          }
        }
        else {
          pvVar8 = *(void **)(lVar10 + 0x58);
          pvVar9 = *(void **)(lVar11 + 0x58);
          if ((bVar4 & 1) == 0) {
            pvVar8 = (void *)(lVar10 + 0x49);
          }
          if ((bVar5 & 1) == 0) {
            pvVar9 = (void *)(lVar11 + 0x49);
          }
          iVar6 = memcmp(pvVar8,pvVar9,sVar3);
          if (iVar6 == 0) goto LAB_002d397c;
          if (-1 < iVar6) {
            return 1;
          }
        }
        *param_1 = lVar10;
        *param_2 = lVar11;
        lVar10 = param_1[1];
        param_1[1] = param_2[1];
        param_2[1] = lVar10;
        goto LAB_002d399c;
      }
    }
    else {
      pvVar8 = *(void **)(lVar11 + 0x58);
      pvVar9 = *(void **)(lVar10 + 0x58);
      if ((bVar5 & 1) == 0) {
        pvVar8 = (void *)(lVar11 + 0x49);
      }
      if ((bVar4 & 1) == 0) {
        pvVar9 = (void *)(lVar10 + 0x49);
      }
      iVar6 = memcmp(pvVar8,pvVar9,sVar3);
      if (iVar6 == 0) goto LAB_002d38a8;
      if (iVar6 < 0) goto LAB_002d38b0;
    }
    uVar7 = 0;
  }
  return uVar7;
}


// ==== 002d39c4  FUN_002d39c4  size=520

int FUN_002d39c4(long *param_1,long *param_2,long *param_3,long *param_4)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  long lVar10;
  long lVar11;
  
  iVar6 = FUN_002d36e8();
  lVar10 = *param_4;
  bVar4 = *(byte *)(lVar10 + 0x48);
  lVar11 = *param_3;
  bVar5 = *(byte *)(lVar11 + 0x48);
  uVar1 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar1 = *(ulong *)(lVar11 + 0x50);
  }
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(lVar10 + 0x50);
  }
  sVar3 = uVar1;
  if (uVar2 <= uVar1) {
    sVar3 = uVar2;
  }
  if (sVar3 == 0) {
LAB_002d3a68:
    if (uVar1 <= uVar2) {
      return iVar6;
    }
  }
  else {
    pvVar8 = *(void **)(lVar10 + 0x58);
    pvVar9 = *(void **)(lVar11 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar8 = (void *)(lVar10 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar9 = (void *)(lVar11 + 0x49);
    }
    iVar7 = memcmp(pvVar8,pvVar9,sVar3);
    if (iVar7 == 0) goto LAB_002d3a68;
    if (-1 < iVar7) {
      return iVar6;
    }
  }
  *param_3 = lVar10;
  *param_4 = lVar11;
  lVar10 = param_3[1];
  param_3[1] = param_4[1];
  param_4[1] = lVar10;
  lVar10 = *param_3;
  bVar4 = *(byte *)(lVar10 + 0x48);
  lVar11 = *param_2;
  bVar5 = *(byte *)(lVar11 + 0x48);
  uVar1 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar1 = *(ulong *)(lVar11 + 0x50);
  }
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(lVar10 + 0x50);
  }
  sVar3 = uVar1;
  if (uVar2 <= uVar1) {
    sVar3 = uVar2;
  }
  if (sVar3 == 0) {
LAB_002d3af8:
    if (uVar1 <= uVar2) {
      return iVar6 + 1;
    }
  }
  else {
    pvVar8 = *(void **)(lVar10 + 0x58);
    pvVar9 = *(void **)(lVar11 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar8 = (void *)(lVar10 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar9 = (void *)(lVar11 + 0x49);
    }
    iVar7 = memcmp(pvVar8,pvVar9,sVar3);
    if (iVar7 == 0) goto LAB_002d3af8;
    if (-1 < iVar7) {
      return iVar6 + 1;
    }
  }
  *param_2 = lVar10;
  *param_3 = lVar11;
  lVar10 = param_2[1];
  param_2[1] = param_3[1];
  param_3[1] = lVar10;
  lVar10 = *param_2;
  bVar4 = *(byte *)(lVar10 + 0x48);
  lVar11 = *param_1;
  bVar5 = *(byte *)(lVar11 + 0x48);
  uVar1 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar1 = *(ulong *)(lVar11 + 0x50);
  }
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(lVar10 + 0x50);
  }
  sVar3 = uVar1;
  if (uVar2 <= uVar1) {
    sVar3 = uVar2;
  }
  if (sVar3 != 0) {
    pvVar8 = *(void **)(lVar10 + 0x58);
    pvVar9 = *(void **)(lVar11 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar8 = (void *)(lVar10 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar9 = (void *)(lVar11 + 0x49);
    }
    iVar7 = memcmp(pvVar8,pvVar9,sVar3);
    if (iVar7 != 0) {
      if (-1 < iVar7) {
        return iVar6 + 2;
      }
      goto LAB_002d3b90;
    }
  }
  if (uVar1 <= uVar2) {
    return iVar6 + 2;
  }
LAB_002d3b90:
  *param_1 = lVar10;
  *param_2 = lVar11;
  lVar10 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = lVar10;
  return iVar6 + 3;
}


// ==== 002d3bcc  FUN_002d3bcc  size=684

int FUN_002d3bcc(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  long lVar10;
  long lVar11;
  
  iVar6 = FUN_002d39c4();
  lVar10 = *param_5;
  bVar4 = *(byte *)(lVar10 + 0x48);
  lVar11 = *param_4;
  bVar5 = *(byte *)(lVar11 + 0x48);
  uVar1 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar1 = *(ulong *)(lVar11 + 0x50);
  }
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(lVar10 + 0x50);
  }
  sVar3 = uVar1;
  if (uVar2 <= uVar1) {
    sVar3 = uVar2;
  }
  if (sVar3 == 0) {
LAB_002d3c78:
    if (uVar1 <= uVar2) {
      return iVar6;
    }
  }
  else {
    pvVar8 = *(void **)(lVar10 + 0x58);
    pvVar9 = *(void **)(lVar11 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar8 = (void *)(lVar10 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar9 = (void *)(lVar11 + 0x49);
    }
    iVar7 = memcmp(pvVar8,pvVar9,sVar3);
    if (iVar7 == 0) goto LAB_002d3c78;
    if (-1 < iVar7) {
      return iVar6;
    }
  }
  *param_4 = lVar10;
  *param_5 = lVar11;
  lVar10 = param_4[1];
  param_4[1] = param_5[1];
  param_5[1] = lVar10;
  lVar10 = *param_4;
  bVar4 = *(byte *)(lVar10 + 0x48);
  lVar11 = *param_3;
  bVar5 = *(byte *)(lVar11 + 0x48);
  uVar1 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar1 = *(ulong *)(lVar11 + 0x50);
  }
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(lVar10 + 0x50);
  }
  sVar3 = uVar1;
  if (uVar2 <= uVar1) {
    sVar3 = uVar2;
  }
  if (sVar3 == 0) {
LAB_002d3d08:
    if (uVar1 <= uVar2) {
      return iVar6 + 1;
    }
  }
  else {
    pvVar8 = *(void **)(lVar10 + 0x58);
    pvVar9 = *(void **)(lVar11 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar8 = (void *)(lVar10 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar9 = (void *)(lVar11 + 0x49);
    }
    iVar7 = memcmp(pvVar8,pvVar9,sVar3);
    if (iVar7 == 0) goto LAB_002d3d08;
    if (-1 < iVar7) {
      return iVar6 + 1;
    }
  }
  *param_3 = lVar10;
  *param_4 = lVar11;
  lVar10 = param_3[1];
  param_3[1] = param_4[1];
  param_4[1] = lVar10;
  lVar10 = *param_3;
  bVar4 = *(byte *)(lVar10 + 0x48);
  lVar11 = *param_2;
  bVar5 = *(byte *)(lVar11 + 0x48);
  uVar1 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar1 = *(ulong *)(lVar11 + 0x50);
  }
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(lVar10 + 0x50);
  }
  sVar3 = uVar1;
  if (uVar2 <= uVar1) {
    sVar3 = uVar2;
  }
  if (sVar3 == 0) {
LAB_002d3d98:
    if (uVar1 <= uVar2) {
      return iVar6 + 2;
    }
  }
  else {
    pvVar8 = *(void **)(lVar10 + 0x58);
    pvVar9 = *(void **)(lVar11 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar8 = (void *)(lVar10 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar9 = (void *)(lVar11 + 0x49);
    }
    iVar7 = memcmp(pvVar8,pvVar9,sVar3);
    if (iVar7 == 0) goto LAB_002d3d98;
    if (-1 < iVar7) {
      return iVar6 + 2;
    }
  }
  *param_2 = lVar10;
  *param_3 = lVar11;
  lVar10 = param_2[1];
  param_2[1] = param_3[1];
  param_3[1] = lVar10;
  lVar10 = *param_2;
  bVar4 = *(byte *)(lVar10 + 0x48);
  lVar11 = *param_1;
  bVar5 = *(byte *)(lVar11 + 0x48);
  uVar1 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar1 = *(ulong *)(lVar11 + 0x50);
  }
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(lVar10 + 0x50);
  }
  sVar3 = uVar1;
  if (uVar2 <= uVar1) {
    sVar3 = uVar2;
  }
  if (sVar3 != 0) {
    pvVar8 = *(void **)(lVar10 + 0x58);
    pvVar9 = *(void **)(lVar11 + 0x58);
    if ((bVar4 & 1) == 0) {
      pvVar8 = (void *)(lVar10 + 0x49);
    }
    if ((bVar5 & 1) == 0) {
      pvVar9 = (void *)(lVar11 + 0x49);
    }
    iVar7 = memcmp(pvVar8,pvVar9,sVar3);
    if (iVar7 != 0) {
      if (-1 < iVar7) {
        return iVar6 + 3;
      }
      goto LAB_002d3e34;
    }
  }
  if (uVar1 <= uVar2) {
    return iVar6 + 3;
  }
LAB_002d3e34:
  *param_1 = lVar10;
  *param_2 = lVar11;
  lVar10 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = lVar10;
  return iVar6 + 4;
}


// ==== 002d3e78  FUN_002d3e78  size=868

uint FUN_002d3e78(long *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  uint extraout_w9;
  uint extraout_w9_00;
  uint extraout_w9_01;
  uint extraout_w9_02;
  uint uVar10;
  byte *pbVar11;
  byte *extraout_x9;
  undefined8 uVar12;
  undefined8 extraout_x9_00;
  undefined8 extraout_x9_01;
  void *pvVar13;
  void *pvVar14;
  long *plVar15;
  long *plVar16;
  __shared_weak_count *p_Var17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long *plVar22;
  int local_64;
  
  uVar7 = 1;
  switch((long)param_2 - (long)param_1 >> 4) {
  case 0:
  case 1:
    goto switchD_002d3ec8_caseD_0;
  case 2:
    lVar21 = param_2[-2];
    bVar4 = *(byte *)(lVar21 + 0x48);
    lVar19 = *param_1;
    bVar5 = *(byte *)(lVar19 + 0x48);
    uVar1 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar1 = *(ulong *)(lVar19 + 0x50);
    }
    uVar2 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar2 = *(ulong *)(lVar21 + 0x50);
    }
    sVar3 = uVar1;
    if (uVar2 <= uVar1) {
      sVar3 = uVar2;
    }
    if (sVar3 == 0) {
LAB_002d417c:
      if (uVar1 <= uVar2) break;
    }
    else {
      pvVar13 = *(void **)(lVar21 + 0x58);
      pvVar14 = *(void **)(lVar19 + 0x58);
      if ((bVar4 & 1) == 0) {
        pvVar13 = (void *)(lVar21 + 0x49);
      }
      if ((bVar5 & 1) == 0) {
        pvVar14 = (void *)(lVar19 + 0x49);
      }
      iVar6 = memcmp(pvVar13,pvVar14,sVar3);
      if (iVar6 == 0) goto LAB_002d417c;
      if (-1 < iVar6) break;
    }
    *param_1 = lVar21;
    param_2[-2] = lVar19;
    lVar21 = param_1[1];
    param_1[1] = param_2[-1];
    param_2[-1] = lVar21;
    break;
  case 3:
    FUN_002d36e8(param_1,param_1 + 2,param_2 + -2);
    break;
  case 4:
    FUN_002d39c4(param_1,param_1 + 2,param_1 + 4,param_2 + -2);
    break;
  case 5:
    FUN_002d3bcc(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2);
    break;
  default:
    FUN_002d36e8(param_1,param_1 + 2,param_1 + 4);
    uVar10 = extraout_w9;
    if (param_1 + 6 != param_2) {
      lVar21 = 0;
      local_64 = 0;
      plVar16 = param_1 + 6;
      plVar15 = param_1 + 4;
      do {
        plVar8 = plVar16;
        lVar19 = *plVar8;
        bVar4 = *(byte *)(lVar19 + 0x48);
        lVar20 = *plVar15;
        pbVar11 = (byte *)(lVar20 + 0x48);
        bVar5 = *pbVar11;
        uVar1 = (ulong)(bVar5 >> 1);
        if ((bVar5 & 1) != 0) {
          uVar1 = *(ulong *)(lVar20 + 0x50);
        }
        uVar2 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          uVar2 = *(ulong *)(lVar19 + 0x50);
        }
        sVar3 = uVar1;
        if (uVar2 <= uVar1) {
          sVar3 = uVar2;
        }
        if (sVar3 == 0) {
LAB_002d3fd8:
          uVar10 = (uint)pbVar11;
          if (uVar2 < uVar1) {
LAB_002d3fe0:
            lVar9 = plVar8[1];
            *plVar8 = 0;
            plVar8[1] = 0;
            lVar18 = lVar21;
            do {
              plVar16 = plVar15;
              uVar12 = *(undefined8 *)((long)param_1 + lVar18 + 0x28);
              p_Var17 = *(__shared_weak_count **)((long)param_1 + lVar18 + 0x38);
              *(undefined8 *)((long)param_1 + lVar18 + 0x20) = 0;
              *(undefined8 *)((long)param_1 + lVar18 + 0x28) = 0;
              *(long *)((long)param_1 + lVar18 + 0x30) = lVar20;
              *(undefined8 *)((long)param_1 + lVar18 + 0x38) = uVar12;
              if ((p_Var17 != (__shared_weak_count *)0x0) &&
                 (lVar20 = FUN_005061a0(0xffffffffffffffff,p_Var17 + 8), uVar12 = extraout_x9_00,
                 lVar20 == 0)) {
                (**(code **)(*(long *)p_Var17 + 0x10))(p_Var17);
                std::__ndk1::__shared_weak_count::__release_weak(p_Var17);
                uVar12 = extraout_x9_01;
              }
              uVar10 = (uint)uVar12;
              plVar22 = param_1;
              if (lVar18 == -0x20) break;
              lVar20 = *(long *)((long)param_1 + lVar18 + 0x10);
              bVar4 = *(byte *)(lVar20 + 0x48);
              uVar10 = (uint)bVar4;
              bVar5 = *(byte *)(lVar19 + 0x48);
              uVar1 = (ulong)(bVar4 >> 1);
              if ((bVar4 & 1) != 0) {
                uVar1 = *(ulong *)(lVar20 + 0x50);
              }
              uVar2 = (ulong)(bVar5 >> 1);
              if ((bVar5 & 1) != 0) {
                uVar2 = *(ulong *)(lVar19 + 0x50);
              }
              sVar3 = uVar1;
              if (uVar2 <= uVar1) {
                sVar3 = uVar2;
              }
              if (sVar3 == 0) {
LAB_002d40a0:
                if (uVar1 <= uVar2) {
                  plVar22 = (long *)((long)param_1 + lVar18 + 0x20);
                  break;
                }
                iVar6 = -1;
              }
              else {
                pvVar14 = *(void **)(lVar20 + 0x58);
                pvVar13 = (void *)(lVar19 + 0x49);
                if ((bVar5 & 1) != 0) {
                  pvVar13 = *(void **)(lVar19 + 0x58);
                }
                if ((bVar4 & 1) == 0) {
                  pvVar14 = (void *)(lVar20 + 0x49);
                }
                iVar6 = memcmp(pvVar13,pvVar14,sVar3);
                uVar10 = extraout_w9_00;
                if (iVar6 == 0) goto LAB_002d40a0;
              }
              lVar18 = lVar18 + -0x10;
              plVar15 = plVar16 + -2;
              plVar22 = plVar16;
            } while (iVar6 < 0);
            p_Var17 = (__shared_weak_count *)plVar22[1];
            *plVar22 = lVar19;
            plVar22[1] = lVar9;
            if ((p_Var17 != (__shared_weak_count *)0x0) &&
               (lVar19 = FUN_005061a0(0xffffffffffffffff,p_Var17 + 8), uVar10 = extraout_w9_01,
               lVar19 == 0)) {
              (**(code **)(*(long *)p_Var17 + 0x10))(p_Var17);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var17);
              uVar10 = extraout_w9_02;
            }
            local_64 = local_64 + 1;
            if (local_64 == 8) {
              uVar7 = 0;
              uVar10 = (uint)(plVar8 + 2 == param_2);
              goto LAB_002d41b4;
            }
          }
        }
        else {
          pvVar13 = *(void **)(lVar19 + 0x58);
          pvVar14 = *(void **)(lVar20 + 0x58);
          if ((bVar4 & 1) == 0) {
            pvVar13 = (void *)(lVar19 + 0x49);
          }
          if ((bVar5 & 1) == 0) {
            pvVar14 = (void *)(lVar20 + 0x49);
          }
          iVar6 = memcmp(pvVar13,pvVar14,sVar3);
          uVar10 = (uint)extraout_x9;
          pbVar11 = extraout_x9;
          if (iVar6 == 0) goto LAB_002d3fd8;
          if (iVar6 < 0) goto LAB_002d3fe0;
        }
        lVar21 = lVar21 + 0x10;
        plVar16 = plVar8 + 2;
        plVar15 = plVar8;
      } while (plVar8 + 2 != param_2);
    }
    uVar7 = 1;
LAB_002d41b4:
    uVar7 = uVar7 | uVar10;
    goto switchD_002d3ec8_caseD_0;
  }
  uVar7 = 1;
switchD_002d3ec8_caseD_0:
  return uVar7 & 1;
}


// ==== 002d41dc  FUN_002d41dc  size=176

void FUN_002d41dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 local_68;
  long local_60 [3];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar3 = (long *)FUN_002d428c(param_1,&local_68,param_2);
  lVar4 = *plVar3;
  bVar1 = lVar4 == 0;
  if (bVar1) {
    FUN_002d433c(local_60,param_1,param_3,param_4,param_5);
    FUN_002d43b4(param_1,local_68,plVar3,local_60[0]);
    lVar4 = local_60[0];
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar4,bVar1);
  }
  return;
}


// ==== 002d428c  FUN_002d428c  size=176

long * FUN_002d428c(long param_1,undefined8 *param_2,undefined8 param_3)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  plVar2 = (long *)(param_1 + 8);
  plVar3 = (long *)*plVar2;
  if (plVar3 == (long *)0x0) {
    *param_2 = plVar2;
  }
  else {
    plVar2 = (long *)(param_1 + 8);
    do {
      while( true ) {
        plVar4 = plVar3;
        uVar1 = FUN_002d4408(param_1 + 0x10,param_3,plVar4 + 4);
        if ((uVar1 & 1) == 0) break;
        plVar2 = plVar4;
        plVar3 = (long *)*plVar4;
        if ((long *)*plVar4 == (long *)0x0) {
          *param_2 = plVar4;
          return plVar4;
        }
      }
      uVar1 = FUN_002d4408(param_1 + 0x10,plVar4 + 4,param_3);
      if ((uVar1 & 1) == 0) break;
      plVar2 = plVar4 + 1;
      plVar3 = (long *)*plVar2;
    } while ((long *)*plVar2 != (long *)0x0);
    *param_2 = plVar4;
  }
  return plVar2;
}


// ==== 002d433c  FUN_002d433c  size=88

void FUN_002d433c(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x48);
  *param_1 = pvVar1;
  param_1[1] = param_2 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               ((long)pvVar1 + 0x20),(basic_string *)*param_4);
  *(undefined8 *)((long)pvVar1 + 0x38) = 0;
  *(undefined8 *)((long)pvVar1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 002d43b4  FUN_002d43b4  size=84

void FUN_002d43b4(long *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = param_2;
  *param_3 = param_4;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    param_4 = (undefined8 *)*param_3;
  }
  FUN_002d448c(param_1[1],param_4);
  param_1[2] = param_1[2] + 1;
  return;
}


// ==== 002d4408  FUN_002d4408  size=132

uint FUN_002d4408(undefined8 param_1,byte *param_2,byte *param_3)

{
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  byte *__s1;
  byte *__s2;
  
  bVar3 = *param_3;
  bVar4 = *param_2;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 8);
  }
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(param_2 + 8);
  }
  __n = uVar1;
  if (uVar2 <= uVar1) {
    __n = uVar2;
  }
  if (__n != 0) {
    __s1 = *(byte **)(param_2 + 0x10);
    __s2 = *(byte **)(param_3 + 0x10);
    if ((bVar4 & 1) == 0) {
      __s1 = param_2 + 1;
    }
    if ((bVar3 & 1) == 0) {
      __s2 = param_3 + 1;
    }
    uVar5 = memcmp(__s1,__s2,__n);
    if (uVar5 != 0) goto LAB_002d447c;
  }
  uVar5 = 0;
  if (uVar2 < uVar1) {
    uVar5 = 0xffffffff;
  }
LAB_002d447c:
  return uVar5 >> 0x1f;
}


// ==== 002d448c  FUN_002d448c  size=408

void FUN_002d448c(long *param_1,long *param_2)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  bVar1 = param_2 == param_1;
  *(bool *)(param_2 + 3) = bVar1;
  do {
    if ((bVar1) || (plVar3 = (long *)param_2[2], (char)plVar3[3] != '\0')) {
      return;
    }
    plVar2 = (long *)plVar3[2];
    plVar5 = (long *)*plVar2;
    if (plVar5 == plVar3) {
      if ((plVar2[1] == 0) || (plVar5 = (long *)(plVar2[1] + 0x18), *(char *)plVar5 != '\0')) {
        if ((long *)*plVar3 != param_2) {
          plVar5 = (long *)plVar3[1];
          lVar4 = *plVar5;
          plVar3[1] = lVar4;
          if (lVar4 != 0) {
            *(long **)(lVar4 + 0x10) = plVar3;
            plVar2 = (long *)plVar3[2];
          }
          plVar5[2] = (long)plVar2;
          ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = plVar5;
          *plVar5 = (long)plVar3;
          plVar3[2] = (long)plVar5;
          plVar2 = (long *)plVar5[2];
          plVar3 = plVar5;
        }
        *(undefined1 *)(plVar3 + 3) = 1;
        plVar3 = (long *)*plVar2;
        *(undefined1 *)(plVar2 + 3) = 0;
        lVar4 = plVar3[1];
        *plVar2 = lVar4;
        if (lVar4 != 0) {
          *(long **)(lVar4 + 0x10) = plVar2;
        }
        plVar3[2] = plVar2[2];
        ((undefined8 *)plVar2[2])[*(long **)plVar2[2] != plVar2] = plVar3;
        plVar3[1] = (long)plVar2;
LAB_002d461c:
        plVar2[2] = (long)plVar3;
        return;
      }
    }
    else if ((plVar5 == (long *)0x0) || (plVar5 = plVar5 + 3, (char)*plVar5 != '\0')) {
      if ((long *)*plVar3 == param_2) {
        lVar4 = param_2[1];
        *plVar3 = lVar4;
        if (lVar4 != 0) {
          *(long **)(lVar4 + 0x10) = plVar3;
          plVar2 = (long *)plVar3[2];
        }
        param_2[2] = (long)plVar2;
        ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = param_2;
        param_2[1] = (long)plVar3;
        plVar3[2] = (long)param_2;
        plVar2 = (long *)param_2[2];
        plVar3 = param_2;
      }
      *(undefined1 *)(plVar3 + 3) = 1;
      plVar3 = (long *)plVar2[1];
      *(undefined1 *)(plVar2 + 3) = 0;
      lVar4 = *plVar3;
      plVar2[1] = lVar4;
      if (lVar4 != 0) {
        *(long **)(lVar4 + 0x10) = plVar2;
      }
      plVar3[2] = plVar2[2];
      ((undefined8 *)plVar2[2])[*(long **)plVar2[2] != plVar2] = plVar3;
      *plVar3 = (long)plVar2;
      goto LAB_002d461c;
    }
    bVar1 = plVar2 == param_1;
    *(undefined1 *)(plVar3 + 3) = 1;
    *(bool *)(plVar2 + 3) = bVar1;
    *(char *)plVar5 = '\x01';
    param_2 = plVar2;
  } while( true );
}


// ==== 002d4624  FUN_002d4624  size=68

void FUN_002d4624(undefined8 *param_1,void *param_2)

{
  if (*(char *)(param_1 + 1) != '\0') {
    FUN_002d1ff4(*param_1,(long)param_2 + 0x20);
  }
  if (param_2 != (void *)0x0) {
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 002d4668  FUN_002d4668  size=52

void FUN_002d4668(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x80);
  FUN_002d46b0();
  *param_1 = (long)pvVar1 + 0x18;
  param_1[1] = (long)pvVar1;
  return;
}


// ==== 002d46b0  FUN_002d46b0  size=148

void FUN_002d46b0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_005095b0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0xf] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[3] = &PTR_FUN_00509520;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  FUN_002ca5f0(param_1 + 9,&DAT_00232a58);
  FUN_002ca5f0(param_1 + 0xc,&DAT_00232a58);
  param_1[3] = &PTR_FUN_00509600;
  return;
}


// ==== 002d4780  FUN_002d4780  size=16

void FUN_002d4780(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_005095b0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 002d4790  FUN_002d4790  size=48

void FUN_002d4790(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_005095b0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 002d47c0  FUN_002d47c0  size=16

void FUN_002d47c0(long param_1)

{
  *(undefined4 *)(*(long *)(param_1 + 0x60) + 0xf8) = 3;
  return;
}


// ==== 002d47d0  FUN_002d47d0  size=16

void FUN_002d47d0(undefined8 param_1)

{
  FUN_002ca5f0(param_1,"BACK");
  return;
}


// ==== 002d47e0  FUN_002d47e0  size=140

long * FUN_002d47e0(long param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  
  plVar4 = (long *)(param_1 + 8);
  plVar5 = (long *)*plVar4;
  if (plVar5 != (long *)0x0) {
    plVar3 = plVar4;
    do {
      uVar2 = FUN_002d4408(param_1 + 0x10,plVar5 + 4,param_2);
      lVar1 = 8;
      if ((uVar2 & 1) == 0) {
        lVar1 = 0;
        plVar3 = plVar5;
      }
      plVar5 = *(long **)((long)plVar5 + lVar1);
    } while (plVar5 != (long *)0x0);
    if ((plVar3 != plVar4) &&
       (uVar2 = FUN_002d4408(param_1 + 0x10,param_2,plVar3 + 4), (uVar2 & 1) == 0)) {
      return plVar3;
    }
  }
  return plVar4;
}


// ==== 002d486c  FUN_002d486c  size=948

void FUN_002d486c(long *param_1,long *param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  
  plVar4 = (long *)*param_2;
  plVar7 = param_2;
  if (plVar4 == (long *)0x0) {
LAB_002d488c:
    plVar4 = (long *)plVar7[1];
    if (plVar4 != (long *)0x0) goto LAB_002d48a0;
    bVar1 = true;
  }
  else {
    plVar3 = (long *)param_2[1];
    if ((long *)param_2[1] != (long *)0x0) {
      do {
        plVar7 = plVar3;
        plVar3 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
      goto LAB_002d488c;
    }
LAB_002d48a0:
    bVar1 = false;
    plVar4[2] = plVar7[2];
  }
  puVar2 = (undefined8 *)plVar7[2];
  if ((long *)*puVar2 == plVar7) {
    *puVar2 = plVar4;
    if (plVar7 == param_1) {
      plVar3 = (long *)0x0;
      param_1 = plVar4;
      goto LAB_002d48e0;
    }
    puVar2 = (undefined8 *)(plVar7[2] + 8);
  }
  else {
    puVar2[1] = plVar4;
    puVar2 = (undefined8 *)plVar7[2];
  }
  plVar3 = (long *)*puVar2;
LAB_002d48e0:
  lVar5 = plVar7[3];
  plVar6 = param_1;
  if (plVar7 != param_2) {
    lVar8 = param_2[2];
    plVar7[2] = lVar8;
    *(long **)(lVar8 + (ulong)(*(long **)param_2[2] != param_2) * 8) = plVar7;
    lVar8 = *param_2;
    *plVar7 = lVar8;
    *(long **)(lVar8 + 0x10) = plVar7;
    lVar8 = param_2[1];
    plVar7[1] = lVar8;
    if (lVar8 != 0) {
      *(long **)(lVar8 + 0x10) = plVar7;
    }
    plVar6 = plVar7;
    if (param_1 != param_2) {
      plVar6 = param_1;
    }
    *(char *)(plVar7 + 3) = (char)param_2[3];
  }
  if (((char)lVar5 != '\0') && (plVar6 != (long *)0x0)) {
    if (bVar1) {
      while( true ) {
        puVar2 = (undefined8 *)plVar3[2];
        plVar7 = plVar6;
        if ((long *)*puVar2 == plVar3) break;
        if ((char)plVar3[3] == '\0') {
          *(undefined1 *)(plVar3 + 3) = 1;
          *(undefined1 *)(puVar2 + 3) = 0;
          lVar5 = plVar3[2];
          plVar7 = *(long **)(lVar5 + 8);
          lVar8 = *plVar7;
          *(long *)(lVar5 + 8) = lVar8;
          if (lVar8 != 0) {
            *(long *)(lVar8 + 0x10) = lVar5;
          }
          plVar7[2] = *(long *)(lVar5 + 0x10);
          (*(long **)(lVar5 + 0x10))[**(long **)(lVar5 + 0x10) != lVar5] = (long)plVar7;
          *plVar7 = lVar5;
          *(long **)(lVar5 + 0x10) = plVar7;
          plVar7 = plVar3;
          if (plVar6 != (long *)*plVar3) {
            plVar7 = plVar6;
          }
          plVar3 = (long *)((long *)*plVar3)[1];
        }
        lVar5 = *plVar3;
        if ((lVar5 != 0) && (*(char *)(lVar5 + 0x18) == '\0')) {
          lVar8 = plVar3[1];
          if (lVar8 != 0) goto LAB_002d4abc;
LAB_002d4ac4:
          *(undefined1 *)(lVar5 + 0x18) = 1;
          plVar7 = (long *)*plVar3;
          *(undefined1 *)(plVar3 + 3) = 0;
          lVar5 = plVar7[1];
          *plVar3 = lVar5;
          if (lVar5 != 0) {
            *(long **)(lVar5 + 0x10) = plVar3;
          }
          plVar7[2] = plVar3[2];
          ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = plVar7;
          plVar7[1] = (long)plVar3;
          plVar3[2] = (long)plVar7;
          plVar3 = plVar7;
LAB_002d4bc4:
          *(undefined1 *)(plVar3 + 3) = *(undefined1 *)(plVar3[2] + 0x18);
          *(undefined1 *)(plVar3[2] + 0x18) = 1;
          *(undefined1 *)(plVar3[1] + 0x18) = 1;
          plVar7 = (long *)plVar3[2];
          plVar4 = (long *)plVar7[1];
          lVar5 = *plVar4;
          plVar7[1] = lVar5;
          if (lVar5 != 0) {
            *(long **)(lVar5 + 0x10) = plVar7;
          }
          plVar4[2] = plVar7[2];
          ((undefined8 *)plVar7[2])[*(long **)plVar7[2] != plVar7] = plVar4;
          *plVar4 = (long)plVar7;
LAB_002d4c18:
          plVar7[2] = (long)plVar4;
          return;
        }
        lVar8 = plVar3[1];
        if ((lVar8 != 0) && (*(char *)(lVar8 + 0x18) == '\0')) {
LAB_002d4abc:
          if (*(char *)(lVar8 + 0x18) != '\0') goto LAB_002d4ac4;
          goto LAB_002d4bc4;
        }
        plVar6 = (long *)plVar3[2];
        *(undefined1 *)(plVar3 + 3) = 0;
        plVar4 = plVar7;
        if (plVar6 == plVar7) goto LAB_002d4aa8;
LAB_002d4a6c:
        plVar4 = plVar6;
        if ((char)plVar6[3] == '\0') goto LAB_002d4aa8;
        plVar3 = (long *)((undefined8 *)plVar6[2])[*(long **)plVar6[2] == plVar6];
        plVar6 = plVar7;
      }
      if ((char)plVar3[3] == '\0') {
        *(undefined1 *)(plVar3 + 3) = 1;
        *(undefined1 *)(puVar2 + 3) = 0;
        plVar7 = (long *)plVar3[2];
        lVar5 = *plVar7;
        lVar8 = *(long *)(lVar5 + 8);
        *plVar7 = lVar8;
        if (lVar8 != 0) {
          *(long **)(lVar8 + 0x10) = plVar7;
        }
        *(long *)(lVar5 + 0x10) = plVar7[2];
        ((undefined8 *)plVar7[2])[*(long **)plVar7[2] != plVar7] = lVar5;
        *(long **)(lVar5 + 8) = plVar7;
        plVar7[2] = lVar5;
        plVar7 = plVar3;
        if (plVar6 != (long *)plVar3[1]) {
          plVar7 = plVar6;
        }
        plVar3 = *(long **)plVar3[1];
      }
      lVar5 = *plVar3;
      if ((lVar5 == 0) || (*(char *)(lVar5 + 0x18) != '\0')) {
        lVar8 = plVar3[1];
        if ((lVar8 == 0) || (*(char *)(lVar8 + 0x18) != '\0')) {
          plVar6 = (long *)plVar3[2];
          *(undefined1 *)(plVar3 + 3) = 0;
          plVar4 = plVar6;
          if (plVar6 != plVar7) goto LAB_002d4a6c;
LAB_002d4aa8:
          *(undefined1 *)(plVar4 + 3) = 1;
          return;
        }
        if (lVar5 != 0) {
          if (*(char *)(lVar5 + 0x18) == '\0') goto LAB_002d4b68;
          lVar8 = plVar3[1];
        }
        *(undefined1 *)(lVar8 + 0x18) = 1;
        plVar7 = (long *)plVar3[1];
        *(undefined1 *)(plVar3 + 3) = 0;
        lVar5 = *plVar7;
        plVar3[1] = lVar5;
        if (lVar5 != 0) {
          *(long **)(lVar5 + 0x10) = plVar3;
        }
        plVar7[2] = plVar3[2];
        ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = plVar7;
        *plVar7 = (long)plVar3;
        plVar3[2] = (long)plVar7;
        plVar3 = plVar7;
      }
LAB_002d4b68:
      *(undefined1 *)(plVar3 + 3) = *(undefined1 *)(plVar3[2] + 0x18);
      *(undefined1 *)(plVar3[2] + 0x18) = 1;
      *(undefined1 *)(*plVar3 + 0x18) = 1;
      plVar7 = (long *)plVar3[2];
      plVar4 = (long *)*plVar7;
      lVar5 = plVar4[1];
      *plVar7 = lVar5;
      if (lVar5 != 0) {
        *(long **)(lVar5 + 0x10) = plVar7;
      }
      plVar4[2] = plVar7[2];
      ((undefined8 *)plVar7[2])[*(long **)plVar7[2] != plVar7] = plVar4;
      plVar4[1] = (long)plVar7;
      goto LAB_002d4c18;
    }
    *(undefined1 *)(plVar4 + 3) = 1;
  }
  return;
}


// ==== 002d4c20  FUN_002d4c20  size=124

undefined8 FUN_002d4c20(long param_1,undefined8 param_2)

{
  ulong uVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 8);
  if (plVar2 != (long *)0x0) {
    do {
      uVar1 = FUN_002d4408(param_1 + 0x10,param_2,plVar2 + 4);
      if ((uVar1 & 1) == 0) {
        uVar1 = FUN_002d4408(param_1 + 0x10,plVar2 + 4,param_2);
        if ((uVar1 & 1) == 0) {
          return 1;
        }
        plVar2 = plVar2 + 1;
      }
      plVar2 = (long *)*plVar2;
    } while (plVar2 != (long *)0x0);
  }
  return 0;
}


// ==== 002d4c9c  FUN_002d4c9c  size=112

void FUN_002d4c9c(void)

{
  if (DAT_00528a10 == (undefined8 *)0x0) {
    DAT_00528a10 = operator_new(0x70);
    DAT_00528a10[1] = 0xbc83126fbe4ccccd;
    *DAT_00528a10 = 0x3e3851ecbe800000;
    DAT_00528a10[0xb] = 0;
    DAT_00528a10[10] = 0;
    DAT_00528a10[0xd] = 0;
    DAT_00528a10[0xc] = 0;
    DAT_00528a10[7] = 0;
    DAT_00528a10[6] = 0;
    DAT_00528a10[9] = 0;
    DAT_00528a10[8] = 0;
    DAT_00528a10[2] = 0x3e27ef9ebe800000;
    DAT_00528a10[4] = 0;
    *(undefined4 *)(DAT_00528a10 + 0xd) = 2;
    DAT_00528a10[5] = 0;
    DAT_00528a10[0xc] = 0;
    DAT_00528a10[3] = DAT_00528a10 + 4;
  }
  return;
}


// ==== 002d4d0c  FUN_002d4d0c  size=268

void FUN_002d4d0c(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  __shared_weak_count *this;
  undefined8 uVar2;
  long lVar3;
  long local_60;
  __shared_weak_count *local_58;
  byte local_50 [16];
  void *local_40;
  long local_38;
  __shared_weak_count *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x30) = param_2;
  *(undefined8 *)(param_1 + 0x38) = param_3;
  FUN_002d6ee0(&local_38,local_50);
  *(long *)(local_38 + 0x60) = param_1;
  uVar2 = FUN_002cf1fc();
  FUN_002ca5f0(local_50,"Debug Display/ Logging Display Mode");
  local_60 = local_38;
  local_58 = local_30;
  if (local_30 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_30 + 8);
  }
  FUN_002d1c2c(uVar2,local_50,&local_60);
  this = local_58;
  if ((local_58 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_30 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_30 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_30 + 0x10))(local_30);
    std::__ndk1::__shared_weak_count::__release_weak(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


