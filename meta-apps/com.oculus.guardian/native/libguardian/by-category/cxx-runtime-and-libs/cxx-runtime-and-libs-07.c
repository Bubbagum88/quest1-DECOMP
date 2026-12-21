// cxx-runtime-and-libs part 7 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004d6644  __do_get  [symbol]
//   004d5150  __do_nothing  [symbol]
//   004d4764  __do_put  [symbol]
//   004d4ab4  __do_put  [symbol]
//   004bbe14  __do_timed_wait  [symbol]
//   004fe574  __dynamic_cast  [symbol]
//   0041a9dc  __emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&>  [symbol]
//   0041b290  __emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>  [symbol]
//   0045399c  __emplace_multi<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const&>  [symbol]
//   004568c4  __emplace_unique_impl<folly::Range<char_const*>&,decltype(nullptr)>  [symbol]
//   0044c268  __emplace_unique_impl<folly::dynamic*,folly::json::parse_metadata>  [symbol]
//   004390d4  __emplace_unique_impl<int,decltype(nullptr)>  [symbol]
//   004835ec  __emplace_unique_impl<std::__ndk1::piecewise_construct_t_const&,std::__ndk1::tuple<unsigned_long&>,std::__ndk1::tuple<mr::HandleManagedObject*&,void*&,unsigned_long&>>  [symbol]
//   0044af94  __emplace_unique_impl<unsigned_long&,decltype(nullptr)>  [symbol]
//   00485fb8  __emplace_unique_key_args<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,OVR::Pose<float>&>  [symbol]
//   0042aef0  __emplace_unique_key_args<XrSemanticLabelFB,std::__ndk1::pair<XrSemanticLabelFB_const,gssdk::GuardianSurfaceType>>  [symbol]
//   00427b00  __emplace_unique_key_args<char_const*,char_const*&,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>  [symbol]
//   0044162c  __emplace_unique_key_args<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::pair<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>  [symbol]
//   0044b898  __emplace_unique_key_args<folly::dynamic,folly::dynamic,folly::dynamic>  [symbol]
//   00453d04  __emplace_unique_key_args<folly::dynamic,folly::dynamic_const&,decltype(nullptr)>  [symbol]
//   004532e4  __emplace_unique_key_args<folly::dynamic,std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const&>  [symbol]
//   0043db10  __emplace_unique_key_args<gssdk::GuardianSurfaceType,std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceStrings>const&>  [symbol]
//   0043d658  __emplace_unique_key_args<gssdk::GuardianSurfaceType,std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceTypeAttributes>const&>  [symbol]
//   0042a98c  __emplace_unique_key_args<gssdk::GuardianSurfaceType,std::__ndk1::pair<gssdk::GuardianSurfaceType_const,XrSemanticLabelFB>const&>  [symbol]
//   0047d088  __emplace_unique_key_args<int,std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>const&>  [symbol]
//   0047d63c  __emplace_unique_key_args<reflect::TypeInfo_ChainedStructDerived*,reflect::TypeInfo_ChainedStructDerived*const&>  [symbol]
//   0041b080  __emplace_unique_key_args<unsigned_long,std::__ndk1::piecewise_construct_t_const&,std::__ndk1::tuple<unsigned_long_const&>,std::__ndk1::tuple<>>  [symbol]
//   0043c420  __emplace_unique_key_args<unsigned_long,std::__ndk1::piecewise_construct_t_const&,std::__ndk1::tuple<unsigned_long_const&>,std::__ndk1::tuple<>>  [symbol]
//   00483d2c  __emplace_unique_key_args<unsigned_long,unsigned_long&,void*&>  [symbol]
//   00415c94  __emplace_unique_key_args<unsigned_long,unsigned_long&>  [symbol]
//   004833e4  __emplace_unique_key_args<unsigned_long,unsigned_long_const&>  [symbol]

// ==== 004d6644  __do_get  size=3312

/* std::__ndk1::money_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__do_get(std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >&, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, bool, std::__ndk1::locale const&, unsigned int, unsigned
   int&, bool&, std::__ndk1::ctype<wchar_t> const&, std::__ndk1::unique_ptr<wchar_t, void
   (*)(void*)>&, wchar_t*&, wchar_t*) */

undefined4
std::__ndk1::
money_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__do_get(long *param_1,long *param_2,bool param_3,locale *param_4,uint param_5,uint *param_6,
        undefined1 *param_7,long *param_8,long *param_9,long *param_10,wchar_t *param_11)

