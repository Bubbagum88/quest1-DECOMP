// ipc-sdk-telemetry-prefs part 12 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00479c80  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   00479e5c  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047a568  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047a760  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047aa30  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047abb4  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047ad3c  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047afcc  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047b164  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047b2e0  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047b388  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047b68c  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047b840  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047bb10  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047bcc4  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047be78  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   003a2300  rssdk::UpdateLocalSpaceSource  [tag]
//   002f21b8  rssdk::RuntimeServiceSDKClient::RuntimeServiceSDKClient  [symbol]
//   002f55bc  rssdk::RuntimeServiceSDKClient::deleting_destructor  [symbol]
//   002f4d78  rssdk::RuntimeServiceSDKClient::~RuntimeServiceSDKClient  [symbol]
//   002e2f90  string_view::substr  [tag]
//   0048a258  visiontypes::ProcessingClock::now  [symbol]
//   00495a4c  xrlog_addSink  [symbol]
//   00495bd8  xrlog_findSink  [symbol]
//   00495c94  xrlog_getFatalLogHandler  [symbol]
//   00495cac  xrlog_hasCustomFatalLogHandler  [symbol]
//   00495bcc  xrlog_isValidHandle  [symbol]
//   004958a0  xrlog_log  [symbol]
//   004959d8  xrlog_logFatalError  [symbol]
//   00495c58  xrlog_setFatalLogHandler  [symbol]
//   002e4490  FUN_002e4490  [none]
//   002e44f4  FUN_002e44f4  [none]
//   002f1c58  FUN_002f1c58  [none]
//   002f2e44  OVR::Guardian::GuardianContext::vfunction47  [class]
//   002f2e54  OVR::Guardian::GuardianContext::vfunction48  [class]
//   002f3258  OVR::Guardian::GuardianContext::vfunction3  [class]
//   002f55e0  reflect::RuntimeIPCClientBase::vfunction3  [class]
//   002f561c  reflect::RuntimeIPCClientBase::vfunction4  [class]
//   002f5624  (anonymous_namespace)::itanium_demangle::FunctionEncoding::vfunction1  [class]
//   002f6c60  reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>::vfunction3  [class]
//   002f6d38  std::__ndk1::__shared_ptr_pointer<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>,reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>>>::vfunction4  [class]
//   002f6e20  reflect::EventHandler<rssdk::FocusChangeEventData>::vfunction3  [class]
//   002f6f54  std::__ndk1::__shared_ptr_pointer<reflect::EventHandler<rssdk::FocusChangeEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::FocusChangeEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::FocusChangeEventData>,reflect::EventHandler<rssdk::FocusChangeEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::FocusChangeEventData>>>::vfunction4  [class]
//   0030b280  FUN_0030b280  [none]
//   0030b4ac  OVR::Guardian::GuardianGatekeeperAndSysPropMgr::vfunction11  [class]
//   0031a420  FUN_0031a420  [none]
//   0031a578  FUN_0031a578  [none]
//   0031ad68  FUN_0031ad68  [none]
//   0031b260  OVR::Guardian::GuardianJSONHelper::vfunction1  [class]
//   00326c18  FUN_00326c18  [none]
//   00326c24  FUN_00326c24  [none]
//   00326ce4  FUN_00326ce4  [none]
//   00326df0  OVR::Guardian::GuardianLifecycleMgr::vfunction4  [class]
//   00326ef4  FUN_00326ef4  [none]
//   00327064  FUN_00327064  [none]
//   00327494  OVR::Guardian::GuardianLifecycleMgr::vfunction9  [class]
//   0032749c  OVR::Guardian::GuardianLifecycleMgr::vfunction10  [class]
//   003274a4  OVR::Guardian::GuardianLifecycleMgr::vfunction11  [class]
//   003274ac  OVR::Guardian::GuardianLifecycleMgr::vfunction2  [class]
//   00327500  OVR::Guardian::GuardianLifecycleMgr::vfunction14  [class]
//   00328608  OVR::Guardian::GuardianLifecycleMgr::vfunction15  [class]
//   00328610  OVR::Guardian::GuardianLifecycleMgr::vfunction16  [class]
//   003286f4  OVR::Guardian::GuardianLifecycleMgr::vfunction17  [class]
//   003286fc  OVR::Guardian::GuardianLifecycleMgr::vfunction18  [class]
//   00328708  OVR::Guardian::GuardianLifecycleMgr::vfunction19  [class]
//   00328710  OVR::Guardian::GuardianLifecycleMgr::vfunction20  [class]
//   00328720  OVR::Guardian::GuardianLifecycleMgr::vfunction21  [class]
//   00328734  OVR::Guardian::GuardianLifecycleMgr::vfunction22  [class]
//   0032873c  OVR::Guardian::GuardianLifecycleMgr::vfunction23  [class]
//   00328744  OVR::Guardian::GuardianLifecycleMgr::vfunction24  [class]
//   00328750  OVR::Guardian::GuardianLifecycleMgr::vfunction25  [class]
//   00328758  OVR::Guardian::GuardianLifecycleMgr::vfunction26  [class]
//   003287dc  OVR::Guardian::GuardianLifecycleMgr::vfunction27  [class]
//   0032883c  OVR::Guardian::GuardianLifecycleMgr::vfunction28  [class]
//   0033b2e8  OVR::Guardian::GuardianParams::vfunction3  [class]
//   0033b36c  FUN_0033b36c  [none]
//   0033b474  FUN_0033b474  [none]
//   0033b5a8  FUN_0033b5a8  [none]
//   0033b6ec  FUN_0033b6ec  [none]
//   0033b738  FUN_0033b738  [none]
//   0033b878  FUN_0033b878  [none]
//   0035e6b8  reflect::WriterBuffer::vfunction4  [class]

