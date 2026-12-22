// cxx-runtime-and-libs part 14 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004ced14  do_put  [symbol]
//   004cee7c  do_put  [symbol]
//   004cf4b8  do_put  [symbol]
//   004cf610  do_put  [symbol]
//   004cf76c  do_put  [symbol]
//   004cf8c4  do_put  [symbol]
//   004d00f4  do_put  [symbol]
//   004d034c  do_put  [symbol]
//   004d0480  do_put  [symbol]
//   004d05f4  do_put  [symbol]
//   004d0c40  do_put  [symbol]
//   004d0db0  do_put  [symbol]
//   004d0f24  do_put  [symbol]
//   004d1094  do_put  [symbol]
//   004d176c  do_put  [symbol]
//   004d19c4  do_put  [symbol]
//   004d4698  do_put  [symbol]
//   004d4a08  do_put  [symbol]
//   004d77cc  do_put  [symbol]
//   004d81b8  do_put  [symbol]
//   004d84c8  do_put  [symbol]
//   004d8e5c  do_put  [symbol]
//   004dc72c  do_scan_is  [symbol]
//   004dd288  do_scan_is  [symbol]
//   004dc76c  do_scan_not  [symbol]
//   004dd39c  do_scan_not  [symbol]
//   004d4b98  do_thousands_sep  [symbol]
//   004d4bfc  do_thousands_sep  [symbol]
//   004d4c60  do_thousands_sep  [symbol]
//   004d4ce4  do_thousands_sep  [symbol]
//   004d4d68  do_thousands_sep  [symbol]
//   004d4dc0  do_thousands_sep  [symbol]
//   004d4e18  do_thousands_sep  [symbol]
//   004d4e70  do_thousands_sep  [symbol]
//   004e0e50  do_thousands_sep  [symbol]
//   004e0e58  do_thousands_sep  [symbol]
//   004dc848  do_tolower  [symbol]
//   004dc880  do_tolower  [symbol]
//   004dca70  do_tolower  [symbol]
//   004dcab0  do_tolower  [symbol]
//   004dcd94  do_tolower  [symbol]
//   004dcdb0  do_tolower  [symbol]
//   004dd508  do_tolower  [symbol]
//   004dd518  do_tolower  [symbol]
//   004dc7ac  do_toupper  [symbol]
//   004dc7e4  do_toupper  [symbol]
//   004dc9cc  do_toupper  [symbol]
//   004dca0c  do_toupper  [symbol]
//   004dcd30  do_toupper  [symbol]
//   004dcd4c  do_toupper  [symbol]
//   004dd4b0  do_toupper  [symbol]
//   004dd4c0  do_toupper  [symbol]
//   004c93dc  do_transform  [symbol]
//   004c950c  do_transform  [symbol]
//   004dbfa8  do_transform  [symbol]
//   004dc4d0  do_transform  [symbol]
//   004e0e78  do_truename  [symbol]
//   004e0e88  do_truename  [symbol]
//   004dd764  do_unshift  [symbol]
//   004ddd80  do_unshift  [symbol]
//   004de56c  do_unshift  [symbol]
//   004de878  do_unshift  [symbol]
//   004ded18  do_unshift  [symbol]
//   004df024  do_unshift  [symbol]
//   004df128  do_unshift  [symbol]
//   004df3d8  do_unshift  [symbol]
//   004df640  do_unshift  [symbol]
//   004df990  do_unshift  [symbol]
//   004dfddc  do_unshift  [symbol]
//   004e0040  do_unshift  [symbol]
//   004e0230  do_unshift  [symbol]
//   004e03c0  do_unshift  [symbol]
//   004e04d8  do_unshift  [symbol]
//   004e0a74  do_unshift  [symbol]
//   004e0b8c  do_unshift  [symbol]
//   004e0ca4  do_unshift  [symbol]
//   004dc8e4  do_widen  [symbol]
//   004dc8ec  do_widen  [symbol]
//   004dcb14  do_widen  [symbol]
//   004dcb1c  do_widen  [symbol]
//   004dd560  do_widen  [symbol]
//   004dd5b0  do_widen  [symbol]
//   0048ef60  do_write<char>  [symbol]
//   0043eb1c  dumpState  [symbol]
//   0045178c  dynamic  [symbol]
//   004518fc  dynamic  [symbol]
//   004426d8  eligible_for_lock_elision  [symbol]
//   00442700  eligible_for_lock_shared_elision  [symbol]
//   004426ec  eligible_for_lock_upgrade_elision  [symbol]
//   004e893c  entropy  [symbol]
//   00416a5c  erase  [symbol]
//   0041a848  erase  [symbol]
//   0043c240  erase  [symbol]
//   00452738  erase  [symbol]
//   00452768  erase  [symbol]
//   0048428c  erase  [symbol]
//   004ea0d8  erase  [symbol]
//   004ebd94  erase  [symbol]
//   00407714  estimateAlignmentTransform  [symbol]
//   00408d7c  evalTo<Eigen::Matrix<double,3,3,0,3,3>>  [symbol]
//   00409180  evaluateProductBlockingSizesHeuristic<double,double,1,long>  [symbol]
//   004c9240  exception_ptr  [symbol]
//   004bc774  failure  [symbol]
//   004bc7a0  failure  [symbol]
//   004e9ccc  find  [symbol]
//   004ea378  find  [symbol]
//   004eb95c  find  [symbol]
//   004ec048  find  [symbol]
//   0042b358  find<XrSemanticLabelFB>  [symbol]
//   004414d8  find<dumpsys_log::enum_wrapper_::ServiceImpl>  [symbol]
//   00456508  find<folly::dynamic>  [symbol]
//   00452c0c  find<folly::dynamic_const&>  [symbol]
//   004168c0  find<unsigned_long>  [symbol]

// ==== 004ced14  do_put  size=316

/* std::__ndk1::num_put<char, std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_put(std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::ios_base&, char, bool) const */

long * __thiscall
std::__ndk1::num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_put(num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>> *this,
      long *param_2,long param_3,undefined8 param_4,ulong param_5)

{
  long lVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  undefined1 *puVar8;
  locale local_48 [8];
  ulong local_40;
  undefined1 *puStack_38;
  
  if ((*(byte *)(param_3 + 8) & 1) == 0) {
    param_2 = (long *)(**(code **)(*(long *)this + 0x30))(this,param_2,param_3,param_4,param_5 & 1);
  }
  else {
    ios_base::getloc();
    plVar7 = (long *)locale::use_facet(local_48,(id *)numpunct<char>::id);
    locale::~locale(local_48);
    lVar1 = 0x30;
    if ((param_5 & 1) == 0) {
      lVar1 = 0x38;
    }
    (**(code **)(*plVar7 + lVar1))(local_48,plVar7);
    bVar5 = ((byte)local_48[0] & 1) == 0;
    uVar2 = (ulong)((byte)local_48[0] >> 1);
    if (!bVar5) {
      uVar2 = local_40;
    }
    if (uVar2 != 0) {
      plVar7 = param_2;
      puVar8 = (undefined1 *)((ulong)local_48 | 1);
      if (((byte)local_48[0] & 1) != 0) {
        puVar8 = puStack_38;
      }
      do {
        param_2 = plVar7;
        if (plVar7 != (long *)0x0) {
          puVar3 = (undefined1 *)plVar7[6];
                    /* try { // try from 004cedd0 to 005cef23 has its CatchHandler @ 004cedd0
                       catch() { ... } // from try @ 004cedd0 with catch @ 004cedd0
                       catch() { ... } // from try @ 004cef30 with catch @ 004cedd0
                       catch() { ... } // from try @ 004cef6c with catch @ 004cedd0 */
          uVar4 = *puVar8;
          if (puVar3 == (undefined1 *)plVar7[7]) {
            iVar6 = (**(code **)(*plVar7 + 0x68))(plVar7);
            param_2 = (long *)0x0;
            if (iVar6 != -1) {
              param_2 = plVar7;
            }
          }
          else {
            plVar7[6] = (long)(puVar3 + 1);
            *puVar3 = uVar4;
          }
        }
        puVar8 = puVar8 + 1;
        bVar5 = ((byte)local_48[0] & 1) == 0;
        uVar2 = (ulong)((byte)local_48[0] >> 1);
        puVar3 = (undefined1 *)((ulong)local_48 | 1);
        if (!bVar5) {
          uVar2 = local_40;
          puVar3 = puStack_38;
        }
        plVar7 = param_2;
      } while (puVar8 != puVar3 + uVar2);
    }
    if (!bVar5) {
      operator_delete(puStack_38);
    }
  }
  return param_2;
}


// ==== 004cee7c  do_put  size=328

/* std::__ndk1::num_put<char, std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_put(std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::ios_base&, char, long) const */

void __thiscall
std::__ndk1::num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_put(undefined8 param_1,undefined8 param_2,ios_base *param_3,undefined4 param_4,undefined8 param_5
      )

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  char acStack_c0 [48];
  char acStack_90 [8];
  locale alStack_88 [8];
  char *local_80;
  char *pcStack_78;
  undefined4 local_70;
  undefined2 local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_6c = 0;
  local_70 = 0x25;
  __num_put_base::__format_int((char *)((ulong)&local_70 | 1),"l",true,*(uint *)(param_3 + 8));
  uVar3 = *(uint *)(param_3 + 8) >> 9 & 1;
  lVar2 = -((ulong)(uVar3 + 0x26) & 0x30);
  pcVar7 = acStack_90 + lVar2;
  uVar5 = __cloc();
  iVar4 = FUN_004cf054(pcVar7,uVar3 + 0x17,uVar5,&local_70,param_5);
                    /* try { // try from 004cef24 to 005cef2f has its CatchHandler @ 004cf09c */
                    /* try { // try from 004cef30 to 005cef5f has its CatchHandler @ 004cedd0 */
  pcVar6 = (char *)__num_put_base::__identify_padding(pcVar7,pcVar7 + iVar4,param_3);
  ios_base::getloc();
                    /* try { // try from 004cef60 to 005cef6b has its CatchHandler @ 004cf098 */
  __num_put<char>::__widen_and_group_int
            (pcVar7,pcVar6,pcVar7 + iVar4,acStack_c0 + lVar2,&pcStack_78,&local_80,alStack_88);
                    /* try { // try from 004cef6c to 005cf0b7 has its CatchHandler @ 004cedd0 */
  locale::~locale(alStack_88);
  __pad_and_output<char,std::__ndk1::char_traits<char>>
            (param_2,acStack_c0 + lVar2,pcStack_78,local_80,param_3,param_4);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004cf4b8  do_put  size=324

/* std::__ndk1::num_put<char, std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_put(std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::ios_base&, char, long long) const */