{
  int *piVar1;
  void *pvVar2;
  byte *pbVar3;
  basic_string bVar4;
  byte bVar5;
  wchar_t wVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  wchar_t *pwVar11;
  uint *puVar12;
  undefined4 *puVar13;
  ulong uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  long lVar18;
  ulong uVar19;
  int *piVar20;
  long *plVar21;
  uint uVar22;
  ulong *puVar23;
  ulong *puVar24;
  ulong uVar25;
  uint local_2a0;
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
  wchar_t local_220;
  wchar_t local_21c;
  pattern local_218 [3];
  char local_215;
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
                    /* try { // try from 004d66bc to 005d670b has its CatchHandler @ 004d66bc
                       catch(type#1 @ 00000000) { ... } // from try @ 004d66bc with catch @ 004d66bc
                       catch(type#1 @ 00000000) { ... } // from try @ 004d6724 with catch @ 004d66bc
                       catch(type#1 @ 00000000) { ... } // from try @ 004d6774 with catch @ 004d66bc
                        */
  local_288 = (void *)0x0;
  local_200 = local_208;
  __money_get<wchar_t>::__gather_info
            (param_3,param_4,local_218,&local_21c,&local_220,(basic_string *)&local_238,
             (basic_string *)&local_250,(basic_string *)&local_268,(basic_string *)&local_280,
             &local_29c);
  uVar25 = 0;
                    /* try { // try from 004d670c to 005d6723 has its CatchHandler @ 004d67ac */
  piVar20 = (int *)((ulong)&local_250 | 4);
  piVar16 = (int *)((ulong)&local_280 | 4);
                    /* try { // try from 004d6724 to 005d675b has its CatchHandler @ 004d66bc */
  *param_10 = *param_9;
  puVar23 = (ulong *)0x0;
LAB_004d673c:
  uVar9 = FUN_004e7504(param_1);
  if (param_2 == (long *)0x0) {
LAB_004d6780:
    param_2 = (long *)0x0;
    if ((uVar9 & 1) != 0) goto LAB_004d7160;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar8 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar8 = *(int *)param_2[3];
                    /* try { // try from 004d675c to 005d6773 has its CatchHandler @ 004d67a8 */
    }
                    /* try { // try from 004d6774 to 005d67af has its CatchHandler @ 004d66bc */
    if (iVar8 == -1) goto LAB_004d6780;
    if ((uVar9 & 1) == 0) goto LAB_004d7160;
  }
  puVar24 = puVar23;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d675c with catch @ 004d67a8
                        */
  switch(local_218[uVar25]) {
  case (pattern)0x0:
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d670c with catch @ 004d67ac
                        */
    if (uVar25 != 3) goto LAB_004d6b04;
    goto LAB_004d7160;
  case (pattern)0x1:
    if (uVar25 != 3) {
      plVar21 = (long *)*param_1;
      if ((undefined4 *)plVar21[3] == (undefined4 *)plVar21[4]) {
        uVar7 = (**(code **)(*plVar21 + 0x48))();
      }
      else {
        uVar7 = *(undefined4 *)plVar21[3];
      }
      uVar9 = (**(code **)(*param_8 + 0x18))(param_8,1,uVar7);
      if ((uVar9 & 1) != 0) {
        plVar21 = (long *)*param_1;
        pwVar11 = (wchar_t *)plVar21[3];
        if (pwVar11 == (wchar_t *)plVar21[4]) {
          wVar6 = (**(code **)(*plVar21 + 0x50))();
        }
        else {
          plVar21[3] = (long)(pwVar11 + 1);
          wVar6 = *pwVar11;
        }
                    /* try { // try from 004d6afc to 005d6b07 has its CatchHandler @ 004d6c74 */
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        push_back((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   *)&local_298,wVar6);
LAB_004d6b04:
        do {
                    /* try { // try from 004d6b08 to 005d6b37 has its CatchHandler @ 004d69a8 */
          uVar9 = FUN_004e7504(param_1);
          if (param_2 == (long *)0x0) {
LAB_004d6b48:
            param_2 = (long *)0x0;
            if ((uVar9 & 1) != 0) goto switchD_004d67a8_default;
          }
          else {
            if ((int *)param_2[3] == (int *)param_2[4]) {
              iVar8 = (**(code **)(*param_2 + 0x48))(param_2);
            }
            else {
              iVar8 = *(int *)param_2[3];
            }
                    /* try { // try from 004d6b38 to 005d6b43 has its CatchHandler @ 004d6c70 */
            if (iVar8 == -1) goto LAB_004d6b48;
            if ((uVar9 & 1) == 0) goto switchD_004d67a8_default;
          }
          plVar21 = (long *)*param_1;
          if ((undefined4 *)plVar21[3] == (undefined4 *)plVar21[4]) {
            uVar7 = (**(code **)(*plVar21 + 0x48))();
          }
          else {
            uVar7 = *(undefined4 *)plVar21[3];
          }
          uVar9 = (**(code **)(*param_8 + 0x18))(param_8,1,uVar7);
          if ((uVar9 & 1) == 0) goto switchD_004d67a8_default;
          plVar21 = (long *)*param_1;
          pwVar11 = (wchar_t *)plVar21[3];
          if (pwVar11 == (wchar_t *)plVar21[4]) {
            wVar6 = (**(code **)(*plVar21 + 0x50))();
          }
          else {
            plVar21[3] = (long)(pwVar11 + 1);
            wVar6 = *pwVar11;
          }
          basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
          push_back((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                     *)&local_298,wVar6);
        } while( true );
      }
      goto LAB_004d7290;
    }
    goto LAB_004d7160;
  case (pattern)0x2:
    if ((puVar23 == (ulong *)0x0) && (1 < uVar25)) {
      if ((param_5 >> 9 & 1 | (uint)(uVar25 == 2 && local_215 != '\0')) != 1) {
        puVar24 = (ulong *)0x0;
        break;
      }
      piVar15 = piVar20;
      if ((local_250 & 1) != 0) {
        piVar15 = local_240;
      }
LAB_004d6a34:
      uVar9 = local_250 & 0xff;
      uVar22 = (uint)uVar9 & 1;
      piVar17 = piVar15;
      if ((byte)local_218[(int)uVar25 - 1] < 2) {
        uVar14 = (ulong)((uint)uVar9 >> 1);
        piVar17 = piVar20;
        if ((local_250 & 1) != 0) {
          uVar14 = local_248;
          piVar17 = local_240;
        }
        while (piVar15 != piVar17 + uVar14) {
          uVar9 = (**(code **)(*param_8 + 0x18))(param_8,1,*piVar15);
          if ((uVar9 & 1) == 0) {
            uVar9 = local_250 & 0xff;
            uVar22 = (byte)local_250._0_1_ & 1;
            break;
          }
          piVar15 = piVar15 + 1;
          uVar9 = local_250 & 0xff;
          uVar22 = (byte)local_250._0_1_ & 1;
          uVar14 = (ulong)((byte)local_250._0_1_ >> 1);
          piVar17 = piVar20;
          if ((local_250 & 1) != 0) {
            uVar14 = local_248;
            piVar17 = local_240;
          }
        }
                    /* try { // try from 004d6ddc to 005d6df7 has its CatchHandler @ 004d6ea4 */
        piVar1 = piVar20;
        if (uVar22 != 0) {
          piVar1 = local_240;
        }
                    /* try { // try from 004d6df8 to 005d6eb7 has its CatchHandler @ 004d6c90 */
        uVar19 = (long)piVar15 - (long)piVar1 >> 2;
        uVar14 = local_298 >> 1 & 0x7f;
        if ((local_298 & 1) != 0) {
          uVar14 = local_290;
        }
        piVar17 = piVar1;
        if (uVar19 <= uVar14) {
          pvVar2 = (void *)((ulong)&local_298 | 4);
          if ((local_298 & 1) != 0) {
            pvVar2 = local_288;
          }
          piVar17 = piVar15;
          if (piVar15 != piVar1) {
            lVar18 = 0;
            do {
              piVar17 = piVar1;
              if (*(int *)((long)pvVar2 + lVar18 + uVar19 * -4 + uVar14 * 4) !=
                  *(int *)((long)piVar1 + lVar18)) break;
              lVar18 = lVar18 + 4;
              piVar17 = piVar15;
            } while (uVar19 * 4 - lVar18 != 0);
          }
        }
      }
    }
    else {
      uVar9 = local_250 & 0xff;
      uVar22 = (byte)local_250._0_1_ & 1;
      piVar17 = piVar20;
      if ((local_250 & 1) != 0) {
        piVar17 = local_240;
      }
      piVar15 = piVar17;
      if (uVar25 != 0) goto LAB_004d6a34;
    }
    uVar9 = uVar9 >> 1;
    piVar15 = piVar20;
    if (uVar22 != 0) {
      uVar9 = local_248;
      piVar15 = local_240;
    }
    while (piVar17 != piVar15 + uVar9) {
      uVar9 = FUN_004e7504(param_1);
      if (param_2 == (long *)0x0) {
LAB_004d6eb8:
                    /* try { // try from 004d6eb8 to 005d6f37 has its CatchHandler @ 004d6eb8
                       catch() { ... } // from try @ 004d6eb8 with catch @ 004d6eb8
                       catch() { ... } // from try @ 004d6fbc with catch @ 004d6eb8
                       catch() { ... } // from try @ 004d700c with catch @ 004d6eb8
                       catch() { ... } // from try @ 004d7058 with catch @ 004d6eb8
                       catch() { ... } // from try @ 004d70a4 with catch @ 004d6eb8
                       catch() { ... } // from try @ 004d70f0 with catch @ 004d6eb8
                       catch() { ... } // from try @ 004d7158 with catch @ 004d6eb8
                       catch() { ... } // from try @ 004d71f0 with catch @ 004d6eb8
                       catch() { ... } // from try @ 004d7288 with catch @ 004d6eb8
                       catch() { ... } // from try @ 004d7320 with catch @ 004d6eb8
                       catch() { ... } // from try @ 004d73b8 with catch @ 004d6eb8
                       catch() { ... } // from try @ 004d7450 with catch @ 004d6eb8
                       catch() { ... } // from try @ 004d74e8 with catch @ 004d6eb8
                       catch() { ... } // from try @ 004d7580 with catch @ 004d6eb8
                       catch() { ... } // from try @ 004d7618 with catch @ 004d6eb8
                       catch() { ... } // from try @ 004d76b0 with catch @ 004d6eb8
                       catch() { ... } // from try @ 004d77fc with catch @ 004d6eb8 */
        param_2 = (long *)0x0;
        if ((uVar9 & 1) != 0) break;
      }
      else {
        if ((int *)param_2[3] == (int *)param_2[4]) {
                    /* catch() { ... } // from try @ 004d6d88 with catch @ 004d6ea0 */
                    /* catch() { ... } // from try @ 004d6d24 with catch @ 004d6ea4
                       catch() { ... } // from try @ 004d6ddc with catch @ 004d6ea4 */
          iVar8 = (**(code **)(*param_2 + 0x48))(param_2);
        }
        else {
          iVar8 = *(int *)param_2[3];
        }
        if (iVar8 == -1) goto LAB_004d6eb8;
        if ((uVar9 & 1) == 0) break;
      }
      plVar21 = (long *)*param_1;
      if ((int *)plVar21[3] == (int *)plVar21[4]) {
        iVar8 = (**(code **)(*plVar21 + 0x48))();
      }
      else {
        iVar8 = *(int *)plVar21[3];
      }
      if (iVar8 != *piVar17) break;
      plVar21 = (long *)*param_1;
      if (plVar21[3] == plVar21[4]) {
        (**(code **)(*plVar21 + 0x50))();
      }
      else {
        plVar21[3] = plVar21[3] + 4;
      }
      piVar17 = piVar17 + 1;
      uVar9 = local_250 >> 1 & 0x7f;
      piVar15 = piVar20;
      if ((local_250 & 1) != 0) {
        uVar9 = local_248;
        piVar15 = local_240;
      }
    }
                    /* try { // try from 004d6f38 to 005d6f3f has its CatchHandler @ 004d7be4 */
    if ((param_5 >> 9 & 1) != 0) {
      piVar15 = piVar20;
      uVar9 = local_250 >> 1 & 0x7f;
      if ((local_250 & 1) != 0) {
        piVar15 = local_240;
        uVar9 = local_248;
      }
      if (piVar17 == piVar15 + uVar9) break;
      goto LAB_004d7290;
    }
    break;
  case (pattern)0x3:
    uVar14 = local_268 & 0xff;
    bVar5 = (byte)local_268._0_1_ & 1;
    uVar9 = (ulong)((byte)local_268._0_1_ >> 1);
    if ((local_268 & 1) != 0) {
      uVar9 = local_260;
    }
    uVar19 = (ulong)((byte)local_280._0_1_ >> 1);
    if ((local_280 & 1) != 0) {
      uVar19 = local_278;
    }
    if (uVar9 + uVar19 != 0) {
      if (uVar9 == 0) {
        plVar21 = (long *)*param_1;
        if ((int *)plVar21[3] == (int *)plVar21[4]) {
          iVar8 = (**(code **)(*plVar21 + 0x48))();
        }
        else {
          iVar8 = *(int *)plVar21[3];
        }
        piVar17 = piVar16;
        if (((byte)local_280._0_1_ & 1) != 0) {
          piVar17 = local_270;
        }
        if (iVar8 == *piVar17) {
          plVar21 = (long *)*param_1;
                    /* try { // try from 004d7000 to 005d700b has its CatchHandler @ 004d7b9c */
          if (plVar21[3] == plVar21[4]) {
                    /* try { // try from 004d70e4 to 005d70ef has its CatchHandler @ 004d7b84 */
            (**(code **)(*plVar21 + 0x50))();
                    /* try { // try from 004d70f0 to 005d713f has its CatchHandler @ 004d6eb8 */
            bVar4 = local_280._0_1_;
          }
          else {
            plVar21[3] = plVar21[3] + 4;
            bVar4 = local_280._0_1_;
                    /* try { // try from 004d700c to 005d704b has its CatchHandler @ 004d6eb8 */
          }
          uVar9 = (ulong)((byte)bVar4 >> 1);
          if (((byte)bVar4 & 1) != 0) {
            uVar9 = local_278;
          }
LAB_004d7108:
          puVar24 = &local_280;
          if (uVar9 < 2) {
            puVar24 = puVar23;
          }
LAB_004d7114:
          *param_7 = 1;
        }
      }
      else {
        plVar21 = (long *)*param_1;
        piVar17 = (int *)plVar21[3];
        if (uVar19 == 0) {
          if (piVar17 == (int *)plVar21[4]) {
            iVar8 = (**(code **)(*plVar21 + 0x48))();
            uVar14 = local_268 & 0xff;
            bVar5 = (byte)local_268._0_1_ & 1;
          }
          else {
            iVar8 = *piVar17;
          }
          piVar17 = (int *)((ulong)&local_268 | 4);
          if (bVar5 != 0) {
            piVar17 = local_258;
          }
          if (iVar8 != *piVar17) goto LAB_004d7114;
          plVar21 = (long *)*param_1;
                    /* try { // try from 004d704c to 005d7057 has its CatchHandler @ 004d7b94 */
          if (plVar21[3] == plVar21[4]) {
            (**(code **)(*plVar21 + 0x50))();
            goto LAB_004d7130;
          }
          plVar21[3] = plVar21[3] + 4;
                    /* try { // try from 004d7058 to 005d7097 has its CatchHandler @ 004d6eb8 */
        }
        else {
          if (piVar17 == (int *)plVar21[4]) {
            iVar8 = (**(code **)(*plVar21 + 0x48))();
            uVar14 = local_268 & 0xff;
                    /* try { // try from 004d6f78 to 005d6f7f has its CatchHandler @ 004d7bdc */
            bVar5 = (byte)local_268._0_1_ & 1;
          }
          else {
            iVar8 = *piVar17;
          }
          piVar17 = (int *)((ulong)&local_268 | 4);
          if (bVar5 != 0) {
            piVar17 = local_258;
          }
          plVar21 = (long *)*param_1;
          piVar15 = (int *)plVar21[3];
          if (iVar8 != *piVar17) {
                    /* try { // try from 004d6fb4 to 005d6fbb has its CatchHandler @ 004d7bd4 */
            if (piVar15 == (int *)plVar21[4]) {
              iVar8 = (**(code **)(*plVar21 + 0x48))(plVar21);
            }
            else {
                    /* try { // try from 004d6fbc to 005d6fff has its CatchHandler @ 004d6eb8 */
              iVar8 = *piVar15;
            }
            piVar17 = piVar16;
            if ((local_280 & 1) != 0) {
              piVar17 = local_270;
            }
                    /* try { // try from 004d7098 to 005d70a3 has its CatchHandler @ 004d7b8c */
            if (iVar8 == *piVar17) {
              plVar21 = (long *)*param_1;
                    /* try { // try from 004d70a4 to 005d70e3 has its CatchHandler @ 004d6eb8 */
              if (plVar21[3] == plVar21[4]) {
                (**(code **)(*plVar21 + 0x50))();
              }
              else {
                plVar21[3] = plVar21[3] + 4;
              }
              uVar9 = (ulong)((byte)local_280._0_1_ >> 1);
              if (((byte)local_280._0_1_ & 1) != 0) {
                uVar9 = local_278;
              }
              goto LAB_004d7108;
            }
            goto LAB_004d7290;
          }
          if (piVar15 == (int *)plVar21[4]) {
            (**(code **)(*plVar21 + 0x50))(plVar21);
LAB_004d7130:
            uVar14 = local_268 & 0xff;
            bVar5 = (byte)local_268._0_1_ & 1;
          }
          else {
            plVar21[3] = (long)(piVar15 + 1);
          }
        }
                    /* try { // try from 004d7140 to 005d7157 has its CatchHandler @ 004d7b44 */
        uVar9 = uVar14 >> 1;
        if (bVar5 != 0) {
          uVar9 = local_260;
        }
        puVar24 = &local_268;
        if (uVar9 < 2) {
          puVar24 = puVar23;
        }
      }
    }
    break;
  case (pattern)0x4:
    uVar22 = 0;
LAB_004d6868:
    uVar9 = FUN_004e7504(param_1);
    if (param_2 == (long *)0x0) {
LAB_004d68ac:
      param_2 = (long *)0x0;
      if ((uVar9 & 1) != 0) goto LAB_004d69b4;
    }
    else {
      if ((int *)param_2[3] == (int *)param_2[4]) {
        iVar8 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      else {
        iVar8 = *(int *)param_2[3];
      }
      if (iVar8 == -1) goto LAB_004d68ac;
      if ((uVar9 & 1) == 0) goto LAB_004d69b4;
    }
    plVar21 = (long *)*param_1;
    if ((wchar_t *)plVar21[3] == (wchar_t *)plVar21[4]) {
      wVar6 = (**(code **)(*plVar21 + 0x48))();
    }
    else {
      wVar6 = *(wchar_t *)plVar21[3];
    }
    uVar9 = (**(code **)(*param_8 + 0x18))(param_8,0x40,wVar6);
    if ((uVar9 & 1) == 0) {
      uVar9 = local_238 >> 1 & 0x7f;
      if ((local_238 & 1) != 0) {
        uVar9 = local_230;
      }
      if (((uVar9 == 0) || (uVar22 == 0)) || (wVar6 != local_220)) goto LAB_004d69b4;
      if (local_208 == local_210) {
        FUN_004d6178(&local_200,&local_208,&local_210);
      }
      *local_208 = uVar22;
      uVar22 = 0;
      local_208 = local_208 + 1;
    }
    else {
      pwVar11 = (wchar_t *)*param_10;
      if (pwVar11 == param_11) {
        FUN_004d6178(param_9,param_10,&param_11);
        pwVar11 = (wchar_t *)*param_10;
      }
      uVar22 = uVar22 + 1;
      *param_10 = (long)(pwVar11 + 1);
      *pwVar11 = wVar6;
    }
    plVar21 = (long *)*param_1;
    if (plVar21[3] == plVar21[4]) {
                    /* try { // try from 004d69a8 to 005d6afb has its CatchHandler @ 004d69a8
                       catch() { ... } // from try @ 004d69a8 with catch @ 004d69a8
                       catch() { ... } // from try @ 004d6b08 with catch @ 004d69a8
                       catch() { ... } // from try @ 004d6b44 with catch @ 004d69a8 */
      (**(code **)(*plVar21 + 0x50))();
    }
    else {
      plVar21[3] = plVar21[3] + 4;
    }
    goto LAB_004d6868;
  }
switchD_004d67a8_default:
  uVar25 = uVar25 + 1;
                    /* try { // try from 004d7158 to 005d71d7 has its CatchHandler @ 004d6eb8 */
  puVar23 = puVar24;
  if (uVar25 == 4) goto LAB_004d7160;
  goto LAB_004d673c;
LAB_004d69b4:
  if ((local_200 != local_208) && (uVar22 != 0)) {
    puVar12 = local_208;
    if (local_208 == local_210) {
      FUN_004d6178(&local_200,&local_208,&local_210);
      puVar12 = local_208;
    }
    local_208 = puVar12 + 1;
    *puVar12 = uVar22;
  }
  if (0 < local_29c) {
    bVar5 = FUN_004e7504(param_1);
    if (param_2 == (long *)0x0) {
      if ((bVar5 & 1) != 0) goto LAB_004d7290;
      plVar21 = (long *)0x0;
    }
    else {
      if ((int *)param_2[3] == (int *)param_2[4]) {
        iVar8 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      else {
        iVar8 = *(int *)param_2[3];
      }
      plVar21 = (long *)0x0;
      if (iVar8 != -1) {
        plVar21 = param_2;
      }
      if ((bool)(bVar5 & 1) == (iVar8 == -1)) goto LAB_004d7290;
    }
    plVar10 = (long *)*param_1;
    if ((wchar_t *)plVar10[3] == (wchar_t *)plVar10[4]) {
      wVar6 = (**(code **)(*plVar10 + 0x48))();
    }
    else {
      wVar6 = *(wchar_t *)plVar10[3];
    }
    if (wVar6 != local_21c) goto LAB_004d7290;
    plVar10 = (long *)*param_1;
    param_2 = plVar21;
    if (plVar10[3] == plVar10[4]) {
                    /* catch() { ... } // from try @ 004d6b38 with catch @ 004d6c70 */
                    /* catch() { ... } // from try @ 004d6afc with catch @ 004d6c74 */
      (**(code **)(*plVar10 + 0x50))();
    }
    else {
      plVar10[3] = plVar10[3] + 4;
    }
    while (0 < local_29c) {
      bVar5 = FUN_004e7504(param_1);
                    /* catch() { ... } // from try @ 004d6da0 with catch @ 004d6c90
                       catch() { ... } // from try @ 004d6df8 with catch @ 004d6c90 */
      if (param_2 == (long *)0x0) {
        if ((bVar5 & 1) != 0) goto LAB_004d7290;
        plVar21 = (long *)0x0;
      }
      else {
        if ((int *)param_2[3] == (int *)param_2[4]) {
          iVar8 = (**(code **)(*param_2 + 0x48))(param_2);
        }
        else {
          iVar8 = *(int *)param_2[3];
        }
        plVar21 = (long *)0x0;
        if (iVar8 != -1) {
          plVar21 = param_2;
        }
        if ((bool)(bVar5 & 1) == (iVar8 == -1)) goto LAB_004d7290;
      }
      plVar10 = (long *)*param_1;
      if ((undefined4 *)plVar10[3] == (undefined4 *)plVar10[4]) {
        uVar7 = (**(code **)(*plVar10 + 0x48))();
      }
      else {
        uVar7 = *(undefined4 *)plVar10[3];
      }
      uVar9 = (**(code **)(*param_8 + 0x18))(param_8,0x40,uVar7);
      if ((uVar9 & 1) == 0) goto LAB_004d7290;
                    /* try { // try from 004d6d24 to 005d6d7b has its CatchHandler @ 004d6ea4 */
      if ((wchar_t *)*param_10 == param_11) {
        FUN_004d6178(param_9,param_10,&param_11);
      }
      plVar10 = (long *)*param_1;
      if ((undefined4 *)plVar10[3] == (undefined4 *)plVar10[4]) {
        uVar7 = (**(code **)(*plVar10 + 0x48))();
      }
      else {
        uVar7 = *(undefined4 *)plVar10[3];
      }
      puVar13 = (undefined4 *)*param_10;
      *param_10 = (long)(puVar13 + 1);
      *puVar13 = uVar7;
      plVar10 = (long *)*param_1;
      local_29c = local_29c + -1;
      param_2 = plVar21;
                    /* try { // try from 004d6d88 to 005d6d9f has its CatchHandler @ 004d6ea0 */
      if (plVar10[3] == plVar10[4]) {
                    /* try { // try from 004d6da0 to 005d6ddb has its CatchHandler @ 004d6c90 */
        (**(code **)(*plVar10 + 0x50))();
      }
      else {
        plVar10[3] = plVar10[3] + 4;
      }
    }
  }
  if (*param_10 == *param_9) goto LAB_004d7290;
  goto switchD_004d67a8_default;
LAB_004d7160:
  if (puVar23 != (ulong *)0x0) {
    uVar25 = (ulong)(byte)((byte)*puVar23 >> 1);
    if (((byte)*puVar23 & 1) != 0) {
      uVar25 = puVar23[1];
    }
    if (1 < uVar25) {
      uVar25 = 1;
      do {
        bVar5 = FUN_004e7504(param_1);
        if (param_2 == (long *)0x0) {
          if ((bVar5 & 1) != 0) goto LAB_004d7290;
          plVar21 = (long *)0x0;
        }
        else {
          if ((int *)param_2[3] == (int *)param_2[4]) {
            iVar8 = (**(code **)(*param_2 + 0x48))(param_2);
          }
          else {
            iVar8 = *(int *)param_2[3];
          }
          plVar21 = (long *)0x0;
          if (iVar8 != -1) {
            plVar21 = param_2;
          }
                    /* try { // try from 004d71d8 to 005d71ef has its CatchHandler @ 004d7b04 */
          if ((bool)(bVar5 & 1) == (iVar8 == -1)) goto LAB_004d7290;
        }
        plVar10 = (long *)*param_1;
        if ((int *)plVar10[3] == (int *)plVar10[4]) {
          iVar8 = (**(code **)(*plVar10 + 0x48))();
        }
        else {
                    /* try { // try from 004d71f0 to 005d726f has its CatchHandler @ 004d6eb8 */
          iVar8 = *(int *)plVar10[3];
        }
        pbVar3 = (byte *)((long)puVar23 + 4);
        if ((*puVar23 & 1) != 0) {
          pbVar3 = (byte *)puVar23[2];
        }
        if (iVar8 != *(int *)(pbVar3 + uVar25 * 4)) goto LAB_004d7290;
        plVar10 = (long *)*param_1;
        if (plVar10[3] == plVar10[4]) {
          (**(code **)(*plVar10 + 0x50))();
        }
        else {
          plVar10[3] = plVar10[3] + 4;
        }
        uVar9 = uVar25 + 1;
        uVar25 = uVar9 & 0xffffffff;
        uVar14 = (ulong)(byte)((byte)*puVar23 >> 1);
        if (((byte)*puVar23 & 1) != 0) {
          uVar14 = puVar23[1];
        }
        param_2 = plVar21;
      } while ((uVar9 & 0xffffffff) < uVar14);
    }
  }
                    /* try { // try from 004d7270 to 005d7287 has its CatchHandler @ 004d7ac4 */
  if (local_200 != local_208) {
    local_2a0 = 0;
    __check_grouping((basic_string *)&local_238,local_200,local_208,&local_2a0);
                    /* try { // try from 004d7288 to 005d7307 has its CatchHandler @ 004d6eb8 */
    if (local_2a0 != 0) {
LAB_004d7290:
      uVar7 = 0;
      *param_6 = *param_6 | 4;
      goto LAB_004d72ac;
    }
  }
  uVar7 = 1;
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
  puVar12 = local_200;
  local_200 = (uint *)0x0;
  if (puVar12 != (uint *)0x0) {
                    /* try { // try from 004d7308 to 005d731f has its CatchHandler @ 004d7a84 */
    (*local_1f8)();
  }
                    /* try { // try from 004d7320 to 005d739f has its CatchHandler @ 004d6eb8 */
  return uVar7;
}


// ==== 004d5150  __do_nothing  size=4

/* std::__ndk1::__do_nothing(void*) */

void std::__ndk1::__do_nothing(void *param_1)

{
  return;
}


// ==== 004d4764  __do_put  size=96

/* std::__ndk1::__time_put::__do_put(char*, char*&, tm const*, char, char) const */

void __thiscall
std::__ndk1::__time_put::__do_put
          (__time_put *this,char *param_1,char **param_2,tm *param_3,char param_4,char param_5)

{
  size_t sVar1;
  char local_14;
  char local_13;
  char local_12;
  undefined1 local_11;
  
  local_14 = '%';
  local_11 = 0;
  local_13 = param_4;
  local_12 = param_5;
  if (param_5 != '\0') {
    local_13 = param_5;
    local_12 = param_4;
  }
                    /* try { // try from 004d47a4 to 005d47bb has its CatchHandler @ 004d507c */
  sVar1 = strftime_l(param_1,(long)*param_2 - (long)param_1,&local_14,param_3,*(__locale_t *)this);
  *param_2 = param_1 + sVar1;
                    /* try { // try from 004d47bc to 005d483b has its CatchHandler @ 004d42bc */
  return;
}


// ==== 004d4ab4  __do_put  size=200

/* std::__ndk1::__time_put::__do_put(wchar_t*, wchar_t*&, tm const*, char, char) const */

void __thiscall
std::__ndk1::__time_put::__do_put
          (__time_put *this,wchar_t *param_1,wchar_t **param_2,tm *param_3,char param_4,char param_5
          )

{
  long lVar1;
  size_t sVar2;
  wchar_t *pwVar3;
  char *local_d0;
  mbstate_t mStack_c8;
  long *local_c0;
  __locale_t local_b8;
  char acStack_ac [100];
  long local_48;
  
                    /* try { // try from 004d4ab4 to 005d4b3b has its CatchHandler @ 004d42bc */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_c0 = &local_48;
  __do_put(this,acStack_ac,(char **)&local_c0,param_3,param_4,param_5);
  pwVar3 = *param_2;
  mStack_c8.__count = 0;
  mStack_c8.__value = (_union_27)0x0;
  local_d0 = acStack_ac;
  local_b8 = uselocale(*(__locale_t *)this);
  sVar2 = mbsrtowcs(param_1,&local_d0,(long)pwVar3 - (long)param_1 >> 2,&mStack_c8);
  FUN_004e6770(&local_b8);
  if (sVar2 == 0xffffffffffffffff) {
    __throw_runtime_error("locale not supported");
  }
  else {
                    /* try { // try from 004d4b3c to 005d4b53 has its CatchHandler @ 004d4efc */
    *param_2 = param_1 + sVar2;
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 004d4b54 to 005d4bdb has its CatchHandler @ 004d42bc */
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004bbe14  __do_timed_wait  size=144

/* std::__ndk1::condition_variable::__do_timed_wait(std::__ndk1::unique_lock<std::__ndk1::mutex>&,
   std::__ndk1::chrono::time_point<std::__ndk1::chrono::system_clock,
   std::__ndk1::chrono::duration<long long, std::__ndk1::ratio<1l, 1000000000l> > >) */

void __thiscall
std::__ndk1::condition_variable::__do_timed_wait
          (condition_variable *this,undefined8 *param_1,long param_3)

{
  int iVar1;
  char *pcVar2;
  timespec local_20;
  
  if (*(char *)(param_1 + 1) == '\0') {
    iVar1 = 1;
    pcVar2 = "condition_variable::timed wait: mutex not locked";
  }
  else {
    if (0x59682f000000e940 < param_3) {
      param_3 = 0x59682f000000e941;
    }
    local_20.tv_sec = param_3 / 1000000000;
    local_20.tv_nsec = param_3 % 1000000000;
    iVar1 = pthread_cond_timedwait((pthread_cond_t *)this,(pthread_mutex_t *)*param_1,&local_20);
    if ((iVar1 == 0) || (iVar1 == 0x6e)) {
      return;
    }
    pcVar2 = "condition_variable timed_wait failed";
  }
                    /* WARNING: Subroutine does not return */
  __throw_system_error(iVar1,pcVar2);
}


// ==== 004fe574  __dynamic_cast  size=296

long __dynamic_cast(long *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long local_70;
  long *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long local_50;
  long lStack_48;
  undefined8 local_40;
  int local_38;
  int local_34;
  int iStack_30;
  undefined3 uStack_2c;
  undefined8 uStack_29;
  
  plVar1 = *(long **)(*param_1 + -8);
  lStack_48 = 0;
  local_50 = 0;
  local_38 = 0;
  local_40 = 0;
  uStack_29 = 0;
  local_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  lVar3 = (long)param_1 + *(long *)(*param_1 + -0x10);
                    /* try { // try from 004fe5b0 to 005fe5db has its CatchHandler @ 004fe5b0
                       catch(type#1 @ 00000000) { ... } // from try @ 004fe5b0 with catch @ 004fe5b0
                       catch(type#1 @ 00000000) { ... } // from try @ 004fe664 with catch @ 004fe5b0
                        */
  local_70 = param_3;
  local_68 = param_1;
  uStack_60 = param_2;
  local_58 = param_4;
  if (((char *)plVar1[1] == *(char **)(param_3 + 8)) ||
     (iVar2 = strcmp((char *)plVar1[1],*(char **)(param_3 + 8)), iVar2 == 0)) {
                    /* try { // try from 004fe614 to 005fe617 has its CatchHandler @ 004fe640 */
                    /* try { // try from 004fe628 to 005fe62b has its CatchHandler @ 004fe63c */
    uStack_29._0_5_ = CONCAT41(1,(undefined1)uStack_29);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fe628 with catch @ 004fe63c
                        */
    (**(code **)(*plVar1 + 0x28))(plVar1,&local_70,lVar3,lVar3,1,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fe614 with catch @ 004fe640
                        */
    if ((int)local_40 != 1) {
      lVar3 = 0;
    }
  }
  else {
                    /* try { // try from 004fe5dc to 005fe5f3 has its CatchHandler @ 004fe658 */
    (**(code **)(*plVar1 + 0x30))(plVar1,&local_70,lVar3,1,0);
    if (local_34 == 1) {
                    /* try { // try from 004fe660 to 005fe663 has its CatchHandler @ 004fe66c */
                    /* try { // try from 004fe664 to 005fe66f has its CatchHandler @ 004fe5b0 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fe660 with catch @ 004fe66c
                        */
      if (((int)local_40 == 1) ||
         (((lVar3 = 0, iStack_30 == 0 && (local_40._4_4_ == 1)) && (local_38 == 1)))) {
        lVar3 = local_50;
      }
    }
    else if (local_34 == 0) {
                    /* try { // try from 004fe5f4 to 005fe5ff has its CatchHandler @ 004fe654 */
      lVar3 = lStack_48;
      if ((local_38 != 1 || local_40._4_4_ != 1) || iStack_30 != 1) {
        lVar3 = 0;
      }
    }
    else {
      lVar3 = 0;
    }
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fe5f4 with catch @ 004fe654
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fe5dc with catch @ 004fe658
                        */
  return lVar3;
}


// ==== 0041a9dc  __emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&>  size=288

/* void std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >
   >::__emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&>(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&)
    */

void __thiscall
std::__ndk1::
vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
::__emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&>
          (vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
           *this,Uuid *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *pvStack_58;
  vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
  *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(this + 8) - *(long *)this >> 4;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    __vector_base_common<true>::__throw_length_error();
  }
  local_50 = this + 0x10;
  lVar3 = *(long *)local_50 - *(long *)this;
  uVar4 = lVar3 >> 3;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x7fffffffffffffe < (ulong)(lVar3 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_70 = operator_new(uVar1 << 4);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar5 * 0x10);
  uVar6 = *(undefined8 *)param_1;
  pvStack_58 = (void *)((long)local_70 + uVar1 * 0x10);
  local_60 = local_68 + 2;
  local_68[1] = *(undefined8 *)(param_1 + 8);
  *local_68 = uVar6;
  FUN_002ce924(this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 0x10U >> 4 ^ 0xffffffffffffffff) * 2;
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


// ==== 0041b290  __emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>  size=288

/* void std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >
   >::__emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&>(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
std::__ndk1::
vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
::__emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>
          (vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
           *this,Uuid *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *pvStack_58;
  vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
  *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(this + 8) - *(long *)this >> 4;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    __vector_base_common<true>::__throw_length_error();
  }
  local_50 = this + 0x10;
  lVar3 = *(long *)local_50 - *(long *)this;
  uVar4 = lVar3 >> 3;
                    /* try { // try from 0041b2e8 to 0051b2ff has its CatchHandler @ 0041b400 */
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x7fffffffffffffe < (ulong)(lVar3 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0041b30c to 0051b317 has its CatchHandler @ 0041b3fc */
    local_70 = operator_new(uVar1 << 4);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar5 * 0x10);
                    /* try { // try from 0041b320 to 0051b3f7 has its CatchHandler @ 0041b408 */
  uVar6 = *(undefined8 *)param_1;
  pvStack_58 = (void *)((long)local_70 + uVar1 * 0x10);
  local_60 = local_68 + 2;
  local_68[1] = *(undefined8 *)(param_1 + 8);
  *local_68 = uVar6;
  FUN_002ce924(this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 0x10U >> 4 ^ 0xffffffffffffffff) * 2;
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


// ==== 0045399c  __emplace_multi<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const&>  size=88

/* std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<folly::dynamic,
   folly::dynamic>, void*>*>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>,
   std::__ndk1::__unordered_map_hasher<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicHasher,
   folly::detail::DynamicKeyEqual, true>, std::__ndk1::__unordered_map_equal<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicKeyEqual,
   folly::detail::DynamicHasher, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic> >
   >::__emplace_multi<std::__ndk1::pair<folly::dynamic const, folly::dynamic>
   const&>(std::__ndk1::pair<folly::dynamic const, folly::dynamic> const&) */

void std::__ndk1::
     __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
     ::__emplace_multi<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const&>(pair *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 local_40;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  __construct_node<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const&>(param_1);
  FUN_004537e8(param_1,local_40);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004568c4  __emplace_unique_impl<folly::Range<char_const*>&,decltype(nullptr)>  size=140

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<folly::dynamic,
   folly::dynamic>, void*>*>, bool>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>,
   std::__ndk1::__unordered_map_hasher<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicHasher,
   folly::detail::DynamicKeyEqual, true>, std::__ndk1::__unordered_map_equal<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicKeyEqual,
   folly::detail::DynamicHasher, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic> >
   >::__emplace_unique_impl<folly::Range<char const*>&, decltype(nullptr)>(folly::Range<char
   const*>&, decltype(nullptr)&&) */

undefined1  [16]
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
::__emplace_unique_impl<folly::Range<char_const*>&,decltype(nullptr)>
          (Range *param_1,_func_decltype_nullptr **param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  long local_50;
  undefined1 auStack_48 [16];
  long local_38;
  
                    /* try { // try from 004568cc to 0055691f has its CatchHandler @ 00456840 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __construct_node<folly::Range<char_const*>&,decltype(nullptr)>(param_1,param_2);
  auVar2 = FUN_002e62f4(param_1,local_50);
                    /* catch() { ... } // from try @ 004568b4 with catch @ 00456900 */
  if ((auVar2._8_8_ & 1) == 0) {
    if (local_50 != 0) {
      FUN_002e67e4(auStack_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return auVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044c268  __emplace_unique_impl<folly::dynamic*,folly::json::parse_metadata>  size=132

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<folly::dynamic
   const*, folly::json::parse_metadata>, void*>*>, bool>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<folly::dynamic const*,
   folly::json::parse_metadata>, std::__ndk1::__unordered_map_hasher<folly::dynamic const*,
   std::__ndk1::__hash_value_type<folly::dynamic const*, folly::json::parse_metadata>,
   std::__ndk1::hash<folly::dynamic const*>, std::__ndk1::equal_to<folly::dynamic const*>, true>,
   std::__ndk1::__unordered_map_equal<folly::dynamic const*,
   std::__ndk1::__hash_value_type<folly::dynamic const*, folly::json::parse_metadata>,
   std::__ndk1::equal_to<folly::dynamic const*>, std::__ndk1::hash<folly::dynamic const*>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic const*,
   folly::json::parse_metadata> > >::__emplace_unique_impl<folly::dynamic*,
   folly::json::parse_metadata>(folly::dynamic*&&, folly::json::parse_metadata&&) */

undefined1  [16]
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::__unordered_map_hasher<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::hash<folly::dynamic_const*>,std::__ndk1::equal_to<folly::dynamic_const*>,true>,std::__ndk1::__unordered_map_equal<folly::dynamic_const*,std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>,std::__ndk1::equal_to<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic_const*,folly::json::parse_metadata>>>
::__emplace_unique_impl<folly::dynamic*,folly::json::parse_metadata>
          (dynamic **param_1,parse_metadata *param_2)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  void *local_50;
  
                    /* catch() { ... } // from try @ 0044c290 with catch @ 0044c26c */
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0044c28c to 0054c28f has its CatchHandler @ 0044c2b4 */
                    /* try { // try from 0044c290 to 0054c2d3 has its CatchHandler @ 0044c26c */
  __construct_node<folly::dynamic*,folly::json::parse_metadata>(param_1,param_2);
  auVar3 = FUN_0044c394(param_1,local_50);
  if ((auVar3._8_8_ & 1) == 0) {
                    /* catch() { ... } // from try @ 0044c28c with catch @ 0044c2b4 */
    if (local_50 != (void *)0x0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return auVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004390d4  __emplace_unique_impl<int,decltype(nullptr)>  size=140

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<folly::dynamic,
   folly::dynamic>, void*>*>, bool>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>,
   std::__ndk1::__unordered_map_hasher<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicHasher,
   folly::detail::DynamicKeyEqual, true>, std::__ndk1::__unordered_map_equal<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicKeyEqual,
   folly::detail::DynamicHasher, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic> >
   >::__emplace_unique_impl<int, decltype(nullptr)>(int&&, decltype(nullptr)&&) */

undefined1  [16] __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
::__emplace_unique_impl<int,decltype(nullptr)>
          (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
           *this,int *param_1,_func_decltype_nullptr **param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  long local_50;
  undefined1 auStack_48 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __construct_node<int,decltype(nullptr)>(this,param_1,param_2);
  auVar2 = FUN_002e62f4(this,local_50);
  if ((auVar2._8_8_ & 1) == 0) {
    if (local_50 != 0) {
      FUN_002e67e4(auStack_48);
    }
  }
                    /* try { // try from 00439130 to 00539157 has its CatchHandler @ 0043953c */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return auVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004835ec  __emplace_unique_impl<std::__ndk1::piecewise_construct_t_const&,std::__ndk1::tuple<unsigned_long&>,std::__ndk1::tuple<mr::HandleManagedObject*&,void*&,unsigned_long&>>  size=228

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<unsigned
   long, mr::HandleManager::ManagedState>, void*>*>, bool>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long,
   mr::HandleManager::ManagedState>, std::__ndk1::__unordered_map_hasher<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, mr::HandleManager::ManagedState>,
   std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   mr::HandleManager::ManagedState>, std::__ndk1::equal_to<unsigned long>,
   std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long,
   mr::HandleManager::ManagedState> > >::__emplace_unique_impl<std::__ndk1::piecewise_construct_t
   const&, std::__ndk1::tuple<unsigned long&>, std::__ndk1::tuple<mr::HandleManagedObject*&, void*&,
   unsigned long&> >(std::__ndk1::piecewise_construct_t const&, std::__ndk1::tuple<unsigned
   long&>&&, std::__ndk1::tuple<mr::HandleManagedObject*&, void*&, unsigned long&>&&) */

undefined1  [16] __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
::
__emplace_unique_impl<std::__ndk1::piecewise_construct_t_const&,std::__ndk1::tuple<unsigned_long&>,std::__ndk1::tuple<mr::HandleManagedObject*&,void*&,unsigned_long&>>
          (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
           *this,piecewise_construct_t *param_1,tuple *param_2,tuple *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 *local_60;
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
  *p_Stack_58;
  undefined1 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_60 = operator_new(0x58);
  puVar1 = *(undefined8 **)param_3;
  puVar2 = *(undefined8 **)(param_3 + 8);
  puVar7 = *(undefined8 **)(param_3 + 0x10);
  uVar4 = **(undefined8 **)param_2;
  local_60[2] = uVar4;
  uVar5 = *puVar1;
  uVar6 = *puVar2;
  uVar8 = *puVar7;
  *(undefined4 *)(local_60 + 9) = 0x3f800000;
  local_50 = 1;
  local_60[8] = 0;
  local_60[7] = 0;
  local_60[6] = 0;
  local_60[5] = 0;
  local_60[3] = uVar5;
  local_60[4] = uVar6;
  local_60[10] = uVar8;
  *local_60 = 0;
  local_60[1] = uVar4;
  p_Stack_58 = this + 0x10;
  auVar9 = FUN_004836e8(this,local_60);
  if ((auVar9._8_8_ & 1) != 0) {
    local_60 = (undefined8 *)0x0;
  }
  FUN_00483a94(&local_60,0);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return auVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044af94  __emplace_unique_impl<unsigned_long&,decltype(nullptr)>  size=140

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<folly::dynamic,
   folly::dynamic>, void*>*>, bool>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>,
   std::__ndk1::__unordered_map_hasher<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicHasher,
   folly::detail::DynamicKeyEqual, true>, std::__ndk1::__unordered_map_equal<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicKeyEqual,
   folly::detail::DynamicHasher, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic> >
   >::__emplace_unique_impl<unsigned long&, decltype(nullptr)>(unsigned long&, decltype(nullptr)&&)
    */

undefined1  [16] __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
::__emplace_unique_impl<unsigned_long&,decltype(nullptr)>
          (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
           *this,ulong *param_1,_func_decltype_nullptr **param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  long local_50;
  undefined1 auStack_48 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __construct_node<unsigned_long&,decltype(nullptr)>(this,param_1,param_2);
  auVar2 = FUN_002e62f4(this,local_50);
  if ((auVar2._8_8_ & 1) == 0) {
    if (local_50 != 0) {
      FUN_002e67e4(auStack_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return auVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00485fb8  __emplace_unique_key_args<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,OVR::Pose<float>&>  size=548

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   OVR::Pose<float> >, void*>*>, bool>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   OVR::Pose<float> >,
   std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   OVR::Pose<float> >, std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >,
   std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, true>,
   std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   OVR::Pose<float> >, std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >,
   std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   OVR::Pose<float> > >
   >::__emplace_unique_key_args<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&,
   OVR::Pose<float>&>(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float>&) */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
::
__emplace_unique_key_args<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,OVR::Pose<float>&>
          (__hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
           *this,Uuid *param_1,Uuid *param_2,Pose *param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  __hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
  *p_Var5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  uVar9 = *(ulong *)(this + 8);
  uVar10 = *(ulong *)(param_1 + 8) ^ *(ulong *)param_1;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar6 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x25 = uVar9 - 1 & uVar10;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar7 * uVar9;
      }
    }
    plVar8 = *(long **)(*(long *)this + unaff_x25 * 8);
    if (plVar8 != (long *)0x0) {
      while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
        uVar7 = plVar8[1];
        if (uVar7 != uVar10) {
          if (uVar6 < 2) {
            uVar7 = uVar7 & uVar9 - 1;
          }
          else if (uVar9 <= uVar7) {
            uVar2 = 0;
            if (uVar9 != 0) {
              uVar2 = uVar7 / uVar9;
            }
            uVar7 = uVar7 - uVar2 * uVar9;
          }
          if (uVar7 != unaff_x25) break;
        }
        if ((plVar8[2] == *(ulong *)param_1) && (plVar8[3] == *(ulong *)(param_1 + 8))) {
          return plVar8;
        }
      }
    }
  }
  plVar8 = operator_new(0x40);
  lVar14 = *(long *)param_2;
  lVar13 = *(long *)(param_3 + 8);
  lVar3 = *(long *)param_3;
  plVar8[3] = *(long *)(param_2 + 8);
  plVar8[2] = lVar14;
  plVar8[5] = lVar13;
  plVar8[4] = lVar3;
  lVar3 = *(long *)(param_3 + 0x10);
  uVar1 = *(undefined4 *)(param_3 + 0x18);
  *plVar8 = 0;
  plVar8[1] = uVar10;
  plVar8[6] = lVar3;
  *(undefined4 *)(plVar8 + 7) = uVar1;
  if ((uVar9 == 0) || (*(float *)(this + 0x20) * (float)uVar9 < (float)(*(long *)(this + 0x18) + 1))
     ) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar6 <= uVar9) {
      uVar6 = uVar9;
    }
    rehash(this,uVar6);
    uVar9 = *(ulong *)(this + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar6 = 0;
        if (uVar9 != 0) {
          uVar6 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar6 * uVar9;
      }
    }
  }
  lVar3 = *(long *)this;
  plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
  if (plVar4 == (long *)0x0) {
    p_Var5 = this + 0x10;
    *plVar8 = *(long *)p_Var5;
    *(long **)p_Var5 = plVar8;
    *(__hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
      **)(lVar3 + unaff_x25 * 8) = p_Var5;
                    /* try { // try from 00486178 to 0058625b has its CatchHandler @ 00486178
                       catch() { ... } // from try @ 00486178 with catch @ 00486178
                       catch() { ... } // from try @ 00486274 with catch @ 00486178 */
    if (*plVar8 == 0) goto LAB_004861b0;
    uVar10 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar10 = uVar10 & uVar9 - 1;
    }
    else if (uVar9 <= uVar10) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar10 / uVar9;
      }
      uVar10 = uVar10 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*(long *)this + uVar10 * 8);
  }
  else {
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_004861b0:
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return plVar8;
}


// ==== 0042aef0  __emplace_unique_key_args<XrSemanticLabelFB,std::__ndk1::pair<XrSemanticLabelFB_const,gssdk::GuardianSurfaceType>>  size=504

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<XrSemanticLabelFB,
   gssdk::GuardianSurfaceType>, void*>*>, bool>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,
   gssdk::GuardianSurfaceType>, std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,
   std::__ndk1::__hash_value_type<XrSemanticLabelFB, gssdk::GuardianSurfaceType>,
   std::__ndk1::hash<XrSemanticLabelFB>, std::__ndk1::equal_to<XrSemanticLabelFB>, true>,
   std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,
   std::__ndk1::__hash_value_type<XrSemanticLabelFB, gssdk::GuardianSurfaceType>,
   std::__ndk1::equal_to<XrSemanticLabelFB>, std::__ndk1::hash<XrSemanticLabelFB>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,
   gssdk::GuardianSurfaceType> > >::__emplace_unique_key_args<XrSemanticLabelFB,
   std::__ndk1::pair<XrSemanticLabelFB const, gssdk::GuardianSurfaceType> >(XrSemanticLabelFB
   const&, std::__ndk1::pair<XrSemanticLabelFB const, gssdk::GuardianSurfaceType>&&) */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
::
__emplace_unique_key_args<XrSemanticLabelFB,std::__ndk1::pair<XrSemanticLabelFB_const,gssdk::GuardianSurfaceType>>
          (__hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
           *this,XrSemanticLabelFB *param_1,pair *param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  __hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
  *p_Var5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar9 = *(ulong *)(this + 8);
  uVar1 = *(uint *)param_1;
  uVar10 = (ulong)uVar1;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar6 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar6 < 2) {
                    /* try { // try from 0042af30 to 0052af3b has its CatchHandler @ 0042afdc */
      unaff_x24 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar7 * uVar9;
      }
    }
    plVar8 = *(long **)(*(long *)this + unaff_x24 * 8);
    if (plVar8 != (long *)0x0) {
      while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
        uVar7 = plVar8[1];
        if (uVar7 != uVar10) {
          if (uVar6 < 2) {
            uVar7 = uVar7 & uVar9 - 1;
          }
          else if (uVar9 <= uVar7) {
            uVar2 = 0;
            if (uVar9 != 0) {
              uVar2 = uVar7 / uVar9;
            }
            uVar7 = uVar7 - uVar2 * uVar9;
          }
          if (uVar7 != unaff_x24) break;
        }
        if (*(uint *)(plVar8 + 2) == uVar1) {
          return plVar8;
        }
      }
    }
  }
  plVar8 = operator_new(0x18);
  lVar3 = *(long *)param_2;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  plVar8[2] = lVar3;
                    /* catch() { ... } // from try @ 0042af30 with catch @ 0042afdc */
  if ((uVar9 == 0) || (*(float *)(this + 0x20) * (float)uVar9 < (float)(*(long *)(this + 0x18) + 1))
     ) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
                    /* try { // try from 0042b018 to 0052b0a7 has its CatchHandler @ 0042b018
                       catch() { ... } // from try @ 0042b018 with catch @ 0042b018
                       catch() { ... } // from try @ 0042b0c4 with catch @ 0042b018
                       catch() { ... } // from try @ 0042b30c with catch @ 0042b018 */
    if (uVar6 <= uVar9) {
      uVar6 = uVar9;
    }
    rehash(this,uVar6);
    uVar9 = *(ulong *)(this + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar6 = 0;
        if (uVar9 != 0) {
          uVar6 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar6 * uVar9;
      }
    }
  }
  lVar3 = *(long *)this;
  plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
  if (plVar4 == (long *)0x0) {
    p_Var5 = this + 0x10;
    *plVar8 = *(long *)p_Var5;
    *(long **)p_Var5 = plVar8;
    *(__hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
      **)(lVar3 + unaff_x24 * 8) = p_Var5;
    if (*plVar8 == 0) goto LAB_0042b0c0;
    uVar10 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar10 = uVar10 & uVar9 - 1;
    }
    else {
                    /* try { // try from 0042b0a8 to 0052b0c3 has its CatchHandler @ 0042b428 */
      if (uVar9 <= uVar10) {
        uVar6 = 0;
        if (uVar9 != 0) {
          uVar6 = uVar10 / uVar9;
        }
        uVar10 = uVar10 - uVar6 * uVar9;
      }
    }
    plVar4 = (long *)(*(long *)this + uVar10 * 8);
  }
  else {
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_0042b0c0:
                    /* try { // try from 0042b0c4 to 0052b307 has its CatchHandler @ 0042b018 */
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return plVar8;
}


// ==== 00427b00  __emplace_unique_key_args<char_const*,char_const*&,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>  size=672

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<char
   const*, std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData> >, void*>*>, bool>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<char const*,
   std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData> >,
   std::__ndk1::__unordered_map_hasher<char const*, std::__ndk1::__hash_value_type<char const*,
   std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData> >, std::__ndk1::hash<char const*>,
   std::__ndk1::equal_to<char const*>, true>, std::__ndk1::__unordered_map_equal<char const*,
   std::__ndk1::__hash_value_type<char const*,
   std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData> >, std::__ndk1::equal_to<char const*>,
   std::__ndk1::hash<char const*>, true>, std::__ndk1::allocator<std::__ndk1::__hash_value_type<char
   const*, std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData> > >
   >::__emplace_unique_key_args<char const*, char const*&,
   std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData> >(char const* const&, char const*&,
   std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>&&) */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::__unordered_map_hasher<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::hash<char_const*>,std::__ndk1::equal_to<char_const*>,true>,std::__ndk1::__unordered_map_equal<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::equal_to<char_const*>,std::__ndk1::hash<char_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>>>
::
__emplace_unique_key_args<char_const*,char_const*&,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>
          (__hash_table<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::__unordered_map_hasher<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::hash<char_const*>,std::__ndk1::equal_to<char_const*>,true>,std::__ndk1::__unordered_map_equal<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::equal_to<char_const*>,std::__ndk1::hash<char_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>>>
           *this,char **param_1,char **param_2,shared_ptr *param_3)

{
  __hash_table<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::__unordered_map_hasher<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::hash<char_const*>,std::__ndk1::equal_to<char_const*>,true>,std::__ndk1::__unordered_map_equal<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::equal_to<char_const*>,std::__ndk1::hash<char_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>>>
  *p_Var1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  ulong unaff_x26;
  undefined2 uVar13;
  long *local_70;
  __hash_table<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::__unordered_map_hasher<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::hash<char_const*>,std::__ndk1::equal_to<char_const*>,true>,std::__ndk1::__unordered_map_equal<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::equal_to<char_const*>,std::__ndk1::hash<char_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>>>
  *p_Stack_68;
  undefined1 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  pcVar5 = *param_1;
  uVar12 = *(ulong *)(this + 8);
  uVar9 = ((ulong)(uint)((int)pcVar5 << 3) + 8 ^ (ulong)pcVar5 >> 0x20) * -0x622015f714c7d297;
  uVar9 = (uVar9 ^ (ulong)pcVar5 >> 0x20 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
  uVar9 = (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
  if (uVar12 != 0) {
    uVar4 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar12 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar12))))
                                               ))));
    uVar13 = NEON_uaddlv(uVar4,1);
    uVar8 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar13) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x26 = uVar9 & uVar12 - 1;
    }
    else {
      unaff_x26 = uVar9;
      if (uVar12 <= uVar9) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar9 / uVar12;
        }
        unaff_x26 = uVar9 - uVar10 * uVar12;
      }
    }
    plVar11 = *(long **)(*(long *)this + unaff_x26 * 8);
    if (plVar11 != (long *)0x0) {
      do {
        plVar11 = (long *)*plVar11;
        if (plVar11 == (long *)0x0) goto LAB_00427c10;
        uVar10 = plVar11[1];
        if (uVar10 != uVar9) {
          if (uVar8 < 2) {
            uVar10 = uVar10 & uVar12 - 1;
          }
          else if (uVar12 <= uVar10) {
            uVar2 = 0;
            if (uVar12 != 0) {
              uVar2 = uVar10 / uVar12;
            }
            uVar10 = uVar10 - uVar2 * uVar12;
          }
          if (uVar10 != unaff_x26) goto LAB_00427c10;
        }
      } while ((char *)plVar11[2] != pcVar5);
      uVar4 = 0;
      goto LAB_00427d6c;
    }
  }