// ==== 00479c80  ripc_impl_reflect_getMembersList_<void>  size=144

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<MrPassthroughStyle>) */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,
               undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,
               undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
               undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  char *local_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  uVar4 = param_4._8_8_;
  uVar3 = param_4._0_8_;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "textureOpacityFactor";
  uStack_60 = 0x10;
  local_58 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_50 = 0;
  local_48 = "edgeColor";
  uStack_40 = 0x14;
  auVar2._8_8_ = uVar4;
  auVar2._0_8_ = uVar3;
  local_38 = reflect::TypeInfoMgr<XrColor4f>::GetTypeInfo
                       (extraout_q0,param_3,auVar2,param_5,param_6,param_7,param_8,param_9,local_58,
                        extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0_00,param_3,uVar3,param_5,param_6,param_7,param_8,param_9,param_1,
               &local_68,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00479e5c  ripc_impl_reflect_getMembersList_<void>  size=144

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<MrPassthroughHandsIntensity>) */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  char *local_68;
  undefined8 uStack_60;
  TypeInfo_TriviallyCopyable *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "leftHandIntensity";
  uStack_60 = 0x10;
  local_58 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_50 = 0;
  local_48 = "rightHandIntensity";
  uStack_40 = 0x14;
  local_38 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_58,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_68
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047a568  ripc_impl_reflect_getMembersList_<void>  size=172

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<XrPassthroughBrightnessContrastSaturationFB>)
    */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  char *local_88;
  undefined8 uStack_80;
  TypeInfo_TriviallyCopyable *local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  TypeInfo_TriviallyCopyable *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88 = "brightness";
  uStack_80 = 0x10;
  local_78 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_70 = 0;
  local_68 = "contrast";
  uStack_60 = 0x14;
  local_58 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_78,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_50 = 0;
  local_48 = "saturation";
  uStack_40 = 0x18;
  local_38 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_58,extraout_x1_00,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_88
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047a760  ripc_impl_reflect_getMembersList_<void>  size=144

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<XrPassthroughColorMapRgbToRgbaFB>)
    */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  char *local_68;
  undefined8 uStack_60;
  TypeInfo_CArray<unsigned_char,1048576ul> *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  TypeInfo_CArray<unsigned_char,1048576ul> *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "size";
  uStack_60 = 0x10;
  local_58 = (TypeInfo_CArray<unsigned_char,1048576ul> *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_50 = 0;
  local_48 = "textureColorMap";
  uStack_40 = 0x14;
  local_38 = reflect::TypeInfo_CArray<unsigned_char,1048576ul>::
             TypeInfo_CArray<unsigned_char,1048576ul>
                       (local_58,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_68
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047aa30  ripc_impl_reflect_getMembersList_<void>  size=148

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrCompositionLayerSetStyleReq>)
    */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  char *local_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "layerId";
  uStack_60 = 0;
  local_58 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_50 = 0;
  local_48 = "styleChain";
  uStack_40 = 8;
  reflect::TypeInfoMgr<MrBaseOutStructure>::GetTypeInfo
            (local_58,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_30 = 0;
  local_38 = &DAT_00550800;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_68
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047abb4  ripc_impl_reflect_getMembersList_<void>  size=148

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrCompositionLayerSetHandsIntensityReq>)
    */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  char *local_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "layerId";
  uStack_60 = 0;
  local_58 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_50 = 0;
  local_48 = "intensity";
  uStack_40 = 8;
  reflect::TypeInfoMgr<MrBaseOutStructure>::GetTypeInfo
            (local_58,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_30 = 0;
  local_38 = &DAT_00550800;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_68
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047ad3c  ripc_impl_reflect_getMembersList_<void>  size=416

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<MrShaderUniformValue>) */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
               undefined8 param_17)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  char *local_68;
  undefined8 uStack_60;
  undefined *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "type";
  uStack_60 = 0;
  if ((*PTR_reflect_typeInfo_00523e80 & 1) == 0) {
    iVar4 = __cxa_guard_acquire(PTR_reflect_typeInfo_00523e80,param_11,param_12,param_13,param_14,
                                param_15,param_16,param_17);
    puVar3 = PTR_reflect_typeInfo_00523e88;
    puVar2 = PTR_vtable_005237a0;
    param_11 = extraout_x1;
    param_2 = extraout_q0;
    if (iVar4 != 0) {
      *(char **)(PTR_reflect_typeInfo_00523e88 + 8) = "MrShaderUniformType";
      *(undefined8 *)(puVar3 + 0x10) = 4;
      *(undefined4 *)(puVar3 + 0x18) = 0x7d479e7d;
      puVar3[0x1c] = 1;
      *(undefined **)puVar3 = puVar2 + 0x10;
      param_2 = __cxa_guard_release((undefined4 *)PTR_reflect_typeInfo_00523e80,extraout_x1,param_12
                                    ,param_13,param_14,param_15,param_16,param_17);
      param_11 = extraout_x1_00;
    }
  }
  local_50 = 0;
  local_48 = "value";
  uStack_40 = 4;
  local_58 = PTR_reflect_typeInfo_00523e88;
  if ((*PTR_reflect_typeInfo_00523e90 & 1) == 0) {
    iVar4 = __cxa_guard_acquire(PTR_reflect_typeInfo_00523e90,param_11,param_12,param_13,param_14,
                                param_15,param_16,param_17);
    puVar3 = PTR_reflect_typeInfo_00523e98;
    puVar2 = PTR_vtable_005237a0;
    param_2 = extraout_q0_00;
    if (iVar4 != 0) {
      *(char **)(PTR_reflect_typeInfo_00523e98 + 8) = "::MrShaderUniformValue_Union";
      *(undefined8 *)(puVar3 + 0x10) = 0x40;
      *(undefined4 *)(puVar3 + 0x18) = 0xecc8fd14;
      puVar3[0x1c] = 1;
      *(undefined **)puVar3 = puVar2 + 0x10;
      param_2 = __cxa_guard_release((undefined4 *)PTR_reflect_typeInfo_00523e90,extraout_x1_01,
                                    param_12,param_13,param_14,param_15,param_16,param_17);
    }
  }
  local_30 = 0;
  local_38 = PTR_reflect_typeInfo_00523e98;
  FUN_003b8d04(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_68,
               (long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047afcc  ripc_impl_reflect_getMembersList_<void>  size=168

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrCompositionLayerSetUniformsReq>)
    */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,
               undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,
               undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
               undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  TypeInfo_TriviallyCopyable *this;
  TypeInfo_StdVector<MrShaderUniformValue> *this_00;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 in_stack_ffffffffffffff70;
  char *pcVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 in_stack_ffffffffffffff94;
  char *pcVar7;
  undefined8 uVar8;
  uint in_stack_ffffffffffffffb4;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pcVar4 = "layerId";
  uVar5 = 0;
  this = (TypeInfo_TriviallyCopyable *)
         reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                   (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  uVar6 = 0;
  pcVar7 = "shaderId";
  uVar8 = 4;
  this_00 = (TypeInfo_StdVector<MrShaderUniformValue> *)
            reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                      (this,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  auVar2._8_8_ = param_12;
  auVar2._0_8_ = extraout_x1_00;
  auVar3._8_8_ = param_15;
  auVar3._0_8_ = param_14;
  reflect::TypeInfo_StdVector<MrShaderUniformValue>::TypeInfo_StdVector<MrShaderUniformValue>
            (this_00,auVar2,param_13,auVar3,param_16,param_17,in_stack_ffffffffffffff70,pcVar4,uVar5
             ,this,CONCAT44(in_stack_ffffffffffffff94,uVar6),pcVar7,uVar8,this_00,
             (ulong)in_stack_ffffffffffffffb4 << 0x20,"values",8);
  FUN_003b8d04(extraout_q0,param_3,param_4._0_8_,param_5,param_6,param_7,param_8,param_9,param_1,
               &stack0xffffffffffffff78,(long)&local_28,param_13,param_14,param_15,param_16,param_17
              );
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b164  ripc_impl_reflect_getMembersList_<void>  size=140

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrPassthroughNamedShaderRequest>)
    */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  char *local_68;
  undefined8 uStack_60;
  TypeInfo_StdString *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  TypeInfo_StdString *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "featureId";
  uStack_60 = 0;
  local_58 = (TypeInfo_StdString *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_50 = 0;
  local_48 = "shaderName";
  uStack_40 = 8;
  local_38 = reflect::TypeInfo_StdString::TypeInfo_StdString
                       (local_58,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_68
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b2e0  ripc_impl_reflect_getMembersList_<void>  size=168

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrPassthroughNamedShaderResponse>)
    */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  char *local_88;
  undefined8 uStack_80;
  TypeInfo_TriviallyCopyable *local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined1 *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88 = "result";
  uStack_80 = 0;
  local_78 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_70 = 0;
  local_68 = "shaderId";
  uStack_60 = 4;
  local_58 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_78,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_50 = 0;
  local_48 = "uniformMetadata";
  uStack_40 = 8;
  local_38 = reflect::
             TypeInfoMgr<std::__ndk1::vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>>>
             ::GetTypeInfo(local_58,extraout_x1_00,param_12,param_13,param_14,param_15,param_16,
                           param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_88
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b388  ripc_impl_reflect_getMembersList_<void>  size=200

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<MrTriangleMeshCreateInfo>) */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined1 extraout_q0 [16];
  char *local_a8;
  undefined8 uStack_a0;
  TypeInfo_TriviallyCopyable *local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  TypeInfo_TriviallyCopyable *local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  TypeInfo_TriviallyCopyable *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  TypeInfo_TriviallyCopyable *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "maxVertexCount";
  uStack_a0 = 0x10;
  local_98 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_90 = 0;
  local_88 = "maxTriangleCount";
  uStack_80 = 0x14;
  local_78 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_98,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_70 = 0;
  local_68 = "indexElementSize";
  uStack_60 = 0x18;
  local_58 = reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                       (local_78,extraout_x1_00,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_50 = 0;
  local_48 = "windingOrder";
  uStack_40 = 0x1c;
  local_38 = reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                       (local_58,extraout_x1_01,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_a8
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b68c  ripc_impl_reflect_getMembersList_<void>  size=196

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrTriangleMeshImmutableCreateRequest>)
    */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined1 extraout_q0 [16];
  char *local_a8;
  undefined8 uStack_a0;
  TypeInfo_TriviallyCopyable *local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  TypeInfo_StdVector<float> *local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "indexElementSize";
  uStack_a0 = 0;
  local_98 = reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_90 = 0;
  local_88 = "windingOrder";
  uStack_80 = 4;
  local_78 = (TypeInfo_StdVector<float> *)
             reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                       (local_98,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_70 = 0;
  local_68 = "vertexBuffer";
  uStack_60 = 8;
  local_58 = reflect::TypeInfo_StdVector<float>::~TypeInfo_StdVector<float>
                       (local_78,extraout_x1_00,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_50 = 0;
  local_48 = "indexBuffer";
  uStack_40 = 0x20;
  local_38 = FUN_003b9740(local_58,extraout_x1_01,param_12,param_13,param_14,param_15,param_16,
                          param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_a8
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b840  ripc_impl_reflect_getMembersList_<void>  size=196

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrTriangleMeshImmutableCreateRequest_Client>)
    */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined1 extraout_q0 [16];
  char *local_a8;
  undefined8 uStack_a0;
  TypeInfo_TriviallyCopyable *local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  TypeInfo_TriviallyCopyable *local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "indexElementSize";
  uStack_a0 = 0;
  local_98 = reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_90 = 0;
  local_88 = "windingOrder";
  uStack_80 = 4;
  local_78 = reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                       (local_98,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_70 = 0;
  local_68 = "vertexBuffer";
  uStack_60 = 8;
  local_58 = reflect::TypeInfoMgr<mr::SimpleSpan<float_const>>::GetTypeInfo
                       (local_78,extraout_x1_00,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_50 = 0;
  local_48 = "indexBuffer";
  uStack_40 = 0x18;
  local_38 = reflect::TypeInfoMgr<mr::SimpleSpan<unsigned_char_const>>::GetTypeInfo
                       (local_58,extraout_x1_01,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_a8
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047bb10  ripc_impl_reflect_getMembersList_<void>  size=196

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrTriangleMeshUpdateDataRequest>)
    */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined1 extraout_q0 [16];
  char *local_a8;
  undefined8 uStack_a0;
  TypeInfo_TriviallyCopyable *local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  TypeInfo_StdVector<float> *local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "type";
  uStack_a0 = 0;
  local_98 = reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_90 = 0;
  local_88 = "meshId";
  uStack_80 = 4;
  local_78 = (TypeInfo_StdVector<float> *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_98,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_70 = 0;
  local_68 = "vertexBuffer";
  uStack_60 = 8;
  local_58 = reflect::TypeInfo_StdVector<float>::~TypeInfo_StdVector<float>
                       (local_78,extraout_x1_00,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_50 = 0;
  local_48 = "indexBuffer";
  uStack_40 = 0x20;
  local_38 = FUN_003b9740(local_58,extraout_x1_01,param_12,param_13,param_14,param_15,param_16,
                          param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_a8
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047bcc4  ripc_impl_reflect_getMembersList_<void>  size=196

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrTriangleMeshUpdateDataRequest_Client>)
    */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined1 extraout_q0 [16];
  char *local_a8;
  undefined8 uStack_a0;
  TypeInfo_TriviallyCopyable *local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 *local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "type";
  uStack_a0 = 0;
  local_98 = reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_90 = 0;
  local_88 = "meshId";
  uStack_80 = 4;
  local_78 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_98,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_70 = 0;
  local_68 = "vertexBuffer";
  uStack_60 = 8;
  local_58 = reflect::TypeInfoMgr<mr::SimpleSpan<float_const>>::GetTypeInfo
                       (local_78,extraout_x1_00,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_50 = 0;
  local_48 = "indexBuffer";
  uStack_40 = 0x18;
  local_38 = reflect::TypeInfoMgr<mr::SimpleSpan<unsigned_char_const>>::GetTypeInfo
                       (local_58,extraout_x1_01,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_a8
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047be78  ripc_impl_reflect_getMembersList_<void>  size=432

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrCompositionLayerGeometryInstanceRequest>)
    */

void __thiscall
ripc_impl_reflect_getMembersList_<void>
          (void *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 *in_x8;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar6 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  char *local_a8;
  undefined8 uStack_a0;
  undefined *local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  TypeInfo_TriviallyCopyable *local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  auVar6._8_8_ = param_1._0_8_;
  auVar6._0_8_ = (ulong)this;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "type";
  uStack_a0 = 0;
  if ((*PTR_reflect_typeInfo_00523ea0 & 1) == 0) {
    uVar4 = __cxa_guard_acquire(PTR_reflect_typeInfo_00523ea0,param_1._0_8_,param_1._8_8_,param_2,
                                param_3,param_4,param_5,param_6);
    puVar3 = PTR_reflect_typeInfo_00523ea8;
    puVar2 = PTR_vtable_005237a0;
    auVar6._4_4_ = 0;
    auVar6._0_4_ = uVar4;
    auVar6._8_8_ = extraout_x1_01;
    if (uVar4 != 0) {
      *(char **)(PTR_reflect_typeInfo_00523ea8 + 8) = "::mr::MrGeometryInstanceOperationType";
      *(undefined8 *)(puVar3 + 0x10) = 1;
      puVar3[0x1c] = 1;
      *(undefined4 *)(puVar3 + 0x18) = 0x3d6e56df;
      *(undefined **)puVar3 = puVar2 + 0x10;
      auVar6 = __cxa_guard_release((undefined4 *)PTR_reflect_typeInfo_00523ea0,extraout_x1_01,
                                   param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    }
  }
  local_90 = 0;
  local_88 = "layerId";
  uStack_80 = 4;
  local_98 = PTR_reflect_typeInfo_00523ea8;
  local_78 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (auVar6._0_8_,auVar6._8_8_,param_1._8_8_,param_2,param_3,param_4,param_5,
                        param_6);
  local_70 = 0;
  local_68 = "meshId";
  uStack_60 = 8;
  local_58 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_78,extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_50 = 0;
  local_48 = "transformation";
  uStack_40 = 0xc;
  auVar6 = extraout_q0;
  if ((*PTR_reflect_typeInfo_00523eb0 & 1) == 0) {
    iVar5 = __cxa_guard_acquire(PTR_reflect_typeInfo_00523eb0,extraout_x1_00,param_1._8_8_,param_2,
                                param_3,param_4,param_5,param_6);
    puVar3 = PTR_reflect_typeInfo_00523eb8;
    puVar2 = PTR_vtable_005237a0;
    auVar6 = extraout_q0_00;
    if (iVar5 != 0) {
      *(char **)(PTR_reflect_typeInfo_00523eb8 + 8) = "::MrMatrix4f";
      *(undefined8 *)(puVar3 + 0x10) = 0x40;
      *(undefined4 *)(puVar3 + 0x18) = 0xeddef27;
      puVar3[0x1c] = 1;
      *(undefined **)puVar3 = puVar2 + 0x10;
      auVar6 = __cxa_guard_release((undefined4 *)PTR_reflect_typeInfo_00523eb0,extraout_x1_02,
                                   param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    }
  }
  local_30 = 0;
  local_38 = PTR_reflect_typeInfo_00523eb8;
  FUN_003b8d04(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,&local_a8,(long)&local_28,
               param_2,param_3,param_4,param_5,param_6);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a2300  FUN_003a2300  size=256

void __thiscall
FUN_003a2300(void *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
            undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
            undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
            undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
            undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined8 extraout_x1;
  undefined8 *in_x8;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar3 [16];
  char *local_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  TypeInfo_TriviallyCopyable *local_38;
  undefined4 local_30;
  long local_28;
  
  auVar3._8_8_ = param_1._0_8_;
  auVar3._0_8_ = (ulong)this;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "Source";
  uStack_60 = 0;
  if ((DAT_00530898 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_00530898,param_1._0_8_,param_1._8_8_,param_2,param_3,
                                param_4,param_5,param_6);
    auVar3._4_4_ = 0;
    auVar3._0_4_ = uVar2;
    auVar3._8_8_ = extraout_x1;
    if (uVar2 != 0) {
      DAT_00530880 = "rssdk::UpdateLocalSpaceSource";
      DAT_00530888 = 4;
      DAT_00530890 = 0xc41cdb4b;
      DAT_00530894 = 1;
      DAT_00530878 = &reflect::TypeInfo_TriviallyCopyable::vftable;
      auVar3 = __cxa_guard_release((undefined4 *)&DAT_00530898,extraout_x1,param_1._8_8_,param_2,
                                   param_3,param_4,param_5,param_6);
    }
  }
  local_58 = &DAT_00530878;
  local_50 = 0;
  local_48 = "RawFromLocalTilted";
  uStack_40 = 4;
  local_38 = reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                       (auVar3._0_8_,auVar3._8_8_,param_1._8_8_,param_2,param_3,param_4,param_5,
                        param_6);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,&local_68,(long)&local_28
               ,param_2,param_3,param_4,param_5,param_6);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f21b8  rssdk::RuntimeServiceSDKClient::RuntimeServiceSDKClient  size=1384

void __thiscall
rssdk::RuntimeServiceSDKClient::RuntimeServiceSDKClient
          (RuntimeServiceSDKClient *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 *param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined8 extraout_d0;
  undefined1 auVar5 [16];
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  byte abStackY_308 [8];
  undefined8 in_stack_fffffffffffffd00;
  undefined8 in_stack_fffffffffffffd08;
  int in_stack_fffffffffffffd10;
  undefined4 in_stack_fffffffffffffd14;
  undefined8 *in_stack_fffffffffffffd18;
  undefined8 in_stack_fffffffffffffd20;
  undefined8 in_stack_fffffffffffffd28;
  undefined4 in_stack_fffffffffffffd30;
  undefined4 in_stack_fffffffffffffd34;
  ulong in_stack_fffffffffffffd38;
  undefined8 in_stack_fffffffffffffd40;
  undefined8 in_stack_fffffffffffffd48;
  undefined4 in_stack_fffffffffffffd50;
  undefined4 in_stack_fffffffffffffd54;
  ulong auStack_2a8 [3];
  undefined4 local_290;
  ulong auStack_288 [3];
  undefined4 local_270;
  ulong auStack_268 [3];
  undefined4 local_250;
  ulong auStack_248 [3];
  undefined4 local_230;
  ulong auStack_228 [3];
  undefined4 local_210;
  ulong auStack_208 [3];
  undefined4 local_1f0;
  ulong auStack_1e8 [3];
  undefined4 local_1d0;
  ulong local_1c8 [3];
  undefined4 local_1b0;
  ulong auStack_1a8 [3];
  undefined4 local_190;
  ulong auStack_188 [3];
  undefined4 local_170;
  ulong auStack_168 [3];
  undefined4 local_150;
  ulong auStack_148 [3];
  undefined4 local_130;
  ulong auStack_128 [3];
  undefined4 local_110;
  ulong auStack_108 [3];
  undefined4 local_f0;
  ulong auStack_e8 [3];
  undefined4 local_d0;
  ulong auStack_c8 [3];
  undefined4 local_b0;
  ulong auStack_a8 [3];
  undefined4 local_90;
  ulong local_88 [3];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  this->vftablePtr = (RuntimeServiceSDKClient_vftable *)(PTR_vtable_00522ea0 + 0x10);
  *(undefined8 *)&(this->data).field_0x50 = param_1._0_8_;
  *(undefined1 *)&this->data = 0;
  *(undefined8 *)&(this->data).field_0x10 = 0;
  *(undefined8 *)&(this->data).offset_0x8 = 0;
  *(undefined8 *)&(this->data).field_0x28 = 0;
  *(undefined8 *)&(this->data).field_0x20 = 0;
  (this->data).offset_0x38 = (long *)0x0;
  *(undefined8 *)&(this->data).field_0x30 = 0;
  *(undefined8 *)&(this->data).field_0x48 = 0;
  *(undefined8 *)&(this->data).field_0x40 = 0;
  *(undefined8 *)&(this->data).field_0x80 = 0;
  *(undefined8 *)&(this->data).field_0x78 = 0;
  (this->data).offset_0xb0 = (void *)0x0;
  *(undefined8 *)&(this->data).field_0xa8 = 0;
  *(undefined8 *)&(this->data).field_0x60 = 0;
  *(undefined8 *)&(this->data).field_0x58 = 0;
  *(undefined8 *)&(this->data).field_0x90 = 0;
  *(undefined8 *)&(this->data).offset_0x88 = 0;
  *(undefined8 *)((long)&(this->data).offset_0x98 + 1) = 0;
  *(undefined8 *)&(this->data).field_0x91 = 0;
  (this->data).offset_0x0 = 0;
  (this->data).offset_0xb8 = 0;
  (this->data).offset_0x10 = 0;
  (this->data).offset_0x8 = 0;
  *(undefined8 *)((long)&(this->data).offset_0x18 + 2) = 0;
  *(undefined8 *)((long)&(this->data).offset_0x10 + 2) = 0;
  *(undefined8 *)&(this->data).field_0x30 = 0;
  *(undefined8 *)&(this->data).offset_0x28 = 0;
  *(undefined8 *)&(this->data).field_0x40 = 0;
  *(undefined8 *)&(this->data).field_0x38 = 0;
  *(undefined8 *)&(this->data).field_0x50 = 0;
  *(undefined8 *)&(this->data).field_0x48 = 0;
  *(undefined8 *)&(this->data).field_0x60 = 0;
  *(undefined8 *)&(this->data).field_0x58 = 0;
  *(undefined8 *)&(this->data).field_0x70 = 0;
  *(undefined8 *)&(this->data).field_0x68 = 0;
  *(undefined8 *)&(this->data).field_0x78 = 0;
  *(undefined4 *)&(this->data).field_0x80 = 0xffffffff;
  (this->data).field_0x84 = 0;
  *(undefined4 *)&(this->data).field_0x88 = 0xffffffff;
  uVar2 = 0xc018;
  memset(&(this->data).offset_0x4a4,0,0xc018);
  *(undefined8 *)&(this->data).field_0x8c = 0;
  *(undefined8 *)((long)&(this->data).offset_0x98 + 4) = 0;
  *(undefined8 *)&(this->data).offset_0x94 = 0;
  *(undefined4 *)((long)&this[0x1e].data.offset_0x578 + 4) = 0x3f800000;
  this[0x1f].data.offset_0x8 = '\0';
  this[0x1f].data.field_0xc = 0;
  this[0x1f].data.field_0x28 = 0;
  *(undefined8 *)&this[0x1f].data.field_0x34 = 0xffffffff00000000;
  this[0x1e].data.offset_0x580 = (void *)0x0;
  *(undefined8 *)((long)&this[0x1e].data.offset_0x580 + 5) = 0;
  *(undefined4 *)&this[0x1f].data.field_0x2c = 0;
  *(undefined4 *)&this[0x1f].data.field_0x2f = 0;
  *(undefined8 *)&this[0x1f].data.field_0x44 = 0;
  *(undefined8 *)((long)&this[0x1f].data.offset_0x38 + 4) = 0;
  *(undefined8 *)&this[0x1f].data.field_0x49 = 0;
  *(undefined8 *)&this[0x1f].data.field_0x54 = 0;
  *(undefined2 *)&this[0x1f].data.field_0x5c = 0;
  this[0x1f].data.offset_0x68 = (long *)0xbff0000000000000;
  *(undefined4 *)&this[0x1f].data.offset_0x88 = 0;
  *(undefined8 *)&this[0x1f].data.field_0x78 = 0;
  *(undefined8 *)&this[0x1f].data.field_0x70 = 0;
  *(undefined8 *)&this[0x1f].data.field_0x80 = 0;
  auVar6._8_8_ = uVar2;
  auVar6._0_8_ = extraout_x1;
  auVar7._8_8_ = param_2._8_8_;
  auVar7._0_8_ = param_2._0_8_;
                    /* try { // try from 002f2304 to 002f230b has its CatchHandler @ 002f2980 */
  std::__ndk1::
  __shared_ptr_pointer<reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>,reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>>>
  ::
  __shared_ptr_pointer<reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>,reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>>>
            ((__shared_ptr_pointer<reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>,reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>>>
              *)&this[0x1f].data.offset_0x98,auVar6,auVar7,param_3,param_4,param_5,
             in_stack_fffffffffffffd00,in_stack_fffffffffffffd08,
             CONCAT44(in_stack_fffffffffffffd14,in_stack_fffffffffffffd10),in_stack_fffffffffffffd18
             ,in_stack_fffffffffffffd20,in_stack_fffffffffffffd28,
             CONCAT44(in_stack_fffffffffffffd34,in_stack_fffffffffffffd30),in_stack_fffffffffffffd38
             ,in_stack_fffffffffffffd40,in_stack_fffffffffffffd48,
             CONCAT44(in_stack_fffffffffffffd54,in_stack_fffffffffffffd50));
  this[0x1f].data.offset_0x98 = &vftable;
  *(undefined4 *)&this[0x20].data.offset_0x98 = 0;
  *(undefined1 *)((long)&this[0x20].data.offset_0x98 + 4) = 0;
  this[0x20].data.offset_0xb0 = (void *)0x0;
  *(undefined8 *)&this[0x20].data.field_0xa8 = 0;
  *(undefined8 *)&this[0x20].data.offset_0xa0 = 0;
  *(undefined4 *)&this[0x20].data.offset_0xb8 = 1;
  *(undefined8 *)((long)&this[0x20].data.offset_0x0 + 1) = 0;
  *(undefined8 *)((long)&this[0x20].data.offset_0xb8 + 4) = 0;
  *(undefined4 *)((long)&this[0x20].data.offset_0x8 + 4) = 4;
                    /* try { // try from 002f2360 to 002f236b has its CatchHandler @ 002f2978 */
  auVar5 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (ulong *)&stack0xfffffffffffffd18,"SYSTEM_SETUP_ACTIVE",uVar2,param_2._0_8_,
                        param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 002f2374 to 002f237f has its CatchHandler @ 002f28ec */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (ulong *)&stack0xfffffffffffffd38,"SYSTEM_EXITED_BOUNDS",uVar2,param_2._0_8_
                        ,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 002f2390 to 002f239b has its CatchHandler @ 002f28e0 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_2a8,
                        "SYSTEM_ROOM_SCALE_ACTIVE",uVar2,param_2._0_8_,param_2._8_8_,param_3,param_4
                        ,param_5);
  local_290 = 0x10;
                    /* try { // try from 002f23a8 to 002f23b3 has its CatchHandler @ 002f28d4 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_288,
                        "SYSTEM_SETUP_ROOMSCALE_START",uVar2,param_2._0_8_,param_2._8_8_,param_3,
                        param_4,param_5);
  local_270 = 0x20;
                    /* try { // try from 002f23c4 to 002f23cf has its CatchHandler @ 002f28c8 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_268,
                        "SYSTEM_SETUP_STATIONARY_START",uVar2,param_2._0_8_,param_2._8_8_,param_3,
                        param_4,param_5);
  local_250 = 0x40;
                    /* try { // try from 002f23dc to 002f23e7 has its CatchHandler @ 002f28bc */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_248,
                        "SYSTEM_EXITED_BOUNDS_IN_BLACK",uVar2,param_2._0_8_,param_2._8_8_,param_3,
                        param_4,param_5);
  local_230 = 0x80;
                    /* try { // try from 002f23f8 to 002f2403 has its CatchHandler @ 002f28b0 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_228,
                        "SYSTEM_PT_WARNING",uVar2,param_2._0_8_,param_2._8_8_,param_3,param_4,
                        param_5);
  local_210 = 0x100;
                    /* try { // try from 002f2410 to 002f241b has its CatchHandler @ 002f28a4 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_208,
                        "SYSTEM_SETUP_NEEDS_VERIFY",uVar2,param_2._0_8_,param_2._8_8_,param_3,
                        param_4,param_5);
  local_1f0 = 0x400;
                    /* try { // try from 002f242c to 002f2437 has its CatchHandler @ 002f2898 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1e8,
                        "SYSTEM_SETUP_FLOOR_ONLY",uVar2,param_2._0_8_,param_2._8_8_,param_3,param_4,
                        param_5);
  local_1d0 = 0x2000;
                    /* try { // try from 002f2444 to 002f244f has its CatchHandler @ 002f288c */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_1c8,
                        "SYSTEM_GUARDIAN_VISIBLE",uVar2,param_2._0_8_,param_2._8_8_,param_3,param_4,
                        param_5);
  local_1b0 = 0x4000;
                    /* try { // try from 002f2460 to 002f246b has its CatchHandler @ 002f2880 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1a8,
                        "SYSTEM_TRACKING_LOST",uVar2,param_2._0_8_,param_2._8_8_,param_3,param_4,
                        param_5);
  local_190 = 0x8000;
                    /* try { // try from 002f2478 to 002f2483 has its CatchHandler @ 002f2874 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_188,
                        "SYSTEM_PT_ONDEMAND",uVar2,param_2._0_8_,param_2._8_8_,param_3,param_4,
                        param_5);
  local_170 = 0x20000;
                    /* try { // try from 002f2494 to 002f249f has its CatchHandler @ 002f2868 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_168,
                        "SYSTEM_SETUP_ADJUST_START",uVar2,param_2._0_8_,param_2._8_8_,param_3,
                        param_4,param_5);
  local_150 = 0x40000;
                    /* try { // try from 002f24ac to 002f24b7 has its CatchHandler @ 002f285c */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_148,
                        "SYSTEM_SYSTEM_PT_VISIBLE",uVar2,param_2._0_8_,param_2._8_8_,param_3,param_4
                        ,param_5);
  local_130 = 0x80000;
                    /* try { // try from 002f24c8 to 002f24d3 has its CatchHandler @ 002f2850 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_128,
                        "SYSTEM_GUARDIAN_VALID",uVar2,param_2._0_8_,param_2._8_8_,param_3,param_4,
                        param_5);
  local_110 = 0x100000;
                    /* try { // try from 002f24e0 to 002f24eb has its CatchHandler @ 002f2844 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_108,
                        "SYSTEM_PLAYSPACE_SCAN_WARNING",uVar2,param_2._0_8_,param_2._8_8_,param_3,
                        param_4,param_5);
  local_f0 = 0x200000;
                    /* try { // try from 002f24fc to 002f2507 has its CatchHandler @ 002f2838 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_e8,
                        "SYSTEM_SHOULD_USE_GUARDIAN_RAY",uVar2,param_2._0_8_,param_2._8_8_,param_3,
                        param_4,param_5);
  local_d0 = 0x400000;
                    /* try { // try from 002f2514 to 002f251f has its CatchHandler @ 002f282c */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_c8,
                        "SYSTEM_SURFACE_SETUP_ACTIVE",uVar2,param_2._0_8_,param_2._8_8_,param_3,
                        param_4,param_5);
  local_b0 = 0x8000000;
                    /* try { // try from 002f2530 to 002f253b has its CatchHandler @ 002f2820 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_a8,
                        "SYSTEM_SURFACE_BOUNDS_ACTIVE",uVar2,param_2._0_8_,param_2._8_8_,param_3,
                        param_4,param_5);
  local_90 = 0x20000000;
                    /* try { // try from 002f2548 to 002f2553 has its CatchHandler @ 002f2814 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_88,
                        "SYSTEM_INTRUSION_DETECTION_ENABLED",uVar2,param_2._0_8_,param_2._8_8_,
                        param_3,param_4,param_5);
                    /* try { // try from 002f255c to 002f2573 has its CatchHandler @ 002f27ec */
  puVar3 = &stack0xfffffffffffffd08;
  uVar2 = 0x14;
  auVar5 = FUN_002f4c88(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        &this[0x20].data.offset_0x10,(int *)&stack0xfffffffffffffd10,0x14,puVar3,
                        param_2._8_8_,param_3,param_4,param_5);
  lVar4 = 0x280;
  do {
    if ((abStackY_308[lVar4] & 1) != 0) {
      operator_delete(*(void **)(&stack0xfffffffffffffd08 + lVar4));
      auVar5._8_8_ = extraout_var;
      auVar5._0_8_ = extraout_d0;
    }
    lVar4 = lVar4 + -0x20;
  } while (lVar4 != 0);
                    /* try { // try from 002f25ac to 002f25b7 has its CatchHandler @ 002f27e4 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (ulong *)&stack0xfffffffffffffd18,"SYSTEM_2_DIRECTIONAL_PASSTHROUGH_ENABLED"
                        ,uVar2,puVar3,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 002f25c4 to 002f25cf has its CatchHandler @ 002f27a8 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (ulong *)&stack0xfffffffffffffd38,"SYSTEM_2_SHOW_SWITCH_SPACE_DIALOG",uVar2,
                        puVar3,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 002f25e0 to 002f25eb has its CatchHandler @ 002f279c */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_2a8,
                        "SYSTEM_2_LOADING_DOTS",uVar2,puVar3,param_2._8_8_,param_3,param_4,param_5);
  local_290 = 0x20;
                    /* try { // try from 002f25f8 to 002f2603 has its CatchHandler @ 002f2790 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_288,
                        "SYSTEM_2_SHOULD_PUSH_BLACK",uVar2,puVar3,param_2._8_8_,param_3,param_4,
                        param_5);
  local_270 = 0x100;
                    /* try { // try from 002f2614 to 002f261f has its CatchHandler @ 002f2784 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_268,
                        "SYSTEM_2_ENABLE_GUARDIAN_ON_CAPTURE",uVar2,puVar3,param_2._8_8_,param_3,
                        param_4,param_5);
  local_250 = 0x200;
                    /* try { // try from 002f262c to 002f2637 has its CatchHandler @ 002f2778 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_248,
                        "SYSTEM_2_ROOMBOX_WALLS_VALID",uVar2,puVar3,param_2._8_8_,param_3,param_4,
                        param_5);
  local_230 = 0x2000;
                    /* try { // try from 002f2648 to 002f2653 has its CatchHandler @ 002f276c */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_228,
                        "SYSTEM_2_REALITY_TUNER_PASSTHROUGH_ENABLED",uVar2,puVar3,param_2._8_8_,
                        param_3,param_4,param_5);
  local_210 = 0x4000;
                    /* try { // try from 002f2660 to 002f266b has its CatchHandler @ 002f2760 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_208,
                        "SYSTEM_2_SURFACE_REFINEMENT_ENABLED",uVar2,puVar3,param_2._8_8_,param_3,
                        param_4,param_5);
  local_1f0 = 0x8000;
                    /* try { // try from 002f267c to 002f2687 has its CatchHandler @ 002f2754 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1e8,
                        "SYSTEM_2_UPSELL_ACTIVE",uVar2,puVar3,param_2._8_8_,param_3,param_4,param_5)
  ;
  local_1d0 = 0x10000;
                    /* try { // try from 002f2694 to 002f269f has its CatchHandler @ 002f2748 */
  auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_1c8,
                        "DEBUG_ERROR_DISPLAYED",uVar2,puVar3,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 002f26a8 to 002f26bb has its CatchHandler @ 002f2720 */
  FUN_002f4d00(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&this[0x20].data.offset_0x28
               ,(int *)&stack0xfffffffffffffd10,10,&stack0xfffffffffffffd08,param_2._8_8_,param_3,
               param_4,param_5);
  lVar4 = 0x140;
  do {
    if ((abStackY_308[lVar4] & 1) != 0) {
      operator_delete(*(void **)(&stack0xfffffffffffffd08 + lVar4));
    }
    lVar4 = lVar4 + -0x20;
  } while (lVar4 != 0);
  *(undefined4 *)&(this->data).offset_0x68 = 0;
  *(undefined2 *)&this[0x1f].data.field_0x5c = 0x100;
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f55bc  rssdk::RuntimeServiceSDKClient::deleting_destructor  size=36

void __thiscall
rssdk::RuntimeServiceSDKClient::deleting_destructor
          (RuntimeServiceSDKClient *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ~RuntimeServiceSDKClient(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  operator_delete(this);
  return;
}


// ==== 002f4d78  rssdk::RuntimeServiceSDKClient::~RuntimeServiceSDKClient  size=284

void __thiscall
rssdk::RuntimeServiceSDKClient::~RuntimeServiceSDKClient
          (RuntimeServiceSDKClient *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  void *pvVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 uVar2;
  
  this->vftablePtr = (RuntimeServiceSDKClient_vftable *)&RuntimeSerivceSDKBaseClient::vftable;
  FUN_002cfa48((long)&(this->data).offset_0x588);
  FUN_002cfa48((long)&(this->data).offset_0x578);
  FUN_002cfa48((long)&(this->data).offset_0x568);
  FUN_002cfa48((long)&(this->data).offset_0x558);
  FUN_002cfa48((long)&(this->data).offset_0x548);
  FUN_002cfa48((long)&(this->data).offset_0x538);
  FUN_002cfa48((long)&(this->data).offset_0x528);
  FUN_002cfa48((long)&(this->data).offset_0x518);
  FUN_002cfa48((long)&(this->data).offset_0x508);
  FUN_002cfa48((long)&(this->data).offset_0x4f8);
  pvVar1 = (this->data).offset_0x4e8;
  (this->data).offset_0x4f0 = 0;
  (this->data).offset_0x4e8 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (this->data).offset_0x4c8;
  (this->data).offset_0x4d0 = 0;
  (this->data).offset_0x4c8 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (this->data).offset_0x4b0;
  (this->data).offset_0x4b0 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  FUN_002f7380(&(this->data).offset_0x480);
  pvVar1 = (this->data).offset_0x468;
  (this->data).offset_0x468 = (void *)0x0;
  uVar2 = extraout_x1;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
    uVar2 = extraout_x1_00;
  }
  pvVar1 = (this->data).offset_0x168;
  (this->data).offset_0x168 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
    uVar2 = extraout_x1_01;
  }
  pvVar1 = (this->data).offset_0x110;
  (this->data).offset_0x110 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
    uVar2 = extraout_x1_02;
  }
  if (((this->data).offset_0xd8 & 1) != 0) {
    operator_delete((this->data).offset_0xe8);
    uVar2 = extraout_x1_03;
  }
  if (((this->data).offset_0xc0 & 1) != 0) {
    operator_delete((this->data).offset_0xd0);
    uVar2 = extraout_x1_04;
  }
  pvVar1 = (this->data).offset_0xa8;
  (this->data).offset_0xa8 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
    uVar2 = extraout_x1_05;
  }
  reflect::RuntimeIPCClientBase::~RuntimeIPCClientBase
            ((RuntimeIPCClientBase *)this,uVar2,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 002e2f90  FUN_002e2f90  size=184

undefined1  [16]
FUN_002e2f90(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar7 [16];
  
  uVar1 = FUN_002e4914(param_9,(byte *)0x22fb01,0);
  uVar2 = FUN_002e49d4(param_9,"::",uVar1 - 1);
  uVar5 = uVar2 - 2;
  lVar3 = FUN_002e49d4(param_9,"::",uVar5);
  if (lVar3 == -1) {
    lVar3 = FUN_002e49d4(param_9," ",uVar2);
    uVar6 = lVar3 + 1;
    uVar4 = extraout_x1_00;
    auVar7 = extraout_q0_00;
  }
  else {
    uVar6 = lVar3 + 2;
    uVar4 = extraout_x1;
    uVar2 = uVar5;
    auVar7 = extraout_q0;
  }
  uVar5 = param_9[1] - uVar6;
  if (uVar6 <= (ulong)param_9[1]) {
    if (uVar1 - uVar6 <= uVar5) {
      uVar5 = uVar1 - uVar6;
    }
    auVar7._8_8_ = uVar5;
    auVar7._0_8_ = *param_9 + uVar6;
    return auVar7;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4aac(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,"string_view::substr",
               uVar4,uVar2,param_12,param_13,param_14,param_15,param_16);
}


// ==== 0048a258  visiontypes::ProcessingClock::now  size=92

/* visiontypes::ProcessingClock::now() */

long visiontypes::ProcessingClock::now(void)

{
  long lVar1;
  int iVar2;
  timespec local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  iVar2 = clock_gettime(1,&local_38);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_38.tv_nsec + local_38.tv_sec * 1000000000;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00495a4c  xrlog_addSink  size=348

long xrlog_addSink(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9,undefined8 param_10,void *param_11,void *param_12,undefined8 param_13
                  ,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *extraout_x0;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar6;
  undefined8 extraout_x1_02;
  void *pvVar7;
  void *pvVar8;
  long lVar9;
  void *__dest;
  ulong uVar10;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  ulong local_60;
  void *pvStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_9 == 0) {
    lVar9 = 0;
    iVar3 = 0;
    goto LAB_00495b70;
  }
  pvVar7 = param_11;
  pvVar8 = param_12;
  puVar4 = (undefined8 *)
           operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x38,
                        param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  puVar4[6] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = param_9;
  puVar4[2] = param_10;
  if ((void *)0xffffffffffffffef < param_12) {
                    /* try { // try from 00495b9c to 00495ba3 has its CatchHandler @ 00495bb0 */
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (ZEXT816(0),param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_60,
               extraout_x1,pvVar7,pvVar8,param_13,param_14,param_15,param_16);
  }
  if (param_12 < (void *)0x17) {
    __dest = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)((int)param_12 << 1));
    puVar5 = puVar4;
    uVar6 = extraout_x1;
    if (param_12 != (void *)0x0) goto LAB_00495af4;
  }
  else {
    uVar10 = (long)param_12 + 0x10U & 0xfffffffffffffff0;
                    /* try { // try from 00495adc to 00495ae3 has its CatchHandler @ 00495bb0 */
    __dest = operator_new(ZEXT816(0),param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar10,
                          extraout_x1,pvVar7,pvVar8,param_13,param_14,param_15,param_16);
    local_60 = uVar10 | 1;
    pvStack_58 = param_12;
    local_50 = __dest;
LAB_00495af4:
    pvVar7 = param_12;
    puVar5 = (undefined8 *)memcpy(__dest,param_11,(size_t)param_12);
    uVar6 = extraout_x1_00;
  }
  *(undefined1 *)((long)__dest + (long)param_12) = 0;
  if ((puVar4[3] & 1) != 0) {
    operator_delete((void *)puVar4[5]);
    puVar5 = extraout_x0;
    uVar6 = extraout_x1_01;
  }
  puVar4[5] = local_50;
  puVar4[4] = pvStack_58;
  puVar4[3] = local_60;
                    /* try { // try from 00495b2c to 00495b2f has its CatchHandler @ 00495bac */
  this = (mutex *)arvr::logging::getLogBrokerConfig
                            (puVar5,uVar6,pvVar7,pvVar8,param_13,param_14,param_15,param_16);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
                    /* try { // try from 00495b34 to 00495b37 has its CatchHandler @ 00495ba8 */
  std::__ndk1::mutex::lock
            (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1_02,
             pvVar7,pvVar8,param_13,param_14,param_15,param_16);
  lVar9 = *(long *)(this + 0x40);
  *(long *)(this + 0x40) = lVar9 + 1;
  puVar4[6] = lVar9;
  *puVar4 = *(undefined8 *)(this + 0x28);
  FUN_005060e0(puVar4,(undefined8 *)(this + 0x28));
  *(long *)(this + 0x48) = *(long *)(this + 0x48) + 1;
  iVar3 = std::__ndk1::mutex::unlock(this);
LAB_00495b70:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return lVar9;
}


// ==== 00495bd8  xrlog_findSink  size=128

undefined8
xrlog_findSink(char *param_1,size_t param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
              ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined *puVar2;
  char *__s1;
  long *plVar3;
  
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    puVar2 = arvr::logging::getLogBrokerConfig
                       (0,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    for (plVar3 = *(long **)(puVar2 + 0x28); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
      if ((*(byte *)(plVar3 + 3) & 1) == 0) {
        __s1 = (char *)((long)plVar3 + 0x19);
      }
      else {
        __s1 = (char *)plVar3[5];
      }
      iVar1 = strncmp(__s1,param_1,param_2);
      if (iVar1 == 0) {
        return plVar3[6];
      }
    }
  }
  return 0;
}


// ==== 00495c94  xrlog_getFatalLogHandler  size=24

undefined8
xrlog_getFatalLogHandler
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  
  puVar1 = arvr::logging::getLogBrokerConfig
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return *(undefined8 *)(puVar1 + 0x30);
}


// ==== 00495cac  xrlog_hasCustomFatalLogHandler  size=32

bool xrlog_hasCustomFatalLogHandler
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  
  puVar1 = arvr::logging::getLogBrokerConfig
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return *(long *)(puVar1 + 0x30) != 0;
}


// ==== 00495bcc  xrlog_isValidHandle  size=12

bool xrlog_isValidHandle(long param_1)

{
  return param_1 != 0;
}


// ==== 004958a0  xrlog_log  size=312

byte xrlog_log(ulong param_1,undefined8 param_2,ulong param_3,undefined8 param_4,ulong param_5,
              undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  long *plVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar3;
  FILE *__s;
  ulong uVar4;
  ulong uVar5;
  undefined *puVar6;
  uint uVar7;
  byte bVar8;
  
  uVar5 = param_3;
  uVar3 = param_4;
  uVar4 = param_5;
  plVar2 = (long *)arvr::logging::getFirstSinkNode
                             (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (plVar2 == (long *)0x0) {
    if (((DAT_00554018 & 1) == 0) &&
       (iVar1 = __cxa_guard_acquire((char *)&DAT_00554018,extraout_x1,uVar5,uVar3,uVar4,param_6,
                                    param_7,param_8), iVar1 != 0)) {
      __s = *(FILE **)PTR_stderr_00524430;
      uVar3 = 1;
      fwrite("XRLOG WARNING: No log sinks configured, using default fallback!\n",0x40,1,__s);
      __cxa_guard_release((undefined4 *)&DAT_00554018,extraout_x1_00,uVar3,__s,uVar4,param_6,param_7
                          ,param_8);
    }
    uVar7 = (uint)param_1;
    if (uVar7 < 6) {
      uVar5 = (ulong)*(uint *)(&DAT_00258b2c + (long)(int)uVar7 * 4);
      puVar6 = (&PTR_s_ERROR_0051b9e0)[(int)uVar7];
    }
    else {
      puVar6 = &DAT_00228180;
      uVar5 = 3;
    }
    fprintf(*(FILE **)PTR_stdout_005240d8,"[%.*s][%.*s]: %.*s\n",param_3 & 0xffffffff,param_2,uVar5,
            puVar6,param_5 & 0xffffffff,param_4);
    bVar8 = 0;
  }
  else {
    bVar8 = 1;
    do {
      iVar1 = (*(code *)plVar2[1])(param_1 & 0xffffffff,param_2,param_3,param_4,param_5,plVar2[2]);
      plVar2 = (long *)*plVar2;
      bVar8 = bVar8 & iVar1 == 1;
    } while (plVar2 != (long *)0x0);
  }
  return bVar8;
}


// ==== 004959d8  xrlog_logFatalError  size=116

ulong xrlog_logFatalError(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                         undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8
                         )

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 extraout_x1;
  
  UNRECOVERED_JUMPTABLE = (code *)arvr::logging::getFatalLogHandler();
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    uVar2 = arvr::logging::getFatalLogFuncUserData
                      (UNRECOVERED_JUMPTABLE,extraout_x1,param_3,param_4,param_5,param_6,param_7,
                       param_8);
                    /* WARNING: Could not recover jumptable at 0x00495a1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar2);
    return uVar3;
  }
  uVar1 = fprintf(*(FILE **)PTR_stderr_00524430,"[FATAL]: %.*s\n",param_2 & 0xffffffff,param_1);
  return (ulong)uVar1;
}


// ==== 00495c58  xrlog_setFatalLogHandler  size=60

int xrlog_setFatalLogHandler
              (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  mutex *this;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  
  this = (mutex *)arvr::logging::getLogBrokerConfig
                            (param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16)
  ;
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1,
             param_11,param_12,param_13,param_14,param_15,param_16);
  *(undefined8 *)(this + 0x30) = param_9;
  *(undefined8 *)(this + 0x38) = param_10;
  iVar1 = std::__ndk1::mutex::unlock(this);
  return iVar1;
}


// ==== 002e4490  FUN_002e4490  size=96

void FUN_002e4490(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,uint param_10,undefined8 param_11,long param_12,long param_13,
                 ulong param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar2;
  ulong uVar3;
  ulong extraout_x8;
  ulong uVar4;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar5;
  undefined8 extraout_var;
  byte local_48 [16];
  void *local_38;
  TypeError aTStack_30 [16];
  
  uVar4 = (ulong)param_10;
  auVar1 = FUN_002ca5f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (ulong *)local_48,param_9,param_11,param_12,param_13,param_14,param_15,
                        param_16);
                    /* try { // try from 002e44b0 to 002e44bf has its CatchHandler @ 002e44d8 */
  folly::TypeError::TypeError
            (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aTStack_30,local_48,
             uVar4,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002e44c0 to 002e44c7 has its CatchHandler @ 002e44c8 */
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  FUN_002e44f4(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)aTStack_30,
               extraout_x1,uVar4,param_12,param_13,param_14,param_15,param_16);
                    /* catch() { ... } // from try @ 002e44c0 with catch @ 002e44c8 */
  folly::ConversionError::~ConversionError((ConversionError *)aTStack_30);
  uVar3 = (ulong)local_48[0];
  uVar2 = extraout_x1_00;
  uVar5 = extraout_d0_00;
  if ((local_48[0] & 1) != 0) {
    operator_delete(local_38);
    uVar2 = extraout_x1_01;
    uVar3 = extraout_x8;
    uVar5 = extraout_d0_01;
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3,uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,extraout_x0,
                 uVar2,uVar4,param_12,param_13,param_14,param_15,param_16);
}


// ==== 002e44f4  FUN_002e44f4  size=60

void FUN_002e44f4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  TypeError *this;
  undefined1 extraout_q0 [16];
  
  this = (TypeError *)
         __cxa_allocate_exception
                   (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  folly::TypeError::TypeError(this,param_9);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
              PTR_typeinfo_00522d70,PTR__ConversionError_00522d78,param_12,param_13,param_14,
              param_15,param_16);
}


// ==== 002f1c58  FUN_002f1c58  size=892

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_002f1c58(void *this,undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
            undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
            undefined8 param_8,undefined8 *param_9,undefined8 param_10,undefined8 param_11,
            undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
            undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined *puVar10;
  undefined8 *puVar11;
  operator_delete *poVar12;
  operator_delete *poVar13;
  operator_delete *poVar14;
  long lVar15;
  undefined4 *puVar16;
  long lVar17;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  __func<std::__ndk1::__bind<std::__ndk1::optional<OVR::Pose<float>>const(OVR::Guardian::GuardianInput::InputSourceView::*)()const,OVR::Guardian::GuardianInput::InputSourceView*>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::optional<OVR::Pose<float>>const(OVR::Guardian::GuardianInput::InputSourceView::*)()const,OVR::Guardian::GuardianInput::InputSourceView*>>,std::__ndk1::optional<OVR::Pose<float>>()>_vftable
  *local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  long local_e8;
  __func<std::__ndk1::__bind<std::__ndk1::optional<OVR::Pose<float>>const(OVR::Guardian::GuardianInput::InputSourceView::*)()const,OVR::Guardian::GuardianInput::InputSourceView*>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::optional<OVR::Pose<float>>const(OVR::Guardian::GuardianInput::InputSourceView::*)()const,OVR::Guardian::GuardianInput::InputSourceView*>>,std::__ndk1::optional<OVR::Pose<float>>()>_vftable
  **local_e0;
  __func<double(*)(),std::__ndk1::allocator<double(*)()>,double()>_vftable *local_d0;
  undefined *puStack_c8;
  __func<double(*)(),std::__ndk1::allocator<double(*)()>,double()>_vftable **local_b0;
  __func<std::__ndk1::__bind<bool(OVR::Guardian::IGuardianJSONHelper::*)(ksJson*,char_const*),OVR::Guardian::IGuardianJSONHelper*&,std::__ndk1::placeholders::__ph<1>const&,std::__ndk1::placeholders::__ph<2>const&>,std::__ndk1::allocator<std::__ndk1::__bind<bool(OVR::Guardian::IGuardianJSONHelper::*)(ksJson*,char_const*),OVR::Guardian::IGuardianJSONHelper*&,std::__ndk1::placeholders::__ph<1>const&,std::__ndk1::placeholders::__ph<2>const&>>,bool(ksJson*,char_const*)>_vftable
  *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  __func<std::__ndk1::__bind<bool(OVR::Guardian::IGuardianJSONHelper::*)(ksJson*,char_const*),OVR::Guardian::IGuardianJSONHelper*&,std::__ndk1::placeholders::__ph<1>const&,std::__ndk1::placeholders::__ph<2>const&>,std::__ndk1::allocator<std::__ndk1::__bind<bool(OVR::Guardian::IGuardianJSONHelper::*)(ksJson*,char_const*),OVR::Guardian::IGuardianJSONHelper*&,std::__ndk1::placeholders::__ph<1>const&,std::__ndk1::placeholders::__ph<2>const&>>,bool(ksJson*,char_const*)>_vftable
  **local_80;
  __func<std::__ndk1::__bind<bool(OVR::Guardian::IGuardianJSONHelper::*)(ksJson*,char_const*),OVR::Guardian::IGuardianJSONHelper*&,std::__ndk1::placeholders::__ph<1>const&,std::__ndk1::placeholders::__ph<2>const&>,std::__ndk1::allocator<std::__ndk1::__bind<bool(OVR::Guardian::IGuardianJSONHelper::*)(ksJson*,char_const*),OVR::Guardian::IGuardianJSONHelper*&,std::__ndk1::placeholders::__ph<1>const&,std::__ndk1::placeholders::__ph<2>const&>>,bool(ksJson*,char_const*)>_vftable
  *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  __func<std::__ndk1::__bind<bool(OVR::Guardian::IGuardianJSONHelper::*)(ksJson*,char_const*),OVR::Guardian::IGuardianJSONHelper*&,std::__ndk1::placeholders::__ph<1>const&,std::__ndk1::placeholders::__ph<2>const&>,std::__ndk1::allocator<std::__ndk1::__bind<bool(OVR::Guardian::IGuardianJSONHelper::*)(ksJson*,char_const*),OVR::Guardian::IGuardianJSONHelper*&,std::__ndk1::placeholders::__ph<1>const&,std::__ndk1::placeholders::__ph<2>const&>>,bool(ksJson*,char_const*)>_vftable
  **local_50;
  long local_38;
  
  uVar9 = _UNK_0020f568;
  uVar8 = _DAT_0020f560;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f568;
  auVar2._0_8_ = _DAT_0020f560;
  *(undefined **)this = PTR_vtable_00522e80 + 0x10;
  *(undefined8 *)((long)this + 0x10) = uVar9;
  *(undefined8 *)((long)this + 8) = uVar8;
  *(undefined8 *)((long)this + 0x20) = 0;
  *(undefined8 *)((long)this + 0x18) = 0;
  *(undefined8 *)((long)this + 0x30) = 0;
  *(undefined8 *)((long)this + 0x28) = 0;
  *(undefined8 *)((long)this + 0x38) = 0;
                    /* try { // try from 002f1cb0 to 002f1cb7 has its CatchHandler @ 002f20b0 */
  puVar11 = (undefined8 *)
            operator_new(auVar2,0,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x120,param_1._0_8_,
                         param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  *puVar11 = 0;
  *(undefined1 *)(puVar11 + 1) = 0;
  puVar11[8] = 0;
  puVar11[7] = 0;
  puVar11[10] = 0;
  puVar11[9] = 0;
  *(undefined4 *)(puVar11 + 0xb) = 0;
  puVar11[0x10] = 0;
  puVar11[0x16] = 0;
  puVar11[0x1c] = 0;
  puVar11[0x22] = 0;
  puVar11[3] = 0;
  puVar11[2] = 0;
  puVar11[5] = 0;
  puVar11[4] = 0;
  *(undefined1 *)(puVar11 + 6) = 0;
  *(undefined8 **)((long)this + 0x40) = puVar11;
  *(undefined4 *)((long)this + 0x110) = 0;
  *(undefined2 *)((long)this + 0x168) = 0;
  *(undefined8 *)((long)this + 0x174) = 0;
  *(undefined8 *)((long)this + 0x16c) = 0;
  *(undefined8 *)((long)this + 0x50) = 0;
  *(undefined8 *)((long)this + 0x48) = 0;
  *(undefined8 *)((long)this + 0x60) = 0;
  *(undefined8 *)((long)this + 0x58) = 0;
  *(undefined8 *)((long)this + 0x70) = 0;
  *(undefined8 *)((long)this + 0x68) = 0;
  *(undefined8 *)((long)this + 0x80) = 0;
  *(undefined8 *)((long)this + 0x78) = 0;
  *(undefined8 *)((long)this + 0x90) = 0;
  *(undefined8 *)((long)this + 0x88) = 0;
  *(undefined8 *)((long)this + 0x98) = 0;
  *(undefined8 *)((long)this + 0x120) = 0;
  *(undefined8 *)((long)this + 0x118) = 0;
  *(undefined8 *)((long)this + 0x130) = 0;
  *(undefined8 *)((long)this + 0x128) = 0;
  *(undefined8 *)((long)this + 0x140) = 0;
  *(undefined8 *)((long)this + 0x138) = 0;
  *(undefined8 *)((long)this + 0x150) = 0;
  *(undefined8 *)((long)this + 0x148) = 0;
  *(undefined8 *)((long)this + 0x15e) = 0;
  *(undefined8 *)((long)this + 0x156) = 0;
  *(undefined8 *)((long)this + 0x188) = 0;
  *(undefined8 *)((long)this + 0x180) = 0;
  *(undefined8 *)((long)this + 0x198) = 0;
  *(undefined8 *)((long)this + 400) = 0;
  *(undefined8 *)((long)this + 0x1a8) = 0;
  *(undefined8 *)((long)this + 0x1a0) = 0;
  lVar17 = (long)this + 0xa68;
  *(undefined4 *)((long)this + 0x9d0) = 0;
  do {
    lVar15 = 0;
    do {
      puVar11 = (undefined8 *)(lVar17 + lVar15);
      puVar11[1] = uVar9;
      *puVar11 = uVar8;
      puVar11[2] = 0;
      *(undefined4 *)(puVar11 + 3) = 0;
      uVar7 = _DAT_0020f520;
      uVar6 = _UNK_0020f488;
      uVar5 = _DAT_0020f480;
      uVar4 = _UNK_0020f038;
      uVar3 = _DAT_0020f030;
      lVar15 = lVar15 + 0x1c;
    } while ((long)puVar11 + 0x1c != lVar17 + 0x2d8);
    lVar17 = lVar17 + 0x2d8;
  } while (lVar17 != (long)this + 0x1018);
  *(undefined8 *)((long)this + 0x1030) = _UNK_0020f528;
  *(undefined8 *)((long)this + 0x1028) = uVar7;
  *(undefined8 *)((long)this + 0x1040) = uVar4;
  *(undefined8 *)((long)this + 0x1038) = uVar3;
  *(undefined8 *)((long)this + 0x1020) = uVar6;
  *(undefined8 *)((long)this + 0x1018) = uVar5;
  puVar10 = PTR_vtable_00522e88;
  *(undefined4 *)((long)this + 0x1050) = 2;
  *(undefined8 *)((long)this + 0x1060) = 0x40000000f;
  *(undefined **)((long)this + 0x1058) = puVar10 + 0x10;
  *(undefined **)((long)this + 0x1070) = puVar10 + 0x10;
  *(undefined8 *)((long)this + 0x1078) = 0x20000000f;
  local_e8 = (long)this + 0x1058;
  *(undefined8 *)((long)this + 0x1048) = 0;
  *(void **)((long)this + 0x1068) = this;
  *(void **)((long)this + 0x1080) = this;
  *(undefined4 *)((long)this + 0x1088) = 0x2a;
  *(undefined8 *)((long)this + 0x10c0) = 0;
  *(undefined8 *)((long)this + 0x10b4) = 0;
  *(undefined8 *)((long)this + 0x10ac) = 0;
  *(undefined8 *)((long)this + 0x1098) = 0;
  *(undefined8 *)((long)this + 0x1090) = 0;
  *(undefined8 *)((long)this + 0x10a8) = 0;
  *(undefined8 *)((long)this + 0x10a0) = 0;
  *(undefined4 *)((long)this + 0x10c8) = 1;
  *(undefined8 *)((long)this + 0x10d8) = 0;
  *(undefined8 *)((long)this + 0x10d0) = 0;
  *(undefined8 *)((long)this + 0x10e8) = 0;
  *(undefined8 *)((long)this + 0x10e0) = 0;
  *(undefined8 *)((long)this + 0x10f8) = 0;
  *(undefined8 *)((long)this + 0x10f0) = 0;
  uVar8 = DAT_00528278;
  lVar17 = 0x1b0;
  puVar16 = (undefined4 *)((long)this + 0x118c);
  do {
    *(undefined8 *)(puVar16 + -4) = 0;
    *(undefined8 *)(puVar16 + -6) = 0;
    *(undefined8 *)(puVar16 + -7) = 0;
    *(undefined8 *)(puVar16 + -9) = 0;
    *(undefined8 *)(puVar16 + -0xb) = 0;
    *(undefined8 *)(puVar16 + -0xd) = 0;
    *(undefined8 *)(puVar16 + -0xf) = 0;
    *(undefined8 *)(puVar16 + -0x11) = 0;
    *(undefined8 *)(puVar16 + -0x13) = 0;
    *(undefined8 *)(puVar16 + -0x15) = 0;
    *(undefined8 *)(puVar16 + -0x17) = 0;
    *(undefined8 *)(puVar16 + -0x19) = 0;
    *(undefined8 *)(puVar16 + -0x1b) = 0;
    *(undefined8 *)(puVar16 + -0x1d) = 0;
    *(undefined8 *)(puVar16 + -0x1f) = 0;
    *(undefined8 *)(puVar16 + -0x21) = 0;
    *(undefined8 *)(puVar16 + -0x23) = uVar8;
    *(undefined8 *)(puVar16 + -2) = uVar8;
    *puVar16 = 0;
    uStack_60 = _UNK_0020f648;
    local_68 = _DAT_0020f640;
    lVar17 = lVar17 + -0x90;
    puVar16 = puVar16 + 0x24;
  } while (lVar17 != 0);
  local_50 = &local_70;
  *(undefined1 *)((long)this + 0x12b8) = 0;
  local_70 = &std::__ndk1::__function::
              __func<std::__ndk1::__bind<bool(OVR::Guardian::IGuardianJSONHelper::*)(ksJson*,char_const*),OVR::Guardian::IGuardianJSONHelper*&,std::__ndk1::placeholders::__ph<1>const&,std::__ndk1::placeholders::__ph<2>const&>,std::__ndk1::allocator<std::__ndk1::__bind<bool(OVR::Guardian::IGuardianJSONHelper::*)(ksJson*,char_const*),OVR::Guardian::IGuardianJSONHelper*&,std::__ndk1::placeholders::__ph<1>const&,std::__ndk1::placeholders::__ph<2>const&>>,bool(ksJson*,char_const*)>
              ::vftable;
  local_a0 = &std::__ndk1::__function::
              __func<std::__ndk1::__bind<bool(OVR::Guardian::IGuardianJSONHelper::*)(ksJson*,char_const*),OVR::Guardian::IGuardianJSONHelper*&,std::__ndk1::placeholders::__ph<1>const&,std::__ndk1::placeholders::__ph<2>const&>,std::__ndk1::allocator<std::__ndk1::__bind<bool(OVR::Guardian::IGuardianJSONHelper::*)(ksJson*,char_const*),OVR::Guardian::IGuardianJSONHelper*&,std::__ndk1::placeholders::__ph<1>const&,std::__ndk1::placeholders::__ph<2>const&>>,bool(ksJson*,char_const*)>
              ::vftable;
  local_d0 = &std::__ndk1::__function::
              __func<double(*)(),std::__ndk1::allocator<double(*)()>,double()>::vftable;
  puStack_c8 = PTR_vfunction47_00522e90;
  uStack_90 = _UNK_0020f3c8;
  local_98 = _DAT_0020f3c0;
  local_80 = &local_a0;
  local_b0 = &local_d0;
  local_100 = &std::__ndk1::__function::
               __func<std::__ndk1::__bind<std::__ndk1::optional<OVR::Pose<float>>const(OVR::Guardian::GuardianInput::InputSourceView::*)()const,OVR::Guardian::GuardianInput::InputSourceView*>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::optional<OVR::Pose<float>>const(OVR::Guardian::GuardianInput::InputSourceView::*)()const,OVR::Guardian::GuardianInput::InputSourceView*>>,std::__ndk1::optional<OVR::Pose<float>>()>
               ::vftable;
  uStack_f0 = _UNK_0020f328;
  local_f8 = _DAT_0020f320;
                    /* try { // try from 002f1eec to 002f1eff has its CatchHandler @ 002f1fd4 */
  local_e0 = &local_100;
  FUN_002f42a4(*(long *)((long)this + 0x40),(long *)&local_70,(long *)&local_a0,(long *)&local_d0,
               (long *)&local_100);
  if (&local_100 == local_e0) {
    poVar12 = (operator_delete *)(*local_e0)[1].~Valid;
LAB_002f1f24:
    (*poVar12)(local_e0);
  }
  else if (local_e0 !=
           (__func<std::__ndk1::__bind<std::__ndk1::optional<OVR::Pose<float>>const(OVR::Guardian::GuardianInput::InputSourceView::*)()const,OVR::Guardian::GuardianInput::InputSourceView*>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::optional<OVR::Pose<float>>const(OVR::Guardian::GuardianInput::InputSourceView::*)()const,OVR::Guardian::GuardianInput::InputSourceView*>>,std::__ndk1::optional<OVR::Pose<float>>()>_vftable
            **)0x0) {
    poVar12 = (*local_e0)[1].operator_delete;
    goto LAB_002f1f24;
  }
  if (&local_d0 == local_b0) {
    poVar13 = (operator_delete *)(*local_b0)[1].~SceneRecoveryPlaceHolderState;
LAB_002f1f50:
    (*poVar13)(local_b0);
  }
  else if (local_b0 !=
           (__func<double(*)(),std::__ndk1::allocator<double(*)()>,double()>_vftable **)0x0) {
    poVar13 = (*local_b0)[1].operator_delete;
    goto LAB_002f1f50;
  }
  if (&local_a0 == local_80) {
    poVar14 = (operator_delete *)(*local_80)[1].~EarlyPTTrackingLostPTState;
LAB_002f1f7c:
    (*poVar14)(local_80);
  }
  else if (local_80 !=
           (__func<std::__ndk1::__bind<bool(OVR::Guardian::IGuardianJSONHelper::*)(ksJson*,char_const*),OVR::Guardian::IGuardianJSONHelper*&,std::__ndk1::placeholders::__ph<1>const&,std::__ndk1::placeholders::__ph<2>const&>,std::__ndk1::allocator<std::__ndk1::__bind<bool(OVR::Guardian::IGuardianJSONHelper::*)(ksJson*,char_const*),OVR::Guardian::IGuardianJSONHelper*&,std::__ndk1::placeholders::__ph<1>const&,std::__ndk1::placeholders::__ph<2>const&>>,bool(ksJson*,char_const*)>_vftable
            **)0x0) {
    poVar14 = (*local_80)[1].operator_delete;
    goto LAB_002f1f7c;
  }
  if (&local_70 == local_50) {
    poVar14 = (operator_delete *)(*local_50)[1].~EarlyPTTrackingLostPTState;
  }
  else {
    if (local_50 ==
        (__func<std::__ndk1::__bind<bool(OVR::Guardian::IGuardianJSONHelper::*)(ksJson*,char_const*),OVR::Guardian::IGuardianJSONHelper*&,std::__ndk1::placeholders::__ph<1>const&,std::__ndk1::placeholders::__ph<2>const&>,std::__ndk1::allocator<std::__ndk1::__bind<bool(OVR::Guardian::IGuardianJSONHelper::*)(ksJson*,char_const*),OVR::Guardian::IGuardianJSONHelper*&,std::__ndk1::placeholders::__ph<1>const&,std::__ndk1::placeholders::__ph<2>const&>>,bool(ksJson*,char_const*)>_vftable
         **)0x0) goto LAB_002f1fac;
    poVar14 = (*local_50)[1].operator_delete;
  }
  (*poVar14)(local_50);
LAB_002f1fac:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f2e44  OVR::Guardian::GuardianContext::vfunction47  size=16

void __thiscall OVR::Guardian::GuardianContext::vfunction47(GuardianContext *this)

{
                    /* WARNING: Could not recover jumptable at 0x002f2e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(this->data).offset_0xc8 + 0x1b8))();
  return;
}


// ==== 002f2e54  OVR::Guardian::GuardianContext::vfunction48  size=16

void __thiscall OVR::Guardian::GuardianContext::vfunction48(GuardianContext *this)

{
                    /* WARNING: Could not recover jumptable at 0x002f2e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(this->data).offset_0xc8 + 0x1c0))();
  return;
}


// ==== 002f3258  OVR::Guardian::GuardianContext::vfunction3  size=248

void __thiscall
OVR::Guardian::GuardianContext::vfunction3
          (GuardianContext *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  code *pcVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined1 *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar6 [16];
  undefined8 in_stack_ffffffffffffffa0;
  __shared_ptr_pointer<OSSDK::Input::v1::IInputHub*,void(*)(OSSDK::Input::v1::IInputHub*),std::__ndk1::allocator<OSSDK::Input::v1::IInputHub>>_vftable
  *in_stack_ffffffffffffffa8;
  __shared_weak_count *in_stack_ffffffffffffffb0;
  long in_stack_ffffffffffffffb8;
  long lVar7;
  code *in_stack_ffffffffffffffc0;
  code *pcVar8;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  plVar5 = (this->data).offset_0x50;
  FUN_002eedd4((long *)&stack0xffffffffffffffb8);
  lVar7 = 0;
  pcVar8 = (code *)0x0;
  if (in_stack_ffffffffffffffc0 == (code *)0x0 && in_stack_ffffffffffffffb8 == 0) {
    in_stack_ffffffffffffffb0 = (__shared_weak_count *)0x0;
  }
  else {
    pcVar1 = FUN_002ef118;
    if (in_stack_ffffffffffffffc0 != (code *)0x0) {
      pcVar1 = in_stack_ffffffffffffffc0;
    }
                    /* try { // try from 002f32ac to 002f32b7 has its CatchHandler @ 002f3354 */
    param_2 = 0;
    auVar6._8_8_ = pcVar1;
    auVar6._0_8_ = in_stack_ffffffffffffffb8;
    std::__ndk1::
    __shared_ptr_pointer<OSSDK::Input::v1::IInputHub*,void(*)(OSSDK::Input::v1::IInputHub*),std::__ndk1::allocator<OSSDK::Input::v1::IInputHub>>
    ::
    __shared_ptr_pointer<OSSDK::Input::v1::IInputHub*,void(*)(OSSDK::Input::v1::IInputHub*),std::__ndk1::allocator<OSSDK::Input::v1::IInputHub>>
              ((__shared_ptr_pointer<OSSDK::Input::v1::IInputHub*,void(*)(OSSDK::Input::v1::IInputHub*),std::__ndk1::allocator<OSSDK::Input::v1::IInputHub>>
                *)&stack0xffffffffffffffa8,auVar6,0,param_3,param_4,param_5,param_6,
               in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,0,0,
               lVar4,unaff_x29,unaff_x30,unaff_x22,unaff_x21);
    if (pcVar8 != (code *)0x0) {
                    /* try { // try from 002f32c4 to 002f32c7 has its CatchHandler @ 002f3350 */
      (*pcVar8)(lVar7);
    }
  }
                    /* try { // try from 002f32d8 to 002f32e7 has its CatchHandler @ 002f3370 */
  puVar3 = &stack0xffffffffffffffa8;
  (**(code **)*plVar5)(plVar5,param_1._8_8_);
  if ((in_stack_ffffffffffffffb0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffb0 + 1)), lVar7 == 0)) {
    (*in_stack_ffffffffffffffb0->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffffb0,extraout_x1,puVar3,param_2,param_3,param_4,param_5,param_6)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffb0);
  }
  (**(code **)(*(this->data).offset_0x60 + 8))();
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f55e0  reflect::RuntimeIPCClientBase::vfunction3  size=60

/* reflect::RuntimeIPCClientBase member function inherited by rssdk::RuntimeSerivceSDKBaseClient
   reflect::RuntimeIPCClientBase member function inherited by rssdk::RuntimeServiceSDKClient
   reflect::RuntimeIPCClientBase member function inherited by mr::MrServiceIPCClient */

void __thiscall
reflect::RuntimeIPCClientBase::vfunction3
          (RuntimeIPCClientBase *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  
  uVar1 = (this->data).offset_0x4;
  uVar2 = (ulong)uVar1;
  if (uVar1 != 0) {
    auVar3 = ipc_DisconnectFromServer(uVar1,param_1,param_2,param_3,param_4,param_5,param_6,param_7)
    ;
    param_1 = auVar3._8_8_;
    uVar2 = auVar3._0_8_;
    (this->data).offset_0x4 = 0;
  }
  if ((this->data).offset_0x8 != '\0') {
    ipc_Shutdown(uVar2,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    (this->data).offset_0x8 = '\0';
  }
  return;
}


// ==== 002f561c  reflect::RuntimeIPCClientBase::vfunction4  size=8

/* reflect::RuntimeIPCClientBase member function inherited by rssdk::RuntimeSerivceSDKBaseClient
   reflect::RuntimeIPCClientBase member function inherited by rssdk::RuntimeServiceSDKClient
   reflect::RuntimeIPCClientBase member function inherited by mr::MrServiceIPCClient */

undefined8 __thiscall reflect::RuntimeIPCClientBase::vfunction4(RuntimeIPCClientBase *this)

{
  return 4;
}


// ==== 002f5624  (anonymous_namespace)::itanium_demangle::FunctionEncoding::vfunction1  size=8

undefined8 __thiscall
(anonymous_namespace)::itanium_demangle::FunctionEncoding::vfunction1(FunctionEncoding *this)

{
  return 1;
}


// ==== 002f6c60  reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>::vfunction3  size=216

uint __thiscall
reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>::vfunction3
          (EventHandler<rssdk::InternalPerformanceChangeEventData> *this,undefined1 param_1 [16],
          undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,long *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 in_stack_ffffffffffffffa0;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 in_stack_ffffffffffffffb0;
  int iVar8;
  undefined8 in_stack_ffffffffffffffd8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  plVar4 = (long *)FUN_003a3680(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (plVar4 != (long *)0x0) {
    iVar8 = 0;
    uVar2 = FUN_002f5ff8((long *)param_1._0_8_,&stack0xffffffffffffffb4,4);
    uVar3 = 0;
    if ((uVar2 & 1) == 0) goto LAB_002f6d04;
    if ((int)plVar4[3] == iVar8) {
      auVar7 = (**(code **)(*plVar4 + 0x28))(plVar4,&stack0xffffffffffffffa0);
      auVar6._0_8_ = auVar7._8_8_;
      uVar3 = auVar7._0_4_;
      if ((auVar7 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
        plVar4 = (long *)(this->data).offset_0x38;
        if (plVar4 == (long *)0x0) {
          auVar6._8_8_ = param_1._0_8_;
                    /* WARNING: Subroutine does not return */
          std::__ndk1::bad_function_call::~bad_function_call
                    ((bad_function_call *)0x0,auVar6,param_2,param_3._0_8_,param_3._8_8_,param_4,
                     param_5,in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,
                     CONCAT44(iVar8,in_stack_ffffffffffffffb0),lVar5,unaff_x29,unaff_x30,unaff_x23,
                     in_stack_ffffffffffffffd8,unaff_x22,unaff_x21);
        }
        (**(code **)(*plVar4 + 0x30))(plVar4,&stack0xffffffffffffffa0);
      }
      goto LAB_002f6d04;
    }
  }
  uVar3 = 0;
LAB_002f6d04:
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f6d38  std::__ndk1::__shared_ptr_pointer<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>,reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>>>::vfunction4  size=80

long __thiscall
std::__ndk1::
__shared_ptr_pointer<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>,reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>>>
::vfunction4(__shared_ptr_pointer<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>,reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>>>
             *this,long param_1)

{
  int iVar1;
  __shared_ptr_pointer<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>,reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>>>
  *p_Var2;
  
  if ((*(char **)(param_1 + 8) ==
       "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN5rssdk34InternalPerformanceChangeEventDataEEEE27__shared_ptr_default_deleteIS5_S5_EE"
      ) || (iVar1 = strcmp(*(char **)(param_1 + 8),
                           "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN5rssdk34InternalPerformanceChangeEventDataEEEE27__shared_ptr_default_deleteIS5_S5_EE"
                          ), iVar1 == 0)) {
    p_Var2 = this + 3;
  }
  else {
    p_Var2 = (__shared_ptr_pointer<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>,reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>>>
              *)0x0;
  }
  return (long)p_Var2;
}


// ==== 002f6e20  reflect::EventHandler<rssdk::FocusChangeEventData>::vfunction3  size=264

uint __thiscall
reflect::EventHandler<rssdk::FocusChangeEventData>::vfunction3
          (EventHandler<rssdk::FocusChangeEventData> *this,undefined1 param_1 [16],
          undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,long *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 in_stack_ffffffffffffff70;
  undefined4 in_stack_ffffffffffffff78;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  void *this_00;
  ulong uVar11;
  undefined8 uVar12;
  void *this_01;
  undefined4 uVar13;
  undefined4 in_stack_ffffffffffffffb4;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  auVar7._8_8_ = in_register_00005008;
  auVar7._0_8_ = in_d0;
  plVar4 = (long *)FUN_003a2688(auVar7,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (plVar4 != (long *)0x0) {
    iVar8 = 0;
    uVar2 = FUN_002f5ff8((long *)param_1._0_8_,&stack0xffffffffffffff7c,4);
    uVar3 = 0;
    if ((uVar2 & 1) == 0) goto LAB_002f6ef4;
    if ((int)plVar4[3] == iVar8) {
      uVar13 = 0;
      uVar11 = 0;
      this_00 = (void *)0x0;
      this_01 = (void *)0x0;
      uVar12 = 0;
      uVar10 = 0;
      uVar9 = 0;
                    /* try { // try from 002f6e9c to 002f6f23 has its CatchHandler @ 002f6f28 */
      auVar7 = (**(code **)(*plVar4 + 0x28))(plVar4,&stack0xffffffffffffff80);
      auVar6._0_8_ = auVar7._8_8_;
      uVar3 = auVar7._0_4_;
      if ((auVar7 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
        plVar4 = (long *)(this->data).offset_0x38;
        if (plVar4 == (long *)0x0) {
          auVar6._8_8_ = param_1._0_8_;
                    /* WARNING: Subroutine does not return */
          std::__ndk1::bad_function_call::~bad_function_call
                    ((bad_function_call *)0x0,auVar6,param_2,param_3._0_8_,param_3._8_8_,param_4,
                     param_5,in_stack_ffffffffffffff70,CONCAT44(iVar8,in_stack_ffffffffffffff78),
                     uVar9,uVar10,this_00,uVar11,uVar12,this_01,
                     CONCAT44(in_stack_ffffffffffffffb4,uVar13),lVar5);
        }
        (**(code **)(*plVar4 + 0x30))(plVar4,&stack0xffffffffffffff80);
      }
      if ((uVar11 & 1) != 0) {
        operator_delete(this_01);
      }
      if ((uVar9 & 1) != 0) {
        operator_delete(this_00);
      }
      goto LAB_002f6ef4;
    }
  }
  uVar3 = 0;
LAB_002f6ef4:
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f6f54  std::__ndk1::__shared_ptr_pointer<reflect::EventHandler<rssdk::FocusChangeEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::FocusChangeEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::FocusChangeEventData>,reflect::EventHandler<rssdk::FocusChangeEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::FocusChangeEventData>>>::vfunction4  size=80

long __thiscall
std::__ndk1::
__shared_ptr_pointer<reflect::EventHandler<rssdk::FocusChangeEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::FocusChangeEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::FocusChangeEventData>,reflect::EventHandler<rssdk::FocusChangeEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::FocusChangeEventData>>>
::vfunction4(__shared_ptr_pointer<reflect::EventHandler<rssdk::FocusChangeEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::FocusChangeEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::FocusChangeEventData>,reflect::EventHandler<rssdk::FocusChangeEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::FocusChangeEventData>>>
             *this,long param_1)

{
  int iVar1;
  __shared_ptr_pointer<reflect::EventHandler<rssdk::FocusChangeEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::FocusChangeEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::FocusChangeEventData>,reflect::EventHandler<rssdk::FocusChangeEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::FocusChangeEventData>>>
  *p_Var2;
  
  if ((*(char **)(param_1 + 8) ==
       "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN5rssdk20FocusChangeEventDataEEEE27__shared_ptr_default_deleteIS5_S5_EE"
      ) || (iVar1 = strcmp(*(char **)(param_1 + 8),
                           "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN5rssdk20FocusChangeEventDataEEEE27__shared_ptr_default_deleteIS5_S5_EE"
                          ), iVar1 == 0)) {
    p_Var2 = this + 3;
  }
  else {
    p_Var2 = (__shared_ptr_pointer<reflect::EventHandler<rssdk::FocusChangeEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::FocusChangeEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::FocusChangeEventData>,reflect::EventHandler<rssdk::FocusChangeEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::FocusChangeEventData>>>
              *)0x0;
  }
  return (long)p_Var2;
}


// ==== 0030b280  FUN_0030b280  size=236

void FUN_0030b280(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_10,byte *param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  size_t __n;
  byte *__s2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  byte bVar3;
  int iVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  ulong uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  undefined1 extraout_q0 [16];
  
  bVar2 = *param_10;
  pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (param_10 + 0x10);
  __n = *(size_t *)(param_11 + 8);
  __s2 = *(byte **)(param_11 + 0x10);
  if (((byte)bVar2 & 1) == 0) {
    pbVar7 = param_10 + 1;
  }
  if ((*param_11 & 1) == 0) {
    __s2 = param_11 + 1;
    __n = (ulong)(*param_11 >> 1);
  }
  if (__n == 0) {
    uVar6 = 0;
LAB_0030b330:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    erase(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,uVar6,__n,
          param_12,param_13,param_14,param_15,param_16);
  }
  else {
    uVar6 = (ulong)((byte)bVar2 >> 1);
    if (((byte)bVar2 & 1) != 0) {
      uVar6 = *(ulong *)(param_10 + 8);
    }
    if ((long)__n <= (long)uVar6) {
      bVar3 = *__s2;
      pbVar1 = pbVar7 + uVar6;
      pbVar5 = pbVar7;
      do {
        if (0xfffffffffffffffe < uVar6 - __n) {
          return;
        }
        pbVar5 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 memchr(pbVar5,(uint)bVar3,(uVar6 - __n) + 1);
        if (pbVar5 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)0x0) {
          return;
        }
        iVar4 = memcmp(pbVar5,__s2,__n);
        if (iVar4 == 0) {
          if (pbVar5 == pbVar1) {
            return;
          }
          uVar6 = (long)pbVar5 - (long)pbVar7;
          param_1 = extraout_q0;
          if (uVar6 == 0xffffffffffffffff) {
            return;
          }
          goto LAB_0030b330;
        }
        pbVar5 = pbVar5 + 1;
        uVar6 = (long)pbVar1 - (long)pbVar5;
      } while ((long)__n <= (long)uVar6);
    }
  }
  return;
}


// ==== 0030b4ac  OVR::Guardian::GuardianGatekeeperAndSysPropMgr::vfunction11  size=68

int __thiscall
OVR::Guardian::GuardianGatekeeperAndSysPropMgr::vfunction11
          (GuardianGatekeeperAndSysPropMgr *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *this_00;
  int iVar1;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  this_00 = &(this->data).offset_0x58;
  std::__ndk1::mutex::lock
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)this_00,param_1._0_8_,
             param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  (this->data).offset_0x188 = (int)param_1._0_8_;
  *(undefined1 *)((long)&(this->data).offset_0x7b + 6) = 1;
  iVar1 = std::__ndk1::mutex::unlock((mutex *)this_00);
  return iVar1;
}


// ==== 0031a420  FUN_0031a420  size=324

void FUN_0031a420(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 auStack_60 [2];
  undefined8 *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  puVar2 = (undefined8 *)param_9[1];
  if (puVar2 < (undefined8 *)param_9[2]) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = *param_10;
    puVar2[1] = param_10[1];
    puVar2[2] = param_10[2];
    *param_10 = 0;
    param_10[1] = 0;
    param_10[2] = 0;
    param_9[1] = (long)(puVar2 + 3);
  }
  else {
    lVar4 = ((long)puVar2 - *param_9 >> 3) * -0x5555555555555555;
    uVar1 = lVar4 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 lVar4,param_12,param_13,param_14,param_15,param_16);
    }
    lVar5 = param_9[2] - *param_9 >> 3;
    uVar6 = lVar5 * 0x5555555555555556;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x555555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
      uVar1 = 0xaaaaaaaaaaaaaaa;
    }
    FUN_002d2468(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_60,uVar1,
                 lVar4,param_9 + 2,param_13,param_14,param_15,param_16);
    *local_50 = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    *local_50 = *param_10;
    local_50[1] = param_10[1];
    local_50[2] = param_10[2];
    *param_10 = 0;
    param_10[1] = 0;
    param_10[2] = 0;
    local_50 = local_50 + 3;
                    /* try { // try from 0031a520 to 0031a52b has its CatchHandler @ 0031a564 */
    FUN_00306da0(param_9,auStack_60);
    FUN_002fb9bc(auStack_60);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031a578  FUN_0031a578  size=1988

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0031a578(undefined1 param_1 [16],double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,long *param_11,long *param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  void *__s;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  bool bVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  char *pcVar15;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar16;
  long *plVar17;
  undefined8 uVar18;
  long lVar19;
  int iVar20;
  uint uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  uint uVar26;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar27;
  undefined4 extraout_s0_02;
  float fVar28;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar29;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 uVar30;
  undefined8 extraout_var_06;
  double dVar31;
  byte local_a8 [16];
  void *local_98;
  undefined4 local_90;
  float fStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  void *local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  plVar17 = param_11;
  puVar13 = FUN_002f9994(param_10,"version");
  if (puVar13 == (undefined8 *)0x0) goto LAB_0031a6d0;
  iVar20 = *(int *)(puVar13 + 2);
  if (iVar20 == 5) {
    dVar9 = (double)puVar13[1];
    puVar13 = (undefined8 *)0x0;
    if ((dVar9 < -2147483648.0) || (DAT_0020f840 < dVar9)) goto LAB_0031a6d0;
    uVar22 = (ulong)(uint)(int)dVar9;
    param_2 = DAT_0020f840;
LAB_0031a628:
    if ((int)uVar22 == 6) {
      puVar13 = FUN_002f9994(param_10,"ovrUuid");
      if ((puVar13 == (undefined8 *)0x0) || (*(int *)(puVar13 + 2) != 6)) {
        pcVar15 = "";
      }
      else {
        pcVar15 = (char *)puVar13[1];
      }
      auVar5._4_4_ = extraout_var;
      auVar5._0_4_ = extraout_s0;
      auVar5._8_8_ = extraout_var_03;
      FUN_002ca5f0(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_a8,
                   pcVar15,plVar17,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0031a668 to 0031a673 has its CatchHandler @ 0031ad4c */
      FUN_002ca240((undefined8 *)&local_90,local_a8);
      lVar23 = CONCAT44(fStack_8c,local_90);
      lVar1 = CONCAT44(uStack_84,local_88);
      uVar16 = extraout_x1;
      uVar27 = extraout_s0_00;
      uVar29 = extraout_var_00;
      uVar30 = extraout_var_04;
      if ((local_a8[0] & 1) != 0) {
        operator_delete(local_98);
        uVar16 = extraout_x1_00;
        uVar27 = extraout_s0_01;
        uVar29 = extraout_var_01;
        uVar30 = extraout_var_05;
      }
      if (lVar1 != 0 || lVar23 != 0) {
        __s = (void *)param_11[1];
        if (__s < (void *)param_11[2]) {
          uVar18 = 0x90;
          memset(__s,0,0x90);
          uVar30 = _UNK_0020f3a8;
          uVar16 = _DAT_0020f3a0;
          lVar19 = (long)__s + 0x90;
          *(undefined8 *)((long)__s + 0x78) = 0;
          *(undefined8 *)((long)__s + 0x80) = 0;
          *(undefined8 *)((long)__s + 0x70) = 0;
          *(undefined8 *)((long)__s + 100) = uVar30;
          *(undefined8 *)((long)__s + 0x5c) = uVar16;
          param_11[1] = lVar19;
        }
        else {
          lVar19 = ((long)__s - *param_11 >> 4) * -0x71c71c71c71c71c7;
          uVar22 = lVar19 + 1;
          if (0x1c71c71c71c71c7 < uVar22) {
            auVar6._4_4_ = uVar29;
            auVar6._0_4_ = uVar27;
            auVar6._8_8_ = uVar30;
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error
                      (auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                       uVar16,lVar19,param_12,param_13,param_14,param_15,param_16);
          }
          lVar24 = param_11[2] - *param_11 >> 4;
          uVar25 = lVar24 * 0x1c71c71c71c71c72;
          if (uVar22 <= uVar25) {
            uVar22 = uVar25;
          }
          param_12 = param_11 + 2;
          if (0xe38e38e38e38e2 < (ulong)(lVar24 * -0x71c71c71c71c71c7)) {
            uVar22 = 0x1c71c71c71c71c7;
          }
          auVar7._4_4_ = uVar29;
          auVar7._0_4_ = uVar27;
          auVar7._8_8_ = uVar30;
          FUN_002fb814(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined8 *)&local_90,uVar22,lVar19,param_12,param_13,param_14,param_15,
                       param_16);
          uVar18 = 0x90;
          memset(local_80,0,0x90);
          uVar30 = _UNK_0020f3a8;
          uVar16 = _DAT_0020f3a0;
          auVar10._8_8_ = _UNK_0020f3a8;
          auVar10._0_8_ = _DAT_0020f3a0;
          *(undefined8 *)((long)local_80 + 0x78) = 0;
          *(undefined8 *)((long)local_80 + 0x80) = 0;
          *(undefined8 *)((long)local_80 + 0x70) = 0;
          *(undefined8 *)((long)local_80 + 100) = uVar30;
          *(undefined8 *)((long)local_80 + 0x5c) = uVar16;
                    /* try { // try from 0031a7a8 to 0031a7b3 has its CatchHandler @ 0031ad3c */
          local_80 = (void *)((long)local_80 + 0x90);
          FUN_002fb894(auVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                       (undefined8 *)&local_90,uVar18,param_12,param_13,param_14,param_15,param_16);
          FUN_002fb934((undefined8 *)&local_90);
          lVar19 = param_11[1];
        }
        *(long *)(lVar19 + -0x50) = lVar23;
        *(long *)(lVar19 + -0x48) = lVar1;
        puVar13 = FUN_002f9994(param_10,"surfaceAvailableToHome");
        if ((puVar13 == (undefined8 *)0x0) || (*(int *)(puVar13 + 2) != 2)) {
          bVar12 = false;
        }
        else {
          bVar12 = *(char *)puVar13[1] == 't';
        }
        *(bool *)(lVar19 + -0x24) = bVar12;
        puVar13 = FUN_002f9994(param_10,"packageName");
        if ((puVar13 == (undefined8 *)0x0) || (*(int *)(puVar13 + 2) != 6)) {
          pcVar15 = "";
        }
        else {
          pcVar15 = (char *)puVar13[1];
        }
        auVar8._4_4_ = extraout_var_02;
        auVar8._0_4_ = extraout_s0_02;
        auVar8._8_8_ = extraout_var_06;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (lVar19 + -0x20),pcVar15);
        puVar13 = FUN_002f9994(param_10,"isInARoomEntity");
        if ((puVar13 == (undefined8 *)0x0) || (*(int *)(puVar13 + 2) != 2)) {
          bVar12 = false;
        }
        else {
          bVar12 = *(char *)puVar13[1] == 't';
        }
        *(bool *)(lVar19 + -8) = bVar12;
        puVar13 = FUN_002f9994(param_10,"surfaceType");
        if (puVar13 == (undefined8 *)0x0) {
LAB_0031a8dc:
          iVar20 = 0;
        }
        else {
          iVar20 = *(int *)(puVar13 + 2);
          if (iVar20 == 3) {
            lVar23 = puVar13[1];
            if (-1 < lVar23) {
              iVar20 = (int)lVar23;
              if (0xffffffff < lVar23) {
                iVar20 = -1;
              }
              goto LAB_0031a8e0;
            }
            goto LAB_0031a8dc;
          }
          if (iVar20 == 5) {
            dVar9 = (double)puVar13[1];
            if (dVar9 < 0.0) goto LAB_0031a8dc;
            if (dVar9 <= DAT_0020f798) {
              iVar20 = (int)dVar9;
            }
            else {
              iVar20 = -1;
            }
          }
          else {
            if (iVar20 != 4) goto LAB_0031a8dc;
            iVar20 = (int)puVar13[1];
            if ((ulong)puVar13[1] >> 0x20 != 0) {
              iVar20 = -1;
            }
          }
        }
LAB_0031a8e0:
        *(int *)(lVar19 + -0x90) = iVar20;
        puVar13 = FUN_002f9994(param_10,"surfaceId");
        if (puVar13 == (undefined8 *)0x0) {
LAB_0031a94c:
          iVar20 = 0;
        }
        else {
          iVar20 = *(int *)(puVar13 + 2);
          if (iVar20 == 3) {
            lVar23 = puVar13[1];
            if (-1 < lVar23) {
              iVar20 = (int)lVar23;
              if (0xffffffff < lVar23) {
                iVar20 = -1;
              }
              goto LAB_0031a950;
            }
            goto LAB_0031a94c;
          }
          if (iVar20 == 5) {
            dVar9 = (double)puVar13[1];
            if (dVar9 < 0.0) goto LAB_0031a94c;
            if (dVar9 <= DAT_0020f798) {
              iVar20 = (int)dVar9;
            }
            else {
              iVar20 = -1;
            }
          }
          else {
            if (iVar20 != 4) goto LAB_0031a94c;
            iVar20 = (int)puVar13[1];
            if ((ulong)puVar13[1] >> 0x20 != 0) {
              iVar20 = -1;
            }
          }
        }
LAB_0031a950:
        *(int *)(lVar19 + -0x8c) = iVar20;
        puVar13 = FUN_002f9994(param_10,"surfaceDepth");
        fVar28 = 0.0;
        if (puVar13 != (undefined8 *)0x0) {
          iVar20 = *(int *)(puVar13 + 2);
          if (iVar20 == 3) {
            fVar28 = (float)(long)puVar13[1];
          }
          else if (iVar20 == 4) {
            fVar28 = (float)(ulong)puVar13[1];
          }
          else if (iVar20 == 5) {
            dVar9 = (double)puVar13[1];
            if (DAT_0020f8c0 <= dVar9) {
              if (dVar9 <= DAT_0020f780) {
                fVar28 = (float)dVar9;
              }
              else {
                fVar28 = 3.4028235e+38;
              }
            }
            else {
              fVar28 = -3.4028235e+38;
            }
          }
        }
        *(float *)(lVar19 + -0x58) = fVar28;
        puVar14 = FUN_002f9994(param_10,"surfacePoints");
        dVar11 = DAT_0020f8c0;
        dVar9 = DAT_0020f780;
        if (((puVar14 == (undefined8 *)0x0) || (*(int *)(puVar14 + 2) != 8)) ||
           (*(int *)(puVar14 + 3) < 3)) {
          puVar13 = (undefined8 *)0x1;
        }
        else {
          uVar26 = 2;
          iVar20 = *(int *)(puVar14 + 3) / 3;
          do {
            fStack_8c = 0.0;
            uVar22 = 0;
            uVar25 = 0;
            if (*(int *)(puVar14 + 2) - 7U < 2) {
              fStack_8c = 0.0;
              uVar22 = 0;
              if ((int)(uVar26 - 2) < *(int *)(puVar14 + 3)) {
                uVar3 = uVar26 - 2 >> 4;
                uVar21 = 0;
                if (uVar3 != 0) {
                  uVar21 = 0x20 - (int)LZCOUNT(uVar3);
                }
                lVar23 = *(long *)(puVar14[1] + (ulong)uVar21 * 8);
                iVar2 = 0;
                if (uVar21 != 0) {
                  iVar2 = -0x10 << (ulong)(uVar21 - 1 & 0x1f);
                }
                uVar22 = 0;
                if (lVar23 != 0) {
                  lVar24 = (long)(int)(iVar2 + uVar26 + -2);
                  lVar1 = lVar23 + lVar24 * 0x20;
                  iVar2 = *(int *)(lVar1 + 0x10);
                  if (iVar2 == 3) {
                    uVar22 = (ulong)(uint)(float)*(long *)(lVar1 + 8);
                  }
                  else if (iVar2 == 4) {
                    uVar22 = (ulong)(uint)(float)*(ulong *)(lVar23 + lVar24 * 0x20 + 8);
                  }
                  else {
                    uVar22 = 0;
                    if (iVar2 == 5) {
                      dVar31 = *(double *)(lVar23 + lVar24 * 0x20 + 8);
                      if (dVar11 <= dVar31) {
                        if (dVar31 <= dVar9) {
                          uVar22 = (ulong)(uint)(float)dVar31;
                          goto LAB_0031ab6c;
                        }
                        uVar21 = 0x7f7fffff;
                      }
                      else {
                        uVar21 = 0xff7fffff;
                      }
                      uVar22 = (ulong)uVar21;
                    }
                  }
                }
              }
LAB_0031ab6c:
              if ((int)(uVar26 - 1) < *(int *)(puVar14 + 3)) {
                uVar3 = uVar26 - 1 >> 4;
                uVar21 = 0;
                if (uVar3 != 0) {
                  uVar21 = 0x20 - (int)LZCOUNT(uVar3);
                }
                lVar23 = *(long *)(puVar14[1] + (ulong)uVar21 * 8);
                iVar2 = 0;
                if (uVar21 != 0) {
                  iVar2 = -0x10 << (ulong)(uVar21 - 1 & 0x1f);
                }
                if (lVar23 != 0) {
                  lVar24 = (long)(int)(iVar2 + uVar26 + -1);
                  lVar1 = lVar23 + lVar24 * 0x20;
                  iVar2 = *(int *)(lVar1 + 0x10);
                  if (iVar2 == 3) {
                    fStack_8c = (float)*(long *)(lVar1 + 8);
                  }
                  else if (iVar2 == 4) {
                    fStack_8c = (float)*(ulong *)(lVar23 + lVar24 * 0x20 + 8);
                  }
                  else if (iVar2 == 5) {
                    dVar31 = *(double *)(lVar23 + lVar24 * 0x20 + 8);
                    if (dVar11 <= dVar31) {
                      if (dVar31 <= dVar9) {
                        fStack_8c = (float)dVar31;
                      }
                      else {
                        fStack_8c = 3.4028235e+38;
                      }
                    }
                    else {
                      fStack_8c = -3.4028235e+38;
                    }
                  }
                }
              }
              uVar25 = 0;
              if ((int)uVar26 < *(int *)(puVar14 + 3)) {
                uVar21 = 0;
                if (uVar26 >> 4 != 0) {
                  uVar21 = 0x20 - (int)LZCOUNT(uVar26 >> 4);
                }
                lVar23 = *(long *)(puVar14[1] + (ulong)uVar21 * 8);
                iVar2 = 0;
                if (uVar21 != 0) {
                  iVar2 = -0x10 << (ulong)(uVar21 - 1 & 0x1f);
                }
                if (lVar23 != 0) {
                  lVar24 = (long)(int)(iVar2 + uVar26);
                  lVar1 = lVar23 + lVar24 * 0x20;
                  iVar2 = *(int *)(lVar1 + 0x10);
                  if (iVar2 == 3) {
                    uVar25 = (ulong)(uint)(float)*(long *)(lVar1 + 8);
                  }
                  else if (iVar2 == 4) {
                    uVar25 = (ulong)(uint)(float)*(ulong *)(lVar23 + lVar24 * 0x20 + 8);
                  }
                  else if (iVar2 == 5) {
                    dVar31 = *(double *)(lVar23 + lVar24 * 0x20 + 8);
                    if (dVar11 <= dVar31) {
                      if (dVar31 <= dVar9) {
                        uVar25 = (ulong)(uint)(float)dVar31;
                        goto LAB_0031acd8;
                      }
                      uVar21 = 0x7f7fffff;
                    }
                    else {
                      uVar21 = 0xff7fffff;
                    }
                    uVar25 = (ulong)uVar21;
                  }
                }
              }
            }
LAB_0031acd8:
            local_90 = (undefined4)uVar22;
            local_88 = (undefined4)uVar25;
            puVar13 = *(undefined8 **)(lVar19 + -0x68);
            if (puVar13 == *(undefined8 **)(lVar19 + -0x60)) {
              FUN_002ce73c(ZEXT416((uint)fStack_8c),uVar22,uVar25,param_4,param_5,param_6,param_7,
                           param_8,(long *)(lVar19 + -0x70),(undefined8 *)&local_90,uVar18,param_12,
                           param_13,param_14,param_15,param_16);
            }
            else {
              *(undefined4 *)(puVar13 + 1) = local_88;
              *puVar13 = CONCAT44(fStack_8c,local_90);
              *(long *)(lVar19 + -0x68) = (long)puVar13 + 0xc;
            }
            iVar20 = iVar20 + -1;
            uVar26 = uVar26 + 3;
            puVar13 = (undefined8 *)0x1;
          } while (iVar20 != 0);
        }
        goto LAB_0031a6d0;
      }
    }
  }
  else if (iVar20 == 4) {
    uVar22 = puVar13[1];
    if (uVar22 >> 0x1f == 0) goto LAB_0031a628;
  }
  else if ((iVar20 == 3) && (uVar22 = puVar13[1], uVar22 == (long)(int)uVar22)) goto LAB_0031a628;
  puVar13 = (undefined8 *)0x0;
LAB_0031a6d0:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar13);
}


// ==== 0031ad68  FUN_0031ad68  size=1228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0031ad68(undefined1 param_1 [16],double param_2,undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,long param_10,long *param_11,long *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  long lVar9;
  undefined8 *puVar10;
  void *pvVar11;
  char *pcVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long *plVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  undefined8 *puVar19;
  double dVar20;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 uVar22;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar23 [16];
  undefined8 extraout_d0_00;
  double extraout_d0_01;
  double dVar21;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar27;
  undefined1 auVar24 [16];
  undefined8 extraout_d0_02;
  undefined8 extraout_var_02;
  undefined1 auVar25 [16];
  undefined8 extraout_d0_03;
  undefined8 extraout_var_03;
  undefined1 auVar26 [16];
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 uVar28;
  undefined8 extraout_var_06;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  byte local_88 [16];
  void *local_78;
  long local_70;
  long lStack_68;
  undefined8 *local_60;
  undefined4 local_58;
  long local_48;
  
  uVar28 = param_4._8_8_;
  uVar31 = param_4._0_8_;
  uVar22 = param_3._8_8_;
  uVar30 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar13 = param_11;
  puVar10 = FUN_002f9994(param_10,"version");
  if (puVar10 == (undefined8 *)0x0) goto LAB_0031aec0;
  iVar14 = *(int *)(puVar10 + 2);
  if (iVar14 == 5) {
    dVar20 = (double)puVar10[1];
    puVar10 = (undefined8 *)0x0;
    if ((dVar20 < -2147483648.0) || (DAT_0020f840 < dVar20)) goto LAB_0031aec0;
    uVar15 = (ulong)(uint)(int)dVar20;
    param_2 = DAT_0020f840;
LAB_0031ae10:
    if ((int)uVar15 == 6) {
      puVar10 = FUN_002f9994(param_10,"ovrUuid");
      if ((puVar10 == (undefined8 *)0x0) || (*(int *)(puVar10 + 2) != 6)) {
        pcVar12 = "";
      }
      else {
        pcVar12 = (char *)puVar10[1];
      }
      auVar26._8_8_ = extraout_var;
      auVar26._0_8_ = extraout_d0;
      FUN_002ca5f0(auVar26,param_2,uVar30,uVar31,param_5,param_6,param_7,param_8,(ulong *)local_88,
                   pcVar12,plVar13,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0031ae50 to 0031ae5b has its CatchHandler @ 0031b244 */
      auVar23 = FUN_002ca240(&local_70,local_88);
      lVar9 = lStack_68;
      lVar16 = local_70;
      uVar27 = extraout_x1;
      if ((local_88[0] & 1) != 0) {
        operator_delete(local_78);
        auVar23._8_8_ = extraout_var_00;
        auVar23._0_8_ = extraout_d0_00;
        uVar27 = extraout_x1_00;
      }
      uVar29 = _UNK_0020f3a8;
      dVar20 = _DAT_0020f3a0;
      if (lVar9 != 0 || lVar16 != 0) {
        puVar10 = (undefined8 *)param_11[1];
        if (puVar10 < (undefined8 *)param_11[2]) {
          puVar19 = puVar10 + 0x19;
          puVar10[0x18] = 0;
          puVar10[0xd] = 0;
          puVar10[0xc] = 0;
          puVar10[0xf] = 0;
          puVar10[0xe] = 0;
          puVar10[9] = 0;
          puVar10[8] = 0;
          puVar10[0xb] = 0;
          puVar10[10] = 0;
          puVar10[5] = 0;
          puVar10[4] = 0;
          puVar10[7] = 0;
          puVar10[6] = 0;
          puVar10[1] = 0;
          *puVar10 = 0;
          puVar10[3] = 0;
          puVar10[2] = 0;
          puVar10[0x11] = 0;
          puVar10[0x10] = 0;
          puVar10[0x13] = 0;
          puVar10[0x12] = 0;
          puVar10[0x15] = 0;
          puVar10[0x14] = 0;
          puVar10[0x17] = 0;
          puVar10[0x16] = 0;
          *(undefined8 *)((long)puVar10 + 0x74) = uVar29;
          *(double *)((long)puVar10 + 0x6c) = dVar20;
          param_11[1] = (long)puVar19;
        }
        else {
          plVar13 = (long *)(((long)puVar10 - *param_11 >> 3) * -0x70a3d70a3d70a3d7);
          uVar15 = (long)plVar13 + 1;
          if (0x147ae147ae147ae < uVar15) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error
                      (auVar23,param_2,uVar30,uVar31,param_5,param_6,param_7,param_8,param_11,uVar27
                       ,plVar13,param_12,param_13,param_14,param_15,param_16);
          }
          lVar17 = param_11[2] - *param_11 >> 3;
          uVar18 = lVar17 * 0x1eb851eb851eb852;
          if (uVar15 <= uVar18) {
            uVar15 = uVar18;
          }
          param_12 = param_11 + 2;
          if (0xa3d70a3d70a3d6 < (ulong)(lVar17 * -0x70a3d70a3d70a3d7)) {
            uVar15 = 0x147ae147ae147ae;
          }
          FUN_0031bbb4(auVar23,param_2,uVar30,uVar31,param_5,param_6,param_7,param_8,&local_70,
                       uVar15,(long)plVar13,param_12,param_13,param_14,param_15,param_16);
          uVar29 = _UNK_0020f3a8;
          dVar20 = _DAT_0020f3a0;
          local_60[0xd] = 0;
          local_60[0xc] = 0;
          local_60[0xf] = 0;
          local_60[0xe] = 0;
          local_60[9] = 0;
          local_60[8] = 0;
          local_60[0xb] = 0;
          local_60[10] = 0;
          local_60[5] = 0;
          local_60[4] = 0;
          local_60[7] = 0;
          local_60[6] = 0;
          local_60[1] = 0;
          *local_60 = 0;
          local_60[3] = 0;
          local_60[2] = 0;
          local_60[0x11] = 0;
          local_60[0x10] = 0;
          local_60[0x13] = 0;
          local_60[0x12] = 0;
          local_60[0x15] = 0;
          local_60[0x14] = 0;
          local_60[0x17] = 0;
          local_60[0x16] = 0;
          local_60[0x18] = 0;
          *(undefined8 *)((long)local_60 + 0x74) = uVar29;
          *(double *)((long)local_60 + 0x6c) = dVar20;
                    /* try { // try from 0031af98 to 0031afa3 has its CatchHandler @ 0031b234 */
          local_60 = local_60 + 0x19;
          FUN_0031bc34(ZEXT816(0),dVar20,uVar30,uVar31,param_5,param_6,param_7,param_8,param_11,
                       &local_70,plVar13,param_12,param_13,param_14,param_15,param_16);
          FUN_0031bcc4(&local_70);
          puVar19 = (undefined8 *)param_11[1];
        }
        puVar19[-0x18] = lVar16;
        puVar19[-0x17] = lVar9;
        puVar10 = FUN_002f9994(param_10,"roomEntityId");
        dVar21 = extraout_d0_01;
        uVar27 = extraout_var_01;
        if (puVar10 == (undefined8 *)0x0) {
LAB_0031b01c:
          iVar14 = 0;
        }
        else {
          iVar14 = *(int *)(puVar10 + 2);
          if (iVar14 == 3) {
            lVar16 = puVar10[1];
            if (-1 < lVar16) {
              iVar14 = (int)lVar16;
              if (0xffffffff < lVar16) {
                iVar14 = -1;
              }
              goto LAB_0031b020;
            }
            goto LAB_0031b01c;
          }
          if (iVar14 == 5) {
            dVar21 = (double)puVar10[1];
            uVar27 = 0;
            if (dVar21 < 0.0) goto LAB_0031b01c;
            uVar29 = 0;
            dVar20 = DAT_0020f798;
            if (dVar21 <= DAT_0020f798) {
              iVar14 = (int)dVar21;
            }
            else {
              iVar14 = -1;
            }
          }
          else {
            if (iVar14 != 4) goto LAB_0031b01c;
            iVar14 = (int)puVar10[1];
            if ((ulong)puVar10[1] >> 0x20 != 0) {
              iVar14 = -1;
            }
          }
        }
LAB_0031b020:
        *(int *)(puVar19 + -0x19) = iVar14;
        auVar2._8_8_ = uVar27;
        auVar2._0_8_ = dVar21;
        auVar24 = OVR::Guardian::JSONUtils::ReadUint32ArrayFromJson
                            (&local_70,auVar2,dVar20,uVar30,uVar31,param_5,param_6,param_7,param_8,
                             param_10,"keySurfaceIds",plVar13,param_12,param_13,param_14,param_15,
                             param_16);
        pvVar11 = (void *)puVar19[-0x16];
        if (pvVar11 != (void *)0x0) {
          puVar19[-0x15] = pvVar11;
          operator_delete(pvVar11);
          auVar24._8_8_ = extraout_var_02;
          auVar24._0_8_ = extraout_d0_02;
          puVar19[-0x16] = 0;
          puVar19[-0x15] = 0;
          puVar19[-0x14] = 0;
        }
        puVar19[-0x16] = local_70;
        puVar19[-0x15] = lStack_68;
        puVar19[-0x14] = local_60;
        auVar25 = OVR::Guardian::JSONUtils::ReadUint32ArrayFromJson
                            (&local_70,auVar24,dVar20,uVar30,uVar31,param_5,param_6,param_7,param_8,
                             param_10,"orderedWallSurfaceIds",plVar13,param_12,param_13,param_14,
                             param_15,param_16);
        pvVar11 = (void *)puVar19[-0x13];
        if (pvVar11 != (void *)0x0) {
          puVar19[-0x12] = pvVar11;
          operator_delete(pvVar11);
          auVar25._8_8_ = extraout_var_03;
          auVar25._0_8_ = extraout_d0_03;
          puVar19[-0x13] = 0;
          puVar19[-0x12] = 0;
          puVar19[-0x11] = 0;
        }
        puVar19[-0x13] = local_70;
        puVar19[-0x12] = lStack_68;
        puVar19[-0x11] = local_60;
        OVR::Guardian::JSONUtils::ReadUint32ArrayFromJson
                  (&local_70,auVar25,dVar20,uVar30,uVar31,param_5,param_6,param_7,param_8,param_10,
                   "surfaceIds",plVar13,param_12,param_13,param_14,param_15,param_16);
        pvVar11 = (void *)puVar19[-0x10];
        if (pvVar11 != (void *)0x0) {
          puVar19[-0xf] = pvVar11;
          operator_delete(pvVar11);
          puVar19[-0x10] = 0;
          puVar19[-0xf] = 0;
          puVar19[-0xe] = 0;
        }
        puVar19[-0x10] = local_70;
        puVar19[-0xf] = lStack_68;
        puVar19[-0xe] = local_60;
        auVar26 = OVR::Guardian::JSONUtils::ReadPosefFromJson
                            ((undefined4 *)&local_70,param_10,"worldFromLocal");
        auVar8._8_8_ = lStack_68;
        auVar8._0_8_ = local_70;
        if (&local_70 != puVar19 + -0xd) {
          puVar19[-0xc] = lStack_68;
          puVar19[-0xd] = local_70;
          *(undefined4 *)(puVar19 + -10) = local_58;
          puVar19[-0xb] = local_60;
          auVar26 = auVar8;
        }
        auVar5._8_8_ = uVar29;
        auVar5._0_8_ = dVar20;
        auVar6._8_8_ = uVar22;
        auVar6._0_8_ = uVar30;
        auVar7._8_8_ = uVar28;
        auVar7._0_8_ = uVar31;
        OVR::Guardian::JSONUtils::ReadPosefArrayFromJson
                  ((vector<OVR::Pose<float>,std::__ndk1::allocator<OVR::Pose<float>>> *)&local_70,
                   auVar26,auVar5,auVar6,auVar7,param_5,param_6,param_7,param_8,param_10,
                   "localFromAnchors",plVar13,param_12,param_13,param_14,param_15,param_16);
        pvVar11 = (void *)puVar19[-9];
        uVar22 = extraout_d0_04;
        uVar28 = extraout_var_04;
        if (pvVar11 != (void *)0x0) {
          puVar19[-8] = pvVar11;
          operator_delete(pvVar11);
          puVar19[-9] = 0;
          puVar19[-8] = 0;
          puVar19[-7] = 0;
          uVar22 = extraout_d0_05;
          uVar28 = extraout_var_05;
        }
        puVar19[-9] = local_70;
        puVar19[-8] = lStack_68;
        puVar19[-7] = local_60;
        auVar3._8_8_ = uVar28;
        auVar3._0_8_ = uVar22;
        OVR::Guardian::JSONUtils::ReadVector3fArrayFromJson
                  (&local_70,auVar3,dVar20,uVar30,uVar31,param_5,param_6,param_7,param_8,param_10,
                   "keypoints",plVar13,param_12,param_13,param_14,param_15,param_16);
        pvVar11 = (void *)puVar19[-6];
        if (pvVar11 != (void *)0x0) {
          puVar19[-5] = pvVar11;
          operator_delete(pvVar11);
          puVar19[-6] = 0;
          puVar19[-5] = 0;
          puVar19[-4] = 0;
        }
        puVar19[-6] = local_70;
        puVar19[-5] = lStack_68;
        puVar19[-4] = local_60;
        puVar10 = FUN_002f9994(param_10,"roomType");
        if ((puVar10 == (undefined8 *)0x0) || (*(int *)(puVar10 + 2) != 6)) {
          pcVar12 = "";
        }
        else {
          pcVar12 = (char *)puVar10[1];
        }
        auVar4._8_8_ = extraout_var_06;
        auVar4._0_8_ = extraout_d0_06;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign(auVar4,dVar20,uVar30,uVar31,param_5,param_6,param_7,param_8,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (puVar19 + -3),pcVar12);
        puVar10 = (undefined8 *)0x1;
        goto LAB_0031aec0;
      }
    }
  }
  else if (iVar14 == 4) {
    uVar15 = puVar10[1];
    if (uVar15 >> 0x1f == 0) goto LAB_0031ae10;
  }
  else if ((iVar14 == 3) && (uVar15 = puVar10[1], uVar15 == (long)(int)uVar15)) goto LAB_0031ae10;
  puVar10 = (undefined8 *)0x0;
LAB_0031aec0:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar10);
}


// ==== 0031b260  OVR::Guardian::GuardianJSONHelper::vfunction1  size=8

void __thiscall
OVR::Guardian::GuardianJSONHelper::vfunction1(GuardianJSONHelper *this,undefined4 param_1)

{
  *(undefined4 *)&this[7].vftablePtr = param_1;
  return;
}


// ==== 00326c18  FUN_00326c18  size=12

void FUN_00326c18(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// ==== 00326c24  FUN_00326c24  size=172

int FUN_00326c24(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                long param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  std::__ndk1::mutex::lock
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (mutex *)(param_9 + 0x58),param_10,param_11,param_12,param_13,param_14,param_15,
             param_16);
  plVar5 = *(long **)(param_9 + 0x40);
  while (plVar5 != (long *)(param_9 + 0x48)) {
                    /* try { // try from 00326c64 to 00326c6b has its CatchHandler @ 00326cd0 */
    (**(code **)(*(long *)plVar5[4] + 0x10))((long *)plVar5[4],param_10 & 0xffffffff);
    plVar3 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar3 = plVar5 + 2;
      bVar1 = *(long **)*plVar3 != plVar5;
      plVar5 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar4 = *plVar3;
          plVar3 = (long *)(lVar4 + 0x10);
          plVar5 = (long *)*plVar3;
        } while (*plVar5 != lVar4);
      }
    }
    else {
      do {
        plVar5 = plVar3;
        plVar3 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  iVar2 = std::__ndk1::mutex::unlock((mutex *)(param_9 + 0x58));
  return iVar2;
}


// ==== 00326ce4  FUN_00326ce4  size=100

void FUN_00326ce4(long *param_1)

{
  undefined4 uVar1;
  ulong uVar2;
  
  uVar1 = (**(code **)(*(long *)param_1[1] + 0x2b0))();
  *(undefined4 *)((long)param_1 + 0x84) = uVar1;
  uVar2 = (**(code **)(*param_1 + 200))(param_1);
  uVar1 = 3;
  if ((uVar2 & 1) == 0) {
    uVar2 = (**(code **)(*param_1 + 0xd0))(param_1);
    uVar1 = 3;
    if ((uVar2 & 1) == 0) {
      uVar1 = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x11) = uVar1;
  return;
}


// ==== 00326df0  OVR::Guardian::GuardianLifecycleMgr::vfunction4  size=260

void __thiscall
OVR::Guardian::GuardianLifecycleMgr::vfunction4
          (GuardianLifecycleMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,int *param_10,undefined **param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte bVar1;
  undefined8 uVar2;
  mutex *pmVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined **ppuVar4;
  long *plVar5;
  undefined1 extraout_q0 [16];
  undefined1 auVar6 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  ppuVar4 = (undefined **)param_1._8_8_;
  (**(code **)(**(long **)&this->data + 0x60))();
  plVar5 = *(long **)&this->data;
  uVar2 = FUN_00326ef4((long)this,*(int *)param_1._0_8_);
  (**(code **)(*plVar5 + 0x340))(plVar5,(uint)uVar2 & 1);
  bVar1 = (*this->vftablePtr->vfunction19)(this);
  auVar6 = extraout_q0;
  if ((bVar1 & 1) == 0) {
    auVar6 = (**(code **)(**(long **)&(this->data).field_0x8 + 0x1f0))();
  }
  FUN_00326c24(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,2,ppuVar4,param_2,param_3
               ,param_4,param_5,param_6);
  uVar2 = (**(code **)(**(long **)&this->data + 0x20))();
  pmVar3 = (mutex *)FUN_002cd194(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar2,
                                 extraout_x1,ppuVar4,param_2,param_3,param_4,param_5,param_6);
  FUN_002fea20(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar3,0x21613d,ppuVar4,
               param_2,param_3,param_4,param_5,param_6);
  uVar2 = (**(code **)(**(long **)&this->data + 0x70))();
  pmVar3 = (mutex *)FUN_002cd194(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar2,
                                 extraout_x1_00,ppuVar4,param_2,param_3,param_4,param_5,param_6);
  FUN_002fea20(extraout_q0_03,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar3,0x216151,ppuVar4,
               param_2,param_3,param_4,param_5,param_6);
  (**(code **)(**(long **)&this->data + 0x78))(*(long **)&this->data,param_1._0_8_);
  uVar2 = (*this->vftablePtr->vfunction24)(this);
  pmVar3 = (mutex *)FUN_002cd194(extraout_q0_04,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar2,
                                 extraout_x1_01,(undefined **)param_1._8_8_,param_2,param_3,param_4,
                                 param_5,param_6);
  FUN_002fea20(extraout_q0_05,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar3,0x222856,
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 00326ef4  FUN_00326ef4  size=96

undefined8 FUN_00326ef4(long param_1,int param_2)

{
  long *plVar1;
  undefined8 uVar2;
  
  if (((param_2 == 1) && (*(int *)(param_1 + 0x88) == 0)) &&
     (plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x38) + 0x50))(), *plVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00326f40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x248))();
    return uVar2;
  }
  return 0;
}