void __thiscall
std::__ndk1::num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_put(undefined8 param_1,undefined8 param_2,ios_base *param_3,undefined4 param_4,undefined8 param_5
      )

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  char acStack_c0 [48];
  char acStack_90 [8];
  locale alStack_88 [8];
  char *local_80;
  char *pcStack_78;
  undefined8 local_70;
  long local_68;
  
                    /* try { // try from 004cf4bc to 005cf4ff has its CatchHandler @ 004cf1e4 */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004cf500 to 005cf50b has its CatchHandler @ 004d0118 */
                    /* try { // try from 004cf50c to 005cf54f has its CatchHandler @ 004cf1e4 */
  local_70 = 0x25;
  __num_put_base::__format_int((char *)((ulong)&local_70 | 1),"ll",true,*(uint *)(param_3 + 8));
  uVar3 = *(uint *)(param_3 + 8) >> 9 & 1;
  lVar2 = -((ulong)(uVar3 + 0x26) & 0x30);
  pcVar7 = acStack_90 + lVar2;
  uVar5 = __cloc();
                    /* try { // try from 004cf550 to 005cf55b has its CatchHandler @ 004d0110 */
  iVar4 = FUN_004cf054(pcVar7,uVar3 + 0x17,uVar5,&local_70,param_5);
                    /* try { // try from 004cf55c to 005cf59b has its CatchHandler @ 004cf1e4 */
  pcVar6 = (char *)__num_put_base::__identify_padding(pcVar7,pcVar7 + iVar4,param_3);
  ios_base::getloc();
                    /* try { // try from 004cf59c to 005cf5a7 has its CatchHandler @ 004d0108 */
  __num_put<char>::__widen_and_group_int
            (pcVar7,pcVar6,pcVar7 + iVar4,acStack_c0 + lVar2,&pcStack_78,&local_80,alStack_88);
                    /* try { // try from 004cf5a8 to 005cf5ef has its CatchHandler @ 004cf1e4 */
  locale::~locale(alStack_88);
  __pad_and_output<char,std::__ndk1::char_traits<char>>
            (param_2,acStack_c0 + lVar2,pcStack_78,local_80,param_3,param_4);
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* try { // try from 004cf5f0 to 005cf5fb has its CatchHandler @ 004d0100 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004cf610  do_put  size=328

/* std::__ndk1::num_put<char, std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_put(std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::ios_base&, char, unsigned long) const */

void __thiscall
std::__ndk1::num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_put(undefined8 param_1,undefined8 param_2,ios_base *param_3,undefined4 param_4,undefined8 param_5
      )

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  char acStack_c0 [48];
  char acStack_90 [8];
  locale alStack_88 [8];
  char *local_80;
  char *pcStack_78;
  undefined4 local_70;
  undefined2 local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004cf640 to 005cf64b has its CatchHandler @ 004d00f8 */
                    /* try { // try from 004cf64c to 005cf6a3 has its CatchHandler @ 004cf1e4 */
  local_6c = 0;
  local_70 = 0x25;
  __num_put_base::__format_int((char *)((ulong)&local_70 | 1),"l",false,*(uint *)(param_3 + 8));
  uVar3 = *(uint *)(param_3 + 8) >> 9 & 1;
  lVar2 = -((ulong)(uVar3 + 0x26) & 0x30);
  pcVar7 = acStack_90 + lVar2;
  uVar5 = __cloc();
                    /* try { // try from 004cf6a4 to 005cf6bb has its CatchHandler @ 004d00b8 */
  iVar4 = FUN_004cf054(pcVar7,uVar3 + 0x17,uVar5,&local_70,param_5);
                    /* try { // try from 004cf6bc to 005cf73f has its CatchHandler @ 004cf1e4 */
  pcVar6 = (char *)__num_put_base::__identify_padding(pcVar7,pcVar7 + iVar4,param_3);
  ios_base::getloc();
  __num_put<char>::__widen_and_group_int
            (pcVar7,pcVar6,pcVar7 + iVar4,acStack_c0 + lVar2,&pcStack_78,&local_80,alStack_88);
  locale::~locale(alStack_88);
  __pad_and_output<char,std::__ndk1::char_traits<char>>
            (param_2,acStack_c0 + lVar2,pcStack_78,local_80,param_3,param_4);
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* try { // try from 004cf740 to 005cf757 has its CatchHandler @ 004d0078 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004cf76c  do_put  size=324

/* std::__ndk1::num_put<char, std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_put(std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::ios_base&, char, unsigned long long) const */

void __thiscall
std::__ndk1::num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_put(undefined8 param_1,undefined8 param_2,ios_base *param_3,undefined4 param_4,undefined8 param_5
      )

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  char acStack_c0 [48];
  char acStack_90 [8];
  locale alStack_88 [8];
  char *local_80;
  char *pcStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_70 = 0x25;
  __num_put_base::__format_int((char *)((ulong)&local_70 | 1),"ll",false,*(uint *)(param_3 + 8));
  uVar3 = *(uint *)(param_3 + 8) >> 9 & 1;
                    /* try { // try from 004cf7dc to 005cf7f3 has its CatchHandler @ 004d0038 */
  lVar2 = -((ulong)(uVar3 + 0x26) & 0x30);
  pcVar7 = acStack_90 + lVar2;
  uVar5 = __cloc();
                    /* try { // try from 004cf7f4 to 005cf873 has its CatchHandler @ 004cf1e4 */
  iVar4 = FUN_004cf054(pcVar7,uVar3 + 0x17,uVar5,&local_70,param_5);
  pcVar6 = (char *)__num_put_base::__identify_padding(pcVar7,pcVar7 + iVar4,param_3);
  ios_base::getloc();
  __num_put<char>::__widen_and_group_int
            (pcVar7,pcVar6,pcVar7 + iVar4,acStack_c0 + lVar2,&pcStack_78,&local_80,alStack_88);
  locale::~locale(alStack_88);
                    /* try { // try from 004cf874 to 005cf88b has its CatchHandler @ 004cfff8 */
  __pad_and_output<char,std::__ndk1::char_traits<char>>
            (param_2,acStack_c0 + lVar2,pcStack_78,local_80,param_3,param_4);
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* try { // try from 004cf88c to 005cf913 has its CatchHandler @ 004cf1e4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004cf8c4  do_put  size=544

/* std::__ndk1::num_put<char, std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_put(std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::ios_base&, char, double) const */

undefined8 __thiscall
std::__ndk1::num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_put(undefined8 param_1,undefined8 param_2,undefined8 param_3,ios_base *param_4,undefined4 param_5
      )

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *__ptr;
  char *__ptr_00;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  locale alStack_f0 [8];
  char *local_e8;
  char *pcStack_e0;
  char *local_d8;
  char acStack_cc [60];
  char acStack_90 [32];
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004cf914 to 005cf92b has its CatchHandler @ 004cffb8 */
  local_70 = 0x25;
  uVar3 = __num_put_base::__format_float((char *)((ulong)&local_70 | 1),"",*(uint *)(param_4 + 8));
  local_d8 = acStack_90;
                    /* try { // try from 004cf92c to 005cf9ab has its CatchHandler @ 004cf1e4 */
  uVar4 = __cloc();
  if ((uVar3 & 1) == 0) {
    iVar2 = FUN_004cf054(param_1,acStack_90,0x1e,uVar4,&local_70);
    if (iVar2 < 0x1e) goto LAB_004cfa00;
    uVar4 = __cloc();
    iVar2 = FUN_004cfbd8(param_1,&local_d8,uVar4,&local_70);
  }
  else {
    iVar2 = FUN_004cf054(param_1,acStack_90,0x1e,uVar4,&local_70,*(undefined4 *)(param_4 + 0x10));
    if (iVar2 < 0x1e) {
LAB_004cfa00:
      pcVar6 = acStack_90 + iVar2;
      pcVar5 = (char *)__num_put_base::__identify_padding(acStack_90,pcVar6,param_4);
      __ptr_00 = (char *)0x0;
      __ptr = (char *)0x0;
      pcVar7 = acStack_cc;
      pcVar8 = acStack_90;
      goto LAB_004cfa38;
    }
    uVar4 = __cloc();
    iVar2 = FUN_004cfbd8(param_1,&local_d8,uVar4,&local_70,*(undefined4 *)(param_4 + 0x10));
  }
                    /* try { // try from 004cf9ac to 005cf9c3 has its CatchHandler @ 004cff78 */
  __ptr_00 = local_d8;
  if (iVar2 == -1) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_alloc();
  }
  pcVar6 = local_d8 + iVar2;
                    /* try { // try from 004cf9c4 to 005cfa4b has its CatchHandler @ 004cf1e4 */
  pcVar5 = (char *)__num_put_base::__identify_padding(local_d8,pcVar6,param_4);
  pcVar8 = __ptr_00;
  if (__ptr_00 == acStack_90) {
    __ptr = (char *)0x0;
    pcVar7 = acStack_cc;
  }
  else {
    __ptr = malloc((long)iVar2 << 1);
    pcVar7 = __ptr;
    if (__ptr == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
  }
LAB_004cfa38:
  ios_base::getloc();
                    /* try { // try from 004cfa4c to 005cfa63 has its CatchHandler @ 004cff38 */
  __num_put<char>::__widen_and_group_float
            (pcVar8,pcVar5,pcVar6,pcVar7,&pcStack_e0,&local_e8,alStack_f0);
                    /* try { // try from 004cfa64 to 005cfaeb has its CatchHandler @ 004cf1e4 */
  locale::~locale(alStack_f0);
  uVar4 = __pad_and_output<char,std::__ndk1::char_traits<char>>
                    (param_3,pcVar7,pcStack_e0,local_e8,param_4,param_5);
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
  if (__ptr_00 != (char *)0x0) {
    free(__ptr_00);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 004d00f4  do_put  size=536

/* std::__ndk1::num_put<char, std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_put(std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::ios_base&, char, long double) const */

undefined8 __thiscall
std::__ndk1::num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_put(undefined8 param_1,undefined8 param_2,undefined8 param_3,ios_base *param_4,undefined4 param_5
      )

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *__ptr;
  char *__ptr_00;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  locale alStack_f0 [8];
  char *local_e8;
  char *pcStack_e0;
  char *local_d8;
  char acStack_cc [60];
  char acStack_90 [32];
  undefined8 local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 004cf640 with catch @ 004d00f8 */
                    /* catch() { ... } // from try @ 004cf5f0 with catch @ 004d0100 */
                    /* catch() { ... } // from try @ 004cf59c with catch @ 004d0108 */
                    /* catch() { ... } // from try @ 004cf550 with catch @ 004d0110 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004cf500 with catch @ 004d0118 */
  local_68 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004cf4b0 with catch @ 004d0120 */
                    /* catch() { ... } // from try @ 004cf460 with catch @ 004d0128 */
                    /* catch() { ... } // from try @ 004cf414 with catch @ 004d0130 */
  local_70 = 0x25;
  uVar3 = __num_put_base::__format_float((char *)((ulong)&local_70 | 1),"L",*(uint *)(param_4 + 8));
  local_d8 = acStack_90;
  uVar4 = __cloc();
  if ((uVar3 & 1) == 0) {
                    /* catch() { ... } // from try @ 004cfbc8 with catch @ 004d01a4 */
                    /* catch() { ... } // from try @ 004cfc84 with catch @ 004d01a8 */
                    /* catch() { ... } // from try @ 004cfc1c with catch @ 004d01ac */
    iVar2 = FUN_004cf054(param_1,acStack_90,0x1e,uVar4,&local_70);
    if (iVar2 < 0x1e) goto LAB_004d022c;
    uVar4 = __cloc();
    iVar2 = FUN_004cfbd8(param_1,&local_d8,uVar4,&local_70);
  }
  else {
                    /* catch() { ... } // from try @ 004cf3c0 with catch @ 004d0168 */
                    /* catch() { ... } // from try @ 004cf37c with catch @ 004d0170 */
                    /* catch() { ... } // from try @ 004cf340 with catch @ 004d0178 */
    iVar2 = FUN_004cf054(param_1,acStack_90,0x1e,uVar4,&local_70,*(undefined4 *)(param_4 + 0x10));
                    /* catch() { ... } // from try @ 004cf304 with catch @ 004d0180 */
    if (iVar2 < 0x1e) {
LAB_004d022c:
      pcVar6 = acStack_90 + iVar2;
      pcVar5 = (char *)__num_put_base::__identify_padding(acStack_90,pcVar6,param_4);
      __ptr_00 = (char *)0x0;
      __ptr = (char *)0x0;
      pcVar7 = acStack_cc;
      pcVar8 = acStack_90;
      goto LAB_004d0264;
    }
    uVar4 = __cloc();
                    /* catch() { ... } // from try @ 004cf2c8 with catch @ 004d0188 */
                    /* catch() { ... } // from try @ 004cf288 with catch @ 004d0190 */
                    /* catch() { ... } // from try @ 004cf24c with catch @ 004d0198 */
    iVar2 = FUN_004cfbd8(param_1,&local_d8,uVar4,&local_70,*(undefined4 *)(param_4 + 0x10));
                    /* catch() { ... } // from try @ 004cfcec with catch @ 004d01a0 */
  }
  __ptr_00 = local_d8;
  if (iVar2 == -1) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_alloc();
  }
  pcVar6 = local_d8 + iVar2;
  pcVar5 = (char *)__num_put_base::__identify_padding(local_d8,pcVar6,param_4);
  pcVar8 = __ptr_00;
  if (__ptr_00 == acStack_90) {
    __ptr = (char *)0x0;
    pcVar7 = acStack_cc;
  }
  else {
    __ptr = malloc((long)iVar2 << 1);
    pcVar7 = __ptr;
    if (__ptr == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
  }
LAB_004d0264:
  ios_base::getloc();
  __num_put<char>::__widen_and_group_float
            (pcVar8,pcVar5,pcVar6,pcVar7,&pcStack_e0,&local_e8,alStack_f0);
  locale::~locale(alStack_f0);
  uVar4 = __pad_and_output<char,std::__ndk1::char_traits<char>>
                    (param_3,pcVar7,pcStack_e0,local_e8,param_4,param_5);
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
  if (__ptr_00 != (char *)0x0) {
    free(__ptr_00);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 004d034c  do_put  size=288

/* std::__ndk1::num_put<char, std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_put(std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::ios_base&, char, void const*) const */

void __thiscall
std::__ndk1::num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_put(undefined8 param_1,undefined8 param_2,ios_base *param_3,undefined4 param_4,undefined8 param_5
      )

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  long *plVar7;
  locale alStack_a8 [12];
  undefined4 local_9c;
  undefined2 local_98;
  char acStack_94 [40];
  char acStack_6c [20];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_98 = 0;
  local_9c = 0x7025;
  uVar5 = __cloc();
  iVar4 = FUN_004cf054(acStack_6c,0x14,uVar5,&local_9c,param_5);
  pcVar1 = acStack_6c + iVar4;
  pcVar6 = (char *)__num_put_base::__identify_padding(acStack_6c,pcVar1,param_3);
  ios_base::getloc();
  plVar7 = (long *)locale::use_facet(alStack_a8,(id *)ctype<char>::id);
  locale::~locale(alStack_a8);
  (**(code **)(*plVar7 + 0x40))(plVar7,acStack_6c,pcVar1,acStack_94);
  pcVar2 = acStack_94 + iVar4;
  if (pcVar6 != pcVar1) {
    pcVar2 = pcVar6 + (long)(acStack_94 + -(long)acStack_6c);
  }
  __pad_and_output<char,std::__ndk1::char_traits<char>>
            (param_2,acStack_94,pcVar2,acStack_94 + iVar4,param_3,param_4);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004d0480  do_put  size=328

/* std::__ndk1::num_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, wchar_t, bool) const */

long * __thiscall
std::__ndk1::
num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_put
          (num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
           *this,long *param_2,long param_3,undefined8 param_4,ulong param_5)

{
  long lVar1;
  int *piVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  int *piVar7;
  ulong uVar8;
  ulong uVar9;
  int *piVar10;
  locale local_48 [8];
  ulong local_40;
  int *local_38;
  
  if ((*(byte *)(param_3 + 8) & 1) == 0) {
    param_2 = (long *)(**(code **)(*(long *)this + 0x30))(this,param_2,param_3,param_4,param_5 & 1);
  }
  else {
    ios_base::getloc();
    plVar6 = (long *)locale::use_facet(local_48,(id *)numpunct<wchar_t>::id);
    locale::~locale(local_48);
    lVar1 = 0x30;
    if ((param_5 & 1) == 0) {
      lVar1 = 0x38;
    }
    (**(code **)(*plVar6 + lVar1))(local_48,plVar6);
    uVar8 = (ulong)(byte)local_48[0];
    bVar4 = ((byte)local_48[0] & 1) == 0;
    uVar9 = (ulong)((byte)local_48[0] >> 1);
    if (!bVar4) {
      uVar9 = local_40;
    }
    piVar7 = local_38;
    if (uVar9 != 0) {
      uVar9 = local_40;
      plVar6 = param_2;
      piVar10 = (int *)((ulong)local_48 | 4);
      if (((byte)local_48[0] & 1) != 0) {
        piVar10 = local_38;
      }
      do {
        param_2 = plVar6;
        if (plVar6 != (long *)0x0) {
          piVar7 = (int *)plVar6[6];
          iVar5 = *piVar10;
          if (piVar7 == (int *)plVar6[7]) {
            iVar5 = (**(code **)(*plVar6 + 0x68))(plVar6);
          }
          else {
            plVar6[6] = (long)(piVar7 + 1);
            *piVar7 = iVar5;
          }
          uVar8 = (ulong)(byte)local_48[0];
          piVar7 = local_38;
          uVar9 = local_40;
          param_2 = (long *)0x0;
          if (iVar5 != -1) {
            param_2 = plVar6;
          }
        }
        bVar4 = (uVar8 & 1) == 0;
        piVar2 = (int *)((ulong)local_48 | 4);
        uVar3 = uVar8 >> 1;
        if (!bVar4) {
          piVar2 = piVar7;
          uVar3 = uVar9;
        }
        piVar10 = piVar10 + 1;
        plVar6 = param_2;
      } while (piVar10 != piVar2 + uVar3);
    }
    if (!bVar4) {
      operator_delete(piVar7);
    }
  }
  return param_2;
}


// ==== 004d05f4  do_put  size=352

/* std::__ndk1::num_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, wchar_t, long) const */

void __thiscall
std::__ndk1::
num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_put
          (undefined8 param_1,undefined8 param_2,ios_base *param_3,undefined4 param_4,
          undefined8 param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  wchar_t awStack_90 [2];
  locale alStack_88 [8];
  wchar_t *local_80;
  wchar_t *pwStack_78;
  undefined4 local_70;
  undefined2 local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_6c = 0;
  local_70 = 0x25;
  __num_put_base::__format_int((char *)((ulong)&local_70 | 1),"l",true,*(uint *)(param_3 + 8));
  uVar2 = *(uint *)(param_3 + 8) >> 9 & 1;
  pcVar6 = (char *)((long)awStack_90 - ((ulong)(uVar2 + 0x26) & 0x30));
  uVar4 = __cloc();
  iVar3 = FUN_004cf054(pcVar6,uVar2 + 0x17,uVar4,&local_70,param_5);
  pcVar5 = (char *)__num_put_base::__identify_padding(pcVar6,pcVar6 + iVar3,param_3);
                    /* try { // try from 004d06d4 to 005d077f has its CatchHandler @ 004d06d4
                       catch() { ... } // from try @ 004d06d4 with catch @ 004d06d4
                       catch() { ... } // from try @ 004d07c0 with catch @ 004d06d4 */
  ios_base::getloc();
  __num_put<wchar_t>::__widen_and_group_int
            (pcVar6,pcVar5,pcVar6 + iVar3,
             (wchar_t *)(pcVar6 + -((ulong)(uVar2 * 2 + 0x2b) * 4 + 0xf & 0x7fffffff0)),&pwStack_78,
             &local_80,alStack_88);
  locale::~locale(alStack_88);
  FUN_004d0aac(param_2,pcVar6 + -((ulong)(uVar2 * 2 + 0x2b) * 4 + 0xf & 0x7fffffff0),pwStack_78,
               local_80,param_3,param_4);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004d0c40  do_put  size=348

/* std::__ndk1::num_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, wchar_t, long long) const */

void __thiscall
std::__ndk1::
num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_put
          (undefined8 param_1,undefined8 param_2,ios_base *param_3,undefined4 param_4,
          undefined8 param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  wchar_t awStack_90 [2];
  locale alStack_88 [8];
  wchar_t *local_80;
  wchar_t *pwStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_70 = 0x25;
  __num_put_base::__format_int((char *)((ulong)&local_70 | 1),"ll",true,*(uint *)(param_3 + 8));
  uVar2 = *(uint *)(param_3 + 8) >> 9 & 1;
                    /* try { // try from 004d0cbc to 005d0d5f has its CatchHandler @ 004d0cbc
                       catch() { ... } // from try @ 004d0cbc with catch @ 004d0cbc
                       catch() { ... } // from try @ 004d0d6c with catch @ 004d0cbc */
  pcVar6 = (char *)((long)awStack_90 - ((ulong)(uVar2 + 0x26) & 0x30));
  uVar4 = __cloc();
  iVar3 = FUN_004cf054(pcVar6,uVar2 + 0x17,uVar4,&local_70,param_5);
  pcVar5 = (char *)__num_put_base::__identify_padding(pcVar6,pcVar6 + iVar3,param_3);
  ios_base::getloc();
  __num_put<wchar_t>::__widen_and_group_int
            (pcVar6,pcVar5,pcVar6 + iVar3,
             (wchar_t *)(pcVar6 + -((ulong)(uVar2 * 2 + 0x2b) * 4 + 0xf & 0x7fffffff0)),&pwStack_78,
             &local_80,alStack_88);
  locale::~locale(alStack_88);
                    /* try { // try from 004d0d60 to 005d0d6b has its CatchHandler @ 004d0dd8 */
  FUN_004d0aac(param_2,pcVar6 + -((ulong)(uVar2 * 2 + 0x2b) * 4 + 0xf & 0x7fffffff0),pwStack_78,
               local_80,param_3,param_4);
                    /* try { // try from 004d0d6c to 005d0e0f has its CatchHandler @ 004d0cbc */
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004d0db0  do_put  size=352

/* std::__ndk1::num_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, wchar_t, unsigned long) const */

void __thiscall
std::__ndk1::
num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_put
          (undefined8 param_1,undefined8 param_2,ios_base *param_3,undefined4 param_4,
          undefined8 param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  wchar_t awStack_90 [2];
  locale alStack_88 [8];
  wchar_t *local_80;
  wchar_t *pwStack_78;
  undefined4 local_70;
  undefined2 local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004d0d60 with catch @ 004d0dd8 */
  local_68 = *(long *)(lVar1 + 0x28);
  local_6c = 0;
  local_70 = 0x25;
  __num_put_base::__format_int((char *)((ulong)&local_70 | 1),"l",false,*(uint *)(param_3 + 8));
  uVar2 = *(uint *)(param_3 + 8) >> 9 & 1;
  pcVar6 = (char *)((long)awStack_90 - ((ulong)(uVar2 + 0x26) & 0x30));
  uVar4 = __cloc();
  iVar3 = FUN_004cf054(pcVar6,uVar2 + 0x17,uVar4,&local_70,param_5);
  pcVar5 = (char *)__num_put_base::__identify_padding(pcVar6,pcVar6 + iVar3,param_3);
  ios_base::getloc();
  __num_put<wchar_t>::__widen_and_group_int
            (pcVar6,pcVar5,pcVar6 + iVar3,
             (wchar_t *)(pcVar6 + -((ulong)(uVar2 * 2 + 0x2b) * 4 + 0xf & 0x7fffffff0)),&pwStack_78,
             &local_80,alStack_88);
  locale::~locale(alStack_88);
  FUN_004d0aac(param_2,pcVar6 + -((ulong)(uVar2 * 2 + 0x2b) * 4 + 0xf & 0x7fffffff0),pwStack_78,
               local_80,param_3,param_4);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004d0f24  do_put  size=348

/* std::__ndk1::num_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, wchar_t, unsigned long long) const
    */

void __thiscall
std::__ndk1::
num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_put
          (undefined8 param_1,undefined8 param_2,ios_base *param_3,undefined4 param_4,
          undefined8 param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  wchar_t awStack_90 [2];
  locale alStack_88 [8];
  wchar_t *local_80;
  wchar_t *pwStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_70 = 0x25;
  __num_put_base::__format_int((char *)((ulong)&local_70 | 1),"ll",false,*(uint *)(param_3 + 8));
  uVar2 = *(uint *)(param_3 + 8) >> 9 & 1;
  pcVar6 = (char *)((long)awStack_90 - ((ulong)(uVar2 + 0x26) & 0x30));
  uVar4 = __cloc();
  iVar3 = FUN_004cf054(pcVar6,uVar2 + 0x17,uVar4,&local_70,param_5);
  pcVar5 = (char *)__num_put_base::__identify_padding(pcVar6,pcVar6 + iVar3,param_3);
  ios_base::getloc();
  __num_put<wchar_t>::__widen_and_group_int
            (pcVar6,pcVar5,pcVar6 + iVar3,
             (wchar_t *)(pcVar6 + -((ulong)(uVar2 * 2 + 0x2b) * 4 + 0xf & 0x7fffffff0)),&pwStack_78,
             &local_80,alStack_88);
  locale::~locale(alStack_88);
  FUN_004d0aac(param_2,pcVar6 + -((ulong)(uVar2 * 2 + 0x2b) * 4 + 0xf & 0x7fffffff0),pwStack_78,
               local_80,param_3,param_4);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004d1094  do_put  size=544

/* std::__ndk1::num_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, wchar_t, double) const */

undefined8 __thiscall
std::__ndk1::
num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_put
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,ios_base *param_4,
          undefined4 param_5)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  wchar_t *__ptr;
  char *__ptr_00;
  char *pcVar6;
  wchar_t *pwVar7;
  char *pcVar8;
  locale alStack_1a8 [8];
  wchar_t *local_1a0;
  wchar_t *pwStack_198;
  wchar_t awStack_18c [57];
  char *local_a8;
  char acStack_a0 [32];
  undefined8 local_80;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_80 = 0x25;
  uVar3 = __num_put_base::__format_float((char *)((ulong)&local_80 | 1),"",*(uint *)(param_4 + 8));
  local_a8 = acStack_a0;
  uVar4 = __cloc();
  if ((uVar3 & 1) == 0) {
    iVar2 = FUN_004cf054(param_1,acStack_a0,0x1e,uVar4,&local_80);
    if (iVar2 < 0x1e) goto LAB_004d11d0;
    uVar4 = __cloc();
    iVar2 = FUN_004cfbd8(param_1,&local_a8,uVar4,&local_80);
  }
  else {
    iVar2 = FUN_004cf054(param_1,acStack_a0,0x1e,uVar4,&local_80,*(undefined4 *)(param_4 + 0x10));
    if (iVar2 < 0x1e) {
LAB_004d11d0:
      pcVar6 = acStack_a0 + iVar2;
      pcVar5 = (char *)__num_put_base::__identify_padding(acStack_a0,pcVar6,param_4);
      __ptr_00 = (char *)0x0;
      __ptr = (wchar_t *)0x0;
      pwVar7 = awStack_18c;
      pcVar8 = acStack_a0;
      goto LAB_004d1208;
    }
    uVar4 = __cloc();
    iVar2 = FUN_004cfbd8(param_1,&local_a8,uVar4,&local_80,*(undefined4 *)(param_4 + 0x10));
  }
  __ptr_00 = local_a8;
  if (iVar2 == -1) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_alloc();
  }
  pcVar6 = local_a8 + iVar2;
  pcVar5 = (char *)__num_put_base::__identify_padding(local_a8,pcVar6,param_4);
  pcVar8 = __ptr_00;
  if (__ptr_00 == acStack_a0) {
    __ptr = (wchar_t *)0x0;
    pwVar7 = awStack_18c;
  }
  else {
    __ptr = malloc((long)iVar2 << 3);
    pwVar7 = __ptr;
    if (__ptr == (wchar_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
  }
LAB_004d1208:
  ios_base::getloc();
  __num_put<wchar_t>::__widen_and_group_float
            (pcVar8,pcVar5,pcVar6,pwVar7,&pwStack_198,&local_1a0,alStack_1a8);
  locale::~locale(alStack_1a8);
  uVar4 = FUN_004d0aac(param_3,pwVar7,pwStack_198,local_1a0,param_4,param_5);
  if (__ptr != (wchar_t *)0x0) {
    free(__ptr);
  }
  if (__ptr_00 != (char *)0x0) {
    free(__ptr_00);
  }
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 004d176c  do_put  size=536

/* std::__ndk1::num_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, wchar_t, long double) const */

undefined8 __thiscall
std::__ndk1::
num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_put
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,ios_base *param_4,
          undefined4 param_5)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  wchar_t *__ptr;
  char *__ptr_00;
  char *pcVar6;
  wchar_t *pwVar7;
  char *pcVar8;
  locale alStack_198 [8];
  wchar_t *local_190;
  wchar_t *pwStack_188;
  wchar_t awStack_17c [57];
  char *local_98;
  char acStack_90 [32];
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_70 = 0x25;
  uVar3 = __num_put_base::__format_float((char *)((ulong)&local_70 | 1),"L",*(uint *)(param_4 + 8));
  local_98 = acStack_90;
  uVar4 = __cloc();
  if ((uVar3 & 1) == 0) {
    iVar2 = FUN_004cf054(param_1,acStack_90,0x1e,uVar4,&local_70);
    if (iVar2 < 0x1e) goto LAB_004d18a4;
    uVar4 = __cloc();
    iVar2 = FUN_004cfbd8(param_1,&local_98,uVar4,&local_70);
  }
  else {
    iVar2 = FUN_004cf054(param_1,acStack_90,0x1e,uVar4,&local_70,*(undefined4 *)(param_4 + 0x10));
    if (iVar2 < 0x1e) {
LAB_004d18a4:
      pcVar6 = acStack_90 + iVar2;
      pcVar5 = (char *)__num_put_base::__identify_padding(acStack_90,pcVar6,param_4);
      __ptr_00 = (char *)0x0;
      __ptr = (wchar_t *)0x0;
      pwVar7 = awStack_17c;
      pcVar8 = acStack_90;
      goto LAB_004d18dc;
    }
    uVar4 = __cloc();
    iVar2 = FUN_004cfbd8(param_1,&local_98,uVar4,&local_70,*(undefined4 *)(param_4 + 0x10));
  }
  __ptr_00 = local_98;
  if (iVar2 == -1) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_alloc();
  }
  pcVar6 = local_98 + iVar2;
  pcVar5 = (char *)__num_put_base::__identify_padding(local_98,pcVar6,param_4);
  pcVar8 = __ptr_00;
  if (__ptr_00 == acStack_90) {
    __ptr = (wchar_t *)0x0;
    pwVar7 = awStack_17c;
  }
  else {
    __ptr = malloc((long)iVar2 << 3);
    pwVar7 = __ptr;
    if (__ptr == (wchar_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
  }
LAB_004d18dc:
  ios_base::getloc();
  __num_put<wchar_t>::__widen_and_group_float
            (pcVar8,pcVar5,pcVar6,pwVar7,&pwStack_188,&local_190,alStack_198);
  locale::~locale(alStack_198);
  uVar4 = FUN_004d0aac(param_3,pwVar7,pwStack_188,local_190,param_4,param_5);
  if (__ptr != (wchar_t *)0x0) {
    free(__ptr);
  }
  if (__ptr_00 != (char *)0x0) {
    free(__ptr_00);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 004d19c4  do_put  size=296

/* std::__ndk1::num_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, wchar_t, void const*) const */

void __thiscall
std::__ndk1::
num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_put
          (undefined8 param_1,undefined8 param_2,ios_base *param_3,undefined4 param_4,
          undefined8 param_5)

{
  char *pcVar1;
  undefined1 *puVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  long *plVar7;
  locale alStack_120 [8];
  undefined1 auStack_118 [148];
  undefined4 local_84;
  undefined2 local_80;
  char acStack_7c [20];
  long local_68;
  
  lVar3 = tpidr_el0;
                    /* try { // try from 004d19e4 to 005d1b37 has its CatchHandler @ 004d19e4
                       catch() { ... } // from try @ 004d19e4 with catch @ 004d19e4
                       catch() { ... } // from try @ 004d1b44 with catch @ 004d19e4
                       catch() { ... } // from try @ 004d1b80 with catch @ 004d19e4 */
  local_68 = *(long *)(lVar3 + 0x28);
  local_80 = 0;
  local_84 = 0x7025;
  uVar5 = __cloc();
  iVar4 = FUN_004cf054(acStack_7c,0x14,uVar5,&local_84,param_5);
  pcVar1 = acStack_7c + iVar4;
  pcVar6 = (char *)__num_put_base::__identify_padding(acStack_7c,pcVar1,param_3);
  ios_base::getloc();
  plVar7 = (long *)locale::use_facet(alStack_120,(id *)ctype<wchar_t>::id);
  locale::~locale(alStack_120);
  (**(code **)(*plVar7 + 0x60))(plVar7,acStack_7c,pcVar1,auStack_118);
  puVar2 = auStack_118 + (long)iVar4 * 4;
  if (pcVar6 != pcVar1) {
    puVar2 = auStack_118 + ((long)pcVar6 - (long)acStack_7c) * 4;
  }
  FUN_004d0aac(param_2,auStack_118,puVar2,auStack_118 + (long)iVar4 * 4,param_3,param_4);
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004d4698  do_put  size=204

/* std::__ndk1::time_put<char, std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_put(std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::ios_base&, char, tm const*, char, char) const */

long * __thiscall
std::__ndk1::time_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_put(time_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>> *this,
      long *param_2,undefined8 param_3,undefined8 param_4,tm *param_5,char param_6,char param_7)

{
  undefined1 *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long *local_a8;
  long local_9c [12];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_a8 = &local_38;
  __time_put::__do_put
            ((__time_put *)(this + 0x10),(char *)local_9c,(char **)&local_a8,param_5,param_6,param_7
            );
  plVar4 = local_a8;
  if (local_9c != local_a8) {
    plVar7 = local_9c;
    plVar6 = param_2;
    do {
      param_2 = plVar6;
      if (plVar6 != (long *)0x0) {
        puVar1 = (undefined1 *)plVar6[6];
        lVar3 = *plVar7;
        if (puVar1 == (undefined1 *)plVar6[7]) {
          iVar5 = (**(code **)(*plVar6 + 0x68))(plVar6);
                    /* try { // try from 004d4724 to 005d47a3 has its CatchHandler @ 004d42bc */
          param_2 = (long *)0x0;
          if (iVar5 != -1) {
            param_2 = plVar6;
          }
        }
        else {
          plVar6[6] = (long)(puVar1 + 1);
                    /* try { // try from 004d470c to 005d4723 has its CatchHandler @ 004d50bc */
          *puVar1 = (char)lVar3;
        }
      }
      plVar7 = (long *)((long)plVar7 + 1);
      plVar6 = param_2;
    } while (plVar7 != plVar4);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}


// ==== 004d4a08  do_put  size=172

/* std::__ndk1::time_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, wchar_t, tm const*, char, char)
   const */

long * __thiscall
std::__ndk1::
time_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
do_put(time_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
       *this,long *param_2,undefined8 param_3,undefined8 param_4,tm *param_5,char param_6,
      char param_7)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  wchar_t wVar4;
  long *plVar5;
  wchar_t local_1c0 [100];
  wchar_t *local_28;
  
                    /* try { // try from 004d4a1c to 005d4a9b has its CatchHandler @ 004d42bc */
  local_28 = (wchar_t *)&stack0xffffffffffffffd0;
  __time_put::__do_put((__time_put *)(this + 0x10),local_1c0,&local_28,param_5,param_6,param_7);
  pwVar2 = local_28;
  for (pwVar3 = local_1c0; pwVar3 != pwVar2; pwVar3 = pwVar3 + 1) {
    plVar5 = param_2;
    if (param_2 != (long *)0x0) {
      pwVar1 = (wchar_t *)param_2[6];
      wVar4 = *pwVar3;
      if (pwVar1 == (wchar_t *)param_2[7]) {
        wVar4 = (**(code **)(*param_2 + 0x68))(param_2);
      }
      else {
        param_2[6] = (long)(pwVar1 + 1);
        *pwVar1 = wVar4;
      }
      plVar5 = (long *)0x0;
      if (wVar4 != L'\xffffffff') {
        plVar5 = param_2;
      }
    }
    param_2 = plVar5;
  }
                    /* try { // try from 004d4a9c to 005d4ab3 has its CatchHandler @ 004d4f3c */
  return param_2;
}


// ==== 004d77cc  do_put  size=788

/* std::__ndk1::money_put<char, std::__ndk1::ostreambuf_iterator<char,
   std::__ndk1::char_traits<char> > >::do_put(std::__ndk1::ostreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, bool, std::__ndk1::ios_base&, char, long double) const */

undefined8 __thiscall
std::__ndk1::money_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_put(undefined8 param_1,undefined8 param_2,undefined8 param_3,byte param_4,long param_5,
      undefined4 param_6)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  undefined8 uVar5;
  char *pcVar6;
  ctype *pcVar7;
  ulong uVar8;
  char *__ptr;
  char *__ptr_00;
  char *pcVar9;
  char *local_238;
  char *local_218;
  char *pcStack_210;
  int local_204;
  ulong local_200;
  ulong local_1f8;
  void *local_1f0;
  ulong local_1e8;
  ulong local_1e0;
  void *local_1d8;
  ulong local_1d0 [2];
  void *local_1c0;
  char local_1b8 [4];
  char local_1b4 [4];
  pattern apStack_1b0 [8];
  locale alStack_1a8 [8];
  char *local_1a0;
  char acStack_194 [100];
  char acStack_130 [100];
  char local_cc [100];
  long local_68;
  
                    /* try { // try from 004d77d4 to 005d77fb has its CatchHandler @ 004d78dc */
  lVar2 = tpidr_el0;
  local_1a0 = local_cc;
  local_68 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 004d77fc to 005d7c9f has its CatchHandler @ 004d6eb8 */
  uVar4 = FUN_004d7b78(local_cc,100);
  if (uVar4 < 100) {
    __ptr_00 = (char *)0x0;
    pcVar6 = acStack_130;
    local_238 = (char *)0x0;
  }
  else {
    uVar5 = __cloc();
    uVar4 = FUN_004cfbd8(param_1,&local_1a0,uVar5,"%.0Lf");
    __ptr_00 = local_1a0;
    if (uVar4 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
    pcVar6 = malloc((long)(int)uVar4);
    local_238 = pcVar6;
    if (pcVar6 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
  }
  ios_base::getloc();
  pcVar7 = (ctype *)locale::use_facet(alStack_1a8,(id *)ctype<char>::id);
  (**(code **)(*(long *)pcVar7 + 0x40))(pcVar7,local_1a0,local_1a0 + (int)uVar4,pcVar6);
  if ((int)uVar4 < 1) {
    bVar3 = false;
  }
  else {
    bVar3 = *local_1a0 == '-';
  }
                    /* catch() { ... } // from try @ 004d77d4 with catch @ 004d78dc */
  local_1d0[0] = 0;
  local_1d0[1] = 0;
  local_1c0 = (void *)0x0;
  local_1e8 = 0;
  local_1e0 = 0;
                    /* catch() { ... } // from try @ 004d7784 with catch @ 004d78e8 */
  local_1d8 = (void *)0x0;
  local_200 = 0;
  local_1f8 = 0;
  local_1f0 = (void *)0x0;
                    /* catch() { ... } // from try @ 004d7734 with catch @ 004d78f4 */
                    /* catch() { ... } // from try @ 004d7698 with catch @ 004d7904 */
  __money_put<char>::__gather_info
            ((bool)(param_4 & 1),bVar3,alStack_1a8,apStack_1b0,local_1b4,local_1b8,
             (basic_string *)local_1d0,(basic_string *)&local_1e8,(basic_string *)&local_200,
             &local_204);
  if (local_204 < (int)uVar4) {
                    /* catch() { ... } // from try @ 004d7600 with catch @ 004d7944 */
    uVar8 = (ulong)((byte)local_200._0_1_ >> 1);
    if ((local_200 & 1) != 0) {
      uVar8 = local_1f8;
    }
    uVar1 = (ulong)((byte)local_1e8._0_1_ >> 1);
    if ((local_1e8 & 1) != 0) {
      uVar1 = local_1e0;
    }
    uVar8 = ((long)(int)uVar4 * 2 - (long)local_204) + uVar8 + uVar1 + 1;
  }
  else {
                    /* catch() { ... } // from try @ 004d7568 with catch @ 004d7984 */
    uVar8 = (ulong)((byte)local_200._0_1_ >> 1);
    if ((local_200 & 1) != 0) {
      uVar8 = local_1f8;
    }
    uVar1 = (ulong)((byte)local_1e8._0_1_ >> 1);
    if ((local_1e8 & 1) != 0) {
      uVar1 = local_1e0;
    }
    uVar8 = (long)local_204 + uVar8 + uVar1 + 2;
  }
  if (uVar8 < 0x65) {
                    /* catch() { ... } // from try @ 004d74d0 with catch @ 004d79c4 */
    __ptr = (char *)0x0;
    pcVar9 = acStack_194;
  }
  else {
    __ptr = malloc(uVar8);
    pcVar9 = __ptr;
    if (__ptr == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
  }
                    /* catch() { ... } // from try @ 004d7438 with catch @ 004d7a04 */
  __money_put<char>::__format
            (pcVar9,&pcStack_210,&local_218,*(uint *)(param_5 + 8),pcVar6,pcVar6 + (int)uVar4,pcVar7
             ,bVar3,apStack_1b0,local_1b4[0],local_1b8[0],(basic_string *)local_1d0,
             (basic_string *)&local_1e8,(basic_string *)&local_200,local_204);
  uVar5 = __pad_and_output<char,std::__ndk1::char_traits<char>>
                    (param_3,pcVar9,pcStack_210,local_218,param_5,param_6);
  if (__ptr != (char *)0x0) {
                    /* catch() { ... } // from try @ 004d73a0 with catch @ 004d7a44 */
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
                    /* catch() { ... } // from try @ 004d7308 with catch @ 004d7a84 */
  if (local_238 != (char *)0x0) {
    free(local_238);
  }
  if (__ptr_00 != (char *)0x0) {
    free(__ptr_00);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 004d7270 with catch @ 004d7ac4 */
  return uVar5;
}


// ==== 004d81b8  do_put  size=680

/* std::__ndk1::money_put<char, std::__ndk1::ostreambuf_iterator<char,
   std::__ndk1::char_traits<char> > >::do_put(std::__ndk1::ostreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, bool, std::__ndk1::ios_base&, char,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) const */

undefined8 __thiscall
std::__ndk1::money_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_put(undefined8 param_1,undefined8 param_2,byte param_3,long param_4,undefined4 param_5,
      byte *param_6)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  byte bVar6;
  ctype *pcVar7;
  ulong uVar8;
  char *__ptr;
  undefined8 uVar9;
  byte *pbVar10;
  char *pcVar11;
  char *local_148;
  char *pcStack_140;
  int local_134;
  ulong local_130;
  ulong local_128;
  void *local_120;
  ulong local_118;
  ulong local_110;
  void *local_108;
  ulong local_100 [2];
  void *local_f0;
  char local_e8 [4];
  char local_e4 [4];
  pattern apStack_e0 [8];
  locale alStack_d8 [12];
  char acStack_cc [100];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  ios_base::getloc();
  pcVar7 = (ctype *)locale::use_facet(alStack_d8,(id *)ctype<char>::id);
  bVar3 = *param_6;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_6 + 8);
  }
  if (uVar1 == 0) {
    bVar5 = false;
  }
  else {
    pbVar10 = *(byte **)(param_6 + 0x10);
    if ((bVar3 & 1) == 0) {
      pbVar10 = param_6 + 1;
    }
    bVar3 = *pbVar10;
    bVar6 = (**(code **)(*(long *)pcVar7 + 0x38))(pcVar7,0x2d);
    bVar5 = bVar3 == bVar6;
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
  __money_put<char>::__gather_info
            ((bool)(param_3 & 1),bVar5,alStack_d8,apStack_e0,local_e4,local_e8,
             (basic_string *)local_100,(basic_string *)&local_118,(basic_string *)&local_130,
             &local_134);
  bVar3 = *param_6;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_6 + 8);
  }
  if (local_134 < (int)uVar1) {
    uVar8 = (ulong)((byte)local_130._0_1_ >> 1);
    if ((local_130 & 1) != 0) {
      uVar8 = local_128;
    }
    uVar2 = (ulong)((byte)local_118._0_1_ >> 1);
    if ((local_118 & 1) != 0) {
      uVar2 = local_110;
    }
    uVar8 = (uVar1 * 2 - (long)local_134) + uVar8 + uVar2 + 1;
  }
  else {
    uVar8 = (ulong)((byte)local_130._0_1_ >> 1);
    if ((local_130 & 1) != 0) {
      uVar8 = local_128;
    }
    uVar2 = (ulong)((byte)local_118._0_1_ >> 1);
    if ((local_118 & 1) != 0) {
      uVar2 = local_110;
    }
    uVar8 = (long)local_134 + uVar8 + uVar2 + 2;
  }
  if (uVar8 < 0x65) {
    __ptr = (char *)0x0;
    pcVar11 = acStack_cc;
  }
  else {
    __ptr = malloc(uVar8);
    pcVar11 = __ptr;
    if (__ptr == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
  }
  pbVar10 = *(byte **)(param_6 + 0x10);
  if ((bVar3 & 1) == 0) {
    pbVar10 = param_6 + 1;
  }
  __money_put<char>::__format
            (pcVar11,&pcStack_140,&local_148,*(uint *)(param_4 + 8),(char *)pbVar10,
             (char *)(pbVar10 + uVar1),pcVar7,bVar5,apStack_e0,local_e4[0],local_e8[0],
             (basic_string *)local_100,(basic_string *)&local_118,(basic_string *)&local_130,
             local_134);
  uVar9 = __pad_and_output<char,std::__ndk1::char_traits<char>>
                    (param_2,pcVar11,pcStack_140,local_148,param_4,param_5);
  if (__ptr != (char *)0x0) {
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
  locale::~locale(alStack_d8);
  if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* try { // try from 004d844c to 005d84bf has its CatchHandler @ 004d844c
                       catch() { ... } // from try @ 004d844c with catch @ 004d844c
                       catch() { ... } // from try @ 004d84e0 with catch @ 004d844c */
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004d84c8  do_put  size=804

/* std::__ndk1::money_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, bool, std::__ndk1::ios_base&, wchar_t, long double) const */

undefined8 __thiscall
std::__ndk1::
money_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
do_put(undefined8 param_1,undefined8 param_2,undefined8 param_3,byte param_4,long param_5,
      undefined4 param_6)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  undefined8 uVar5;
  wchar_t *pwVar6;
  ctype *pcVar7;
  wchar_t *__ptr;
  ulong uVar8;
  char *__ptr_00;
  wchar_t *pwVar9;
  wchar_t *local_488;
  wchar_t *local_470;
  wchar_t *pwStack_468;
  wchar_t awStack_45c [100];
  int local_2cc;
  ulong local_2c8;
  ulong local_2c0;
  void *local_2b8;
  ulong local_2b0;
  ulong local_2a8;
  void *local_2a0;
  ulong local_298 [2];
  void *local_288;
  wchar_t local_280;
  wchar_t local_27c;
  pattern apStack_278 [8];
  locale alStack_270 [8];
  wchar_t awStack_268 [100];
  char *local_d8;
  char local_cc [100];
  long local_68;
  
                    /* try { // try from 004d84e0 to 005d8533 has its CatchHandler @ 004d844c */
  lVar2 = tpidr_el0;
  local_d8 = local_cc;
  local_68 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 004d84c0 with catch @ 004d8514 */
  uVar4 = FUN_004d7b78(local_cc,100);
  if (uVar4 < 100) {
    __ptr_00 = (char *)0x0;
    pwVar6 = awStack_268;
    local_488 = (wchar_t *)0x0;
  }
  else {
    uVar5 = __cloc();
    uVar4 = FUN_004cfbd8(param_1,&local_d8,uVar5,"%.0Lf");
    __ptr_00 = local_d8;
    if (uVar4 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
    pwVar6 = malloc(-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2);
    local_488 = pwVar6;
    if (pwVar6 == (wchar_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
  }
  ios_base::getloc();
  pcVar7 = (ctype *)locale::use_facet(alStack_270,(id *)ctype<wchar_t>::id);
  (**(code **)(*(long *)pcVar7 + 0x60))(pcVar7,local_d8,local_d8 + (int)uVar4,pwVar6);
  if ((int)uVar4 < 1) {
    bVar3 = false;
  }
  else {
                    /* try { // try from 004d85c4 to 005d862b has its CatchHandler @ 004d85c4
                       catch(type#1 @ 00000000) { ... } // from try @ 004d85c4 with catch @ 004d85c4
                       catch(type#1 @ 00000000) { ... } // from try @ 004d86c8 with catch @ 004d85c4
                        */
    bVar3 = *local_d8 == '-';
  }
  local_298[1] = 0;
  local_298[0] = 0;
  local_288 = (void *)0x0;
  local_2a8 = 0;
  local_2b0 = 0;
  local_2a0 = (void *)0x0;
  local_2c0 = 0;
  local_2c8 = 0;
  local_2b8 = (void *)0x0;
  __money_put<wchar_t>::__gather_info
            ((bool)(param_4 & 1),bVar3,alStack_270,apStack_278,&local_27c,&local_280,
             (basic_string *)local_298,(basic_string *)&local_2b0,(basic_string *)&local_2c8,
             &local_2cc);
                    /* try { // try from 004d862c to 005d8647 has its CatchHandler @ 004d888c */
  if (local_2cc < (int)uVar4) {
    uVar8 = (ulong)((byte)local_2c8._0_1_ >> 1);
    if ((local_2c8 & 1) != 0) {
      uVar8 = local_2c0;
    }
    uVar1 = (ulong)((byte)local_2b0._0_1_ >> 1);
    if ((local_2b0 & 1) != 0) {
      uVar1 = local_2a8;
    }
                    /* try { // try from 004d866c to 005d8687 has its CatchHandler @ 004d8888 */
    uVar8 = ((long)(int)uVar4 * 2 - (long)local_2cc) + uVar8 + uVar1 + 1;
  }
  else {
    uVar8 = (ulong)((byte)local_2c8._0_1_ >> 1);
    if ((local_2c8 & 1) != 0) {
      uVar8 = local_2c0;
    }
    uVar1 = (ulong)((byte)local_2b0._0_1_ >> 1);
    if ((local_2b0 & 1) != 0) {
      uVar1 = local_2a8;
    }
                    /* try { // try from 004d86ac to 005d86c7 has its CatchHandler @ 004d8884 */
    uVar8 = (long)local_2cc + uVar8 + uVar1 + 2;
  }
  if (uVar8 < 0x65) {
    __ptr = (wchar_t *)0x0;
    pwVar9 = awStack_45c;
  }
  else {
    __ptr = malloc(uVar8 << 2);
                    /* try { // try from 004d86c8 to 005d888f has its CatchHandler @ 004d85c4 */
    pwVar9 = __ptr;
    if (__ptr == (wchar_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
  }
  __money_put<wchar_t>::__format
            (pwVar9,&pwStack_468,&local_470,*(uint *)(param_5 + 8),pwVar6,pwVar6 + (int)uVar4,pcVar7
             ,bVar3,apStack_278,local_27c,local_280,(basic_string *)local_298,
             (basic_string *)&local_2b0,(basic_string *)&local_2c8,local_2cc);
  uVar5 = FUN_004d0aac(param_3,pwVar9,pwStack_468,local_470,param_5,param_6);
  if (__ptr != (wchar_t *)0x0) {
    free(__ptr);
  }
  if ((local_2c8 & 1) != 0) {
    operator_delete(local_2b8);
  }
  if ((local_2b0 & 1) != 0) {
    operator_delete(local_2a0);
  }
  if ((local_298[0] & 1) != 0) {
    operator_delete(local_288);
  }
  locale::~locale(alStack_270);
  if (local_488 != (wchar_t *)0x0) {
    free(local_488);
  }
  if (__ptr_00 != (char *)0x0) {
    free(__ptr_00);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


// ==== 004d8e5c  do_put  size=656

/* std::__ndk1::money_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, bool, std::__ndk1::ios_base&, wchar_t,
   std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&) const */

undefined8 __thiscall
std::__ndk1::
money_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
do_put(undefined8 param_1,undefined8 param_2,byte param_3,long param_4,undefined4 param_5,
      byte *param_6)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  wchar_t *pwVar4;
  int iVar5;
  byte bVar6;
  bool bVar7;
  int iVar8;
  ctype *pcVar9;
  wchar_t *__ptr;
  undefined8 uVar10;
  ulong uVar11;
  wchar_t *pwVar12;
  wchar_t *local_268;
  wchar_t *pwStack_260;
  wchar_t awStack_254 [100];
  int local_c4;
  ulong local_c0;
  ulong local_b8;
  void *local_b0;
  ulong local_a8;
  ulong local_a0;
  void *local_98;
  ulong local_90 [2];
  void *local_80;
  wchar_t local_78;
  wchar_t local_74;
  pattern apStack_70 [8];
  locale alStack_68 [8];
  
  ios_base::getloc();
  pcVar9 = (ctype *)locale::use_facet(alStack_68,(id *)ctype<wchar_t>::id);
  bVar6 = *param_6;
  uVar2 = (ulong)(bVar6 >> 1);
  if ((bVar6 & 1) != 0) {
    uVar2 = *(ulong *)(param_6 + 8);
  }
  if (uVar2 == 0) {
    bVar7 = false;
  }
  else {
    pbVar1 = param_6 + 4;
    if ((bVar6 & 1) != 0) {
      pbVar1 = *(byte **)(param_6 + 0x10);
    }
    iVar5 = *(int *)pbVar1;
    iVar8 = (**(code **)(*(long *)pcVar9 + 0x58))(pcVar9,0x2d);
    bVar7 = iVar5 == iVar8;
  }
  local_90[1] = 0;
  local_90[0] = 0;
  local_80 = (void *)0x0;
  local_a0 = 0;
  local_a8 = 0;
  local_98 = (void *)0x0;
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = (void *)0x0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d8d4c with catch @ 004d8f3c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d8d98 with catch @ 004d8f40
                        */
  __money_put<wchar_t>::__gather_info
            ((bool)(param_3 & 1),bVar7,alStack_68,apStack_70,&local_74,&local_78,
             (basic_string *)local_90,(basic_string *)&local_a8,(basic_string *)&local_c0,&local_c4)
  ;
  bVar6 = *param_6;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d8d14 with catch @ 004d8f58
                        */
  uVar2 = (ulong)(bVar6 >> 1);
  if ((bVar6 & 1) != 0) {
    uVar2 = *(ulong *)(param_6 + 8);
  }
  if (local_c4 < (int)uVar2) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d8ccc with catch @ 004d8f74
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d8c8c with catch @ 004d8f78
                        */
                    /* try { // try from 004d8f7c to 005d8fcb has its CatchHandler @ 004d8f7c
                       catch() { ... } // from try @ 004d8f7c with catch @ 004d8f7c
                       catch() { ... } // from try @ 004d8fec with catch @ 004d8f7c */
    uVar11 = (ulong)((byte)local_c0._0_1_ >> 1);
    if ((local_c0 & 1) != 0) {
      uVar11 = local_b8;
    }
    uVar3 = (ulong)((byte)local_a8._0_1_ >> 1);
    if ((local_a8 & 1) != 0) {
      uVar3 = local_a0;
    }
    uVar11 = (uVar2 * 2 - (long)local_c4) + uVar11 + uVar3 + 1;
  }
  else {
    uVar11 = (ulong)((byte)local_c0._0_1_ >> 1);
    if ((local_c0 & 1) != 0) {
      uVar11 = local_b8;
    }
                    /* try { // try from 004d8fcc to 005d8feb has its CatchHandler @ 004d903c */
    uVar3 = (ulong)((byte)local_a8._0_1_ >> 1);
    if ((local_a8 & 1) != 0) {
      uVar3 = local_a0;
    }
    uVar11 = (long)local_c4 + uVar11 + uVar3 + 2;
  }
  if (uVar11 < 0x65) {
    __ptr = (wchar_t *)0x0;
    pwVar12 = awStack_254;
  }
  else {
                    /* try { // try from 004d8fec to 005d905b has its CatchHandler @ 004d8f7c */
    __ptr = malloc(uVar11 << 2);
    pwVar12 = __ptr;
    if (__ptr == (wchar_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
  }
  pwVar4 = (wchar_t *)(param_6 + 4);
  if ((bVar6 & 1) != 0) {
    pwVar4 = *(wchar_t **)(param_6 + 0x10);
  }
                    /* catch() { ... } // from try @ 004d8fcc with catch @ 004d903c */
  __money_put<wchar_t>::__format
            (pwVar12,&pwStack_260,&local_268,*(uint *)(param_4 + 8),pwVar4,pwVar4 + uVar2,pcVar9,
             bVar7,apStack_70,local_74,local_78,(basic_string *)local_90,(basic_string *)&local_a8,
             (basic_string *)&local_c0,local_c4);
  uVar10 = FUN_004d0aac(param_2,pwVar12,pwStack_260,local_268,param_4,param_5);
  if (__ptr != (wchar_t *)0x0) {
    free(__ptr);
  }
  if ((local_c0 & 1) != 0) {
    operator_delete(local_b0);
  }
  if ((local_a8 & 1) != 0) {
    operator_delete(local_98);
  }
  if ((local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  locale::~locale(alStack_68);
  return uVar10;
}


// ==== 004dc72c  do_scan_is  size=64

/* std::__ndk1::ctype<wchar_t>::do_scan_is(unsigned long, wchar_t const*, wchar_t const*) const */

wchar_t * __thiscall
std::__ndk1::ctype<wchar_t>::do_scan_is
          (ctype<wchar_t> *this,ulong param_1,wchar_t *param_2,wchar_t *param_3)

{
  wchar_t *pwVar1;
  
  pwVar1 = param_2;
  while ((param_2 != param_3 &&
         ((0x7f < (uint)*param_2 ||
          (pwVar1 = param_2, (*(ulong *)(&DAT_0025b078 + (ulong)(uint)*param_2 * 8) & param_1) == 0)
          )))) {
    param_2 = param_2 + 1;
    pwVar1 = param_3;
  }
  return pwVar1;
}


// ==== 004dd288  do_scan_is  size=276

/* std::__ndk1::ctype_byname<wchar_t>::do_scan_is(unsigned long, wchar_t const*, wchar_t const*)
   const */

wchar_t * __thiscall
std::__ndk1::ctype_byname<wchar_t>::do_scan_is
          (ctype_byname<wchar_t> *this,ulong param_1,wchar_t *param_2,wchar_t *param_3)

{
  wchar_t __wc;
  int iVar1;
  uint uVar2;
  
  if (param_2 != param_3) {
    while( true ) {
      __wc = *param_2;
      uVar2 = (uint)param_1;
                    /* try { // try from 004dd2e8 to 005dd303 has its CatchHandler @ 004dd42c */
      if ((((((param_1 & 1) != 0) &&
            (iVar1 = iswspace_l(__wc,*(__locale_t *)(this + 0x10)), iVar1 != 0)) ||
           (((uVar2 >> 1 & 1) != 0 &&
            (iVar1 = iswprint_l(__wc,*(__locale_t *)(this + 0x10)), iVar1 != 0)))) ||
          (((uVar2 >> 2 & 1) != 0 &&
           (iVar1 = iswcntrl_l(__wc,*(__locale_t *)(this + 0x10)), iVar1 != 0)))) ||
         (((uVar2 >> 3 & 1) != 0 &&
          (iVar1 = iswupper_l(__wc,*(__locale_t *)(this + 0x10)), iVar1 != 0)))) break;
      if (((uVar2 >> 4 & 1) != 0) &&
         (iVar1 = iswlower_l(__wc,*(__locale_t *)(this + 0x10)), iVar1 != 0)) {
        return param_2;
      }
                    /* try { // try from 004dd318 to 005dd31f has its CatchHandler @ 004dd428 */
      if (((uVar2 >> 5 & 1) != 0) &&
         (iVar1 = iswalpha_l(__wc,*(__locale_t *)(this + 0x10)), iVar1 != 0)) {
        return param_2;
      }
                    /* try { // try from 004dd32c to 005dd32f has its CatchHandler @ 004dd3f0 */
                    /* try { // try from 004dd330 to 005dd35f has its CatchHandler @ 004dd17c */
      if (((uVar2 >> 6 & 1) != 0) &&
         (iVar1 = iswdigit_l(__wc,*(__locale_t *)(this + 0x10)), iVar1 != 0)) {
        return param_2;
      }
      if (((uVar2 >> 7 & 1) != 0) &&
         (iVar1 = iswpunct_l(__wc,*(__locale_t *)(this + 0x10)), iVar1 != 0)) {
        return param_2;
      }
                    /* try { // try from 004dd360 to 005dd393 has its CatchHandler @ 004dd430 */
      if (((uVar2 >> 8 & 1) != 0) &&
         (iVar1 = iswxdigit_l(__wc,*(__locale_t *)(this + 0x10)), iVar1 != 0)) {
        return param_2;
      }
      if (((uVar2 >> 9 & 1) != 0) &&
         (iVar1 = iswblank_l(__wc,*(__locale_t *)(this + 0x10)), iVar1 != 0)) {
        return param_2;
      }
      param_2 = param_2 + 1;
      if (param_2 == param_3) {
        return param_3;
      }
    }
  }
                    /* try { // try from 004dd394 to 005dd44b has its CatchHandler @ 004dd17c */
  return param_2;
}


// ==== 004dc76c  do_scan_not  size=64

/* std::__ndk1::ctype<wchar_t>::do_scan_not(unsigned long, wchar_t const*, wchar_t const*) const */

wchar_t * __thiscall
std::__ndk1::ctype<wchar_t>::do_scan_not
          (ctype<wchar_t> *this,ulong param_1,wchar_t *param_2,wchar_t *param_3)

{
  wchar_t *pwVar1;
  
  pwVar1 = param_2;
  while (((param_2 != param_3 && (pwVar1 = param_2, (uint)*param_2 < 0x80)) &&
         ((*(ulong *)(&DAT_0025b078 + (ulong)(uint)*param_2 * 8) & param_1) != 0))) {
    param_2 = param_2 + 1;
    pwVar1 = param_3;
  }
  return pwVar1;
}


// ==== 004dd39c  do_scan_not  size=276

/* std::__ndk1::ctype_byname<wchar_t>::do_scan_not(unsigned long, wchar_t const*, wchar_t const*)
   const */

wchar_t * __thiscall
std::__ndk1::ctype_byname<wchar_t>::do_scan_not
          (ctype_byname<wchar_t> *this,ulong param_1,wchar_t *param_2,wchar_t *param_3)

{
  wchar_t __wc;
  wchar_t *pwVar1;
  int iVar2;
  uint uVar3;
  
  pwVar1 = param_2;
  do {
    if (param_2 == param_3) {
      return pwVar1;
    }
    __wc = *param_2;
    uVar3 = (uint)param_1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004dd32c with catch @ 004dd3f0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004dd318 with catch @ 004dd428
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004dd2e8 with catch @ 004dd42c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004dd360 with catch @ 004dd430
                        */
    if (((((((param_1 & 1) == 0) ||
           (iVar2 = iswspace_l(__wc,*(__locale_t *)(this + 0x10)), iVar2 == 0)) &&
          (((uVar3 >> 1 & 1) == 0 ||
           (iVar2 = iswprint_l(__wc,*(__locale_t *)(this + 0x10)), iVar2 == 0)))) &&
         (((uVar3 >> 2 & 1) == 0 ||
          (iVar2 = iswcntrl_l(__wc,*(__locale_t *)(this + 0x10)), iVar2 == 0)))) &&
        (((uVar3 >> 3 & 1) == 0 ||
         (iVar2 = iswupper_l(__wc,*(__locale_t *)(this + 0x10)), iVar2 == 0)))) &&
       ((((((uVar3 >> 4 & 1) == 0 ||
           (iVar2 = iswlower_l(__wc,*(__locale_t *)(this + 0x10)), iVar2 == 0)) &&
          (((uVar3 >> 5 & 1) == 0 ||
           (iVar2 = iswalpha_l(__wc,*(__locale_t *)(this + 0x10)), iVar2 == 0)))) &&
         (((uVar3 >> 6 & 1) == 0 ||
          (iVar2 = iswdigit_l(__wc,*(__locale_t *)(this + 0x10)), iVar2 == 0)))) &&
        ((((uVar3 >> 7 & 1) == 0 ||
          (iVar2 = iswpunct_l(__wc,*(__locale_t *)(this + 0x10)), iVar2 == 0)) &&
         (((uVar3 >> 8 & 1) == 0 ||
          (iVar2 = iswxdigit_l(__wc,*(__locale_t *)(this + 0x10)), iVar2 == 0)))))))) {
      if ((uVar3 >> 9 & 1) == 0) {
        return param_2;
      }
      iVar2 = iswblank_l(__wc,*(__locale_t *)(this + 0x10));
      if (iVar2 == 0) {
        return param_2;
      }
    }
    param_2 = param_2 + 1;
    pwVar1 = param_3;
  } while( true );
}


// ==== 004d4b98  do_thousands_sep  size=8

/* std::__ndk1::moneypunct<char, false>::do_thousands_sep() const */

undefined8 std::__ndk1::moneypunct<char,false>::do_thousands_sep(void)

{
  return 0xff;
}


// ==== 004d4bfc  do_thousands_sep  size=8

/* std::__ndk1::moneypunct<char, true>::do_thousands_sep() const */

undefined8 std::__ndk1::moneypunct<char,true>::do_thousands_sep(void)

{
  return 0xff;
}


// ==== 004d4c60  do_thousands_sep  size=8

/* std::__ndk1::moneypunct<wchar_t, false>::do_thousands_sep() const */

undefined8 std::__ndk1::moneypunct<wchar_t,false>::do_thousands_sep(void)

{
  return 0xffffffff;
}


// ==== 004d4ce4  do_thousands_sep  size=8

/* std::__ndk1::moneypunct<wchar_t, true>::do_thousands_sep() const */

undefined8 std::__ndk1::moneypunct<wchar_t,true>::do_thousands_sep(void)

{
  return 0xffffffff;
}


// ==== 004d4d68  do_thousands_sep  size=8

/* std::__ndk1::moneypunct_byname<char, false>::do_thousands_sep() const */

moneypunct_byname<char,false> __thiscall
std::__ndk1::moneypunct_byname<char,false>::do_thousands_sep(moneypunct_byname<char,false> *this)

{
  return this[0x11];
}


// ==== 004d4dc0  do_thousands_sep  size=8

/* std::__ndk1::moneypunct_byname<char, true>::do_thousands_sep() const */

moneypunct_byname<char,true> __thiscall
std::__ndk1::moneypunct_byname<char,true>::do_thousands_sep(moneypunct_byname<char,true> *this)

{
  return this[0x11];
}


// ==== 004d4e18  do_thousands_sep  size=8

/* std::__ndk1::moneypunct_byname<wchar_t, false>::do_thousands_sep() const */

undefined4 __thiscall
std::__ndk1::moneypunct_byname<wchar_t,false>::do_thousands_sep
          (moneypunct_byname<wchar_t,false> *this)

{
  return *(undefined4 *)(this + 0x14);
}


// ==== 004d4e70  do_thousands_sep  size=8

/* std::__ndk1::moneypunct_byname<wchar_t, true>::do_thousands_sep() const */

undefined4 __thiscall
std::__ndk1::moneypunct_byname<wchar_t,true>::do_thousands_sep
          (moneypunct_byname<wchar_t,true> *this)

{
                    /* catch() { ... } // from try @ 004d4d04 with catch @ 004d4e74 */
  return *(undefined4 *)(this + 0x14);
}


// ==== 004e0e50  do_thousands_sep  size=8

/* std::__ndk1::numpunct<char>::do_thousands_sep() const */

numpunct<char> __thiscall std::__ndk1::numpunct<char>::do_thousands_sep(numpunct<char> *this)

{
  return this[0x11];
}


// ==== 004e0e58  do_thousands_sep  size=8

/* std::__ndk1::numpunct<wchar_t>::do_thousands_sep() const */

undefined4 __thiscall std::__ndk1::numpunct<wchar_t>::do_thousands_sep(numpunct<wchar_t> *this)

{
                    /* try { // try from 004e0e5c to 005e0e63 has its CatchHandler @ 004e0f68 */
  return *(undefined4 *)(this + 0x14);
}


// ==== 004dc848  do_tolower  size=56

/* std::__ndk1::ctype<wchar_t>::do_tolower(wchar_t) const */

wchar_t __thiscall std::__ndk1::ctype<wchar_t>::do_tolower(ctype<wchar_t> *this,wchar_t param_1)

{
  int iVar1;
  __locale_t p_Var2;
  
  if ((uint)param_1 < 0x80) {
    p_Var2 = (__locale_t)__cloc();
    iVar1 = isupper_l(param_1,p_Var2);
    if (iVar1 != 0) {
      param_1 = param_1 + L' ';
    }
  }
  return param_1;
}


// ==== 004dc880  do_tolower  size=100

/* std::__ndk1::ctype<wchar_t>::do_tolower(wchar_t*, wchar_t const*) const */

wchar_t * __thiscall
std::__ndk1::ctype<wchar_t>::do_tolower(ctype<wchar_t> *this,wchar_t *param_1,wchar_t *param_2)

{
  wchar_t *pwVar1;
  int iVar2;
  __locale_t p_Var3;
  wchar_t wVar4;
  
  pwVar1 = param_1;
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    wVar4 = *param_1;
    if ((uint)wVar4 < 0x80) {
      p_Var3 = (__locale_t)__cloc();
      iVar2 = isupper_l(wVar4,p_Var3);
      wVar4 = *param_1;
      if (iVar2 != 0) {
        wVar4 = *param_1 + L' ';
      }
    }
    *param_1 = wVar4;
    pwVar1 = param_2;
  }
  return pwVar1;
}


// ==== 004dca70  do_tolower  size=64

/* std::__ndk1::ctype<char>::do_tolower(char) const */

uint __thiscall std::__ndk1::ctype<char>::do_tolower(ctype<char> *this,char param_1)

{
  int iVar1;
  __locale_t p_Var2;
  uint uVar3;
  
                    /* try { // try from 004dca7c to 005dca97 has its CatchHandler @ 004dcdd8 */
  uVar3 = (uint)(byte)param_1;
  if (-1 < param_1) {
    p_Var2 = (__locale_t)__cloc();
    iVar1 = isupper_l((uint)(byte)param_1,p_Var2);
    if (iVar1 != 0) {
      uVar3 = (byte)param_1 + 0x20;
    }
  }
  return uVar3;
}


// ==== 004dcab0  do_tolower  size=100

/* std::__ndk1::ctype<char>::do_tolower(char*, char const*) const */

char * __thiscall
std::__ndk1::ctype<char>::do_tolower(ctype<char> *this,char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  __locale_t p_Var3;
  byte bVar4;
  
  pcVar1 = param_1;
                    /* try { // try from 004dcabc to 005dcad7 has its CatchHandler @ 004dcdd0 */
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    bVar4 = *param_1;
    if (-1 < (char)bVar4) {
      p_Var3 = (__locale_t)__cloc();
      iVar2 = isupper_l((uint)bVar4,p_Var3);
      bVar4 = *param_1;
      if (iVar2 != 0) {
        bVar4 = *param_1 + 0x20;
      }
    }
    *param_1 = bVar4;
    pcVar1 = param_2;
  }
  return pcVar1;
}


// ==== 004dcd94  do_tolower  size=28

/* std::__ndk1::ctype_byname<char>::do_tolower(char) const */

int __thiscall std::__ndk1::ctype_byname<char>::do_tolower(ctype_byname<char> *this,char param_1)

{
  int iVar1;
  
  iVar1 = tolower_l((uint)(byte)param_1,*(__locale_t *)(this + 0x20));
  return iVar1;
}


// ==== 004dcdb0  do_tolower  size=72

/* std::__ndk1::ctype_byname<char>::do_tolower(char*, char const*) const */

char * __thiscall
std::__ndk1::ctype_byname<char>::do_tolower(ctype_byname<char> *this,char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = param_1;
                    /* try { // try from 004dcdc0 to 005dce53 has its CatchHandler @ 004dc958 */
  for (; param_1 != param_2; param_1 = param_1 + 1) {
                    /* catch() { ... } // from try @ 004dcce0 with catch @ 004dcdcc */
                    /* catch() { ... } // from try @ 004dcabc with catch @ 004dcdd0 */
                    /* catch() { ... } // from try @ 004dcca0 with catch @ 004dcdd4 */
    iVar2 = tolower_l((uint)(byte)*param_1,*(__locale_t *)(this + 0x20));
    *param_1 = (byte)iVar2;
                    /* catch() { ... } // from try @ 004dcc60 with catch @ 004dcddc */
                    /* catch() { ... } // from try @ 004dca3c with catch @ 004dcde0 */
    pcVar1 = param_2;
                    /* catch() { ... } // from try @ 004dca7c with catch @ 004dcdd8 */
  }
                    /* catch() { ... } // from try @ 004dc9fc with catch @ 004dcde8 */
                    /* catch() { ... } // from try @ 004dcbe0 with catch @ 004dcdec */
                    /* catch() { ... } // from try @ 004dcb88 with catch @ 004dcdf0 */
                    /* catch() { ... } // from try @ 004dc9bc with catch @ 004dcdf4 */
  return pcVar1;
}


// ==== 004dd508  do_tolower  size=16

/* std::__ndk1::ctype_byname<wchar_t>::do_tolower(wchar_t) const */

wint_t __thiscall
std::__ndk1::ctype_byname<wchar_t>::do_tolower(ctype_byname<wchar_t> *this,wchar_t param_1)

{
  wint_t wVar1;
  
  wVar1 = towlower_l(param_1,*(__locale_t *)(this + 0x10));
  return wVar1;
}


// ==== 004dd518  do_tolower  size=72

/* std::__ndk1::ctype_byname<wchar_t>::do_tolower(wchar_t*, wchar_t const*) const */

wchar_t * __thiscall
std::__ndk1::ctype_byname<wchar_t>::do_tolower
          (ctype_byname<wchar_t> *this,wchar_t *param_1,wchar_t *param_2)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  
  pwVar1 = param_1;
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    wVar2 = towlower_l(*param_1,*(__locale_t *)(this + 0x10));
    *param_1 = wVar2;
    pwVar1 = param_2;
  }
  return pwVar1;
}


// ==== 004dc7ac  do_toupper  size=56

/* std::__ndk1::ctype<wchar_t>::do_toupper(wchar_t) const */

wchar_t __thiscall std::__ndk1::ctype<wchar_t>::do_toupper(ctype<wchar_t> *this,wchar_t param_1)

{
  int iVar1;
  __locale_t __locale;
  
  if ((uint)param_1 < 0x80) {
    __locale = (__locale_t)__cloc();
    iVar1 = iswlower_l(param_1,__locale);
    if (iVar1 != 0) {
      param_1 = param_1 + L'\xffffffe0';
    }
  }
  return param_1;
}


// ==== 004dc7e4  do_toupper  size=100

/* std::__ndk1::ctype<wchar_t>::do_toupper(wchar_t*, wchar_t const*) const */

wchar_t * __thiscall
std::__ndk1::ctype<wchar_t>::do_toupper(ctype<wchar_t> *this,wchar_t *param_1,wchar_t *param_2)

{
  wchar_t *pwVar1;
  int iVar2;
  __locale_t p_Var3;
  wchar_t wVar4;
  
  pwVar1 = param_1;
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    wVar4 = *param_1;
    if ((uint)wVar4 < 0x80) {
      p_Var3 = (__locale_t)__cloc();
      iVar2 = islower_l(wVar4,p_Var3);
      wVar4 = *param_1;
      if (iVar2 != 0) {
        wVar4 = *param_1 + L'\xffffffe0';
      }
    }
    *param_1 = wVar4;
    pwVar1 = param_2;
  }
  return pwVar1;
}


// ==== 004dc9cc  do_toupper  size=64

/* std::__ndk1::ctype<char>::do_toupper(char) const */

uint __thiscall std::__ndk1::ctype<char>::do_toupper(ctype<char> *this,char param_1)

{
  int iVar1;
  __locale_t p_Var2;
  uint uVar3;
  
  uVar3 = (uint)(byte)param_1;
  if (-1 < param_1) {
    p_Var2 = (__locale_t)__cloc();
    iVar1 = islower_l((uint)(byte)param_1,p_Var2);
    if (iVar1 != 0) {
      uVar3 = (byte)param_1 - 0x20;
    }
  }
                    /* try { // try from 004dc9fc to 005dca17 has its CatchHandler @ 004dcde8 */
  return uVar3;
}


// ==== 004dca0c  do_toupper  size=100

/* std::__ndk1::ctype<char>::do_toupper(char*, char const*) const */

char * __thiscall
std::__ndk1::ctype<char>::do_toupper(ctype<char> *this,char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  __locale_t p_Var3;
  byte bVar4;
  
  pcVar1 = param_1;
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    bVar4 = *param_1;
    if (-1 < (char)bVar4) {
      p_Var3 = (__locale_t)__cloc();
                    /* try { // try from 004dca3c to 005dca57 has its CatchHandler @ 004dcde0 */
      iVar2 = islower_l((uint)bVar4,p_Var3);
      bVar4 = *param_1;
      if (iVar2 != 0) {
        bVar4 = *param_1 - 0x20;
      }
    }
    *param_1 = bVar4;
    pcVar1 = param_2;
  }
  return pcVar1;
}


// ==== 004dcd30  do_toupper  size=28

/* std::__ndk1::ctype_byname<char>::do_toupper(char) const */

int __thiscall std::__ndk1::ctype_byname<char>::do_toupper(ctype_byname<char> *this,char param_1)

{
  int iVar1;
  
  iVar1 = toupper_l((uint)(byte)param_1,*(__locale_t *)(this + 0x20));
  return iVar1;
}


// ==== 004dcd4c  do_toupper  size=72

/* std::__ndk1::ctype_byname<char>::do_toupper(char*, char const*) const */

char * __thiscall
std::__ndk1::ctype_byname<char>::do_toupper(ctype_byname<char> *this,char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = param_1;
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar2 = toupper_l((uint)(byte)*param_1,*(__locale_t *)(this + 0x20));
    *param_1 = (byte)iVar2;
    pcVar1 = param_2;
  }
  return pcVar1;
}


// ==== 004dd4b0  do_toupper  size=16

/* std::__ndk1::ctype_byname<wchar_t>::do_toupper(wchar_t) const */

wint_t __thiscall
std::__ndk1::ctype_byname<wchar_t>::do_toupper(ctype_byname<wchar_t> *this,wchar_t param_1)

{
  wint_t wVar1;
  
  wVar1 = towupper_l(param_1,*(__locale_t *)(this + 0x10));
  return wVar1;
}


// ==== 004dd4c0  do_toupper  size=72

/* std::__ndk1::ctype_byname<wchar_t>::do_toupper(wchar_t*, wchar_t const*) const */

wchar_t * __thiscall
std::__ndk1::ctype_byname<wchar_t>::do_toupper
          (ctype_byname<wchar_t> *this,wchar_t *param_1,wchar_t *param_2)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  
  pwVar1 = param_1;
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    wVar2 = towupper_l(*param_1,*(__locale_t *)(this + 0x10));
    *param_1 = wVar2;
    pwVar1 = param_2;
  }
  return pwVar1;
}


// ==== 004c93dc  do_transform  size=144

/* std::__ndk1::collate<char>::do_transform(char const*, char const*) const */

char * std::__ndk1::collate<char>::do_transform(char *param_1,char *param_2)

{
  char *in_x2;
  ulong *in_x8;
  char *__dest;
  ulong __n;
  ulong uVar1;
  
  __n = (long)in_x2 - (long)param_2;
  if (__n < 0xfffffffffffffff0) {
    if (__n < 0x17) {
      *(char *)in_x8 = (char)((int)__n << 1);
      __dest = (char *)((long)in_x8 + 1);
    }
    else {
      uVar1 = __n + 0x10 & 0xfffffffffffffff0;
      param_1 = operator_new(uVar1);
      in_x8[1] = __n;
      in_x8[2] = (ulong)param_1;
      *in_x8 = uVar1 | 1;
      __dest = param_1;
    }
                    /* try { // try from 004c9438 to 005c9443 has its CatchHandler @ 004c95b0 */
    if (param_2 != in_x2) {
                    /* try { // try from 004c9444 to 005c9473 has its CatchHandler @ 004c92e4 */
      param_1 = memcpy(__dest,param_2,__n);
      __dest = __dest + __n;
    }
    *__dest = '\0';
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_length_error();
}


// ==== 004c950c  do_transform  size=160

/* std::__ndk1::collate<wchar_t>::do_transform(wchar_t const*, wchar_t const*) const */

wchar_t * std::__ndk1::collate<wchar_t>::do_transform(wchar_t *param_1,wchar_t *param_2)

{
  ulong uVar1;
  wchar_t *in_x2;
  ulong *in_x8;
  wchar_t *__dest;
  ulong uVar2;
  
  uVar1 = (long)in_x2 - (long)param_2;
  if (-1 < (long)uVar1) {
    if (uVar1 < 0x14) {
      *(byte *)in_x8 = (byte)(uVar1 >> 1) & 0xfe;
      __dest = (wchar_t *)((long)in_x8 + 4);
    }
    else {
      uVar2 = ((long)uVar1 >> 2) + 4U & 0xfffffffffffffffc;
      param_1 = operator_new(uVar2 << 2);
      in_x8[1] = (long)uVar1 >> 2;
      in_x8[2] = (ulong)param_1;
      *in_x8 = uVar2 | 1;
      __dest = param_1;
    }
    if (param_2 != in_x2) {
      param_1 = memcpy(__dest,param_2,uVar1 & 0xfffffffffffffffc);
      __dest = (wchar_t *)((long)__dest + (uVar1 & 0xfffffffffffffffc));
    }
    *__dest = L'\0';
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_length_error();
}


// ==== 004dbfa8  do_transform  size=380

/* std::__ndk1::collate_byname<char>::do_transform(char const*, char const*) const */

void std::__ndk1::collate_byname<char>::do_transform(char *param_1,char *param_2)

{
  size_t __n;
  char *in_x2;
  ulong *in_x8;
  ulong uVar1;
  byte *pbVar2;
  char *pcVar3;
  ulong uVar4;
  ulong local_58;
  ulong local_50;
  char *local_48;
  
  uVar1 = (long)in_x2 - (long)param_2;
  if (0xffffffffffffffef < uVar1) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (uVar1 < 0x17) {
    pcVar3 = (char *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)uVar1 << 1));
  }
  else {
    uVar4 = uVar1 + 0x10 & 0xfffffffffffffff0;
    pcVar3 = operator_new(uVar4);
    local_58 = uVar4 | 1;
    local_50 = uVar1;
    local_48 = pcVar3;
  }
  if (param_2 != in_x2) {
    memcpy(pcVar3,param_2,uVar1);
    pcVar3 = pcVar3 + uVar1;
  }
  *pcVar3 = '\0';
  pcVar3 = (char *)((ulong)&local_58 | 1);
  if ((local_58 & 1) != 0) {
    pcVar3 = local_48;
  }
  __n = strxfrm_l((char *)0x0,pcVar3,0,*(__locale_t *)(param_1 + 0x10));
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pbVar2 = (byte *)((long)in_x8 + 1);
    *(byte *)in_x8 = (byte)((int)__n << 1);
    if (__n == 0) goto LAB_004dc0b4;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    pbVar2 = operator_new(uVar1);
    in_x8[1] = __n;
    in_x8[2] = (ulong)pbVar2;
    *in_x8 = uVar1 | 1;
  }
  memset(pbVar2,0,__n);
LAB_004dc0b4:
  pbVar2[__n] = 0;
  uVar1 = in_x8[1];
  pbVar2 = (byte *)in_x8[2];
  pcVar3 = (char *)((ulong)&local_58 | 1);
  if ((local_58 & 1) != 0) {
    pcVar3 = local_48;
  }
  if (((byte)*in_x8 & 1) == 0) {
    pbVar2 = (byte *)((long)in_x8 + 1);
    uVar1 = (ulong)(byte)((byte)*in_x8 >> 1);
  }
  strxfrm_l((char *)pbVar2,pcVar3,uVar1 + 1,*(__locale_t *)(param_1 + 0x10));
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  return;
}


// ==== 004dc4d0  do_transform  size=404

/* std::__ndk1::collate_byname<wchar_t>::do_transform(wchar_t const*, wchar_t const*) const */

void std::__ndk1::collate_byname<wchar_t>::do_transform(wchar_t *param_1,wchar_t *param_2)

{
  wchar_t *__s1;
  size_t __n;
  wchar_t *in_x2;
  ulong *in_x8;
  wchar_t *pwVar1;
  ulong uVar2;
  ulong uVar3;
  ulong local_68;
  long local_60;
  wchar_t *local_58;
  
  uVar2 = (long)in_x2 - (long)param_2;
  if ((long)uVar2 < 0) {
                    /* try { // try from 004dc654 to 005dc6f7 has its CatchHandler @ 004dc510 */
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (uVar2 < 0x14) {
                    /* try { // try from 004dc510 to 005dc553 has its CatchHandler @ 004dc510
                       catch() { ... } // from try @ 004dc510 with catch @ 004dc510
                       catch() { ... } // from try @ 004dc654 with catch @ 004dc510 */
    pwVar1 = (wchar_t *)((ulong)&local_68 | 4);
    local_68 = CONCAT71(local_68._1_7_,(char)(uVar2 >> 1)) & 0xfffffffffffffffe;
  }
  else {
    uVar3 = ((long)uVar2 >> 2) + 4U & 0xfffffffffffffffc;
    pwVar1 = operator_new(uVar3 << 2);
    local_68 = uVar3 | 1;
    local_60 = (long)uVar2 >> 2;
    local_58 = pwVar1;
  }
  if (param_2 != in_x2) {
                    /* try { // try from 004dc554 to 005dc55f has its CatchHandler @ 004dc6dc */
    memcpy(pwVar1,param_2,uVar2 & 0xfffffffffffffffc);
                    /* try { // try from 004dc560 to 005dc573 has its CatchHandler @ 004dc6c0 */
    pwVar1 = (wchar_t *)((long)pwVar1 + (uVar2 & 0xfffffffffffffffc));
  }
  *pwVar1 = L'\0';
  pwVar1 = (wchar_t *)((ulong)&local_68 | 4);
  if ((local_68 & 1) != 0) {
    pwVar1 = local_58;
  }
  __n = wcsxfrm_l((wchar_t *)0x0,pwVar1,0,*(__locale_t *)(param_1 + 4));
  if (0x3fffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (__n < 5) {
                    /* try { // try from 004dc5ac to 005dc5b3 has its CatchHandler @ 004dc6a8 */
    pwVar1 = (wchar_t *)((long)in_x8 + 4);
    *(byte *)in_x8 = (byte)((int)__n << 1);
    if (__n == 0) goto LAB_004dc5ec;
  }
  else {
    uVar2 = __n + 4 & 0xfffffffffffffffc;
    pwVar1 = operator_new(uVar2 << 2);
    in_x8[1] = __n;
    in_x8[2] = (ulong)pwVar1;
    *in_x8 = uVar2 | 1;
  }
                    /* try { // try from 004dc5e0 to 005dc5ef has its CatchHandler @ 004dc6d8 */
  wmemset(pwVar1,L'\0',__n);
LAB_004dc5ec:
  pwVar1[__n] = L'\0';
                    /* try { // try from 004dc5f8 to 005dc5ff has its CatchHandler @ 004dc6a4 */
                    /* try { // try from 004dc600 to 005dc613 has its CatchHandler @ 004dc6a0 */
  pwVar1 = (wchar_t *)((ulong)&local_68 | 4);
  if ((local_68 & 1) != 0) {
    pwVar1 = local_58;
  }
  __s1 = (wchar_t *)((long)in_x8 + 4);
  uVar2 = (ulong)(byte)((byte)*in_x8 >> 1);
  if (((byte)*in_x8 & 1) != 0) {
    __s1 = (wchar_t *)in_x8[2];
    uVar2 = in_x8[1];
  }
  wcsxfrm_l(__s1,pwVar1,uVar2 + 1,*(__locale_t *)(param_1 + 4));
  if ((local_68 & 1) != 0) {
    operator_delete(local_58);
  }
                    /* try { // try from 004dc64c to 005dc653 has its CatchHandler @ 004dc69c */
  return;
}


// ==== 004e0e78  do_truename  size=16

/* std::__ndk1::numpunct<char>::do_truename() const */

void __thiscall std::__ndk1::numpunct<char>::do_truename(numpunct<char> *this)

{
  FUN_002ca5f0();
  return;
}


// ==== 004e0e88  do_truename  size=16

/* std::__ndk1::numpunct<wchar_t>::do_truename() const */

void __thiscall std::__ndk1::numpunct<wchar_t>::do_truename(numpunct<wchar_t> *this)

{
  FUN_004e0e98();
  return;
}


// ==== 004dd764  do_unshift  size=12

/* std::__ndk1::codecvt<char, char, mbstate_t>::do_unshift(mbstate_t&, char*, char*, char*&) const
    */

undefined8 __thiscall
std::__ndk1::codecvt<char,char,mbstate_t>::do_unshift
          (codecvt<char,char,mbstate_t> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004ddd80  do_unshift  size=172

/* std::__ndk1::codecvt<wchar_t, char, mbstate_t>::do_unshift(mbstate_t&, char*, char*, char*&)
   const */

undefined8 __thiscall
std::__ndk1::codecvt<wchar_t,char,mbstate_t>::do_unshift
          (codecvt<wchar_t,char,mbstate_t> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4)

{
  char cVar1;
  size_t sVar2;
  undefined8 uVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  char acStack_2c [4];
  __locale_t local_28;
  
                    /* catch() { ... } // from try @ 004ddd28 with catch @ 004ddd84 */
  *param_4 = param_2;
  local_28 = uselocale(*(__locale_t *)(this + 0x10));
  sVar2 = wcrtomb(acStack_2c,L'\0',param_1);
  FUN_004e6770(&local_28);
  if (sVar2 + 1 < 2) {
    uVar3 = 2;
  }
  else {
    uVar4 = sVar2 - 1;
    if ((ulong)((long)param_3 - (long)*param_4) < uVar4) {
      uVar3 = 1;
    }
    else {
      if (uVar4 != 0) {
        pcVar5 = acStack_2c;
        do {
          pcVar6 = *param_4;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar5;
                    /* try { // try from 004dde0c to 005ddea7 has its CatchHandler @ 004dde0c
                       catch(type#1 @ 00000000) { ... } // from try @ 004dde0c with catch @ 004dde0c
                       catch(type#1 @ 00000000) { ... } // from try @ 004ddfc8 with catch @ 004dde0c
                       catch(type#1 @ 00000000) { ... } // from try @ 004de09c with catch @ 004dde0c
                        */
          *param_4 = pcVar6 + 1;
          *pcVar6 = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (uVar4 != 0);
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}


// ==== 004de56c  do_unshift  size=12

/* std::__ndk1::codecvt<char16_t, char, mbstate_t>::do_unshift(mbstate_t&, char*, char*, char*&)
   const */

undefined8 __thiscall
std::__ndk1::codecvt<char16_t,char,mbstate_t>::do_unshift
          (codecvt<char16_t,char,mbstate_t> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004de878  do_unshift  size=12

/* std::__ndk1::codecvt<char16_t, char8_t, mbstate_t>::do_unshift(mbstate_t&, char8_t*, char8_t*,
   char8_t*&) const */

undefined8 __thiscall
std::__ndk1::codecvt<char16_t,char8_t,mbstate_t>::do_unshift
          (codecvt<char16_t,char8_t,mbstate_t> *this,mbstate_t *param_1,uchar *param_2,
          uchar *param_3,uchar **param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004ded18  do_unshift  size=12

/* std::__ndk1::codecvt<char32_t, char, mbstate_t>::do_unshift(mbstate_t&, char*, char*, char*&)
   const */

undefined8 __thiscall
std::__ndk1::codecvt<char32_t,char,mbstate_t>::do_unshift
          (codecvt<char32_t,char,mbstate_t> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004df024  do_unshift  size=12

/* std::__ndk1::codecvt<char32_t, char8_t, mbstate_t>::do_unshift(mbstate_t&, char8_t*, char8_t*,
   char8_t*&) const */

undefined8 __thiscall
std::__ndk1::codecvt<char32_t,char8_t,mbstate_t>::do_unshift
          (codecvt<char32_t,char8_t,mbstate_t> *this,mbstate_t *param_1,uchar *param_2,
          uchar *param_3,uchar **param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004df128  do_unshift  size=12

/* std::__ndk1::__codecvt_utf8<wchar_t>::do_unshift(mbstate_t&, char*, char*, char*&) const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8<wchar_t>::do_unshift
          (__codecvt_utf8<wchar_t> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004df3d8  do_unshift  size=12

/* std::__ndk1::__codecvt_utf8<char16_t>::do_unshift(mbstate_t&, char*, char*, char*&) const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8<char16_t>::do_unshift
          (__codecvt_utf8<char16_t> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004df640  do_unshift  size=12

/* std::__ndk1::__codecvt_utf8<char32_t>::do_unshift(mbstate_t&, char*, char*, char*&) const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8<char32_t>::do_unshift
          (__codecvt_utf8<char32_t> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004df990  do_unshift  size=12

/* std::__ndk1::__codecvt_utf16<wchar_t, false>::do_unshift(mbstate_t&, char*, char*, char*&) const
    */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<wchar_t,false>::do_unshift
          (__codecvt_utf16<wchar_t,false> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004dfddc  do_unshift  size=12

/* std::__ndk1::__codecvt_utf16<wchar_t, true>::do_unshift(mbstate_t&, char*, char*, char*&) const
    */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<wchar_t,true>::do_unshift
          (__codecvt_utf16<wchar_t,true> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004e0040  do_unshift  size=12

/* std::__ndk1::__codecvt_utf16<char16_t, false>::do_unshift(mbstate_t&, char*, char*, char*&) const
    */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char16_t,false>::do_unshift
          (__codecvt_utf16<char16_t,false> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004e0230  do_unshift  size=12

/* std::__ndk1::__codecvt_utf16<char16_t, true>::do_unshift(mbstate_t&, char*, char*, char*&) const
    */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char16_t,true>::do_unshift
          (__codecvt_utf16<char16_t,true> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004e03c0  do_unshift  size=12

/* std::__ndk1::__codecvt_utf16<char32_t, false>::do_unshift(mbstate_t&, char*, char*, char*&) const
    */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char32_t,false>::do_unshift
          (__codecvt_utf16<char32_t,false> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004e04d8  do_unshift  size=12

/* std::__ndk1::__codecvt_utf16<char32_t, true>::do_unshift(mbstate_t&, char*, char*, char*&) const
    */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char32_t,true>::do_unshift
          (__codecvt_utf16<char32_t,true> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004e0a74  do_unshift  size=12

/* std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_unshift(mbstate_t&, char*, char*, char*&) const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_unshift
          (__codecvt_utf8_utf16<wchar_t> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004e0b8c  do_unshift  size=12

/* std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_unshift(mbstate_t&, char*, char*, char*&) const
    */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_unshift
          (__codecvt_utf8_utf16<char16_t> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004e0ca4  do_unshift  size=12

/* std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_unshift(mbstate_t&, char*, char*, char*&) const
    */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_unshift
          (__codecvt_utf8_utf16<char32_t> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004dc8e4  do_widen  size=8

/* std::__ndk1::ctype<wchar_t>::do_widen(char) const */

char __thiscall std::__ndk1::ctype<wchar_t>::do_widen(ctype<wchar_t> *this,char param_1)

{
  return param_1;
}


// ==== 004dc8ec  do_widen  size=36

/* std::__ndk1::ctype<wchar_t>::do_widen(char const*, char const*, wchar_t*) const */

char * __thiscall
std::__ndk1::ctype<wchar_t>::do_widen
          (ctype<wchar_t> *this,char *param_1,char *param_2,wchar_t *param_3)

{
  char *pcVar1;
  
  pcVar1 = param_1;
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_3 = (uint)(byte)*param_1;
    pcVar1 = param_2;
    param_3 = param_3 + 1;
  }
  return pcVar1;
}


// ==== 004dcb14  do_widen  size=8

/* std::__ndk1::ctype<char>::do_widen(char) const */

char __thiscall std::__ndk1::ctype<char>::do_widen(ctype<char> *this,char param_1)

{
                    /* try { // try from 004dcb14 to 005dcb1b has its CatchHandler @ 004dcdfc */
  return param_1;
}


// ==== 004dcb1c  do_widen  size=36

/* std::__ndk1::ctype<char>::do_widen(char const*, char const*, char*) const */

char * __thiscall
std::__ndk1::ctype<char>::do_widen(ctype<char> *this,char *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  
  pcVar1 = param_1;
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_3 = *param_1;
    pcVar1 = param_2;
    param_3 = param_3 + 1;
  }
  return pcVar1;
}


// ==== 004dd560  do_widen  size=60

/* std::__ndk1::ctype_byname<wchar_t>::do_widen(char) const */

wint_t __thiscall
std::__ndk1::ctype_byname<wchar_t>::do_widen(ctype_byname<wchar_t> *this,char param_1)

{
  wint_t wVar1;
  __locale_t local_18;
  
  local_18 = uselocale(*(__locale_t *)(this + 0x10));
  wVar1 = btowc((uint)(byte)param_1);
  FUN_004e6770(&local_18);
                    /* try { // try from 004dd58c to 005dd5a7 has its CatchHandler @ 004dd7d0 */
  return wVar1;
}


// ==== 004dd5b0  do_widen  size=120

/* std::__ndk1::ctype_byname<wchar_t>::do_widen(char const*, char const*, wchar_t*) const */

char * __thiscall
std::__ndk1::ctype_byname<wchar_t>::do_widen
          (ctype_byname<wchar_t> *this,char *param_1,char *param_2,wchar_t *param_3)

{
  byte bVar1;
  char *pcVar2;
  wchar_t wVar3;
  __locale_t local_38;
  
  pcVar2 = param_1;
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    bVar1 = *param_1;
    local_38 = uselocale(*(__locale_t *)(this + 0x10));
    wVar3 = btowc((uint)bVar1);
    FUN_004e6770(&local_38);
    *param_3 = wVar3;
    pcVar2 = param_2;
    param_3 = param_3 + 1;
  }
  return pcVar2;
}


// ==== 0048ef60  do_write<char>  size=464

/* void fmt::v8::detail::do_write<char>(fmt::v8::detail::buffer<char>&, tm const&,
   std::__ndk1::locale const&, char, char) */

void fmt::v8::detail::do_write<char>
               (buffer *param_1,tm *param_2,locale *param_3,char param_4,char param_5)

{
  long lVar1;
  long lVar2;
  runtime_error *this;
  undefined *puVar3;
  long *plVar4;
  locale alStack_168 [8];
  undefined **local_160;
  undefined **appuStack_158 [4];
  undefined8 auStack_138 [13];
  undefined8 local_d0;
  undefined4 local_c8;
  undefined **local_c0 [8];
  buffer *local_80;
  locale alStack_78 [8];
  locale alStack_70 [8];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_c0);
  local_c0[0] = &PTR__basic_streambuf_00511a68;
  local_160 = &PTR__basic_ostream_0051c0a8;
  appuStack_158[0] = &PTR__basic_ostream_0051c0d0;
  local_80 = param_1;
  std::__ndk1::ios_base::init((ios_base *)appuStack_158,local_c0);
  local_d0 = 0;
  local_c8 = 0xffffffff;
  puVar3 = local_160[-3];
  std::__ndk1::ios_base::getloc();
  std::__ndk1::ios_base::imbue((locale *)((long)appuStack_158 + (long)(puVar3 + -8)));
  std::__ndk1::locale::~locale(alStack_70);
  plVar4 = *(long **)((long)auStack_138 + (long)puVar3);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x10))(plVar4,param_3);
    std::__ndk1::locale::locale(alStack_78,(locale *)(plVar4 + 1));
    std::__ndk1::locale::operator=((locale *)(plVar4 + 1),param_3);
    std::__ndk1::locale::~locale(alStack_78);
  }
  std::__ndk1::locale::~locale(alStack_168);
  plVar4 = (long *)std::__ndk1::locale::use_facet
                             (param_3,(id *)std::__ndk1::
                                            time_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                                            ::id);
                    /* try { // try from 0048f0a0 to 0058f0ab has its CatchHandler @ 0048f218 */
  lVar2 = (**(code **)(*plVar4 + 0x18))
                    (plVar4,*(undefined8 *)((long)auStack_138 + (long)local_160[-3]),
                     (undefined *)((long)appuStack_158 + (long)(local_160[-3] + -8)),0x20,param_2,
                     param_4,param_5);
  if (lVar2 != 0) {
                    /* try { // try from 0048f0ac to 0058f0db has its CatchHandler @ 0048ef4c */
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_160);
    std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
              ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_c0);
    if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* try { // try from 0048f0dc to 0058f0e7 has its CatchHandler @ 0048f214 */
                    /* try { // try from 0048f0e8 to 0058f233 has its CatchHandler @ 0048ef4c */
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  this = (runtime_error *)__cxa_allocate_exception(0x10);
  std::runtime_error::runtime_error(this,"failed to format time");
  *(undefined ***)this = &PTR__format_error_0051bd68;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&format_error::typeinfo,format_error::~format_error);
}


// ==== 0043eb1c  dumpState  size=2136

/* dumpsys_log::DumpsysLogger::dumpState(fmt::v8::basic_memory_buffer<char, 500ul,
   std::__ndk1::allocator<char> >&) const */

void __thiscall
dumpsys_log::DumpsysLogger::dumpState(DumpsysLogger *this,basic_memory_buffer *param_1)

{
  DumpsysLogger *pDVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  dynamic *pdVar9;
  long lVar10;
  undefined8 uVar11;
  serialization_opts *psVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  BasicDumpsysEvent *this_00;
  ulong local_2a8;
  undefined8 uStack_2a0;
  void *local_298;
  ulong local_290;
  void *pvStack_288;
  void *local_280;
  ulong local_278;
  undefined8 uStack_270;
  void *local_268;
  long local_260 [2];
  DumpsysLogger *local_250;
  undefined1 local_248;
  void *local_240;
  ulong local_238;
  uint local_210 [2];
  ulong local_208;
  void *pvStack_200;
  void *local_1f8;
  DumpsysLogger *local_1e0;
  undefined **local_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  code *local_1a0;
  code *local_198;
  undefined2 local_190;
  undefined4 uStack_18c;
  undefined2 local_188;
  undefined2 uStack_186;
  undefined4 uStack_184;
  undefined2 uStack_180;
  undefined4 local_17c;
  undefined8 local_178;
  undefined8 auStack_170 [19];
  undefined8 local_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  basic_memory_buffer *local_b8;
  undefined8 local_b0;
  undefined4 local_a8 [2];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  lVar7 = visiontypes::ProcessingClock::now();
  lVar8 = std::__ndk1::chrono::system_clock::now();
  uStack_1d0 = 0;
  uStack_1c8 = 0;
  local_a8[0] = 5;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  local_80 = 0x3f800000;
  local_1e0 = (DumpsysLogger *)CONCAT44(local_1e0._4_4_,1);
  local_1d8 = (undefined **)0x0;
  pdVar9 = (dynamic *)folly::dynamic::operator[](local_a8,"messages","");
  folly::dynamic::operator=(pdVar9,(dynamic *)&local_1e0);
  folly::dynamic::destroy((dynamic *)&local_1e0);
  pDVar1 = this + 0x78;
  local_248 = 1;
  local_250 = pDVar1;
  FUN_00441108(pDVar1,0xe0,&local_1e0);
  lVar13 = 0;
  if (local_250 != (DumpsysLogger *)0x0) {
    lVar13 = -0x70;
  }
  local_250[lVar13 + 0x68] = (DumpsysLogger)0x1;
  folly::
  LockedPtr<folly::Synchronized<dumpsys_log::DumpsysLogger::Data,folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>>,folly::detail::SynchronizedLockPolicy<(folly::detail::SynchronizedMutexLevel)1,(folly::detail::SynchronizedMutexMethod)0>>
  ::
  moveFromWriteToRead<folly::Synchronized<dumpsys_log::DumpsysLogger::Data,folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>>,(void*)0>
            ();
  lVar13 = SUB168(SEXT816(lVar7) * SEXT816(-0x20c49ba5e353f7cf),8);
  uVar2 = ((lVar13 >> 7) - (lVar13 >> 0x3f)) + lVar8;
  lVar13 = 0;
  if (local_260[0] != 0) {
    lVar13 = -0x70;
  }
  lVar13 = local_260[0] + lVar13;
  plVar16 = *(long **)(lVar13 + 0x10);
  if (plVar16 != (long *)0x0) {
                    /* try { // try from 0043ec80 to 0053edd3 has its CatchHandler @ 0043ec80
                       catch() { ... } // from try @ 0043ec80 with catch @ 0043ec80
                       catch() { ... } // from try @ 0043ede0 with catch @ 0043ec80
                       catch() { ... } // from try @ 0043ee1c with catch @ 0043ec80 */
    do {
      lVar7 = plVar16[7];
      if (lVar7 != 0) {
        lVar8 = 0;
        do {
          lVar15 = plVar16[6];
          uVar3 = plVar16[8];
          lVar10 = plVar16[9];
          local_d8 = (undefined **)CONCAT44(local_d8._4_4_,5);
          uStack_c8 = 0;
          local_d0 = 0;
          local_b8 = (basic_memory_buffer *)0x0;
          local_c0 = (void *)0x0;
          local_b0 = 0x3f800000;
          FUN_002fd910(&local_1e0,0x10);
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = (ulong)(lVar8 + lVar10) / uVar3;
          }
          lVar14 = (lVar8 + lVar10) - uVar4 * uVar3;
          lVar10 = DumpsysEvent::getThreadId(*(DumpsysEvent **)(lVar15 + lVar14 * 8));
          std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                    ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_1e0,lVar10);
          lVar10 = DumpsysEvent::getTimestamp(*(DumpsysEvent **)(lVar15 + lVar14 * 8));
          local_208 = lVar10 / 1000;
          local_210[0] = 4;
          pdVar9 = (dynamic *)folly::dynamic::operator[](&local_d8,"ts_proc","");
          folly::dynamic::operator=(pdVar9,(dynamic *)local_210);
          folly::dynamic::destroy((dynamic *)local_210);
          pdVar9 = (dynamic *)folly::dynamic::operator[](&local_d8,"ts_proc","");
          local_240 = (void *)CONCAT44(local_240._4_4_,4);
          local_238 = uVar2;
          folly::operator+(pdVar9,(dynamic *)&local_240);
          pdVar9 = (dynamic *)folly::dynamic::operator[](&local_d8,"ts","");
          folly::dynamic::operator=(pdVar9,(dynamic *)local_210);
          folly::dynamic::destroy((dynamic *)local_210);
          folly::dynamic::destroy((dynamic *)&local_240);
          std::__ndk1::
          basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str();
          local_1f8 = local_268;
          pvStack_200 = (void *)uStack_270;
          local_210[0] = 6;
          uStack_270 = 0;
          local_268 = (void *)0x0;
          local_208 = local_278;
          local_278 = 0;
                    /* try { // try from 0043edd4 to 0053eddf has its CatchHandler @ 0043ef4c */
          pdVar9 = (dynamic *)folly::dynamic::operator[](&local_d8,&DAT_00222b33,&DAT_00222b36);
                    /* try { // try from 0043ede0 to 0053ee0f has its CatchHandler @ 0043ec80 */
          folly::dynamic::operator=(pdVar9,(dynamic *)local_210);
          folly::dynamic::destroy((dynamic *)local_210);
          if ((local_278 & 1) != 0) {
            operator_delete(local_268);
          }
          DumpsysEvent::getService(*(DumpsysEvent **)(lVar15 + lVar14 * 8));
          enum_wrapper_::toString((enum_wrapper_ *)&local_290);
          local_1f8 = local_280;
          pvStack_200 = pvStack_288;
                    /* try { // try from 0043ee10 to 0053ee1b has its CatchHandler @ 0043ef48 */
          local_210[0] = 6;
          pvStack_288 = (void *)0x0;
          local_280 = (void *)0x0;
                    /* try { // try from 0043ee1c to 0053ef67 has its CatchHandler @ 0043ec80 */
          local_208 = local_290;
          local_290 = 0;
          pdVar9 = (dynamic *)folly::dynamic::operator[](&local_d8,"service","");
          folly::dynamic::operator=(pdVar9,(dynamic *)local_210);
          folly::dynamic::destroy((dynamic *)local_210);
          if ((local_290 & 1) != 0) {
            operator_delete(local_280);
          }
          uVar11 = DumpsysEvent::getEvent(*(DumpsysEvent **)(lVar15 + lVar14 * 8));
          local_210[0] = 6;
          local_208 = 0;
          FUN_002ca5f0(&local_208,uVar11);
          pdVar9 = (dynamic *)folly::dynamic::operator[](&local_d8,"event","");
          folly::dynamic::operator=(pdVar9,(dynamic *)local_210);
          folly::dynamic::destroy((dynamic *)local_210);
          (**(code **)(**(long **)(lVar15 + lVar14 * 8) + 0x10))(local_210);
          pdVar9 = (dynamic *)folly::dynamic::operator[](&local_d8,"additional_data","");
          folly::dynamic::operator=(pdVar9,(dynamic *)local_210);
          pdVar9 = (dynamic *)folly::dynamic::operator[](local_a8,"messages","");
          folly::dynamic::push_back(pdVar9,(dynamic *)&local_d8);
          folly::dynamic::destroy((dynamic *)local_210);
          local_1d8 = &PTR_FUN_0051c210;
          local_1e0 = (DumpsysLogger *)&PTR_FUN_0051c730;
          if (((ulong)local_198 & 1) != 0) {
            operator_delete((void *)CONCAT44(uStack_184,CONCAT22(uStack_186,local_188)));
          }
          std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                    ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)&local_1d8);
          std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
                    ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_1e0);
          std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                    ((basic_ios<char,std::__ndk1::char_traits<char>> *)auStack_170);
          folly::dynamic::destroy((dynamic *)&local_d8);
                    /* catch() { ... } // from try @ 0043ee10 with catch @ 0043ef48 */
                    /* catch() { ... } // from try @ 0043edd4 with catch @ 0043ef4c */
          lVar8 = lVar8 + 1;
        } while (lVar7 != lVar8);
      }
      plVar16 = (long *)*plVar16;
    } while (plVar16 != (long *)0x0);
  }
  lVar7 = *(long *)(lVar13 + 0x48);
  if (lVar7 != 0) {
    lVar8 = 0;
    do {
      uVar4 = *(ulong *)(lVar13 + 0x50);
                    /* try { // try from 0043efac to 0053f0bf has its CatchHandler @ 0043efac
                       catch() { ... } // from try @ 0043efac with catch @ 0043efac
                       catch() { ... } // from try @ 0043f0c8 with catch @ 0043efac */
      local_1e0 = (DumpsysLogger *)CONCAT44(local_1e0._4_4_,5);
      uStack_1d0 = 0;
      local_1d8 = (undefined **)0x0;
      uStack_1c0 = 0;
      uStack_1c8 = 0;
      uVar3 = lVar8 + *(long *)(lVar13 + 0x58);
      uVar5 = 0;
      if (uVar4 != 0) {
        uVar5 = uVar3 / uVar4;
      }
      this_00 = (BasicDumpsysEvent *)(*(long *)(lVar13 + 0x40) + (uVar3 - uVar5 * uVar4) * 0x18);
      local_1b8 = 0x3f800000;
      lVar10 = BasicDumpsysEvent::getTimestamp(this_00);
      local_d0 = lVar10 / 1000;
      local_d8._0_4_ = 4;
      pdVar9 = (dynamic *)folly::dynamic::operator[](&local_1e0,"ts_proc","");
      folly::dynamic::operator=(pdVar9,(dynamic *)&local_d8);
      folly::dynamic::destroy((dynamic *)&local_d8);
      pdVar9 = (dynamic *)folly::dynamic::operator[](&local_1e0,"ts_proc","");
      local_210[0] = 4;
      local_208 = uVar2;
      folly::operator+(pdVar9,(dynamic *)local_210);
      pdVar9 = (dynamic *)folly::dynamic::operator[](&local_1e0,"ts","");
      folly::dynamic::operator=(pdVar9,(dynamic *)&local_d8);
      folly::dynamic::destroy((dynamic *)&local_d8);
      folly::dynamic::destroy((dynamic *)local_210);
      local_d8._0_4_ = 6;
      local_d0 = 0;
      FUN_002ca5f0(&local_d0,"-");
      pdVar9 = (dynamic *)folly::dynamic::operator[](&local_1e0,&DAT_00222b33,&DAT_00222b36);
      folly::dynamic::operator=(pdVar9,(dynamic *)&local_d8);
      folly::dynamic::destroy((dynamic *)&local_d8);
      BasicDumpsysEvent::getService(this_00);
                    /* try { // try from 0043f0c0 to 0053f0c7 has its CatchHandler @ 0043f118 */
      enum_wrapper_::toString((enum_wrapper_ *)&local_2a8);
      local_c0 = local_298;
      uStack_c8 = uStack_2a0;
                    /* try { // try from 0043f0c8 to 0053f14f has its CatchHandler @ 0043efac */
      local_d8 = (undefined **)CONCAT44(local_d8._4_4_,6);
      uStack_2a0 = 0;
      local_298 = (void *)0x0;
      local_d0 = local_2a8;
      local_2a8 = 0;
      pdVar9 = (dynamic *)folly::dynamic::operator[](&local_1e0,"service","");
      folly::dynamic::operator=(pdVar9,(dynamic *)&local_d8);
      folly::dynamic::destroy((dynamic *)&local_d8);
      if ((local_2a8 & 1) != 0) {
        operator_delete(local_298);
      }
                    /* catch() { ... } // from try @ 0043f0c0 with catch @ 0043f118 */
      uVar11 = BasicDumpsysEvent::getEvent(this_00);
      local_d8._0_4_ = 6;
      local_d0 = 0;
      FUN_002ca5f0(&local_d0,uVar11);
      pdVar9 = (dynamic *)folly::dynamic::operator[](&local_1e0,"event","");
      folly::dynamic::operator=(pdVar9,(dynamic *)&local_d8);
                    /* try { // try from 0043f150 to 0053f1bb has its CatchHandler @ 0043f150
                       catch() { ... } // from try @ 0043f150 with catch @ 0043f150
                       catch() { ... } // from try @ 0043f1c4 with catch @ 0043f150 */
      folly::dynamic::destroy((dynamic *)&local_d8);
      local_d8 = (undefined **)((ulong)local_d8._4_4_ << 0x20);
      local_d0 = 0;
      pdVar9 = (dynamic *)folly::dynamic::operator[](&local_1e0,"additional_data","");
      folly::dynamic::operator=(pdVar9,(dynamic *)&local_d8);
      folly::dynamic::destroy((dynamic *)&local_d8);
      pdVar9 = (dynamic *)folly::dynamic::operator[](local_a8,"messages","");
      folly::dynamic::push_back(pdVar9,(dynamic *)&local_1e0);
      folly::dynamic::destroy((dynamic *)&local_1e0);
      lVar8 = lVar8 + 1;
    } while (lVar7 != lVar8);
  }
  FUN_00440ccc(local_260);
                    /* try { // try from 0043f1bc to 0053f1c3 has its CatchHandler @ 0043f214 */
  FUN_0043f8a8(&local_250);
                    /* try { // try from 0043f1c4 to 0053f24b has its CatchHandler @ 0043f150 */
  local_1d8 = (undefined **)CONCAT71(local_1d8._1_7_,1);
  psVar12 = (serialization_opts *)&local_d8;
  local_1e0 = pDVar1;
  FUN_00441108(pDVar1,0xe0);
  this[0x70] = (DumpsysLogger)0x0;
  FUN_0043f8a8(&local_1e0);
  local_1d8 = (undefined **)((ulong)local_1d8 & 0xffffff0000000000);
  local_190 = 0x100;
                    /* catch() { ... } // from try @ 0043f1bc with catch @ 0043f214 */
  local_1a0 = FUN_00440cf0;
  local_198 = (code *)0x0;
  local_1e0 = (DumpsysLogger *)0x200000000;
  uStack_18c = 0;
  local_188 = 0;
  uStack_186 = 0;
  uStack_184 = 0;
  uStack_180 = 0;
  local_17c = 100;
  local_178 = 0;
  auStack_170[0] = 0;
  folly::json::serialize((json *)local_a8,(dynamic *)&local_1e0,psVar12);
  uStack_c8 = *(undefined8 *)(param_1 + 0x10);
  local_d8 = &PTR_grow_00518f58;
  local_c0 = (void *)uStack_c8;
  local_b8 = param_1;
  FUN_0031c194(&local_d8,"DumpsysLoggerJsonStart\n",0x17,0,&local_240,0);
  local_238 = (ulong)((byte)local_210[0]._0_1_ >> 1);
  local_240 = (void *)((ulong)local_210 | 1);
  if ((local_210[0] & 1) != 0) {
    local_238 = local_208;
    local_240 = pvStack_200;
  }
  uStack_c8 = *(undefined8 *)(param_1 + 0x10);
  local_d8 = &PTR_grow_00518f58;
  local_c0 = (void *)uStack_c8;
  local_b8 = param_1;
  FUN_0031c194(&local_d8,&DAT_00231bd1,5,0xd,&local_240,0);
  uStack_c8 = *(undefined8 *)(param_1 + 0x10);
  local_d8 = &PTR_grow_00518f58;
  local_c0 = (void *)uStack_c8;
  local_b8 = param_1;
  FUN_0031c194(&local_d8,"DumpsysLoggerJsonEnd\n",0x15,0,&local_240,0);
  if ((local_210[0] & 1) != 0) {
    operator_delete(pvStack_200);
  }
  if (local_198 != (code *)0x0) {
    (*local_198)(1,&uStack_1d0,0);
  }
  folly::dynamic::destroy((dynamic *)local_a8);
  if (*(long *)(lVar6 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0045178c  dynamic  size=248

/* folly::dynamic::dynamic(folly::dynamic const&) */

void __thiscall folly::dynamic::dynamic(dynamic *this,dynamic *param_1)

{
  long lVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  basic_ostream *pbVar2;
  LogMessageFatal aLStack_38 [16];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00450c38 with catch @ 004517ac */
  *(undefined4 *)this = *(undefined4 *)param_1;
  this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (this + 8);
  *(undefined8 *)this_00 = 0;
  switch(*(undefined4 *)param_1) {
  case 0:
    *(undefined8 *)this_00 = 0;
    break;
  case 1:
    std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::vector
              ((vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)(this + 8),
               (vector *)(param_1 + 8));
    break;
  case 2:
    *this_00 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                (param_1 + 8);
    break;
  case 3:
    *(undefined8 *)this_00 = *(undefined8 *)(param_1 + 8);
    break;
  case 4:
    *(undefined8 *)this_00 = *(undefined8 *)(param_1 + 8);
                    /* catch() { ... } // from try @ 00450b84 with catch @ 004517ec */
    break;
  case 5:
    std::__ndk1::
    unordered_map<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>
    ::unordered_map((unordered_map<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>
                     *)this_00,(unordered_map *)(param_1 + 8));
    break;
  case 6:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(this_00,(basic_string *)(param_1 + 8));
    break;
  default:
    google::LogMessageFatal::LogMessageFatal(aLStack_38,"xplat/folly/dynamic.cpp",0x88);
    pbVar2 = (basic_ostream *)google::LogMessage::stream((LogMessage *)aLStack_38);
                    /* catch() { ... } // from try @ 00450a34 with catch @ 0045186c */
    std::__ndk1::operator<<(pbVar2,"Check failed: 0 ");
                    /* WARNING: Subroutine does not return */
    google::LogMessageFatal::~LogMessageFatal(aLStack_38);
  }
                    /* catch() { ... } // from try @ 00450ae0 with catch @ 0045182c */
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004518fc  dynamic  size=296

/* folly::dynamic::dynamic(folly::dynamic&&) */

void __thiscall folly::dynamic::dynamic(dynamic *this,dynamic *param_1)

{
  long lVar1;
  basic_ostream *pbVar2;
  __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
  *this_00;
  undefined8 uVar3;
  undefined8 uVar4;
  LogMessageFatal aLStack_38 [16];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)this = *(undefined4 *)param_1;
  this_00 = (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
             *)(this + 8);
  *(undefined8 *)this_00 = 0;
                    /* catch() { ... } // from try @ 0045082c with catch @ 0045192c */
  switch(*(undefined4 *)param_1) {
  case 0:
    *(undefined8 *)this_00 = 0;
    break;
  case 1:
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    break;
  case 2:
    *this_00 = (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
                )param_1[8];
    break;
  case 3:
                    /* catch() { ... } // from try @ 00450780 with catch @ 0045196c */
    *(undefined8 *)this_00 = *(undefined8 *)(param_1 + 8);
    break;
  case 4:
    *(undefined8 *)this_00 = *(undefined8 *)(param_1 + 8);
    break;
  case 5:
                    /* catch() { ... } // from try @ 004506dc with catch @ 004519ac */
    std::__ndk1::
    __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
    ::__hash_table(this_00,(__hash_table *)(param_1 + 8));
    break;
  case 6:
    uVar4 = *(undefined8 *)(param_1 + 0x10);
    uVar3 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(this + 0x10) = uVar4;
    *(undefined8 *)this_00 = uVar3;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    break;
  default:
                    /* catch() { ... } // from try @ 00450634 with catch @ 004519ec */
    google::LogMessageFatal::LogMessageFatal(aLStack_38,"xplat/folly/dynamic.cpp",0x8e);
    pbVar2 = (basic_ostream *)google::LogMessage::stream((LogMessage *)aLStack_38);
    std::__ndk1::operator<<(pbVar2,"Check failed: 0 ");
                    /* WARNING: Subroutine does not return */
    google::LogMessageFatal::~LogMessageFatal(aLStack_38);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004426d8  eligible_for_lock_elision  size=20

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::eligible_for_lock_elision() const */

bool __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
eligible_for_lock_elision
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  return (*(uint *)this & 0xfffffaa0) == 0;
}


// ==== 00442700  eligible_for_lock_shared_elision  size=16

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::eligible_for_lock_shared_elision() const */

bool __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
eligible_for_lock_shared_elision
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  return (*(uint *)this & 0x80) == 0;
}


// ==== 004426ec  eligible_for_lock_upgrade_elision  size=20

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::eligible_for_lock_upgrade_elision() const */

bool __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
eligible_for_lock_upgrade_elision
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  return (*(uint *)this & 0xa0) == 0;
}


// ==== 004e893c  entropy  size=64

/* std::__ndk1::random_device::entropy() const */

undefined1  [16] __thiscall std::__ndk1::random_device::entropy(random_device *this)

{
  int iVar1;
  double dVar2;
  undefined1 auVar3 [16];
  uint local_4;
  
  iVar1 = ioctl(*(int *)this,0x80045200,&local_4);
  dVar2 = 0.0;
  if ((-1 < iVar1) && (-1 < (int)local_4)) {
    if (0x1f < local_4) {
      local_4 = 0x20;
    }
    dVar2 = (double)(int)local_4;
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = dVar2;
  return auVar3;
}


// ==== 00416a5c  erase  size=96

/* std::__ndk1::__hash_table<unsigned long, std::__ndk1::hash<unsigned long>,
   std::__ndk1::equal_to<unsigned long>, std::__ndk1::allocator<unsigned long>
   >::erase(std::__ndk1::__hash_const_iterator<std::__ndk1::__hash_node<unsigned long, void*>*>) */

undefined8 __thiscall
std::__ndk1::
__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
::erase(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  void *local_40 [3];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = *param_2;
  remove(local_40);
  pvVar2 = local_40[0];
  local_40[0] = (void *)0x0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041a848  erase  size=96

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long,
   OVR::Guardian::ovrEnableComponentEvent>, std::__ndk1::__unordered_map_hasher<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, OVR::Guardian::ovrEnableComponentEvent>,
   std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   OVR::Guardian::ovrEnableComponentEvent>, std::__ndk1::equal_to<unsigned long>,
   std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long,
   OVR::Guardian::ovrEnableComponentEvent> >
   >::erase(std::__ndk1::__hash_const_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<unsigned
   long, OVR::Guardian::ovrEnableComponentEvent>, void*>*>) */

undefined8 __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
::erase(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  void *local_40 [3];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = *param_2;
  remove(local_40);
  pvVar2 = local_40[0];
  local_40[0] = (void *)0x0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043c240  erase  size=96

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long, unsigned int>,
   std::__ndk1::__unordered_map_hasher<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   unsigned int>, std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   unsigned int>, std::__ndk1::equal_to<unsigned long>, std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long, unsigned int> >
   >::erase(std::__ndk1::__hash_const_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<unsigned
   long, unsigned int>, void*>*>) */

undefined8 __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
::erase(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  void *local_40 [3];
  long local_28;
  
                    /* catch() { ... } // from try @ 0043baf4 with catch @ 0043c240 */
                    /* catch() { ... } // from try @ 0043ba7c with catch @ 0043c244 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = *param_2;
  remove(local_40);
  pvVar2 = local_40[0];
  local_40[0] = (void *)0x0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
                    /* catch() { ... } // from try @ 0043ba34 with catch @ 0043c27c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00452738  erase  size=48

/* folly::dynamic::erase(std::__ndk1::__wrap_iter<folly::dynamic const*>,
   std::__ndk1::__wrap_iter<folly::dynamic const*>) */

void folly::dynamic::erase(int *param_1)

{
  if (*param_1 == 1) {
    std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::erase
              ((vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)(param_1 + 2));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4490("array",*param_1);
}


// ==== 00452768  erase  size=188

/* std::__ndk1::vector<folly::dynamic, std::__ndk1::allocator<folly::dynamic>
   >::erase(std::__ndk1::__wrap_iter<folly::dynamic const*>, std::__ndk1::__wrap_iter<folly::dynamic
   const*>) */

dynamic * __thiscall
std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::erase
          (vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *this,dynamic *param_2,
          dynamic *param_3)

{
  dynamic *pdVar1;
  long lVar2;
  dynamic *this_00;
  dynamic *this_01;
  
  if (param_2 != param_3) {
    pdVar1 = *(dynamic **)(this + 8);
    this_01 = param_2 + ((long)param_3 - (long)param_2);
    this_00 = param_2;
    if (this_01 != pdVar1) {
      lVar2 = (long)param_3 - (long)param_2 >> 4;
      do {
        folly::dynamic::operator=(this_00,this_00 + lVar2 * 0x10);
        this_00 = this_00 + 0x30;
      } while (pdVar1 + lVar2 * -0x10 != this_00);
      this_01 = *(dynamic **)(this + 8);
    }
    while (this_01 != this_00) {
      this_01 = this_01 + -0x30;
      folly::dynamic::destroy(this_01);
    }
    *(dynamic **)(this + 8) = this_00;
  }
  return param_2;
}


// ==== 0048428c  erase  size=96

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long, void*>,
   std::__ndk1::__unordered_map_hasher<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   void*>, std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   void*>, std::__ndk1::equal_to<unsigned long>, std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long, void*> >
   >::erase(std::__ndk1::__hash_const_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<unsigned
   long, void*>, void*>*>) */

undefined8 __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
::erase(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  void *local_40 [3];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = *param_2;
  remove(local_40);
  pvVar2 = local_40[0];
  local_40[0] = (void *)0x0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ea0d8  erase  size=112

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::erase(unsigned long, unsigned long) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::erase
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  
  bVar2 = *this;
  uVar1 = (ulong)((byte)bVar2 >> 1);
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (param_1 <= uVar1) {
    if (param_2 == 0xffffffffffffffff) {
      if (((byte)bVar2 & 1) == 0) {
                    /* try { // try from 004ea114 to 005ea11f has its CatchHandler @ 004eb304 */
        this[param_1 + 1] =
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
                    /* try { // try from 004ea120 to 005ea16b has its CatchHandler @ 004e9604 */
        *this = SUB41((int)param_1 << 1,0);
      }
      else {
        *(undefined1 *)(*(long *)(this + 0x10) + param_1) = 0;
        *(ulong *)(this + 8) = param_1;
      }
    }
    else {
      FUN_004ea148(this);
    }
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 004ebd94  erase  size=112

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::erase(unsigned long, unsigned long) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::erase(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,ulong param_1,ulong param_2)

{
  ulong uVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar2;
  
  bVar2 = *this;
  uVar1 = (ulong)((byte)bVar2 >> 1);
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (param_1 <= uVar1) {
    if (param_2 == 0xffffffffffffffff) {
      if (((byte)bVar2 & 1) == 0) {
        *(undefined4 *)(this + param_1 * 4 + 4) = 0;
        *this = SUB41((int)param_1 << 1,0);
      }
      else {
        *(undefined4 *)(*(long *)(this + 0x10) + param_1 * 4) = 0;
        *(ulong *)(this + 8) = param_1;
      }
    }
    else {
      FUN_004ebe04(this);
    }
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 00407714  estimateAlignmentTransform  size=1820

/* OVR::Guardian::RoomRealignmentEstimator::estimateAlignmentTransform(std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>
   const&, std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData> const&, int) */

void __thiscall
OVR::Guardian::RoomRealignmentEstimator::estimateAlignmentTransform
          (RoomRealignmentEstimator *this,shared_ptr *param_1,shared_ptr *param_2,int param_3)

{
  float *pfVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  ulong uVar5;
  long lVar6;
  double *pdVar7;
  double *pdVar8;
  long lVar9;
  float fVar10;
  float fVar12;
  double dVar11;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  float fVar19;
  double local_1a0;
  double dStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  float local_178;
  long local_170 [2];
  long local_160;
  long local_158;
  double *local_150;
  long local_148;
  double local_140;
  double dStack_138;
  double local_130;
  double local_120;
  double dStack_118;
  double local_110;
  double local_108;
  double dStack_100;
  double local_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double local_c0;
  double dStack_b8;
  double local_b0;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float local_80;
  long local_78;
  
  uVar4 = (undefined1)param_3;
                    /* try { // try from 00407738 to 0050773f has its CatchHandler @ 0040777c */
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 00407740 to 00507783 has its CatchHandler @ 00407708 */
  lVar9 = *(long *)param_1;
  if ((lVar9 == 0) || (lVar6 = *(long *)param_2, lVar6 == 0)) {
    if ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)82,(char)101,(char)97,(char)108,(char)105,(char)103,(char)110,(char)109,(char)101,(char)110,(char)116,(char)69,(char)115,(char)116,(char)105,(char)109,(char)97,(char)116,(char)111,(char)114,(char)0>>
         ::channel._16_4_ & 0xf) != 0) {
      FUN_00333f78(arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)82,(char)101,(char)97,(char)108,(char)105,(char)103,(char)110,(char)109,(char)101,(char)110,(char)116,(char)69,(char)115,(char)116,(char)105,(char)109,(char)97,(char)116,(char)111,(char)114,(char)0>>
                   ::channel,1,"{} nullptr input room entity data",0x21,"estimateAlignmentTransform"
                   ,0x1a);
    }
  }
  else {
    pfVar1 = *(float **)(lVar6 + 0x98);
    lVar6 = *(long *)(lVar6 + 0xa0) - (long)pfVar1;
                    /* catch() { ... } // from try @ 00407738 with catch @ 0040777c */
    uVar5 = (*(long *)(lVar9 + 0xa0) - *(long *)(lVar9 + 0x98) >> 2) * -0x5555555555555555;
    if (uVar5 + (lVar6 >> 2) * 0x5555555555555555 == 0) {
      if (uVar5 < (ulong)(long)*(int *)(this + 0x20)) {
        if ((arvr::logging::detail::
             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)82,(char)101,(char)97,(char)108,(char)105,(char)103,(char)110,(char)109,(char)101,(char)110,(char)116,(char)69,(char)115,(char)116,(char)105,(char)109,(char)97,(char)116,(char)111,(char)114,(char)0>>
             ::channel._16_4_ & 0xf) != 0) {
          FUN_0031c09c(arvr::logging::detail::
                       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)82,(char)101,(char)97,(char)108,(char)105,(char)103,(char)110,(char)109,(char)101,(char)110,(char)116,(char)69,(char)115,(char)116,(char)105,(char)109,(char)97,(char)116,(char)111,(char)114,(char)0>>
                       ::channel,1,"{} Insufficent num of keypoints, at least {}",0x2c,
                       "estimateAlignmentTransform",0x1a,(long)*(int *)(this + 0x20));
        }
      }
      else if ((lVar6 != 0x18) ||
              (fVar10 = (float)*(undefined8 *)(pfVar1 + 1) - (float)*(undefined8 *)(pfVar1 + 4),
              fVar12 = (float)((ulong)*(undefined8 *)(pfVar1 + 1) >> 0x20) -
                       (float)((ulong)*(undefined8 *)(pfVar1 + 4) >> 0x20),
              1e-07 <= fVar10 * fVar10 + (*pfVar1 - pfVar1[3]) * (*pfVar1 - pfVar1[3]) +
                       fVar12 * fVar12)) {
        FUN_00407e84(&local_160,(long *)(lVar9 + 0x98));
        FUN_00407e84(local_170,*(long *)param_2 + 0x98);
        if (this[0x24] == (RoomRealignmentEstimator)0x0) {
          local_150 = (double *)0x0;
          local_148 = 0;
          lVar9 = local_158;
          if (local_158 < 0) {
            lVar9 = local_158 + 1;
          }
          lVar6 = (lVar9 << 0x1f) >> 0x20;
          Eigen::DenseStorage<double,-1,-1,1,0>::resize((long)&local_150,lVar6,lVar6);
          uVar5 = lVar9 >> 1;
          if (0 < (int)uVar5) {
                    /* try { // try from 00407a2c to 00507a37 has its CatchHandler @ 00407b20 */
            lVar9 = 0;
            lVar6 = 0;
                    /* try { // try from 00407a38 to 00507aa7 has its CatchHandler @ 00407974 */
            do {
              pdVar7 = (double *)(local_160 + lVar9);
              pdVar8 = (double *)(local_170[0] + lVar9);
              dVar15 = pdVar7[3] - *pdVar7;
              dVar16 = pdVar7[4] - pdVar7[1];
              dVar17 = pdVar7[5] - pdVar7[2];
              dVar13 = pdVar8[3] - *pdVar8;
              dVar14 = pdVar8[4] - pdVar8[1];
              dVar18 = pdVar8[5] - pdVar8[2];
              if (((*(double *)(this + 8) == 1.0) && (*(double *)(this + 0x10) == 0.0)) &&
                 (*(double *)(this + 0x18) == 0.0)) {
                    /* try { // try from 00407aa8 to 00507ab3 has its CatchHandler @ 00407b18 */
                    /* try { // try from 00407ab4 to 00507b27 has its CatchHandler @ 00407974 */
                dVar11 = dVar16 * dVar14;
                dVar13 = -(dVar17 * dVar14) + dVar18 * dVar16;
LAB_00407ae4:
                dVar17 = dVar17 * dVar18;
              }
              else {
                dVar11 = dVar15 * dVar13;
                if (((*(double *)(this + 8) == 0.0) && (*(double *)(this + 0x10) == 1.0)) &&
                   (*(double *)(this + 0x18) == 0.0)) {
                  dVar13 = -(dVar15 * dVar18) + dVar17 * dVar13;
                  goto LAB_00407ae4;
                }
                dVar13 = -(dVar16 * dVar13) + dVar14 * dVar15;
                dVar17 = dVar16 * dVar14;
              }
              dVar13 = atan2(dVar13,dVar11 + dVar17);
              local_150[lVar6] = dVar13;
                    /* catch() { ... } // from try @ 00407aa8 with catch @ 00407b18 */
              if (4 < (arvr::logging::detail::
                       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)82,(char)101,(char)97,(char)108,(char)105,(char)103,(char)110,(char)109,(char)101,(char)110,(char)116,(char)69,(char)115,(char)116,(char)105,(char)109,(char)97,(char)116,(char)111,(char)114,(char)0>>
                       ::channel._16_4_ & 0xf)) {
                    /* catch() { ... } // from try @ 00407a2c with catch @ 00407b20 */
                arvr::logging::detail::
                LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,double>
                ::
                fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,double>
                          (local_150[1],
                           arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)82,(char)101,(char)97,(char)108,(char)105,(char)103,(char)110,(char)109,(char)101,(char)110,(char)116,(char)69,(char)115,(char)116,(char)105,(char)109,(char)97,(char)116,(char)111,(char)114,(char)0>>
                           ::channel,5,"{} Computed Angle {}: {}",0x18,
                           "computeGravityAlignedTransformReferenceFromTarget",0x31,lVar6);
              }
              lVar9 = lVar9 + 0x30;
              lVar6 = lVar6 + 1;
            } while (((uVar5 & 0xffffffff) * 2 + (uVar5 & 0xffffffff)) * 0x10 - lVar9 != 0);
          }
          lVar9 = local_148;
          pdVar7 = local_150;
          if (local_148 == 0) {
            dVar13 = 0.0;
            dVar17 = 0.0;
          }
          else {
                    /* try { // try from 00407b60 to 00507c27 has its CatchHandler @ 00407b60
                       catch() { ... } // from try @ 00407b60 with catch @ 00407b60
                       catch() { ... } // from try @ 00407c40 with catch @ 00407b60 */
            dVar17 = *local_150;
            dVar13 = sin(dVar17);
            if (lVar9 < 2) {
              dVar17 = cos(dVar17);
            }
            else {
              lVar9 = lVar9 + -1;
              lVar6 = lVar9;
              pdVar8 = pdVar7;
              do {
                pdVar8 = pdVar8 + 1;
                dVar14 = sin(*pdVar8);
                lVar6 = lVar6 + -1;
                dVar13 = dVar13 + dVar14;
              } while (lVar6 != 0);
              dVar17 = cos(dVar17);
              do {
                pdVar7 = pdVar7 + 1;
                dVar14 = cos(*pdVar7);
                lVar9 = lVar9 + -1;
                dVar17 = dVar17 + dVar14;
              } while (lVar9 != 0);
            }
          }
          dVar13 = atan2(dVar13,dVar17);
          dVar14 = *(double *)(this + 0x10);
          dVar17 = *(double *)(this + 8);
          dVar16 = *(double *)(this + 0x18);
          sincos(dVar13,&dStack_198,&local_1a0);
          dVar13 = 1.0 - local_1a0;
          dVar15 = dVar17 * dVar13;
                    /* try { // try from 00407c28 to 00507c3f has its CatchHandler @ 00407c88 */
          local_f8 = dVar16 * dVar14 * dVar13;
                    /* try { // try from 00407c40 to 00507c9b has its CatchHandler @ 00407b60 */
          local_e0 = local_1a0 + dVar13 * dVar16 * dVar16;
          local_108 = dVar14 * dVar15 - dStack_198 * dVar16;
          dStack_118 = dStack_198 * dVar16 + dVar14 * dVar15;
          local_f0 = dVar14 * dStack_198 + dVar16 * dVar15;
          local_110 = dVar16 * dVar15 - dVar14 * dStack_198;
          dStack_e8 = local_f8 - dVar17 * dStack_198;
          local_f8 = dVar17 * dStack_198 + local_f8;
          local_120 = local_1a0 + dVar17 * dVar15;
          dStack_100 = local_1a0 + dVar14 * dVar13 * dVar14;
          pdVar7 = (double *)(local_170[0] + (long)param_3 * 0x18);
                    /* catch() { ... } // from try @ 00407c28 with catch @ 00407c88 */
                    /* catch() { ... } // from try @ 00407ce4 with catch @ 00407c9c */
          pdVar8 = (double *)(local_160 + (long)param_3 * 0x18);
          dVar13 = pdVar8[1];
          local_140 = *pdVar7 - (local_120 * *pdVar8 + local_108 * dVar13 + local_f0 * pdVar8[2]);
          dStack_138 = pdVar7[1] -
                       (dStack_118 * *pdVar8 + dStack_100 * dVar13 + dStack_e8 * pdVar8[2]);
                    /* try { // try from 00407cdc to 00507ce3 has its CatchHandler @ 00407d28 */
                    /* try { // try from 00407ce4 to 00507d2f has its CatchHandler @ 00407c9c */
          local_130 = pdVar7[2] -
                      (local_e0 * pdVar8[2] + pdVar8[1] * local_f8 + *pdVar8 * local_110);
          if (4 < (arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)82,(char)101,(char)97,(char)108,(char)105,(char)103,(char)110,(char)109,(char)101,(char)110,(char)116,(char)69,(char)115,(char)116,(char)105,(char)109,(char)97,(char)116,(char)111,(char)114,(char)0>>
                   ::channel._16_4_ & 0xf)) {
                    /* catch() { ... } // from try @ 00407cdc with catch @ 00407d28 */
            arvr::logging::detail::
            LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,Eigen::Matrix<double,3,3,0,3,3>const&,Eigen::Matrix<double,3,1,0,3,1>const&>
            ::
            fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<Eigen::Matrix<double,3,3,0,3,3>const>,std::__ndk1::reference_wrapper<Eigen::Matrix<double,3,1,0,3,1>const>>
                      (arvr::logging::detail::
                       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)82,(char)101,(char)97,(char)108,(char)105,(char)103,(char)110,(char)109,(char)101,(char)110,(char)116,(char)69,(char)115,(char)116,(char)105,(char)109,(char)97,(char)116,(char)111,(char)114,(char)0>>
                       ::channel,5,"{} Transform from target to reference: \n {},\n {}",0x30,
                       "computeGravityAlignedTransformReferenceFromTarget",0x31,&local_120,
                       &local_140);
          }
          local_a0 = (float)local_120;
          fStack_9c = (float)local_108;
          local_98 = (float)local_f0;
          fStack_94 = (float)dStack_118;
          local_90 = (float)dStack_100;
          fStack_8c = (float)dStack_e8;
          local_88 = (float)local_110;
          fStack_84 = (float)local_f8;
          local_80 = (float)local_e0;
          fVar10 = (float)local_140;
          fVar12 = (float)dStack_138;
          fVar19 = (float)local_130;
          Quat<float>::Quat((Quat<float> *)&local_190,(Matrix3 *)&local_a0);
          local_180 = CONCAT44(fVar12,fVar10);
          local_178 = fVar19;
          if (local_150 != (double *)0x0) {
                    /* catch() { ... } // from try @ 00407df8 with catch @ 00407db0 */
            free((void *)local_150[-1]);
          }
          if (this[0x44] == (RoomRealignmentEstimator)0x0) goto LAB_00407de4;
          if (this + 0x28 != (RoomRealignmentEstimator *)&local_190) goto LAB_00407dd0;
        }
        else {
                    /* try { // try from 00407904 to 00507907 has its CatchHandler @ 00407970 */
          Eigen::umeyama<Eigen::Matrix<double,3,_1,0,3,_1>,Eigen::Matrix<double,3,_1,0,3,_1>>
                    ((Eigen *)&local_160,(MatrixBase *)local_170,(MatrixBase *)0x0,(bool)uVar4);
          if (4 < (arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)82,(char)101,(char)97,(char)108,(char)105,(char)103,(char)110,(char)109,(char)101,(char)110,(char)116,(char)69,(char)115,(char)116,(char)105,(char)109,(char)97,(char)116,(char)111,(char)114,(char)0>>
                   ::channel._16_4_ & 0xf)) {
                    /* try { // try from 00407934 to 00507937 has its CatchHandler @ 0040795c */
            arvr::logging::detail::
            LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,Eigen::Matrix<double,4,4,0,4,4>const&>
            ::
            fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::reference_wrapper<Eigen::Matrix<double,4,4,0,4,4>const>>
                      (arvr::logging::detail::
                       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)82,(char)101,(char)97,(char)108,(char)105,(char)103,(char)110,(char)109,(char)101,(char)110,(char)116,(char)69,(char)115,(char)116,(char)105,(char)109,(char)97,(char)116,(char)111,(char)114,(char)0>>
                       ::channel,5,"{} Transform from target to reference: \n {}",0x2b,
                       "computeTransformReferenceFromTarget",0x23,&local_120);
          }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00407934 with catch @ 0040795c
                        */
          local_a0 = (float)local_120;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00407904 with catch @ 00407970
                        */
          fStack_9c = (float)dStack_100;
                    /* try { // try from 00407974 to 00507a2b has its CatchHandler @ 00407974
                       catch() { ... } // from try @ 00407974 with catch @ 00407974
                       catch() { ... } // from try @ 00407a38 with catch @ 00407974
                       catch() { ... } // from try @ 00407ab4 with catch @ 00407974 */
          local_98 = (float)local_e0;
          fStack_94 = (float)dStack_118;
          local_90 = (float)local_f8;
          fStack_8c = (float)dStack_d8;
          local_88 = (float)local_110;
          fStack_84 = (float)local_f0;
          local_80 = (float)local_d0;
          uVar3 = CONCAT44((float)dStack_b8,(float)local_c0);
          fVar10 = (float)local_b0;
          Quat<float>::Quat((Quat<float> *)&local_190,(Matrix3 *)&local_a0);
          local_180 = uVar3;
          local_178 = fVar10;
          if (this[0x44] == (RoomRealignmentEstimator)0x0) {
LAB_00407de4:
            *(undefined8 *)(this + 0x30) = uStack_188;
            *(undefined8 *)(this + 0x28) = local_190;
                    /* try { // try from 00407df0 to 00507df7 has its CatchHandler @ 00407e3c */
                    /* try { // try from 00407df8 to 00507e43 has its CatchHandler @ 00407db0 */
            this[0x44] = (RoomRealignmentEstimator)0x1;
          }
          else {
            if (this + 0x28 == (RoomRealignmentEstimator *)&local_190) goto LAB_00407e04;
LAB_00407dd0:
            *(undefined8 *)(this + 0x30) = uStack_188;
            *(undefined8 *)(this + 0x28) = local_190;
          }
          *(float *)(this + 0x40) = local_178;
          *(undefined8 *)(this + 0x38) = local_180;
        }
LAB_00407e04:
        if (local_170[0] != 0) {
          free(*(void **)(local_170[0] + -8));
        }
        if (local_160 != 0) {
          free(*(void **)(local_160 + -8));
        }
        uVar3 = 1;
        goto LAB_00407860;
      }
    }
    else if ((arvr::logging::detail::
              ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)82,(char)101,(char)97,(char)108,(char)105,(char)103,(char)110,(char)109,(char)101,(char)110,(char)116,(char)69,(char)115,(char)116,(char)105,(char)109,(char)97,(char)116,(char)111,(char)114,(char)0>>
              ::channel._16_4_ & 0xf) != 0) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long,unsigned_long>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long,unsigned_long>
                (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)82,(char)101,(char)97,(char)108,(char)105,(char)103,(char)110,(char)109,(char)101,(char)110,(char)116,(char)69,(char)115,(char)116,(char)105,(char)109,(char)97,(char)116,(char)111,(char)114,(char)0>>
                 ::channel,1,"{} Unmatched num of keypoints: {} vs {} ",0x28,
                 "estimateAlignmentTransform",0x1a);
    }
  }
  uVar3 = 0;
LAB_00407860:
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00408d7c  evalTo<Eigen::Matrix<double,3,3,0,3,3>>  size=304

/* void 
   Eigen::internal::generic_product_impl<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,
   double>, Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>, Eigen::Matrix<double,
   3, -1, 1, 3, -1> const> const, Eigen::Matrix<double, 3, -1, 1, 3, -1> const>,
   Eigen::Transpose<Eigen::Matrix<double, 3, -1, 1, 3, -1> const>, Eigen::DenseShape,
   Eigen::DenseShape, 8>::evalTo<Eigen::Matrix<double, 3, 3, 0, 3, 3> >(Eigen::Matrix<double, 3, 3,
   0, 3, 3>&, Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double, double>,
   Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>, Eigen::Matrix<double, 3, -1,
   1, 3, -1> const> const, Eigen::Matrix<double, 3, -1, 1, 3, -1> const> const&,
   Eigen::Transpose<Eigen::Matrix<double, 3, -1, 1, 3, -1> const> const&) */

void Eigen::internal::
     generic_product_impl<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,3,-1,1,3,-1>const>const,Eigen::Matrix<double,3,-1,1,3,-1>const>,Eigen::Transpose<Eigen::Matrix<double,3,-1,1,3,-1>const>,Eigen::DenseShape,Eigen::DenseShape,8>
     ::evalTo<Eigen::Matrix<double,3,3,0,3,3>>
               (Matrix *param_1,CwiseBinaryOp *param_2,Transpose *param_3)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  scalar_sum_op asStack_108 [8];
  double local_100 [2];
  long local_f0;
  long lStack_e8;
  long local_d8;
  double local_d0 [2];
  long local_c0;
  long *local_b8;
  long lStack_b0;
  undefined8 local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long *local_80;
  undefined8 uStack_78;
  long local_70;
  long lStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)param_3;
  if (plVar2[1] - 1U < 0xd) {
    dVar7 = *(double *)(param_2 + 0x18);
    plVar3 = *(long **)(param_2 + 0x20);
    lVar4 = 0;
    do {
      lVar5 = 0;
      do {
        local_c0 = plVar3[1];
        lStack_90 = plVar2[1];
        uStack_78 = 0;
        local_d0[0] = (double)(*plVar3 + local_c0 * lVar5 * 8);
        local_98 = *plVar2 + lStack_90 * lVar4 * 8;
        local_a8 = 0;
        local_b8 = plVar3;
        lStack_b0 = lVar5;
        lStack_a0 = local_c0;
        local_80 = plVar2;
        local_70 = lVar4;
        lStack_68 = lStack_90;
        if (lStack_90 == 0) {
          dVar6 = 0.0;
        }
        else {
          local_100[0] = local_d0[0];
          local_f0 = local_c0;
          lStack_e8 = local_98;
          local_d8 = lStack_90;
          dVar6 = redux_impl<Eigen::internal::scalar_sum_op<double,double>,Eigen::internal::redux_evaluator<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::Transpose<Eigen::Block<Eigen::Matrix<double,3,-1,1,3,-1>const,1,-1,true>const>const,Eigen::Block<Eigen::Transpose<Eigen::Matrix<double,3,-1,1,3,-1>const>const,-1,1,true>const>>,3,0>
                  ::
                  run<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::Transpose<Eigen::Block<Eigen::Matrix<double,3,_1,1,3,_1>const,1,_1,true>const>const,Eigen::Block<Eigen::Transpose<Eigen::Matrix<double,3,_1,1,3,_1>const>const,_1,1,true>const>>
                            ((redux_evaluator *)local_100,asStack_108,(CwiseBinaryOp *)local_d0);
        }
        *(double *)(param_1 + lVar5 * 8) = dVar7 * dVar6;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 3);
      lVar4 = lVar4 + 1;
      param_1 = param_1 + 0x18;
    } while (lVar4 != 3);
  }
  else {
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    local_d0[0] = 1.0;
    scaleAndAddTo<Eigen::Matrix<double,3,3,0,3,3>>(param_1,param_2,param_3,local_d0);
  }
                    /* try { // try from 00408e78 to 00508e83 has its CatchHandler @ 00408ff8 */
                    /* try { // try from 00408e84 to 00508eb3 has its CatchHandler @ 00408d28 */
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00409180  evaluateProductBlockingSizesHeuristic<double,double,1,long>  size=888

/* void Eigen::internal::evaluateProductBlockingSizesHeuristic<double, double, 1, long>(long&,
   long&, long&, long) */

void Eigen::internal::evaluateProductBlockingSizesHeuristic<double,double,1,long>
               (long *param_1,long *param_2,long *param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  
                    /* try { // try from 00409184 to 005091bb has its CatchHandler @ 00409260 */
                    /* try { // try from 00409494 to 005094a7 has its CatchHandler @ 00409514 */
                    /* try { // try from 004094a8 to 005094b7 has its CatchHandler @ 00409278 */
                    /* try { // try from 004094b8 to 005094c3 has its CatchHandler @ 00409514 */
  if (((manage_caching_sizes(Eigen::Action,long*,long*,long*)::m_cacheSizes & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&manage_caching_sizes(Eigen::Action,long*,long*,long*)::
                                   m_cacheSizes), iVar5 != 0)) {
                    /* try { // try from 004094c8 to 005094cb has its CatchHandler @ 00409510 */
                    /* try { // try from 004094cc to 00509527 has its CatchHandler @ 00409278 */
    DAT_00541d40 = 0x80000;
    DAT_00541d38 = 0x80000;
    manage_caching_sizes(Eigen::Action,long*,long*,long*)::m_cacheSizes = 0x4000;
    __cxa_guard_release(&manage_caching_sizes(Eigen::Action,long*,long*,long*)::m_cacheSizes);
  }
  lVar6 = DAT_00541d40;
  uVar4 = DAT_00541d38;
  uVar8 = manage_caching_sizes(Eigen::Action,long*,long*,long*)::m_cacheSizes;
  if (param_4 < 2) {
    uVar9 = *param_2;
    uVar11 = *param_1;
    uVar10 = *param_3;
    if (*param_3 <= (long)uVar9) {
      uVar10 = uVar9;
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0040921c with catch @ 00409254
                        */
    if ((long)uVar10 <= (long)uVar11) {
      uVar10 = uVar11;
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004091f4 with catch @ 00409258
                       catch(type#1 @ 00000000) { ... } // from try @ 0040920c with catch @ 00409258
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004091c4 with catch @ 0040925c
                        */
    if ((long)uVar10 < 0x30) {
      return;
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00409184 with catch @ 00409260
                        */
    lVar12 = manage_caching_sizes(Eigen::Action,long*,long*,long*)::m_cacheSizes - 0xc0;
                    /* try { // try from 00409268 to 0050926b has its CatchHandler @ 00409274 */
                    /* try { // try from 0040926c to 00509277 has its CatchHandler @ 00409048 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00409268 with catch @ 00409274
                        */
                    /* try { // try from 00409278 to 005093c7 has its CatchHandler @ 00409278
                       catch(type#1 @ 00000000) { ... } // from try @ 00409278 with catch @ 00409278
                       catch(type#1 @ 00000000) { ... } // from try @ 004094a8 with catch @ 00409278
                       catch(type#1 @ 00000000) { ... } // from try @ 004094cc with catch @ 00409278
                       catch(type#1 @ 00000000) { ... } // from try @ 0040952c with catch @ 00409278
                        */
    uVar10 = lVar12 / 0x50 & 0xfffffffffffffff8;
    if ((long)uVar10 < 2) {
      uVar10 = 1;
    }
    uVar14 = uVar11;
    if ((long)uVar10 < (long)uVar11) {
      lVar7 = 0;
      if (uVar10 != 0) {
        lVar7 = (long)uVar11 / (long)uVar10;
      }
      uVar9 = uVar11 - lVar7 * uVar10;
      uVar14 = uVar10;
      if (uVar9 != 0) {
        lVar7 = lVar7 * 8 + 8;
        lVar2 = 0;
        if (lVar7 != 0) {
          lVar2 = (long)(uVar10 + ~uVar9) / lVar7;
        }
        uVar14 = uVar10 + lVar2 * -8;
      }
      *param_1 = uVar14;
      uVar9 = *param_2;
    }
    uVar13 = lVar12 + uVar9 * uVar14 * -8;
    uVar3 = 0;
    if (uVar14 << 4 != 0) {
      uVar3 = 0x180000 / (uVar14 << 4);
    }
    uVar10 = uVar10 << 5;
    if ((long)(uVar14 * 0x20) <= (long)uVar13) {
      uVar10 = uVar14 << 3;
    }
    uVar1 = 0x480000;
    if ((long)(uVar14 * 0x20) <= (long)uVar13) {
      uVar1 = uVar13;
    }
    uVar13 = 0;
    if (uVar10 != 0) {
      uVar13 = uVar1 / uVar10;
    }
    lVar12 = *param_3;
    if ((long)uVar3 <= (long)uVar13) {
      uVar13 = uVar3;
    }
    uVar13 = uVar13 & 0xfffffffffffffffc;
    if ((long)uVar13 < lVar12) {
      lVar6 = 0;
      if (uVar13 != 0) {
        lVar6 = lVar12 / (long)uVar13;
      }
      lVar12 = lVar12 - lVar6 * uVar13;
      if (lVar12 != 0) {
        lVar6 = lVar6 * 4 + 4;
        lVar7 = 0;
        if (lVar6 != 0) {
          lVar7 = (long)(uVar13 - lVar12) / lVar6;
        }
        uVar13 = uVar13 + lVar7 * -4;
      }
      *param_3 = uVar13;
      return;
    }
                    /* try { // try from 004093c8 to 00509413 has its CatchHandler @ 00409520 */
    if (uVar11 != uVar14) {
      return;
    }
    lVar12 = uVar11 * lVar12 * 8;
    uVar10 = uVar9;
    if ((((0x400 < lVar12) && (uVar8 = 0x180000, lVar6 != 0)) && (lVar12 < 0x8001)) &&
       (uVar8 = uVar4, 0x23f < (long)uVar9)) {
      uVar10 = 0x240;
    }
    uVar4 = 0;
    if (uVar11 * 0x18 != 0) {
      uVar4 = uVar8 / (uVar11 * 0x18);
    }
    if ((long)uVar4 <= (long)uVar10) {
      uVar10 = uVar4;
    }
    if ((long)uVar10 < 7) {
      if (uVar10 == 0) {
        return;
      }
    }
    else {
                    /* try { // try from 0040943c to 00509467 has its CatchHandler @ 0040951c */
      uVar10 = ((uVar10 / 6) * 2 + uVar10 / 6) * 2;
    }
    lVar6 = 0;
    if (uVar10 != 0) {
      lVar6 = (long)uVar9 / (long)uVar10;
    }
    lVar12 = uVar9 - lVar6 * uVar10;
    if (lVar12 != 0) {
      lVar7 = lVar6 * 6 + 6;
      lVar6 = 0;
      if (lVar7 != 0) {
        lVar6 = (long)(uVar10 - lVar12) / lVar7;
      }
                    /* try { // try from 00409470 to 0050948f has its CatchHandler @ 00409518 */
      uVar10 = uVar10 + lVar6 * -6;
    }
  }
  else {
                    /* try { // try from 004091c4 to 005091e3 has its CatchHandler @ 0040925c */
    uVar9 = *param_1;
    uVar10 = (long)(manage_caching_sizes(Eigen::Action,long*,long*,long*)::m_cacheSizes - 0xc0) /
             0x50;
    if (0x13f < (long)uVar10) {
      uVar10 = 0x140;
    }
    if ((long)uVar10 < (long)uVar9) {
      uVar9 = uVar10 + 7;
      if (-1 < (long)uVar10) {
        uVar9 = uVar10;
      }
      uVar9 = uVar9 & 0xfffffffffffffff8;
                    /* try { // try from 004091f4 to 005091fb has its CatchHandler @ 00409258 */
      *param_1 = uVar9;
    }
    uVar11 = *param_3;
                    /* try { // try from 004091fc to 0050920b has its CatchHandler @ 00409048 */
    uVar10 = 0;
    if (uVar9 << 5 != 0) {
      uVar10 = (uVar4 - uVar8) / (uVar9 << 5);
    }
                    /* try { // try from 0040920c to 00509217 has its CatchHandler @ 00409258 */
    lVar12 = 0;
    if (param_4 != 0) {
      lVar12 = (long)(param_4 + -1 + uVar11) / param_4;
    }
    if (lVar12 < (long)uVar10) {
                    /* try { // try from 0040921c to 0050921f has its CatchHandler @ 00409254 */
                    /* try { // try from 00409220 to 00509267 has its CatchHandler @ 00409048 */
      uVar10 = lVar12 + 6;
      if (-1 < (long)(lVar12 + 3U)) {
        uVar10 = lVar12 + 3U;
      }
      uVar8 = uVar10 & 0xfffffffffffffffc;
      if ((long)uVar11 <= (long)(uVar10 & 0xfffffffffffffffc)) {
        uVar8 = uVar11;
      }
    }
    else {
      uVar8 = uVar10 + 3;
      if (-1 < (long)uVar10) {
        uVar8 = uVar10;
      }
      uVar8 = uVar8 & 0xfffffffffffffffc;
    }
    *param_3 = uVar8;
    if (lVar6 - uVar4 == 0 || lVar6 < (long)uVar4) {
      return;
    }
    uVar9 = *param_2;
    uVar10 = param_4 * *param_1 * 8;
    uVar8 = 0;
    if (uVar10 != 0) {
      uVar8 = (lVar6 - uVar4) / uVar10;
    }
    lVar6 = 0;
    if (param_4 != 0) {
      lVar6 = (long)(param_4 + -1 + uVar9) / param_4;
    }
    if (((long)uVar8 < 6) || (lVar6 <= (long)uVar8)) {
      lVar6 = SUB168(SEXT816(lVar6 + 5) * SEXT816(0x2aaaaaaaaaaaaaab),8);
      uVar10 = (lVar6 - (lVar6 >> 0x3f)) * 6;
      if ((long)uVar9 <= (long)uVar10) {
        uVar10 = uVar9;
      }
    }
    else {
      uVar10 = ((uVar8 / 6) * 2 + uVar8 / 6) * 2;
    }
  }
  *param_2 = uVar10;
  return;
}


// ==== 004c9240  exception_ptr  size=20

/* std::exception_ptr::exception_ptr(std::exception_ptr const&) */

void __thiscall std::exception_ptr::exception_ptr(exception_ptr *this,exception_ptr *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  *(undefined8 *)this = uVar1;
  __cxa_increment_exception_refcount(uVar1);
  return;
}


// ==== 004bc774  failure  size=44

/* std::__ndk1::ios_base::failure::failure(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::error_code
   const&) */

void __thiscall
std::__ndk1::ios_base::failure::failure(failure *this,basic_string *param_1,error_code *param_2)

{
  system_error::system_error
            ((system_error *)this,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 8),param_1);
  *(undefined ***)this = &PTR__failure_0051be10;
  return;
}


// ==== 004bc7a0  failure  size=44

/* std::__ndk1::ios_base::failure::failure(char const*, std::__ndk1::error_code const&) */

void __thiscall
std::__ndk1::ios_base::failure::failure(failure *this,char *param_1,error_code *param_2)

{
  system_error::system_error
            ((system_error *)this,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 8),param_1);
  *(undefined ***)this = &PTR__failure_0051be10;
  return;
}


// ==== 004e9ccc  find  size=88

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::find(char, unsigned long) const */

long __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::find
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char param_1,ulong param_2)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  void *pvVar3;
  long lVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  
  bVar2 = *this;
  uVar1 = (ulong)((byte)bVar2 >> 1);
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (uVar1 < param_2 || uVar1 - param_2 == 0) {
    lVar4 = -1;
  }
  else {
    pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
                    /* try { // try from 004e9cf0 to 005e9cf7 has its CatchHandler @ 004eb354 */
                    /* try { // try from 004e9cf8 to 005e9d3b has its CatchHandler @ 004e9604 */
    if (((byte)bVar2 & 1) == 0) {
      pbVar5 = this + 1;
    }
    pvVar3 = memchr(pbVar5 + param_2,(uint)(byte)param_1,uVar1 - param_2);
    lVar4 = (long)pvVar3 - (long)pbVar5;
    if (pvVar3 == (void *)0x0) {
      lVar4 = -1;
    }
  }
  return lVar4;
}


// ==== 004ea378  find  size=196

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::find(char const*, unsigned long, unsigned long) const */

ulong __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::find
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1,ulong param_2,ulong param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  byte bVar4;
  int iVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar6;
  long lVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar8;
  
  uVar2 = *(ulong *)(this + 8);
  pbVar3 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if (((byte)*this & 1) == 0) {
    pbVar3 = this + 1;
    uVar2 = (ulong)((byte)*this >> 1);
  }
                    /* try { // try from 004ea3a4 to 005ea3af has its CatchHandler @ 004eb2d4 */
  if (uVar2 < param_2) {
    param_2 = 0xffffffffffffffff;
  }
  else {
                    /* try { // try from 004ea3b0 to 005ea3fb has its CatchHandler @ 004e9604 */
    if (param_3 != 0) {
      pbVar6 = pbVar3 + param_2;
      pbVar1 = pbVar3 + uVar2;
      lVar7 = (long)pbVar1 - (long)pbVar6;
      pbVar8 = pbVar1;
      if ((long)param_3 <= lVar7) {
        bVar4 = *param_1;
        do {
                    /* try { // try from 004ea3fc to 005ea403 has its CatchHandler @ 004eb2d0 */
          pbVar8 = pbVar1;
                    /* try { // try from 004ea404 to 005ea447 has its CatchHandler @ 004e9604 */
          if (((0xfffffffffffffffe < lVar7 - param_3) ||
              (pbVar6 = memchr(pbVar6,(uint)bVar4,(lVar7 - param_3) + 1),
              pbVar6 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)0x0)) ||
             (iVar5 = memcmp(pbVar6,param_1,param_3), pbVar8 = pbVar6, iVar5 == 0)) break;
          pbVar6 = pbVar6 + 1;
          lVar7 = (long)pbVar1 - (long)pbVar6;
          pbVar8 = pbVar1;
        } while ((long)param_3 <= lVar7);
      }
      param_2 = (long)pbVar8 - (long)pbVar3;
      if (pbVar8 == pbVar1) {
        param_2 = 0xffffffffffffffff;
      }
    }
  }
  return param_2;
}


// ==== 004eb95c  find  size=92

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
                    /* catch() { ... } // from try @ 004eb8d4 with catch @ 004eb998 */
                    /* catch() { ... } // from try @ 004eb908 with catch @ 004eb99c */
    lVar5 = (long)pwVar4 - (long)pbVar2 >> 2;
    if (pwVar4 == (wchar_t *)0x0) {
      lVar5 = -1;
    }
  }
                    /* catch() { ... } // from try @ 004eb884 with catch @ 004eb9b4 */
  return lVar5;
}


// ==== 004ec048  find  size=212

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::find(wchar_t const*, unsigned long, unsigned long) const */

ulong __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::find(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *this
      ,wchar_t *param_1,ulong param_2,ulong param_3)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  ulong uVar2;
  wchar_t __c;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  int iVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar5;
  long lVar6;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar7;
  
                    /* catch() { ... } // from try @ 004ec178 with catch @ 004ec050 */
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
                    /* try { // try from 004ec0b8 to 005ec177 has its CatchHandler @ 004ec1c8 */
  return param_2;
}


// ==== 0042b358  find<XrSemanticLabelFB>  size=180

/* std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<XrSemanticLabelFB,
   gssdk::GuardianSurfaceType>, void*>*>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,
   gssdk::GuardianSurfaceType>, std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,
   std::__ndk1::__hash_value_type<XrSemanticLabelFB, gssdk::GuardianSurfaceType>,
   std::__ndk1::hash<XrSemanticLabelFB>, std::__ndk1::equal_to<XrSemanticLabelFB>, true>,
   std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,
   std::__ndk1::__hash_value_type<XrSemanticLabelFB, gssdk::GuardianSurfaceType>,
   std::__ndk1::equal_to<XrSemanticLabelFB>, std::__ndk1::hash<XrSemanticLabelFB>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,
   gssdk::GuardianSurfaceType> > >::find<XrSemanticLabelFB>(XrSemanticLabelFB const&) */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
::find<XrSemanticLabelFB>
          (__hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
           *this,XrSemanticLabelFB *param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  
  uVar3 = *(ulong *)(this + 8);
  if (uVar3 != 0) {
    uVar1 = *(uint *)param_1;
    uVar4 = (ulong)uVar1;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar3 >> 
                                                  8)),POPCOUNT((char)uVar3))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar10 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8);
    if ((uVar10 & 0xffffffff) < 2) {
      uVar5 = (ulong)((int)uVar3 - 1U & uVar1);
    }
    else {
      uVar5 = uVar4;
      if (uVar3 <= uVar4) {
        uVar5 = 0;
        if (uVar3 != 0) {
          uVar5 = uVar4 / uVar3;
        }
        uVar5 = uVar4 - uVar5 * uVar3;
      }
    }
    plVar6 = *(long **)(*(long *)this + uVar5 * 8);
    if (plVar6 != (long *)0x0) {
      plVar6 = (long *)*plVar6;
      if (plVar6 != (long *)0x0) {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar4) {
            if (*(uint *)(plVar6 + 2) == uVar1) {
              return plVar6;
            }
          }
          else {
            if ((uVar10 & 0xffffffff) < 2) {
              uVar7 = uVar7 & uVar3 - 1;
            }
            else if (uVar3 <= uVar7) {
              uVar2 = 0;
              if (uVar3 != 0) {
                uVar2 = uVar7 / uVar3;
              }
              uVar7 = uVar7 - uVar2 * uVar3;
            }
            if (uVar7 != uVar5) {
              return (long *)0x0;
            }
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      return (long *)0x0;
    }
  }
  return (long *)0x0;
}


// ==== 004414d8  find<dumpsys_log::enum_wrapper_::ServiceImpl>  size=180

/* std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >, void*>*>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >,
   std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,
   std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >,
   std::__ndk1::hash<dumpsys_log::enum_wrapper_::ServiceImpl>,
   std::__ndk1::equal_to<dumpsys_log::enum_wrapper_::ServiceImpl>, true>,
   std::__ndk1::__unordered_map_equal<dumpsys_log::enum_wrapper_::ServiceImpl,
   std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >,
   std::__ndk1::equal_to<dumpsys_log::enum_wrapper_::ServiceImpl>,
   std::__ndk1::hash<dumpsys_log::enum_wrapper_::ServiceImpl>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > > >
   >::find<dumpsys_log::enum_wrapper_::ServiceImpl>(dumpsys_log::enum_wrapper_::ServiceImpl const&)
    */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent...::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
::find<dumpsys_log::enum_wrapper_::ServiceImpl>
          (__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent___::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
           *this,ServiceImpl *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  uVar2 = *(ulong *)(this + 8);
  if (uVar2 != 0) {
    uVar3 = (ulong)*(int *)param_1;
    uVar8 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar2 >> 
                                                  8)),POPCOUNT((char)uVar2))))))));
    uVar7 = NEON_uaddlv(uVar8,1);
    uVar9 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar7);
    if ((uVar9 & 0xffffffff) < 2) {
      uVar4 = uVar2 - 1 & uVar3;
    }
    else {
      uVar4 = uVar3;
      if (uVar2 <= uVar3) {
        uVar4 = 0;
        if (uVar2 != 0) {
          uVar4 = uVar3 / uVar2;
        }
        uVar4 = uVar3 - uVar4 * uVar2;
      }
    }
    plVar5 = *(long **)(*(long *)this + uVar4 * 8);
    if (plVar5 != (long *)0x0) {
      plVar5 = (long *)*plVar5;
      if (plVar5 != (long *)0x0) {
        do {
          uVar6 = plVar5[1];
          if (uVar6 == uVar3) {
            if ((int)plVar5[2] == *(int *)param_1) {
              return plVar5;
            }
          }
          else {
            if ((uVar9 & 0xffffffff) < 2) {
              uVar6 = uVar6 & uVar2 - 1;
            }
            else if (uVar2 <= uVar6) {
              uVar1 = 0;
              if (uVar2 != 0) {
                uVar1 = uVar6 / uVar2;
              }
              uVar6 = uVar6 - uVar1 * uVar2;
            }
            if (uVar6 != uVar4) {
              return (long *)0x0;
            }
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      return (long *)0x0;
    }
  }
  return (long *)0x0;
}


// ==== 00456508  find<folly::dynamic>  size=248

/* std::__ndk1::__hash_const_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<folly::dynamic,
   folly::dynamic>, void*>*>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>,
   std::__ndk1::__unordered_map_hasher<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicHasher,
   folly::detail::DynamicKeyEqual, true>, std::__ndk1::__unordered_map_equal<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicKeyEqual,
   folly::detail::DynamicHasher, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic> >
   >::find<folly::dynamic>(folly::dynamic const&) const */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
::find<folly::dynamic>
          (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
           *this,dynamic *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar2 = folly::dynamic::hash(param_1);
  uVar5 = *(ulong *)(this + 8);
  if (uVar5 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar5 >> 
                                                  8)),POPCOUNT((char)uVar5))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar6 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar6 < 2) {
      uVar7 = uVar5 - 1 & uVar2;
    }
    else {
      uVar7 = uVar2;
      if (uVar5 <= uVar2) {
        uVar7 = 0;
        if (uVar5 != 0) {
          uVar7 = uVar2 / uVar5;
        }
        uVar7 = uVar2 - uVar7 * uVar5;
      }
    }
    plVar3 = *(long **)(*(long *)this + uVar7 * 8);
    if (plVar3 != (long *)0x0) {
      plVar3 = (long *)*plVar3;
      if (plVar3 == (long *)0x0) {
        return (long *)0x0;
      }
      do {
        uVar4 = plVar3[1];
        if (uVar2 == uVar4) {
          uVar4 = folly::operator==((dynamic *)(plVar3 + 2),param_1);
          if ((uVar4 & 1) != 0) {
            return plVar3;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar4 = uVar4 & uVar5 - 1;
          }
          else if (uVar5 <= uVar4) {
            uVar1 = 0;
            if (uVar5 != 0) {
              uVar1 = uVar4 / uVar5;
            }
            uVar4 = uVar4 - uVar1 * uVar5;
          }
          if (uVar4 != uVar7) {
            return (long *)0x0;
          }
        }
        plVar3 = (long *)*plVar3;
        if (plVar3 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


// ==== 00452c0c  find<folly::dynamic_const&>  size=68

/* std::__ndk1::enable_if<(!std::is_convertible<folly::dynamic const&, folly::Range<char const*>
   >::value)&&std::is_convertible<folly::dynamic const&, folly::dynamic>::value,
   folly::dynamic::const_item_iterator>::type folly::dynamic::find<folly::dynamic
   const&>(folly::dynamic const&) const */

void folly::dynamic::find<folly::dynamic_const&>(dynamic *param_1)

{
  undefined8 uVar1;
  dynamic *in_x1;
  undefined8 *in_x8;
  
                    /* try { // try from 00452c18 to 00552c33 has its CatchHandler @ 00452d14 */
  if (*(int *)param_1 == 5) {
    uVar1 = std::__ndk1::
            __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
            ::find<folly::dynamic>
                      ((__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
                        *)(param_1 + 8),in_x1);
    *in_x8 = uVar1;
                    /* try { // try from 00452c34 to 00552c4f has its CatchHandler @ 00452b38 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4490("object",*(int *)param_1);
}


// ==== 004168c0  find<unsigned_long>  size=180

/* std::__ndk1::__hash_const_iterator<std::__ndk1::__hash_node<unsigned long, void*>*>
   std::__ndk1::__hash_table<unsigned long, std::__ndk1::hash<unsigned long>,
   std::__ndk1::equal_to<unsigned long>, std::__ndk1::allocator<unsigned long> >::find<unsigned
   long>(unsigned long const&) const */

long * __thiscall
std::__ndk1::
__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
::find<unsigned_long>
          (__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
           *this,ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  uVar2 = *(ulong *)(this + 8);
  if (uVar2 != 0) {
    uVar3 = *param_1;
    uVar8 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar2 >> 
                                                  8)),POPCOUNT((char)uVar2))))))));
    uVar7 = NEON_uaddlv(uVar8,1);
    uVar9 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar7);
    if ((uVar9 & 0xffffffff) < 2) {
                    /* catch() { ... } // from try @ 004168a4 with catch @ 004168e4 */
      uVar4 = uVar2 - 1 & uVar3;
    }
    else {
      uVar4 = uVar3;
      if (uVar2 <= uVar3) {
        uVar4 = 0;
        if (uVar2 != 0) {
          uVar4 = uVar3 / uVar2;
        }
        uVar4 = uVar3 - uVar4 * uVar2;
      }
    }
    plVar5 = *(long **)(*(long *)this + uVar4 * 8);
    if (plVar5 != (long *)0x0) {
      plVar5 = (long *)*plVar5;
      if (plVar5 != (long *)0x0) {
        do {
          uVar6 = plVar5[1];
          if (uVar3 == uVar6) {
            if (plVar5[2] == uVar3) {
              return plVar5;
            }
          }
          else {
            if ((uVar9 & 0xffffffff) < 2) {
              uVar6 = uVar6 & uVar2 - 1;
            }
            else if (uVar2 <= uVar6) {
              uVar1 = 0;
              if (uVar2 != 0) {
                uVar1 = uVar6 / uVar2;
              }
              uVar6 = uVar6 - uVar1 * uVar2;
            }
            if (uVar6 != uVar4) {
              return (long *)0x0;
            }
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      return (long *)0x0;
    }
  }
  return (long *)0x0;
}