LAB_00427c10:
  p_Var1 = this + 0x10;
  local_70 = operator_new(0x28);
  lVar6 = *(long *)param_3;
  local_70[2] = (long)*param_2;
  local_70[3] = lVar6;
  local_70[4] = *(long *)(param_3 + 8);
  *(undefined8 *)param_3 = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  local_60 = 1;
  *local_70 = 0;
  local_70[1] = uVar9;
  p_Stack_68 = p_Var1;
  if ((uVar12 == 0) ||
     (*(float *)(this + 0x20) * (float)uVar12 < (float)(*(long *)(this + 0x18) + 1))) {
    uVar12 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar8 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar8 <= uVar12) {
      uVar8 = uVar12;
    }
    FUN_002cc2f4(this,uVar8);
    uVar12 = *(ulong *)(this + 8);
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x26 = uVar12 - 1 & uVar9;
    }
    else {
      unaff_x26 = uVar9;
      if (uVar12 <= uVar9) {
        uVar8 = 0;
        if (uVar12 != 0) {
          uVar8 = uVar9 / uVar12;
        }
        unaff_x26 = uVar9 - uVar8 * uVar12;
      }
    }
  }
  plVar11 = local_70;
  plVar7 = *(long **)(*(long *)this + unaff_x26 * 8);
  if (plVar7 == (long *)0x0) {
    *local_70 = *(long *)(this + 0x10);
    *(long **)(this + 0x10) = local_70;
    *(__hash_table<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::__unordered_map_hasher<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::hash<char_const*>,std::__ndk1::equal_to<char_const*>,true>,std::__ndk1::__unordered_map_equal<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::equal_to<char_const*>,std::__ndk1::hash<char_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>>>
      **)(*(long *)this + unaff_x26 * 8) = p_Var1;
    if (*local_70 != 0) {
      uVar9 = *(ulong *)(*local_70 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar9 = uVar9 & uVar12 - 1;
      }
      else if (uVar12 <= uVar9) {
        uVar8 = 0;
        if (uVar12 != 0) {
          uVar8 = uVar9 / uVar12;
        }
        uVar9 = uVar9 - uVar8 * uVar12;
      }
      *(long **)(*(long *)this + uVar9 * 8) = local_70;
    }
  }
  else {
    *local_70 = *plVar7;
    *plVar7 = (long)local_70;
  }
  local_70 = (long *)0x0;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  this = (__hash_table<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::__unordered_map_hasher<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::hash<char_const*>,std::__ndk1::equal_to<char_const*>,true>,std::__ndk1::__unordered_map_equal<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::equal_to<char_const*>,std::__ndk1::hash<char_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>>>
          *)FUN_002ed6b0(&local_70,0);
  uVar4 = 1;