// ==== 00327064  FUN_00327064  size=152

void FUN_00327064(char *param_1,undefined8 param_2,undefined8 param_3,char *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  uStack_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x20,param_4,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00327494  OVR::Guardian::GuardianLifecycleMgr::vfunction9  size=8

int __thiscall
OVR::Guardian::GuardianLifecycleMgr::vfunction9
          (GuardianLifecycleMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  int iVar1;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  iVar1 = FUN_00326c24(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,7,param_1._8_8_,
                       param_2,param_3,param_4,param_5,param_6);
  return iVar1;
}


// ==== 0032749c  OVR::Guardian::GuardianLifecycleMgr::vfunction10  size=8

int __thiscall
OVR::Guardian::GuardianLifecycleMgr::vfunction10
          (GuardianLifecycleMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  int iVar1;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  iVar1 = FUN_00326c24(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,8,param_1._8_8_,
                       param_2,param_3,param_4,param_5,param_6);
  return iVar1;
}


// ==== 003274a4  OVR::Guardian::GuardianLifecycleMgr::vfunction11  size=8

int __thiscall
OVR::Guardian::GuardianLifecycleMgr::vfunction11
          (GuardianLifecycleMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  int iVar1;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  iVar1 = FUN_00326c24(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,9,param_1._8_8_,
                       param_2,param_3,param_4,param_5,param_6);
  return iVar1;
}


// ==== 003274ac  OVR::Guardian::GuardianLifecycleMgr::vfunction2  size=84

void __thiscall
OVR::Guardian::GuardianLifecycleMgr::vfunction2
          (GuardianLifecycleMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar2 [16];
  ulong local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  auVar2 = FUN_00301b0c(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (long *)&(this->data).field_0x38,&local_30,(long *)&local_30,param_2,param_3
                        ,param_4,param_5,param_6);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar2._0_8_,auVar2._8_8_);
}