LAB_00427d6c:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return plVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this,uVar4);
}


// ==== 0044162c  __emplace_unique_key_args<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::pair<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>  size=608

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >, void*>*>, bool>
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
   >::__emplace_unique_key_args<dumpsys_log::enum_wrapper_::ServiceImpl,
   std::__ndk1::pair<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >
   >(dumpsys_log::enum_wrapper_::ServiceImpl const&,
   std::__ndk1::pair<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >&&) */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent...::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
::
__emplace_unique_key_args<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::pair<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>
          (__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent___::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
           *this,ServiceImpl *param_1,pair *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x25;
  undefined2 uVar10;
  long *local_70;
  __hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent___::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
  *p_Stack_68;
  undefined1 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar8 = *(ulong *)(this + 8);
  uVar9 = (ulong)*(int *)param_1;
  if (uVar8 != 0) {
    uVar3 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar8 >> 
                                                  8)),POPCOUNT((char)uVar8))))))));
    uVar10 = NEON_uaddlv(uVar3,1);
    uVar5 = CONCAT62((int6)((ulong)uVar3 >> 0x10),uVar10) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x25 = uVar8 - 1 & uVar9;
    }
    else {
      unaff_x25 = uVar9;
      if (uVar8 <= uVar9) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar9 / uVar8;
        }
                    /* try { // try from 004416a0 to 005416a7 has its CatchHandler @ 004417b0 */
        unaff_x25 = uVar9 - uVar6 * uVar8;
      }
    }
    plVar7 = *(long **)(*(long *)this + unaff_x25 * 8);
    if (plVar7 != (long *)0x0) {
      do {
                    /* try { // try from 004416b4 to 005416bf has its CatchHandler @ 004417a8 */
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) goto LAB_00441704;
        uVar6 = plVar7[1];
                    /* try { // try from 004416c0 to 0054171b has its CatchHandler @ 004415f4 */
        if (uVar6 != uVar9) {
          if (uVar5 < 2) {
            uVar6 = uVar6 & uVar8 - 1;
          }
          else if (uVar8 <= uVar6) {
            uVar1 = 0;
            if (uVar8 != 0) {
              uVar1 = uVar6 / uVar8;
            }
            uVar6 = uVar6 - uVar1 * uVar8;
          }
          if (uVar6 != unaff_x25) goto LAB_00441704;
        }
      } while ((int)plVar7[2] != *(int *)param_1);
      uVar3 = 0;
      goto LAB_00441858;
    }
  }
LAB_00441704:
  plVar7 = operator_new(0x58);
  local_70 = plVar7;
  p_Stack_68 = this + 0x10;
                    /* try { // try from 0044171c to 0054173b has its CatchHandler @ 00441788 */
  pair<dumpsys_log::enum_wrapper_::ServiceImpl_const,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>
  ::
  pair<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>,false>
            ((pair<dumpsys_log::enum_wrapper_::ServiceImpl_const,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>
              *)(plVar7 + 2),param_2);
  local_60 = 1;
  *plVar7 = 0;
  plVar7[1] = uVar9;
                    /* try { // try from 0044174c to 0054174f has its CatchHandler @ 00441784 */
                    /* try { // try from 00441750 to 0054179b has its CatchHandler @ 004415f4 */
  if ((uVar8 == 0) || (*(float *)(this + 0x20) * (float)uVar8 < (float)(*(long *)(this + 0x18) + 1))
     ) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar5 <= uVar8) {
      uVar5 = uVar8;
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044174c with catch @ 00441784
                        */
    rehash(this,uVar5);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044171c with catch @ 00441788
                        */
    uVar8 = *(ulong *)(this + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x25 = uVar8 - 1 & uVar9;
                    /* try { // try from 0044179c to 0054179f has its CatchHandler @ 004417a4 */
    }
    else {
                    /* try { // try from 004417a0 to 005417c7 has its CatchHandler @ 004415f4 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044179c with catch @ 004417a4
                        */
      unaff_x25 = uVar9;
      if (uVar8 <= uVar9) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004416a0 with catch @ 004417b0
                        */
        uVar5 = 0;
        if (uVar8 != 0) {
          uVar5 = uVar9 / uVar8;
        }
        unaff_x25 = uVar9 - uVar5 * uVar8;
      }
    }
  }
  plVar7 = local_70;
  plVar4 = *(long **)(*(long *)this + unaff_x25 * 8);
  if (plVar4 == (long *)0x0) {
    *local_70 = *(long *)(this + 0x10);
    *(long **)(this + 0x10) = local_70;
    *(__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent___::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
      **)(*(long *)this + unaff_x25 * 8) = this + 0x10;
    if (*local_70 != 0) {
      uVar9 = *(ulong *)(*local_70 + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar9 = uVar9 & uVar8 - 1;
      }
      else if (uVar8 <= uVar9) {
        uVar5 = 0;
        if (uVar8 != 0) {
          uVar5 = uVar9 / uVar8;
        }
        uVar9 = uVar9 - uVar5 * uVar8;
      }
      *(long **)(*(long *)this + uVar9 * 8) = local_70;
    }
  }
  else {
    *local_70 = *plVar4;
    *plVar4 = (long)local_70;
  }
  local_70 = (long *)0x0;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  this = (__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent___::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
          *)FUN_00441b58(&local_70,0);
  uVar3 = 1;
LAB_00441858:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return plVar7;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this,uVar3);
}


// ==== 0044b898  __emplace_unique_key_args<folly::dynamic,folly::dynamic,folly::dynamic>  size=644

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<folly::dynamic,
   folly::dynamic>, void*>*>, bool>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>,
   std::__ndk1::__unordered_map_hasher<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicHasher,
   folly::detail::DynamicKeyEqual, true>, std::__ndk1::__unordered_map_equal<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicKeyEqual,
   folly::detail::DynamicHasher, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic> >
   >::__emplace_unique_key_args<folly::dynamic, folly::dynamic, folly::dynamic>(folly::dynamic
   const&, folly::dynamic&&, folly::dynamic&&) */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
::__emplace_unique_key_args<folly::dynamic,folly::dynamic,folly::dynamic>
          (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
           *this,dynamic *param_1,dynamic *param_2,dynamic *param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong unaff_x27;
  undefined2 uVar11;
  
                    /* try { // try from 0044b89c to 0054b8a7 has its CatchHandler @ 0044b920 */
                    /* try { // try from 0044b8b0 to 0054b8b3 has its CatchHandler @ 0044b904 */
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0044b8c0 to 0054b8cb has its CatchHandler @ 0044b920 */
                    /* try { // try from 0044b8cc to 0054b933 has its CatchHandler @ 0044b80c */
  uVar3 = folly::dynamic::hash(param_1);
  uVar10 = *(ulong *)(this + 8);
  if (uVar10 != 0) {
    uVar4 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar10 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar10))))
                                               ))));
    uVar11 = NEON_uaddlv(uVar4,1);
    uVar8 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar11) & 0xffffffff;
    if (uVar8 < 2) {
                    /* catch() { ... } // from try @ 0044b8b0 with catch @ 0044b904 */
      unaff_x27 = uVar10 - 1 & uVar3;
    }
    else {
      unaff_x27 = uVar3;
      if (uVar10 <= uVar3) {
        uVar6 = 0;
        if (uVar10 != 0) {
          uVar6 = uVar3 / uVar10;
        }
                    /* catch() { ... } // from try @ 0044b89c with catch @ 0044b920
                       catch() { ... } // from try @ 0044b8c0 with catch @ 0044b920 */
        unaff_x27 = uVar3 - uVar6 * uVar10;
      }
    }
    plVar9 = *(long **)(*(long *)this + unaff_x27 * 8);
    if (plVar9 != (long *)0x0) {
      do {
        plVar9 = (long *)*plVar9;
        if (plVar9 == (long *)0x0) goto LAB_0044b994;
        uVar6 = plVar9[1];
        if (uVar6 != uVar3) {
          if (uVar8 < 2) {
            uVar6 = uVar6 & uVar10 - 1;
          }
          else if (uVar10 <= uVar6) {
            uVar1 = 0;
            if (uVar10 != 0) {
              uVar1 = uVar6 / uVar10;
            }
            uVar6 = uVar6 - uVar1 * uVar10;
          }
          if (uVar6 != unaff_x27) goto LAB_0044b994;
        }
        uVar6 = folly::operator==((dynamic *)(plVar9 + 2),param_1);
      } while ((uVar6 & 1) == 0);
      uVar4 = 0;
      goto LAB_0044bae4;
    }
  }
LAB_0044b994:
  plVar9 = operator_new(0x70);
  folly::dynamic::dynamic((dynamic *)(plVar9 + 2),param_2);
  uVar6 = folly::dynamic::dynamic((dynamic *)(plVar9 + 8),param_3);
  *plVar9 = 0;
  plVar9[1] = uVar3;
  if ((uVar10 == 0) ||
     (*(float *)(this + 0x20) * (float)uVar10 < (float)(*(long *)(this + 0x18) + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar8 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
    uVar6 = FUN_002e6544(this,uVar8);
    uVar10 = *(ulong *)(this + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x27 = uVar10 - 1 & uVar3;
    }
    else {
      unaff_x27 = uVar3;
      if (uVar10 <= uVar3) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar3 / uVar10;
        }
        unaff_x27 = uVar3 - uVar8 * uVar10;
      }
    }
  }
  plVar7 = *(long **)(*(long *)this + unaff_x27 * 8);
  if (plVar7 == (long *)0x0) {
    *plVar9 = *(long *)(this + 0x10);
    *(long **)(this + 0x10) = plVar9;
    *(__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
      **)(*(long *)this + unaff_x27 * 8) = this + 0x10;
    if (*plVar9 != 0) {
      uVar3 = *(ulong *)(*plVar9 + 8);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar3 = uVar3 & uVar10 - 1;
      }
      else if (uVar10 <= uVar3) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar3 / uVar10;
        }
        uVar3 = uVar3 - uVar8 * uVar10;
      }
      *(long **)(*(long *)this + uVar3 * 8) = plVar9;
    }
  }
  else {
    *plVar9 = *plVar7;
    *plVar7 = (long)plVar9;
  }
  uVar4 = 1;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
LAB_0044bae4:
  if (*(long *)(lVar2 + 0x28) == lVar5) {
    return plVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6,uVar4);
}


// ==== 00453d04  __emplace_unique_key_args<folly::dynamic,folly::dynamic_const&,decltype(nullptr)>  size=616

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<folly::dynamic,
   folly::dynamic>, void*>*>, bool>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>,
   std::__ndk1::__unordered_map_hasher<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicHasher,
   folly::detail::DynamicKeyEqual, true>, std::__ndk1::__unordered_map_equal<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicKeyEqual,
   folly::detail::DynamicHasher, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic> >
   >::__emplace_unique_key_args<folly::dynamic, folly::dynamic const&,
   decltype(nullptr)>(folly::dynamic const&, folly::dynamic const&, decltype(nullptr)&&) */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
::__emplace_unique_key_args<folly::dynamic,folly::dynamic_const&,decltype(nullptr)>
          (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
           *this,dynamic *param_1,dynamic *param_2,_func_decltype_nullptr **param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
  *p_Var7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong unaff_x27;
  undefined2 uVar11;
  long *local_80;
  
  lVar2 = tpidr_el0;
                    /* catch() { ... } // from try @ 00453ce8 with catch @ 00453d28 */
  lVar5 = *(long *)(lVar2 + 0x28);
  uVar3 = folly::dynamic::hash(param_1);
  uVar10 = *(ulong *)(this + 8);
  if (uVar10 != 0) {
    uVar4 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar10 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar10))))
                                               ))));
    uVar11 = NEON_uaddlv(uVar4,1);
    uVar8 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar11) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x27 = uVar10 - 1 & uVar3;
    }
    else {
      unaff_x27 = uVar3;
      if (uVar10 <= uVar3) {
        uVar6 = 0;
        if (uVar10 != 0) {
          uVar6 = uVar3 / uVar10;
        }
        unaff_x27 = uVar3 - uVar6 * uVar10;
      }
    }
    plVar9 = *(long **)(*(long *)this + unaff_x27 * 8);
    if (plVar9 != (long *)0x0) {
      do {
        plVar9 = (long *)*plVar9;
        if (plVar9 == (long *)0x0) goto LAB_00453e00;
        uVar6 = plVar9[1];
        if (uVar6 != uVar3) {
          if (uVar8 < 2) {
            uVar6 = uVar6 & uVar10 - 1;
          }
          else if (uVar10 <= uVar6) {
            uVar1 = 0;
            if (uVar10 != 0) {
              uVar1 = uVar6 / uVar10;
            }
            uVar6 = uVar6 - uVar1 * uVar10;
          }
          if (uVar6 != unaff_x27) goto LAB_00453e00;
        }
        uVar6 = folly::operator==((dynamic *)(plVar9 + 2),param_1);
      } while ((uVar6 & 1) == 0);
      uVar4 = 0;
      local_80 = plVar9;
      goto LAB_00453f34;
    }
  }
LAB_00453e00:
  uVar6 = __construct_node_hash<folly::dynamic_const&,decltype(nullptr)>(this,uVar3,param_2,param_3)
  ;
  if ((uVar10 == 0) ||
     (*(float *)(this + 0x20) * (float)uVar10 < (float)(*(long *)(this + 0x18) + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar8 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
    uVar6 = FUN_002e6544(this,uVar8);
    uVar10 = *(ulong *)(this + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x27 = uVar10 - 1 & uVar3;
    }
    else {
      unaff_x27 = uVar3;
      if (uVar10 <= uVar3) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar3 / uVar10;
        }
        unaff_x27 = uVar3 - uVar8 * uVar10;
      }
    }
  }
  plVar9 = *(long **)(*(long *)this + unaff_x27 * 8);
  if (plVar9 == (long *)0x0) {
    p_Var7 = this + 0x10;
    *local_80 = *(long *)p_Var7;
    *(long **)p_Var7 = local_80;
    *(__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
      **)(*(long *)this + unaff_x27 * 8) = p_Var7;
                    /* try { // try from 00453eec to 00553fbb has its CatchHandler @ 00453eec
                       catch() { ... } // from try @ 00453eec with catch @ 00453eec
                       catch() { ... } // from try @ 00453fd4 with catch @ 00453eec
                       catch() { ... } // from try @ 0045408c with catch @ 00453eec
                       catch() { ... } // from try @ 004540f4 with catch @ 00453eec */
    if (*local_80 != 0) {
      uVar3 = *(ulong *)(*local_80 + 8);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar3 = uVar3 & uVar10 - 1;
      }
      else if (uVar10 <= uVar3) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar3 / uVar10;
        }
        uVar3 = uVar3 - uVar8 * uVar10;
      }
      *(long **)(*(long *)this + uVar3 * 8) = local_80;
    }
  }
  else {
    *local_80 = *plVar9;
    *plVar9 = (long)local_80;
  }
  uVar4 = 1;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
LAB_00453f34:
  if (*(long *)(lVar2 + 0x28) == lVar5) {
    return local_80;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6,uVar4);
}


// ==== 004532e4  __emplace_unique_key_args<folly::dynamic,std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const&>  size=596

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<folly::dynamic,
   folly::dynamic>, void*>*>, bool>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>,
   std::__ndk1::__unordered_map_hasher<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicHasher,
   folly::detail::DynamicKeyEqual, true>, std::__ndk1::__unordered_map_equal<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicKeyEqual,
   folly::detail::DynamicHasher, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic> >
   >::__emplace_unique_key_args<folly::dynamic, std::__ndk1::pair<folly::dynamic const,
   folly::dynamic> const&>(folly::dynamic const&, std::__ndk1::pair<folly::dynamic const,
   folly::dynamic> const&) */

long * std::__ndk1::
       __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
       ::
       __emplace_unique_key_args<folly::dynamic,std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const&>
                 (dynamic *param_1,pair *param_2)

{
  long lVar1;
  pair *ppVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  pair *ppVar6;
  dynamic *pdVar7;
  long *plVar8;
  pair *ppVar9;
  pair *unaff_x26;
  ulong uVar10;
  undefined2 uVar11;
  long *local_80;
  
                    /* try { // try from 004532f8 to 005534ef has its CatchHandler @ 00452d44 */
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  ppVar2 = (pair *)folly::dynamic::hash((dynamic *)param_2);
  ppVar9 = *(pair **)(param_1 + 8);
  if (ppVar9 != (pair *)0x0) {
                    /* catch() { ... } // from try @ 004530d0 with catch @ 00453334 */
    uVar4 = CONCAT17(POPCOUNT((char)((ulong)ppVar9 >> 0x38)),
                     CONCAT16(POPCOUNT((char)((ulong)ppVar9 >> 0x30)),
                              CONCAT15(POPCOUNT((char)((ulong)ppVar9 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)((ulong)ppVar9 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)((ulong)ppVar9 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)((ulong)ppVar9 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)((ulong)
                                                  ppVar9 >> 8)),POPCOUNT((char)ppVar9))))))));
    uVar11 = NEON_uaddlv(uVar4,1);
    uVar10 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar11) & 0xffffffff;
    if (uVar10 < 2) {
                    /* catch() { ... } // from try @ 0045309c with catch @ 00453348 */
                    /* catch() { ... } // from try @ 00452fe8 with catch @ 0045334c */
      unaff_x26 = (pair *)((ulong)(ppVar9 + -1) & (ulong)ppVar2);
    }
    else {
      unaff_x26 = ppVar2;
      if (ppVar9 <= ppVar2) {
        uVar3 = 0;
        if (ppVar9 != (pair *)0x0) {
          uVar3 = (ulong)ppVar2 / (ulong)ppVar9;
        }
                    /* catch() { ... } // from try @ 00452f80 with catch @ 00453368 */
        unaff_x26 = ppVar2 + -(uVar3 * (long)ppVar9);
      }
    }
                    /* catch() { ... } // from try @ 00452e88 with catch @ 0045336c */
                    /* catch() { ... } // from try @ 004530f4 with catch @ 00453370 */
    plVar8 = *(long **)(*(long *)param_1 + (long)unaff_x26 * 8);
                    /* catch() { ... } // from try @ 004532b8 with catch @ 00453374 */
    if (plVar8 != (long *)0x0) {
      do {
        plVar8 = (long *)*plVar8;
        if (plVar8 == (long *)0x0) goto LAB_004533d0;
                    /* catch() { ... } // from try @ 00452fd8 with catch @ 00453384 */
        ppVar6 = (pair *)plVar8[1];
                    /* catch() { ... } // from try @ 00452e04 with catch @ 00453388 */
        if (ppVar6 != ppVar2) {
          if (uVar10 < 2) {
            ppVar6 = (pair *)((ulong)ppVar6 & (ulong)(ppVar9 + -1));
          }
          else {
                    /* catch() { ... } // from try @ 00452db8 with catch @ 004533a0 */
            if (ppVar9 <= ppVar6) {
              uVar3 = 0;
              if (ppVar9 != (pair *)0x0) {
                uVar3 = (ulong)ppVar6 / (ulong)ppVar9;
              }
              ppVar6 = ppVar6 + -(uVar3 * (long)ppVar9);
            }
          }
                    /* catch() { ... } // from try @ 00453280 with catch @ 004533b4 */
          if (ppVar6 != unaff_x26) goto LAB_004533d0;
        }
                    /* catch() { ... } // from try @ 004532dc with catch @ 004533b8 */
                    /* catch() { ... } // from try @ 00453164 with catch @ 004533bc */
                    /* catch() { ... } // from try @ 00452dac with catch @ 004533c0 */
        uVar3 = folly::operator==((dynamic *)(plVar8 + 2),(dynamic *)param_2);
                    /* catch() { ... } // from try @ 00452d90 with catch @ 004533c4
                       catch() { ... } // from try @ 00452e48 with catch @ 004533c4
                       catch() { ... } // from try @ 00453148 with catch @ 004533c4 */
      } while ((uVar3 & 1) == 0);
      uVar4 = 0;
      local_80 = plVar8;
                    /* catch() { ... } // from try @ 004531e0 with catch @ 004533cc */
      goto LAB_00453500;
    }
  }