// ==== 00327500  OVR::Guardian::GuardianLifecycleMgr::vfunction14  size=4352

void __thiscall
OVR::Guardian::GuardianLifecycleMgr::vfunction14
          (GuardianLifecycleMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,byte *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  char *pcVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  bool bVar11;
  void *pvVar12;
  ulong uVar13;
  void *pvVar14;
  ulong uVar15;
  void *pvVar16;
  void *pvVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  void *pvVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  undefined1 in_q0 [16];
  undefined1 auVar25 [16];
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [8];
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  auVar25 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,
                         (byte *)param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6
                        );
  uVar13 = (ulong)((byte)local_60[0] >> 1);
  uVar6 = uVar13;
  if (((byte)local_60[0] & 1) != 0) {
    uVar6 = local_58;
  }
  if (uVar6 == 0xd) {
                    /* try { // try from 0032754c to 00327567 has its CatchHandler @ 00328604 */
    uVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar25,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,0,
                       0xffffffffffffffff,"system_server",0xd,param_4,param_5,param_6);
    if (uVar5 != 0) {
      uVar13 = (ulong)((byte)local_60[0] >> 1);
      auVar25 = extraout_q0;
      goto LAB_0032757c;
    }
  }
  else {
LAB_0032757c:
    if (((byte)local_60[0] & 1) != 0) {
      uVar13 = local_58;
    }
                    /* try { // try from 0032758c to 003275a7 has its CatchHandler @ 00328600 */
    if ((((uVar13 != 0x17) ||
         (uVar5 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(auVar25,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,0,
                          0xffffffffffffffff,"android.uid.system:1000",0x17,param_4,param_5,param_6)
         , uVar5 != 0)) &&
        (uVar6 = std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 find(local_60,(byte *)"android.uid.systemui",0,0x14), uVar6 == 0xffffffffffffffff))
       && (uVar6 = std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   find(local_60,(byte *)"com.android.systemui",0,0x14), uVar6 == 0xffffffffffffffff
          )) {
      uVar6 = (ulong)((byte)local_60[0] >> 1);
      pvVar3 = (void *)((ulong)local_60 | 1);
      if (((byte)local_60[0] & 1) != 0) {
        uVar6 = local_58;
        pvVar3 = local_50;
      }
      uVar13 = uVar6;
      if (0x13 < uVar6) {
        uVar13 = 0x14;
      }
      pvVar12 = (void *)((long)pvVar3 + uVar13);
      uVar20 = uVar13;
      if (0x13 < (long)uVar13) {
        while (uVar19 = uVar20, uVar19 != 0x13) {
          uVar20 = uVar19 - 1;
          if (*(char *)((long)pvVar3 + uVar20) == 'y') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x13) {
                pvVar17 = (void *)((long)pvVar3 + (uVar19 - 0x14));
                if ((pvVar17 == pvVar12) || (pvVar17 != pvVar3)) goto LAB_00327664;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar19;
              lVar4 = lVar22 + 0x12;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.appsafety"[lVar4]);
          }
        }
      }
LAB_00327664:
      uVar20 = uVar6;
      if (0x20 < uVar6) {
        uVar20 = 0x21;
      }
      if (0x20 < (long)uVar20) {
        uVar19 = uVar20;
        while (uVar15 = uVar19, uVar15 != 0x20) {
          uVar19 = uVar15 - 1;
          if (*(char *)((long)pvVar3 + uVar19) == 'e') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x20) {
                pvVar17 = (void *)((long)pvVar3 + (uVar15 - 0x21));
                if ((pvVar17 == (void *)((long)pvVar3 + uVar20)) || (pvVar17 != pvVar3))
                goto LAB_00327678;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar15;
              lVar4 = lVar22 + 0x1f;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) ==
                     "com.oculus.backuptransportservice"[lVar4]);
          }
        }
      }