LAB_004533d0:
                    /* catch() { ... } // from try @ 0045322c with catch @ 004533d4 */
  uVar3 = __construct_node_hash<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const&>
                    ((ulong)param_1,ppVar2);
                    /* catch() { ... } // from try @ 004531f0 with catch @ 004533ec */
  if ((ppVar9 == (pair *)0x0) ||
     (*(float *)(param_1 + 0x20) * (float)ppVar9 < (float)(*(long *)(param_1 + 0x18) + 1))) {
                    /* catch() { ... } // from try @ 00453060 with catch @ 00453414 */
    uVar10 = (ulong)(ppVar9 < (pair *)0x3 || ((ulong)ppVar9 & (ulong)(ppVar9 + -1)) != 0) |
             (long)ppVar9 << 1;
    uVar3 = (ulong)((float)(*(long *)(param_1 + 0x18) + 1) / *(float *)(param_1 + 0x20));
                    /* catch() { ... } // from try @ 00453024 with catch @ 0045342c */
    if (uVar3 <= uVar10) {
      uVar3 = uVar10;
    }
    uVar3 = FUN_002e6544(param_1,uVar3);
    ppVar9 = *(pair **)(param_1 + 8);
                    /* catch() { ... } // from try @ 0045301c with catch @ 00453444 */
    if (((ulong)ppVar9 & (ulong)(ppVar9 + -1)) == 0) {
      unaff_x26 = (pair *)((ulong)(ppVar9 + -1) & (ulong)ppVar2);
    }
    else {
      unaff_x26 = ppVar2;
      if (ppVar9 <= ppVar2) {
        uVar10 = 0;
        if (ppVar9 != (pair *)0x0) {
          uVar10 = (ulong)ppVar2 / (ulong)ppVar9;
        }
                    /* catch() { ... } // from try @ 00452f40 with catch @ 00453468 */
        unaff_x26 = ppVar2 + -(uVar10 * (long)ppVar9);
      }
    }
  }
  plVar8 = *(long **)(*(long *)param_1 + (long)unaff_x26 * 8);
  if (plVar8 == (long *)0x0) {
    pdVar7 = param_1 + 0x10;
                    /* catch() { ... } // from try @ 00452efc with catch @ 00453498 */
    *local_80 = *(long *)pdVar7;
    *(long **)pdVar7 = local_80;
    *(dynamic **)(*(long *)param_1 + (long)unaff_x26 * 8) = pdVar7;
                    /* catch() { ... } // from try @ 00452eec with catch @ 004534b0 */
                    /* catch() { ... } // from try @ 00452eb8 with catch @ 004534b4 */
    if (*local_80 != 0) {
      ppVar2 = *(pair **)(*local_80 + 8);
      if (((ulong)ppVar9 & (ulong)(ppVar9 + -1)) == 0) {
                    /* catch() { ... } // from try @ 004531a8 with catch @ 004534cc */
        ppVar2 = (pair *)((ulong)ppVar2 & (ulong)(ppVar9 + -1));
      }
      else if (ppVar9 <= ppVar2) {
        uVar10 = 0;
        if (ppVar9 != (pair *)0x0) {
          uVar10 = (ulong)ppVar2 / (ulong)ppVar9;
        }
        ppVar2 = ppVar2 + -(uVar10 * (long)ppVar9);
      }
      *(long **)(*(long *)param_1 + (long)ppVar2 * 8) = local_80;
    }
  }
  else {
                    /* catch() { ... } // from try @ 00452f04 with catch @ 00453480 */
    *local_80 = *plVar8;
    *plVar8 = (long)local_80;
  }
                    /* catch() { ... } // from try @ 00453534 with catch @ 004534f0 */
  uVar4 = 1;
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
LAB_00453500:
  if (*(long *)(lVar1 + 0x28) == lVar5) {
                    /* try { // try from 00453518 to 0055351b has its CatchHandler @ 00453548 */
                    /* try { // try from 00453528 to 00553533 has its CatchHandler @ 0045354c */
    return local_80;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00453534 to 0055355f has its CatchHandler @ 004534f0 */
  __stack_chk_fail(uVar3,uVar4);
}


// ==== 0043db10  __emplace_unique_key_args<gssdk::GuardianSurfaceType,std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceStrings>const&>  size=508

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   OVR::Guardian::SurfaceStrings>, void*>*>, bool>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   OVR::Guardian::SurfaceStrings>, std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, OVR::Guardian::SurfaceStrings>,
   std::__ndk1::hash<gssdk::GuardianSurfaceType>, std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, OVR::Guardian::SurfaceStrings>,
   std::__ndk1::equal_to<gssdk::GuardianSurfaceType>, std::__ndk1::hash<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   OVR::Guardian::SurfaceStrings> > >::__emplace_unique_key_args<gssdk::GuardianSurfaceType,
   std::__ndk1::pair<gssdk::GuardianSurfaceType const, OVR::Guardian::SurfaceStrings>
   const&>(gssdk::GuardianSurfaceType const&, std::__ndk1::pair<gssdk::GuardianSurfaceType const,
   OVR::Guardian::SurfaceStrings> const&) */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
::
__emplace_unique_key_args<gssdk::GuardianSurfaceType,std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceStrings>const&>
          (__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
           *this,GuardianSurfaceType *param_1,pair *param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
  *p_Var4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  
                    /* try { // try from 0043db20 to 0053db2b has its CatchHandler @ 0043e040 */
  uVar8 = *(ulong *)(this + 8);
  uVar9 = (ulong)*(int *)param_1;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar5 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
                    /* try { // try from 0043db48 to 0053db4f has its CatchHandler @ 0043e03c */
    if (uVar5 < 2) {
      unaff_x24 = uVar8 - 1 & uVar9;
    }
    else {
                    /* try { // try from 0043db68 to 0053db7b has its CatchHandler @ 0043e038 */
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar6 * uVar8;
      }
    }
    plVar7 = *(long **)(*(long *)this + unaff_x24 * 8);
    if (plVar7 != (long *)0x0) {
      while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
        uVar6 = plVar7[1];
        if (uVar6 != uVar9) {
                    /* try { // try from 0043db98 to 0053db9f has its CatchHandler @ 0043e034 */
          if (uVar5 < 2) {
            uVar6 = uVar6 & uVar8 - 1;
          }
          else if (uVar8 <= uVar6) {
            uVar1 = 0;
            if (uVar8 != 0) {
              uVar1 = uVar6 / uVar8;
            }
            uVar6 = uVar6 - uVar1 * uVar8;
          }
                    /* try { // try from 0043dbbc to 0053dbc7 has its CatchHandler @ 0043e030 */
          if (uVar6 != unaff_x24) break;
        }
        if (*(int *)(plVar7 + 2) == *(int *)param_1) {
          return plVar7;
        }
      }
    }
  }
  plVar7 = operator_new(0x28);
  lVar13 = *(long *)(param_2 + 8);
  lVar12 = *(long *)param_2;
  lVar2 = *(long *)(param_2 + 0x10);
                    /* try { // try from 0043dbe4 to 0053dbeb has its CatchHandler @ 0043e02c */
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[3] = lVar13;
  plVar7[2] = lVar12;
  plVar7[4] = lVar2;
                    /* try { // try from 0043dc04 to 0053dc0f has its CatchHandler @ 0043e028 */
  if ((uVar8 == 0) || (*(float *)(this + 0x20) * (float)uVar8 < (float)(*(long *)(this + 0x18) + 1))
     ) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar5 <= uVar8) {
      uVar5 = uVar8;
    }
    rehash(this,uVar5);
    uVar8 = *(ulong *)(this + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar5 = 0;
        if (uVar8 != 0) {
          uVar5 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar5 * uVar8;
      }
    }
  }
  lVar2 = *(long *)this;
                    /* try { // try from 0043dc80 to 0053dc8f has its CatchHandler @ 0043e024 */
  plVar3 = *(long **)(lVar2 + unaff_x24 * 8);
  if (plVar3 == (long *)0x0) {
                    /* try { // try from 0043dc98 to 0053dca3 has its CatchHandler @ 0043e020 */
    p_Var4 = this + 0x10;
    *plVar7 = *(long *)p_Var4;
    *(long **)p_Var4 = plVar7;
    *(__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
      **)(lVar2 + unaff_x24 * 8) = p_Var4;
    if (*plVar7 == 0) goto LAB_0043dce4;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
                    /* try { // try from 0043dcc0 to 0053dcc7 has its CatchHandler @ 0043e01c */
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar5 * uVar8;
    }
    plVar3 = (long *)(*(long *)this + uVar9 * 8);
  }
  else {
    *plVar7 = *plVar3;
  }
                    /* try { // try from 0043dce0 to 0053dcf3 has its CatchHandler @ 0043e018 */
  *plVar3 = (long)plVar7;
LAB_0043dce4:
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return plVar7;
}


// ==== 0043d658  __emplace_unique_key_args<gssdk::GuardianSurfaceType,std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceTypeAttributes>const&>  size=508

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   OVR::Guardian::SurfaceTypeAttributes>, void*>*>, bool>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   OVR::Guardian::SurfaceTypeAttributes>,
   std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, OVR::Guardian::SurfaceTypeAttributes>,
   std::__ndk1::hash<gssdk::GuardianSurfaceType>, std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, OVR::Guardian::SurfaceTypeAttributes>,
   std::__ndk1::equal_to<gssdk::GuardianSurfaceType>, std::__ndk1::hash<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   OVR::Guardian::SurfaceTypeAttributes> > >::__emplace_unique_key_args<gssdk::GuardianSurfaceType,
   std::__ndk1::pair<gssdk::GuardianSurfaceType const, OVR::Guardian::SurfaceTypeAttributes>
   const&>(gssdk::GuardianSurfaceType const&, std::__ndk1::pair<gssdk::GuardianSurfaceType const,
   OVR::Guardian::SurfaceTypeAttributes> const&) */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>>>
::
__emplace_unique_key_args<gssdk::GuardianSurfaceType,std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceTypeAttributes>const&>
          (__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>>>
           *this,GuardianSurfaceType *param_1,pair *param_2)

{
  ulong uVar1;
  long *plVar2;
  __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>>>
  *p_Var3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  
  uVar8 = *(ulong *)(this + 8);
  uVar9 = (ulong)*(int *)param_1;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar4 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar4 < 2) {
                    /* try { // try from 0043d69c to 0053d6ab has its CatchHandler @ 0043e130 */
      unaff_x24 = uVar8 - 1 & uVar9;
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
                    /* try { // try from 0043d6b4 to 0053d6bf has its CatchHandler @ 0043e118 */
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar6 * uVar8;
      }
    }
    plVar7 = *(long **)(*(long *)this + unaff_x24 * 8);
    if (plVar7 != (long *)0x0) {
      while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
        uVar6 = plVar7[1];
                    /* try { // try from 0043d6dc to 0053d6e3 has its CatchHandler @ 0043e100 */
        if (uVar6 != uVar9) {
          if (uVar4 < 2) {
            uVar6 = uVar6 & uVar8 - 1;
          }
          else if (uVar8 <= uVar6) {
            uVar1 = 0;
            if (uVar8 != 0) {
              uVar1 = uVar6 / uVar8;
            }
                    /* try { // try from 0043d6fc to 0053d70f has its CatchHandler @ 0043e0e8 */
            uVar6 = uVar6 - uVar1 * uVar8;
          }
          if (uVar6 != unaff_x24) break;
        }
        if (*(int *)(plVar7 + 2) == *(int *)param_1) {
          return plVar7;
        }
      }
    }
  }
  plVar7 = operator_new(0x50);
  lVar14 = *(long *)(param_2 + 0x28);
  lVar13 = *(long *)(param_2 + 0x20);
  lVar12 = *(long *)(param_2 + 0x38);
  lVar5 = *(long *)(param_2 + 0x30);
  lVar16 = *(long *)(param_2 + 8);
  lVar15 = *(long *)param_2;
  lVar18 = *(long *)(param_2 + 0x18);
  lVar17 = *(long *)(param_2 + 0x10);
                    /* try { // try from 0043d72c to 0053d733 has its CatchHandler @ 0043e0d0 */
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[7] = lVar14;
  plVar7[6] = lVar13;
  plVar7[9] = lVar12;
  plVar7[8] = lVar5;
  plVar7[3] = lVar16;
  plVar7[2] = lVar15;
  plVar7[5] = lVar18;
  plVar7[4] = lVar17;
                    /* try { // try from 0043d754 to 0053d75f has its CatchHandler @ 0043e0b8 */
  if ((uVar8 == 0) || (*(float *)(this + 0x20) * (float)uVar8 < (float)(*(long *)(this + 0x18) + 1))
     ) {
                    /* try { // try from 0043d77c to 0053d783 has its CatchHandler @ 0043e0a0 */
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar4 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar4 <= uVar8) {
      uVar4 = uVar8;
    }
    rehash(this,uVar4);
    uVar8 = *(ulong *)(this + 8);
                    /* try { // try from 0043d79c to 0053d7a7 has its CatchHandler @ 0043e088 */
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar4 = 0;
        if (uVar8 != 0) {
          uVar4 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar4 * uVar8;
      }
    }
  }
  lVar5 = *(long *)this;
  plVar2 = *(long **)(lVar5 + unaff_x24 * 8);
  if (plVar2 == (long *)0x0) {
    p_Var3 = this + 0x10;
    *plVar7 = *(long *)p_Var3;
    *(long **)p_Var3 = plVar7;
    *(__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>>>
      **)(lVar5 + unaff_x24 * 8) = p_Var3;
    if (*plVar7 == 0) goto LAB_0043d82c;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
                    /* try { // try from 0043d818 to 0053d827 has its CatchHandler @ 0043e084 */
      uVar4 = 0;
      if (uVar8 != 0) {
        uVar4 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar4 * uVar8;
    }
    plVar2 = (long *)(*(long *)this + uVar9 * 8);
  }
  else {
    *plVar7 = *plVar2;
  }
  *plVar2 = (long)plVar7;
LAB_0043d82c:
                    /* try { // try from 0043d830 to 0053d83b has its CatchHandler @ 0043e080 */
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return plVar7;
}


// ==== 0042a98c  __emplace_unique_key_args<gssdk::GuardianSurfaceType,std::__ndk1::pair<gssdk::GuardianSurfaceType_const,XrSemanticLabelFB>const&>  size=500

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   XrSemanticLabelFB>, void*>*>, bool>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   XrSemanticLabelFB>, std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, XrSemanticLabelFB>,
   std::__ndk1::hash<gssdk::GuardianSurfaceType>, std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, XrSemanticLabelFB>,
   std::__ndk1::equal_to<gssdk::GuardianSurfaceType>, std::__ndk1::hash<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   XrSemanticLabelFB> > >::__emplace_unique_key_args<gssdk::GuardianSurfaceType,
   std::__ndk1::pair<gssdk::GuardianSurfaceType const, XrSemanticLabelFB>
   const&>(gssdk::GuardianSurfaceType const&, std::__ndk1::pair<gssdk::GuardianSurfaceType const,
   XrSemanticLabelFB> const&) */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
::
__emplace_unique_key_args<gssdk::GuardianSurfaceType,std::__ndk1::pair<gssdk::GuardianSurfaceType_const,XrSemanticLabelFB>const&>
          (__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
           *this,GuardianSurfaceType *param_1,pair *param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
  *p_Var4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar8 = *(ulong *)(this + 8);
  uVar9 = (ulong)*(int *)param_1;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar5 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = uVar8 - 1 & uVar9;
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar6 * uVar8;
      }
    }
    plVar7 = *(long **)(*(long *)this + unaff_x24 * 8);
    if (plVar7 != (long *)0x0) {
      while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
        uVar6 = plVar7[1];
        if (uVar6 != uVar9) {
          if (uVar5 < 2) {
            uVar6 = uVar6 & uVar8 - 1;
          }
          else {
                    /* catch() { ... } // from try @ 0042a950 with catch @ 0042aa24 */
            if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
          }
                    /* catch() { ... } // from try @ 0042a858 with catch @ 0042aa34 */
          if (uVar6 != unaff_x24) break;
        }
        if (*(int *)(plVar7 + 2) == *(int *)param_1) {
          return plVar7;
        }
      }
    }
  }
  plVar7 = operator_new(0x18);
  lVar2 = *(long *)param_2;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[2] = lVar2;
                    /* catch() { ... } // from try @ 0042a83c with catch @ 0042aa6c */
  if ((uVar8 == 0) || (*(float *)(this + 0x20) * (float)uVar8 < (float)(*(long *)(this + 0x18) + 1))
     ) {
                    /* try { // try from 0042aaa8 to 0052aaf7 has its CatchHandler @ 0042aaa8
                       catch(type#1 @ 00000000) { ... } // from try @ 0042aaa8 with catch @ 0042aaa8
                       catch(type#1 @ 00000000) { ... } // from try @ 0042ab04 with catch @ 0042aaa8
                       catch(type#1 @ 00000000) { ... } // from try @ 0042ab44 with catch @ 0042aaa8
                       catch(type#1 @ 00000000) { ... } // from try @ 0042ab9c with catch @ 0042aaa8
                       catch(type#1 @ 00000000) { ... } // from try @ 0042abf0 with catch @ 0042aaa8
                       catch(type#1 @ 00000000) { ... } // from try @ 0042ac58 with catch @ 0042aaa8
                       catch(type#1 @ 00000000) { ... } // from try @ 0042acfc with catch @ 0042aaa8
                        */
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar5 <= uVar8) {
      uVar5 = uVar8;
    }
    rehash(this,uVar5);
    uVar8 = *(ulong *)(this + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar5 = 0;
        if (uVar8 != 0) {
          uVar5 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar5 * uVar8;
      }
    }
  }
  lVar2 = *(long *)this;
  plVar3 = *(long **)(lVar2 + unaff_x24 * 8);
                    /* try { // try from 0042aaf8 to 0052ab03 has its CatchHandler @ 0042acf0 */
  if (plVar3 == (long *)0x0) {
    p_Var4 = this + 0x10;
    *plVar7 = *(long *)p_Var4;
    *(long **)p_Var4 = plVar7;
    *(__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
      **)(lVar2 + unaff_x24 * 8) = p_Var4;
    if (*plVar7 == 0) goto LAB_0042ab58;
    uVar9 = *(ulong *)(*plVar7 + 8);
                    /* try { // try from 0042ab28 to 0052ab33 has its CatchHandler @ 0042acec */
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else {
                    /* try { // try from 0042ab40 to 0052ab43 has its CatchHandler @ 0042acb4 */
      if (uVar8 <= uVar9) {
                    /* try { // try from 0042ab44 to 0052ab8f has its CatchHandler @ 0042aaa8 */
        uVar5 = 0;
        if (uVar8 != 0) {
          uVar5 = uVar9 / uVar8;
        }
        uVar9 = uVar9 - uVar5 * uVar8;
      }
    }
    plVar3 = (long *)(*(long *)this + uVar9 * 8);
  }
  else {
    *plVar7 = *plVar3;
                    /* try { // try from 0042ab04 to 0052ab27 has its CatchHandler @ 0042aaa8 */
  }
  *plVar3 = (long)plVar7;
LAB_0042ab58:
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return plVar7;
}


// ==== 0047d088  __emplace_unique_key_args<int,std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>const&>  size=500

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*>, void*>*>, bool>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*>, std::__ndk1::__unordered_map_hasher<int,
   std::__ndk1::__hash_value_type<int, reflect::TypeInfo_ChainedStructDerived*>,
   std::__ndk1::hash<int>, std::__ndk1::equal_to<int>, true>,
   std::__ndk1::__unordered_map_equal<int, std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*>, std::__ndk1::equal_to<int>, std::__ndk1::hash<int>,
   true>, std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*> > >::__emplace_unique_key_args<int,
   std::__ndk1::pair<int const, reflect::TypeInfo_ChainedStructDerived*> const&>(int const&,
   std::__ndk1::pair<int const, reflect::TypeInfo_ChainedStructDerived*> const&) */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
::
__emplace_unique_key_args<int,std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>const&>
          (__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
           *this,int *param_1,pair *param_2)

{
  ulong uVar1;
  long *plVar2;
  __hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
  *p_Var3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  long lVar12;
  
  uVar8 = *(ulong *)(this + 8);
  uVar9 = (ulong)*param_1;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar4 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar4 < 2) {
      unaff_x24 = uVar8 - 1 & uVar9;
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar6 * uVar8;
      }
    }
    plVar7 = *(long **)(*(long *)this + unaff_x24 * 8);
    if (plVar7 != (long *)0x0) {
      while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
        uVar6 = plVar7[1];
                    /* try { // try from 0047d108 to 0057d113 has its CatchHandler @ 0047d264 */
        if (uVar6 != uVar9) {
          if (uVar4 < 2) {
            uVar6 = uVar6 & uVar8 - 1;
          }
          else if (uVar8 <= uVar6) {
            uVar1 = 0;
            if (uVar8 != 0) {
              uVar1 = uVar6 / uVar8;
            }
            uVar6 = uVar6 - uVar1 * uVar8;
          }
                    /* try { // try from 0047d134 to 0057d13f has its CatchHandler @ 0047d25c */
          if (uVar6 != unaff_x24) break;
        }
        if (*(int *)(plVar7 + 2) == *param_1) {
          return plVar7;
        }
      }
    }
  }
  plVar7 = operator_new(0x20);
  lVar12 = *(long *)(param_2 + 8);
  lVar5 = *(long *)param_2;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[3] = lVar12;
  plVar7[2] = lVar5;
                    /* try { // try from 0047d164 to 0057d16f has its CatchHandler @ 0047d258 */
  if ((uVar8 == 0) || (*(float *)(this + 0x20) * (float)uVar8 < (float)(*(long *)(this + 0x18) + 1))
     ) {
                    /* try { // try from 0047d190 to 0057d19b has its CatchHandler @ 0047d254 */
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar4 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar4 <= uVar8) {
      uVar4 = uVar8;
    }
    rehash(this,uVar4);
                    /* try { // try from 0047d1bc to 0057d1c7 has its CatchHandler @ 0047d250 */
    uVar8 = *(ulong *)(this + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar4 = 0;
        if (uVar8 != 0) {
          uVar4 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar4 * uVar8;
      }
    }
  }
                    /* try { // try from 0047d1ec to 0057d1f7 has its CatchHandler @ 0047d24c */
  lVar5 = *(long *)this;
  plVar2 = *(long **)(lVar5 + unaff_x24 * 8);
  if (plVar2 == (long *)0x0) {
                    /* try { // try from 0047d204 to 0057d20b has its CatchHandler @ 0047d260 */
    p_Var3 = this + 0x10;
                    /* try { // try from 0047d20c to 0057d27f has its CatchHandler @ 0047cc64 */
    *plVar7 = *(long *)p_Var3;
    *(long **)p_Var3 = plVar7;
    *(__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
      **)(lVar5 + unaff_x24 * 8) = p_Var3;
    if (*plVar7 == 0) goto LAB_0047d254;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar4 = 0;
      if (uVar8 != 0) {
        uVar4 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar4 * uVar8;
    }
                    /* catch() { ... } // from try @ 0047d1ec with catch @ 0047d24c */
    plVar2 = (long *)(*(long *)this + uVar9 * 8);
  }
  else {
    *plVar7 = *plVar2;
  }
                    /* catch() { ... } // from try @ 0047d1bc with catch @ 0047d250 */
  *plVar2 = (long)plVar7;
LAB_0047d254:
                    /* catch() { ... } // from try @ 0047d190 with catch @ 0047d254 */
                    /* catch() { ... } // from try @ 0047d164 with catch @ 0047d258 */
                    /* catch() { ... } // from try @ 0047d134 with catch @ 0047d25c */
                    /* catch() { ... } // from try @ 0047d204 with catch @ 0047d260 */
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
                    /* catch() { ... } // from try @ 0047d108 with catch @ 0047d264 */
  return plVar7;
}


// ==== 0047d63c  __emplace_unique_key_args<reflect::TypeInfo_ChainedStructDerived*,reflect::TypeInfo_ChainedStructDerived*const&>  size=552

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<reflect::TypeInfo_ChainedStructDerived*,
   void*>*>, bool> std::__ndk1::__hash_table<reflect::TypeInfo_ChainedStructDerived*,
   std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,
   std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,
   std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*>
   >::__emplace_unique_key_args<reflect::TypeInfo_ChainedStructDerived*,
   reflect::TypeInfo_ChainedStructDerived* const&>(reflect::TypeInfo_ChainedStructDerived* const&,
   reflect::TypeInfo_ChainedStructDerived* const&) */

long * __thiscall
std::__ndk1::
__hash_table<reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*>>
::
__emplace_unique_key_args<reflect::TypeInfo_ChainedStructDerived*,reflect::TypeInfo_ChainedStructDerived*const&>
          (__hash_table<reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*>>
           *this,TypeInfo_ChainedStructDerived **param_1,TypeInfo_ChainedStructDerived **param_2)

{
  ulong uVar1;
  TypeInfo_ChainedStructDerived *pTVar2;
  long *plVar3;
  __hash_table<reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*>>
  *p_Var4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  
  pTVar2 = *param_1;
  uVar7 = ((ulong)(uint)((int)pTVar2 << 3) + 8 ^ (ulong)pTVar2 >> 0x20) * -0x622015f714c7d297;
  uVar10 = *(ulong *)(this + 8);
  uVar7 = (uVar7 ^ (ulong)pTVar2 >> 0x20 ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
                    /* catch() { ... } // from try @ 0047d4b8 with catch @ 0047d684 */
                    /* catch() { ... } // from try @ 0047d578 with catch @ 0047d688 */
  uVar7 = (uVar7 ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
  if (uVar10 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar10 
                                                  >> 8)),POPCOUNT((char)uVar10))))))));
    uVar11 = NEON_uaddlv(uVar12,1);
                    /* catch() { ... } // from try @ 0047d568 with catch @ 0047d6a4 */
    uVar5 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar5 < 2) {
                    /* catch() { ... } // from try @ 0047d618 with catch @ 0047d6b4 */
      unaff_x24 = uVar7 & uVar10 - 1;
    }
    else {
      unaff_x24 = uVar7;
      if (uVar10 <= uVar7) {
                    /* catch() { ... } // from try @ 0047d4e8 with catch @ 0047d6cc */
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar7 / uVar10;
        }
        unaff_x24 = uVar7 - uVar8 * uVar10;
      }
    }
    plVar9 = *(long **)(*(long *)this + unaff_x24 * 8);
    if (plVar9 != (long *)0x0) {
                    /* catch() { ... } // from try @ 0047d4d8 with catch @ 0047d6e8 */
      while (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0) {
        uVar8 = plVar9[1];
        if (uVar8 != uVar7) {
          if (uVar5 < 2) {
                    /* catch() { ... } // from try @ 0047d3f8 with catch @ 0047d700 */
            uVar8 = uVar8 & uVar10 - 1;
          }
          else {
                    /* catch() { ... } // from try @ 0047d4c8 with catch @ 0047d708
                       catch() { ... } // from try @ 0047d55c with catch @ 0047d708 */
            if (uVar10 <= uVar8) {
              uVar1 = 0;
              if (uVar10 != 0) {
                uVar1 = uVar8 / uVar10;
              }
              uVar8 = uVar8 - uVar1 * uVar10;
            }
          }
          if (uVar8 != unaff_x24) break;
        }
        if ((TypeInfo_ChainedStructDerived *)plVar9[2] == pTVar2) {
          return plVar9;
        }
      }
    }
  }
  plVar9 = operator_new(0x18);
                    /* try { // try from 0047d73c to 0057d7eb has its CatchHandler @ 0047d73c
                       catch() { ... } // from try @ 0047d73c with catch @ 0047d73c
                       catch() { ... } // from try @ 0047d830 with catch @ 0047d73c
                       catch() { ... } // from try @ 0047d8c8 with catch @ 0047d73c */
  pTVar2 = *param_2;
  *plVar9 = 0;
  plVar9[1] = uVar7;
  plVar9[2] = (long)pTVar2;
  if ((uVar10 == 0) ||
     (*(float *)(this + 0x20) * (float)uVar10 < (float)(*(long *)(this + 0x18) + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar5 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar5 <= uVar10) {
      uVar5 = uVar10;
    }
    rehash(this,uVar5);
    uVar10 = *(ulong *)(this + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x24 = uVar10 - 1 & uVar7;
    }
    else {
      unaff_x24 = uVar7;
      if (uVar10 <= uVar7) {
        uVar5 = 0;
        if (uVar10 != 0) {
          uVar5 = uVar7 / uVar10;
        }
        unaff_x24 = uVar7 - uVar5 * uVar10;
      }
    }
  }
  lVar6 = *(long *)this;
  plVar3 = *(long **)(lVar6 + unaff_x24 * 8);
  if (plVar3 == (long *)0x0) {
                    /* try { // try from 0047d7ec to 0057d80f has its CatchHandler @ 0047d950 */
    p_Var4 = this + 0x10;
    *plVar9 = *(long *)p_Var4;
    *(long **)p_Var4 = plVar9;
    *(__hash_table<reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*>>
      **)(lVar6 + unaff_x24 * 8) = p_Var4;
    if (*plVar9 == 0) goto LAB_0047d83c;
    uVar7 = *(ulong *)(*plVar9 + 8);
                    /* try { // try from 0047d810 to 0057d81b has its CatchHandler @ 0047d940 */
    if ((uVar10 & uVar10 - 1) == 0) {
      uVar7 = uVar7 & uVar10 - 1;
    }
    else {
                    /* try { // try from 0047d820 to 0057d82f has its CatchHandler @ 0047d90c */
      if (uVar10 <= uVar7) {
        uVar5 = 0;
        if (uVar10 != 0) {
          uVar5 = uVar7 / uVar10;
        }
        uVar7 = uVar7 - uVar5 * uVar10;
      }
    }
                    /* try { // try from 0047d830 to 0057d8af has its CatchHandler @ 0047d73c */
    plVar3 = (long *)(*(long *)this + uVar7 * 8);
  }
  else {
    *plVar9 = *plVar3;
  }
  *plVar3 = (long)plVar9;
LAB_0047d83c:
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return plVar9;
}


// ==== 0041b080  __emplace_unique_key_args<unsigned_long,std::__ndk1::piecewise_construct_t_const&,std::__ndk1::tuple<unsigned_long_const&>,std::__ndk1::tuple<>>  size=508

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<unsigned
   long, OVR::Guardian::ovrEnableComponentEvent>, void*>*>, bool>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long,
   OVR::Guardian::ovrEnableComponentEvent>, std::__ndk1::__unordered_map_hasher<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, OVR::Guardian::ovrEnableComponentEvent>,
   std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   OVR::Guardian::ovrEnableComponentEvent>, std::__ndk1::equal_to<unsigned long>,
   std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long,
   OVR::Guardian::ovrEnableComponentEvent> > >::__emplace_unique_key_args<unsigned long,
   std::__ndk1::piecewise_construct_t const&, std::__ndk1::tuple<unsigned long const&>,
   std::__ndk1::tuple<> >(unsigned long const&, std::__ndk1::piecewise_construct_t const&,
   std::__ndk1::tuple<unsigned long const&>&&, std::__ndk1::tuple<>&&) */

ulong * std::__ndk1::
        __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
        ::
        __emplace_unique_key_args<unsigned_long,std::__ndk1::piecewise_construct_t_const&,std::__ndk1::tuple<unsigned_long_const&>,std::__ndk1::tuple<>>
                  (ulong *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong unaff_x24;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar6 = param_1[1];
  uVar7 = *(ulong *)param_2;
  if (uVar6 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar6 >> 
                                                  8)),POPCOUNT((char)uVar6))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar2 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar2 < 2) {
      unaff_x24 = uVar6 - 1 & uVar7;
    }
    else {
      unaff_x24 = uVar7;
      if (uVar6 <= uVar7) {
        uVar4 = 0;
        if (uVar6 != 0) {
          uVar4 = uVar7 / uVar6;
        }
        unaff_x24 = uVar7 - uVar4 * uVar6;
      }
    }
    puVar5 = *(ulong **)(*param_1 + unaff_x24 * 8);
    if (puVar5 != (ulong *)0x0) {
      while (puVar5 = (ulong *)*puVar5, puVar5 != (ulong *)0x0) {
        uVar4 = puVar5[1];
        if (uVar4 != uVar7) {
          if (uVar2 < 2) {
            uVar4 = uVar4 & uVar6 - 1;
          }
          else if (uVar6 <= uVar4) {
            uVar1 = 0;
            if (uVar6 != 0) {
              uVar1 = uVar4 / uVar6;
            }
            uVar4 = uVar4 - uVar1 * uVar6;
          }
          if (uVar4 != unaff_x24) break;
        }
        if (puVar5[2] == uVar7) {
          return puVar5;
        }
      }
    }
  }
  puVar5 = operator_new(0x30);
  uVar2 = **(ulong **)param_4;
  puVar5[4] = 0;
  puVar5[5] = 0;
  *puVar5 = 0;
  puVar5[1] = uVar7;
  puVar5[2] = uVar2;
  puVar5[3] = 0;
  if ((uVar6 == 0) || (*(float *)(param_1 + 4) * (float)uVar6 < (float)(param_1[3] + 1))) {
    uVar6 = (ulong)(uVar6 < 3 || (uVar6 & uVar6 - 1) != 0) | uVar6 << 1;
    uVar2 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar2 <= uVar6) {
      uVar2 = uVar6;
    }
    rehash((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
            *)param_1,uVar2);
    uVar6 = param_1[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      unaff_x24 = uVar6 - 1 & uVar7;
    }
    else {
      unaff_x24 = uVar7;
      if (uVar6 <= uVar7) {
        uVar2 = 0;
        if (uVar6 != 0) {
          uVar2 = uVar7 / uVar6;
        }
        unaff_x24 = uVar7 - uVar2 * uVar6;
      }
    }
  }
  uVar7 = *param_1;
  puVar3 = *(ulong **)(uVar7 + unaff_x24 * 8);
  if (puVar3 == (ulong *)0x0) {
    puVar3 = param_1 + 2;
    *puVar5 = *puVar3;
    *puVar3 = (ulong)puVar5;
    *(ulong **)(uVar7 + unaff_x24 * 8) = puVar3;
    if (*puVar5 == 0) goto LAB_0041b254;
    uVar7 = *(ulong *)(*puVar5 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar7 = uVar7 & uVar6 - 1;
                    /* catch() { ... } // from try @ 0041af98 with catch @ 0041b234 */
    }
    else if (uVar6 <= uVar7) {
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
                    /* catch() { ... } // from try @ 0041ae50 with catch @ 0041b244 */
      uVar7 = uVar7 - uVar2 * uVar6;
    }
    puVar3 = (ulong *)(*param_1 + uVar7 * 8);
  }
  else {
    *puVar5 = *puVar3;
  }
  *puVar3 = (ulong)puVar5;