LAB_00327678:
      uVar20 = uVar6;
      if (0x1a < uVar6) {
        uVar20 = 0x1b;
      }
      pvVar17 = (void *)((long)pvVar3 + uVar20);
      uVar19 = uVar20;
      if (0x1a < (long)uVar20) {
        while (uVar15 = uVar19, uVar15 != 0x1a) {
          uVar19 = uVar15 - 1;
          if (*(char *)((long)pvVar3 + uVar19) == 'e') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x1a) {
                pvVar16 = (void *)((long)pvVar3 + (uVar15 - 0x1b));
                if ((pvVar16 == pvVar17) || (pvVar16 != pvVar3)) goto LAB_003277e8;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar15;
              lVar4 = lVar22 + 0x19;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.bugreportservice"[lVar4]);
          }
        }
LAB_003277e8:
        uVar19 = uVar20;
        if (0x1a < (long)uVar20) {
          while (uVar15 = uVar19, uVar15 != 0x1a) {
            uVar19 = uVar15 - 1;
            if (*(char *)((long)pvVar3 + uVar19) == 'r') {
              lVar22 = 0;
              do {
                if (lVar22 == -0x1a) {
                  pvVar16 = (void *)((long)pvVar3 + (uVar15 - 0x1b));
                  if ((pvVar16 == pvVar17) || (pvVar16 != pvVar3)) goto LAB_003277f0;
                  goto LAB_003275f0;
                }
                lVar18 = lVar22 + uVar15;
                lVar4 = lVar22 + 0x19;
                lVar22 = lVar22 + -1;
              } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.companion.server"[lVar4]
                      );
            }
          }
        }
      }