LAB_0041b254:
  param_1[3] = param_1[3] + 1;
                    /* try { // try from 0041b268 to 0051b2e7 has its CatchHandler @ 0041b268
                       catch() { ... } // from try @ 0041b268 with catch @ 0041b268
                       catch() { ... } // from try @ 0041b3f8 with catch @ 0041b268 */
  return puVar5;
}


// ==== 0043c420  __emplace_unique_key_args<unsigned_long,std::__ndk1::piecewise_construct_t_const&,std::__ndk1::tuple<unsigned_long_const&>,std::__ndk1::tuple<>>  size=508

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<unsigned
   long, unsigned int>, void*>*>, bool>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long, unsigned int>,
   std::__ndk1::__unordered_map_hasher<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   unsigned int>, std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   unsigned int>, std::__ndk1::equal_to<unsigned long>, std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long, unsigned int> >
   >::__emplace_unique_key_args<unsigned long, std::__ndk1::piecewise_construct_t const&,
   std::__ndk1::tuple<unsigned long const&>, std::__ndk1::tuple<> >(unsigned long const&,
   std::__ndk1::piecewise_construct_t const&, std::__ndk1::tuple<unsigned long const&>&&,
   std::__ndk1::tuple<>&&) */

ulong * std::__ndk1::
        __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
        ::
        __emplace_unique_key_args<unsigned_long,std::__ndk1::piecewise_construct_t_const&,std::__ndk1::tuple<unsigned_long_const&>,std::__ndk1::tuple<>>
                  (ulong *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong unaff_x24;
  undefined2 uVar8;
  undefined8 uVar9;
  
                    /* try { // try from 0043c434 to 0053c43b has its CatchHandler @ 0043c454 */
  uVar6 = param_1[1];
  uVar7 = *(ulong *)param_2;
                    /* try { // try from 0043c43c to 0053c473 has its CatchHandler @ 0043c3fc */
  if (uVar6 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar6 >> 
                                                  8)),POPCOUNT((char)uVar6))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
                    /* catch() { ... } // from try @ 0043c434 with catch @ 0043c454 */
    uVar2 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar2 < 2) {
      unaff_x24 = uVar6 - 1 & uVar7;
    }
    else {
      unaff_x24 = uVar7;
      if (uVar6 <= uVar7) {
        uVar4 = 0;
        if (uVar6 != 0) {
          uVar4 = uVar7 / uVar6;
        }
        unaff_x24 = uVar7 - uVar4 * uVar6;
      }
    }
    puVar5 = *(ulong **)(*param_1 + unaff_x24 * 8);
    if (puVar5 != (ulong *)0x0) {
      while (puVar5 = (ulong *)*puVar5, puVar5 != (ulong *)0x0) {
        uVar4 = puVar5[1];
        if (uVar4 != uVar7) {
          if (uVar2 < 2) {
            uVar4 = uVar4 & uVar6 - 1;
          }
          else if (uVar6 <= uVar4) {
            uVar1 = 0;
            if (uVar6 != 0) {
              uVar1 = uVar4 / uVar6;
            }
            uVar4 = uVar4 - uVar1 * uVar6;
          }
          if (uVar4 != unaff_x24) break;
        }
        if (puVar5[2] == uVar7) {
          return puVar5;
        }
      }
    }
  }
  puVar5 = operator_new(0x20);
  uVar2 = **(ulong **)param_4;
  *(undefined4 *)(puVar5 + 3) = 0;
  *puVar5 = 0;
  puVar5[1] = uVar7;
  puVar5[2] = uVar2;
  if ((uVar6 == 0) || (*(float *)(param_1 + 4) * (float)uVar6 < (float)(param_1[3] + 1))) {
    uVar6 = (ulong)(uVar6 < 3 || (uVar6 & uVar6 - 1) != 0) | uVar6 << 1;
    uVar2 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar2 <= uVar6) {
      uVar2 = uVar6;
    }
    rehash((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
            *)param_1,uVar2);
    uVar6 = param_1[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      unaff_x24 = uVar6 - 1 & uVar7;
    }
    else {
      unaff_x24 = uVar7;
      if (uVar6 <= uVar7) {
        uVar2 = 0;
        if (uVar6 != 0) {
          uVar2 = uVar7 / uVar6;
        }
        unaff_x24 = uVar7 - uVar2 * uVar6;
      }
    }
  }
  uVar7 = *param_1;
  puVar3 = *(ulong **)(uVar7 + unaff_x24 * 8);
  if (puVar3 == (ulong *)0x0) {
    puVar3 = param_1 + 2;
    *puVar5 = *puVar3;
    *puVar3 = (ulong)puVar5;
    *(ulong **)(uVar7 + unaff_x24 * 8) = puVar3;
    if (*puVar5 == 0) goto LAB_0043c5f4;
    uVar7 = *(ulong *)(*puVar5 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar7 = uVar7 & uVar6 - 1;
    }
    else if (uVar6 <= uVar7) {
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      uVar7 = uVar7 - uVar2 * uVar6;
    }
    puVar3 = (ulong *)(*param_1 + uVar7 * 8);
  }
  else {
    *puVar5 = *puVar3;
  }
  *puVar3 = (ulong)puVar5;
LAB_0043c5f4:
  param_1[3] = param_1[3] + 1;
                    /* try { // try from 0043c614 to 0053c7ab has its CatchHandler @ 0043c614
                       catch() { ... } // from try @ 0043c614 with catch @ 0043c614
                       catch() { ... } // from try @ 0043c7b8 with catch @ 0043c614
                       catch() { ... } // from try @ 0043c7f4 with catch @ 0043c614 */
  return puVar5;
}


// ==== 00483d2c  __emplace_unique_key_args<unsigned_long,unsigned_long&,void*&>  size=520

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<unsigned
   long, void*>, void*>*>, bool> std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned
   long, void*>, std::__ndk1::__unordered_map_hasher<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, void*>, std::__ndk1::hash<unsigned long>,
   std::__ndk1::equal_to<unsigned long>, true>, std::__ndk1::__unordered_map_equal<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, void*>, std::__ndk1::equal_to<unsigned long>,
   std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long, void*> >
   >::__emplace_unique_key_args<unsigned long, unsigned long&, void*&>(unsigned long const&,
   unsigned long&, void*&) */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
::__emplace_unique_key_args<unsigned_long,unsigned_long&,void*&>
          (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
           *this,ulong *param_1,ulong *param_2,void **param_3)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  long *plVar4;
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
  *p_Var5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar9 = *(ulong *)(this + 8);
  uVar10 = *param_1;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar2 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
                    /* try { // try from 00483d70 to 00583d77 has its CatchHandler @ 00483e68 */
    if (uVar2 < 2) {
      unaff_x25 = uVar9 - 1 & uVar10;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
                    /* try { // try from 00483d90 to 00583dd7 has its CatchHandler @ 00483e6c */
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar7 * uVar9;
      }
    }
    plVar8 = *(long **)(*(long *)this + unaff_x25 * 8);
    if (plVar8 != (long *)0x0) {
      while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
        uVar7 = plVar8[1];
        if (uVar7 != uVar10) {
          if (uVar2 < 2) {
            uVar7 = uVar7 & uVar9 - 1;
          }
          else if (uVar9 <= uVar7) {
            uVar1 = 0;
            if (uVar9 != 0) {
              uVar1 = uVar7 / uVar9;
            }
                    /* try { // try from 00483dd8 to 00583e17 has its CatchHandler @ 00483cbc */
            uVar7 = uVar7 - uVar1 * uVar9;
          }
          if (uVar7 != unaff_x25) break;
        }
        if (plVar8[2] == uVar10) {
          return plVar8;
        }
      }
    }
  }
  plVar8 = operator_new(0x20);
  uVar2 = *param_2;
  plVar8[1] = uVar10;
  plVar8[2] = uVar2;
  pvVar3 = *param_3;
  *plVar8 = 0;
  plVar8[3] = (long)pvVar3;
                    /* try { // try from 00483e18 to 00583e2f has its CatchHandler @ 00483e50 */
  if ((uVar9 == 0) || (*(float *)(this + 0x20) * (float)uVar9 < (float)(*(long *)(this + 0x18) + 1))
     ) {
                    /* try { // try from 00483e44 to 00583e4b has its CatchHandler @ 00483e6c */
                    /* try { // try from 00483e4c to 00583e8b has its CatchHandler @ 00483cbc */
                    /* catch() { ... } // from try @ 00483e18 with catch @ 00483e50 */
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar2 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar2 <= uVar9) {
      uVar2 = uVar9;
    }
                    /* catch() { ... } // from try @ 00483d70 with catch @ 00483e68 */
                    /* catch() { ... } // from try @ 00483d90 with catch @ 00483e6c
                       catch() { ... } // from try @ 00483e44 with catch @ 00483e6c */
    rehash(this,uVar2);
                    /* catch() { ... } // from try @ 00483d10 with catch @ 00483e70 */
    uVar9 = *(ulong *)(this + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
    }
    else {
      unaff_x25 = uVar10;
                    /* try { // try from 00483e8c to 00583edb has its CatchHandler @ 00483e8c
                       catch() { ... } // from try @ 00483e8c with catch @ 00483e8c
                       catch() { ... } // from try @ 00483f1c with catch @ 00483e8c */
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar2 * uVar9;
      }
    }
  }
  lVar6 = *(long *)this;
  plVar4 = *(long **)(lVar6 + unaff_x25 * 8);
  if (plVar4 == (long *)0x0) {
    p_Var5 = this + 0x10;
    *plVar8 = *(long *)p_Var5;
    *(long **)p_Var5 = plVar8;
    *(__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
      **)(lVar6 + unaff_x25 * 8) = p_Var5;
    if (*plVar8 == 0) goto LAB_00483f08;
    uVar10 = *(ulong *)(*plVar8 + 8);
                    /* try { // try from 00483edc to 00583ef3 has its CatchHandler @ 00483f58 */
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar10 = uVar10 & uVar9 - 1;
    }
    else if (uVar9 <= uVar10) {
      uVar2 = 0;
      if (uVar9 != 0) {
        uVar2 = uVar10 / uVar9;
      }
      uVar10 = uVar10 - uVar2 * uVar9;
    }
    plVar4 = (long *)(*(long *)this + uVar10 * 8);
  }
  else {
    *plVar8 = *plVar4;
  }
                    /* try { // try from 00483f04 to 00583f1b has its CatchHandler @ 00483f54 */
  *plVar4 = (long)plVar8;
LAB_00483f08:
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
                    /* try { // try from 00483f1c to 00583f73 has its CatchHandler @ 00483e8c */
  return plVar8;
}


// ==== 00415c94  __emplace_unique_key_args<unsigned_long,unsigned_long&>  size=500

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<unsigned long, void*>*>,
   bool> std::__ndk1::__hash_table<unsigned long, std::__ndk1::hash<unsigned long>,
   std::__ndk1::equal_to<unsigned long>, std::__ndk1::allocator<unsigned long>
   >::__emplace_unique_key_args<unsigned long, unsigned long&>(unsigned long const&, unsigned long&)
    */

long * __thiscall
std::__ndk1::
__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
::__emplace_unique_key_args<unsigned_long,unsigned_long&>
          (__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
           *this,ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  __hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
  *p_Var4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar8 = *(ulong *)(this + 8);
  uVar9 = *param_1;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar2 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar2 < 2) {
      unaff_x24 = uVar8 - 1 & uVar9;
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar6 * uVar8;
      }
    }
    plVar7 = *(long **)(*(long *)this + unaff_x24 * 8);
    if (plVar7 != (long *)0x0) {
      while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
        uVar6 = plVar7[1];
        if (uVar6 != uVar9) {
          if (uVar2 < 2) {
            uVar6 = uVar6 & uVar8 - 1;
          }
          else if (uVar8 <= uVar6) {
            uVar1 = 0;
            if (uVar8 != 0) {
              uVar1 = uVar6 / uVar8;
            }
            uVar6 = uVar6 - uVar1 * uVar8;
          }
          if (uVar6 != unaff_x24) break;
        }
        if (plVar7[2] == uVar9) {
          return plVar7;
        }
      }
    }
  }
  plVar7 = operator_new(0x18);
  uVar2 = *param_2;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[2] = uVar2;
  if ((uVar8 == 0) || (*(float *)(this + 0x20) * (float)uVar8 < (float)(*(long *)(this + 0x18) + 1))
     ) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar2 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar2 <= uVar8) {
      uVar2 = uVar8;
    }
    rehash(this,uVar2);
    uVar8 = *(ulong *)(this + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar2 = 0;
        if (uVar8 != 0) {
          uVar2 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar2 * uVar8;
      }
    }
  }
  lVar5 = *(long *)this;
  plVar3 = *(long **)(lVar5 + unaff_x24 * 8);
  if (plVar3 == (long *)0x0) {
    p_Var4 = this + 0x10;
    *plVar7 = *(long *)p_Var4;
    *(long **)p_Var4 = plVar7;
    *(__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
      **)(lVar5 + unaff_x24 * 8) = p_Var4;
    if (*plVar7 == 0) goto LAB_00415e60;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar2 = 0;
      if (uVar8 != 0) {
        uVar2 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar2 * uVar8;
    }
    plVar3 = (long *)(*(long *)this + uVar9 * 8);
  }
  else {
    *plVar7 = *plVar3;
  }
  *plVar3 = (long)plVar7;
LAB_00415e60:
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return plVar7;
}


// ==== 004833e4  __emplace_unique_key_args<unsigned_long,unsigned_long_const&>  size=500

/* std::__ndk1::pair<std::__ndk1::__hash_iterator<std::__ndk1::__hash_node<unsigned long, void*>*>,
   bool> std::__ndk1::__hash_table<unsigned long, std::__ndk1::hash<unsigned long>,
   std::__ndk1::equal_to<unsigned long>, std::__ndk1::allocator<unsigned long>
   >::__emplace_unique_key_args<unsigned long, unsigned long const&>(unsigned long const&, unsigned
   long const&) */

long * __thiscall
std::__ndk1::
__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
::__emplace_unique_key_args<unsigned_long,unsigned_long_const&>
          (__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
           *this,ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  __hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
  *p_Var4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar8 = *(ulong *)(this + 8);
  uVar9 = *param_1;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar2 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar2 < 2) {
      unaff_x24 = uVar8 - 1 & uVar9;
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar6 * uVar8;
      }
    }
    plVar7 = *(long **)(*(long *)this + unaff_x24 * 8);
    if (plVar7 != (long *)0x0) {
      while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
        uVar6 = plVar7[1];
        if (uVar6 != uVar9) {
          if (uVar2 < 2) {
            uVar6 = uVar6 & uVar8 - 1;
          }
          else if (uVar8 <= uVar6) {
            uVar1 = 0;
            if (uVar8 != 0) {
              uVar1 = uVar6 / uVar8;
            }
            uVar6 = uVar6 - uVar1 * uVar8;
          }
          if (uVar6 != unaff_x24) break;
        }
        if (plVar7[2] == uVar9) {
          return plVar7;
        }
      }
    }
  }
  plVar7 = operator_new(0x18);
  uVar2 = *param_2;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[2] = uVar2;
  if ((uVar8 == 0) || (*(float *)(this + 0x20) * (float)uVar8 < (float)(*(long *)(this + 0x18) + 1))
     ) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar2 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar2 <= uVar8) {
      uVar2 = uVar8;
    }
    rehash(this,uVar2);
    uVar8 = *(ulong *)(this + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar2 = 0;
        if (uVar8 != 0) {
          uVar2 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar2 * uVar8;
      }
    }
  }
  lVar5 = *(long *)this;
  plVar3 = *(long **)(lVar5 + unaff_x24 * 8);
  if (plVar3 == (long *)0x0) {
    p_Var4 = this + 0x10;
    *plVar7 = *(long *)p_Var4;
    *(long **)p_Var4 = plVar7;
    *(__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
      **)(lVar5 + unaff_x24 * 8) = p_Var4;
    if (*plVar7 == 0) goto LAB_004835b0;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar2 = 0;
      if (uVar8 != 0) {
        uVar2 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar2 * uVar8;
    }
                    /* try { // try from 004835a4 to 005836f7 has its CatchHandler @ 004835a4
                       catch() { ... } // from try @ 004835a4 with catch @ 004835a4
                       catch() { ... } // from try @ 00483704 with catch @ 004835a4
                       catch() { ... } // from try @ 00483740 with catch @ 004835a4 */
    plVar3 = (long *)(*(long *)this + uVar9 * 8);
  }
  else {
    *plVar7 = *plVar3;
  }
  *plVar3 = (long)plVar7;
LAB_004835b0:
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return plVar7;
}