LAB_003277f0:
      uVar19 = uVar6;
      if (0xf < uVar6) {
        uVar19 = 0x10;
      }
      if (0xf < (long)uVar19) {
        uVar15 = uVar19;
        while (uVar23 = uVar15, uVar23 != 0xf) {
          uVar15 = uVar23 - 1;
          if (*(char *)((long)pvVar3 + uVar15) == 'm') {
            lVar22 = 0;
            do {
              if (lVar22 == -0xf) {
                pvVar16 = (void *)((long)pvVar3 + (uVar23 - 0x10));
                if ((pvVar16 == (void *)((long)pvVar3 + uVar19)) || (pvVar16 != pvVar3))
                goto LAB_00327804;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar23;
              lVar4 = lVar22 + 0xe;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.os.cm"[lVar4]);
          }
        }
      }
LAB_00327804:
      if (0x1a < (long)uVar20) {
        while (uVar19 = uVar20, uVar19 != 0x1a) {
          uVar20 = uVar19 - 1;
          if (*(char *)((long)pvVar3 + uVar20) == 'r') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x1a) {
                pvVar16 = (void *)((long)pvVar3 + (uVar19 - 0x1b));
                if ((pvVar16 == pvVar17) || (pvVar16 != pvVar3)) goto LAB_0032780c;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar19;
              lVar4 = lVar22 + 0x19;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.deviceauthserver"[lVar4]);
          }
        }
      }
LAB_0032780c:
      uVar20 = uVar6;
      if (0x18 < uVar6) {
        uVar20 = 0x19;
      }
      pvVar17 = (void *)((long)pvVar3 + uVar20);
      uVar19 = uVar20;
      if (0x18 < (long)uVar20) {
        while (uVar15 = uVar19, uVar15 != 0x18) {
          uVar19 = uVar15 - 1;
          if (*(char *)((long)pvVar3 + uVar19) == 't') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x18) {
                pvVar16 = (void *)((long)pvVar3 + (uVar15 - 0x19));
                if ((pvVar16 == pvVar17) || (pvVar16 != pvVar3)) goto LAB_00327824;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar15;
              lVar4 = lVar22 + 0x17;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.devicecerttest"[lVar4]);
          }
        }
      }
LAB_00327824:
      uVar19 = uVar6;
      if (0x1b < uVar6) {
        uVar19 = 0x1c;
      }
      pvVar16 = (void *)((long)pvVar3 + uVar19);
      uVar15 = uVar19;
      if (0x1b < (long)uVar19) {
        while (uVar23 = uVar15, uVar23 != 0x1b) {
          uVar15 = uVar23 - 1;
          if (*(char *)((long)pvVar3 + uVar15) == 'e') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x1b) {
                pvVar14 = (void *)((long)pvVar3 + (uVar23 - 0x1c));
                if ((pvVar14 == pvVar16) || (pvVar14 != pvVar3)) goto LAB_0032783c;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar23;
              lVar4 = lVar22 + 0x1a;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.devicecertservice"[lVar4])
            ;
          }
        }
      }
LAB_0032783c:
      uVar15 = uVar6;
      if (0x19 < uVar6) {
        uVar15 = 0x1a;
      }
      pvVar14 = (void *)((long)pvVar3 + uVar15);
      uVar23 = uVar15;
      if (0x19 < (long)uVar15) {
        while (uVar24 = uVar23, uVar24 != 0x19) {
          uVar23 = uVar24 - 1;
          if (*(char *)((long)pvVar3 + uVar23) == 'e') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x19) {
                pvVar21 = (void *)((long)pvVar3 + (uVar24 - 0x1a));
                if ((pvVar21 == pvVar14) || (pvVar21 != pvVar3)) goto LAB_00327854;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar24;
              lVar4 = lVar22 + 0x18;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.externalstorage"[lVar4]);
          }
        }
      }
LAB_00327854:
      uVar23 = uVar19;
      if (0x1b < (long)uVar19) {
        while (uVar24 = uVar23, uVar24 != 0x1b) {
          uVar23 = uVar24 - 1;
          if (*(char *)((long)pvVar3 + uVar23) == 'e') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x1b) {
                pvVar21 = (void *)((long)pvVar3 + (uVar24 - 0x1c));
                if ((pvVar21 == pvVar16) || (pvVar21 != pvVar3)) goto LAB_00327b80;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar24;
              lVar4 = lVar22 + 0x1a;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.gatekeeperservice"[lVar4])
            ;
          }
        }
LAB_00327b80:
        uVar23 = uVar19;
        if (0x1b < (long)uVar19) {
          while (uVar24 = uVar23, uVar24 != 0x1b) {
            uVar23 = uVar24 - 1;
            if (*(char *)((long)pvVar3 + uVar23) == 'r') {
              lVar22 = 0;
              do {
                if (lVar22 == -0x1b) {
                  pvVar21 = (void *)((long)pvVar3 + (uVar24 - 0x1c));
                  if ((pvVar21 == pvVar16) || (pvVar21 != pvVar3)) goto LAB_00327b88;
                  goto LAB_003275f0;
                }
                lVar18 = lVar22 + uVar24;
                lVar4 = lVar22 + 0x1a;
                lVar22 = lVar22 + -1;
              } while (*(char *)((long)pvVar3 + lVar18 + -2) ==
                       "com.oculus.location.geocoder"[lVar4]);
            }
          }
        }
      }
LAB_00327b88:
      uVar23 = uVar6;
      if (0x11 < uVar6) {
        uVar23 = 0x12;
      }
      uVar24 = uVar23;
      if (0x11 < (long)uVar23) {
        while (uVar8 = uVar24, uVar8 != 0x11) {
          uVar24 = uVar8 - 1;
          if (*(char *)((long)pvVar3 + uVar24) == 'e') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x11) {
                pvVar21 = (void *)((long)pvVar3 + (uVar8 - 0x12));
                if ((pvVar21 == (void *)((long)pvVar3 + uVar23)) || (pvVar21 != pvVar3))
                goto LAB_00327ba0;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar8;
              lVar4 = lVar22 + 0x10;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.license"[lVar4]);
          }
        }
      }
LAB_00327ba0:
      uVar24 = uVar6;
      if (0x1e < uVar6) {
        uVar24 = 0x1f;
      }
      if (0x1e < (long)uVar24) {
        uVar8 = uVar24;
        while (uVar10 = uVar8, uVar10 != 0x1e) {
          uVar8 = uVar10 - 1;
          if (*(char *)((long)pvVar3 + uVar8) == 'e') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x1e) {
                pvVar21 = (void *)((long)pvVar3 + (uVar10 - 0x1f));
                if ((pvVar21 == (void *)((long)pvVar3 + uVar24)) || (pvVar21 != pvVar3))
                goto LAB_00327bb4;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar10;
              lVar4 = lVar22 + 0x1d;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) ==
                     "com.oculus.linefrequencyservice"[lVar4]);
          }
        }
      }
LAB_00327bb4:
      uVar24 = uVar15;
      if (0x19 < (long)uVar15) {
        while (uVar8 = uVar24, uVar8 != 0x19) {
          uVar24 = uVar8 - 1;
          if (*(char *)((long)pvVar3 + uVar24) == 'r') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x19) {
                pvVar21 = (void *)((long)pvVar3 + (uVar8 - 0x1a));
                if ((pvVar21 == pvVar14) || (pvVar21 != pvVar3)) goto LAB_00327bbc;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar8;
              lVar4 = lVar22 + 0x18;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.os.logcollector"[lVar4]);
          }
        }
      }
LAB_00327bbc:
      uVar24 = uVar6;
      if (0x14 < uVar6) {
        uVar24 = 0x15;
      }
      pvVar21 = (void *)((long)pvVar3 + uVar24);
      uVar8 = uVar24;
      if (0x14 < (long)uVar24) {
        while (uVar10 = uVar8, uVar10 != 0x14) {
          uVar8 = uVar10 - 1;
          if (*(char *)((long)pvVar3 + uVar8) == 'e') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x14) {
                pvVar7 = (void *)((long)pvVar3 + (uVar10 - 0x15));
                if ((pvVar7 == pvVar21) || (pvVar7 != pvVar3)) goto LAB_00327bd4;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar10;
              lVar4 = lVar22 + 0x13;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.micservice"[lVar4]);
          }
        }
      }
LAB_00327bd4:
      uVar8 = uVar6;
      if (0x1c < uVar6) {
        uVar8 = 0x1d;
      }
      if (0x1c < (long)uVar8) {
        uVar10 = uVar8;
        while (uVar9 = uVar10, uVar9 != 0x1c) {
          uVar10 = uVar9 - 1;
          if (*(char *)((long)pvVar3 + uVar10) == 'y') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x1c) {
                pvVar7 = (void *)((long)pvVar3 + (uVar9 - 0x1d));
                if ((pvVar7 == (void *)((long)pvVar3 + uVar8)) || (pvVar7 != pvVar3))
                goto LAB_00327be8;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar9;
              lVar4 = lVar22 + 0x1b;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.notification_proxy"[lVar4]
                    );
          }
        }
      }
LAB_00327be8:
      uVar8 = uVar23;
      if (0x11 < (long)uVar23) {
        while (uVar10 = uVar8, uVar10 != 0x11) {
          uVar8 = uVar10 - 1;
          if (*(char *)((long)pvVar3 + uVar8) == 'a') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x11) {
                pvVar7 = (void *)((long)pvVar3 + (uVar10 - 0x12));
                if ((pvVar7 == (void *)((long)pvVar3 + uVar23)) || (pvVar7 != pvVar3))
                goto LAB_00327bf0;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar10;
              lVar4 = lVar22 + 0x10;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.nux.ota"[lVar4]);
          }
        }
      }
LAB_00327bf0:
      uVar23 = uVar13;
      if (0x13 < (long)uVar13) {
        while (uVar8 = uVar23, uVar8 != 0x13) {
          uVar23 = uVar8 - 1;
          if (*(char *)((long)pvVar3 + uVar23) == 'r') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x13) {
                pvVar7 = (void *)((long)pvVar3 + (uVar8 - 0x14));
                if ((pvVar7 == pvVar12) || (pvVar7 != pvVar3)) goto LAB_00327bf8;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar8;
              lVar4 = lVar22 + 0x12;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.preloader"[lVar4]);
          }
        }
      }
LAB_00327bf8:
      uVar23 = uVar6;
      if (0x1d < uVar6) {
        uVar23 = 0x1e;
      }
      if (0x1d < (long)uVar23) {
        uVar8 = uVar23;
        while (uVar10 = uVar8, uVar10 != 0x1d) {
          uVar8 = uVar10 - 1;
          if (*(char *)((long)pvVar3 + uVar8) == 'e') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x1d) {
                pvVar7 = (void *)((long)pvVar3 + (uVar10 - 0x1e));
                if ((pvVar7 == (void *)((long)pvVar3 + uVar23)) || (pvVar7 != pvVar3))
                goto LAB_00327c0c;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar10;
              lVar4 = lVar22 + 0x1c;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) ==
                     "com.oculus.provisioningservice"[lVar4]);
          }
        }
      }
LAB_00327c0c:
      if (0x1b < (long)uVar19) {
        while (uVar23 = uVar19, uVar23 != 0x1b) {
          uVar19 = uVar23 - 1;
          if (*(char *)((long)pvVar3 + uVar19) == 'e') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x1b) {
                pvVar7 = (void *)((long)pvVar3 + (uVar23 - 0x1c));
                if ((pvVar7 == pvVar16) || (pvVar7 != pvVar3)) goto LAB_00327c14;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar23;
              lVar4 = lVar22 + 0x1a;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.qalabresetservice"[lVar4])
            ;
          }
        }
      }
LAB_00327c14:
      uVar19 = uVar20;
      if (0x18 < (long)uVar20) {
        while (uVar23 = uVar19, uVar23 != 0x18) {
          uVar19 = uVar23 - 1;
          if (*(char *)((long)pvVar3 + uVar19) == 'r') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x18) {
                pvVar16 = (void *)((long)pvVar3 + (uVar23 - 0x19));
                if ((pvVar16 == pvVar17) || (pvVar16 != pvVar3)) goto LAB_0032810c;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar23;
              lVar4 = lVar22 + 0x17;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.statscollector"[lVar4]);
          }
        }
LAB_0032810c:
        if (0x18 < (long)uVar20) {
          while (uVar19 = uVar20, uVar19 != 0x18) {
            uVar20 = uVar19 - 1;
            if (*(char *)((long)pvVar3 + uVar20) == 'e') {
              lVar22 = 0;
              do {
                if (lVar22 == -0x18) {
                  pvVar16 = (void *)((long)pvVar3 + (uVar19 - 0x19));
                  if ((pvVar16 == pvVar17) || (pvVar16 != pvVar3)) goto LAB_00328114;
                  goto LAB_003275f0;
                }
                lVar18 = lVar22 + uVar19;
                lVar4 = lVar22 + 0x17;
                lVar22 = lVar22 + -1;
              } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.vralertservice"[lVar4]);
            }
          }
        }
      }
LAB_00328114:
      uVar20 = uVar6;
      if (0x10 < uVar6) {
        uVar20 = 0x11;
      }
      if (0x10 < (long)uVar20) {
        uVar19 = uVar20;
        while (uVar23 = uVar19, uVar23 != 0x10) {
          uVar19 = uVar23 - 1;
          if (*(char *)((long)pvVar3 + uVar19) == 't') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x10) {
                pvVar17 = (void *)((long)pvVar3 + (uVar23 - 0x11));
                if ((pvVar17 == (void *)((long)pvVar3 + uVar20)) || (pvVar17 != pvVar3))
                goto LAB_00328128;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar23;
              lVar4 = lVar22 + 0xf;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.vrcast"[lVar4]);
          }
        }
      }
LAB_00328128:
      uVar20 = uVar13;
      if (0x13 < (long)uVar13) {
        while (uVar19 = uVar20, uVar19 != 0x13) {
          uVar20 = uVar19 - 1;
          if (*(char *)((long)pvVar3 + uVar20) == 'y') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x13) {
                pvVar17 = (void *)((long)pvVar3 + (uVar19 - 0x14));
                if ((pvVar17 == pvVar12) || (pvVar17 != pvVar3)) goto LAB_00328214;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar19;
              lVar4 = lVar22 + 0x12;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.websafety"[lVar4]);
          }
        }
LAB_00328214:
        uVar20 = uVar13;
        if (0x13 < (long)uVar13) {
          while (uVar19 = uVar20, uVar19 != 0x13) {
            uVar20 = uVar19 - 1;
            if (*(char *)((long)pvVar3 + uVar20) == 'r') {
              lVar22 = 0;
              do {
                if (lVar22 == -0x13) {
                  pvVar17 = (void *)((long)pvVar3 + (uVar19 - 0x14));
                  if ((pvVar17 == pvVar12) || (pvVar17 != pvVar3)) goto LAB_0032821c;
                  goto LAB_003275f0;
                }
                lVar18 = lVar22 + uVar19;
                lVar4 = lVar22 + 0x12;
                lVar22 = lVar22 + -1;
              } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.webserver"[lVar4]);
            }
          }
        }
      }
LAB_0032821c:
      uVar20 = uVar6;
      if (0xe < uVar6) {
        uVar20 = 0xf;
      }
      if (0xe < (long)uVar20) {
        uVar19 = uVar20;
        while (uVar23 = uVar19, uVar23 != 0xe) {
          uVar19 = uVar23 - 1;
          if (*(char *)((long)pvVar3 + uVar19) == 'i') {
            lVar22 = 0;
            do {
              if (lVar22 == -0xe) {
                pvVar17 = (void *)((long)pvVar3 + (uVar23 - 0xf));
                if ((pvVar17 == (void *)((long)pvVar3 + uVar20)) || (pvVar17 != pvVar3))
                goto LAB_00328230;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar23;
              lVar4 = lVar22 + 0xd;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.yadi"[lVar4]);
          }
        }
      }
LAB_00328230:
      uVar20 = uVar24;
      if (0x14 < (long)uVar24) {
        while (uVar19 = uVar20, uVar19 != 0x14) {
          uVar20 = uVar19 - 1;
          if (*(char *)((long)pvVar3 + uVar20) == 'm') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x14) {
                pvVar17 = (void *)((long)pvVar3 + (uVar19 - 0x15));
                if ((pvVar17 == pvVar21) || (pvVar17 != pvVar3)) goto LAB_00328374;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar19;
              lVar4 = lVar22 + 0x13;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.android.server.am"[lVar4]);
          }
        }
LAB_00328374:
        if (0x14 < (long)uVar24) {
          while (uVar20 = uVar24, uVar20 != 0x14) {
            uVar24 = uVar20 - 1;
            if (*(char *)((long)pvVar3 + uVar24) == 'm') {
              lVar22 = 0;
              do {
                if (lVar22 == -0x14) {
                  pvVar17 = (void *)((long)pvVar3 + (uVar20 - 0x15));
                  if ((pvVar17 == pvVar21) || (pvVar17 != pvVar3)) goto LAB_0032837c;
                  goto LAB_003275f0;
                }
                lVar18 = lVar22 + uVar20;
                lVar4 = lVar22 + 0x13;
                lVar22 = lVar22 + -1;
              } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.android.server.wm"[lVar4]);
            }
          }
        }
      }
LAB_0032837c:
      if (0x12 < uVar6) {
        uVar6 = 0x13;
      }
      if (0x12 < (long)uVar6) {
        uVar20 = uVar6;
        while (uVar19 = uVar20, uVar19 != 0x12) {
          uVar20 = uVar19 - 1;
          if (*(char *)((long)pvVar3 + uVar20) == 'b') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x12) {
                pvVar17 = (void *)((long)pvVar3 + (uVar19 - 0x13));
                if ((pvVar17 == (void *)((long)pvVar3 + uVar6)) || (pvVar17 != pvVar3))
                goto LAB_00328390;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar19;
              lVar4 = lVar22 + 0x11;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.oculus.os.vrusb"[lVar4]);
          }
        }
      }
LAB_00328390:
      if (0x13 < (long)uVar13) {
        while (uVar6 = uVar13, uVar6 != 0x13) {
          uVar13 = uVar6 - 1;
          if (*(char *)((long)pvVar3 + uVar13) == 's') {
            lVar22 = 0;
            do {
              if (lVar22 == -0x13) {
                pvVar17 = (void *)((long)pvVar3 + (uVar6 - 0x14));
                if ((pvVar17 == pvVar12) || (pvVar17 != pvVar3)) goto LAB_00328398;
                goto LAB_003275f0;
              }
              lVar18 = lVar22 + uVar6;
              lVar4 = lVar22 + 0x12;
              lVar22 = lVar22 + -1;
            } while (*(char *)((long)pvVar3 + lVar18 + -2) == "com.android.settings"[lVar4]);
          }
        }
      }
LAB_00328398:
      pvVar12 = pvVar14;
      if (0x19 < (long)uVar15) {
        lVar22 = (long)pvVar3 + (uVar15 - 2);
        while (uVar15 != 0x19) {
          if (*(char *)((long)pvVar3 + (uVar15 - 1)) == 'n') {
            lVar18 = 0;
            do {
              if (lVar18 == -0x19) {
                pvVar12 = (void *)((long)pvVar3 + (uVar15 - 0x1a));
                goto LAB_00328574;
              }
              pcVar1 = (char *)(lVar22 + lVar18);
              lVar4 = lVar18 + 0x18;
              lVar18 = lVar18 + -1;
            } while (*pcVar1 == "com.oculus.os.vrlockscreen"[lVar4]);
          }
          lVar22 = lVar22 + -1;
          uVar15 = uVar15 - 1;
        }
      }
LAB_00328574:
      bVar11 = pvVar12 != pvVar14 && pvVar12 == pvVar3;
      goto LAB_003275f4;
    }
  }
LAB_003275f0:
  bVar11 = true;
LAB_003275f4:
  this[1].data.field_0x1a = bVar11;
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00328608  OVR::Guardian::GuardianLifecycleMgr::vfunction15  size=8

undefined1 __thiscall OVR::Guardian::GuardianLifecycleMgr::vfunction15(GuardianLifecycleMgr *this)

{
  return this[1].data.field_0x1a;
}


// ==== 00328610  OVR::Guardian::GuardianLifecycleMgr::vfunction16  size=168

void __thiscall OVR::Guardian::GuardianLifecycleMgr::vfunction16(GuardianLifecycleMgr *this)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  (**(code **)(**(long **)&(this->data).field_0x10 + 0x18))(&local_48);
                    /* try { // try from 00328650 to 00328653 has its CatchHandler @ 003286b8 */
  lVar3 = (**(code **)(*local_48 + 0x68))();
  cVar1 = *(char *)(lVar3 + 0x20);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar3 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(cVar1 != '\0');
}


// ==== 003286f4  OVR::Guardian::GuardianLifecycleMgr::vfunction17  size=8

undefined1 __thiscall OVR::Guardian::GuardianLifecycleMgr::vfunction17(GuardianLifecycleMgr *this)

{
  return this[1].data.field_0x18;
}


// ==== 003286fc  OVR::Guardian::GuardianLifecycleMgr::vfunction18  size=12

void __thiscall
OVR::Guardian::GuardianLifecycleMgr::vfunction18(GuardianLifecycleMgr *this,byte param_1)

{
  this[1].data.field_0x19 = param_1 & 1;
  return;
}


// ==== 00328708  OVR::Guardian::GuardianLifecycleMgr::vfunction19  size=8

undefined1 __thiscall OVR::Guardian::GuardianLifecycleMgr::vfunction19(GuardianLifecycleMgr *this)

{
  return this[1].data.field_0x19;
}


// ==== 00328710  OVR::Guardian::GuardianLifecycleMgr::vfunction20  size=16

void __thiscall OVR::Guardian::GuardianLifecycleMgr::vfunction20(GuardianLifecycleMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x0032871c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)&(this->data).field_0x18 + 0x38))();
  return;
}


// ==== 00328720  OVR::Guardian::GuardianLifecycleMgr::vfunction21  size=20

void __thiscall OVR::Guardian::GuardianLifecycleMgr::vfunction21(GuardianLifecycleMgr *this)

{
  long *plVar1;
  
  plVar1 = *(long **)&(this->data).field_0x28;
                    /* WARNING: Could not recover jumptable at 0x00328730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x58))(plVar1,0x24);
  return;
}


// ==== 00328734  OVR::Guardian::GuardianLifecycleMgr::vfunction22  size=8

void __thiscall
OVR::Guardian::GuardianLifecycleMgr::vfunction22(GuardianLifecycleMgr *this,undefined4 param_1)

{
  *(undefined4 *)&this[1].data.field_0x20 = param_1;
  return;
}


// ==== 0032873c  OVR::Guardian::GuardianLifecycleMgr::vfunction23  size=8

undefined4 __thiscall OVR::Guardian::GuardianLifecycleMgr::vfunction23(GuardianLifecycleMgr *this)

{
  return *(undefined4 *)&this[1].data.field_0x20;
}


// ==== 00328744  OVR::Guardian::GuardianLifecycleMgr::vfunction24  size=12

void __thiscall OVR::Guardian::GuardianLifecycleMgr::vfunction24(GuardianLifecycleMgr *this)

{
  *(undefined4 *)&this[1].data.field_0x24 = *(undefined4 *)&this[1].data.field_0x20;
  return;
}


// ==== 00328750  OVR::Guardian::GuardianLifecycleMgr::vfunction25  size=8

undefined4 __thiscall OVR::Guardian::GuardianLifecycleMgr::vfunction25(GuardianLifecycleMgr *this)

{
  return *(undefined4 *)&this[1].data.field_0x24;
}


// ==== 00328758  OVR::Guardian::GuardianLifecycleMgr::vfunction26  size=132

undefined8 __thiscall OVR::Guardian::GuardianLifecycleMgr::vfunction26(GuardianLifecycleMgr *this)

{
  byte bVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  bVar1 = (*this->vftablePtr->vfunction15)(this);
  if (((((bVar1 & 1) == 0) && (uVar2 = (*this->vftablePtr->vfunction20)(this), (uVar2 & 1) == 0)) &&
      (bVar1 = (*this->vftablePtr->vfunction19)(this), (bVar1 & 1) == 0)) &&
     (uVar2 = (*this->vftablePtr->vfunction16)(this), (uVar2 & 1) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x003287d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*this->vftablePtr->vfunction21)(this);
    return uVar3;
  }
  return 1;
}


// ==== 003287dc  OVR::Guardian::GuardianLifecycleMgr::vfunction27  size=96

undefined8 __thiscall OVR::Guardian::GuardianLifecycleMgr::vfunction27(GuardianLifecycleMgr *this)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  
  uVar1 = (*this->vftablePtr->vfunction26)(this);
  if (((uVar1 & 1) == 0) &&
     (plVar2 = *(long **)&(this->data).field_0x28,
     uVar1 = (**(code **)(*plVar2 + 0x58))(plVar2,0x11), (uVar1 & 1) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00328828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(**(long **)&(this->data).field_0x20 + 0x88))();
    return uVar3;
  }
  return 0;
}


// ==== 0032883c  OVR::Guardian::GuardianLifecycleMgr::vfunction28  size=8

undefined4 __thiscall OVR::Guardian::GuardianLifecycleMgr::vfunction28(GuardianLifecycleMgr *this)

{
  return *(undefined4 *)&this[1].data.field_0x1c;
}


// ==== 0033b2e8  OVR::Guardian::GuardianParams::vfunction3  size=132

void __thiscall OVR::Guardian::GuardianParams::vfunction3(GuardianParams *this,long *param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
  *(undefined8 *)&this->data = uVar1;
  uVar1 = (**(code **)(*param_1 + 0xc0))(param_1);
  *(undefined8 *)&(this->data).field_0x8 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x40))(param_1);
  *(undefined8 *)&(this->data).field_0x10 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x58))(param_1);
  *(undefined8 *)&(this->data).field_0x18 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x50))(param_1);
  *(undefined8 *)&(this->data).field_0x20 = uVar1;
  return;
}


// ==== 0033b36c  FUN_0033b36c  size=104

void FUN_0033b36c(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,int param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  long lVar1;
  byte *pbVar2;
  undefined1 extraout_q0 [16];
  int local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0033b398 to 0033b3ab has its CatchHandler @ 0033b3d4 */
  local_3c = param_11;
  pbVar2 = (byte *)FUN_0033b418(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                                param_10 + 0x78,&local_3c,param_12,param_13,param_14,param_15,
                                param_16,param_17);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pbVar2,
               param_12,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033b474  FUN_0033b474  size=248

void FUN_0033b474(float param_1,long param_2)

{
  long lVar1;
  float fVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  float fVar4;
  float fVar5;
  float fVar6;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  fVar2 = DAT_00233520;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  fVar5 = DAT_002335f4;
  fVar4 = param_1;
  if (0.5 <= param_1) {
    fVar5 = 0.5;
    fVar4 = param_1 + -0.5;
  }
  fVar6 = DAT_00233520;
  if (0.5 <= param_1) {
    fVar6 = 0.5;
  }
  (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_58);
                    /* try { // try from 0033b4dc to 0033b4e3 has its CatchHandler @ 0033b56c */
  lVar3 = FUN_0035fa28(local_58);
  fVar4 = (float)NEON_fminnm(fVar4 + fVar4 + fVar5 * fVar6,0x3f800000);
  if (fVar4 <= fVar2) {
    fVar4 = fVar2;
  }
  *(float *)(lVar3 + 0x234) = fVar4;
  *(undefined1 *)(local_58 + 0x1df0) = 1;
  *(undefined1 *)(local_58 + 0x1e01) = 1;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar3 == 0)) {
    (*local_50->vftablePtr->__cxa_pure_virtual)
              (local_50,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0033b5a8  FUN_0033b5a8  size=264

void FUN_0033b5a8(float param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  float fVar4;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  bVar2 = param_1 < 0.5;
  if (!bVar2) {
    param_1 = param_1 + -0.5;
  }
  fVar4 = 0.49999997;
  if (!bVar2) {
    fVar4 = 0.5;
  }
  (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_58);
                    /* try { // try from 0033b608 to 0033b60f has its CatchHandler @ 0033b6b0 */
  lVar3 = FUN_0035fa28(local_58);
  fVar4 = (float)NEON_fminnm(param_1 + param_1 +
                             fVar4 * *(float *)((long)&DAT_0020f858 + (ulong)bVar2 * 4),DAT_002334ec
                            );
  if (fVar4 <= DAT_002335f4) {
    fVar4 = DAT_002335f4;
  }
  *(float *)(lVar3 + 0x23c) = fVar4;
  *(undefined1 *)(local_58 + 0x1df0) = 1;
  *(undefined1 *)(local_58 + 0x1e01) = 1;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar3 == 0)) {
    (*local_50->vftablePtr->__cxa_pure_virtual)
              (local_50,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033b6ec  FUN_0033b6ec  size=76

void FUN_0033b6ec(float param_1,long param_2)

{
  FUN_0033b474(param_1,param_2);
  FUN_0033b5a8(param_1,param_2);
  FUN_0033b738(param_1,param_2);
  FUN_0033b878(param_1,param_2);
  return;
}


// ==== 0033b738  FUN_0033b738  size=260

void FUN_0033b738(float param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar3;
  float fVar4;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = (ulong)(param_1 < 0.5);
  if (param_1 >= 0.5) {
    param_1 = param_1 + -0.5;
  }
  (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_48);
                    /* try { // try from 0033b78c to 0033b793 has its CatchHandler @ 0033b83c */
  lVar2 = FUN_0035fa28(local_48);
  fVar4 = (float)NEON_fminnm(param_1 + param_1 +
                             *(float *)(&DAT_0020f920 + uVar3 * 4) *
                             *(float *)(&DAT_0020f7c8 + uVar3 * 4),0x3f800000);
  if (fVar4 <= DAT_00233520) {
    fVar4 = DAT_00233520;
  }
  *(float *)(lVar2 + 0x238) = fVar4;
  *(undefined1 *)(local_48 + 0x1df0) = 1;
  *(undefined1 *)(local_48 + 0x1e01) = 1;
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar2 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033b878  FUN_0033b878  size=264

void FUN_0033b878(float param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  float fVar4;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  bVar2 = param_1 < 0.5;
  if (!bVar2) {
    param_1 = param_1 + -0.5;
  }
  fVar4 = 0.0;
  if (!bVar2) {
    fVar4 = DAT_002335f4;
  }
  (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_58);
                    /* try { // try from 0033b8e0 to 0033b8e7 has its CatchHandler @ 0033b980 */
  lVar3 = FUN_0035fa28(local_58);
  fVar4 = (float)NEON_fminnm(param_1 + param_1 +
                             *(float *)(&DAT_0020f758 + (ulong)bVar2 * 4) * fVar4,0x3f800000);
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
  }
  *(float *)(lVar3 + 0x240) = fVar4;
  *(undefined1 *)(local_58 + 0x1df0) = 1;
  *(undefined1 *)(local_58 + 0x1e01) = 1;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar3 == 0)) {
    (*local_50->vftablePtr->__cxa_pure_virtual)
              (local_50,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035e6b8  reflect::WriterBuffer::vfunction4  size=12

long __thiscall reflect::WriterBuffer::vfunction4(WriterBuffer *this)

{
  return (long)(this->data).offset_0x18 - (long)(this->data).offset_0x10;
}


